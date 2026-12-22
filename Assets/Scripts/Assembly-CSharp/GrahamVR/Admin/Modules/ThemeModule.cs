using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class ThemeModule : GrahamVRAdminModule
	{
		private const string PrefsKey = "GrahamAdminPanel.theme";

		private static readonly string[] Names = new string[7] { "Inspector colours", "Purple", "Classic blue", "Mint", "Crimson", "Amber", "RGB cycle" };

		private static readonly float[] Hues = new float[7] { -1f, 0.75f, 0.6f, 0.44f, 0.97f, 0.09f, -2f };

		private string original;

		private int theme;

		private float cycleSpeed = 0.04f;

		public override string Tab => "Settings";

		public override string Name => "Theme";

		public override int Order => 5;

		protected override void OnInit()
		{
			original = JsonUtility.ToJson(base.Panel.style);
			theme = Mathf.Clamp(PlayerPrefs.GetInt("GrahamAdminPanel.theme", 0), 0, Names.Length - 1);
			Apply();
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Dropdown("Accent##theme", ref theme, Names))
			{
				PlayerPrefs.SetInt("GrahamAdminPanel.theme", theme);
				Apply();
			}
			if (Hues[theme] < -1.5f)
			{
				gui.Slider("Cycle speed##theme", ref cycleSpeed, 0.01f, 0.3f, 2);
			}
		}

		public override void OnPanelOpened()
		{
			base.Ticking = Hues[theme] < -1.5f;
		}

		public override void OnPanelClosed()
		{
			base.Ticking = false;
		}

		public override void OnUpdate()
		{
			if (base.Panel.IsOpen)
			{
				Tint(base.Panel.style, Mathf.Repeat(Time.unscaledTime * cycleSpeed, 1f));
			}
		}

		public override void OnShutdown()
		{
			base.Ticking = false;
		}

		private void Apply()
		{
			float num = Hues[theme];
			if (num < -1.5f)
			{
				base.Ticking = base.Panel.IsOpen;
				return;
			}
			base.Ticking = false;
			if (num < 0f)
			{
				JsonUtility.FromJsonOverwrite(original, base.Panel.style);
			}
			else
			{
				Tint(base.Panel.style, num);
			}
		}

		private static void Tint(GrahamVRAdminStyle s, float h)
		{
			s.accent = Hsv(h, 0.64f, 1f, 1f);
			s.accentBright = Hsv(h, 0.46f, 1f, 1f);
			s.accentDark = Hsv(h, 0.73f, 0.94f, 1f);
			s.buttonActive = Hsv(h, 0.55f, 0.44f, 1f);
			s.titleBg = Hsv(h, 0.5f, 0.2f, 0.96f);
			s.plot = Hsv(h, 0.57f, 1f, 1f);
			s.particle = Hsv(h, 0.53f, 1f, 0.12f);
			s.pointerRay = Hsv(h, 0.37f, 1f, 0.86f);
		}

		private static Color Hsv(float h, float s, float v, float a)
		{
			Color result = Color.HSVToRGB(h, s, v, hdr: true);
			result.a = a;
			return result;
		}
	}
}
