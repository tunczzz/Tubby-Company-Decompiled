using System.Collections.Generic;
using GrahamVR.Networking;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuStorePage : GrahamVRMenuPage
	{
		private const int Columns = 4;

		private const int Rows = 2;

		private const int PerPage = 8;

		private const float CardW = 138f;

		private const float CardH = 132f;

		private const float GapX = 14f;

		private const float GapY = 12f;

		public GrahamVRBundleCatalog catalog;

		[SerializeField]
		private GrahamVRMenuButton[] cards = new GrahamVRMenuButton[0];

		[SerializeField]
		private Image[] pictures = new Image[0];

		[SerializeField]
		private TextMeshProUGUI[] names = new TextMeshProUGUI[0];

		[SerializeField]
		private TextMeshProUGUI[] prices = new TextMeshProUGUI[0];

		[SerializeField]
		private GrahamVRMenuButton prevButton;

		[SerializeField]
		private GrahamVRMenuButton nextButton;

		[SerializeField]
		private TextMeshProUGUI pageLabel;

		[SerializeField]
		private TextMeshProUGUI infoLabel;

		private int page;

		private readonly List<GrahamVRBundleCatalog.Bundle> shown = new List<GrahamVRBundleCatalog.Bundle>();

		private readonly Dictionary<string, GrahamVRIAPButton> buyers = new Dictionary<string, GrahamVRIAPButton>();

		private readonly Dictionary<string, TMP_Text> priceTexts = new Dictionary<string, TMP_Text>();

		private float nextPoll;

		protected override void BuildUI(RectTransform root)
		{
			Menu.CreateText("Title", root, "Shop", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, true).characterSpacing = 4f;
			Menu.CreateText("Lead", root, "Tap a bundle to buy it. Items go straight to your Wardrobe.", new Vector2(0f, 128f), new Vector2(560f, 22f), 13f, GrahamVRMenuTheme.CyanSoft);
			cards = new GrahamVRMenuButton[8];
			pictures = new Image[8];
			names = new TextMeshProUGUI[8];
			prices = new TextMeshProUGUI[8];
			for (int i = 0; i < 8; i++)
			{
				int col = i % 4;
				int row = i / 4;
				GrahamVRMenuButton card = Menu.CreateButton("Bundle " + i.ToString(), root, "", new Vector2((float)col * 152f + -228f, (float)row * -144f + 30f), new Vector2(138f, 132f), GrahamVRMenuButton.Style.Card, 10f);
				cards[i] = card;
				Image picture = Menu.CreateImage("Picture", card.transform, null, new Color(1f, 1f, 1f, 1f));
				GrahamVRMenu.Place(picture.rectTransform, new Vector2(0f, 14f), new Vector2(92f, 92f));
				picture.preserveAspect = true;
				picture.raycastTarget = false;
				pictures[i] = picture;
				names[i] = Menu.CreateText("Name", card.transform, "", new Vector2(0f, -41f), new Vector2(128f, 16f), 11f, GrahamVRMenuTheme.CyanSoft);
				prices[i] = Menu.CreateText("Price", card.transform, "", new Vector2(0f, -56f), new Vector2(128f, 14f), 10f, GrahamVRMenuTheme.Cyan);
				prices[i].characterSpacing = 2f;
			}
			prevButton = Menu.CreateButton("Prev Page", root, "<", new Vector2(-60f, -206f), new Vector2(44f, 32f), GrahamVRMenuButton.Style.Card, 16f);
			pageLabel = Menu.CreateText("Page", root, "1/1", new Vector2(0f, -206f), new Vector2(60f, 20f), 13f, GrahamVRMenuTheme.CyanSoft);
			nextButton = Menu.CreateButton("Next Page", root, ">", new Vector2(60f, -206f), new Vector2(44f, 32f), GrahamVRMenuButton.Style.Card, 16f);
			infoLabel = Menu.CreateText("Info", root, "", new Vector2(0f, -236f), new Vector2(560f, 16f), 11f, GrahamVRMenuTheme.CyanDim);
		}

		protected override void OnBind()
		{
			for (int i = 0; i < cards.Length; i++)
			{
				int idx = i;
				if (cards[i] != null)
				{
					cards[i].onPressed.AddListener(delegate
					{
						Press(idx);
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
			GrahamVRInventory.OnChanged += OnInventory;
			BuildBuyers();
		}

		private void OnDestroy()
		{
			GrahamVRInventory.OnChanged -= OnInventory;
		}

		private void OnInventory()
		{
			if (isActiveAndEnabled)
			{
				Refresh();
			}
		}

		private void BuildBuyers()
		{
			if (catalog == null || buyers.Count > 0)
			{
				return;
			}
			GameObject checkout = new GameObject("Shop Checkout");
			checkout.transform.SetParent(transform, false);
			foreach (GrahamVRBundleCatalog.Bundle bundle in catalog.Bundles)
			{
				if (bundle == null || string.IsNullOrEmpty(bundle.Id) || buyers.ContainsKey(bundle.Id))
				{
					continue;
				}
				GameObject go = new GameObject(bundle.Id);
				go.SetActive(false);
				go.transform.SetParent(checkout.transform, false);
				TextMeshPro priceText = go.AddComponent<TextMeshPro>();
				priceText.enabled = false;
				priceText.text = "";
				GrahamVRIAPButton buyer = go.AddComponent<GrahamVRIAPButton>();
				buyer.Catalog = catalog;
				buyer.CatalogId = bundle.Id;
				buyer.price = priceText;
				buyer.onPurchase.AddListener(Refresh);
				go.SetActive(true);
				buyers[bundle.Id] = buyer;
				priceTexts[bundle.Id] = priceText;
			}
		}

		private bool Owned(GrahamVRBundleCatalog.Bundle b)
		{
			if (priceTexts.TryGetValue(b.Id, out var t) && t != null && t.text == "Owned")
			{
				return true;
			}
			if (b.GrantItems == null || b.GrantItems.Length == 0)
			{
				return false;
			}
			for (int i = 0; i < b.GrantItems.Length; i++)
			{
				if (!GrahamVRInventory.Owns(b.GrantItems[i]))
				{
					return false;
				}
			}
			return true;
		}

		private string PriceOf(GrahamVRBundleCatalog.Bundle b)
		{
			if (Owned(b))
			{
				return "OWNED";
			}
			if (string.IsNullOrWhiteSpace(b.Sku))
			{
				return "N/A";
			}
			if (!priceTexts.TryGetValue(b.Id, out var t) || t == null || string.IsNullOrEmpty(t.text))
			{
				return "BUY";
			}
			return t.text;
		}

		private void Press(int i)
		{
			if (i >= shown.Count)
			{
				return;
			}
			GrahamVRBundleCatalog.Bundle bundle = shown[i];
			if (!Owned(bundle) && !string.IsNullOrWhiteSpace(bundle.Sku) && buyers.TryGetValue(bundle.Id, out var buyer) && buyer != null)
			{
				buyer.OnButtonPressed();
			}
		}

		protected override void Update()
		{
			base.Update();
			if (Time.unscaledTime >= nextPoll)
			{
				nextPoll = Time.unscaledTime + 1f;
				Refresh();
			}
		}

		public override void Refresh()
		{
			if (cards == null || cards.Length == 0)
			{
				return;
			}
			shown.Clear();
			if (catalog != null)
			{
				foreach (GrahamVRBundleCatalog.Bundle bundle in catalog.Bundles)
				{
					if (GrahamVRBundleCatalog.IsShown(bundle))
					{
						shown.Add(bundle);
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
			foreach (GrahamVRBundleCatalog.Bundle bundle2 in shown)
			{
				if (Owned(bundle2))
				{
					owned++;
				}
			}
			for (int i = 0; i < cards.Length; i++)
			{
				if (cards[i] == null)
				{
					continue;
				}
				int index = page * 8 + i;
				cards[i].gameObject.SetActive(index < shown.Count);
				if (index < shown.Count)
				{
					GrahamVRBundleCatalog.Bundle b = shown[index];
					bool isOwned = Owned(b);
					bool noSku = string.IsNullOrWhiteSpace(b.Sku);
					pictures[i].sprite = b.Render;
					pictures[i].enabled = b.Render != null;
					pictures[i].color = (isOwned || !noSku) ? new Color(1f, 1f, 1f, 1f) : new Color(0.55f, 0.55f, 0.6f, 0.8f);
					names[i].text = string.IsNullOrEmpty(b.DisplayName) ? b.Id : b.DisplayName;
					prices[i].text = PriceOf(b);
					prices[i].color = (isOwned || noSku) ? GrahamVRMenuTheme.CyanDim : GrahamVRMenuTheme.Cyan;
					cards[i].Selected = isOwned;
					cards[i].Interactable = !isOwned && !noSku;
				}
			}
			if (infoLabel != null)
			{
				infoLabel.text = string.Format("{0} bundles   \u00b7   {1} owned", shown.Count, owned);
			}
		}
	}
}
