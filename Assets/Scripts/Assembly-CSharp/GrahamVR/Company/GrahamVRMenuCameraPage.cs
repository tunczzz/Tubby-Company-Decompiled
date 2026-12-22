using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuCameraPage : GrahamVRMenuPage
	{
		[SerializeField]
		private TextMeshProUGUI stateValue;

		[SerializeField]
		private TextMeshProUGUI statusText;

		[SerializeField]
		private GrahamVRMenuButton toggleButton;

		[SerializeField]
		private GrahamVRMenuButton resetButton;

		protected override float RefreshInterval => 0.25f;

		protected override void BuildUI(RectTransform root)
		{
			base.Menu.CreateText("Title", root, "Camera", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, bold: true).characterSpacing = 4f;
			base.Menu.CreateText("Lead", root, "Record and stream with the LIV camera", new Vector2(0f, 128f), new Vector2(560f, 22f), 14f, GrahamVRMenuTheme.CyanSoft);
			RectTransform rectTransform = base.Menu.CreateRect("Camera Card", root, new Vector2(0f, 30f), new Vector2(600f, 150f));
			base.Menu.AddFrame(rectTransform, out var _, out var fill, out var _);
			fill.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.035f);
			base.Menu.CreateText("State Label", rectTransform, "CAMERA", new Vector2(-200f, 28f), new Vector2(160f, 16f), 11f, GrahamVRMenuTheme.CyanDim).characterSpacing = 8f;
			stateValue = base.Menu.CreateText("State", rectTransform, "OFF", new Vector2(-200f, -8f), new Vector2(160f, 44f), 34f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, bold: true);
			base.Menu.CreateLine("Divider", rectTransform, new Vector2(-105f, 0f), new Vector2(1.5f, 110f), GrahamVRMenuTheme.Line);
			string[] array = new string[4] { "Grab a side handle with grip to move it.", "Let go and it floats right there.", "Lost it? Reset Position brings it back.", "Put Away also stops a recording/stream." };
			for (int i = 0; i < array.Length; i++)
			{
				base.Menu.CreateText("Hint " + (i + 1), rectTransform, array[i], new Vector2(95f, (float)i * -28f + 42f), new Vector2(370f, 20f), 12f, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.Left);
			}
			toggleButton = base.Menu.CreateButton("Spawn", root, "Spawn Camera", new Vector2(-150f, -95f), new Vector2(270f, 56f), GrahamVRMenuButton.Style.Primary, 16f);
			resetButton = base.Menu.CreateButton("Reset Position", root, "Reset Position", new Vector2(150f, -95f), new Vector2(270f, 56f), GrahamVRMenuButton.Style.Card, 16f);
			statusText = base.Menu.CreateText("Status", root, "Spawn it - it appears beside this menu", new Vector2(0f, -150f), new Vector2(560f, 18f), 12f, GrahamVRMenuTheme.CyanDim);
		}

		protected override void OnBind()
		{
			toggleButton.onPressed.AddListener(delegate
			{
				if (GrahamVRLiveCamera.Instance != null)
				{
					GrahamVRLiveCamera.Instance.Toggle();
				}
				Refresh();
			});
			resetButton.onPressed.AddListener(delegate
			{
				if (GrahamVRLiveCamera.Instance != null)
				{
					GrahamVRLiveCamera.Instance.ResetPosition();
				}
				Refresh();
			});
		}

		public override void Refresh()
		{
			GrahamVRLiveCamera instance = GrahamVRLiveCamera.Instance;
			bool flag;
			bool flag2;
			string text;
			if (instance != null && instance.HasTablet)
			{
				flag = instance.IsOn;
				flag2 = true;
				text = (flag ? "ON" : "OFF");
			}
			else
			{
				flag2 = false;
				flag = false;
				text = "N/A";
			}
			stateValue.text = text;
			toggleButton.label.text = (flag ? "Put Away" : "Spawn Camera");
			toggleButton.Selected = flag;
			toggleButton.Interactable = flag2;
			resetButton.Interactable = flag2;
			string text2 = (flag2 ? "Spawn it - it appears beside this menu" : "Camera not available");
			if (flag2 && flag)
			{
				text2 = (instance.IsHeld ? "You're holding the camera" : "The camera is out - grab a side handle to move it");
			}
			statusText.text = text2;
		}
	}
}
