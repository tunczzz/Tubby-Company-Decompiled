using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuWardrobePage : GrahamVRMenuPage
	{
		private const int Columns = 4;

		private const int Rows = 2;

		private const int PerPage = 8;

		private const float CardW = 138f;

		private const float CardH = 132f;

		private const float GapX = 14f;

		private const float GapY = 12f;

		public GrahamVRWardrobeCatalog catalog;

		[SerializeField]
		private GrahamVRMenuButton[] categoryButtons = new GrahamVRMenuButton[0];

		[SerializeField]
		private GrahamVRMenuButton[] cards = new GrahamVRMenuButton[0];

		[SerializeField]
		private Image[] pictures = new Image[0];

		[SerializeField]
		private TextMeshProUGUI[] names = new TextMeshProUGUI[0];

		[SerializeField]
		private TextMeshProUGUI[] states = new TextMeshProUGUI[0];

		[SerializeField]
		private GrahamVRMenuButton prevButton;

		[SerializeField]
		private GrahamVRMenuButton nextButton;

		[SerializeField]
		private TextMeshProUGUI pageLabel;

		[SerializeField]
		private TextMeshProUGUI infoLabel;

		private int category;

		private int page;

		private readonly List<GrahamVRWardrobeCatalog.Item> shown = new List<GrahamVRWardrobeCatalog.Item>();

		protected override void BuildUI(RectTransform root)
		{
			Menu.CreateText("Title", root, "Wardrobe", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, true).characterSpacing = 4f;
			int count = GrahamVRWardrobeCatalog.SlotTitles.Length;
			categoryButtons = new GrahamVRMenuButton[count];
			for (int i = 0; i < count; i++)
			{
				categoryButtons[i] = Menu.CreateButton(GrahamVRWardrobeCatalog.SlotTitles[i] + " Button", root, GrahamVRWardrobeCatalog.SlotTitles[i], new Vector2(((float)i - (float)(count - 1) / 2f) * 132f, 120f), new Vector2(124f, 34f), GrahamVRMenuButton.Style.Card, 12f);
				categoryButtons[i].value = i.ToString();
			}
			cards = new GrahamVRMenuButton[8];
			pictures = new Image[8];
			names = new TextMeshProUGUI[8];
			states = new TextMeshProUGUI[8];
			for (int j = 0; j < 8; j++)
			{
				int col = j % 4;
				int row = j / 4;
				GrahamVRMenuButton card = Menu.CreateButton("Item " + j.ToString(), root, "", new Vector2((float)col * 152f + -228f, (float)row * -144f + 30f), new Vector2(138f, 132f), GrahamVRMenuButton.Style.Card, 10f);
				cards[j] = card;
				Image picture = Menu.CreateImage("Picture", card.transform, null, new Color(1f, 1f, 1f, 1f));
				GrahamVRMenu.Place(picture.rectTransform, new Vector2(0f, 14f), new Vector2(92f, 92f));
				picture.preserveAspect = true;
				picture.raycastTarget = false;
				pictures[j] = picture;
				names[j] = Menu.CreateText("Name", card.transform, "", new Vector2(0f, -41f), new Vector2(128f, 16f), 11f, GrahamVRMenuTheme.CyanSoft);
				states[j] = Menu.CreateText("State", card.transform, "", new Vector2(0f, -56f), new Vector2(128f, 14f), 9f, GrahamVRMenuTheme.CyanDim);
				states[j].characterSpacing = 3f;
			}
			prevButton = Menu.CreateButton("Prev Page", root, "<", new Vector2(-60f, -206f), new Vector2(44f, 32f), GrahamVRMenuButton.Style.Card, 16f);
			pageLabel = Menu.CreateText("Page", root, "1/1", new Vector2(0f, -206f), new Vector2(60f, 20f), 13f, GrahamVRMenuTheme.CyanSoft);
			nextButton = Menu.CreateButton("Next Page", root, ">", new Vector2(60f, -206f), new Vector2(44f, 32f), GrahamVRMenuButton.Style.Card, 16f);
			infoLabel = Menu.CreateText("Info", root, "", new Vector2(0f, -236f), new Vector2(560f, 16f), 11f, GrahamVRMenuTheme.CyanDim);
		}

		protected override void OnBind()
		{
			for (int i = 0; i < categoryButtons.Length; i++)
			{
				int idx = i;
				if (categoryButtons[i] != null)
				{
					categoryButtons[i].onPressed.AddListener(delegate
					{
						category = idx;
						page = 0;
						Refresh();
					});
				}
			}
			for (int j = 0; j < cards.Length; j++)
			{
				int idx2 = j;
				if (cards[j] != null)
				{
					cards[j].onPressed.AddListener(delegate
					{
						Press(idx2);
					});
				}
			}
			if (prevButton != null)
			{
				prevButton.onPressed.AddListener(delegate
				{
					page--;
					Refresh();
				});
			}
			if (nextButton != null)
			{
				nextButton.onPressed.AddListener(delegate
				{
					page++;
					Refresh();
				});
			}
			GrahamVRPlayFab.InventoryUpdated += OnInventory;
			GrahamVRInventory.OnChanged += OnInventory;
		}

		private void OnDestroy()
		{
			GrahamVRPlayFab.InventoryUpdated -= OnInventory;
			GrahamVRInventory.OnChanged -= OnInventory;
		}

		private void OnInventory()
		{
			if (isActiveAndEnabled)
			{
				Refresh();
			}
		}

		private static string Equipped(string slot)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null)
			{
				return null;
			}
			if (manager.Cosmetics == null)
			{
				return null;
			}
			return manager.Cosmetics.Get(slot);
		}

		private void Press(int i)
		{
			if (i >= shown.Count)
			{
				return;
			}
			GrahamVRWardrobeCatalog.Item item = shown[i];
			if (GrahamVRWardrobeCatalog.Owns(item) && !(GrahamVRNetworkManager.Manager == null))
			{
				bool equipped = string.Equals(Equipped(item.slot), item.id, StringComparison.OrdinalIgnoreCase);
				bool canTakeOff = GrahamVRWardrobeCatalog.CanTakeOff(item.slot);
				GrahamVRNetworkManager.SetCosmetic(item.slot, (equipped && canTakeOff) ? "" : item.id);
				Refresh();
			}
		}

		public override void Refresh()
		{
			if (cards == null || cards.Length == 0)
			{
				return;
			}
			for (int i = 0; i < categoryButtons.Length; i++)
			{
				if (categoryButtons[i] != null)
				{
					categoryButtons[i].Selected = i == category;
				}
			}
			string tabSlot = GrahamVRWardrobeCatalog.Slots[Mathf.Clamp(category, 0, GrahamVRWardrobeCatalog.Slots.Length - 1)];
			shown.Clear();
			if (catalog != null)
			{
				foreach (GrahamVRWardrobeCatalog.Item item in catalog.items)
				{
					if (GrahamVRWardrobeCatalog.InTab(item, tabSlot) && GrahamVRWardrobeCatalog.Owns(item))
					{
						shown.Add(item);
					}
				}
			}
			int pages = Mathf.Max(1, Mathf.CeilToInt((float)shown.Count / 8f));
			page = Mathf.Clamp(page, 0, pages - 1);
			if (pageLabel != null)
			{
				pageLabel.text = (page + 1).ToString() + "/" + pages.ToString();
			}
			if (prevButton != null)
			{
				prevButton.Interactable = page > 0;
			}
			if (nextButton != null)
			{
				nextButton.Interactable = page < pages - 1;
			}
			int owned = 0;
			foreach (GrahamVRWardrobeCatalog.Item item2 in shown)
			{
				if (GrahamVRWardrobeCatalog.Owns(item2))
				{
					owned++;
				}
			}
			for (int j = 0; j < cards.Length; j++)
			{
				if (cards[j] == null)
				{
					continue;
				}
				int index = page * 8 + j;
				cards[j].gameObject.SetActive(index < shown.Count);
				if (index < shown.Count)
				{
					GrahamVRWardrobeCatalog.Item it = shown[index];
					bool isOwned = GrahamVRWardrobeCatalog.Owns(it);
					bool equipped = isOwned && string.Equals(Equipped(it.slot), it.id, StringComparison.OrdinalIgnoreCase);
					string problem = null;
					if (it.slot == "Head")
					{
						problem = GrahamVRAntennaColour.MyProblem(it.id);
					}
					pictures[j].sprite = it.picture;
					pictures[j].enabled = it.picture != null;
					pictures[j].color = isOwned ? new Color(1f, 1f, 1f, 1f) : new Color(0.35f, 0.35f, 0.4f, 0.55f);
					names[j].text = GrahamVRWardrobeCatalog.NameOf(it);
					states[j].text = equipped ? "EQUIPPED" : (isOwned ? (problem ?? "TAP TO WEAR") : "LOCKED");
					states[j].color = equipped ? GrahamVRMenuTheme.Cyan : ((isOwned && problem == null) ? GrahamVRMenuTheme.CyanDim : GrahamVRMenuTheme.Error);
					cards[j].Selected = equipped;
					cards[j].Interactable = isOwned && problem == null;
				}
			}
			if (infoLabel != null)
			{
				string info = (shown.Count == 0) ? "Nothing here yet. Unlock items in the Shop!" : (shown.Count.ToString() + ((shown.Count == 1) ? " item" : " items"));
				if (GrahamVRPlayFab.LoggedIn)
				{
					info = string.Format("{0}   \u00b7   {1} GOLD", info, GrahamVRPlayFab.Gold);
				}
				infoLabel.text = info;
			}
		}
	}
}
