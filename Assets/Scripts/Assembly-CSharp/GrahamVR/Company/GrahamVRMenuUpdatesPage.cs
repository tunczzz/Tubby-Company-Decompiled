using GrahamVR.Networking;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuUpdatesPage : GrahamVRMenuPage
	{
		[SerializeField]
		private TextMeshProUGUI title;

		[SerializeField]
		private TextMeshProUGUI message;

		[SerializeField]
		private TextMeshProUGUI you;

		private Material titleMaterial;

		protected override void BuildUI(RectTransform root)
		{
			Image image = base.Menu.CreateImage("Title Glow", root, base.Menu.RadialSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.1f));
			GrahamVRMenu.Place(image.rectTransform, new Vector2(0f, 150f), new Vector2(560f, 120f));
			title = base.Menu.CreateText("Title", root, base.Menu.menuTitle, new Vector2(0f, 152f), new Vector2(660f, 60f), 44f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, bold: true);
			title.characterSpacing = 4f;
			if (base.Menu.titleLogo != null)
			{
				Image image2 = base.Menu.CreateImage("Title Logo", root, base.Menu.titleLogo, Color.white);
				GrahamVRMenu.Place(image2.rectTransform, new Vector2(0f, 153f), new Vector2(190f, 85f));
				image2.preserveAspect = true;
				title.text = "";
			}
			RectTransform rectTransform = base.Menu.CreateRect("Updates Card", root, new Vector2(0f, -8f), new Vector2(600f, 236f));
			base.Menu.AddFrame(rectTransform, out var _, out var fill, out var _);
			fill.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.035f);
			base.Menu.CreateText("Label", rectTransform, "UPDATES", new Vector2(0f, 96f), new Vector2(560f, 18f), 12f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.Left).characterSpacing = 10f;
			base.Menu.CreateLine("Label Line", rectTransform, new Vector2(0f, 80f), new Vector2(560f, 1.5f), GrahamVRMenuTheme.Line);
			message = base.Menu.CreateText("Message", rectTransform, "Loading updates...", new Vector2(0f, -18f), new Vector2(560f, 176f), 15f, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.TopLeft);
			message.textWrappingMode = TextWrappingModes.Normal;
			message.lineSpacing = 10f;
			you = base.Menu.CreateText("You", root, "Welcome back, Player", new Vector2(0f, -164f), new Vector2(660f, 20f), 12f, GrahamVRMenuTheme.CyanDim);
			you.richText = false;
			you.characterSpacing = 2f;
		}

		protected override void OnBind()
		{
			titleMaterial = title.fontMaterial;
		}

		protected override void OnEnable()
		{
			base.OnEnable();
			if (base.Menu != null)
			{
				base.Menu.RequestUpdates();
			}
		}

		public override void Refresh()
		{
			if (!base.Menu.IsPlayFabLoggedIn)
			{
				message.text = "Logging in...";
			}
			else if (base.Menu.UpdatesLoaded && !string.IsNullOrEmpty(base.Menu.Motd))
			{
				message.text = base.Menu.Motd;
			}
			else if (base.Menu.UpdatesLoaded)
			{
				message.text = "No updates right now. Check back soon!";
			}
			else if (base.Menu.UpdatesFailed)
			{
				message.text = "Couldn't load updates. Trying again...";
			}
			else
			{
				message.text = "Loading updates...";
			}
			string text = PhotonNetwork.NickName;
			if (string.IsNullOrEmpty(text) && GrahamVRNetworkManager.Instance != null)
			{
				text = GrahamVRNetworkManager.Instance.CurrentUsername;
			}
			you.text = (string.IsNullOrEmpty(text) ? "Signing you in..." : ("Welcome back, " + text)) + "   |   v" + Application.version;
		}

		protected override void Update()
		{
			base.Update();
			if (titleMaterial != null)
			{
				float num = Mathf.Sin(Time.unscaledTime * 3.1415927f * 0.5f);
				titleMaterial.SetColor(ShaderUtilities.ID_UnderlayColor, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, Mathf.Lerp(0.45f, 0.9f, (num + 1f) * 0.5f)));
			}
		}

		private void OnDestroy()
		{
			if (titleMaterial != null)
			{
				Object.Destroy(titleMaterial);
			}
		}
	}
}
