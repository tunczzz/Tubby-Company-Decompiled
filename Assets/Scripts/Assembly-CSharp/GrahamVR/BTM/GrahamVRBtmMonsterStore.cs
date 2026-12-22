using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmMonsterStore : MonoBehaviour
	{
		[Serializable]
		public class Card
		{
			public GameObject root;

			public RawImage picture;

			public TMP_Text title;

			public TMP_Text price;

			public TMP_Text category;

			public Graphic frame;

			public GrahamVRPokeButton button;
		}

		public bool testMode;

		[Header("Grid")]
		public GameObject gridPage;

		public GrahamVRPokeButton[] tabs = new GrahamVRPokeButton[4];

		public Graphic[] tabFills = new Graphic[4];

		public TMP_Text[] tabLabels = new TMP_Text[4];

		public TMP_Text categoryTitle;

		public TMP_Text pageText;

		public TMP_Text footer;

		public Card[] cards = new Card[3];

		public GrahamVRPokeButton prev;

		public GrahamVRPokeButton next;

		[Header("Detail")]
		public GameObject detailPage;

		public GrahamVRPokeButton back;

		public RawImage detailPicture;

		public TMP_Text detailName;

		public TMP_Text detailTags;

		public TMP_Text detailTagline;

		public TMP_Text abilityName;

		public TMP_Text abilityText;

		public TMP_Text statValues;

		public GrahamVRPokeButton action;

		public TMP_Text actionLabel;

		[Header("Balance (screen header)")]
		public TMP_Text balance;

		public Color white = new Color(0.93f, 0.93f, 0.93f, 1f);

		public Color dim = new Color(0.55f, 0.56f, 0.58f, 1f);

		public Color gold = new Color(1f, 0.85f, 0.3f, 1f);

		public Color selectedFill = new Color(0.93f, 0.93f, 0.93f, 1f);

		private static readonly string[] TabNames = new string[4] { "ALL", "ARMS", "LEGS", "ABILITY" };

		private static readonly GrahamVRBtmMonsterCatalog.Category[] TabCats = new GrahamVRBtmMonsterCatalog.Category[4]
		{
			GrahamVRBtmMonsterCatalog.Category.None,
			GrahamVRBtmMonsterCatalog.Category.Arms,
			GrahamVRBtmMonsterCatalog.Category.Legs,
			GrahamVRBtmMonsterCatalog.Category.Ability
		};

		private GrahamVRBtmMonsterCatalog catalog;

		private int tab;

		private int page;

		[NonSerialized]
		private GrahamVRBtmMonsterCatalog.Monster open;

		private float confirmUntil;

		private bool buying;

		private string flash;

		private float flashUntil;

		private readonly List<GrahamVRBtmMonsterCatalog.Monster> filtered = new List<GrahamVRBtmMonsterCatalog.Monster>();

		private float nextTick;

		private bool wasInRoom;

		private void Start()
		{
			catalog = GrahamVRBtmMonsterCatalog.Load();
			for (int i = 0; i < tabs.Length; i++)
			{
				int k = i;
				if (tabs[i])
				{
					tabs[i].OnPressed.AddListener(delegate
					{
						tab = k;
						page = 0;
						Refresh();
					});
				}
			}
			for (int j = 0; j < cards.Length; j++)
			{
				int k = j;
				if (cards[j].button)
				{
					cards[j].button.OnPressed.AddListener(delegate
					{
						OpenCard(k);
					});
				}
			}
			if (prev)
			{
				prev.OnPressed.AddListener(delegate
				{
					page--;
					Refresh();
				});
			}
			if (next)
			{
				next.OnPressed.AddListener(delegate
				{
					page++;
					Refresh();
				});
			}
			if (back)
			{
				back.OnPressed.AddListener(delegate
				{
					open = null;
					Refresh();
				});
			}
			if (action)
			{
				action.OnPressed.AddListener(OnAction);
			}
			GrahamVRPlayFab.InventoryUpdated += Refresh;
			GrahamVRPlayFab.Changed += Refresh;
			GrahamVRBtmMonsterCatalog.SelectionChanged += Refresh;
			GrahamVRBtmTestRoom.Changed += Refresh;
			if (testMode)
			{
				TMP_Text[] texts = GetComponentsInChildren<TMP_Text>(true);
				for (int t = 0; t < texts.Length; t++)
				{
					TMP_Text text = texts[t];
					if (text.text == "MONSTER STORE")
					{
						text.text = "MONSTER TEST ROOM";
					}
				}
			}
			Refresh();
		}

		private void OnDestroy()
		{
			GrahamVRPlayFab.InventoryUpdated -= Refresh;
			GrahamVRPlayFab.Changed -= Refresh;
			GrahamVRBtmMonsterCatalog.SelectionChanged -= Refresh;
			GrahamVRBtmTestRoom.Changed -= Refresh;
		}

		private void Update()
		{
			bool inRoom = PhotonNetwork.InRoom;
			if (inRoom && !wasInRoom)
			{
				GrahamVRBtmMonsterCatalog.PublishSelection();
			}
			wasInRoom = inRoom;
			if (Time.time < nextTick)
			{
				return;
			}
			nextTick = Time.time + 0.5f;
			if (open != null && confirmUntil > 0f && Time.time > confirmUntil)
			{
				confirmUntil = 0f;
				Refresh();
			}
			if (flashUntil > 0f && Time.time > flashUntil)
			{
				flashUntil = 0f;
				flash = null;
				Refresh();
			}
			if (balance)
			{
				balance.text = BalanceText();
			}
		}

		private string BalanceText()
		{
			if (testMode)
			{
				return "TEST ROOM";
			}
			if (!GrahamVRPlayFab.LoggedIn)
			{
				return "GD:  ---";
			}
			return "GD:  " + GrahamVRPlayFab.Gold.ToString("N0");
		}

		private void OpenCard(int i)
		{
			int idx = i + page * cards.Length;
			if (idx >= 0 && idx < filtered.Count)
			{
				open = filtered[idx];
				confirmUntil = 0f;
				Refresh();
			}
		}

		private void OnAction()
		{
			if (open == null || buying)
			{
				return;
			}
			if (testMode)
			{
				GrahamVRBtmTestRoom room = GrahamVRBtmTestRoom.Instance;
				if (!room)
				{
					Flash("NO TEST ROOM");
				}
				else if (GrahamVRBtmTestRoom.TestMonsterId == open.id)
				{
					room.StopTesting();
					Flash("STOPPED TESTING");
				}
				else if (!PhotonNetwork.InRoom)
				{
					Flash("JOIN A ROOM FIRST");
				}
				else if (!room.Become(open.id))
				{
					Flash("CAN'T TEST IN A ROUND");
				}
				else
				{
					Flash("YOU ARE " + open.displayName.ToUpperInvariant());
				}
				return;
			}
			if (GrahamVRBtmMonsterCatalog.Owns(open))
			{
				GrahamVRBtmMonsterCatalog.Select(open.id);
				Flash(open.displayName.ToUpperInvariant() + " EQUIPPED");
				return;
			}
			if (!GrahamVRPlayFab.LoggedIn)
			{
				Flash("NOT SIGNED IN");
				GrahamVRPurchaseNotice.Failed(open.displayName, "you're not signed in.", base.transform.position);
				return;
			}
			if (GrahamVRPlayFab.Gold < open.price)
			{
				Flash("NOT ENOUGH GD");
				GrahamVRPurchaseNotice.NotEnough(open.displayName, open.price, GrahamVRPlayFab.Gold, base.transform.position);
				return;
			}
			if (Time.time > confirmUntil)
			{
				confirmUntil = Time.time + 3f;
				Refresh();
				return;
			}
			GrahamVRBtmMonsterCatalog.Monster m = open;
			confirmUntil = 0f;
			buying = true;
			Refresh();
			GrahamVRPlayFab.PurchaseItem(m.itemId, m.price, delegate(bool ok)
			{
				buying = false;
				Vector3? near = null;
				if (this)
				{
					near = base.transform.position;
				}
				if (ok)
				{
					GrahamVRBtmMonsterCatalog.Select(m.id);
					Flash("BOUGHT " + m.displayName.ToUpperInvariant() + "!");
					GrahamVRPurchaseNotice.Success(m.displayName, near);
				}
				else
				{
					Flash("PURCHASE FAILED");
					GrahamVRPurchaseNotice.Failed(m.displayName, null, near);
				}
				Refresh();
			});
		}

		private void Flash(string s)
		{
			flash = s;
			flashUntil = Time.time + 2.5f;
			Refresh();
		}

		public void Refresh()
		{
			if (!catalog)
			{
				catalog = GrahamVRBtmMonsterCatalog.Load();
			}
			if (!catalog)
			{
				return;
			}
			if (gridPage)
			{
				gridPage.SetActive(open == null);
			}
			if (detailPage)
			{
				detailPage.SetActive(open != null);
			}
			if (balance)
			{
				balance.text = BalanceText();
			}
			if (open != null)
			{
				DrawDetail();
			}
			else
			{
				DrawGrid();
			}
		}

		private void DrawGrid()
		{
			filtered.Clear();
			GrahamVRBtmMonsterCatalog.Category cat = TabCats[tab];
			foreach (GrahamVRBtmMonsterCatalog.Monster monster in catalog.monsters)
			{
				if (monster != null && (cat == GrahamVRBtmMonsterCatalog.Category.None || (monster.categories & cat) != 0))
				{
					filtered.Add(monster);
				}
			}
			filtered.Sort((GrahamVRBtmMonsterCatalog.Monster a, GrahamVRBtmMonsterCatalog.Monster b) => (a.isDefault != b.isDefault) ? (a.isDefault ? (-1) : 1) : a.price.CompareTo(b.price));
			int pages = Mathf.Max(1, Mathf.CeilToInt((float)filtered.Count / (float)cards.Length));
			page = Mathf.Clamp(page, 0, pages - 1);
			if (categoryTitle)
			{
				categoryTitle.text = "CATEGORY:  " + TabNames[tab];
			}
			if (pageText)
			{
				pageText.text = "PAGE " + (page + 1) + " / " + pages;
			}
			if (prev)
			{
				prev.gameObject.SetActive(page > 0);
			}
			if (next)
			{
				next.gameObject.SetActive(page < pages - 1);
			}
			for (int i = 0; i < tabs.Length; i++)
			{
				Color fill = ((i == tab) ? selectedFill : new Color(0f, 0f, 0f, 0.6f));
				if (tabFills[i])
				{
					tabFills[i].color = fill;
				}
				if (tabs[i])
				{
					tabs[i].FillIdle = fill;
					tabs[i].FillHover = ((i == tab) ? selectedFill : new Color(1f, 1f, 1f, 0.12f));
				}
				if (tabLabels[i])
				{
					tabLabels[i].color = ((i == tab) ? Color.black : white);
				}
			}
			string sel = (testMode ? GrahamVRBtmTestRoom.TestMonsterId : GrahamVRBtmMonsterCatalog.SelectedId);
			for (int j = 0; j < cards.Length; j++)
			{
				Card card = cards[j];
				int idx = j + page * cards.Length;
				if (card.root)
				{
					card.root.SetActive(idx < filtered.Count);
				}
				if (idx >= filtered.Count)
				{
					continue;
				}
				GrahamVRBtmMonsterCatalog.Monster m = filtered[idx];
				bool owns = GrahamVRBtmMonsterCatalog.Owns(m);
				if (card.picture)
				{
					card.picture.texture = m.render;
				}
				if (card.title)
				{
					card.title.text = m.displayName.ToUpperInvariant();
				}
				if (card.price && testMode)
				{
					card.price.text = ((m.id == sel) ? "TESTING" : "TEST");
					card.price.color = ((m.id == sel) ? gold : white);
				}
				else if (card.price)
				{
					card.price.text = ((m.id == sel) ? "EQUIPPED" : (owns ? (m.isDefault ? "FREE" : "OWNED") : (m.price.ToString("N0") + " GD")));
					card.price.color = (owns ? dim : white);
				}
				if (card.category)
				{
					card.category.text = Cats(m) + "   " + Stars(m.tier);
				}
				if (card.frame)
				{
					card.frame.color = ((m.id == sel) ? gold : white);
				}
			}
			GrahamVRBtmMonsterCatalog.Monster cur = ((sel != null) ? catalog.Find(sel) : null);
			if (footer && testMode)
			{
				footer.text = flash ?? ((cur != null) ? ("TESTING  \u00b7  " + cur.displayName.ToUpperInvariant()) : "PICK A MONSTER TO TEST");
			}
			else if (footer)
			{
				footer.text = flash ?? ((cur != null) ? (cur.displayName.ToUpperInvariant() + "  \u00b7  EQUIPPED") : "PICK A MONSTER");
			}
		}

		private void DrawDetail()
		{
			GrahamVRBtmMonsterCatalog.Monster m = open;
			bool owns = GrahamVRBtmMonsterCatalog.Owns(m);
			bool equipped = GrahamVRBtmMonsterCatalog.SelectedId == m.id;
			if (detailPicture)
			{
				detailPicture.texture = m.render;
			}
			if (detailName)
			{
				detailName.text = m.displayName.ToUpperInvariant();
			}
			if (detailTags)
			{
				detailTags.text = Cats(m) + "   \u00b7   " + (owns ? (m.isDefault ? "FREE" : "OWNED") : (m.price.ToString("N0") + " GD")) + "   \u00b7   " + Stars(m.tier);
			}
			if (detailTagline)
			{
				detailTagline.text = m.tagline;
			}
			if (abilityName)
			{
				abilityName.text = (string.IsNullOrEmpty(m.abilityName) ? "" : m.abilityName.ToUpperInvariant());
			}
			if (abilityText)
			{
				abilityText.text = m.abilityText;
			}
			if (statValues)
			{
				statValues.text = "<color=#8C8F94>MOVES</color>\t" + m.moves + "\n<color=#8C8F94>SIZE</color>\t" + m.size + "\n<color=#8C8F94>REACH</color>\t" + m.reach + "\n<color=#8C8F94>SPEED</color>\t" + m.speed;
			}
			if (testMode)
			{
				bool testing = GrahamVRBtmTestRoom.TestMonsterId == m.id;
				if (detailTags)
				{
					detailTags.text = Cats(m) + "   \u00b7   " + Stars(m.tier);
				}
				if (actionLabel)
				{
					actionLabel.text = flash ?? (testing ? "STOP TESTING" : "TEST AS MONSTER");
				}
				if (action)
				{
					action.Interactable = true;
				}
				return;
			}
			if (actionLabel)
			{
				actionLabel.text = flash ?? (buying ? "BUYING..." : (equipped ? "EQUIPPED" : (owns ? "EQUIP" : (((Time.time < confirmUntil) ? "PRESS AGAIN TO BUY  \u00b7  " : "BUY  \u00b7  ") + m.price.ToString("N0") + " GD"))));
			}
			if (action)
			{
				action.Interactable = !buying && !equipped;
			}
		}

		private static string Cats(GrahamVRBtmMonsterCatalog.Monster m)
		{
			List<string> list = new List<string>();
			if ((m.categories & GrahamVRBtmMonsterCatalog.Category.Arms) != 0)
			{
				list.Add("ARMS");
			}
			if ((m.categories & GrahamVRBtmMonsterCatalog.Category.Legs) != 0)
			{
				list.Add("LEGS");
			}
			if ((m.categories & GrahamVRBtmMonsterCatalog.Category.Ability) != 0)
			{
				list.Add("ABILITY");
			}
			return string.Join(" \u00b7 ", list);
		}

		private static string Stars(int tier)
		{
			return "TIER " + Mathf.Clamp(tier, 1, 5);
		}
	}
}
