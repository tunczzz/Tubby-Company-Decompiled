using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR
{
	[RequireComponent(typeof(GrahamVRForklift))]
	public class GrahamVRForkliftUI : MonoBehaviour
	{
		private class SegBar
		{
			public Image back;

			public Image fill;

			public int n;

			public float seg;

			public float gap;

			public float width;
		}

		private class Gears
		{
			public Image[] chips;

			public TextMeshProUGUI[] letters;
		}

		public TMP_FontAsset font;

		public Material outlineMaterial;

		public float promptDistance = 2.6f;

		public float controlsTime = 10f;

		private static readonly Color Cyan = new Color(42f / 255f, 214f / 255f, 234f / 255f, 1f);

		private static readonly Color Amber = new Color(1f, 176f / 255f, 32f / 255f, 1f);

		private static readonly Color Red = new Color(1f, 90f / 255f, 78f / 255f, 1f);

		private static readonly Color Green = new Color(61f / 255f, 220f / 255f, 132f / 255f, 1f);

		private static readonly Color Ink = new Color(0.043f, 0.055f, 0.071f, 1f);

		private static readonly Color InkText = new Color(0.05f, 0.06f, 0.08f, 1f);

		private static readonly Color TextMain = new Color(0.95f, 0.96f, 0.97f, 1f);

		private static readonly Color TextDim = new Color(0.62f, 0.65f, 0.7f, 1f);

		private static readonly Color TextFaint = new Color(0.4f, 0.43f, 0.48f, 1f);

		private static readonly Color TextKey = new Color(0.82f, 0.85f, 0.88f, 1f);

		private static readonly Color Hairline = new Color(0.17f, 0.19f, 0.23f, 1f);

		private static readonly Color ChipFill = new Color(0.12f, 0.14f, 0.17f, 1f);

		private static readonly Color ChipEdge = new Color(0.22f, 0.25f, 0.29f, 1f);

		private static readonly Color BarOff = new Color(0.16f, 0.18f, 0.22f, 1f);

		private static readonly Color RingOff = new Color(0.2f, 0.22f, 0.26f, 1f);

		private static readonly Color RingReach = new Color(0.32f, 0.35f, 0.4f, 1f);

		private static readonly Color RingBusy = new Color(0.45f, 0.16f, 0.14f, 1f);

		private const float HudW = 500f;

		private const float Pad = 26f;

		private const float HullY = 210f;

		private const float HullH = 56f;

		private const float ControlsTop = 214f;

		private const float ControlsTopDamaged = 274f;

		private const float ControlsH = 274f;

		private GrahamVRForklift fork;

		private Renderer wheelRenderer;

		private Material[] wheelMats;

		private Material[] wheelMatsOutlined;

		private bool outlined;

		private bool built;

		private CanvasGroup promptGroup;

		private RectTransform promptRect;

		private TextMeshProUGUI promptLabel;

		private TextMeshProUGUI promptTitle;

		private TextMeshProUGUI promptSub;

		private TextMeshProUGUI ringIcon;

		private Image ringBack;

		private Image ringFill;

		private CanvasGroup hudGroup;

		private RectTransform hudRect;

		private GameObject hudFull;

		private GameObject hudCompact;

		private RectTransform fullCard;

		private RectTransform fullEdge;

		private RectTransform hullGroup;

		private RectTransform controlsGroup;

		private TextMeshProUGUI hudSpeed;

		private TextMeshProUGUI hudSpeedSmall;

		private TextMeshProUGUI hullPct;

		private TextMeshProUGUI hullSmall;

		private SegBar speedBar;

		private SegBar speedBarSmall;

		private SegBar hullBar;

		private Gears gearsFull;

		private Gears gearsSmall;

		private float drivingSince = -1f;

		private float drivenTime;

		private int shownMph = -1;

		private int shownPct = -1;

		private int shownGear = -1;

		private CanvasGroup healthGroup;

		private RectTransform healthRect;

		private TextMeshProUGUI healthText;

		private SegBar healthBar;

		private static Material onTopMat;

		private static readonly Dictionary<Material, Material> onTopText = new Dictionary<Material, Material>();

		private static readonly Dictionary<int, Sprite> rounded = new Dictionary<int, Sprite>();

		private static readonly Dictionary<int, Sprite> segments = new Dictionary<int, Sprite>();

		private static Sprite ringSprite;

		private static Sprite whiteSprite;

		private void Awake()
		{
			fork = GetComponent<GrahamVRForklift>();
			BuildUI();
		}

		public void BuildUI()
		{
			if (built)
			{
				return;
			}
			built = true;
			if (fork == null)
			{
				fork = GetComponent<GrahamVRForklift>();
			}
			if (fork.steeringWheel != null)
			{
				wheelRenderer = fork.steeringWheel.GetComponent<Renderer>();
			}
			if (wheelRenderer != null)
			{
				wheelMats = wheelRenderer.sharedMaterials;
				wheelMatsOutlined = new Material[wheelMats.Length + 1];
				wheelMats.CopyTo(wheelMatsOutlined, 0);
				wheelMatsOutlined[wheelMats.Length] = outlineMaterial;
			}
			BuildPrompt();
			BuildHud();
			BuildHealthCard();
		}

		private void BuildPrompt()
		{
			promptRect = MakeCanvas("Drive Prompt", new Vector2(460f, 150f), 0.00105f, out promptGroup);
			RectTransform card = MakeCard(promptRect, 0f, 0f, 460f, 150f, out RectTransform _);
			ringBack = MakeRing(card, 20f, 19f, 112f, RingOff);
			ringFill = MakeRing(card, 20f, 19f, 112f, Cyan);
			ringFill.type = Image.Type.Filled;
			ringFill.fillMethod = Image.FillMethod.Radial360;
			ringFill.fillOrigin = 2;
			ringFill.fillClockwise = true;
			ringFill.fillAmount = 0f;
			ringIcon = MakeText(card, "GRIP", 20f, TextMain, 20f, 19f, 112f, 112f, TextAlignmentOptions.Center, true, 2f);
			promptLabel = MakeText(card, "FORKLIFT", 17f, Cyan, 158f, 20f, 280f, 24f, TextAlignmentOptions.MidlineLeft, false, 8f);
			promptTitle = MakeText(card, "Drive", 50f, TextMain, 155f, 44f, 290f, 60f, TextAlignmentOptions.MidlineLeft, true);
			promptSub = MakeText(card, "Hold grip on the wheel", 21f, TextDim, 158f, 102f, 290f, 28f);
			promptGroup.alpha = 0f;
		}

		private void BuildHud()
		{
			hudRect = MakeCanvas("Driving HUD", new Vector2(500f, 548f), 0.00055f, out hudGroup);
			hudFull = new GameObject("Full", typeof(RectTransform));
			hudFull.transform.SetParent(hudRect, false);
			Stretch((RectTransform)hudFull.transform);
			fullCard = MakeCard((RectTransform)hudFull.transform, 0f, 0f, 500f, 488f, out fullEdge);
			MakeText(fullCard, "FORKLIFT", 17f, Cyan, 26f, 22f, 200f, 34f, TextAlignmentOptions.MidlineLeft, false, 10f);
			gearsFull = MakeGears(fullCard, 474f, 22f, 34f, 6f, 20f);
			hudSpeed = MakeText(fullCard, "0", 104f, TextMain, 20f, 62f, 448f, 110f, TextAlignmentOptions.MidlineLeft, true, -8f);
			speedBar = MakeBar(fullCard, 24, 26f, 182f, 448f, 12f);
			hullGroup = Group(fullCard, "Hull", 0f, 210f, 500f, 56f);
			MakeText(hullGroup, "HULL", 16f, TextDim, 26f, 0f, 200f, 24f, TextAlignmentOptions.MidlineLeft, false, 8f);
			hullPct = MakeText(hullGroup, "100%", 20f, Green, 354f, 0f, 120f, 24f, TextAlignmentOptions.MidlineRight, true);
			hullBar = MakeBar(hullGroup, 20, 26f, 32f, 448f, 8f);
			controlsGroup = Group(fullCard, "Controls", 0f, 214f, 500f, 274f);
			MakeImage(controlsGroup, "Divider", WhiteSprite(), Hairline, 26f, 0f, 448f, 2f, false);
			string[,] rows = new string[6, 2]
			{
				{ "R TRIGGER", "Drive" },
				{ "L TRIGGER", "Brake / reverse" },
				{ "WHEEL", "Steer" },
				{ "R STICK", "Forks up / down" },
				{ "A", "Horn" },
				{ "X", "Get out" }
			};
			for (int i = 0; i < rows.GetLength(0); i++)
			{
				MakeKey(controlsGroup, rows[i, 0], 26f, (float)i * 40f + 20f, 150f, 30f, 15f);
				MakeText(controlsGroup, rows[i, 1], 21f, TextMain, 194f, (float)i * 40f + 20f, 280f, 30f);
			}
			LayoutFull(false);
			hudCompact = new GameObject("Compact", typeof(RectTransform));
			hudCompact.transform.SetParent(hudRect, false);
			RectTransform compact = (RectTransform)hudCompact.transform;
			compact.anchorMax = new Vector2(0.5f, 0f);
			compact.anchorMin = new Vector2(0.5f, 0f);
			compact.pivot = new Vector2(0.5f, 0f);
			compact.anchoredPosition = Vector2.zero;
			compact.sizeDelta = new Vector2(300f, 150f);
			RectTransform card = MakeCard(compact, 0f, 0f, 300f, 150f, out RectTransform _);
			hudSpeedSmall = MakeText(card, "0", 62f, TextMain, 16f, 10f, 160f, 84f, TextAlignmentOptions.MidlineLeft, true, -8f);
			gearsSmall = MakeGears(card, 282f, 22f, 30f, 5f, 17f);
			speedBarSmall = MakeBar(card, 16, 20f, 96f, 260f, 10f);
			MakeKey(card, "X", 20f, 116f, 30f, 22f, 13f);
			MakeText(card, "Get out", 17f, TextDim, 58f, 116f, 120f, 22f);
			hullSmall = MakeText(card, "", 15f, TextDim, 150f, 116f, 130f, 22f, TextAlignmentOptions.MidlineRight, false, 4f);
			hudCompact.SetActive(false);
			hudGroup.alpha = 0f;
		}

		private void BuildHealthCard()
		{
			healthRect = MakeCanvas("Health Bar", new Vector2(300f, 80f), 0.0011f, out healthGroup);
			RectTransform card = MakeCard(healthRect, 0f, 0f, 300f, 80f, out RectTransform _);
			MakeText(card, "FORKLIFT", 16f, Cyan, 18f, 14f, 160f, 24f, TextAlignmentOptions.MidlineLeft, false, 10f);
			healthText = MakeText(card, "100%", 20f, Green, 122f, 14f, 160f, 24f, TextAlignmentOptions.MidlineRight, true);
			healthBar = MakeBar(card, 20, 18f, 48f, 264f, 14f);
			healthGroup.alpha = 0f;
		}

		private void LayoutFull(bool damaged)
		{
			hullGroup.gameObject.SetActive(damaged);
			float top = damaged ? ControlsTopDamaged : ControlsTop;
			Place(controlsGroup, 0f, top, HudW, ControlsH);
			Place(fullCard, 0f, 0f, HudW, top + ControlsH);
			Place(fullEdge, 0f, 0f, HudW, top + ControlsH);
		}

		private void LateUpdate()
		{
			Camera main = Camera.main;
			if (main == null || fork == null)
			{
				return;
			}
			Vector3 head = main.transform.position;
			Vector3 wheel = WheelPos();
			bool driving = fork.LocalDriving;
			UpdateHealthCard(head, driving);
			float target;
			if (driving)
			{
				SetOutline(false);
				target = 0f;
			}
			else
			{
				bool near = !fork.Dead && (head - wheel).sqrMagnitude < promptDistance * promptDistance;
				bool reach;
				if (fork.Occupied)
				{
					SetOutline(false);
					reach = false;
				}
				else
				{
					reach = fork.LocalHandNearWheel();
					SetOutline(reach);
				}
				if (near)
				{
					bool busy = fork.Occupied;
					ShowPrompt(busy, reach, fork.Occupied ? 0f : fork.EnterProgress);
					PlacePrompt(head, wheel);
					target = 1f;
				}
				else
				{
					target = 0f;
				}
			}
			promptGroup.alpha = Mathf.MoveTowards(promptGroup.alpha, target, Time.deltaTime * 4f);
			promptRect.gameObject.SetActive(promptGroup.alpha > 0.001f);
			if (driving)
			{
				if (drivingSince < 0f)
				{
					drivingSince = Time.time;
					drivenTime = 0f;
				}
				if (Mathf.Abs(fork.Speed) > 1.2f)
				{
					drivenTime += Time.deltaTime;
				}
				float t = Time.time - drivingSince;
				bool full = t < 5f || (drivenTime < 3f && t < controlsTime + 5f);
				if (full != hudFull.activeSelf)
				{
					hudFull.SetActive(full);
					hudCompact.SetActive(!full);
				}
				RefreshHud(fork.Speed, fork.Reversing, Gear(), fork.Health01);
				PlaceHud();
			}
			else
			{
				drivingSince = -1f;
			}
			hudGroup.alpha = Mathf.MoveTowards(hudGroup.alpha, driving ? 1f : 0f, Time.deltaTime * 3f);
			hudRect.gameObject.SetActive(hudGroup.alpha > 0.001f);
		}

		private void ShowPrompt(bool busy, bool reach, float progress)
		{
			promptLabel.color = busy ? Red : Cyan;
			promptTitle.text = busy ? "In use" : "Drive";
			promptSub.text = busy ? "Someone's driving" : (progress > 0.01f ? "Keep holding..." : (reach ? "Hold grip to get in" : "Hold grip on the wheel"));
			ringFill.fillAmount = progress;
			ringBack.color = busy ? RingBusy : (reach ? Color.Lerp(RingOff, RingReach, Mathf.Sin(Time.time * 6f) * 0.5f + 0.5f) : RingOff);
			ringIcon.color = busy ? TextFaint : TextMain;
		}

		private int Gear()
		{
			if (fork.Reversing)
			{
				return 0;
			}
			if (fork.Speed > 0.3f)
			{
				return 2;
			}
			if (fork.Throttle > 0.05f)
			{
				return 2;
			}
			return 1;
		}

		private void RefreshHud(float speed, bool reversing, int gear, float health)
		{
			int mph = Mathf.RoundToInt(Mathf.Abs(speed) * 2.2369f);
			if (mph != shownMph)
			{
				shownMph = mph;
				hudSpeed.text = mph + "<space=14><size=26><cspace=0><color=#9EA6B3>mph</color></size>";
				hudSpeedSmall.text = mph + "<space=10><size=19><cspace=0><color=#9EA6B3>mph</color></size>";
			}
			float v = (speed >= 0f) ? (speed / Mathf.Max(fork.maxSpeed, 0.1f)) : ((0f - speed) / Mathf.Max(fork.maxReverseSpeed, 0.1f));
			Color col = reversing ? Amber : Cyan;
			SetBar(speedBar, v, col);
			SetBar(speedBarSmall, v, col);
			if (shownGear != gear)
			{
				shownGear = gear;
				SetGears(gearsFull, gear);
				SetGears(gearsSmall, gear);
			}
			if (health < 0.999f != hullGroup.gameObject.activeSelf)
			{
				LayoutFull(health < 0.999f);
			}
			int pct = Mathf.CeilToInt(health * 100f);
			if (pct != shownPct)
			{
				shownPct = pct;
				Color c = HealthColour(health);
				hullPct.text = pct + "%";
				hullPct.color = c;
				hullSmall.text = (health >= 0.999f) ? "" : ("HULL <color=#" + ColorUtility.ToHtmlStringRGB(c) + ">" + pct + "%</color>");
				SetBar(hullBar, health, c);
			}
		}

		private void UpdateHealthCard(Vector3 head, bool driving)
		{
			float h = fork.Health01;
			float target = 0f;
			if (!driving && (fork.Dead || (h < 0.999f && Time.time - fork.LastHitTime < 5f)))
			{
				SetHealthCard(h, fork.Dead);
				PlaceHealthCard(head);
				target = 1f;
			}
			healthGroup.alpha = Mathf.MoveTowards(healthGroup.alpha, target, Time.deltaTime * 4f);
			healthRect.gameObject.SetActive(healthGroup.alpha > 0.001f);
		}

		private void SetHealthCard(float h, bool dead)
		{
			Color c = HealthColour(h);
			healthText.text = dead ? "DESTROYED" : (Mathf.CeilToInt(h * 100f) + "%");
			healthText.color = dead ? Red : c;
			SetBar(healthBar, dead ? 0f : h, c);
		}

		private void PlaceHealthCard(Vector3 head)
		{
			healthRect.position = transform.position + Vector3.up * (fork.roofHeightLocal + 0.55f);
			Vector3 d = healthRect.position - head;
			d.y *= 0.4f;
			if (d.sqrMagnitude > 0.0001f)
			{
				healthRect.rotation = Quaternion.LookRotation(d.normalized, Vector3.up);
			}
			float dist = Vector3.Distance(head, healthRect.position);
			healthRect.localScale = Vector3.one * Mathf.Clamp(dist * 0.0011f / 3f, 0.0009f, 0.0036f);
		}

		private static Color HealthColour(float h)
		{
			if (h > 0.5f)
			{
				return Color.Lerp(Amber, Green, (h - 0.5f) * 2f);
			}
			return Color.Lerp(Red, Amber, h * 2f);
		}

		private void SetOutline(bool on)
		{
			if (!(wheelRenderer == null) && !(outlineMaterial == null) && outlined != on)
			{
				outlined = on;
				wheelRenderer.sharedMaterials = on ? wheelMatsOutlined : wheelMats;
			}
		}

		private Vector3 WheelPos()
		{
			if (fork.steeringWheel != null)
			{
				return fork.steeringWheel.position;
			}
			return transform.position + Vector3.up * 1.5f;
		}

		private void PlacePrompt(Vector3 head, Vector3 wheel)
		{
			promptRect.position = wheel + Vector3.up * 0.4f;
			Vector3 d = promptRect.position - head;
			d.y *= 0.5f;
			if (d.sqrMagnitude > 0.0001f)
			{
				promptRect.rotation = Quaternion.LookRotation(d.normalized, Vector3.up);
			}
		}

		private void PlaceHud()
		{
			hudRect.position = WheelPos() + transform.right * 0.36f + transform.up * 0.06f + transform.forward * 0.05f;
			Vector3 f = Quaternion.AngleAxis(-25f, transform.up) * transform.forward;
			f = Quaternion.AngleAxis(25f, Vector3.Cross(transform.up, f)) * f;
			hudRect.rotation = Quaternion.LookRotation(f, transform.up);
		}

		private RectTransform MakeCanvas(string name, Vector2 size, float scale, out CanvasGroup group)
		{
			GameObject go = new GameObject(name, typeof(RectTransform), typeof(Canvas), typeof(CanvasGroup));
			go.transform.SetParent(transform, false);
			Canvas canvas = go.GetComponent<Canvas>();
			canvas.renderMode = RenderMode.WorldSpace;
			canvas.sortingOrder = 50;
			RectTransform rt = (RectTransform)go.transform;
			rt.sizeDelta = size;
			rt.localScale = Vector3.one * scale;
			group = go.GetComponent<CanvasGroup>();
			group.interactable = false;
			group.blocksRaycasts = false;
			return rt;
		}

		private RectTransform MakeCard(RectTransform parent, float x, float y, float w, float h, out RectTransform edge)
		{
			Image card = MakeImage(parent, "Card", Rounded(14), Ink, x, y, w, h);
			edge = MakeImage(card.rectTransform, "Edge", Rounded(14, 1.5f), Hairline, 0f, 0f, w, h).rectTransform;
			return card.rectTransform;
		}

		private void MakeKey(RectTransform parent, string label, float x, float y, float w, float h, float size)
		{
			MakeImage(parent, "Key", Rounded(7), ChipFill, x, y, w, h);
			MakeImage(parent, "KeyEdge", Rounded(7, 1.5f), ChipEdge, x, y, w, h);
			MakeText(parent, label, size, TextKey, x, y, w, h, TextAlignmentOptions.Center, true, 3f);
		}

		private Gears MakeGears(RectTransform parent, float right, float y, float chip, float gap, float size)
		{
			Gears g = new Gears
			{
				chips = new Image[3],
				letters = new TextMeshProUGUI[3]
			};
			string[] names = new string[3] { "R", "N", "D" };
			float x0 = right - (chip * 3f + gap * 2f);
			for (int i = 0; i < names.Length; i++)
			{
				float x = x0 + (chip + gap) * (float)i;
				g.chips[i] = MakeImage(parent, "Gear " + names[i], Rounded(7), ChipFill, x, y, chip, chip);
				g.letters[i] = MakeText(parent, names[i], size, TextFaint, x, y, chip, chip, TextAlignmentOptions.Center, true);
			}
			SetGears(g, 1);
			return g;
		}

		private static void SetGears(Gears g, int gear)
		{
			Color[] on = new Color[3]
			{
				Amber,
				new Color(0.9f, 0.92f, 0.94f, 1f),
				Cyan
			};
			for (int i = 0; i < 3; i++)
			{
				g.chips[i].color = (i == gear) ? on[gear] : ChipFill;
				g.letters[i].color = (i == gear) ? InkText : TextFaint;
			}
		}

		private SegBar MakeBar(RectTransform parent, int segments, float x, float y, float w, float h)
		{
			Sprite sprite = SegmentSprite(segments, 16, 5);
			SegBar b = new SegBar
			{
				n = segments,
				seg = 16f,
				gap = 5f,
				width = (float)segments * 21f - 5f
			};
			b.back = MakeImage(parent, "BarBack", sprite, BarOff, x, y, w, h, false);
			b.fill = MakeImage(parent, "BarFill", sprite, Cyan, x, y, w, h, false);
			b.fill.type = Image.Type.Filled;
			b.fill.fillMethod = Image.FillMethod.Horizontal;
			b.fill.fillOrigin = 0;
			b.fill.fillAmount = 0f;
			return b;
		}

		private static void SetBar(SegBar b, float v, Color col)
		{
			int lit = (v <= 0.001f) ? 0 : Mathf.Clamp(Mathf.CeilToInt(Mathf.Clamp01(v) * (float)b.n), 1, b.n);
			b.fill.fillAmount = (lit < b.n) ? (((b.seg + b.gap) * (float)lit - b.gap * 0.5f) / b.width) : 1f;
			b.fill.color = col;
		}

		private Image MakeRing(RectTransform parent, float x, float y, float size, Color col)
		{
			return MakeImage(parent, "Ring", RingSprite(), col, x, y, size, size, false);
		}

		private Image MakeImage(RectTransform parent, string name, Sprite sprite, Color col, float x, float y, float w, float h, bool sliced = true)
		{
			GameObject go = new GameObject(name, typeof(RectTransform), typeof(Image));
			go.transform.SetParent(parent, false);
			Image img = go.GetComponent<Image>();
			img.sprite = sprite;
			img.type = sliced ? Image.Type.Sliced : Image.Type.Simple;
			img.color = col;
			img.raycastTarget = false;
			img.material = OnTop();
			Place(img.rectTransform, x, y, w, h);
			return img;
		}

		private TextMeshProUGUI MakeText(RectTransform parent, string text, float size, Color col, float x, float y, float w, float h, TextAlignmentOptions align = TextAlignmentOptions.MidlineLeft, bool bold = false, float spacing = 0f)
		{
			GameObject go = new GameObject("Text", typeof(RectTransform));
			go.transform.SetParent(parent, false);
			TextMeshProUGUI t = go.AddComponent<TextMeshProUGUI>();
			if (font != null)
			{
				t.font = font;
			}
			t.text = text;
			t.fontSize = size;
			t.color = col;
			t.fontStyle = bold ? FontStyles.Bold : FontStyles.Normal;
			t.alignment = align;
			t.textWrappingMode = TextWrappingModes.NoWrap;
			t.overflowMode = TextOverflowModes.Overflow;
			t.richText = true;
			t.characterSpacing = spacing;
			t.raycastTarget = false;
			Material m = OnTopText(t.fontSharedMaterial);
			if (m != null)
			{
				t.fontSharedMaterial = m;
			}
			Place(t.rectTransform, x, y, w, h);
			return t;
		}

		private RectTransform Group(RectTransform parent, string name, float x, float y, float w, float h)
		{
			GameObject go = new GameObject(name, typeof(RectTransform));
			go.transform.SetParent(parent, false);
			return Place((RectTransform)go.transform, x, y, w, h);
		}

		private static RectTransform Place(RectTransform rt, float x, float y, float w, float h)
		{
			rt.anchorMax = new Vector2(0f, 1f);
			rt.anchorMin = new Vector2(0f, 1f);
			rt.pivot = new Vector2(0f, 1f);
			rt.anchoredPosition = new Vector2(x, 0f - y);
			rt.sizeDelta = new Vector2(w, h);
			return rt;
		}

		private static void Stretch(RectTransform rt)
		{
			rt.anchorMin = Vector2.zero;
			rt.anchorMax = Vector2.one;
			rt.offsetMax = Vector2.zero;
			rt.offsetMin = Vector2.zero;
		}

		private static Material OnTop()
		{
			if (onTopMat == null)
			{
				onTopMat = new Material(Canvas.GetDefaultCanvasMaterial());
				onTopMat.name = "Forklift UI (on top)";
				onTopMat.SetFloat("unity_GUIZTestMode", 8f);
			}
			return onTopMat;
		}

		private static Material OnTopText(Material m)
		{
			if (m == null)
			{
				return null;
			}
			if (onTopText.TryGetValue(m, out Material value) && value != null)
			{
				return value;
			}
			value = new Material(m);
			value.name = m.name + " (on top)";
			value.SetFloat("unity_GUIZTestMode", 8f);
			onTopText[m] = value;
			return value;
		}

		private static Sprite Rounded(int radius, float edge = 0f)
		{
			int key = radius * 1000 + Mathf.RoundToInt(edge * 10f);
			if (rounded.TryGetValue(key, out Sprite value) && value != null)
			{
				return value;
			}
			int size = radius * 2 + 4;
			Texture2D tex = new Texture2D(size, size, TextureFormat.RGBA32, false);
			tex.wrapMode = TextureWrapMode.Clamp;
			tex.filterMode = FilterMode.Bilinear;
			Color32[] px = new Color32[size * size];
			float r = radius;
			float far = size - radius;
			for (int y = 0; y < size; y++)
			{
				float fy = (float)y + 0.5f;
				float dy = Mathf.Max(Mathf.Max(r - fy, fy - far), 0f);
				for (int x = 0; x < size; x++)
				{
					float fx = (float)x + 0.5f;
					float dx = Mathf.Max(Mathf.Max(r - fx, fx - far), 0f);
					float d = Mathf.Sqrt(dy * dy + dx * dx);
					float a = Mathf.Clamp01(r - d + 0.5f);
					if (edge > 0f)
					{
						a *= Mathf.Clamp01(edge - r + d + 0.5f);
					}
					px[y * size + x] = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, (byte)Mathf.RoundToInt(a * 255f));
				}
			}
			tex.SetPixels32(px);
			tex.Apply();
			float b = radius + 1;
			value = Sprite.Create(tex, new Rect(0f, 0f, size, size), new Vector2(0.5f, 0.5f), 100f, 0u, SpriteMeshType.FullRect, new Vector4(b, b, b, b));
			rounded[key] = value;
			return value;
		}

		private static Sprite SegmentSprite(int n, int seg, int gap)
		{
			if (segments.TryGetValue(n, out Sprite value) && value != null)
			{
				return value;
			}
			int period = seg + gap;
			int w = period * n - gap;
			Texture2D tex = new Texture2D(w, 8, TextureFormat.RGBA32, false);
			tex.wrapMode = TextureWrapMode.Clamp;
			tex.filterMode = FilterMode.Bilinear;
			Color32[] px = new Color32[w * 8];
			for (int x = 0; x < w; x++)
			{
				Color32 c = (x % period < seg) ? new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, byte.MaxValue) : new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, 0);
				for (int y = 0; y < 8; y++)
				{
					px[y * w + x] = c;
				}
			}
			tex.SetPixels32(px);
			tex.Apply();
			value = Sprite.Create(tex, new Rect(0f, 0f, w, 8f), new Vector2(0.5f, 0.5f), 100f);
			segments[n] = value;
			return value;
		}

		private static Sprite RingSprite()
		{
			if (ringSprite != null)
			{
				return ringSprite;
			}
			Texture2D tex = new Texture2D(128, 128, TextureFormat.RGBA32, false);
			tex.wrapMode = TextureWrapMode.Clamp;
			tex.filterMode = FilterMode.Bilinear;
			Color32[] px = new Color32[16384];
			for (int y = 0; y < 128; y++)
			{
				for (int x = 0; x < 128; x++)
				{
					float dy = (float)y + 0.5f - 64f;
					float dx = (float)x + 0.5f - 64f;
					float d = Mathf.Sqrt(dy * dy + dx * dx);
					float a = Mathf.Clamp01(62f - d + 0.5f) * Mathf.Clamp01(d - 55f + 0.5f);
					px[y * 128 + x] = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, (byte)Mathf.RoundToInt(a * 255f));
				}
			}
			tex.SetPixels32(px);
			tex.Apply();
			ringSprite = Sprite.Create(tex, new Rect(0f, 0f, 128f, 128f), new Vector2(0.5f, 0.5f), 100f);
			return ringSprite;
		}

		private static Sprite WhiteSprite()
		{
			if (whiteSprite != null)
			{
				return whiteSprite;
			}
			Sprite s = Sprite.Create(Texture2D.whiteTexture, new Rect(0f, 0f, 4f, 4f), new Vector2(0.5f, 0.5f));
			whiteSprite = s;
			return s;
		}

		public void PreviewState(Camera cam, bool near, bool reach, bool drivingHud, bool compactHud = false, float holdProgress = 0f, float health01 = 1f, bool busy = false)
		{
			BuildUI();
			Vector3 head = cam.transform.position;
			outlined = !reach;
			SetOutline(reach);
			promptGroup.alpha = near ? 1f : 0f;
			promptRect.gameObject.SetActive(near);
			if (near)
			{
				ShowPrompt(busy, reach, holdProgress);
				PlacePrompt(head, WheelPos());
			}
			hudGroup.alpha = drivingHud ? 1f : 0f;
			hudRect.gameObject.SetActive(drivingHud);
			if (drivingHud)
			{
				shownGear = -1;
				shownMph = -1;
				shownPct = -1;
				RefreshHud(6.3f, false, 2, health01);
				hudFull.SetActive(!compactHud);
				hudCompact.SetActive(compactHud);
				PlaceHud();
			}
			bool showHealth = health01 < 0.999f && !drivingHud;
			healthGroup.alpha = showHealth ? 1f : 0f;
			healthRect.gameObject.SetActive(showHealth);
			if (showHealth)
			{
				SetHealthCard(health01, health01 <= 0f);
				PlaceHealthCard(head);
			}
			TextMeshProUGUI[] texts = GetComponentsInChildren<TextMeshProUGUI>(true);
			for (int i = 0; i < texts.Length; i++)
			{
				texts[i].ForceMeshUpdate();
			}
			Canvas.ForceUpdateCanvases();
		}
	}
}
