using System;
using UnityEngine;

namespace GrahamVR.Admin
{
	[Serializable]
	public class GrahamVRAdminStyle
	{
		[Header("Window")]
		public Color windowBg = new Color(0.0627451f, 0.0627451f, 0.07450981f, 0.96862745f);

		public Color sidebarBg = new Color(0.08627451f, 0.08627451f, 0.101960786f, 1f);

		public Color cardBg = new Color(0.09019608f, 0.09019608f, 0.105882354f, 1f);

		public Color cardBorder = new Color(0.1254902f, 0.1254902f, 0.14901961f, 1f);

		public Color titleBg = new Color(0.11764706f, 0.101960786f, 0.20392157f, 0.9607843f);

		public Color statusBg = new Color(0.050980393f, 0.050980393f, 0.0627451f, 0.9019608f);

		public Color border = new Color(0.14901961f, 0.14901961f, 0.1764706f, 1f);

		public Color separator = new Color(0.12941177f, 0.12941177f, 0.15294118f, 1f);

		public Color shadow = new Color(0f, 0f, 0f, 0.5882353f);

		[Header("Text")]
		public Color text = new Color(0.9254902f, 0.9254902f, 0.94509804f, 1f);

		public Color textDim = new Color(0.54509807f, 0.54509807f, 0.58431375f, 1f);

		public Color textMuted = new Color(0.36078432f, 0.36078432f, 0.4f, 1f);

		public Color good = new Color(0.27450982f, 0.8392157f, 0.54901963f, 1f);

		public Color warning = new Color(0.9607843f, 0.7176471f, 0.2901961f, 1f);

		public Color error = new Color(1f, 0.3529412f, 0.4f, 1f);

		[Header("Widgets")]
		public Color frameBg = new Color(0.11764706f, 0.11764706f, 0.13725491f, 1f);

		public Color frameBgHovered = new Color(0.14117648f, 0.14117648f, 0.16470589f, 1f);

		public Color frameBgActive = new Color(0.16470589f, 0.16470589f, 0.19607843f, 1f);

		public Color fieldBorder = new Color(0.17254902f, 0.17254902f, 0.20392157f, 1f);

		public Color button = new Color(0.1254902f, 0.1254902f, 0.14901961f, 1f);

		public Color buttonHovered = new Color(0.16078432f, 0.16078432f, 0.1882353f, 1f);

		public Color buttonActive = new Color(0.22745098f, 0.19607843f, 0.4392157f, 1f);

		public Color header = new Color(0.13333334f, 0.13333334f, 0.15686275f, 1f);

		public Color headerHovered = new Color(0.10980392f, 0.10980392f, 0.12941177f, 1f);

		public Color headerActive = new Color(0.15686275f, 0.15686275f, 0.1882353f, 1f);

		public Color accent = new Color(0.42352942f, 0.36078432f, 1f, 1f);

		public Color accentBright = new Color(0.5882353f, 0.5411765f, 1f, 1f);

		public Color accentDark = new Color(0.32156864f, 0.2509804f, 0.9411765f, 1f);

		public Color track = new Color(0.16470589f, 0.16470589f, 0.19607843f, 1f);

		public Color knob = new Color(1f, 1f, 1f, 1f);

		public Color icon = new Color(0.4392157f, 0.4392157f, 0.47843137f, 1f);

		public Color scrollbarBg = new Color(1f, 1f, 1f, 0.023529412f);

		public Color scrollbarGrab = new Color(0.23529412f, 0.23529412f, 0.27450982f, 1f);

		public Color scrollbarGrabHovered = new Color(0.32941177f, 0.32941177f, 0.3764706f, 1f);

		public Color plot = new Color(0.49019608f, 0.42745098f, 1f, 1f);

		public Color popupBg = new Color(0.09411765f, 0.09411765f, 0.11372549f, 0.9882353f);

		public Color childBg = new Color(0.06666667f, 0.06666667f, 0.078431375f, 1f);

		[Header("Effects")]
		public Color particle = new Color(0.54901963f, 0.47058824f, 1f, 0.11764706f);

		public Color pointerRay = new Color(0.6666667f, 0.627451f, 1f, 0.8627451f);

		public Color cursor = new Color(1f, 1f, 1f, 1f);

		[Header("Metrics")]
		public float fontSize = 13.5f;

		public float smallFontSize = 12f;

		public float titleFontSize = 17f;

		public Vector2 windowPadding = new Vector2(14f, 12f);

		public Vector2 framePadding = new Vector2(10f, 7f);

		public Vector2 itemSpacing = new Vector2(8f, 6f);

		[Range(0.3f, 0.7f)]
		public float itemWidthFraction = 0.5f;

		public float indent = 14f;

		public float rowHeight = 38f;

		public float controlHeight = 28f;

		public float scrollbarSize = 4f;

		public float grabMinSize = 14f;

		public float windowRadius = 16f;

		public float cardRadius = 12f;

		public float controlRadius = 8f;

		public Vector2 cardPadding = new Vector2(14f, 4f);

		public float titleBarHeight = 38f;

		public float statusBarHeight;

		public float sidebarWidth = 190f;
	}
}
