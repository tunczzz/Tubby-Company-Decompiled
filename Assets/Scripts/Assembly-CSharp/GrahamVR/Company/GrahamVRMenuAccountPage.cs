using System.Collections.Generic;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuAccountPage : GrahamVRMenuPage
	{
		[SerializeField]
		private GrahamAvatarView avatar;

		[SerializeField]
		private TextMeshProUGUI metaName;

		[SerializeField]
		private TextMeshProUGUI playFabValue;

		[SerializeField]
		private TextMeshProUGUI metaIdValue;

		[SerializeField]
		private TextMeshProUGUI versionValue;

		[SerializeField]
		private TextMeshProUGUI colorHint;

		[SerializeField]
		private GrahamVRMenuButton hideButton;

		[SerializeField]
		private GrahamVRMenuButton randomButton;

		[SerializeField]
		private Image colorPreview;

		[SerializeField]
		private List<GrahamVRMenuButton> swatches = new List<GrahamVRMenuButton>();

		protected override void BuildUI(RectTransform root)
		{
			base.Menu.CreateText("Title", root, "Account", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, bold: true).characterSpacing = 4f;
			RectTransform card = base.Menu.CreateRect("Account Card", root, new Vector2(0f, 40f), new Vector2(600f, 190f));
			base.Menu.AddFrame(card, out Image _, out Image fill, out Image _);
			fill.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.035f);
			avatar = base.Menu.CreateAvatar(card, new Vector2(-200f, 0f), 124f);
			metaName = Field(card, 76f, "META QUEST NAME", "Player", 22f, GrahamVRMenu.TextGlow.Soft);
			playFabValue = Field(card, 32f, "PLAYFAB ID", "-", 16f, GrahamVRMenu.TextGlow.None);
			metaIdValue = Field(card, -11f, "META USER ID", "-", 16f, GrahamVRMenu.TextGlow.None);
			versionValue = Field(card, -54f, "GAME VERSION", Application.version, 16f, GrahamVRMenu.TextGlow.None);
			base.Menu.CreateText("Color Label", root, "CHARACTER COLOR", new Vector2(-100f, -74f), new Vector2(400f, 16f), 11f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.MidlineLeft).characterSpacing = 8f;
			swatches.Clear();
			List<Color> colors = base.Menu.characterColors;
			int count = colors.Count;
			if (count >= 1)
			{
				float size = Mathf.Min((376f - (float)(count - 1) * 5f) / (float)count, 48f);
				for (int i = 0; i < count; i++)
				{
					Color color = colors[i];
					string hex = ColorUtility.ToHtmlStringRGB(color);
					GrahamVRMenuButton swatch = base.Menu.CreateButton("Color " + hex, root, "", new Vector2(size * 0.5f + -300f + (size + 5f) * (float)i, -112f), new Vector2(size, 46f), GrahamVRMenuButton.Style.Card, 10f);
					swatch.value = hex;
					Image image = base.Menu.CreateImage("Swatch", swatch.transform, null, new Color(color.r, color.g, color.b, 1f));
					GrahamVRMenu.Place(image.rectTransform, Vector2.zero, new Vector2(size + -10f, 36f));
					swatches.Add(swatch);
				}
			}
			randomButton = base.Menu.CreateButton("Random", root, "Random", new Vector2(130f, -112f), new Vector2(92f, 46f), GrahamVRMenuButton.Style.Primary, 13f);
			colorPreview = base.Menu.CreateLine("Color Preview", root, new Vector2(-293f, -150f), new Vector2(14f, 14f), new Color(1f, 1f, 1f, 1f));
			colorHint = base.Menu.CreateText("Color Hint", root, "Pick a color or hit Random - everyone in your room sees it", new Vector2(-48f, -150f), new Vector2(460f, 18f), 12f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.MidlineLeft);
			colorHint.richText = false;
			hideButton = base.Menu.CreateButton("Hide IDs", root, "Hide IDs", new Vector2(242f, -112f), new Vector2(116f, 46f), GrahamVRMenuButton.Style.Card, 13f);
		}

		private TextMeshProUGUI Field(RectTransform card, float labelY, string label, string value, float valueSize, GrahamVRMenu.TextGlow glow)
		{
			base.Menu.CreateText(label + " Label", card, label, new Vector2(95f, labelY), new Vector2(370f, 16f), 11f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.MidlineLeft).characterSpacing = 8f;
			TextMeshProUGUI text = base.Menu.CreateText(label + " Value", card, value, new Vector2(95f, labelY + -21f), new Vector2(370f, valueSize + 8f), valueSize, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.MidlineLeft, glow);
			text.richText = false;
			return text;
		}

		protected override void OnBind()
		{
			hideButton.onPressed.AddListener(delegate
			{
				base.Menu.HideIds = !base.Menu.HideIds;
				Refresh();
			});
			foreach (GrahamVRMenuButton swatch in swatches)
			{
				if (ColorUtility.TryParseHtmlString("#" + swatch.value, out Color color))
				{
					swatch.onPressed.AddListener(delegate
					{
						base.Menu.SetCharacterColour(color);
						Refresh();
					});
				}
			}
			randomButton.onPressed.AddListener(delegate
			{
				base.Menu.SetCharacterColour(base.Menu.RandomCharacterColour());
				Refresh();
			});
		}

		public override void Refresh()
		{
			string displayName = base.Menu.LocalMetaName;
			if (string.IsNullOrEmpty(displayName))
			{
				displayName = PhotonNetwork.NickName;
			}
			metaName.text = string.IsNullOrEmpty(displayName) ? "Signing you in..." : displayName;
			avatar.Show(base.Menu, base.Menu.LocalPictureUrl, displayName);
			playFabValue.text = base.Menu.DisplayId(base.Menu.LocalPlayFabId, isYours: true);
			metaIdValue.text = base.Menu.DisplayId(base.Menu.LocalMetaId, isYours: true);
			versionValue.text = Application.version;
			hideButton.label.text = base.Menu.HideIds ? "Show IDs" : "Hide IDs";
			hideButton.Selected = base.Menu.HideIds;
			bool hasColour = base.Menu.HasCharacterColour;
			Color colour = base.Menu.CharacterColour;
			string hex = ColorUtility.ToHtmlStringRGB(colour);
			foreach (GrahamVRMenuButton swatch in swatches)
			{
				swatch.Selected = hasColour && swatch.value == hex;
			}
			colorPreview.enabled = hasColour;
			colorPreview.color = colour;
			colorHint.text = hasColour ? ("Your color #" + hex + " - everyone in your room sees it") : "Pick a color or hit Random - everyone in your room sees it";
		}
	}
}
