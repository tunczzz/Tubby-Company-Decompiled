using System;
using System.Collections.Generic;
using GrahamVR.Company;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Networking
{
	public class GrahamVRLoadingWardrobe : MonoBehaviour
	{
		[Serializable]
		public class Card
		{
			public GrahamVRPokeButton Button;

			public Image Picture;

			public TMP_Text Name;

			public TMP_Text State;
		}

		public GrahamVRWardrobeCatalog Catalog;

		public GrahamVRPokeButton[] Categories = new GrahamVRPokeButton[0];

		public List<Card> Cards = new List<Card>();

		public GrahamVRPokeButton PrevButton;

		public GrahamVRPokeButton NextButton;

		public TMP_Text PageText;

		public TMP_Text InfoText;

		public Color Selected = new Color(0.165f, 0.84f, 0.92f, 1f);

		public Color Idle = new Color(0.24f, 0.52f, 0.59f, 1f);

		private int category;

		private int page;

		private readonly List<GrahamVRWardrobeCatalog.Item> shown = new List<GrahamVRWardrobeCatalog.Item>();

		private float nextRefresh;

		private void Start()
		{
			for (int i = 0; i < Categories.Length; i++)
			{
				int idx = i;
				if ((bool)Categories[i])
				{
					Categories[i].OnPressed.AddListener(delegate
					{
						category = idx;
						page = 0;
						Refresh();
					});
				}
			}
			for (int j = 0; j < Cards.Count; j++)
			{
				int idx2 = j;
				if ((bool)Cards[j].Button)
				{
					Cards[j].Button.OnPressed.AddListener(delegate
					{
						Press(idx2);
					});
				}
			}
			if ((bool)PrevButton)
			{
				PrevButton.OnPressed.AddListener(delegate
				{
					page--;
					Refresh();
				});
			}
			if ((bool)NextButton)
			{
				NextButton.OnPressed.AddListener(delegate
				{
					page++;
					Refresh();
				});
			}
			GrahamVRPlayFab.InventoryUpdated += Refresh;
			GrahamVRInventory.OnChanged += Refresh;
			Refresh();
		}

		private void OnDestroy()
		{
			GrahamVRPlayFab.InventoryUpdated -= Refresh;
			GrahamVRInventory.OnChanged -= Refresh;
		}

		private void Update()
		{
			if (Time.unscaledTime >= nextRefresh)
			{
				nextRefresh = Time.unscaledTime + 1f;
				Refresh();
			}
		}

		private static GrahamVRCosmeticsData Load()
		{
			if (GrahamVRNetworkManager.Manager != null && GrahamVRNetworkManager.Manager.Cosmetics != null)
			{
				return GrahamVRNetworkManager.Manager.Cosmetics;
			}
			try
			{
				string json = PlayerPrefs.GetString("Cosmetics");
				if (!string.IsNullOrEmpty(json) && json.TrimStart().StartsWith("{"))
				{
					return JsonUtility.FromJson<GrahamVRCosmeticsData>(json) ?? new GrahamVRCosmeticsData();
				}
			}
			catch (Exception)
			{
			}
			return new GrahamVRCosmeticsData();
		}

		private static void Wear(string slot, string id)
		{
			if (GrahamVRNetworkManager.Manager != null)
			{
				GrahamVRNetworkManager.SetCosmetic(slot, id);
			}
			else if (Enum.TryParse<CosmeticType>(slot, true, out var result))
			{
				GrahamVRCosmeticsData data = Load();
				data.Set(result, id);
				PlayerPrefs.SetString("Cosmetics", JsonUtility.ToJson(data));
				PlayerPrefs.Save();
			}
		}

		private void Press(int i)
		{
			if (Cards.Count > i && i + page * Cards.Count < shown.Count)
			{
				GrahamVRWardrobeCatalog.Item item = shown[i + page * Cards.Count];
				if (GrahamVRWardrobeCatalog.Owns(item))
				{
					bool worn = string.Equals(Load().Get(item.slot), item.id, StringComparison.OrdinalIgnoreCase);
					Wear(item.slot, (worn && GrahamVRWardrobeCatalog.CanTakeOff(item.slot)) ? "" : item.id);
					Refresh();
				}
			}
		}

		public void Refresh()
		{
			if (this == null)
			{
				return;
			}
			for (int i = 0; i < Categories.Length; i++)
			{
				if ((bool)Categories[i] && (bool)Categories[i].Label)
				{
					Categories[i].Label.color = ((i == category) ? Selected : Idle);
				}
			}
			string tabSlot = GrahamVRWardrobeCatalog.Slots[Mathf.Clamp(category, 0, GrahamVRWardrobeCatalog.Slots.Length - 1)];
			shown.Clear();
			if (Catalog != null)
			{
				foreach (GrahamVRWardrobeCatalog.Item item in Catalog.items)
				{
					if (item != null && GrahamVRWardrobeCatalog.InTab(item, tabSlot) && GrahamVRWardrobeCatalog.Owns(item))
					{
						shown.Add(item);
					}
				}
			}
			int perPage = Mathf.Max(1, Cards.Count);
			int pages = Mathf.Max(1, Mathf.CeilToInt((float)shown.Count / (float)perPage));
			page = Mathf.Clamp(page, 0, pages - 1);
			if ((bool)PageText)
			{
				PageText.text = page + 1 + "/" + pages;
			}
			if ((bool)PrevButton)
			{
				PrevButton.gameObject.SetActive(pages > 1);
			}
			if ((bool)NextButton)
			{
				NextButton.gameObject.SetActive(pages > 1);
			}
			GrahamVRCosmeticsData data = Load();
			for (int j = 0; j < Cards.Count; j++)
			{
				Card card = Cards[j];
				int idx = j + page * perPage;
				int count = shown.Count;
				if ((bool)card.Button)
				{
					card.Button.gameObject.SetActive(idx < count);
				}
				if (idx >= count)
				{
					continue;
				}
				GrahamVRWardrobeCatalog.Item item2 = shown[idx];
				bool worn = string.Equals(data.Get(item2.slot), item2.id, StringComparison.OrdinalIgnoreCase);
				if ((bool)card.Picture)
				{
					card.Picture.sprite = item2.picture;
					card.Picture.enabled = item2.picture != null;
				}
				if ((bool)card.Name)
				{
					card.Name.text = GrahamVRWardrobeCatalog.NameOf(item2);
				}
				if ((bool)card.State)
				{
					card.State.text = (worn ? "EQUIPPED" : "TAP TO WEAR");
					card.State.color = (worn ? Selected : Idle);
				}
			}
			if ((bool)InfoText)
			{
				InfoText.text = ((shown.Count == 0) ? "Nothing here yet. Unlock items in the Shop!" : (shown.Count + ((shown.Count == 1) ? " item" : " items")));
			}
		}
	}
}
