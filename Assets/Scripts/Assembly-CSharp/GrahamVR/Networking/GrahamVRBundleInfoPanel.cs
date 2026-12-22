using System.Globalization;
using TMPro;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRBundleInfoPanel : MonoBehaviour
	{
		public GrahamVRBundleCatalog Catalog;

		public string CatalogId;

		public GrahamVRIAPButton Button;

		public string[] IncludesList = new string[0];

		public TMP_Text Title;

		public TMP_Text Includes;

		public TMP_Text Description;

		public TMP_Text Price;

		[TextArea]
		public string DisclaimerText;

		public TMP_Text Disclaimer;

		private void Start()
		{
			Refresh();
		}

		private void Update()
		{
			if ((bool)Price && (bool)Button && (bool)Button.price && Price.text != Button.price.text)
			{
				Price.text = Button.price.text;
			}
		}

		public void Refresh()
		{
			GrahamVRBundleCatalog.Bundle bundle = ((Catalog != null) ? Catalog.Find(CatalogId) : null);
			if ((bool)Title)
			{
				Title.text = ((bundle != null && !string.IsNullOrEmpty(bundle.DisplayName)) ? bundle.DisplayName : CatalogId);
			}
			string text = string.Join("\n", (IncludesList != null && IncludesList.Length != 0) ? IncludesList : ((bundle != null && bundle.GrantItems != null && bundle.GrantItems.Length != 0) ? bundle.GrantItems : new string[1] { "COMING SOON" }));
			if (bundle != null && bundle.Gold >= 1)
			{
				text = text + "\n+" + bundle.Gold.ToString("N0", CultureInfo.InvariantCulture) + " GOLD";
			}
			if ((bool)Includes)
			{
				Includes.text = text;
			}
			if ((bool)Description)
			{
				Description.text = "";
			}
			if ((bool)Disclaimer)
			{
				Disclaimer.text = DisclaimerText ?? "";
			}
			if ((bool)Price && (bool)Button && (bool)Button.price)
			{
				Price.text = Button.price.text;
			}
		}

		public static GrahamVRBundleInfoPanel Build(Transform parent, Vector3 worldPos, Quaternion worldRot, Vector2 size, Rect button, TMP_FontAsset font)
		{
			GameObject gameObject = new GameObject("BundleInfoPanel", typeof(RectTransform), typeof(Canvas), typeof(UnityEngine.UI.CanvasScaler));
			gameObject.transform.SetPositionAndRotation(worldPos, worldRot);
			gameObject.transform.localScale = Vector3.one / 2000f;
			float num = size.x * 2000f;
			float num2 = size.y * 2000f;
			((RectTransform)gameObject.transform).sizeDelta = new Vector2(num, num2);
			gameObject.transform.SetParent(parent, true);
			gameObject.GetComponent<Canvas>().renderMode = RenderMode.WorldSpace;
			gameObject.GetComponent<UnityEngine.UI.CanvasScaler>().dynamicPixelsPerUnit = 4f;
			UnityEngine.UI.Image image = Rect(gameObject.transform, "Background", 0f, 0f, num, num2).gameObject.AddComponent<UnityEngine.UI.Image>();
			image.color = new Color(0f, 0f, 0f, 1f);
			image.raycastTarget = false;
			GrahamVRBundleInfoPanel grahamVRBundleInfoPanel = gameObject.AddComponent<GrahamVRBundleInfoPanel>();
			grahamVRBundleInfoPanel.Title = Text(gameObject.transform, "Title", font, 60f, num2 - 120f, num - 60f, num2 - 22f, 70f, FontStyles.Normal, TextAlignmentOptions.Center, Color.white);
			grahamVRBundleInfoPanel.Title.characterSpacing = 4f;
			float num3 = button.x * 2000f;
			float num4 = button.y * 2000f;
			float num5 = button.width * 2000f;
			float num6 = button.height * 2000f;
			float num7 = num6 + num4;
			TMP_Text tMP_Text = Text(gameObject.transform, "Includes Header", font, 60f, num7 + 8f, num - 60f, num2 - 128f, 30f, FontStyles.Normal, TextAlignmentOptions.Center, new Color(0.7f, 0.7f, 0.7f, 1f));
			tMP_Text.text = "INCLUDES";
			tMP_Text.characterSpacing = 8f;
			grahamVRBundleInfoPanel.Includes = Text(gameObject.transform, "Includes Left", font, 60f, num4 + 10f, num3 - 70f, num7 + 4f, 30f, FontStyles.Normal, TextAlignmentOptions.Right, Color.white);
			grahamVRBundleInfoPanel.Includes.enableWordWrapping = false;
			grahamVRBundleInfoPanel.Includes.fontSizeMax = 28f;
			grahamVRBundleInfoPanel.Includes.fontSizeMin = 14f;
			grahamVRBundleInfoPanel.Includes.lineSpacing = 10f;
			float num8 = num5 + num3;
			grahamVRBundleInfoPanel.Description = Text(gameObject.transform, "Includes Right", font, num8 + 70f, num4 + 10f, num - 60f, num7, 30f, FontStyles.Normal, TextAlignmentOptions.Left, Color.white);
			grahamVRBundleInfoPanel.Description.enableWordWrapping = false;
			grahamVRBundleInfoPanel.Description.enableAutoSizing = false;
			grahamVRBundleInfoPanel.Description.fontSize = 26f;
			grahamVRBundleInfoPanel.Disclaimer = Text(gameObject.transform, "Disclaimer", font, num8 + 40f, num4, num - 40f, num7, 20f, FontStyles.Normal, TextAlignmentOptions.BottomLeft, new Color(0.6f, 0.6f, 0.6f, 1f));
			grahamVRBundleInfoPanel.Disclaimer.fontSizeMin = 12f;
			grahamVRBundleInfoPanel.Disclaimer.lineSpacing = 6f;
			grahamVRBundleInfoPanel.Disclaimer.text = "";
			grahamVRBundleInfoPanel.Price = Text(gameObject.transform, "Price", font, num3 + 8f, num4 + 8f, num8 - 8f, num7 - 8f, 40f, FontStyles.Normal, TextAlignmentOptions.Center, new Color(0.08f, 0.08f, 0.1f, 1f));
			Vector3 localPosition = grahamVRBundleInfoPanel.Price.rectTransform.localPosition;
			grahamVRBundleInfoPanel.Price.rectTransform.localPosition = new Vector3(localPosition.x, localPosition.y, -54f);
			grahamVRBundleInfoPanel.Price.text = "";
			return grahamVRBundleInfoPanel;
		}

		private static RectTransform Rect(Transform parent, string name, float x0, float y0, float x1, float y1)
		{
			RectTransform component = new GameObject(name, typeof(RectTransform)).GetComponent<RectTransform>();
			component.SetParent(parent, false);
			component.anchorMax = Vector2.zero;
			component.anchorMin = Vector2.zero;
			component.pivot = Vector2.zero;
			component.anchoredPosition = new Vector2(x0, y0);
			component.sizeDelta = new Vector2(Mathf.Max(0f, x1 - x0), Mathf.Max(0f, y1 - y0));
			return component;
		}

		private static TMP_Text Text(Transform parent, string name, TMP_FontAsset font, float x0, float y0, float x1, float y1, float size, FontStyles style, TextAlignmentOptions align, Color c)
		{
			TextMeshProUGUI textMeshProUGUI = Rect(parent, name, x0, y0, x1, y1).gameObject.AddComponent<TextMeshProUGUI>();
			if ((bool)font)
			{
				textMeshProUGUI.font = font;
			}
			textMeshProUGUI.fontSize = size;
			textMeshProUGUI.fontStyle = style;
			textMeshProUGUI.alignment = align;
			textMeshProUGUI.color = c;
			textMeshProUGUI.enableAutoSizing = true;
			textMeshProUGUI.fontSizeMin = 12f;
			textMeshProUGUI.fontSizeMax = size;
			textMeshProUGUI.raycastTarget = false;
			return textMeshProUGUI;
		}
	}
}
