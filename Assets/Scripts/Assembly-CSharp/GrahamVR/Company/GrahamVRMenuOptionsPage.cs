using GrahamVR.Networking;
using TMPro;
using UnityEngine.UI;
using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRMenuOptionsPage : GrahamVRMenuPage
	{
		private static readonly string[] Keys = new string[7] { "graphics", "turn", "snap", "turnspeed", "volume", "haptics", "fps" };

		private static readonly string[] Names = new string[7] { "Graphics", "Turning", "Snap Angle", "Turn Speed", "Volume", "Haptics", "Show FPS" };

		[SerializeField]
		private TextMeshProUGUI[] values = new TextMeshProUGUI[0];

		[SerializeField]
		private GrahamVRMenuButton[] prevButtons = new GrahamVRMenuButton[0];

		[SerializeField]
		private GrahamVRMenuButton[] nextButtons = new GrahamVRMenuButton[0];

		private GrahamVRSelfGore selfGore;

		private TextMeshProUGUI selfGoreValue;

		protected override void BuildUI(RectTransform root)
		{
			int count = Keys.Length;
			values = new TextMeshProUGUI[count];
			prevButtons = new GrahamVRMenuButton[count];
			nextButtons = new GrahamVRMenuButton[count];
			for (int i = 0; i < count; i++)
			{
				RectTransform row = base.Menu.CreateRect(Names[i] + " Row", root, new Vector2(0f, (float)i * -40f + 120f), new Vector2(560f, 34f));
				base.Menu.AddFrame(row, out Image _, out Image fill, out Image border);
				fill.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.03f);
				border.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.25f);
				TextMeshProUGUI nameText = base.Menu.CreateText("Name", row, Names[i], new Vector2(-130f, 0f), new Vector2(260f, 24f), 15f, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.MidlineLeft);
				nameText.characterSpacing = 2f;
				prevButtons[i] = base.Menu.CreateButton("Prev", row, "<", new Vector2(100f, 0f), new Vector2(36f, 28f), GrahamVRMenuButton.Style.Card, 15f);
				values[i] = base.Menu.CreateText("Value", row, "", new Vector2(176f, 0f), new Vector2(110f, 24f), 15f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Soft, bold: true);
				nextButtons[i] = base.Menu.CreateButton("Next", row, ">", new Vector2(252f, 0f), new Vector2(36f, 28f), GrahamVRMenuButton.Style.Card, 15f);
			}
			base.Menu.CreateText("Note", root, "Saved automatically. Same settings as the loading screen.", new Vector2(0f, (float)count * -40f + 120f + -4f), new Vector2(560f, 16f), 11f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.Center);
		}

		private void AddSelfGoreRow()
		{
			selfGore = Object.FindFirstObjectByType<GrahamVRSelfGore>(FindObjectsInactive.Include);
			if (selfGore == null || values.Length == 0 || values[values.Length - 1] == null)
			{
				return;
			}
			Transform template = values[values.Length - 1].transform.parent;
			GameObject clone = Object.Instantiate(template.gameObject, template.parent);
			clone.name = "Self Gore Row";
			RectTransform cloneRect = (RectTransform)clone.transform;
			cloneRect.anchoredPosition = ((RectTransform)template).anchoredPosition + new Vector2(0f, -40f);
			Transform nameTransform = clone.transform.Find("Name");
			if ((bool)nameTransform)
			{
				nameTransform.GetComponent<TextMeshProUGUI>().text = "Self Gore";
			}
			selfGoreValue = clone.transform.Find("Value").GetComponent<TextMeshProUGUI>();
			GrahamVRMenuButton prev = clone.transform.Find("Prev").GetComponent<GrahamVRMenuButton>();
			GrahamVRMenuButton next = clone.transform.Find("Next").GetComponent<GrahamVRMenuButton>();
			prev.onPressed.AddListener(delegate
			{
				selfGore.Toggle();
				Refresh();
			});
			next.onPressed.AddListener(delegate
			{
				selfGore.Toggle();
				Refresh();
			});
			RectTransform note = template.parent.Find("Note") as RectTransform;
			if ((bool)note)
			{
				note.anchoredPosition += new Vector2(0f, -40f);
			}
		}

		protected override void OnBind()
		{
			AddSelfGoreRow();
			for (int i = 0; i < Keys.Length && i < values.Length; i++)
			{
				string key = Keys[i];
				if (prevButtons[i] != null)
				{
					prevButtons[i].onPressed.AddListener(delegate
					{
						GrahamVRSettingsMenu.Step(key, -1);
						Refresh();
					});
				}
				if (nextButtons[i] != null)
				{
					nextButtons[i].onPressed.AddListener(delegate
					{
						GrahamVRSettingsMenu.Step(key, 1);
						Refresh();
					});
				}
			}
			GrahamVRSettingsData.Changed += OnChanged;
		}

		private void OnDestroy()
		{
			GrahamVRSettingsData.Changed -= OnChanged;
		}

		private void OnChanged()
		{
			if (base.isActiveAndEnabled)
			{
				Refresh();
			}
		}

		public override void Refresh()
		{
			bool snap = GrahamVRSettingsData.Turn == GrahamVRSettingsData.TurnMode.Snap;
			GrahamVRSettingsData.TurnMode turn = GrahamVRSettingsData.Turn;
			for (int i = 0; i < Keys.Length && i < values.Length; i++)
			{
				if (!(values[i] == null))
				{
					values[i].text = GrahamVRSettingsMenu.ValueOf(Keys[i]);
					bool active = Keys[i] == "snap" ? snap : (Keys[i] != "turnspeed" || turn == GrahamVRSettingsData.TurnMode.Smooth);
					values[i].alpha = active ? 1f : 0.35f;
				}
			}
			if (selfGoreValue != null && selfGore != null)
			{
				selfGoreValue.text = selfGore.On ? "On" : "Off";
			}
		}
	}
}
