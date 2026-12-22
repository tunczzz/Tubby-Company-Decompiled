using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	[DisallowMultipleComponent]
	[AddComponentMenu("Graham Company/Mod Menu Display")]
	public class GrahamVRModMenuDisplay : MonoBehaviour
	{
		public enum MenuKind
		{
			MiniSize = 0,
			SuperSize = 1,
			Size = 2,
			Mini = 3,
			Mod = 4,
			Super = 5,
			Xmas = 6,
			NewYear = 7,
			Seasonal = 8,
			Punch = 9
		}

		public enum Theme
		{
			Normal = 0,
			Christmas = 1,
			NewYear = 2,
			Seasonal = 3
		}

		[Serializable]
		public class Button
		{
			public string label;

			public string input;

			public string action;

			public Color color;
		}

		[Serializable]
		public class Row
		{
			public List<Button> buttons = new List<Button>();
		}

		[Header("Content")]
		public MenuKind kind = MenuKind.Mod;

		public string title = "Mod Menu";

		public string subtitle = "Only works in normal gamemode";

		public string footer = "=(T)=  TUBBY";

		public Color accent = new Color(0.72f, 0.35f, 1f, 1f);

		public Theme theme;

		public List<Row> rows = new List<Row>();

		[Header("Size")]
		public float width = 300f;

		public float unitSize = 0.0015f;

		[Header("Hand menu")]
		public bool interactive;

		public string handTag = "HandTag";

		public string buttonLayer = "Ignore Raycast";

		public bool showSizeReadout;

		[Header("Look (filled in by the spawner)")]
		public TMP_FontAsset font;

		public Material titleMaterial;

		public Material labelMaterial;

		public Sprite outlineSprite;

		public Sprite glowSprite;

		public Sprite radialSprite;

		public Sprite discSprite;

		public Sprite treeSprite;

		public Sprite candyCaneSprite;

		public Sprite fireworkSprite;

		public Sprite iciclesSprite;

		public Sprite snowflakeSprite;

		[SerializeField]
		[HideInInspector]
		private RectTransform board;

		private GrahamVRMenuSnow effects;

		[SerializeField]
		[HideInInspector]
		private List<GrahamVRMenuButton> pokeButtons = new List<GrahamVRMenuButton>();

		[SerializeField]
		[HideInInspector]
		private TextMeshProUGUI sizeReadout;

		private const float Pad = 18f;

		private const float TitleH = 34f;

		private const float SubtitleH = 14f;

		private const float RowH = 40f;

		private const float RowGap = 10f;

		private const float ColGap = 10f;

		private const float GlowReach = 10f;

		private const float Border = 1.5f;

		private const float InputW = 22f;

		private const float ReadoutH = 18f;

		private const float PressFront = 14f;

		private const float PressBack = 6f;

		private const float Frame = 13f;

		private const float Rail = 24f;

		private const float RailGap = 8f;

		private const float PlateH = 30f;

		private const float SSubH = 11f;

		private const float SRowH = 34f;

		private const float SRowGap = 9f;

		private const float Depth = 4f;

		private const int RowsPerPage = 8;

		private const float ZBack = 9f;

		private const float ZBody = 5f;

		private const float ZRail = -2f;

		private const float ZFrame = -4f;

		private const float ZButton = 2f;

		private const float ZButtonFace = -5f;

		private const float ZPlate = -7f;

		private const float ZCaps = -6f;

		private const float ZLights = -8f;

		private const float ZSnow = -9f;

		[SerializeField]
		[HideInInspector]
		private List<RectTransform> pages = new List<RectTransform>();

		[SerializeField]
		[HideInInspector]
		private GrahamVRMenuButton prevArrow;

		[SerializeField]
		[HideInInspector]
		private GrahamVRMenuButton nextArrow;

		[SerializeField]
		[HideInInspector]
		private TextMeshProUGUI pageBadge;

		private int page;

		private static readonly Color SeasonGold = new Color(1f, 0.8f, 0.3f, 1f);

		private static readonly Color SeasonGoldLight = new Color(1f, 0.95f, 0.65f, 1f);

		private static readonly Color SeasonGoldDark = new Color(0.55f, 0.36f, 0.07f, 1f);

		private static readonly Color SeasonRed = new Color(0.56f, 0.06f, 0.09f, 1f);

		private static readonly Color SeasonGreen = new Color(0.09f, 0.5f, 0.21f, 1f);

		private static readonly Color ChristmasRed = new Color(0.95f, 0.22f, 0.25f, 1f);

		private static readonly Color ChristmasGreen = new Color(0.25f, 0.85f, 0.38f, 1f);

		private static readonly Color ChristmasBlue = new Color(0.35f, 0.62f, 1f, 1f);

		private static readonly Color Gold = new Color(1f, 0.82f, 0.35f, 1f);

		private static readonly Color Silver = new Color(0.85f, 0.9f, 1f, 1f);

		private static readonly Color Magenta = new Color(1f, 0.38f, 0.82f, 1f);

		private static readonly Color Turquoise = new Color(0.3f, 0.92f, 1f, 1f);

		private static readonly Color IceWhite = new Color(0.85f, 0.95f, 1f, 1f);

		private static readonly Color IceBlue = new Color(0.45f, 0.82f, 1f, 1f);

		public IReadOnlyList<GrahamVRMenuButton> PokeButtons => pokeButtons;

		public TextMeshProUGUI SizeReadout => sizeReadout;

		public bool IsSizeMenu => IsSizeKind(kind);

		public float BoardHeight
		{
			get
			{
				if (!(board != null))
				{
					return 0f;
				}
				return board.sizeDelta.y * unitSize;
			}
		}

		public bool ManagedByMods { get; set; }

		public static bool IsSizeKind(MenuKind kind)
		{
			return (int)kind < 3;
		}

		private void Awake()
		{
			if (interactive && Application.isPlaying && !ManagedByMods)
			{
				gameObject.SetActive(false);
			}
		}

		private void Start()
		{
			if (prevArrow != null)
			{
				prevArrow.onPressed.AddListener(delegate
				{
					ShowPage(page - 1);
				});
			}
			if (nextArrow != null)
			{
				nextArrow.onPressed.AddListener(delegate
				{
					ShowPage(page + 1);
				});
			}
		}

		public void ShowPage(int index)
		{
			int count = pages.Count;
			if (count == 0)
			{
				return;
			}
			page = (index % count + count) % count;
			for (int i = 0; i < pages.Count; i++)
			{
				if (pages[i] != null)
				{
					pages[i].gameObject.SetActive(i == page);
				}
			}
			if (pageBadge != null)
			{
				pageBadge.text = (page + 1) + "/" + pages.Count;
			}
		}

		public void Build()
		{
			if (board != null)
			{
				if (Application.isPlaying)
				{
					UnityEngine.Object.Destroy(board.gameObject);
				}
				else
				{
					UnityEngine.Object.DestroyImmediate(board.gameObject);
				}
			}
			pokeButtons.Clear();
			pages.Clear();
			nextArrow = null;
			prevArrow = null;
			pageBadge = null;
			sizeReadout = null;
			effects = null;
			page = 0;
			if (font == null)
			{
				font = Resources.Load<TMP_FontAsset>("KodeMono-VariableFont_wght SDF");
			}
			if (theme != Theme.Normal)
			{
				BuildSeasonal();
			}
			else
			{
				BuildClassic();
			}
		}

		private void BuildClassic()
		{
			Theme t = theme;
			Color gold = Gold;
			string legend = BuildLegend();
			float rowsH = 0f;
			if (rows.Count >= 1)
			{
				rowsH = (float)rows.Count * RowH + (float)(rows.Count - 1) * RowGap;
			}
			float readoutH = showSizeReadout ? 30f : 0f;
			float legendH = string.IsNullOrEmpty(legend) ? 0f : 26f;
			float height = legendH + (rowsH + 97.5f + readoutH) + 37.5f;
			MakeCanvas(height);
			Image glow = Img("Glow", board, glowSprite, WithAlpha(accent, 0.25f));
			Sliced(glow, 1f);
			Stretch(glow.rectTransform, 24f);
			Img("Background", board, null, GrahamVRMenuTheme.Background);
			Image bloom = Img("Bloom", board, radialSprite, WithAlpha(accent, 0.1f));
			Place(bloom.rectTransform, new Vector2(0f, -60f), new Vector2(width * 1.1f, 160f));
			Image border = Img("Border", board, outlineSprite, WithAlpha(accent, 0.45f));
			Sliced(border, 4f / 3f);
			if (t == Theme.Christmas)
			{
				BuildFalling(height, false);
			}
			else if (t == Theme.NewYear)
			{
				BuildFalling(height, true);
				if (fireworkSprite != null)
				{
					Image firework = Img("Title Firework", board, fireworkSprite, WithAlpha(Gold, 0.22f));
					Place(firework.rectTransform, new Vector2(0f, -35f), new Vector2(150f, 150f));
				}
			}
			Image titleGlow = Img("Title Glow", board, radialSprite, WithAlpha(accent, 0.18f));
			Color bright = Color.Lerp(accent, Color.white, 0.25f);
			float w = width - 36f;
			Place(titleGlow.rectTransform, new Vector2(0f, -35f), new Vector2(w, 74.8f));
			TextMeshProUGUI titleText = Txt("Title", board, title, new Vector2(0f, -35f), new Vector2(w, 34f), 24f, bright, titleMaterial, true);
			titleText.characterSpacing = 4f;
			titleText.enableAutoSizing = true;
			titleText.fontSizeMin = 14f;
			titleText.fontSizeMax = 24f;
			if (t == Theme.Christmas)
			{
				titleText.color = Color.white;
				titleText.richText = true;
				titleText.text = AlternateColours(title, ChristmasRed, ChristmasGreen);
			}
			else if (t == Theme.NewYear)
			{
				titleText.color = Color.white;
				titleText.enableVertexGradient = true;
				titleText.colorGradient = new VertexGradient(Gold, Gold, Color.white, Color.white);
			}
			bool festive = t == Theme.Christmas || t == Theme.NewYear;
			Color dim = Color.Lerp(accent, Color.black, 0.45f);
			Color faint = Color.Lerp(accent, Color.black, 0.65f);
			TextMeshProUGUI subtitleText = Txt("Subtitle", board, (subtitle ?? "").ToUpperInvariant(), new Vector2(0f, -63f), new Vector2(w, 14f), 9.5f, festive ? gold : dim, null, false);
			subtitleText.characterSpacing = 8f;
			Line("Divider", board, new Vector2(0f, -82.75f), new Vector2(w, Border), WithAlpha(accent, 0.3f));
			float y = -97.5f;
			for (int i = 0; i < rows.Count; i++)
			{
				List<Button> buttons = rows[i].buttons;
				int n = buttons.Count;
				if (n >= 1)
				{
					float bw = (w - (float)(n - 1) * ColGap) / (float)n;
					for (int j = 0; j < buttons.Count; j++)
					{
						BuildClassicButton(buttons[j], new Vector2(bw * 0.5f - w * 0.5f + (bw + ColGap) * (float)j, y - 20f), new Vector2(bw, RowH));
					}
				}
				y += -50f;
			}
			if (rows.Count >= 1)
			{
				y += RowGap;
			}
			if (showSizeReadout)
			{
				y -= 12f;
				sizeReadout = Txt("Size Readout", board, "SIZE 1.00x", new Vector2(0f, y - 9f), new Vector2(w, ReadoutH), 14f, bright, labelMaterial, true);
				sizeReadout.characterSpacing = 8f;
				y -= ReadoutH;
			}
			if (!string.IsNullOrEmpty(legend))
			{
				y -= 12f;
				TextMeshProUGUI legendText = Txt("Legend", board, legend, new Vector2(0f, y - 7f), new Vector2(w, 14f), 9.5f, festive ? Color.Lerp(gold, Color.black, 0.35f) : dim, null, false);
				legendText.characterSpacing = 4f;
				y -= 14f;
			}
			TextMeshProUGUI footerText = Txt("Footer", board, footer, new Vector2(0f, y - 12f - 6f), new Vector2(w, 12f), 8.5f, festive ? gold : faint, null, false);
			footerText.characterSpacing = 10f;
			footerText.enableAutoSizing = true;
			footerText.fontSizeMax = footerText.fontSize;
			footerText.fontSizeMin = footerText.fontSize * 0.5f;
			if (t == Theme.Christmas)
			{
				BuildBorderLights(height, new Color[4] { ChristmasRed, ChristmasGreen, Gold, ChristmasBlue });
				BuildChristmasDecor(height);
			}
			else if (t == Theme.NewYear)
			{
				BuildBorderLights(height, new Color[4] { Gold, Silver, Magenta, Turquoise });
				BuildNewYearDecor(height);
			}
		}

		private void MakeCanvas(float height)
		{
			GameObject go = new GameObject("Board", typeof(RectTransform));
			go.layer = gameObject.layer;
			board = (RectTransform)go.transform;
			board.SetParent(transform, false);
			board.pivot = new Vector2(0.5f, 0f);
			board.sizeDelta = new Vector2(width, height);
			board.localScale = Vector3.one * unitSize;
			Canvas canvas = go.AddComponent<Canvas>();
			canvas.renderMode = RenderMode.WorldSpace;
			canvas.additionalShaderChannels |= AdditionalCanvasShaderChannels.TexCoord1 | AdditionalCanvasShaderChannels.Normal | AdditionalCanvasShaderChannels.Tangent;
			if (interactive)
			{
				Rigidbody body = go.AddComponent<Rigidbody>();
				body.isKinematic = true;
				body.useGravity = false;
			}
		}

		private void BuildClassicButton(Button button, Vector2 center, Vector2 size)
		{
			Color c = (button.color.a > 0f) ? new Color(button.color.r, button.color.g, button.color.b, 1f) : accent;
			RectTransform rt = Rect("Button " + button.label, board, center, size);
			Image glow = Img("Glow", rt, glowSprite, WithAlpha(c, 0.18f));
			Sliced(glow, 2.4f);
			Stretch(glow.rectTransform, GlowReach);
			Image fill = Img("Fill", rt, null, WithAlpha(c, 0.14f));
			Image border = Img("Border", rt, outlineSprite, WithAlpha(c, 0.95f));
			Sliced(border, 4f / 3f);
			bool noInput = string.IsNullOrWhiteSpace(button.input);
			string labelText = button.label ?? "";
			int length = labelText.Trim().Length;
			TextMeshProUGUI label = Txt("Label", rt, labelText, new Vector2(noInput ? 0f : -14f, 0f), new Vector2(size.x - 16f - (noInput ? 0f : 28f), size.y), (length == 1) ? 26f : 15f, Color.Lerp(c, Color.white, 0.25f), labelMaterial, true);
			label.characterSpacing = (length == 1) ? 0f : 2f;
			if (!noInput)
			{
				RectTransform input = Rect("Input", rt, new Vector2(size.x * 0.5f - 8f - 11f, 0f), new Vector2(InputW, 20f));
				Img("Fill", input, null, new Color(0f, 0f, 0f, 0.45f));
				Image inputBorder = Img("Border", input, outlineSprite, WithAlpha(c, 0.6f));
				Sliced(inputBorder, 2f);
				Txt("Text", input, button.input.Trim().ToUpperInvariant(), Vector2.zero, new Vector2(InputW, 20f), 11f, c, null, true);
			}
			if (interactive)
			{
				int layer = LayerMask.NameToLayer(buttonLayer);
				if (layer >= 0)
				{
					rt.gameObject.layer = layer;
				}
				GrahamVRMenuButton menuButton = rt.gameObject.AddComponent<GrahamVRMenuButton>();
				menuButton.HandTag = handTag;
				menuButton.style = GrahamVRMenuButton.Style.Primary;
				menuButton.Accent = c;
				menuButton.value = button.action;
				menuButton.label = label;
				menuButton.glow = glow;
				menuButton.fill = fill;
				menuButton.border = border;
				menuButton.SetLabelMaterials(label.fontSharedMaterial, label.fontSharedMaterial);
				BoxCollider box = rt.GetComponent<BoxCollider>();
				box.isTrigger = true;
				box.size = new Vector3(size.x, size.y, 20f);
				box.center = new Vector3(0f, 0f, -4f);
				menuButton.SnapVisuals();
				pokeButtons.Add(menuButton);
			}
		}

		private void BuildSeasonal()
		{
			int pageCount = Mathf.Max(1, Mathf.CeilToInt((float)rows.Count / 8f));
			int rowCount = rows.Count;
			string legend = BuildLegend();
			float rowsH = 0f;
			if (rowCount >= 1)
			{
				int shown = Mathf.Min(rowCount, RowsPerPage);
				rowsH = (float)shown * SRowH + (float)(shown - 1) * SRowGap;
			}
			float readoutH = showSizeReadout ? 26f : 0f;
			float w = width;
			float legendH = string.IsNullOrEmpty(legend) ? 0f : 20f;
			float height = legendH + (rowsH + 78f + Depth + readoutH) + 40f;
			MakeCanvas(height);
			RectTransform fx = Rect("Effects", board, Vector2.zero, Vector2.zero);
			effects = fx.gameObject.AddComponent<GrahamVRMenuSnow>();
			if (glowSprite != null)
			{
				Image shadow = Img("Shadow", board, glowSprite, new Color(0f, 0f, 0f, 0.55f));
				Sliced(shadow, 1.5f);
				Stretch(shadow.rectTransform, 16f);
				Z(shadow, 11f);
			}
			Image back = Img("Back", board, null, new Color(0.22f, 0.13f, 0.03f, 1f));
			Stretch(back.rectTransform, 2f);
			Z(back, ZBack);
			Image bodyEdge = Img("Body Edge", board, null, new Color(0.24f, 0.01f, 0.03f, 1f));
			Stretch(bodyEdge.rectTransform, -11f);
			Z(bodyEdge, ZBody);
			Image body = Img("Body", board, null, SeasonRed);
			Stretch(body.rectTransform, -15f);
			Z(body, ZBody);
			if (radialSprite != null)
			{
				Image bloom = Img("Bloom", board, radialSprite, new Color(1f, 0.4f, 0.35f, 0.2f));
				Place(bloom.rectTransform, new Vector2(0f, height * -0.45f), new Vector2(width * 0.95f, height * 0.85f));
				Z(bloom, ZBody);
			}
			Image frameShadow = Img("Frame Shadow Top", board, null, new Color(0f, 0f, 0f, 0.35f));
			float hw = w * 0.5f;
			float railX = hw - Frame - 4f - 12f;
			Place(frameShadow.rectTransform, new Vector2(0f, -17f), new Vector2(width - 26f, 6f));
			float innerW = w - 98f;
			Z(frameShadow, ZBody);
			for (int side = -1; side <= 1; side += 2)
			{
				BuildRail(side, railX * (float)side, -21f, 0f - (height - Frame - RailGap), pageCount > 1);
			}
			TextMeshProUGUI subtitleText = Txt("Subtitle", board, (subtitle ?? "").ToLowerInvariant(), new Vector2(0f, -62.5f), new Vector2(innerW, SSubH), 8f, new Color(1f, 0.88f, 0.6f, 1f), null, false);
			subtitleText.characterSpacing = 3f;
			Z(subtitleText, ZBody);
			for (int p = 0; p < pageCount; p++)
			{
				RectTransform pageRt = Rect("Page " + (p + 1), board, Vector2.zero, Vector2.zero);
				pageRt.anchorMax = new Vector2(0.5f, 1f);
				pageRt.anchorMin = new Vector2(0.5f, 1f);
				pages.Add(pageRt);
				float y = -78f;
				for (int r = p * RowsPerPage; r < Mathf.Min(rows.Count, (p + 1) * RowsPerPage); r++)
				{
					List<Button> buttons = rows[r].buttons;
					int n = buttons.Count;
					if (n >= 1)
					{
						float bw = (innerW - (float)(n - 1) * ColGap) / (float)n;
						for (int j = 0; j < buttons.Count; j++)
						{
							BuildSeasonButton(buttons[j], pageRt, new Vector2(bw * 0.5f - innerW * 0.5f + (bw + ColGap) * (float)j, y - 17f), new Vector2(bw, SRowH));
						}
					}
					y += -43f;
				}
				if (p != 0)
				{
					pageRt.gameObject.SetActive(false);
				}
			}
			float cy = -78f - (rowsH + Depth);
			if (showSizeReadout)
			{
				cy -= 8f;
				sizeReadout = Txt("Size Readout", board, "SIZE 1.00x", new Vector2(0f, cy - 9f), new Vector2(innerW, ReadoutH), 14f, SeasonGold, labelMaterial, true);
				sizeReadout.characterSpacing = 8f;
				Z(sizeReadout, ZBody);
				cy -= ReadoutH;
			}
			if (!string.IsNullOrEmpty(legend))
			{
				cy -= 8f;
				TextMeshProUGUI legendText = Txt("Legend", board, legend, new Vector2(0f, cy - 6f), new Vector2(innerW, 12f), 8.5f, new Color(1f, 0.88f, 0.6f, 1f), null, false);
				legendText.characterSpacing = 3f;
				Z(legendText, ZBody);
				cy -= 12f;
			}
			TextMeshProUGUI footerText = Txt("Footer", board, footer, new Vector2(0f, cy - 8f - 5.5f), new Vector2(innerW, 11f), 7.5f, SeasonGold, null, false);
			footerText.characterSpacing = 8f;
			footerText.enableAutoSizing = true;
			footerText.fontSizeMax = footerText.fontSize;
			footerText.fontSizeMin = footerText.fontSize * 0.5f;
			Z(footerText, ZBody);
			FrameBar("Frame Top", new Vector2(0f, -6.5f), new Vector2(width, Frame));
			FrameBar("Frame Bottom", new Vector2(0f, 6.5f - height), new Vector2(width, Frame));
			FrameBar("Frame Left", new Vector2(6.5f - hw, height * -0.5f), new Vector2(Frame, height - 26f + 2f));
			FrameBar("Frame Right", new Vector2(hw - 6.5f, height * -0.5f), new Vector2(Frame, height - 26f + 2f));
			float plateW = innerW - 40f - 6f;
			RectTransform plate = Rect("Title Plate", board, new Vector2(-23f, -38f), new Vector2(plateW, PlateH));
			Z(plate, ZPlate);
			Image plateShadow = Img("Shadow", plate, null, new Color(0f, 0f, 0f, 0.45f));
			Place(plateShadow.rectTransform, new Vector2(2f, -3f), new Vector2(plateW + 4f, 34f));
			Z(plateShadow, 12f);
			Bevel(plate, SeasonGold, SeasonGoldLight, SeasonGoldDark, 2.5f);
			Image plateFill = Img("Fill", plate, null, new Color(0.05f, 0.14f, 0.07f, 1f));
			Stretch(plateFill.rectTransform, -3.5f);
			Image innerShadow = Img("Inner Shadow", plate, null, new Color(0f, 0f, 0f, 0.4f));
			Place(innerShadow.rectTransform, new Vector2(0f, 9.5f), new Vector2(plateW - 7f, 4f));
			for (int side = -1; side <= 1; side += 2)
			{
				RectTransform cap = Rect("End Cap", plate, new Vector2((plateW * 0.5f + 1f) * (float)side, 0f), new Vector2(7f, 38f));
				Img("Rim", cap, null, SeasonGoldDark);
				RectTransform stripes = Img("Stripes", cap, null, Color.white).rectTransform;
				Stretch(stripes, -1f);
				stripes.gameObject.AddComponent<RectMask2D>();
				for (int k = -30; k < 30; k += 7)
				{
					Image stripe = Img("Stripe", stripes, null, new Color(0.88f, 0.1f, 0.14f, 1f));
					Place(stripe.rectTransform, new Vector2(0f, k), new Vector2(16f, 3f));
					stripe.rectTransform.localRotation = Quaternion.Euler(0f, 0f, 35f);
				}
			}
			TextMeshProUGUI titleShadow = Txt("Title Shadow", plate, (title ?? "").ToUpperInvariant(), new Vector2(1.2f, -1f), new Vector2(plateW - 18f, 24f), 20f, new Color(0f, 0f, 0f, 0.7f), null, true);
			TextMeshProUGUI titleText = Txt("Title", plate, (title ?? "").ToUpperInvariant(), new Vector2(0f, 0.5f), new Vector2(plateW - 18f, 24f), 20f, SeasonGold, titleMaterial, true);
			TextMeshProUGUI[] titles = new TextMeshProUGUI[2] { titleShadow, titleText };
			for (int i = 0; i < titles.Length; i++)
			{
				TextMeshProUGUI tmp = titles[i];
				tmp.characterSpacing = 3f;
				tmp.enableAutoSizing = true;
				tmp.fontSizeMin = 9f;
				tmp.fontSizeMax = 20f;
			}
			titleText.enableVertexGradient = true;
			titleText.color = Color.white;
			titleText.colorGradient = new VertexGradient(SeasonGoldLight, SeasonGoldLight, SeasonGold, SeasonGold);
			RectTransform badge = Rect("Page Badge", board, new Vector2(plateW * 0.5f + -23f + 6f + 20f, -38f), new Vector2(40f, 26f));
			Z(badge, ZPlate);
			Bevel(badge, SeasonGold, SeasonGoldLight, SeasonGoldDark, 2f);
			Image badgeFill = Img("Fill", badge, null, new Color(0.05f, 0.08f, 0.2f, 1f));
			Stretch(badgeFill.rectTransform, -3f);
			pageBadge = Txt("Text", badge, "1/" + pageCount, Vector2.zero, new Vector2(34f, 26f), 14f, Color.white, null, true);
			pageBadge.overflowMode = TextOverflowModes.Overflow;
			Vector2[] corners = new Vector2[4]
			{
				new Vector2(6.5f - hw, -6.5f),
				new Vector2(hw - 6.5f, -6.5f),
				new Vector2(6.5f - hw, 6.5f - height),
				new Vector2(hw - 6.5f, 6.5f - height)
			};
			for (int i = 0; i < corners.Length; i++)
			{
				RectTransform corner = Rect("Corner", board, corners[i], new Vector2(22f, 22f));
				Z(corner, ZCaps);
				Bevel(corner, SeasonGold, SeasonGoldLight, SeasonGoldDark, 2.5f);
				if (discSprite != null)
				{
					Image bolt = Img("Bolt", corner, discSprite, SeasonGoldDark);
					Place(bolt.rectTransform, new Vector2(0f, -0.5f), new Vector2(8f, 8f));
					Image shine = Img("Bolt Shine", corner, discSprite, SeasonGoldLight);
					Place(shine.rectTransform, new Vector2(-1f, 1f), new Vector2(4f, 4f));
				}
			}
			BuildSeasonDecor(height, -23f);
		}

		private static void Z(Component c, float z)
		{
			RectTransform rt = (RectTransform)c.transform;
			Vector3 p = rt.anchoredPosition3D;
			rt.anchoredPosition3D = new Vector3(p.x, p.y, z);
		}

		private void Bevel(RectTransform rt, Color face, Color light, Color dark, float edge)
		{
			Img("Rim", rt, null, dark);
			Image faceImg = Img("Face", rt, null, face);
			Stretch(faceImg.rectTransform, -1.2f);
			Image lightEdge = Img("Light Edge", rt, null, light);
			lightEdge.rectTransform.anchorMin = new Vector2(0f, 1f);
			lightEdge.rectTransform.anchorMax = new Vector2(1f, 1f);
			lightEdge.rectTransform.pivot = new Vector2(0.5f, 1f);
			lightEdge.rectTransform.offsetMin = new Vector2(1.2f, -1.2f - edge);
			lightEdge.rectTransform.offsetMax = new Vector2(-1.2f, -1.2f);
			Image darkEdge = Img("Dark Edge", rt, null, Color.Lerp(dark, face, 0.35f));
			darkEdge.rectTransform.anchorMin = Vector2.zero;
			darkEdge.rectTransform.anchorMax = new Vector2(1f, 0f);
			darkEdge.rectTransform.pivot = new Vector2(0.5f, 0f);
			darkEdge.rectTransform.offsetMin = new Vector2(1.2f, 1.2f);
			darkEdge.rectTransform.offsetMax = new Vector2(-1.2f, edge + 1.2f);
		}

		private void FrameBar(string objectName, Vector2 center, Vector2 size)
		{
			RectTransform rt = Rect(objectName, board, center, size);
			Z(rt, ZFrame);
			Bevel(rt, SeasonGold, SeasonGoldLight, SeasonGoldDark, 3f);
			Image groove = Img("Groove", rt, null, WithAlpha(SeasonGoldDark, 0.6f));
			Place(groove.rectTransform, Vector2.zero, (size.x > size.y) ? new Vector2(size.x - 8f, 1.5f) : new Vector2(1.5f, size.y - 8f));
		}

		private void BuildRail(int side, float x, float top, float bottom, bool turnsPages)
		{
			float railH = top - bottom;
			float centerY = (top + bottom) * 0.5f;
			RectTransform rail = Rect((side < 0) ? "Rail Left" : "Rail Right", board, new Vector2(x, centerY), new Vector2(Rail, railH));
			Z(rail, ZRail);
			Bevel(rail, SeasonGold, SeasonGoldLight, SeasonGoldDark, 2f);
			RectTransform stripes = Img("Stripes", rail, null, Color.white).rectTransform;
			Stretch(stripes, -4f);
			stripes.gameObject.AddComponent<RectMask2D>();
			for (float y = -24f - railH * 0.5f; y < railH * 0.5f + 24f; y += 15f)
			{
				Image stripe = Img("Stripe", stripes, null, new Color(0.88f, 0.1f, 0.14f, 1f));
				Place(stripe.rectTransform, new Vector2(0f, y), new Vector2(Rail * 2.2f, 6f));
				stripe.rectTransform.localRotation = Quaternion.Euler(0f, 0f, (float)side * 35f);
			}
			Image shine = Img("Shine", stripes, null, new Color(1f, 1f, 1f, 0.35f));
			Place(shine.rectTransform, new Vector2((float)(-side) * Rail * 0.18f, 0f), new Vector2(Rail * 0.18f, railH));
			Image shade = Img("Shade", stripes, null, new Color(0.25f, 0f, 0f, 0.35f));
			Place(shade.rectTransform, new Vector2((float)side * Rail * 0.3f, 0f), new Vector2(Rail * 0.3f, railH));
			RectTransform arrow = Rect((side < 0) ? "Arrow Prev" : "Arrow Next", board, new Vector2(x, centerY), new Vector2(34f, 34f));
			Z(arrow, ZPlate);
			RectTransform diamond = Rect("Diamond", arrow, Vector2.zero, new Vector2(26f, 26f));
			diamond.localRotation = Quaternion.Euler(0f, 0f, 45f);
			Bevel(diamond, SeasonGreen, new Color(0.45f, 0.85f, 0.5f, 1f), new Color(0.02f, 0.2f, 0.07f, 1f), 3f);
			Image rim = Img("Gold Rim", diamond, outlineSprite, SeasonGold);
			Sliced(rim, 1f);
			Image highlight = Img("Highlight", diamond, outlineSprite, new Color(1f, 1f, 1f, 0f));
			Sliced(highlight, 4f / 3f);
			TextMeshProUGUI chevron = Txt("Chevron", arrow, (side < 0) ? "<" : ">", new Vector2((float)side * 0.5f, 1f), new Vector2(34f, 34f), 20f, Color.white, null, true);
			chevron.overflowMode = TextOverflowModes.Overflow;
			if (!interactive || !turnsPages)
			{
				return;
			}
			int layer = LayerMask.NameToLayer(buttonLayer);
			if (layer >= 0)
			{
				arrow.gameObject.layer = layer;
			}
			GrahamVRMenuButton menuButton = arrow.gameObject.AddComponent<GrahamVRMenuButton>();
			menuButton.HandTag = handTag;
			menuButton.style = GrahamVRMenuButton.Style.Card;
			menuButton.Accent = Color.white;
			menuButton.label = chevron;
			menuButton.border = highlight;
			menuButton.SetLabelMaterials(chevron.fontSharedMaterial, chevron.fontSharedMaterial);
			BoxCollider box = arrow.GetComponent<BoxCollider>();
			box.isTrigger = true;
			box.size = new Vector3(34f, 34f, 20f);
			box.center = new Vector3(0f, 0f, -4f);
			menuButton.SnapVisuals();
			if (side < 0)
			{
				prevArrow = menuButton;
			}
			else
			{
				nextArrow = menuButton;
			}
		}

		private void BuildSeasonButton(Button button, Transform parent, Vector2 center, Vector2 size)
		{
			Color face = SeasonGreen;
			RectTransform rt = Rect("Button " + button.label, parent, center, size);
			Z(rt, ZButton);
			Image side = Img("Side", rt, null, new Color(0.02f, 0.2f, 0.07f, 1f));
			Place(side.rectTransform, new Vector2(0f, -Depth), size);
			Image dropShadow = Img("Drop Shadow", rt, null, new Color(0f, 0f, 0f, 0.35f));
			Place(dropShadow.rectTransform, new Vector2(2f, -6.5f), size);
			RectTransform faceRt = Rect("Face", rt, Vector2.zero, size);
			Z(faceRt, ZButtonFace);
			Bevel(faceRt, face, new Color(0.45f, 0.85f, 0.5f, 1f), new Color(0.02f, 0.2f, 0.07f, 1f), 3f);
			Image shine = Img("Shine", faceRt, null, new Color(1f, 1f, 1f, 0.12f));
			Place(shine.rectTransform, new Vector2(0f, size.y * 0.22f), new Vector2(size.x - 6f, size.y * 0.38f));
			Image rim = Img("Gold Rim", faceRt, outlineSprite, WithAlpha(SeasonGold, 0.85f));
			Sliced(rim, 4f / 3f);
			Image fill = Img("Fill", faceRt, null, new Color(1f, 1f, 1f, 0f));
			bool noInput = string.IsNullOrWhiteSpace(button.input);
			string labelText = button.label ?? "";
			int length = labelText.Trim().Length;
			float maxSize = (length == 1) ? 24f : 14f;
			float labelX = noInput ? 0f : -14f;
			float labelW = size.x - 14f - (noInput ? 0f : 28f);
			TextMeshProUGUI labelShadow = Txt("Label Shadow", faceRt, labelText, new Vector2(labelX + 1.2f, -1.5f), new Vector2(labelW, size.y), maxSize, new Color(0f, 0.08f, 0.02f, 0.75f), null, true);
			TextMeshProUGUI label = Txt("Label", faceRt, labelText, new Vector2(labelX, 0f), new Vector2(labelW, size.y), maxSize, Color.white, null, true);
			TextMeshProUGUI[] labels = new TextMeshProUGUI[2] { labelShadow, label };
			for (int i = 0; i < labels.Length; i++)
			{
				TextMeshProUGUI tmp = labels[i];
				tmp.characterSpacing = (length == 1) ? 0f : 1f;
				tmp.enableAutoSizing = true;
				tmp.fontSizeMin = 8f;
				tmp.fontSizeMax = maxSize;
			}
			if (!noInput)
			{
				RectTransform input = Rect("Input", faceRt, new Vector2(size.x * 0.5f - 7f - 11f, 0f), new Vector2(InputW, 20f));
				Img("Fill", input, null, new Color(0f, 0.1f, 0.03f, 0.55f));
				Image inputBorder = Img("Border", input, outlineSprite, WithAlpha(SeasonGold, 0.7f));
				Sliced(inputBorder, 2f);
				Txt("Text", input, button.input.Trim().ToUpperInvariant(), Vector2.zero, new Vector2(InputW, 20f), 10f, SeasonGoldLight, null, true);
			}
			if (interactive)
			{
				int layer = LayerMask.NameToLayer(buttonLayer);
				if (layer >= 0)
				{
					rt.gameObject.layer = layer;
				}
				GrahamVRMenuButton menuButton = rt.gameObject.AddComponent<GrahamVRMenuButton>();
				menuButton.HandTag = handTag;
				menuButton.style = GrahamVRMenuButton.Style.Primary;
				menuButton.Accent = Color.Lerp(face, Color.white, 0.75f);
				menuButton.value = button.action;
				menuButton.label = label;
				menuButton.fill = fill;
				menuButton.SetLabelMaterials(label.fontSharedMaterial, label.fontSharedMaterial);
				BoxCollider box = rt.GetComponent<BoxCollider>();
				box.isTrigger = true;
				box.size = new Vector3(size.x, size.y + Depth, 20f);
				box.center = new Vector3(0f, -2f, -9f);
				menuButton.SnapVisuals();
				pokeButtons.Add(menuButton);
			}
		}

		private void BuildSeasonDecor(float height, float plateX)
		{
			float w = width;
			BuildBorderLights(height, new Color[4]
			{
				new Color(0.95f, 0.15f, 0.18f, 1f),
				new Color(0.2f, 0.85f, 0.35f, 1f),
				new Color(1f, 0.85f, 0.25f, 1f),
				new Color(0.3f, 0.55f, 1f, 1f)
			});
			Transform lights = board.Find("Lights");
			if (lights != null)
			{
				Z(lights, ZLights);
			}
			int count = Mathf.Max(1, Mathf.FloorToInt((width - 6f) / 26f));
			float hw = w * 0.5f;
			for (int i = 0; i < count; i++)
			{
				Image icicle = Decor("Icicles", iciclesSprite, new Vector2((float)(1 - count) * 26f * 0.5f + (float)i * 26f, -13f - height + 5f), ((float)(i * 7 % 5) * 0.3f * 0.25f + 0.85f) * 26f, i % 2 == 0);
				if (icicle != null)
				{
					Z(icicle, ZFrame);
				}
			}
			RectTransform cap = Rect("Snow Cap", board, Vector2.zero, Vector2.zero);
			cap.anchorMax = new Vector2(0.5f, 1f);
			cap.anchorMin = new Vector2(0.5f, 1f);
			Z(cap, ZSnow);
			System.Random rng = new System.Random(1225);
			Image snow = Img("Snow", cap, null, new Color(0.96f, 0.98f, 1f, 1f));
			Place(snow.rectTransform, new Vector2(0f, 1f), new Vector2(width + 10f, 8f));
			if (!(discSprite != null))
			{
				return;
			}
			List<Vector3> bumps = new List<Vector3>();
			for (float x = -4f - hw; x <= hw + 4f; x += (float)rng.NextDouble() * 6f + 9f)
			{
				double a = rng.NextDouble();
				double b = rng.NextDouble();
				bumps.Add(new Vector3(x, (float)a * 3f + 2f, (float)b * 12f + 10f));
			}
			foreach (Vector3 bump in bumps)
			{
				Image shade = Img("Snow Shade", cap, discSprite, new Color(0.7f, 0.82f, 0.95f, 1f));
				Place(shade.rectTransform, new Vector2(bump.x, bump.y - 2f), new Vector2(bump.z * 1.4f, bump.z));
			}
			foreach (Vector3 bump2 in bumps)
			{
				Image lump = Img("Snow", cap, discSprite, new Color(0.97f, 0.99f, 1f, 1f));
				Place(lump.rectTransform, new Vector2(bump2.x, bump2.y), new Vector2(bump2.z * 1.35f, bump2.z * 0.92f));
			}
			for (int s = -1; s <= 1; s += 2)
			{
				Image leaf = Img("Holly Leaf", cap, discSprite, new Color(0.1f, 0.48f, 0.18f, 1f));
				Place(leaf.rectTransform, new Vector2((float)s * 11f + plateX, 10f), new Vector2(24f, 10f));
				leaf.rectTransform.localRotation = Quaternion.Euler(0f, 0f, (float)s * -25f);
				Image vein = Img("Vein", leaf.rectTransform, null, new Color(0.3f, 0.7f, 0.35f, 1f));
				Place(vein.rectTransform, Vector2.zero, new Vector2(18f, 1.2f));
			}
			Vector2[] berries = new Vector2[3]
			{
				new Vector2(-3.5f, 7f),
				new Vector2(3.5f, 7f),
				new Vector2(0f, 12f)
			};
			for (int j = 0; j < berries.Length; j++)
			{
				Vector2 berry = berries[j];
				Image berryImg = Img("Holly Berry", cap, discSprite, new Color(0.8f, 0.04f, 0.09f, 1f));
				float bx = berry.x + plateX;
				Place(berryImg.rectTransform, new Vector2(bx, berry.y), new Vector2(7.5f, 7.5f));
				Image glint = Img("Glint", cap, discSprite, new Color(1f, 0.7f, 0.7f, 1f));
				Place(glint.rectTransform, new Vector2(bx + -1.3f, berry.y + 1.3f), new Vector2(2.2f, 2.2f));
			}
		}

		private string BuildLegend()
		{
			List<string> keys = new List<string>();
			foreach (Row row in rows)
			{
				foreach (Button button in row.buttons)
				{
					string key = (button.input ?? "").Trim().ToUpperInvariant();
					if (key.Length >= 1 && !keys.Contains(key))
					{
						keys.Add(key);
					}
				}
			}
			List<string> parts = new List<string>();
			foreach (string key2 in keys)
			{
				switch (key2)
				{
				case "G":
					parts.Add("G = hold grip");
					break;
				case "A":
				case "B":
				case "X":
				case "Y":
					parts.Add(key2 + " = hold " + key2);
					break;
				case "SZ":
					parts.Add("SZ = size");
					break;
				case "T":
					parts.Add("T = toggle");
					break;
				default:
					parts.Add(key2);
					break;
				}
			}
			return string.Join("   ", parts);
		}

		private void BuildFalling(float height, bool confetti)
		{
			RectTransform layer = Rect(confetti ? "Confetti" : "Snow", board, Vector2.zero, Vector2.zero);
			Stretch(layer, 0f);
			effects = layer.gameObject.AddComponent<GrahamVRMenuSnow>();
			Color[] colours = new Color[5] { Gold, Silver, Magenta, Turquoise, ChristmasRed };
			System.Random rng = new System.Random(confetti ? 2027 : 1225);
			int count = confetti ? 30 : 40;
			for (int i = 0; i < count; i++)
			{
				Image piece;
				float w;
				float h;
				if (confetti)
				{
					Color c = colours[i % colours.Length];
					piece = Img("Piece", layer, null, WithAlpha(c, 0.85f));
					w = 2.5f;
					h = (float)rng.NextDouble() * 3f + 5f;
				}
				else
				{
					float s = (float)rng.NextDouble() * 4f + 2.5f;
					piece = Img("Flake", layer, discSprite, new Color(1f, 1f, 1f, (float)rng.NextDouble() * 0.45f + 0.35f));
					w = s;
					h = s;
				}
				RectTransform rt = piece.rectTransform;
				rt.anchorMax = Vector2.zero;
				rt.anchorMin = Vector2.zero;
				rt.pivot = new Vector2(0.5f, 0.5f);
				rt.sizeDelta = new Vector2(w, h);
				float px = (float)rng.NextDouble();
				float py = (float)rng.NextDouble();
				rt.anchoredPosition = new Vector2(width * px, py * height);
				rt.localRotation = Quaternion.Euler(0f, 0f, (float)rng.NextDouble() * 360f);
				float speed;
				float spin;
				if (confetti)
				{
					speed = (float)rng.NextDouble() * 12f + 10f;
					spin = ((float)rng.NextDouble() - 0.5f) * 360f;
				}
				else
				{
					speed = (float)rng.NextDouble() * 14f + 6f;
					spin = 0f;
				}
				effects.Add(rt, speed, spin);
			}
		}

		private void BuildBorderLights(float height, Color[] colours)
		{
			float hw = width * 0.5f;
			List<Vector2> points = new List<Vector2>();
			int nx = Mathf.Max(2, Mathf.RoundToInt(width / 20f));
			int ny = Mathf.Max(2, Mathf.RoundToInt(height / 20f));
			for (int i = 0; i < nx; i++)
			{
				points.Add(new Vector2(width * (float)i / (float)nx - hw, 0f));
				points.Add(new Vector2(hw - width * (float)i / (float)nx, 0f - height));
			}
			for (int j = 0; j < ny; j++)
			{
				float y = (0f - height) * (float)j / (float)ny;
				points.Add(new Vector2(hw, y));
				points.Add(new Vector2(0f - hw, 0f - height - y));
			}
			RectTransform lights = Rect("Lights", board, Vector2.zero, Vector2.zero);
			Stretch(lights, 0f);
			for (int k = 0; k < points.Count; k++)
			{
				Color c = colours[k % colours.Length];
				RectTransform light = Rect("Light", lights, Vector2.zero, new Vector2(7f, 7f));
				light.anchorMax = new Vector2(0.5f, 1f);
				light.anchorMin = new Vector2(0.5f, 1f);
				light.anchoredPosition = points[k];
				Image halo = Img("Halo", light, radialSprite, WithAlpha(c, 0.45f));
				Place(halo.rectTransform, Vector2.zero, new Vector2(22f, 22f));
				Image bulb = Img("Bulb", light, discSprite, c);
				if (effects != null)
				{
					effects.AddLight(bulb);
				}
			}
		}

		private void BuildChristmasDecor(float height)
		{
			float hw = width * 0.5f;
			Decor("Tree", treeSprite, new Vector2(4f - hw, 14f), 52f, false);
			Decor("Tree", treeSprite, new Vector2(hw + -4f, 14f), 52f, false);
			Decor("Small Tree", treeSprite, new Vector2(46f - hw, 8f - height), 30f, false);
			Decor("Small Tree", treeSprite, new Vector2(hw + -46f, 8f - height), 30f, false);
			Decor("Candy Cane", candyCaneSprite, new Vector2(-2f - hw, 14f - height), 40f, false);
			Decor("Candy Cane", candyCaneSprite, new Vector2(hw + 2f, 14f - height), 40f, true);
			Decor("Candy Cane", candyCaneSprite, new Vector2(-8f - hw, height * -0.5f), 32f, false);
			Decor("Candy Cane", candyCaneSprite, new Vector2(hw + 8f, height * -0.5f), 32f, true);
		}

		private void BuildNewYearDecor(float height)
		{
			float w = width;
			Decor("Firework", fireworkSprite, new Vector2(6f - w * 0.5f, 10f), 70f, false, Gold);
			Decor("Firework", fireworkSprite, new Vector2(w * 0.5f + -6f, 10f), 70f, false, Magenta);
			Decor("Firework", fireworkSprite, new Vector2(30f - w * 0.5f, 14f - height), 40f, false, Turquoise);
			Decor("Firework", fireworkSprite, new Vector2(w * 0.5f + -30f, 14f - height), 40f, false, Silver);
		}

		private void BuildWinterDecor(float height)
		{
			float w = width;
			int count = Mathf.Max(1, Mathf.FloorToInt((w - 10f) / 30f));
			float hw = w * 0.5f;
			for (int i = 0; i < count; i++)
			{
				float x = (float)(1 - count) * 30f * 0.5f + (float)i * 30f;
				Decor("Icicles", iciclesSprite, new Vector2(x, -11f), 30f, i % 2 == 1);
				Decor("Icicles", iciclesSprite, new Vector2(x, -15f - height + 4f), 30f, i % 2 == 0);
			}
			Vector2[] corners = new Vector2[4]
			{
				new Vector2(0f - hw, 0f),
				new Vector2(hw, 0f),
				new Vector2(0f - hw, 0f - height),
				new Vector2(hw, 0f - height)
			};
			for (int j = 0; j < corners.Length; j++)
			{
				Image flake = Decor("Snowflake", snowflakeSprite, corners[j], 46f, false, (j % 2 == 1) ? IceBlue : IceWhite);
				if (flake != null && effects != null)
				{
					effects.AddSpinner(flake.rectTransform, (j % 2 == 1) ? -20f : 20f);
				}
			}
		}

		private static string AlternateColours(string text, Color first, Color second)
		{
			string a = ColorUtility.ToHtmlStringRGB(first);
			string b = ColorUtility.ToHtmlStringRGB(second);
			System.Text.StringBuilder sb = new System.Text.StringBuilder();
			text = text ?? "";
			int n = 0;
			for (int i = 0; i < text.Length; i++)
			{
				char c = text[i];
				if (char.IsWhiteSpace(c))
				{
					sb.Append(c);
					continue;
				}
				string s = (c == '<') ? "&lt;" : ((c == '>') ? "&gt;" : c.ToString());
				sb.Append("<color=#").Append((n % 2 == 0) ? a : b).Append('>')
					.Append(s)
					.Append("</color>");
				n++;
			}
			return sb.ToString();
		}

		private Image Decor(string objectName, Sprite sprite, Vector2 center, float size, bool mirror, Color tint = default(Color))
		{
			if (sprite == null)
			{
				return null;
			}
			if (tint.a <= 0f)
			{
				tint = Color.white;
			}
			Image img = Img(objectName, board, sprite, tint);
			img.preserveAspect = true;
			Place(img.rectTransform, center, new Vector2(size, size));
			if (mirror)
			{
				img.rectTransform.localScale = new Vector3(-1f, 1f, 1f);
			}
			return img;
		}

		private RectTransform Rect(string objectName, Transform parent, Vector2 center, Vector2 size)
		{
			GameObject go = new GameObject(objectName, typeof(RectTransform));
			go.layer = gameObject.layer;
			RectTransform rt = (RectTransform)go.transform;
			rt.SetParent(parent, false);
			Place(rt, center, size);
			return rt;
		}

		private static void Place(RectTransform rt, Vector2 center, Vector2 size)
		{
			float anchorY = 0.5f;
			if (rt.parent != null)
			{
				anchorY = (rt.parent.GetComponent<Canvas>() != null) ? 1f : 0.5f;
			}
			rt.anchorMax = new Vector2(0.5f, anchorY);
			rt.anchorMin = new Vector2(0.5f, anchorY);
			rt.pivot = new Vector2(0.5f, 0.5f);
			rt.anchoredPosition = center;
			rt.sizeDelta = size;
		}

		private static void Stretch(RectTransform rt, float outset)
		{
			rt.anchorMin = Vector2.zero;
			rt.anchorMax = Vector2.one;
			rt.pivot = new Vector2(0.5f, 0.5f);
			rt.offsetMin = new Vector2(0f - outset, 0f - outset);
			rt.offsetMax = new Vector2(outset, outset);
		}

		private Image Img(string objectName, Transform parent, Sprite sprite, Color colour)
		{
			RectTransform rt = Rect(objectName, parent, Vector2.zero, Vector2.zero);
			Stretch(rt, 0f);
			Image img = rt.gameObject.AddComponent<Image>();
			img.sprite = sprite;
			img.color = colour;
			img.raycastTarget = false;
			return img;
		}

		private Image Line(string objectName, Transform parent, Vector2 center, Vector2 size, Color colour)
		{
			Image img = Img(objectName, parent, null, colour);
			Place(img.rectTransform, center, size);
			return img;
		}

		private TextMeshProUGUI Txt(string objectName, Transform parent, string value, Vector2 center, Vector2 size, float fontSize, Color colour, Material material, bool bold)
		{
			RectTransform rt = Rect(objectName, parent, center, size);
			TextMeshProUGUI t = rt.gameObject.AddComponent<TextMeshProUGUI>();
			t.font = font;
			t.fontSharedMaterial = (material != null) ? material : font.material;
			t.text = value;
			t.fontSize = fontSize;
			t.color = colour;
			t.alignment = TextAlignmentOptions.Center;
			t.fontStyle = bold ? FontStyles.Bold : FontStyles.Normal;
			t.textWrappingMode = TextWrappingModes.NoWrap;
			t.overflowMode = TextOverflowModes.Ellipsis;
			t.richText = false;
			t.raycastTarget = false;
			return t;
		}

		private static void Sliced(Image image, float pixelsPerUnitMultiplier)
		{
			image.type = Image.Type.Sliced;
			image.fillCenter = true;
			image.pixelsPerUnitMultiplier = pixelsPerUnitMultiplier;
		}

		private static Color WithAlpha(Color c, float a)
		{
			c.a = a;
			return c;
		}
	}
}
