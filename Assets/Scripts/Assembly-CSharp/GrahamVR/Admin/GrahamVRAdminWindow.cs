using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminWindow
	{
		private const int PopupNone = 0;

		private const int PopupNotices = 1;

		private const int PopupCardMenu = 2;

		private const int PopupPills = 3;

		private const int PopupKeyboard = 4;

		private const int MaxSearch = 32;

		private const int NavSalt = 168939008;

		private const int PillSalt = 185315808;

		private const int CardSalt = 212127744;

		private const int KeySalt = 233573856;

		private const int PopupSalt = 251711488;

		private const int SearchId = 1587856385;

		private const int SearchClearId = 1587856386;

		private const int CloseId = 202399233;

		private const int GearId = 202399234;

		private const int BellId = 202399235;

		private const int DragId = 222978049;

		private const int HandleId = 222978050;

		private const int ScrollId = 96731409;

		private const int NavIndicatorId = 349293168;

		private const int PillIndicatorX = 349293169;

		private const int PillIndicatorW = 349293170;

		private const int ContentAnimId = 349293171;

		private const int PopupAnimId = 349293172;

		private static readonly string[] KeyRows = new string[4] { "1234567890", "qwertyuiop", "asdfghjkl", "zxcvbnm-" };

		private static readonly Vector2[] Arrow = new Vector2[7]
		{
			new Vector2(0f, 0f),
			new Vector2(0f, 17f),
			new Vector2(4.1f, 13.3f),
			new Vector2(6.9f, 19.6f),
			new Vector2(9.3f, 18.5f),
			new Vector2(6.5f, 12.4f),
			new Vector2(12.2f, 12.4f)
		};

		public string Title = "Tubby VR";

		public bool HasLogo;

		public string Version = "v. 2.0.0";

		public string Nickname = "Player";

		public Color AvatarColor = new Color(0.42352942f, 0.36078432f, 1f, 1f);

		public readonly List<GrahamAdminTabInfo> Tabs = new List<GrahamAdminTabInfo>();

		public int CurrentTab;

		public readonly HashSet<string> Favorites = new HashSet<string>();

		public readonly List<GrahamAdminNotice> Notices = new List<GrahamAdminNotice>();

		public int UnseenNotices;

		public bool Particles;

		public int ParticleCount = 40;

		public float BackgroundOpacity = 1f;

		public float Width = 920f;

		public float Height = 600f;

		private readonly List<GrahamVRAdminSection> display = new List<GrahamVRAdminSection>();

		private readonly List<GrahamVRAdminSection> pillSections = new List<GrahamVRAdminSection>();

		private readonly char[] searchChars = new char[32];

		private readonly char[] oneChar = new char[1];

		private readonly GrahamVRAdminText scratch = new GrahamVRAdminText();

		private readonly Vector2[] cursorPoints = new Vector2[7];

		private readonly Vector2[] cursorOutline = new Vector2[7];

		private float[] navY = new float[0];

		private float[] dividerY = new float[0];

		private Vector4[] particleSeeds;

		private int searchLength;

		private string searchText = string.Empty;

		private int filter = -1;

		private int pillFits;

		private int popup;

		private Rect popupAnchor;

		private Rect popupRect;

		private Rect popupRectPrev;

		private GrahamVRAdminSection menuSection;

		private float scroll;

		private float scrollTarget;

		private float scrollGrab;

		private bool switchedThisFrame;

		private int lastTab = -1;

		private int lastFilter = -2;

		private bool lastSearching;

		private GrahamVRAdminGui gui;

		private GrahamVRAdminDrawList dl;

		private GrahamVRAdminStyle style;

		public bool CloseRequested { get; private set; }

		public bool FavoritesChanged { get; private set; }

		public bool CollapseChanged { get; private set; }

		public bool DragStarted { get; private set; }

		public bool DragHeld { get; private set; }

		public int Frame { get; private set; }

		public Rect WindowRect => new Rect(0f, 0f, Width, Height);

		public Rect HandleHitRect => new Rect(Width * 0.5f - 95f, Height + 2f, 190f, 30f);

		public bool Searching => searchLength > 0;

		public bool KeyboardOpen => popup == PopupKeyboard;

		public Rect ParticleArea => new Rect(MainX, 0f, MainRight - MainX, Height);

		private Rect Side => new Rect(10f, 10f, style.sidebarWidth, Height - 20f);

		private float MainX => style.sidebarWidth + 10f + 14f;

		private float MainRight => Width - 14f;

		private GrahamAdminTabInfo Current
		{
			get
			{
				if (CurrentTab < 0 || CurrentTab >= Tabs.Count)
				{
					return null;
				}
				return Tabs[CurrentTab];
			}
		}

		private bool FavoritesTab => Current != null && Current.Name == "Favorites";

		public bool Contains(Vector2 p)
		{
			if (!WindowRect.Contains(p))
			{
				return HandleHitRect.Contains(p);
			}
			return true;
		}

		public void GatherShown(List<GrahamVRAdminSection> into)
		{
			into.Clear();
			BuildDisplay();
			for (int i = 0; i < display.Count; i++)
			{
				if (!display[i].Collapsed)
				{
					into.Add(display[i]);
				}
			}
		}

		public void OnOpened(GrahamVRAdminGui g)
		{
			g.AnimSet(ContentAnimId, 0f);
			popup = PopupNone;
		}

		public void SelectTab(string tabName)
		{
			for (int i = 0; i < Tabs.Count; i++)
			{
				if (Tabs[i].Name == tabName)
				{
					SelectTab(i);
					return;
				}
			}
		}

		public void Type(char c)
		{
			if (c >= ' ' && searchLength < MaxSearch)
			{
				searchChars[searchLength++] = c;
				SearchChanged();
			}
		}

		public void Backspace()
		{
			if (searchLength > 0)
			{
				searchLength--;
				SearchChanged();
			}
		}

		public void ClearSearch()
		{
			if (searchLength > 0)
			{
				searchLength = 0;
				SearchChanged();
			}
		}

		private void SearchChanged()
		{
			searchText = new string(searchChars, 0, searchLength);
			scroll = 0f;
			scrollTarget = 0f;
		}

		public void Build(GrahamVRAdminGui g, float time, float deltaTime)
		{
			gui = g;
			dl = g.DL;
			style = g.Style;
			switchedThisFrame = false;
			CloseRequested = false;
			FavoritesChanged = false;
			CollapseChanged = false;
			DragStarted = false;
			DragHeld = false;
			g.BeginFrame(WindowRect, time, deltaTime);
			Frame = g.Frame;
			g.BlockActive = popup != PopupNone;
			g.BlockRect = popupRectPrev;
			dl.Clear();
			DrawBase();
			if (Particles)
			{
				DrawParticles();
			}
			DrawSidebar();
			DrawTopBar();
			BuildDisplay();
			DetectViewChange();
			if (!Searching)
			{
				DrawPills();
			}
			DrawBreadcrumb();
			DrawContent();
			DrawHandle();
			g.Overlay = true;
			DrawPopup();
			g.Overlay = false;
			g.EndFrame();
		}

		private void DrawBase()
		{
			float radius = style.windowRadius;
			dl.Shadow(new Rect(8f, 16f, Width - 16f, Height - 10f), radius + 4f, 26f, GrahamVRAdminGui.Fade(gui.cShadow, 0.9f));
			dl.RoundRect(new Rect(0f, 0f, Width, Height), radius, GrahamVRAdminGui.Fade(gui.cWindowBg, BackgroundOpacity));
			dl.RoundRectVertical(new Rect(0f, 0f, Width, 180f), radius, GrahamVRAdminGui.Fade(gui.cAccent, BackgroundOpacity * 0.05f), GrahamVRAdminGui.Fade(gui.cAccent, 0f));
			dl.RoundRectBorder(new Rect(0f, 0f, Width, Height), radius, 1f, gui.cBorder);
		}

		private void DrawParticles()
		{
			int count = ParticleCount;
			if (particleSeeds == null || particleSeeds.Length != count)
			{
				particleSeeds = new Vector4[count];
				System.Random random = new System.Random(1337);
				for (int i = 0; i < count; i++)
				{
					particleSeeds[i] = new Vector4((float)random.NextDouble(), (float)random.NextDouble(), (float)random.NextDouble(), (float)random.NextDouble() * 2f + 1.2f);
				}
			}
			Color32 color = GrahamVRAdminDrawList.ToVertex(style.particle);
			for (int j = 0; j < count; j++)
			{
				Vector4 seed = particleSeeds[j];
				dl.Particle(seed.w, new Vector2(seed.x, seed.y), seed.z, color);
			}
		}

		private void DrawSidebar()
		{
			Rect side = Side;
			dl.RoundRect(side, 14f, gui.cSidebarBg);
			dl.RoundRectBorder(side, 14f, 1f, gui.cCardBorder);
			if (HasLogo)
			{
				dl.Image(new Rect(17f, 17f, 52f, 52f), 6f, gui.cWhite);
			}
			else
			{
				dl.Shadow(new Rect(27f, 31f, 32f, 32f), 11f, 10f, GrahamVRAdminGui.Fade(gui.cAccent, 0.4f));
				dl.RoundRect(new Rect(24f, 24f, 38f, 38f), 11f, gui.cAccentDark, gui.cAccentBright);
				GrahamVRAdminIcons.Draw(dl, GrahamAdminIcon.Code, new Vector2(43f, 43f), 19f, gui.cWhite);
			}
			dl.Text(74f, 42f, Title, gui.cWhite, style.titleFontSize, 0.07f);
			dl.Text(74f, 58f, Version, gui.cTextDim, style.smallFontSize - 0.5f, 0f);
			if (navY.Length != Tabs.Count)
			{
				navY = new float[Tabs.Count];
				dividerY = new float[Tabs.Count];
			}
			int group = Tabs.Count > 0 ? Tabs[0].Group : 0;
			float y = 82f;
			for (int i = 0; i < Tabs.Count; i++)
			{
				dividerY[i] = -1f;
				if (Tabs[i].Group != group)
				{
					dividerY[i] = y + 5f;
					y += 11f;
					group = Tabs[i].Group;
				}
				navY[i] = y;
				y += 32f;
			}
			for (int j = 0; j < Tabs.Count; j++)
			{
				if (dividerY[j] >= 0f)
				{
					dl.Rect(26f, dividerY[j], side.xMax - 16f, dividerY[j] + 1f, gui.cSeparator);
				}
			}
			bool noIndicator = true;
			if (!Searching && CurrentTab >= 0 && CurrentTab < Tabs.Count)
			{
				float indicatorY = gui.Anim(NavIndicatorId, navY[CurrentTab], 16f);
				dl.RoundRect(new Rect(18f, indicatorY, side.width - 16f, 30f), 9f, gui.cHeader);
				dl.RoundRect(new Rect(19f, indicatorY + 15f - 7f, 3f, 14f), 1.5f, gui.cAccent);
				noIndicator = false;
			}
			for (int k = 0; k < Tabs.Count; k++)
			{
				GrahamAdminTabInfo tab = Tabs[k];
				Rect nav = new Rect(18f, navY[k], side.width - 16f, 30f);
				int id = NavSalt ^ (k * 977 + 13);
				bool hovered;
				bool held;
				bool clicked = gui.ButtonBehavior(nav, id, out hovered, out held);
				float hover = gui.Anim(id, hovered ? 1f : 0f, 18f);
				bool active = !noIndicator && k == CurrentTab;
				if (hover > 0.01f && !active)
				{
					dl.RoundRect(nav, 9f, GrahamVRAdminGui.Fade(gui.cHeaderHovered, hover));
				}
				Color32 iconColor = active ? gui.cAccentBright : GrahamVRAdminGui.Mix(gui.cIcon, gui.cText, hover);
				GrahamVRAdminIcons.Draw(dl, tab.Icon, new Vector2(37f, nav.y + 15f), 15f, iconColor);
				Color32 textColor = active ? gui.cWhite : GrahamVRAdminGui.Mix(gui.cTextDim, gui.cText, hover);
				dl.TextInRect(new Rect(55f, nav.y, nav.width - 44f, 30f), tab.Name, textColor, style.fontSize, 0f, active ? 0.04f : 0f);
				if (tab.Name == "Favorites" && Favorites.Count >= 1)
				{
					Badge(new Vector2(nav.xMax - 14f, nav.y + 15f), Favorites.Count, active);
				}
				if (clicked)
				{
					SelectTab(k);
				}
			}
			float footerY = side.yMax - 54f;
			dl.Rect(24f, footerY - 7f, side.xMax - 14f, footerY - 6f, gui.cSeparator);
			Color32 avatar = GrahamVRAdminDrawList.ToVertex(AvatarColor);
			float avatarY = footerY + 23f;
			dl.Shadow(new Rect(25f, avatarY - 13f, 30f, 30f), 15f, 6f, GrahamVRAdminGui.Fade(gui.cShadow, 0.6f));
			dl.Circle(new Vector2(40f, avatarY), 16f, avatar);
			dl.Ring(new Vector2(40f, avatarY), 16f, 1.2f, GrahamVRAdminGui.Fade(gui.cWhite, 0.2f));
			string nick = string.IsNullOrEmpty(Nickname) ? "Player" : Nickname;
			oneChar[0] = char.ToUpperInvariant(nick[0]);
			float luminance = AvatarColor.r * 0.3f + AvatarColor.g * 0.59f + AvatarColor.b * 0.11f;
			Color32 letter = luminance > 0.62f ? GrahamVRAdminDrawList.ToVertex(new Color(0.08f, 0.08f, 0.1f, 1f)) : gui.cWhite;
			dl.TextInRect(new Rect(24f, avatarY - 16f, 32f, 32f), oneChar, 0, 1, letter, 14.5f, 0.5f, 0.07f);
			dl.TextInRect(new Rect(65f, footerY, side.width - 16f - 52f, 46f), nick, gui.cText, style.fontSize, 0f, 0.04f);
		}

		private void Badge(Vector2 center, int value, bool bright)
		{
			scratch.Clear().Append(value);
			float size = style.smallFontSize - 1f;
			float width = Mathf.Max(dl.Measure(scratch.Chars, 0, scratch.Length, size) + 10f, 18f);
			Color32 color = bright ? gui.cAccent : gui.cFrameActive;
			Rect r = new Rect(center.x + width * -0.5f, center.y - 9f, width, 18f);
			dl.RoundRect(r, 9f, color);
			dl.TextInRect(r, scratch.Chars, 0, scratch.Length, gui.cWhite, size, 0.5f, 0.05f);
		}

		private void SelectTab(int index)
		{
			if (index < 0 || index >= Tabs.Count)
			{
				return;
			}
			bool same = CurrentTab == index && !Searching;
			searchText = string.Empty;
			CurrentTab = index;
			searchLength = 0;
			filter = -1;
			if (popup == PopupPills || popup == PopupKeyboard)
			{
				popup = PopupNone;
			}
			if (!same)
			{
				scroll = 0f;
				scrollTarget = 0f;
			}
		}

		private void DrawTopBar()
		{
			float x = MainX;
			float right = MainRight;
			float width = Mathf.Min((right - x) * 0.46f, 330f);
			Rect search = new Rect(x, 14f, width, 38f);
			bool hovered;
			bool held;
			bool clicked = gui.ButtonBehavior(new Rect(x, 14f, Searching ? width - 36f : width, 38f), SearchId, out hovered, out held);
			float hover = gui.Anim(SearchId, hovered ? 1f : 0f, 18f);
			float typing = gui.Anim(SearchId + 5, popup == PopupKeyboard ? 1f : 0f, 14f);
			dl.RoundRect(search, 11f, GrahamVRAdminGui.Mix(gui.cSidebarBg, gui.cFrame, Mathf.Max(hover * 0.6f, typing * 0.4f)));
			dl.RoundRectBorder(search, 11f, 1f, GrahamVRAdminGui.Mix(GrahamVRAdminGui.Mix(gui.cCardBorder, gui.cBorder, hover), gui.cAccent, typing));
			GrahamVRAdminIcons.Draw(dl, GrahamAdminIcon.Search, new Vector2(x + 20f, 33f), 15f, GrahamVRAdminGui.Mix(gui.cIcon, gui.cText, Mathf.Max(hover, typing)));
			float textX = x + 38f;
			float textWidth = width - 72f;
			if (searchLength != 0)
			{
				dl.TextInRect(new Rect(textX, 14f, textWidth, 38f), searchChars, 0, searchLength, gui.cText, style.fontSize, 0f);
				bool clearHovered;
				if (gui.IconButton(SearchClearId, new Rect(x + width - 32f, 21f, 24f, 24f), GrahamAdminIcon.Close, 10f, false, false, out clearHovered))
				{
					ClearSearch();
				}
			}
			else
			{
				dl.TextInRect(new Rect(textX, 14f, textWidth, 38f), "Search function ...", gui.cTextMuted, style.fontSize, 0f);
			}
			if (popup == PopupKeyboard && Mathf.Repeat(gui.Time, 1.1f) < 0.65f)
			{
				float caretX = Mathf.Min(textX + dl.Measure(searchChars, 0, searchLength, style.fontSize) + 1.5f, textX + textWidth);
				dl.RoundRect(new Rect(caretX, 25f, 1.6f, 16f), 0.8f, gui.cAccentBright);
			}
			if (clicked)
			{
				TogglePopup(PopupKeyboard, search);
			}
			float buttonX = right - 38f;
			bool buttonHovered;
			if (gui.IconButton(CloseId, new Rect(buttonX, 14f, 38f, 38f), GrahamAdminIcon.Close, 13f, true, false, out buttonHovered))
			{
				CloseRequested = true;
			}
			bool settingsActive = Current != null && Current.Name == "Settings" && !Searching;
			buttonX = buttonX - 38f - 8f;
			if (gui.IconButton(GearId, new Rect(buttonX, 14f, 38f, 38f), GrahamAdminIcon.Gear, 17f, true, settingsActive, out buttonHovered))
			{
				SelectTab("Settings");
			}
			buttonX = buttonX - 38f - 8f;
			if (gui.IconButton(BellId, new Rect(buttonX, 14f, 38f, 38f), GrahamAdminIcon.Bell, 16f, true, popup == PopupNotices, out buttonHovered))
			{
				TogglePopup(PopupNotices, new Rect(buttonX, 14f, 38f, 38f));
			}
			if (UnseenNotices >= 1)
			{
				float pulse = Mathf.Sin(gui.Time * 5f) * 0.5f + 0.5f;
				Vector2 dot = new Vector2(buttonX + 38f - 11f, 25f);
				dl.Circle(dot, pulse + pulse + 6f, GrahamVRAdminGui.Fade(gui.cAccent, (1f - pulse * 0.5f) * 0.25f));
				dl.Circle(dot, 4.5f, gui.cAccentBright);
			}
			float dragWidth = buttonX - (x + width) - 20f;
			if (dragWidth > 20f)
			{
				float dragX = x + width + 10f;
				bool started;
				bool dragging = gui.DragArea(DragId, new Rect(dragX, 14f, dragWidth, 38f), out started);
				DragStarted |= started;
				DragHeld = dragging || DragHeld;
				float grip = gui.Anim(DragId, (dragging || gui.HotId == DragId) ? 1f : 0f, 14f);
				Color32 gripColor = GrahamVRAdminGui.Fade(gui.cIcon, Mathf.Clamp01(grip) * 0.55f + 0.35f);
				float centerX = dragX + dragWidth * 0.5f;
				for (int i = 0; i < 6; i++)
				{
					int column = i < 3 ? i - 1 : i - 4;
					dl.Circle(new Vector2(centerX + (float)column * 7f, i < 3 ? 29.5f : 36.5f), 1.5f, gripColor);
				}
			}
		}

		private void DrawPills()
		{
			float x0 = MainX;
			float width = Width;
			float fontSize = style.fontSize;
			pillSections.Clear();
			GrahamAdminTabInfo current = Current;
			if (current == null)
			{
				return;
			}
			if (FavoritesTab)
			{
				BuildFavorites(pillSections);
			}
			else
			{
				List<GrahamVRAdminSection> sections = current.Sections;
				for (int i = 0; i < sections.Count; i++)
				{
					if (sections[i].IsVisible)
					{
						pillSections.Add(sections[i]);
					}
				}
			}
			if (filter >= pillSections.Count)
			{
				filter = -1;
			}
			float allWidth = dl.Measure("All", fontSize) + 52f;
			int fits = 0;
			if (pillSections.Count >= 1)
			{
				float available = width - 14f - x0;
				float cursor = allWidth + 8f;
				while (fits < pillSections.Count)
				{
					float w = dl.Measure(pillSections[fits].Name, fontSize) + 30f;
					if (cursor + w > available - ((fits == pillSections.Count - 1) ? 0f : 70f))
					{
						break;
					}
					cursor += w + 8f;
					fits++;
				}
			}
			float px = x0;
			float indicatorX = x0;
			float indicatorW = allWidth;
			for (int j = -1; j != fits; j++)
			{
				float w2 = allWidth;
				if (j >= 0)
				{
					w2 = dl.Measure(pillSections[j].Name, fontSize) + 30f;
				}
				if (j == filter)
				{
					indicatorW = w2;
					indicatorX = px;
				}
				dl.RoundRect(new Rect(px, 62f, w2, 32f), 10f, gui.cSidebarBg);
				dl.RoundRectBorder(new Rect(px, 62f, w2, 32f), 10f, 1f, gui.cCardBorder);
				px += w2 + 8f;
			}
			int selected = filter;
			if (fits < pillSections.Count)
			{
				if (selected >= fits)
				{
					indicatorX = px;
					indicatorW = 62f;
				}
				dl.RoundRect(new Rect(px, 62f, 62f, 32f), 10f, gui.cSidebarBg);
				dl.RoundRectBorder(new Rect(px, 62f, 62f, 32f), 10f, 1f, gui.cCardBorder);
			}
			float animX = gui.Anim(PillIndicatorX, indicatorX, 16f);
			float animW = gui.Anim(PillIndicatorW, indicatorW, 16f);
			dl.RoundRect(new Rect(animX, 62f, animW, 32f), 10f, gui.cHeaderActive);
			dl.RoundRectBorder(new Rect(animX, 62f, animW, 32f), 10f, 1f, GrahamVRAdminGui.Fade(gui.cAccent, 0.55f));
			px = x0;
			for (int k = -1; k != fits; k++)
			{
				string label;
				float w3;
				if (k >= 0)
				{
					label = pillSections[k].Name;
					w3 = dl.Measure(label, fontSize) + 30f;
				}
				else
				{
					label = "All";
					w3 = allWidth;
				}
				int id = PillSalt ^ ((k + 2) * 131);
				Rect pill = new Rect(px, 62f, w3, 32f);
				bool hovered;
				bool held;
				if (gui.ButtonBehavior(pill, id, out hovered, out held))
				{
					SetFilter(k);
				}
				float hover = gui.Anim(id, hovered ? 1f : 0f, 18f);
				int current2 = filter;
				Color32 textColor = (k == current2) ? gui.cWhite : GrahamVRAdminGui.Mix(gui.cTextDim, gui.cText, hover);
				if (k >= 0)
				{
					dl.TextInRect(pill, label, textColor, fontSize, 0.5f, (k == current2) ? 0.04f : 0f);
				}
				else
				{
					Color32 iconColor = (k == current2) ? gui.cAccentBright : GrahamVRAdminGui.Mix(gui.cIcon, gui.cText, hover);
					GrahamVRAdminIcons.Draw(dl, GrahamAdminIcon.Grid, new Vector2(px + 20f, 78f), 14f, iconColor);
					dl.TextInRect(new Rect(px + 34f, 62f, w3 - 40f, 32f), label, textColor, fontSize, 0f, (k == current2) ? 0.04f : 0f);
				}
				px += w3 + 8f;
			}
			pillFits = fits;
			if (fits < pillSections.Count)
			{
				Rect more = new Rect(px, 62f, 62f, 32f);
				bool moreHovered;
				bool moreHeld;
				if (gui.ButtonBehavior(more, PillSalt ^ 30583, out moreHovered, out moreHeld))
				{
					TogglePopup(PopupPills, more);
				}
				float moreHover = gui.Anim(PillSalt ^ 30583, moreHovered ? 1f : 0f, 18f);
				scratch.Clear().Append('+').Append(pillSections.Count - fits);
				Color32 moreColor = (selected < fits) ? GrahamVRAdminGui.Mix(gui.cTextDim, gui.cText, moreHover) : gui.cWhite;
				dl.TextInRect(new Rect(px + 12f, 62f, 24f, 32f), scratch.Chars, 0, scratch.Length, moreColor, fontSize, 0f);
				GrahamVRAdminIcons.Chevron(dl, new Vector2(px + 62f - 17f, 78f), 7f, 1.5f, moreColor, 1.5707964f);
			}
		}

		private void SetFilter(int index)
		{
			if (filter != index)
			{
				filter = index;
				scroll = 0f;
				scrollTarget = 0f;
			}
		}

		private void DrawBreadcrumb()
		{
			float y = Searching ? 64f : 104f;
			float size = style.smallFontSize + 0.5f;
			float baseline = y + 13f;
			float x = MainX + 4f;
			GrahamAdminTabInfo current = Current;
			if (searchLength >= 1)
			{
				GrahamVRAdminIcons.Draw(dl, GrahamAdminIcon.Search, new Vector2(x + 7f, y + 9f), 13f, gui.cAccentBright);
				float textX = x + 22f;
				dl.Text(textX, baseline, "Search", gui.cTextDim, size, 0f);
				textX += dl.Measure("Search", size) + 10f;
				GrahamVRAdminIcons.Chevron(dl, new Vector2(textX + 2f, y + 9f), 5f, 1.4f, gui.cTextMuted, 0f);
				scratch.Clear().Append('"').Append(searchText).Append("\"   ")
					.Append(display.Count)
					.Append((display.Count == 1) ? " result" : " results");
				dl.Text(textX + 14f, baseline, scratch.Chars, 0, scratch.Length, gui.cText, size, 0.02f);
			}
			else if (current != null)
			{
				GrahamVRAdminIcons.Draw(dl, current.Icon, new Vector2(x + 7f, y + 9f), 13f, gui.cAccentBright);
				float textX2 = x + 22f;
				dl.Text(textX2, baseline, current.Name, gui.cTextDim, size, 0f);
				textX2 += dl.Measure(current.Name, size) + 10f;
				GrahamVRAdminIcons.Chevron(dl, new Vector2(textX2 + 2f, y + 9f), 5f, 1.4f, gui.cTextMuted, 0f);
				string label = (filter >= 0 && filter < pillSections.Count) ? pillSections[filter].Name : "All sections";
				dl.Text(textX2 + 14f, baseline, label, gui.cText, size, 0.02f);
			}
		}

		private void BuildDisplay()
		{
			display.Clear();
			if (searchLength >= 1)
			{
				for (int i = 0; i < Tabs.Count; i++)
				{
					if (Tabs[i].Name == "Favorites")
					{
						continue;
					}
					List<GrahamVRAdminSection> sections = Tabs[i].Sections;
					for (int j = 0; j < sections.Count; j++)
					{
						if (sections[j].IsVisible && sections[j].Matches(searchText))
						{
							display.Add(sections[j]);
						}
					}
				}
				return;
			}
			GrahamAdminTabInfo current = Current;
			if (current == null)
			{
				return;
			}
			if (FavoritesTab)
			{
				BuildFavorites(display);
			}
			else
			{
				for (int k = 0; k < current.Sections.Count; k++)
				{
					if (current.Sections[k].IsVisible)
					{
						display.Add(current.Sections[k]);
					}
				}
			}
			if (filter >= 0)
			{
				if (filter >= display.Count)
				{
					filter = -1;
					return;
				}
				GrahamVRAdminSection only = display[filter];
				display.Clear();
				display.Add(only);
			}
		}

		private void BuildFavorites(List<GrahamVRAdminSection> into)
		{
			for (int i = 0; i < Tabs.Count; i++)
			{
				List<GrahamVRAdminSection> sections = Tabs[i].Sections;
				for (int j = 0; j < sections.Count; j++)
				{
					if (Favorites.Contains(sections[j].Key) && sections[j].IsVisible && !into.Contains(sections[j]))
					{
						into.Add(sections[j]);
					}
				}
			}
		}

		private void DetectViewChange()
		{
			bool searching = Searching;
			if (CurrentTab != lastTab || filter != lastFilter || lastSearching != searching)
			{
				lastTab = CurrentTab;
				lastFilter = filter;
				lastSearching = searching;
				gui.AnimSet(ContentAnimId, 0f);
				switchedThisFrame = true;
			}
		}

		private void DrawContent()
		{
			float top = Searching ? 92f : 132f;
			if (switchedThisFrame)
			{
				return;
			}
			float alpha = GrahamVRAdminGui.EaseOut(gui.Anim(ContentAnimId, 1f, 9f));
			gui.BaseAlpha = alpha;
			dl.Alpha = alpha;
			Rect area = new Rect(MainX, top, MainRight - MainX, Height - top - 14f);
			float slide = (1f - alpha) * 14f;
			if (display.Count == 0)
			{
				string message = (searchLength >= 1) ? "Nothing matches that search." : (FavoritesTab ? "No favorites yet. Use the ... on any card to pin it here." : "No tools in this tab yet.");
				dl.TextInRect(new Rect(area.x, top + 30f + slide, area.width, 24f), message, gui.cTextDim, style.fontSize, 0.5f);
				gui.BaseAlpha = 1f;
				dl.Alpha = 1f;
				return;
			}
			bool single = area.width < 560f || display.Count < 2;
			float columnWidth = (area.width - 14f - 10f) * 0.5f;
			float cardWidth = single ? (area.width - 10f) : columnWidth;
			float fullWidth = single ? (area.width - 10f) : (cardWidth + cardWidth + 14f);
			float rightX = area.x + cardWidth + 14f;
			float startY = slide + (top - scroll);
			float leftY = startY;
			float rightY = startY;
			for (int i = 0; i < display.Count; i++)
			{
				GrahamVRAdminSection s = display[i];
				bool wide = single || s.Wide;
				bool left = leftY <= rightY + 0.5f;
				float x;
				float y;
				float w;
				if (wide)
				{
					x = area.x;
					y = Mathf.Max(leftY, rightY);
					w = fullWidth;
				}
				else if (left)
				{
					x = area.x;
					y = leftY;
					w = cardWidth;
				}
				else
				{
					x = rightX;
					y = rightY;
					w = cardWidth;
				}
				float next = y + DrawCard(s, new Rect(x, y, w, 0f), area) + 14f;
				if (wide)
				{
					leftY = next;
					rightY = next;
				}
				else if (left)
				{
					leftY = next;
				}
				else
				{
					rightY = next;
				}
			}
			float bottom = Mathf.Max(leftY, rightY);
			gui.BaseAlpha = 1f;
			dl.Alpha = 1f;
			float contentHeight = bottom - 14f - startY;
			dl.DisableClip();
			Scrolling(area, contentHeight);
		}

		private float DrawCard(GrahamVRAdminSection s, Rect r, Rect area)
		{
			Vector2 cardPadding = style.cardPadding;
			bool favorite = Favorites.Contains(s.Key);
			float open = gui.Anim(CardSalt ^ s.Id, s.Collapsed ? 0f : 1f, 12f);
			float bodyHeight = s.Measured ? s.Height : 80f;
			float eased = GrahamVRAdminGui.EaseOut(open);
			float titleBottom = r.y + 26f;
			dl.SetClip(area);
			if (titleBottom > area.y && r.y < area.yMax)
			{
				DrawCardTitle(s, new Rect(r.x, r.y, r.width, 26f), favorite, open);
			}
			if (open < 0.01f)
			{
				return 26f;
			}
			float body = bodyHeight * eased;
			float bodyY = titleBottom + 2f;
			float cardHeight = cardPadding.y + cardPadding.y + body;
			Rect card = new Rect(r.x, bodyY, r.width, cardHeight);
			if (bodyY + cardHeight > area.y && bodyY < area.yMax)
			{
				dl.RoundRect(card, style.cardRadius, gui.cCardBg);
				dl.RoundRectBorder(card, style.cardRadius, 1f, gui.cCardBorder);
			}
			else if (s.Measured)
			{
				dl.SetClip(area);
				return cardHeight + 28f;
			}
			if (s.Draw != null && !s.Collapsed)
			{
				Rect clip = GrahamVRAdminGui.Intersect(GrahamVRAdminGui.Inset(card, 1f, 1f), area);
				gui.PushId(s.Id);
				gui.BeginRegion(new Rect(r.x + cardPadding.x, bodyY + cardPadding.y, r.width - (cardPadding.x + cardPadding.x), Mathf.Max(body, 1f)), clip);
				GrahamVRAdminGui.StateMark mark = gui.Mark();
				s.Draw(gui);
				gui.Restore(mark);
				float used = gui.EndRegion();
				gui.PopId();
				s.Measured = true;
				s.DrawnFrame = Frame;
				s.Height = Mathf.Max(used, 8f);
			}
			dl.SetClip(area);
			return cardHeight + 28f;
		}

		private void DrawCardTitle(GrahamVRAdminSection s, Rect title, bool favorite, float open)
		{
			float fontSize = style.fontSize;
			Rect hit = new Rect(title.x, title.y, title.xMax - 74f - title.x, title.height);
			bool hovered;
			bool held;
			if (gui.ButtonBehavior(hit, s.Id ^ 0x71, out hovered, out held))
			{
				ToggleCollapse(s);
			}
			float hover = gui.Anim(s.Id ^ 0x71, hovered ? 1f : 0f, 18f);
			float titleSize = fontSize + 0.5f;
			float nameWidth = Mathf.Min(dl.Measure(s.Name, titleSize, 0.05f), hit.width - 40f);
			float x = title.x + 4f;
			dl.TextInRect(new Rect(x, title.y, nameWidth + 2f, title.height), s.Name, GrahamVRAdminGui.Mix(gui.cTextDim, gui.cText, hover), titleSize, 0f, 0.05f);
			x += nameWidth + 8f;
			if (favorite)
			{
				GrahamVRAdminIcons.Star(dl, new Vector2(x + 5f, title.y + title.height * 0.5f), 5.5f, gui.cAccentBright);
				x += 16f;
			}
			if ((Searching || FavoritesTab) && !string.IsNullOrEmpty(s.Tab))
			{
				float tagSize = titleSize - 1.5f;
				float tagWidth = dl.Measure(s.Tab, tagSize) + 14f;
				Rect tag = new Rect(x, title.y + title.height * 0.5f - 9f, tagWidth, 18f);
				dl.RoundRect(tag, 6f, gui.cFrame);
				dl.TextInRect(tag, s.Tab, gui.cTextDim, tagSize, 0.5f);
			}
			float angle = Mathf.Lerp(-1.5707964f, 1.5707964f, open);
			float buttonY = title.y + 1f;
			float chevronX = title.xMax - 12f - 12f;
			bool buttonHovered;
			if (gui.IconButton(s.Id ^ 0x72, new Rect(chevronX, buttonY, 24f, 24f), GrahamAdminIcon.None, 0f, false, false, out buttonHovered))
			{
				ToggleCollapse(s);
			}
			GrahamVRAdminIcons.Chevron(dl, new Vector2(chevronX + 12f, buttonY + 12f), 7f, 1.6f, GrahamVRAdminGui.Mix(gui.cIcon, gui.cText, buttonHovered ? 1f : hover), angle);
			bool menuOpen = popup == PopupCardMenu && menuSection == s;
			float menuX = chevronX - 26f;
			if (gui.IconButton(s.Id ^ 0x73, new Rect(menuX, buttonY, 24f, 24f), GrahamAdminIcon.Dots, 14f, false, menuOpen, out buttonHovered))
			{
				menuSection = s;
				TogglePopup(PopupCardMenu, new Rect(menuX, buttonY, 24f, 24f));
			}
			if (!string.IsNullOrEmpty(s.Description))
			{
				gui.IconButton(s.Id ^ 0x74, new Rect(menuX - 24f, title.y + 2f, 22f, 22f), GrahamAdminIcon.Info, 13f, false, false, out buttonHovered);
				gui.Tooltip(s.Description);
			}
		}

		private void ToggleCollapse(GrahamVRAdminSection s)
		{
			s.Collapsed = !s.Collapsed;
			CollapseChanged = true;
		}

		private void Scrolling(Rect area, float contentHeight)
		{
			float maxScroll = Mathf.Max(0f, contentHeight - area.height + 6f);
			if (gui.MouseInWindow && area.Contains(gui.Mouse) && (!gui.BlockActive || !gui.BlockRect.Contains(gui.Mouse)) && maxScroll > 0f && gui.ScrollInput != 0f && !gui.ScrollConsumed)
			{
				scrollTarget += gui.ScrollInput * -620f * gui.DeltaTime;
			}
			if (!(maxScroll > 0f))
			{
				scroll = 0f;
				scrollTarget = 0f;
				return;
			}
			float trackHeight = area.height - 4f;
			float barX = area.xMax - 5f;
			float trackY = area.y + 2f;
			float thumb = Mathf.Max(area.height * trackHeight / Mathf.Max(contentHeight, 1f), 28f);
			bool hover = gui.Hoverable(GrahamVRAdminGui.Inset(new Rect(barX, trackY, 5f, trackHeight), -6f, 0f), ScrollId);
			if (hover && gui.MouseClicked)
			{
				gui.ActiveId = ScrollId;
				float thumbY = trackY + (trackHeight - thumb) * Mathf.Clamp01(scroll / maxScroll);
				float mouseY = gui.Mouse.y;
				scrollGrab = (mouseY > thumbY + thumb || mouseY < thumbY) ? (thumb * 0.5f) : (mouseY - thumbY);
			}
			bool dragging = false;
			if (gui.ActiveId == ScrollId && gui.MouseDown)
			{
				if (gui.MouseValid)
				{
					scrollTarget = (scroll = maxScroll * Mathf.Clamp01((gui.Mouse.y - scrollGrab - trackY) / (trackHeight - thumb)));
				}
				dragging = true;
			}
			scrollTarget = Mathf.Clamp(scrollTarget, 0f, maxScroll);
			float t = gui.AnimationsEnabled ? (1f - Mathf.Exp(gui.DeltaTime * -16f)) : 1f;
			scroll = Mathf.Lerp(scroll, scrollTarget, t);
			float anim = gui.Anim(ScrollId, (hover || dragging) ? 1f : 0f, 14f);
			float position = Mathf.Clamp01(scroll / maxScroll);
			float barWidth = Mathf.Lerp(3f, 5f, anim);
			Color32 color = dragging ? gui.cAccent : GrahamVRAdminGui.Mix(gui.cScrollGrab, gui.cScrollGrabHovered, anim);
			dl.RoundRect(new Rect(barX + 5f - barWidth, trackY + (trackHeight - thumb) * position, barWidth, thumb), barWidth * 0.5f, color);
		}

		private void DrawHandle()
		{
			bool started;
			bool dragging = gui.DragArea(HandleId, HandleHitRect, out started);
			DragStarted |= started;
			DragHeld = dragging || DragHeld;
			float anim = Mathf.Clamp01(gui.Anim(HandleId, (dragging || gui.HotId == HandleId) ? 1f : 0f, 14f));
			float width = anim * 40f + 110f;
			float x = Width * 0.5f - width * 0.5f;
			float y = Height + 14f;
			dl.Shadow(new Rect(x, y + 2f, width, 7f), 3.5f, 5f, GrahamVRAdminGui.Fade(gui.cShadow, 0.5f));
			dl.RoundRect(new Rect(x, y, width, 7f), 3.5f, dragging ? gui.cAccentBright : GrahamVRAdminGui.Fade(gui.cWhite, anim * 0.32f + 0.28f));
		}

		private void TogglePopup(int kind, Rect anchor)
		{
			if (popup == kind && popupAnchor == anchor)
			{
				popup = PopupNone;
				return;
			}
			popup = kind;
			popupAnchor = anchor;
			gui.AnimSet(PopupAnimId, 0f);
			if (kind == PopupNotices)
			{
				UnseenNotices = 0;
			}
		}

		private void DrawPopup()
		{
			popupRect = default(Rect);
			if (popup == PopupNone)
			{
				popupRectPrev = default(Rect);
				return;
			}
			float open = GrahamVRAdminGui.EaseOut(gui.Anim(PopupAnimId, 1f, 16f));
			switch (popup)
			{
			case PopupNotices:
				DrawNoticesPopup(open);
				break;
			case PopupCardMenu:
				DrawCardMenu(open);
				break;
			case PopupPills:
				DrawPillsPopup(open);
				break;
			case PopupKeyboard:
				DrawKeyboard(open);
				break;
			}
			if (gui.MouseClicked && popup != PopupNone && !popupRect.Contains(gui.Mouse) && !popupAnchor.Contains(gui.Mouse))
			{
				popup = PopupNone;
			}
			popupRectPrev = (popup != PopupNone) ? popupRect : default(Rect);
			dl.Alpha = 1f;
		}

		private Rect BeginPopupPanel(Rect r, float open)
		{
			popupRect = r;
			dl.DisableClip();
			dl.Alpha = open;
			float y = r.y + (1f - open) * -8f;
			dl.Shadow(new Rect(r.x, y + 8f, r.width, r.height), 12f, 18f, gui.cShadow);
			Rect panel = new Rect(r.x, y, r.width, r.height);
			dl.RoundRect(panel, 12f, gui.cPopupBg);
			dl.RoundRectBorder(panel, 12f, 1f, gui.cBorder);
			return panel;
		}

		private bool PopupRow(Rect row, string text, GrahamAdminIcon icon, int id, bool accent)
		{
			bool hovered;
			bool held;
			bool clicked = gui.ButtonBehavior(row, id, out hovered, out held);
			float hover = gui.Anim(id, hovered ? 1f : 0f, 20f);
			if (hover > 0.01f)
			{
				dl.RoundRect(row, 7f, GrahamVRAdminGui.Fade(gui.cHeaderActive, hover));
			}
			float x = row.x + 10f;
			if (icon != GrahamAdminIcon.None)
			{
				Color32 iconColor = accent ? gui.cAccentBright : GrahamVRAdminGui.Mix(gui.cIcon, gui.cText, hover);
				GrahamVRAdminIcons.Draw(dl, icon, new Vector2(x + 7f, row.y + row.height * 0.5f), 13f, iconColor);
				x += 22f;
			}
			dl.TextInRect(new Rect(x, row.y, row.xMax - x - 8f, row.height), text, accent ? gui.cAccentBright : gui.cText, style.fontSize, 0f);
			return clicked;
		}

		private void DrawNoticesPopup(float open)
		{
			int count = Notices.Count;
			int shown = Mathf.Min(count, 7);
			float height = (count == 0) ? 96f : ((float)shown * 34f + 48f + 8f);
			Rect r = BeginPopupPanel(new Rect(popupAnchor.xMax - 330f, popupAnchor.yMax + 8f, 330f, height), open);
			dl.Text(r.x + 16f, r.y + 28f, "Notifications", gui.cText, style.fontSize, 0.05f);
			if (Notices.Count >= 1 && PopupRow(new Rect(r.xMax - 70f, r.y + 10f, 58f, 26f), "Clear", GrahamAdminIcon.None, PopupSalt + 85, true))
			{
				Notices.Clear();
			}
			dl.Rect(r.x + 12f, r.y + 44f, r.xMax - 12f, r.y + 45f, gui.cSeparator);
			if (count == 0)
			{
				dl.TextInRect(new Rect(r.x, r.y + 50f, r.width, 36f), "Nothing yet.", gui.cTextDim, style.smallFontSize, 0.5f);
				return;
			}
			float rowX = r.x + 8f;
			float rowWidth = r.width - 16f;
			float y = r.y + 50f;
			float dotX = rowX + 10f;
			float textX = rowX + 22f;
			float textWidth = rowWidth - 30f;
			float rowRight = rowWidth + rowX;
			for (int i = 0; i < shown; i++)
			{
				GrahamAdminNotice notice = Notices[Notices.Count - i - 1];
				dl.Circle(new Vector2(dotX, y + 16f), 3f, (i == 0) ? gui.cAccent : gui.cTextMuted);
				float age = Mathf.Max(0f, gui.Time - notice.Time);
				scratch.Clear();
				if (age < 60f)
				{
					scratch.Append(Mathf.FloorToInt(age)).Append('s');
				}
				else if (age < 3600f)
				{
					scratch.Append(Mathf.FloorToInt(age / 60f)).Append('m');
				}
				else
				{
					scratch.Append(Mathf.FloorToInt(age / 3600f)).Append('h');
				}
				float ageWidth = dl.Measure(scratch.Chars, 0, scratch.Length, style.smallFontSize) + 4f;
				dl.TextInRect(new Rect(textX, y, textWidth - ageWidth, 32f), notice.Text, gui.cText, style.smallFontSize + 0.5f, 0f);
				dl.TextInRect(new Rect(rowRight - ageWidth - 4f, y, ageWidth, 32f), scratch.Chars, 0, scratch.Length, gui.cTextMuted, style.smallFontSize, 1f);
				y += 34f;
			}
		}

		private void DrawCardMenu(float open)
		{
			GrahamVRAdminSection s = menuSection;
			if (s == null)
			{
				popup = PopupNone;
				return;
			}
			Rect r = BeginPopupPanel(new Rect(Mathf.Max(popupAnchor.xMax - 220f, MainX), popupAnchor.yMax + 6f, 220f, 108f), open);
			bool favorite = Favorites.Contains(s.Key);
			float x = r.x + 6f;
			float y = r.y + 6f;
			float width = r.width - 12f;
			if (PopupRow(new Rect(x, y, width, 32f), favorite ? "Remove from favorites" : "Add to favorites", GrahamAdminIcon.Star, PopupSalt + 1, favorite))
			{
				if (favorite)
				{
					Favorites.Remove(s.Key);
				}
				else
				{
					Favorites.Add(s.Key);
				}
				popup = PopupNone;
				FavoritesChanged = true;
			}
			y += 32f;
			if (PopupRow(new Rect(x, y, width, 32f), s.Collapsed ? "Expand" : "Collapse", GrahamAdminIcon.ChevronDown, PopupSalt + 2, false))
			{
				popup = PopupNone;
				ToggleCollapse(s);
			}
			if (PopupRow(new Rect(x, y + 32f, width, 32f), "Collapse the others", GrahamAdminIcon.Grid, PopupSalt + 3, false))
			{
				for (int i = 0; i < display.Count; i++)
				{
					display[i].Collapsed = display[i] != s;
				}
				CollapseChanged = true;
				popup = PopupNone;
			}
		}

		private void DrawPillsPopup(float open)
		{
			int fits = pillFits;
			int count = pillSections.Count;
			int extra = count - fits;
			if (extra <= 0)
			{
				popup = PopupNone;
				return;
			}
			Rect r = BeginPopupPanel(new Rect(Mathf.Min(popupAnchor.x, Width - 14f - 230f), popupAnchor.yMax + 6f, 230f, (float)extra * 32f + 12f), open);
			float x = r.x + 6f;
			float y = r.y + 6f;
			float width = r.width - 12f;
			for (int i = 0; i < extra; i++)
			{
				int index = fits + i;
				if (PopupRow(new Rect(x, y + (float)i * 32f, width, 32f), pillSections[index].Name, GrahamAdminIcon.None, (index + 100) ^ PopupSalt, index == filter))
				{
					SetFilter(index);
					popup = PopupNone;
				}
			}
		}

		private void DrawKeyboard(float open)
		{
			Rect r = BeginPopupPanel(new Rect(popupAnchor.x, popupAnchor.yMax + 8f, 409f, 214f), open);
			float x0 = r.x + 12f;
			float y0 = r.y + 12f;
			float size = style.fontSize;
			for (int row = 0; row < KeyRows.Length; row++)
			{
				string keys = KeyRows[row];
				float y = y0 + (float)row * 39f;
				float x = x0 + ((row == 2) ? 17f : ((row == 3) ? 34f : 0f));
				for (int i = 0; i < keys.Length; i++)
				{
					oneChar[0] = keys[i];
					if (Key(new Rect(x, y, 34f, 34f), (row * 64 + i) ^ KeySalt, oneChar, null, size))
					{
						Type(keys[i]);
					}
					x += 39f;
				}
				if (row == 2 && Key(new Rect(x, y, 51f, 34f), KeySalt ^ 257, null, "<", size))
				{
					Backspace();
				}
			}
			float bottomY = y0 + 156f;
			float labelSize = size - 1f;
			if (Key(new Rect(x0, bottomY, 74.8f, 34f), KeySalt ^ 258, null, "Clear", labelSize))
			{
				ClearSearch();
			}
			float spaceX = x0 + 74.8f + 5f;
			if (Key(new Rect(spaceX, bottomY, 218.6f, 34f), KeySalt ^ 259, null, "space", labelSize))
			{
				Type(' ');
			}
			if (Key(new Rect(spaceX + 218.6f + 5f, bottomY, 81.6f, 34f), KeySalt ^ 260, null, "Done", labelSize, true))
			{
				popup = PopupNone;
			}
		}

		private bool Key(Rect r, int id, char[] glyph, string label, float size, bool accent = false)
		{
			bool hovered;
			bool held;
			bool clicked = gui.ButtonBehavior(r, id, out hovered, out held);
			float hover = gui.Anim(id, hovered ? 1f : 0f, 20f);
			float press = gui.Anim(id ^ 0x55AA0000, held ? 1f : 0f, 28f);
			Rect key = GrahamVRAdminGui.Scale(r, press * -0.06f + 1f);
			if (accent)
			{
				dl.RoundRect(key, 8f, gui.cAccentDark, gui.cAccent);
			}
			else
			{
				dl.RoundRect(key, 8f, GrahamVRAdminGui.Mix(GrahamVRAdminGui.Mix(gui.cFrame, gui.cFrameHovered, hover), gui.cButtonActive, press));
				dl.RoundRectBorder(key, 8f, 1f, GrahamVRAdminGui.Mix(gui.cFieldBorder, gui.cBorder, hover));
			}
			if (glyph != null)
			{
				dl.TextInRect(key, glyph, 0, 1, gui.cText, size, 0.5f, 0.02f);
			}
			else if (label == "<")
			{
				Vector2 center = key.center;
				Vector2 tip = center + new Vector2(-2f, 0f);
				GrahamVRAdminIcons.Chevron(dl, tip, 7f, 1.6f, gui.cText, 3.1415927f);
				dl.Capsule(new Vector2(center.x - 3f, tip.y), new Vector2(center.x + 8f, tip.y), 1.6f, gui.cText);
			}
			else
			{
				dl.TextInRect(key, label, accent ? gui.cWhite : gui.cText, size, 0.5f, accent ? 0.04f : 0f);
			}
			return clicked;
		}

		public void DrawCursor(Vector2 tip, float press, float ripple, float alpha)
		{
			if (alpha <= 0.01f)
			{
				return;
			}
			dl.DisableClip();
			float scale = (press * -0.12f + 1f) * 1.05f;
			for (int i = 0; i < Arrow.Length; i++)
			{
				cursorPoints[i] = tip + Arrow[i] * scale;
			}
			Offset(cursorPoints, cursorOutline, 1.35f);
			if (ripple >= 0f && ripple < 1f)
			{
				float eased = GrahamVRAdminGui.EaseOut(ripple);
				dl.Ring(tip, eased * 16f + 4f, 1.6f, GrahamVRAdminGui.Fade(gui.cAccentBright, (1f - eased) * alpha));
			}
			Color32 outline = GrahamVRAdminGui.Fade(new Color32(0, 0, 0, 230), alpha);
			Color32 fill = GrahamVRAdminGui.Fade(GrahamVRAdminGui.Mix(gui.cWhite, gui.cAccentBright, press * 0.6f), alpha);
			DrawArrow(cursorOutline, outline);
			DrawArrow(cursorPoints, fill);
		}

		private void DrawArrow(Vector2[] p, Color32 color)
		{
			dl.TriangleAA(p[0], p[1], p[2], color, true, true, false);
			dl.TriangleAA(p[0], p[2], p[5], color, false, false, false);
			dl.TriangleAA(p[0], p[5], p[6], color, false, true, true);
			dl.TriangleAA(p[2], p[3], p[4], color, true, true, false);
			dl.TriangleAA(p[2], p[4], p[5], color, false, true, false);
		}

		private static void Offset(Vector2[] src, Vector2[] dst, float amount)
		{
			int n = src.Length;
			float area = 0f;
			for (int i = 0; i < n; i++)
			{
				Vector2 a = src[i];
				Vector2 b = src[(i == n - 1) ? 0 : (i + 1)];
				area += a.x * b.y - a.y * b.x;
			}
			float sign = (area > 0f) ? -1f : 1f;
			for (int j = 0; j < n; j++)
			{
				Vector2 prev = src[(n - 1 + j) % n];
				Vector2 cur = src[j];
				Vector2 next = src[(j + 1 == n) ? 0 : (j + 1)];
				Vector2 d0 = (cur - prev).normalized;
				Vector2 d1 = (next - cur).normalized;
				Vector2 n0 = new Vector2(d0.y, -d0.x) * sign;
				Vector2 n1 = new Vector2(d1.y, -d1.x) * sign;
				Vector2 miter = (n0 + n1).normalized;
				dst[j] = cur + miter * (amount / Mathf.Max(Vector2.Dot(n0, miter), 0.35f));
			}
		}
	}
}
