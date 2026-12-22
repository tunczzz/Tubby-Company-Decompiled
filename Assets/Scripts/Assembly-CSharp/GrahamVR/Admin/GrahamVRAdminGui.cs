using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminGui
	{
		private struct AnimSlot
		{
			public float value;

			public int frame;
		}

		private struct Region
		{
			public Rect prevClip;

			public bool prevClipOn;

			public float startY;
		}

		private struct ChildFrame
		{
			public int id;

			public Rect rect;

			public Rect prevClip;

			public bool prevClipOn;

			public float contentX;

			public float contentWidth;

			public float cursorY;

			public float indentX;

			public float prevX;

			public float prevY;

			public float prevW;

			public float prevH;

			public float startY;

			public float padY;

			public float scroll;

			public bool lastRowControl;
		}

		internal struct StateMark
		{
			public int idDepth;

			public int childDepth;

			public int disabledCount;

			public int disabledDepth;

			public float indentX;
		}

		private const int MaxPopupRows = 8;

		private const float ScrollSpeed = 520f;

		private const int OnSalt = 1374772973;

		private const int PressSalt = 731459039;

		private const int ValueSalt = 1779033703;

		private const int OpenSalt = 1013904242;

		public readonly GrahamVRAdminText Fmt;

		private readonly GrahamVRAdminText labelBuf;

		private readonly GrahamVRAdminText valueBuf;

		private readonly int[] idStack;

		private readonly bool[] disabledStack;

		private readonly ChildFrame[] children;

		private readonly Dictionary<int, float> scrolls;

		private readonly Dictionary<int, float> scrollTargets;

		private readonly Dictionary<int, bool> openStates;

		private readonly Dictionary<int, AnimSlot> anims;

		private readonly List<int> staleAnims;

		internal GrahamVRAdminDrawList DL;

		internal GrahamVRAdminStyle Style;

		internal Vector2 Mouse;

		internal bool MouseValid;

		internal bool MouseInWindow;

		internal bool MouseDown;

		internal bool MouseClicked;

		internal float ScrollInput;

		internal int Nudge;

		internal float Time;

		internal float DeltaTime;

		internal bool AnimationsEnabled;

		internal Rect BlockRect;

		internal bool BlockActive;

		internal bool Overlay;

		internal float BaseAlpha;

		internal int Frame;

		internal Color32 cText;

		internal Color32 cTextDim;

		internal Color32 cTextMuted;

		internal Color32 cFrame;

		internal Color32 cFrameHovered;

		internal Color32 cFrameActive;

		internal Color32 cFieldBorder;

		internal Color32 cButton;

		internal Color32 cButtonHovered;

		internal Color32 cButtonActive;

		internal Color32 cHeader;

		internal Color32 cHeaderHovered;

		internal Color32 cHeaderActive;

		internal Color32 cAccent;

		internal Color32 cAccentBright;

		internal Color32 cAccentDark;

		internal Color32 cTrack;

		internal Color32 cKnob;

		internal Color32 cIcon;

		internal Color32 cSeparator;

		internal Color32 cBorder;

		internal Color32 cScrollBg;

		internal Color32 cScrollGrab;

		internal Color32 cScrollGrabHovered;

		internal Color32 cPlot;

		internal Color32 cPopupBg;

		internal Color32 cChildBg;

		internal Color32 cGood;

		internal Color32 cWarning;

		internal Color32 cError;

		internal Color32 cShadow;

		internal Color32 cCardBg;

		internal Color32 cCardBorder;

		internal Color32 cWindowBg;

		internal Color32 cSidebarBg;

		internal Color32 cWhite;

		private int idDepth;

		private int disabledDepth;

		private int disabledCount;

		private int childDepth;

		private Rect windowRect;

		private float contentX;

		private float contentWidth;

		private float cursorY;

		private float indentX;

		private float prevX;

		private float prevY;

		private float prevW;

		private float prevH;

		private bool sameLine;

		private float sameLineSpacing;

		private bool lastRowControl;

		private bool scrollConsumed;

		private float scrollGrabOffset;

		private Region region;

		private int popupId;

		private bool popupSeen;

		private string[] popupOptions;

		private int popupCount;

		private int popupSelected;

		private Rect popupAnchor;

		private Rect popupRect;

		private Rect popupRectPrev;

		private float popupScroll;

		private int popupResultId;

		private int popupResult;

		private int confirmId;

		private float confirmUntil;

		private string tooltip;

		private Vector2 tooltipAt;

		public int HotId { get; private set; }

		public int ActiveId { get; internal set; }

		public Rect LastItemRect { get; private set; }

		public bool LastItemHovered { get; private set; }

		public bool AnyPopupOpen => popupId != 0;

		public GrahamVRAdminDrawList Draw => DL;

		public GrahamVRAdminStyle CurrentStyle => Style;

		public float FontSize => Style.fontSize;

		public float SmallFontSize => Style.smallFontSize;

		public float FrameHeight => Style.controlHeight;

		public float RowHeight => Style.rowHeight;

		public float TextLineHeight => Style.fontSize + 7f;

		public float FullWidth => contentWidth - indentX;

		public float ItemWidth => Mathf.Floor((contentWidth - indentX) * Style.itemWidthFraction);

		public float Available => contentX + contentWidth - NextX;

		internal float CursorY => cursorY;

		internal bool ScrollConsumed => scrollConsumed;

		private float NextX
		{
			get
			{
				if (sameLine)
				{
					float spacing = sameLineSpacing;
					if (spacing < 0f)
					{
						spacing = Style.itemSpacing.x;
					}
					return prevX + prevW + spacing;
				}
				return contentX + indentX;
			}
		}

		public GrahamVRAdminGui()
		{
			Fmt = new GrahamVRAdminText(128);
			labelBuf = new GrahamVRAdminText(128);
			valueBuf = new GrahamVRAdminText(128);
			idStack = new int[32];
			disabledStack = new bool[16];
			children = new ChildFrame[8];
			scrolls = new Dictionary<int, float>();
			scrollTargets = new Dictionary<int, float>();
			openStates = new Dictionary<int, bool>();
			anims = new Dictionary<int, AnimSlot>();
			staleAnims = new List<int>();
			AnimationsEnabled = true;
			BaseAlpha = 1f;
			popupResult = -1;
		}

		internal void BeginFrame(Rect window, float time, float deltaTime)
		{
			windowRect = window;
			Frame++;
			Time = time;
			DeltaTime = deltaTime;
			HotId = 0;
			if (!MouseDown)
			{
				ActiveId = 0;
			}
			idDepth = 1;
			idStack[0] = 2972183;
			scrollConsumed = false;
			disabledDepth = 0;
			disabledCount = 0;
			childDepth = 0;
			popupSeen = false;
			tooltip = null;
			Overlay = false;
			BaseAlpha = 1f;
			DL.Alpha = 1f;
			CacheColors();
			if (Frame % 300 == 0)
			{
				PruneAnims();
			}
		}

		internal void EndFrame()
		{
			if (popupId != 0 && !popupSeen)
			{
				popupId = 0;
			}
			bool overlay = Overlay;
			Overlay = true;
			DrawPopup();
			DrawTooltip();
			Overlay = overlay;
			popupRectPrev = popupId != 0 ? popupRect : default(Rect);
		}

		internal void SetLayout(float x, float y, float width)
		{
			contentX = x;
			cursorY = y;
			contentWidth = width;
			indentX = 0f;
			sameLine = false;
			lastRowControl = false;
			prevX = x;
			prevY = y;
			prevW = 0f;
			prevH = 0f;
		}

		internal void BeginRegion(Rect area, Rect clipRect)
		{
			region.prevClip = DL.ClipRect;
			region.prevClipOn = DL.Clipping;
			region.startY = area.y;
			DL.SetClip(clipRect);
			SetLayout(area.x, area.y, area.width);
		}

		internal float EndRegion()
		{
			float height = Mathf.Max(0f, cursorY - region.startY - Style.itemSpacing.y);
			DL.SetClip(region.prevClip, region.prevClipOn);
			return height;
		}

		internal void ClosePopup()
		{
			popupId = 0;
		}

		internal StateMark Mark()
		{
			StateMark result = default(StateMark);
			result.idDepth = idDepth;
			result.childDepth = childDepth;
			result.disabledCount = disabledCount;
			result.disabledDepth = disabledDepth;
			result.indentX = indentX;
			return result;
		}

		internal void Restore(StateMark mark)
		{
			while (childDepth > mark.childDepth)
			{
				EndChild();
			}
			idDepth = mark.idDepth;
			disabledCount = mark.disabledCount;
			disabledDepth = mark.disabledDepth;
			DL.Alpha = BaseAlpha * ((disabledDepth > 0) ? 0.4f : 1f);
			sameLine = false;
			indentX = mark.indentX;
		}

		internal float Anim(int id, float target, float rate)
		{
			AnimSlot slot;
			if (anims.TryGetValue(id, out slot) && AnimationsEnabled)
			{
				if (slot.frame != Frame)
				{
					slot.value = Mathf.Lerp(slot.value, target, 1f - Mathf.Exp(-(rate * DeltaTime)));
					if (Mathf.Abs(slot.value - target) < 0.0015f)
					{
						slot.value = target;
					}
					slot.frame = Frame;
				}
			}
			else
			{
				slot.value = target;
				slot.frame = Frame;
			}
			anims[id] = slot;
			return slot.value;
		}

		internal void AnimSet(int id, float value)
		{
			anims[id] = new AnimSlot
			{
				value = value,
				frame = Frame - 1
			};
		}

		private void PruneAnims()
		{
			staleAnims.Clear();
			foreach (KeyValuePair<int, AnimSlot> anim in anims)
			{
				if (Frame - anim.Value.frame > 300)
				{
					staleAnims.Add(anim.Key);
				}
			}
			for (int i = 0; i < staleAnims.Count; i++)
			{
				anims.Remove(staleAnims[i]);
			}
		}

		internal static float EaseOut(float t)
		{
			t = Mathf.Clamp01(t);
			float u = 1f - t;
			return 1f - u * (u * u);
		}

		internal static Color32 Mix(Color32 a, Color32 b, float t)
		{
			return Color32.Lerp(a, b, t);
		}

		internal static Color32 Fade(Color32 c, float alpha)
		{
			return GrahamVRAdminDrawList.WithAlpha(c, alpha);
		}

		public Color32 Vertex(Color color)
		{
			return GrahamVRAdminDrawList.ToVertex(color);
		}

		public int GetId(string label)
		{
			uint hash = (uint)idStack[idDepth - 1] ^ 2166136261u;
			if (label != null)
			{
				for (int i = System.Math.Max(label.IndexOf("###", System.StringComparison.Ordinal), 0); i < label.Length; i++)
				{
					hash = (hash ^ label[i]) * 16777619u;
				}
			}
			if (hash <= 1u)
			{
				return 1;
			}
			return (int)hash;
		}

		public void PushId(int id)
		{
			if (idDepth < idStack.Length)
			{
				int parent = idStack[idDepth - 1];
				uint hash = ((uint)parent * 16777619u) ^ ((uint)id * 2654435761u);
				idStack[idDepth++] = (hash <= 1u) ? 1 : (int)hash;
			}
		}

		public void PushId(string id)
		{
			PushId(GetId(id));
		}

		public void PopId()
		{
			if (idDepth >= 2)
			{
				idDepth--;
			}
		}

		public void SameLine(float spacing = -1f)
		{
			sameLineSpacing = spacing;
			sameLine = true;
		}

		public void Spacing()
		{
			ItemRect(0f, Style.itemSpacing.y, false);
		}

		public void Dummy(float width, float height)
		{
			ItemRect(width, height, false);
		}

		public void Indent()
		{
			indentX += Style.indent;
		}

		public void Unindent()
		{
			indentX = Mathf.Max(0f, indentX - Style.indent);
		}

		public float SplitWidth(int parts)
		{
			parts = Mathf.Max(1, parts);
			return Mathf.Floor((Available - Style.itemSpacing.x * (float)(parts - 1)) / (float)parts);
		}

		public void BeginDisabled(bool disabled = true)
		{
			if (disabledCount < disabledStack.Length)
			{
				disabledStack[disabledCount] = disabled;
			}
			disabledCount++;
			if (disabled)
			{
				disabledDepth++;
			}
			DL.Alpha = BaseAlpha * ((disabledDepth > 0) ? 0.4f : 1f);
		}

		public void EndDisabled()
		{
			if (disabledCount <= 0)
			{
				return;
			}
			disabledCount--;
			if (disabledCount < disabledStack.Length && disabledStack[disabledCount])
			{
				disabledDepth--;
			}
			DL.Alpha = BaseAlpha * ((disabledDepth > 0) ? 0.4f : 1f);
		}

		public void Tooltip(string text)
		{
		}

		public void Text(string text)
		{
			TextImpl(Load(text), cText, Style.fontSize);
		}

		public void Text(string text, Color color)
		{
			TextImpl(Load(text), Vertex(color), Style.fontSize);
		}

		public void Text(GrahamVRAdminText text)
		{
			TextImpl(text, cText, Style.fontSize);
		}

		public void Text(GrahamVRAdminText text, Color color)
		{
			TextImpl(text, Vertex(color), Style.fontSize);
		}

		public void TextDim(string text)
		{
			TextImpl(Load(text), cTextDim, Style.smallFontSize);
		}

		public void TextDim(GrahamVRAdminText text)
		{
			TextImpl(text, cTextDim, Style.smallFontSize);
		}

		public void TextWrapped(string text, Color color)
		{
			WrappedImpl(text, Vertex(color));
		}

		public void TextWrapped(string text)
		{
			WrappedImpl(text, cTextDim);
		}

		public void Value(string label, GrahamVRAdminText value)
		{
			ValueImpl(label, value, cText);
		}

		public void Value(string label, GrahamVRAdminText value, Color color)
		{
			ValueImpl(label, value, Vertex(color));
		}

		public void Value(string label, string value)
		{
			valueBuf.Clear().Append(value);
			ValueImpl(label, valueBuf, cText);
		}

		public void Value(string label, string value, Color color)
		{
			valueBuf.Clear().Append(value);
			ValueImpl(label, valueBuf, Vertex(color));
		}

		public void Value(string label, float value, int decimals, string suffix = null)
		{
			valueBuf.Clear().Append(value, decimals).Append(suffix);
			ValueImpl(label, valueBuf, cText);
		}

		public void Value(string label, int value, string suffix = null)
		{
			valueBuf.Clear().Append(value).Append(suffix);
			ValueImpl(label, valueBuf, cText);
		}

		public void Value(string label, long value, string suffix = null)
		{
			valueBuf.Clear().Append(value).Append(suffix);
			ValueImpl(label, valueBuf, cText);
		}

		public void Value(string label, bool value)
		{
			valueBuf.Clear().Append(value ? "Yes" : "No");
			ValueImpl(label, valueBuf, value ? cGood : cTextDim);
		}

		public void Value(string label, Vector3 value, int decimals = 2)
		{
			valueBuf.Clear().Append(value.x, decimals).Append("  ").Append(value.y, decimals)
				.Append("  ")
				.Append(value.z, decimals);
			ValueImpl(label, valueBuf, cText);
		}

		public void Separator()
		{
			Rect r = ItemRect(contentWidth - indentX, Style.itemSpacing.y + 1f, false);
			if (IsVisible(r))
			{
				float y = Mathf.Floor(r.y + r.height * 0.5f);
				DL.Rect(r.x, y, r.x + r.width, y + 1f, cSeparator);
			}
		}

		public void SeparatorText(string label)
		{
			GrahamVRAdminText text = Load(label);
			float size = Style.smallFontSize;
			Rect r = ItemRect(contentWidth - indentX, 30f, false);
			if (IsVisible(r))
			{
				float width = DL.Measure(text.Chars, 0, text.Length, size, 0.04f);
				float baseline = r.y + r.height - 8f;
				DL.Text(r.x, baseline, text.Chars, 0, text.Length, cTextDim, size, 0.04f);
				float y = Mathf.Floor(baseline + size * -0.35f);
				DL.Rect(r.x + width + 10f, y, r.x + r.width, y + 1f, cSeparator);
			}
		}

		public void BulletText(string text)
		{
			GrahamVRAdminText t = Load(text);
			float size = Style.fontSize;
			Rect r = ItemRect(contentWidth - indentX, TextLineHeight, false);
			if (IsVisible(r))
			{
				DL.Circle(new Vector2(r.x + 5f, r.y + r.height * 0.5f), 2.5f, cAccent);
				DL.Text(r.x + 16f, DL.CenteredBaseline(r.y, r.height, size), t.Chars, 0, t.Length, cText, size);
			}
		}

		public void DrawText(Rect rect, GrahamVRAdminText text, Color color, float align = 0f)
		{
			DL.TextInRect(rect, text.Chars, 0, text.Length, Vertex(color), Style.fontSize, align);
		}

		public void DrawText(Rect rect, string text, Color color, float align = 0f)
		{
			DL.TextInRect(rect, text, Vertex(color), Style.fontSize, align);
		}

		public bool Button(string label, float width = 0f)
		{
			return ButtonImpl(label, width, false);
		}

		public bool ToggleButton(string label, bool on, float width = 0f)
		{
			return ButtonImpl(label, width, on);
		}

		public bool ConfirmButton(string label, float width = 0f)
		{
			int id = GetId(label);
			int len = LabelLength(label);
			float size = Style.fontSize;
			float textWidth = Mathf.Max(DL.Measure(label, 0, len, size), DL.Measure("Confirm?", size));
			if (!(width > 0f))
			{
				if (width < 0f)
				{
					width = Available;
				}
				else
				{
					width = textWidth + Style.framePadding.x * 2.4f;
				}
			}
			Rect r = ItemRect(width, Style.controlHeight + 2f, false);
			if (!IsVisible(r))
			{
				return false;
			}
			bool armed = confirmId == id && Time < confirmUntil;
			bool hovered;
			bool held;
			bool pressed = ButtonBehavior(r, id, out hovered, out held);
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float arm = Anim(id ^ OnSalt, armed ? 1f : 0f, 14f);
			float push = Anim(id ^ PressSalt, held ? 1f : 0f, 26f);
			Color32 bg = Mix(Mix(cButton, cButtonHovered, hover), Fade(cError, 0.55f), arm);
			Color32 border = Mix(Mix(cFieldBorder, cBorder, hover), cError, arm);
			DrawButtonShape(r, bg, border, push);
			Rect textRect = Inset(r, Style.framePadding.x * 0.6f, 0f);
			if (arm > 0.5f)
			{
				DL.TextInRect(textRect, "Confirm?", cWhite, size, 0.5f, 0.03f);
			}
			else
			{
				DL.TextInRect(textRect, label, len, cText, size, 0.5f);
			}
			if (!pressed)
			{
				return false;
			}
			if (!armed)
			{
				confirmId = id;
				confirmUntil = Time + 3f;
				return false;
			}
			confirmId = 0;
			return true;
		}

		public bool Toggle(string label, ref bool value)
		{
			int id = GetId(label);
			int len = LabelLength(label);
			float size = Style.fontSize;
			float width = (len > 0) ? (DL.Measure(label, 0, len, size) + 12f + 10f + 18f) : 18f;
			Rect r = ItemRect(width, Style.rowHeight, true);
			if (!IsVisible(r))
			{
				return false;
			}
			bool hovered;
			bool held;
			bool pressed = ButtonBehavior(r, id, out hovered, out held);
			if (pressed)
			{
				value = !value;
			}
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float on = Anim(id ^ OnSalt, value ? 1f : 0f, 16f);
			float push = Anim(id ^ PressSalt, held ? 1f : 0f, 26f);
			float centerY = r.y + r.height * 0.5f;
			Rect box = Scale(new Rect(r.x, centerY - 9f, 18f, 18f), 1f + push * -0.08f);
			DL.RoundRect(box, 5f, Mix(cFrame, cFrameHovered, hover));
			DL.RoundRectBorder(box, 5f, 1.5f, Fade(Mix(cFieldBorder, cTextMuted, hover), 1f - on));
			if (on > 0.01f)
			{
				float pop = Mathf.Lerp(0.5f, 1f, EaseOut(on));
				DL.RoundRect(Scale(box, pop), 5f, Fade(cAccentDark, on), Fade(cAccent, on));
				GrahamVRAdminIcons.Draw(DL, GrahamAdminIcon.Check, box.center, pop * 13f, Fade(cWhite, on));
			}
			if (len > 0)
			{
				DL.Text(r.x + 18f + 12f, DL.CenteredBaseline(r.y, r.height, size), label, 0, len, Mix(cText, cWhite, hover * 0.5f), size);
			}
			return pressed;
		}

		public bool Slider(string label, ref float value, float min, float max, int decimals = 2, string suffix = null)
		{
			int id = GetId(label);
			Rect r = ItemRect(contentWidth - indentX, Style.rowHeight, true);
			if (!IsVisible(r))
			{
				return false;
			}
			float trackRight = r.x + r.width - 7f - 1f;
			float trackX = r.x + r.width * 0.62f;
			if (trackRight - trackX < 40f)
			{
				trackX = trackRight - 40f;
			}
			bool hovered = Hoverable(new Rect(trackX - 14f, r.y, r.x + r.width - trackX + 14f, r.height), id);
			if (hovered && MouseClicked)
			{
				ActiveId = id;
			}
			bool held = ActiveId == id && MouseDown;
			float v = value;
			if (held && trackRight > trackX && MouseValid)
			{
				v = Mathf.Lerp(min, max, Mathf.Clamp01((Mouse.x - trackX) / (trackRight - trackX)));
			}
			else if (hovered && Nudge != 0)
			{
				v += NudgeStep(min, max, decimals) * (float)Nudge;
			}
			v = Round(Mathf.Clamp(v, Mathf.Min(min, max), Mathf.Max(min, max)), decimals);
			bool changed = v != value;
			value = v;
			float t = Mathf.InverseLerp(min, max, v);
			float pressTarget = 0f;
			if (held)
			{
				AnimSet(id ^ ValueSalt, t);
				pressTarget = 1f;
			}
			float shown = Anim(id ^ ValueSalt, t, 22f);
			float hover = Anim(id, (hovered || held) ? 1f : 0f, 16f);
			float press = Anim(id ^ PressSalt, pressTarget, 18f);
			float centerY = r.y + r.height * 0.5f;
			float trackW = trackRight - trackX;
			DL.RoundRect(new Rect(trackX, centerY - 2f, trackW, 4f), 2f, cTrack);
			float knobX = trackX + trackW * Mathf.Clamp01(shown);
			if (knobX > trackX + 0.5f)
			{
				DL.RoundRect(new Rect(trackX, centerY - 2f, knobX - trackX, 4f), 2f, cAccentDark, cAccent);
			}
			if (press > 0.01f)
			{
				DL.Circle(new Vector2(knobX, centerY), press * 6f + 7f, Fade(cAccent, press * 0.22f));
			}
			DL.Shadow(new Rect(knobX - 7f, centerY - 7f + 1.5f, 14f, 14f), 7f, 2.5f, Fade(cShadow, 0.7f));
			DL.Circle(new Vector2(knobX, centerY), hover * 1.2f + 7f, cKnob);
			float size = Style.fontSize;
			valueBuf.Clear().Append(value, decimals).Append(suffix);
			float labelRight = trackX - 12f;
			float valueW = Mathf.Min(DL.Measure(valueBuf.Chars, 0, valueBuf.Length, size) + 2f, (labelRight - r.x) * 0.6f);
			float valueX = labelRight - valueW;
			DL.TextInRect(new Rect(valueX, r.y, valueW, r.height), valueBuf.Chars, 0, valueBuf.Length, Mix(cText, cWhite, hover), size, 1f);
			int len = LabelLength(label);
			if (len > 0)
			{
				DL.TextInRect(new Rect(r.x, r.y, Mathf.Max(0f, valueX - 10f - r.x), r.height), label, len, cText, size, 0f);
			}
			return changed;
		}

		public bool SliderInt(string label, ref int value, int min, int max, string suffix = null)
		{
			float v = value;
			bool result = Slider(label, ref v, min, max, 0, suffix);
			value = Mathf.RoundToInt(v);
			return result;
		}

		public bool Dropdown(string label, ref int index, string[] options, int count = -1)
		{
			if (options == null)
			{
				return false;
			}
			int n = (count < 0) ? options.Length : Mathf.Min(count, options.Length);
			int id = GetId(label);
			int len = LabelLength(label);
			Rect r = ItemRect(contentWidth - indentX, Style.rowHeight, true);
			if (!IsVisible(r))
			{
				return false;
			}
			float fieldX = r.x + ((len > 0) ? (r.width * 0.46f) : 0f);
			float fieldH = Style.controlHeight;
			Rect field = new Rect(fieldX, r.y + r.height * 0.5f - fieldH * 0.5f, r.x + r.width - fieldX, fieldH);
			LastItemHovered = false;
			bool hovered = Hoverable(field, id);
			bool changed = false;
			if (hovered)
			{
				if (MouseClicked)
				{
					ActiveId = id;
					if (popupId == id)
					{
						popupId = 0;
					}
					else
					{
						popupId = id;
						popupResultId = 0;
						popupScroll = Mathf.Max(0, index - 4);
						AnimSet(id ^ OpenSalt, 0f);
					}
				}
				else if (Nudge != 0 && n >= 1 && popupId != id)
				{
					int old = index;
					index = Mathf.Clamp(old + Nudge, 0, n - 1);
					changed = index != old;
				}
			}
			if (popupResultId == id)
			{
				if (popupResult >= 0 && popupResult < n && popupResult != index)
				{
					changed = true;
					index = popupResult;
				}
				popupResultId = 0;
				popupResult = -1;
			}
			float openTarget = 0f;
			if (popupId == id)
			{
				popupSeen = true;
				popupOptions = options;
				popupCount = n;
				popupAnchor = field;
				popupSelected = index;
				openTarget = 1f;
			}
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float open = Anim(id ^ PressSalt, openTarget, 16f);
			float highlight = Mathf.Max(hover, open);
			DL.RoundRect(field, Style.controlRadius, Mix(cFrame, cFrameHovered, highlight));
			DL.RoundRectBorder(field, Style.controlRadius, 1f, Mix(cFieldBorder, cAccent, open * 0.8f));
			GrahamVRAdminIcons.Chevron(DL, new Vector2(field.x + field.width - 15f, field.y + fieldH * 0.5f), 8f, 1.6f, Mix(cIcon, cText, highlight), Mathf.Lerp(Mathf.PI * 0.5f, -Mathf.PI * 0.5f, open));
			if (index >= 0 && index < n && options[index] != null)
			{
				DL.TextInRect(new Rect(field.x + 11f, field.y, field.width - 29f, fieldH), options[index], cText, Style.fontSize, 0f);
			}
			if (len > 0)
			{
				DL.TextInRect(new Rect(r.x, r.y, fieldX - r.x - 10f, r.height), label, len, cText, Style.fontSize, 0f);
			}
			return changed;
		}

		public bool Selectable(string label, bool selected, float width = -1f, float height = 0f)
		{
			int id = GetId(label);
			int len = LabelLength(label);
			float size = Style.fontSize;
			if (width < 0f)
			{
				width = Available;
			}
			else if (!(width > 0f))
			{
				width = DL.Measure(label, 0, len, size) + Style.framePadding.x * 2f;
			}
			if (!(height > 0f))
			{
				height = Style.controlHeight;
			}
			Rect r = ItemRect(width, height, false);
			if (!IsVisible(r))
			{
				return false;
			}
			LastItemHovered = false;
			bool hovered = Hoverable(r, id);
			bool pressed = false;
			if (hovered && MouseClicked)
			{
				pressed = true;
				ActiveId = id;
			}
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float sel = Anim(id ^ OnSalt, selected ? 1f : 0f, 16f);
			if (sel > 0.01f)
			{
				DL.RoundRect(r, 7f, Fade(cHeader, sel));
			}
			if (hover > 0.01f)
			{
				DL.RoundRect(r, 7f, Fade(cHeaderActive, hover * 0.7f));
			}
			if (sel > 0.01f)
			{
				DL.RoundRect(new Rect(r.x + 4f, r.y + r.height * 0.5f + sel * -7f, 3f, sel * 14f), 1.5f, cAccent);
			}
			if (len > 0)
			{
				float pad = Style.framePadding.x;
				DL.TextInRect(new Rect(r.x + pad + 2f, r.y, r.width - pad * 2f - 2f, r.height), label, len, Mix(cText, cAccentBright, sel), size, 0f);
			}
			return pressed;
		}

		public bool CollapsingHeader(string label, bool defaultOpen = true)
		{
			int id = GetId(label);
			bool open;
			if (!openStates.TryGetValue(id, out open))
			{
				open = defaultOpen;
				openStates[id] = defaultOpen;
			}
			Rect r = ItemRect(contentWidth - indentX, Style.rowHeight - 4f, false);
			if (!IsVisible(r))
			{
				return open;
			}
			LastItemHovered = false;
			bool hovered = Hoverable(r, id);
			if (hovered && MouseClicked)
			{
				ActiveId = id;
				open = !open;
				openStates[id] = open;
			}
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float openAnim = Anim(id ^ OnSalt, open ? 1f : 0f, 14f);
			if (hover > 0.01f)
			{
				DL.RoundRect(r, 8f, Fade(cFrameHovered, hover));
			}
			GrahamVRAdminIcons.Chevron(DL, new Vector2(r.x + r.width - 14f, r.y + r.height * 0.5f), 8f, 1.6f, Mix(cIcon, cText, hover), openAnim * Mathf.PI * 0.5f);
			DL.TextInRect(new Rect(r.x + 6f, r.y, r.width - 34f, r.height), label, LabelLength(label), cText, Style.fontSize, 0f);
			return open;
		}

		public void ProgressBar(float fraction, GrahamVRAdminText overlay = null, float height = 0f)
		{
			if (!(height > 0f))
			{
				height = Style.controlHeight - 4f;
			}
			Rect r = ItemRect(contentWidth - indentX, height, false);
			if (IsVisible(r))
			{
				float radius = r.height * 0.5f;
				DL.RoundRect(r, radius, cTrack);
				float f = Mathf.Clamp01(fraction);
				if (f > 0f)
				{
					DL.RoundRect(new Rect(r.x, r.y, Mathf.Max(r.height, f * r.width), r.height), radius, cAccentDark, cAccent);
				}
				if (overlay != null)
				{
					DL.TextInRect(r, overlay.Chars, 0, overlay.Length, cWhite, Style.smallFontSize, 0.5f, 0.03f);
				}
			}
		}

		public void PlotLines(string label, float[] values, int count, int offset, float min, float max, float height, GrahamVRAdminText overlay = null)
		{
			PlotImpl(label, values, count, offset, min, max, height, overlay, false);
		}

		public void PlotHistogram(string label, float[] values, int count, int offset, float min, float max, float height, GrahamVRAdminText overlay = null)
		{
			PlotImpl(label, values, count, offset, min, max, height, overlay, true);
		}

		public void BeginChild(string id, float height, bool border = true)
		{
			Rect r = ItemRect(contentWidth - indentX, height, false);
			BeginChildRect(GetId(id), r, border, 10f, 6f);
		}

		public void EndChild()
		{
			if (childDepth <= 0)
			{
				return;
			}
			childDepth--;
			ChildFrame f = children[childDepth];
			float contentH = f.padY * 2f + (f.scroll + cursorY - f.startY - Style.itemSpacing.y);
			float maxScroll = Mathf.Max(0f, contentH - f.rect.height);
			float target;
			if (!scrollTargets.TryGetValue(f.id, out target))
			{
				target = f.scroll;
			}
			if (MouseInWindow && f.rect.Contains(Mouse) && !Blocked() && !scrollConsumed && maxScroll > 0f && ScrollInput != 0f)
			{
				scrollConsumed = true;
				target += ScrollInput * -ScrollSpeed * DeltaTime;
			}
			DL.SetClip(f.prevClipOn ? Intersect(f.rect, f.prevClip) : f.rect);
			float scroll = f.scroll;
			if (maxScroll > 0f)
			{
				float trackH = f.rect.height - 8f;
				float barSize = Style.scrollbarSize;
				int scrollId = f.id ^ 0x5BD1E995;
				float grabH = Mathf.Max(20f, f.rect.height * trackH / Mathf.Max(contentH, 1f));
				float barW = barSize + 2f;
				float barX = f.rect.x + f.rect.width - barSize - 4f;
				float barY = f.rect.y + 4f;
				bool hovered = Hoverable(Inset(new Rect(barX, barY, barW, trackH), -4f, 0f), scrollId);
				if (hovered && MouseClicked)
				{
					ActiveId = scrollId;
					float grabY = barY + (trackH - grabH) * Mathf.Clamp01(f.scroll / maxScroll);
					scrollGrabOffset = (Mouse.y < grabY || Mouse.y > grabY + grabH) ? (grabH * 0.5f) : (Mouse.y - grabY);
				}
				bool held = ActiveId == scrollId && MouseDown;
				if (held && MouseValid && trackH > grabH)
				{
					scroll = maxScroll * Mathf.Clamp01((Mouse.y - scrollGrabOffset - barY) / (trackH - grabH));
					target = scroll;
				}
				target = Mathf.Clamp(target, 0f, maxScroll);
				float k = 1f;
				if (AnimationsEnabled)
				{
					k = 1f - Mathf.Exp(DeltaTime * -18f);
				}
				scroll = Mathf.Lerp(scroll, target, k);
				float hover = Anim(scrollId, (hovered || held) ? 1f : 0f, 14f);
				float t = Mathf.Clamp01(scroll / maxScroll);
				barSize = Style.scrollbarSize;
				float grabW = Mathf.Lerp(barSize, barSize + 2f, hover);
				Color32 color = held ? cAccent : Mix(cScrollGrab, cScrollGrabHovered, hover);
				DL.RoundRect(new Rect(barW + barX - grabW - 1f, barY + (trackH - grabH) * t, grabW, grabH), grabW * 0.5f, color);
			}
			else
			{
				scroll = 0f;
				target = 0f;
			}
			scrolls[f.id] = Mathf.Clamp(scroll, 0f, maxScroll);
			scrollTargets[f.id] = target;
			DL.SetClip(f.prevClip, f.prevClipOn);
			contentX = f.contentX;
			contentWidth = f.contentWidth;
			cursorY = f.cursorY;
			indentX = f.indentX;
			prevX = f.prevX;
			prevY = f.prevY;
			prevW = f.prevW;
			prevH = f.prevH;
			lastRowControl = false;
			sameLine = false;
		}

		internal void BeginChildRect(int id, Rect r, bool border, float padX, float padY)
		{
			if (childDepth >= children.Length)
			{
				return;
			}
			ChildFrame f = default(ChildFrame);
			f.id = id;
			f.rect = r;
			f.prevClip = DL.ClipRect;
			f.prevClipOn = DL.Clipping;
			f.contentX = contentX;
			f.contentWidth = contentWidth;
			f.cursorY = cursorY;
			f.indentX = indentX;
			f.prevX = prevX;
			f.prevY = prevY;
			f.prevW = prevW;
			f.prevH = prevH;
			f.padY = padY;
			f.lastRowControl = lastRowControl;
			scrolls.TryGetValue(id, out f.scroll);
			if (border)
			{
				DL.RoundRect(r, 10f, cChildBg);
				DL.RoundRectBorder(r, 10f, 1f, cFieldBorder);
			}
			Rect clip = Inset(r, 2f, 2f);
			if (f.prevClipOn)
			{
				clip = Intersect(clip, f.prevClip);
			}
			DL.SetClip(clip);
			contentX = r.x + padX;
			indentX = 0f;
			sameLine = false;
			lastRowControl = false;
			cursorY = r.y + padY - f.scroll;
			f.startY = f.scroll + cursorY;
			contentWidth = r.width - (padX + padX) - Style.scrollbarSize - 2f;
			children[childDepth++] = f;
		}

		internal void ResetScroll(string id)
		{
			int key = GetId(id);
			scrolls.Remove(key);
			scrollTargets.Remove(key);
		}

		internal bool DragArea(int id, Rect r, out bool started)
		{
			if (Hoverable(r, id))
			{
				started = MouseClicked;
				if (started)
				{
					ActiveId = id;
				}
			}
			else
			{
				started = false;
			}
			if (ActiveId == id)
			{
				return MouseDown;
			}
			return false;
		}

		internal bool IconButton(int id, Rect r, GrahamAdminIcon icon, float iconSize, bool filled, bool active, out bool hovered)
		{
			bool held;
			bool pressed = ButtonBehavior(r, id, out hovered, out held);
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float push = Anim(id ^ PressSalt, held ? 1f : 0f, 26f);
			if (filled)
			{
				Rect shape = Scale(r, 1f + push * -0.06f);
				DL.RoundRect(shape, 10f, Mix(cSidebarBg, cFrameHovered, hover));
				DL.RoundRectBorder(shape, 10f, 1f, Mix(cCardBorder, cBorder, hover));
			}
			else if (hover > 0.01f)
			{
				DL.RoundRect(Scale(r, 1f + push * -0.06f), 6f, Fade(cFrameHovered, hover));
			}
			GrahamVRAdminIcons.Draw(DL, icon, r.center, iconSize, active ? cAccentBright : Mix(cIcon, cText, hover));
			return pressed;
		}

		internal bool SmallIconButton(int id, Rect r, out bool hovered)
		{
			return IconButton(id, r, GrahamAdminIcon.Close, r.height * 0.6f, true, false, out hovered);
		}

		internal bool Hoverable(Rect r, int id)
		{
			if (disabledDepth > 0 || !MouseInWindow)
			{
				return false;
			}
			if (ActiveId != 0 && ActiveId != id)
			{
				return false;
			}
			if (!r.Contains(Mouse))
			{
				return false;
			}
			if (DL.Clipping && !DL.ClipRect.Contains(Mouse))
			{
				return false;
			}
			if (Blocked())
			{
				return false;
			}
			HotId = id;
			LastItemHovered = true;
			return true;
		}

		internal bool ButtonBehavior(Rect r, int id, out bool hovered, out bool held)
		{
			LastItemHovered = false;
			hovered = Hoverable(r, id);
			bool pressed = false;
			if (hovered && MouseClicked)
			{
				pressed = true;
				ActiveId = id;
			}
			held = ActiveId == id && MouseDown;
			return pressed;
		}

		private bool Blocked()
		{
			if (Overlay)
			{
				return false;
			}
			if (BlockActive && BlockRect.Contains(Mouse))
			{
				return true;
			}
			if (popupId != 0)
			{
				return popupRectPrev.Contains(Mouse);
			}
			return false;
		}

		private void DrawButtonShape(Rect r, Color32 bg, Color32 border, float push)
		{
			Rect shape = Scale(r, 1f + push * -0.035f);
			DL.RoundRect(shape, Style.controlRadius, bg);
			DL.RoundRectBorder(shape, Style.controlRadius, 1f, border);
		}

		private bool ButtonImpl(string label, float width, bool on)
		{
			int id = GetId(label);
			int len = LabelLength(label);
			float size = Style.fontSize;
			if (!(width > 0f))
			{
				if (width < 0f)
				{
					width = Available;
				}
				else
				{
					width = DL.Measure(label, 0, len, size) + Style.framePadding.x * 2.4f;
				}
			}
			Rect r = ItemRect(width, Style.controlHeight + 2f, false);
			if (!IsVisible(r))
			{
				return false;
			}
			bool hovered;
			bool held;
			bool pressed = ButtonBehavior(r, id, out hovered, out held);
			float hover = Anim(id, hovered ? 1f : 0f, 18f);
			float onAnim = Anim(id ^ OnSalt, on ? 1f : 0f, 16f);
			float push = Anim(id ^ PressSalt, held ? 1f : 0f, 26f);
			Rect shape = Scale(r, 1f + push * -0.035f);
			DL.RoundRect(shape, Style.controlRadius, Mix(Mix(cButton, cButtonHovered, hover), cButtonActive, push * 0.6f));
			if (onAnim > 0.01f)
			{
				DL.RoundRect(shape, Style.controlRadius, Fade(cAccentDark, onAnim), Fade(cAccent, onAnim));
			}
			DL.RoundRectBorder(shape, Style.controlRadius, 1f, Mix(Mix(cFieldBorder, cBorder, hover), Fade(cAccentBright, 0.6f), onAnim));
			DL.TextInRect(Inset(r, Style.framePadding.x * 0.5f, 0f), label, len, Mix(cText, cWhite, Mathf.Max(onAnim, hover * 0.5f)), size, 0.5f);
			return pressed;
		}

		private void TextImpl(GrahamVRAdminText text, Color32 color, float size)
		{
			float height = TextLineHeight;
			if (sameLine && prevH > height)
			{
				height = prevH;
			}
			float width = DL.Measure(text.Chars, 0, text.Length, size);
			Rect r = ItemRect(width, height, false);
			if (IsVisible(r))
			{
				DL.Text(r.x, DL.CenteredBaseline(r.y, r.height, size), text.Chars, 0, text.Length, color, size);
			}
		}

		private void WrappedImpl(string text, Color32 color)
		{
			GrahamVRAdminText t = Load(text);
			float maxWidth = Mathf.Max(20f, contentWidth - indentX);
			int length = t.Length;
			if (length < 1)
			{
				return;
			}
			char[] chars = t.Chars;
			float size = Style.smallFontSize;
			float lineHeight = size + 6f;
			int start = 0;
			do
			{
				float width = 0f;
				int lastSpace = -1;
				int i = start;
				while (true)
				{
					if (chars[i] != '\n')
					{
						width += DL.Measure(chars, i, 1, size);
						if (i <= start || !(width > maxWidth))
						{
							if (chars[i] == ' ')
							{
								lastSpace = i;
							}
							i++;
							if (i < length)
							{
								continue;
							}
							break;
						}
					}
					if (lastSpace > start && chars[i] != '\n')
					{
						i = lastSpace;
					}
					break;
				}
				Rect r = ItemRect(maxWidth, lineHeight, false);
				if (IsVisible(r))
				{
					DL.Text(r.x, DL.CenteredBaseline(r.y, r.height, size), chars, start, i - start, color, size);
				}
				if (i < length && (chars[i] == ' ' || chars[i] == '\n'))
				{
					i++;
				}
				start = i;
			}
			while (start < length);
		}

		private void ValueImpl(string label, GrahamVRAdminText value, Color32 color)
		{
			float size = Style.fontSize;
			Rect r = ItemRect(contentWidth - indentX, 26f, false);
			if (IsVisible(r))
			{
				int len = LabelLength(label);
				float labelW = Mathf.Min(DL.Measure(label, 0, len, size), r.width * 0.5f);
				DL.TextInRect(new Rect(r.x, r.y, labelW + 1f, r.height), label, len, cTextDim, size, 0f);
				DL.TextInRect(new Rect(r.x + labelW + 12f, r.y, r.width - labelW - 12f, r.height), value.Chars, 0, value.Length, color, size, 1f);
			}
		}

		private void PlotImpl(string label, float[] values, int count, int offset, float min, float max, float height, GrahamVRAdminText overlay, bool bars)
		{
			Rect r = ItemRect(contentWidth - indentX, height + 20f, false);
			if (!IsVisible(r) || values == null || values.Length == 0)
			{
				return;
			}
			float graphY = r.y + 18f;
			float graphH = r.height - 18f;
			DL.RoundRect(new Rect(r.x, graphY, r.width, graphH), 8f, cChildBg);
			DL.RoundRectBorder(new Rect(r.x, graphY, r.width, graphH), 8f, 1f, cFieldBorder);
			float range = max - min;
			float innerH = Mathf.Max(0f, graphH - 12f);
			count = Mathf.Min(count, values.Length);
			if (range > 0f && count >= 2)
			{
				float innerW = Mathf.Max(0f, r.width - 12f);
				float step = innerW / (float)(count - ((!bars) ? 1 : 0));
				Vector2 prev = Vector2.zero;
				float barRadius = Mathf.Min(step * 0.4f, 1.5f);
				float barWidth = Mathf.Max(1f, step - 1f);
				float left = r.x + 6f;
				float bottom = graphY + 6f + innerH;
				for (int i = 0; i < count; i++)
				{
					float t = Mathf.Clamp01((values[(offset + i) % values.Length] - min) / range);
					float y = bottom - innerH * t;
					float x = left + step * (float)i;
					if (bars)
					{
						float barH = bottom - y;
						if (barH > 0.5f)
						{
							DL.RoundRectVertical(new Rect(x, y, barWidth, barH), barRadius, cAccent, cAccentDark);
						}
						continue;
					}
					if (i != 0)
					{
						DL.Capsule(prev, new Vector2(x, y), 1.6f, cPlot);
					}
					prev = new Vector2(x, y);
				}
			}
			float size = Style.smallFontSize;
			float textX = r.x + 2f;
			float textW = r.width - 4f;
			if (!string.IsNullOrEmpty(label))
			{
				DL.TextInRect(new Rect(textX, r.y, textW, 16f), label, LabelLength(label), cTextDim, size, 0f);
			}
			if (overlay != null)
			{
				DL.TextInRect(new Rect(textX, r.y, textW, 16f), overlay.Chars, 0, overlay.Length, cText, size, 1f);
			}
		}

		private void DrawPopup()
		{
			if (popupId == 0 || popupOptions == null)
			{
				return;
			}
			float controlHeight = Style.controlHeight;
			int n = popupCount;
			int rows = Mathf.Min(n, MaxPopupRows);
			float maxTextW = 0f;
			for (int i = 0; i < popupCount; i++)
			{
				string option = popupOptions[i];
				if (option != null)
				{
					maxTextW = Mathf.Max(maxTextW, DL.Measure(option, Style.fontSize, 0.03f));
				}
			}
			float rowH = controlHeight + 2f;
			float w = Mathf.Min(Mathf.Max(popupAnchor.width, maxTextW + 58f), windowRect.width - 20f);
			float h = rowH * (float)rows + 10f;
			popupRect.height = h;
			popupRect.width = w;
			float x = Mathf.Max(windowRect.x + 8f, popupAnchor.x + popupAnchor.width - w);
			popupRect.x = x;
			float y = popupAnchor.y + popupAnchor.height + 6f;
			if (h + y > windowRect.y + windowRect.height - 4f)
			{
				y = popupAnchor.y - 6f - h;
			}
			y = Mathf.Max(y, windowRect.y + 4f);
			popupRect.y = y;
			float open = EaseOut(Anim(popupId ^ OpenSalt, 1f, 14f));
			DL.DisableClip();
			float drawY = y - (1f - open) * 6f;
			float prevAlpha = DL.Alpha;
			DL.Alpha = open;
			DL.Shadow(new Rect(x, drawY + 6f, w, h), 10f, 14f, cShadow);
			DL.RoundRect(new Rect(x, drawY, w, h), 10f, cPopupBg);
			DL.RoundRectBorder(new Rect(x, drawY, w, h), 10f, 1f, cBorder);
			int extra = n - rows;
			int maxScroll = Mathf.Max(0, extra);
			bool outside = true;
			if (MouseInWindow && popupRect.Contains(Mouse))
			{
				outside = false;
				if (extra >= 1 && ScrollInput != 0f)
				{
					popupScroll = Mathf.Clamp(popupScroll + ScrollInput * DeltaTime * -14f, 0f, maxScroll);
				}
			}
			popupScroll = Mathf.Clamp(popupScroll, 0f, maxScroll);
			int first = Mathf.Clamp(Mathf.RoundToInt(popupScroll), 0, maxScroll);
			float scrollbarW = (extra >= 1) ? 6f : 0f;
			DL.SetClip(new Rect(x, drawY, w, h));
			bool clicked = false;
			if (n >= 1)
			{
				float rowX = x + 5f;
				float rowY = drawY + 5f;
				float rowW = w - 10f - scrollbarW;
				for (int i = 0; i < rows; i++)
				{
					float ry = rowY + rowH * (float)i;
					bool hovered = !outside && new Rect(rowX, ry, rowW, rowH).Contains(Mouse);
					int index = first + i;
					int rowId = popupId ^ ((index + 1) * 7919);
					float hover = Anim(rowId, hovered ? 1f : 0f, 20f);
					int selected = popupSelected;
					if (hover > 0.01f)
					{
						DL.RoundRect(new Rect(rowX, ry, rowW, rowH), 6f, Fade(cHeaderActive, hover));
					}
					if (hovered)
					{
						HotId = rowId;
						if (MouseClicked)
						{
							popupResult = index;
							popupResultId = popupId;
							clicked = true;
						}
					}
					string option = popupOptions[index];
					if (option != null)
					{
						DL.TextInRect(new Rect(rowX + 10f, ry, rowW - 34f, rowH), option, (index == selected) ? cAccentBright : cText, Style.fontSize, 0f, (index == selected) ? 0.03f : 0f);
					}
					if (index == selected)
					{
						GrahamVRAdminIcons.Draw(DL, GrahamAdminIcon.Check, new Vector2(rowX + rowW - 14f, rowH * 0.5f + ry), 12f, cAccentBright);
					}
				}
			}
			if (extra >= 1)
			{
				float trackH = h - 12f;
				float grabH = Mathf.Max(14f, trackH * (float)rows / (float)popupCount);
				float t = (float)first / (float)maxScroll;
				DL.RoundRect(new Rect(x + w - 7f, drawY + 6f + t * (trackH - grabH), 3f, grabH), 1.5f, cScrollGrabHovered);
			}
			DL.DisableClip();
			DL.Alpha = prevAlpha;
			if (clicked || (MouseClicked && outside && !popupAnchor.Contains(Mouse)))
			{
				popupId = 0;
			}
		}

		private void DrawTooltip()
		{
			if (tooltip != null)
			{
				float size = Style.smallFontSize;
				float w = Mathf.Min(DL.Measure(tooltip, size) + 20f, 320f);
				float h = size + 14f;
				float x = tooltipAt.x + 14f;
				float y = tooltipAt.y + 18f;
				float right = windowRect.x + windowRect.width - 6f;
				float bottom = windowRect.y + windowRect.height - 6f;
				if (x + w > right)
				{
					x = right - w;
				}
				if (h + y > bottom)
				{
					y = tooltipAt.y - 10f - h;
				}
				DL.DisableClip();
				DL.Shadow(new Rect(x, y + 4f, w, h), 8f, 10f, cShadow);
				DL.RoundRect(new Rect(x, y, w, h), 8f, cPopupBg);
				DL.RoundRectBorder(new Rect(x, y, w, h), 8f, 1f, cBorder);
				DL.TextInRect(Inset(new Rect(x, y, w, h), 10f, 0f), tooltip, cText, size, 0f);
			}
		}

		private Rect ItemRect(float width, float height, bool controlRow)
		{
			float x;
			float y;
			if (sameLine)
			{
				float spacing = sameLineSpacing;
				if (spacing < 0f)
				{
					spacing = Style.itemSpacing.x;
				}
				x = prevX + prevW + spacing;
				y = prevY;
				sameLine = false;
			}
			else
			{
				x = contentX + indentX;
				y = cursorY;
				if (controlRow && lastRowControl)
				{
					float lineY = Mathf.Floor(y + Style.itemSpacing.y * -0.5f);
					if (!DL.Clipping || (lineY >= DL.ClipRect.y && lineY <= DL.ClipRect.y + DL.ClipRect.height))
					{
						DL.Rect(x, lineY, contentX + contentWidth, lineY + 1f, cSeparator);
					}
				}
				lastRowControl = controlRow;
			}
			prevX = x;
			prevY = y;
			prevW = width;
			prevH = height;
			LastItemRect = new Rect(x, y, width, height);
			LastItemHovered = false;
			cursorY = Mathf.Max(cursorY, y + height + Style.itemSpacing.y);
			return new Rect(x, y, width, height);
		}

		private bool IsVisible(Rect r)
		{
			if (!DL.Clipping)
			{
				return true;
			}
			Rect clip = DL.ClipRect;
			if (r.y + r.height <= clip.y)
			{
				return false;
			}
			return r.y < clip.y + clip.height;
		}

		private GrahamVRAdminText Load(string text)
		{
			return labelBuf.Clear().Append(text);
		}

		private static int LabelLength(string label)
		{
			if (label == null)
			{
				return 0;
			}
			int index = label.IndexOf("##", System.StringComparison.Ordinal);
			if (index < 0)
			{
				return label.Length;
			}
			return index;
		}

		private static float Round(float value, int decimals)
		{
			if (decimals < 0)
			{
				return value;
			}
			decimals = Mathf.Min(decimals, 6);
			return (float)System.Math.Round(value, decimals, System.MidpointRounding.AwayFromZero);
		}

		private static float NudgeStep(float min, float max, int decimals)
		{
			decimals = Mathf.Clamp(decimals, 0, 6);
			float step = Mathf.Abs(max - min) / 50f;
			float unit = Mathf.Pow(10f, -decimals);
			if (step < unit)
			{
				return unit;
			}
			return (float)System.Math.Round(step, decimals);
		}

		internal static Rect Inset(Rect r, float x, float y)
		{
			return new Rect(r.x + x, r.y + y, Mathf.Max(0f, r.width - x * 2f), Mathf.Max(0f, r.height - y * 2f));
		}

		internal static Rect Scale(Rect r, float k)
		{
			float w = r.width * k;
			float h = r.height * k;
			return new Rect(r.x + r.width * 0.5f - w * 0.5f, r.y + r.height * 0.5f - h * 0.5f, w, h);
		}

		internal static Rect Intersect(Rect a, Rect b)
		{
			float x0 = Mathf.Max(a.x, b.x);
			float y0 = Mathf.Max(a.y, b.y);
			float x1 = Mathf.Min(a.x + a.width, b.x + b.width);
			float y1 = Mathf.Min(a.y + a.height, b.y + b.height);
			return new Rect(x0, y0, Mathf.Max(0f, x1 - x0), Mathf.Max(0f, y1 - y0));
		}

		internal static Color32 Blend(Color32 c, float alpha)
		{
			return GrahamVRAdminDrawList.WithAlpha(c, alpha);
		}

		private void CacheColors()
		{
			GrahamVRAdminStyle s = Style;
			cText = GrahamVRAdminDrawList.ToVertex(s.text);
			cTextDim = GrahamVRAdminDrawList.ToVertex(s.textDim);
			cTextMuted = GrahamVRAdminDrawList.ToVertex(s.textMuted);
			cFrame = GrahamVRAdminDrawList.ToVertex(s.frameBg);
			cFrameHovered = GrahamVRAdminDrawList.ToVertex(s.frameBgHovered);
			cFrameActive = GrahamVRAdminDrawList.ToVertex(s.frameBgActive);
			cFieldBorder = GrahamVRAdminDrawList.ToVertex(s.fieldBorder);
			cButton = GrahamVRAdminDrawList.ToVertex(s.button);
			cButtonHovered = GrahamVRAdminDrawList.ToVertex(s.buttonHovered);
			cButtonActive = GrahamVRAdminDrawList.ToVertex(s.buttonActive);
			cHeader = GrahamVRAdminDrawList.ToVertex(s.header);
			cHeaderHovered = GrahamVRAdminDrawList.ToVertex(s.headerHovered);
			cHeaderActive = GrahamVRAdminDrawList.ToVertex(s.headerActive);
			cAccent = GrahamVRAdminDrawList.ToVertex(s.accent);
			cAccentBright = GrahamVRAdminDrawList.ToVertex(s.accentBright);
			cAccentDark = GrahamVRAdminDrawList.ToVertex(s.accentDark);
			cTrack = GrahamVRAdminDrawList.ToVertex(s.track);
			cKnob = GrahamVRAdminDrawList.ToVertex(s.knob);
			cIcon = GrahamVRAdminDrawList.ToVertex(s.icon);
			cSeparator = GrahamVRAdminDrawList.ToVertex(s.separator);
			cBorder = GrahamVRAdminDrawList.ToVertex(s.border);
			cScrollBg = GrahamVRAdminDrawList.ToVertex(s.scrollbarBg);
			cScrollGrab = GrahamVRAdminDrawList.ToVertex(s.scrollbarGrab);
			cScrollGrabHovered = GrahamVRAdminDrawList.ToVertex(s.scrollbarGrabHovered);
			cPlot = GrahamVRAdminDrawList.ToVertex(s.plot);
			cPopupBg = GrahamVRAdminDrawList.ToVertex(s.popupBg);
			cChildBg = GrahamVRAdminDrawList.ToVertex(s.childBg);
			cGood = GrahamVRAdminDrawList.ToVertex(s.good);
			cWarning = GrahamVRAdminDrawList.ToVertex(s.warning);
			cError = GrahamVRAdminDrawList.ToVertex(s.error);
			cShadow = GrahamVRAdminDrawList.ToVertex(s.shadow);
			cCardBg = GrahamVRAdminDrawList.ToVertex(s.cardBg);
			cCardBorder = GrahamVRAdminDrawList.ToVertex(s.cardBorder);
			cWindowBg = GrahamVRAdminDrawList.ToVertex(s.windowBg);
			cSidebarBg = GrahamVRAdminDrawList.ToVertex(s.sidebarBg);
			cWhite = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, byte.MaxValue);
		}
	}
}
