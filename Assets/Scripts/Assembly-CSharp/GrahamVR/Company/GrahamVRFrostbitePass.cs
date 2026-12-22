using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRFrostbitePass : MonoBehaviour
	{
		[Serializable]
		public class Card
		{
			public Image column;

			public Image selection;

			public Image frame;

			public Image background;

			public Image icon;

			public TMP_Text bigText;

			public TMP_Text nameText;

			public Image lockIcon;

			public Image tick;

			public Image header;

			public TMP_Text headerText;

			public GrahamVRFrostbitePassButton button;
		}

		public GrahamVRFrostbitePassSeason season;

		[Header("Header")]
		public TMP_Text goldText;

		public TMP_Text seasonText;

		public TMP_Text endsText;

		public GrahamVRFrostbitePassButton passTab;

		public GrahamVRFrostbitePassButton questsTab;

		public Image passTabImage;

		public Image questsTabImage;

		public TMP_Text passTabText;

		public TMP_Text questsTabText;

		[Header("Level")]
		public TMP_Text levelText;

		public TMP_Text xpText;

		public TMP_Text nextLevelText;

		public Image[] xpSegments = new Image[0];

		public TMP_Text bigLevelText;

		[Header("Rewards")]
		public GameObject passPanel;

		public Card[] cards = new Card[0];

		public Sprite snowflake;

		[Header("Bottom bar")]
		public GrahamVRIAPButton premiumButton;

		public TMP_Text premiumTitle;

		public GrahamVRFrostbitePassButton buyLevelButton;

		public TMP_Text buyLevelPrice;

		public Image infoIcon;

		public TMP_Text infoBig;

		public TMP_Text infoName;

		public TMP_Text infoLine;

		public TMP_Text infoStatus;

		public GrahamVRFrostbitePassButton claimButton;

		public TMP_Text pageText;

		public GrahamVRFrostbitePassButton prevPage;

		public GrahamVRFrostbitePassButton nextPage;

		[Header("Quests")]
		public GameObject questsPanel;

		public TMP_Text questsText;

		private static readonly Color Gold = new Color(0.96f, 0.78f, 0.26f, 1f);

		private static readonly Color Navy = new Color(0.07f, 0.16f, 0.29f, 1f);

		private static readonly Color FreeFrame = new Color(0.75f, 0.88f, 1f, 0.55f);

		private static readonly Color Selected = new Color(1f, 1f, 1f, 1f);

		private int xp;

		private int level = 1;

		private readonly HashSet<int> claimed = new HashSet<int>();

		private bool premiumFromServer;

		private bool loaded;

		private bool busy;

		private int page;

		private int selectedLevel = 1;

		private bool questsOpen;

		private string message;

		private float messageUntil;

		private float nextClock;

		private bool editorPremium;

		private int editorGold = 5000;

		private bool Offline => !GrahamVRPlayFab.LoggedIn;

		private bool Premium
		{
			get
			{
				if (premiumFromServer)
				{
					return true;
				}
				if (season != null && GrahamVRPlayFab.Owns(season.premiumItemId))
				{
					return true;
				}
				if (Offline)
				{
					if (Application.isEditor)
					{
						return editorPremium;
					}
					return false;
				}
				return false;
			}
		}

		private void Start()
		{
			if (season == null)
			{
				UnityEngine.Debug.LogWarning("[Frostbite Pass] No season set.");
				base.enabled = false;
				return;
			}
			Hook(passTab, delegate
			{
				questsOpen = false;
				Render();
			});
			Hook(questsTab, delegate
			{
				questsOpen = true;
				Render();
			});
			Hook(prevPage, delegate
			{
				page = (page + season.Pages - 1) % season.Pages;
				Render();
			});
			Hook(nextPage, delegate
			{
				page = (page + 1) % season.Pages;
				Render();
			});
			Hook(buyLevelButton, BuyLevel);
			Hook(claimButton, delegate
			{
				Claim(selectedLevel);
			});
			for (int i = 0; i < cards.Length; i++)
			{
				int slot = i;
				Hook(cards[i].button, delegate
				{
					Select(page * 7 + slot + 1);
				});
			}
			if (premiumButton != null)
			{
				premiumButton.onPurchase.AddListener(delegate
				{
					editorPremium = true;
					Load();
				});
			}
			GrahamVRPlayFab.InventoryUpdated += OnInventory;
			GrahamVRPlayFab.Changed += OnInventory;
			FrostbitePassXp.Updated += Apply;
			if (FrostbitePassXp.Latest != null)
			{
				Apply(FrostbitePassXp.Latest);
			}
			Load();
			Render();
		}

		private void OnDestroy()
		{
			GrahamVRPlayFab.InventoryUpdated -= OnInventory;
			GrahamVRPlayFab.Changed -= OnInventory;
			FrostbitePassXp.Updated -= Apply;
		}

		private void OnInventory()
		{
			if (!loaded && GrahamVRPlayFab.LoggedIn)
			{
				Load();
			}
			Render();
		}

		private static void Hook(GrahamVRFrostbitePassButton b, Action a)
		{
			if (b != null)
			{
				b.onPressed.AddListener(delegate
				{
					a();
				});
			}
		}

		private void Update()
		{
			if (Time.unscaledTime >= nextClock)
			{
				nextClock = Time.unscaledTime + 1f;
				RenderClock();
				if (message != null && Time.unscaledTime > messageUntil)
				{
					message = null;
					RenderInfo();
				}
			}
		}

		private void Load()
		{
			if (Offline)
			{
				loaded = Application.isEditor;
				Render();
				return;
			}
			GrahamVRPlayFab.RunCloud("getPass", new Dictionary<string, object>(), delegate(bool ok, Dictionary<string, object> res)
			{
				if (ok)
				{
					loaded = true;
					Apply(res);
				}
			});
		}

		private void Apply(Dictionary<string, object> res)
		{
			if (res == null || this == null)
			{
				return;
			}
			if (res.TryGetValue("xp", out var value))
			{
				xp = ToInt(value);
			}
			if (res.TryGetValue("level", out var value2))
			{
				level = Mathf.Max(1, ToInt(value2));
			}
			if (res.TryGetValue("premium", out var value3) && value3 is bool flag)
			{
				premiumFromServer = flag;
			}
			if (res.TryGetValue("claimed", out var value4) && value4 is IList<object> list)
			{
				claimed.Clear();
				foreach (object item in list)
				{
					claimed.Add(ToInt(item));
				}
			}
			if (res.TryGetValue("error", out var value5) && value5 != null)
			{
				Say(value5.ToString().ToUpperInvariant());
			}
			loaded = true;
			Render();
		}

		private void BuyLevel()
		{
			if (busy)
			{
				return;
			}
			if (level >= season.Levels)
			{
				Say("MAX LEVEL");
				return;
			}
			if (Offline)
			{
				if (!Application.isEditor)
				{
					Say("NOT SIGNED IN");
					return;
				}
				if (editorGold < season.levelCostGold)
				{
					Say("NOT ENOUGH GD");
					GrahamVRPurchaseNotice.NotEnough("A pass level", season.levelCostGold, editorGold, base.transform.position);
					return;
				}
				editorGold -= season.levelCostGold;
				xp = season.xpPerLevel * level;
				level = season.LevelForXp(xp);
				Say("LEVEL " + level + "!");
				GrahamVRPurchaseNotice.Success("Frostbite Pass level " + level, base.transform.position);
				Render();
				return;
			}
			if (GrahamVRPlayFab.Gold < season.levelCostGold)
			{
				Say("NOT ENOUGH GD");
				GrahamVRPurchaseNotice.NotEnough("A pass level", season.levelCostGold, GrahamVRPlayFab.Gold, base.transform.position);
				return;
			}
			busy = true;
			Say("BUYING...");
			GrahamVRPlayFab.RunCloud("buyPassLevel", new Dictionary<string, object>(), delegate(bool ok, Dictionary<string, object> res)
			{
				busy = false;
				Vector3? near = null;
				if ((bool)this)
				{
					near = base.transform.position;
				}
				if (ok)
				{
					Apply(res);
					if (res != null && res.ContainsKey("bought"))
					{
						Say("LEVEL " + level + "!");
						GrahamVRPurchaseNotice.Success("Frostbite Pass level " + level, near);
					}
					else
					{
						GrahamVRPurchaseNotice.Failed("The pass level", null, near);
					}
					GrahamVRPlayFab.RefreshInventory();
				}
				else
				{
					Say("TRY AGAIN");
					GrahamVRPurchaseNotice.Failed("The pass level", null, near);
				}
			});
		}

		private void Claim(int lvl)
		{
			if (busy || !CanClaim(lvl))
			{
				return;
			}
			GrahamVRFrostbitePassSeason.Reward reward = season.rewards[lvl - 1];
			if (Offline)
			{
				if (!Application.isEditor)
				{
					Say("NOT SIGNED IN");
					return;
				}
				claimed.Add(lvl);
				editorGold += reward.gold;
				Say("CLAIMED!");
				Render();
				return;
			}
			busy = true;
			Say("CLAIMING...");
			GrahamVRPlayFab.RunCloud("claimPassReward", new Dictionary<string, object> { { "level", lvl } }, delegate(bool ok, Dictionary<string, object> res)
			{
				busy = false;
				if (!ok)
				{
					Say("TRY AGAIN");
					return;
				}
				Apply(res);
				if (res != null && res.ContainsKey("claimedLevel"))
				{
					Say("CLAIMED!");
				}
				GrahamVRPlayFab.RefreshInventory();
			});
		}

		private bool CanClaim(int lvl)
		{
			if (lvl < 1 || lvl > season.Levels || !loaded)
			{
				return false;
			}
			GrahamVRFrostbitePassSeason.Reward reward = season.rewards[lvl - 1];
			if (!reward.HasReward || level < lvl)
			{
				return false;
			}
			if (claimed.Contains(lvl))
			{
				return false;
			}
			if (reward.premium)
			{
				return Premium;
			}
			return true;
		}

		private void Select(int lvl)
		{
			if (lvl >= 1 && lvl <= season.Levels)
			{
				if (selectedLevel == lvl && CanClaim(lvl))
				{
					Claim(lvl);
					return;
				}
				selectedLevel = lvl;
				message = null;
				Render();
			}
		}

		private void Say(string s)
		{
			message = s;
			messageUntil = Time.unscaledTime + 3f;
			RenderInfo();
		}

		public void Render()
		{
			if (season == null)
			{
				return;
			}
			page = Mathf.Clamp(page, 0, season.Pages - 1);
			if ((bool)passPanel)
			{
				passPanel.SetActive(!questsOpen);
			}
			if ((bool)questsPanel)
			{
				questsPanel.SetActive(questsOpen);
			}
			Tab(passTab, passTabImage, passTabText, !questsOpen);
			Tab(questsTab, questsTabImage, questsTabText, questsOpen);
			int gold = ((Offline && Application.isEditor) ? editorGold : GrahamVRPlayFab.Gold);
			Set(goldText, gold.ToString("N0") + " GD");
			Set(seasonText, "SEASON " + season.season);
			RenderClock();
			int lvl = level;
			int levels = season.Levels;
			int into = ((lvl >= levels) ? season.xpPerLevel : (xp - season.xpPerLevel * (level - 1)));
			Set(levelText, level.ToString());
			Set(bigLevelText, level.ToString());
			Set(xpText, (lvl >= levels) ? "MAX LEVEL" : (Mathf.Clamp(into, 0, season.xpPerLevel) + " / " + season.xpPerLevel + " XP"));
			Set(nextLevelText, (lvl >= levels) ? "" : (level + 1).ToString());
			float fill = Mathf.Clamp01((float)into / (float)season.xpPerLevel);
			for (int i = 0; i < xpSegments.Length; i++)
			{
				if ((bool)xpSegments[i])
				{
					xpSegments[i].color = ((((float)i + 0.5f) / (float)xpSegments.Length <= fill) ? Gold : Navy);
				}
			}
			for (int j = 0; j < cards.Length; j++)
			{
				RenderCard(cards[j], page * 7 + j + 1);
			}
			Set(pageText, "PAGE " + (page + 1) + " / " + season.Pages);
			Set(buyLevelPrice, season.levelCostGold.ToString("N0") + " GD");
			Set(premiumTitle, Premium ? "PREMIUM ACTIVE" : "UNLOCK PREMIUM");
			Set(questsText, "<color=#F5C842>PLAY THE GAME</color>\n+" + season.playXp + " XP every " + Mathf.Max(1, season.playXpSeconds / 60) + " minutes you play\n\n<color=#F5C842>DAILY QUESTS</color>\nComing soon\n\n<color=#F5C842>WEEKLY QUESTS</color>\nComing soon\n\n<size=70%>Skip ahead with +1 LEVEL (" + season.levelCostGold.ToString("N0") + " GD)</size>");
			RenderInfo();
		}

		private void RenderCard(Card c, int lvl)
		{
			int levels = season.Levels;
			if ((bool)c.frame)
			{
				c.frame.gameObject.SetActive(lvl <= levels);
			}
			if ((bool)c.headerText)
			{
				c.headerText.enabled = lvl <= levels;
			}
			if ((bool)c.selection)
			{
				c.selection.gameObject.SetActive(false);
			}
			if (lvl > levels)
			{
				return;
			}
			GrahamVRFrostbitePassSeason.Reward reward = season.rewards[lvl - 1];
			int sel = selectedLevel;
			bool unlocked = level >= lvl && (!reward.premium || Premium);
			bool done = claimed.Contains(lvl);
			if ((bool)c.frame)
			{
				c.frame.color = (reward.premium ? Gold : FreeFrame);
				c.frame.rectTransform.sizeDelta = (reward.premium ? new Vector2(272f, 650f) : new Vector2(258f, 360f));
			}
			if ((bool)c.selection)
			{
				c.selection.gameObject.SetActive(sel == lvl);
			}
			if ((bool)c.background)
			{
				c.background.color = (unlocked ? new Color(1f, 1f, 1f, 1f) : new Color(0.82f, 0.86f, 0.92f, 1f));
			}
			if ((bool)c.header)
			{
				c.header.color = ((sel == lvl) ? new Color(0.92f, 0.95f, 1f, 1f) : ((level == lvl) ? Gold : Navy));
			}
			if ((bool)c.headerText)
			{
				c.headerText.text = lvl.ToString();
				c.headerText.color = ((sel == lvl || lvl == level) ? new Color(0.45f, 0.55f, 0.68f, 1f) : new Color(0.6f, 0.8f, 1f, 1f));
			}
			if ((bool)c.lockIcon)
			{
				c.lockIcon.gameObject.SetActive(!unlocked && !done);
			}
			if ((bool)c.tick)
			{
				c.tick.enabled = done;
			}
			string s;
			if (reward.icon != null)
			{
				SetIcon(c.icon, reward.icon, done ? 0.55f : 1f);
				s = "";
			}
			else if (reward.gold >= 1 && string.IsNullOrEmpty(reward.itemId))
			{
				SetIcon(c.icon, null, 0f);
				s = "GD";
			}
			else
			{
				SetIcon(c.icon, snowflake, 0.35f);
				s = "?";
			}
			Set(c.bigText, s);
			if ((bool)c.bigText)
			{
				c.bigText.color = new Color(1f, 1f, 1f, done ? 0.5f : 1f);
				c.bigText.fontSizeMax = (reward.premium ? 150f : 130f);
			}
			Set(c.nameText, Name(reward));
			if ((bool)c.button)
			{
				c.button.CaptureBase();
			}
		}

		private void RenderInfo()
		{
			if (season == null || season.Levels == 0)
			{
				return;
			}
			selectedLevel = Mathf.Clamp(selectedLevel, 1, season.Levels);
			GrahamVRFrostbitePassSeason.Reward reward = season.rewards[selectedLevel - 1];
			string s;
			if (reward.icon != null)
			{
				SetIcon(infoIcon, reward.icon, 1f);
				s = "";
			}
			else if (reward.gold >= 1 && string.IsNullOrEmpty(reward.itemId))
			{
				SetIcon(infoIcon, null, 0f);
				s = "GD";
			}
			else
			{
				SetIcon(infoIcon, snowflake, 0.5f);
				s = "?";
			}
			Set(infoBig, s);
			Set(infoName, Name(reward).ToUpperInvariant());
			Set(infoLine, "LEVEL " + selectedLevel + " / " + (reward.premium ? "PREMIUM" : "FREE") + " REWARD");
			bool flag = CanClaim(selectedLevel);
			if ((bool)claimButton)
			{
				claimButton.gameObject.SetActive(flag && message == null);
			}
			string s2 = message;
			if (s2 == null)
			{
				if (!loaded)
				{
					s2 = (Offline ? "SIGNING IN..." : "LOADING...");
				}
				else if (claimed.Contains(selectedLevel))
				{
					s2 = "CLAIMED";
				}
				else if (!reward.HasReward)
				{
					s2 = "COMING SOON";
				}
				else if (reward.premium && !Premium)
				{
					s2 = "PREMIUM REQUIRED";
				}
				else if (selectedLevel > level)
				{
					s2 = "REACH LEVEL " + selectedLevel;
				}
				else
				{
					s2 = "";
				}
			}
			Set(infoStatus, s2);
		}

		private void RenderClock()
		{
			if (!(season == null) && !(endsText == null))
			{
				TimeSpan timeSpan = season.EndsUtc - DateTime.UtcNow;
				endsText.text = ((timeSpan.TotalSeconds <= 0.0) ? "SEASON OVER" : ("ENDS IN " + (int)timeSpan.TotalDays + "D " + timeSpan.Hours + "H" + ((timeSpan.TotalDays >= 1.0) ? "" : (" " + timeSpan.Minutes + "M"))));
			}
		}

		private static string Name(GrahamVRFrostbitePassSeason.Reward r)
		{
			if (!string.IsNullOrEmpty(r.displayName))
			{
				return r.displayName;
			}
			if (r.gold >= 1 && string.IsNullOrEmpty(r.itemId))
			{
				return r.gold.ToString("N0") + " GD";
			}
			if (!r.HasReward)
			{
				return "Coming Soon";
			}
			return r.itemId;
		}

		private static void Tab(GrahamVRFrostbitePassButton b, Image img, TMP_Text t, bool on)
		{
			Color color = (on ? Color.white : Navy);
			if ((bool)b)
			{
				b.SetBaseColour(color);
			}
			else if ((bool)img)
			{
				img.color = color;
			}
			if ((bool)t)
			{
				t.color = (on ? new Color(0.55f, 0.62f, 0.72f, 1f) : new Color(1f, 1f, 1f, 1f));
			}
		}

		private static void SetIcon(Image img, Sprite s, float alpha)
		{
			if (!(img == null))
			{
				img.sprite = s;
				img.enabled = alpha > 0f && s != null;
				img.color = new Color(1f, 1f, 1f, alpha);
				img.preserveAspect = true;
			}
		}

		private static void Set(TMP_Text t, string s)
		{
			if (t != null && t.text != s)
			{
				t.text = s;
			}
		}

		private static int ToInt(object o)
		{
			if (o == null)
			{
				return 0;
			}
			if (o is int result)
			{
				return result;
			}
			if (o is long num)
			{
				return (int)num;
			}
			if (o is double num2)
			{
				return (int)num2;
			}
			// RECON: fourth boxed type is runtime class slot 0x6E4F678, read as uint64 (Il2CppDefaults order); unboxed through a different helper.
			if (o is ulong num3)
			{
				return (int)num3;
			}
			int.TryParse(o.ToString(), out var result2);
			return result2;
		}
	}
}
