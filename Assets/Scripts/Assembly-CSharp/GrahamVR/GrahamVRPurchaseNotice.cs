using GrahamVR.Company;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR
{
	[CreateAssetMenu(menuName = "Tubby/Purchase Notice Settings", fileName = "PurchaseNotice")]
	public class GrahamVRPurchaseNotice : ScriptableObject
	{
		public enum Kind
		{
			Success = 0,
			Fail = 1,
			Info = 2
		}

		private class Card : MonoBehaviour
		{
			private const float Unit = 0.001f;

			private const float Pad = 18f;

			private const float Gap = 6f;

			private const float PopTime = 0.16f;

			private const float FadeTime = 0.3f;

			private GrahamVRPurchaseNotice s;

			private RectTransform rect;

			private CanvasGroup group;

			private TextMeshProUGUI title;

			private TextMeshProUGUI body;

			private Transform hand;

			private float shownAt = -100f;

			private bool snap;

			public void Build(GrahamVRPurchaseNotice look)
			{
				s = look;
				GameObject go = new GameObject("Card", typeof(RectTransform));
				go.transform.SetParent(transform, false);
				Canvas canvas = go.AddComponent<Canvas>();
				canvas.renderMode = RenderMode.WorldSpace;
				canvas.sortingOrder = 500;
				group = go.AddComponent<CanvasGroup>();
				group.interactable = false;
				group.blocksRaycasts = false;
				rect = go.transform as RectTransform;
				rect.pivot = new Vector2(0.5f, 0f);
				rect.localScale = Vector3.one * Unit;
				GameObject bgObject = new GameObject("Background", typeof(RectTransform));
				Image background = bgObject.AddComponent<Image>();
				background.transform.SetParent(rect, false);
				background.color = s.background;
				background.raycastTarget = false;
				RectTransform bg = background.rectTransform;
				bg.anchorMin = Vector2.zero;
				bg.anchorMax = Vector2.one;
				bg.offsetMax = Vector2.zero;
				bg.offsetMin = Vector2.zero;
				title = Text("Title", 24f, FontStyles.Bold);
				title.characterSpacing = 4f;
				body = Text("Body", 19f, FontStyles.Normal);
				body.color = s.body;
				body.lineSpacing = 8f;
				gameObject.SetActive(false);
			}

			private TextMeshProUGUI Text(string n, float size, FontStyles style)
			{
				GameObject go = new GameObject(n, typeof(RectTransform));
				TextMeshProUGUI t = go.AddComponent<TextMeshProUGUI>();
				t.transform.SetParent(rect, false);
				if (s.font != null)
				{
					t.font = s.font;
				}
				t.fontSize = size;
				t.fontStyle = style;
				t.alignment = TextAlignmentOptions.TopLeft;
				t.textWrappingMode = TextWrappingModes.Normal;
				t.raycastTarget = false;
				RectTransform r = t.rectTransform;
				r.anchorMax = new Vector2(0f, 1f);
				r.anchorMin = new Vector2(0f, 1f);
				r.pivot = new Vector2(0f, 1f);
				return t;
			}

			public void Show(string heading, string text, Kind kind, Vector3? near)
			{
				title.text = (heading ?? "").ToUpperInvariant();
				title.color = kind switch
				{
					Kind.Success => s.success,
					Kind.Fail => s.fail,
					_ => s.info,
				};
				body.text = text ?? "";
				float width = s.width / Unit;
				float titleHeight = title.GetPreferredValues(title.text, width - Pad * 2f, 0f).y;
				float bodyHeight = 0f;
				if (!string.IsNullOrEmpty(body.text))
				{
					bodyHeight = body.GetPreferredValues(body.text, width - Pad * 2f, 0f).y;
				}
				title.rectTransform.anchoredPosition = new Vector2(Pad, -Pad);
				title.rectTransform.sizeDelta = new Vector2(width - Pad * 2f, titleHeight);
				float y = Pad + titleHeight;
				body.rectTransform.anchoredPosition = new Vector2(Pad, -(y + Gap));
				body.rectTransform.sizeDelta = new Vector2(width - Pad * 2f, bodyHeight);
				rect.sizeDelta = new Vector2(width, y + ((bodyHeight > 0f) ? (bodyHeight + Gap) : 0f) + Pad);
				hand = PickHand(near);
				shownAt = Time.unscaledTime;
				snap = true;
				gameObject.SetActive(true);
				Place();
			}

			private static Transform PickHand(Vector3? near)
			{
				GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
				if (movement == null)
				{
					return null;
				}
				Transform left = movement.leftHand;
				Transform right = movement.rightHand;
				if (left == null || right == null)
				{
					if (!(right != null))
					{
						return left;
					}
					return right;
				}
				if (!near.HasValue)
				{
					return right;
				}
				if ((left.position - near.Value).sqrMagnitude < (right.position - near.Value).sqrMagnitude)
				{
					return left;
				}
				return right;
			}

			private void LateUpdate()
			{
				Place();
			}

			private void Place()
			{
				float age = Time.unscaledTime - shownAt;
				if (age > s.seconds + FadeTime)
				{
					gameObject.SetActive(false);
					return;
				}
				Transform head = (GrahamVRLocalPlayer.Head != null) ? GrahamVRLocalPlayer.Head : ((Camera.main != null) ? Camera.main.transform : null);
				if (head == null)
				{
					return;
				}
				float scale = Mathf.Max(head.lossyScale.y, 0.01f);
				Vector3 target;
				if (hand != null)
				{
					target = hand.position + Vector3.up * (scale * s.aboveHand);
					Vector3 toHead = head.position - target;
					toHead.y = 0f;
					if (toHead.sqrMagnitude > 0.0001f)
					{
						target += toHead.normalized * (scale * 0.04f);
					}
				}
				else
				{
					Vector3 forward = head.forward;
					forward.y = 0f;
					forward = (forward.sqrMagnitude > 0.0001f) ? forward.normalized : Vector3.forward;
					target = head.position + forward * (scale * 0.5f) - Vector3.up * (scale * 0.2f);
				}
				transform.position = snap ? target : Vector3.Lerp(transform.position, target, 1f - Mathf.Exp(-18f * Time.unscaledDeltaTime));
				snap = false;
				Vector3 look = transform.position - head.position;
				if (look.sqrMagnitude > 1E-06f)
				{
					transform.rotation = Quaternion.LookRotation(look, Vector3.up);
				}
				float pop = Mathf.Clamp01(age / PopTime);
				float ease = 1f + 2.2f * Mathf.Pow(pop - 1f, 3f) + 1.2f * Mathf.Pow(pop - 1f, 2f);
				transform.localScale = Vector3.one * (Mathf.Max(ease, 0.001f) * scale);
				float fadeIn = Mathf.Clamp01(pop * 2f);
				group.alpha = fadeIn * (1f - Mathf.Clamp01((age - s.seconds) / FadeTime));
			}
		}

		public TMP_FontAsset font;

		public Color background = new Color(0f, 0f, 0f, 0.96f);

		public Color success = new Color(0.24f, 1f, 0.54f, 1f);

		public Color fail = new Color(1f, 0.23f, 0.31f, 1f);

		public Color info = new Color(1f, 0.81f, 0.23f, 1f);

		public Color body = Color.white;

		public float width = 0.33f;

		public float seconds = 3.5f;

		public float aboveHand = 0.13f;

		private static GrahamVRPurchaseNotice settings;

		private static bool loaded;

		private static Card card;

		private static GrahamVRPurchaseNotice Settings
		{
			get
			{
				if (!loaded)
				{
					settings = Resources.Load<GrahamVRPurchaseNotice>("PurchaseNotice");
					loaded = true;
				}
				if (settings == null)
				{
					settings = ScriptableObject.CreateInstance<GrahamVRPurchaseNotice>();
				}
				return settings;
			}
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			settings = null;
			card = null;
			loaded = false;
		}

		public static void Success(string item, Vector3? near = null)
		{
			Show("PURCHASE SUCCESSFUL", "You bought " + Name(item) + ".", Kind.Success, near);
		}

		public static void Failed(string item, string why = null, Vector3? near = null)
		{
			Show("PURCHASE FAILED", string.IsNullOrWhiteSpace(why) ? (Name(item) + " didn't go through.") : (Name(item) + ": " + why), Kind.Fail, near);
		}

		public static void NotEnough(string item, int price, int have, Vector3? near = null, string currency = "GD", string currencyName = "GOLD")
		{
			int shortBy = Mathf.Max(0, price - have);
			Show("NOT ENOUGH " + currencyName, Name(item) + " costs " + price.ToString("N0") + " " + currency + ": you're " + shortBy.ToString("N0") + " short.", Kind.Fail, near);
		}

		public static void Show(string title, string text, Kind kind, Vector3? near = null)
		{
			if (!Application.isPlaying)
			{
				return;
			}
			if (card == null)
			{
				GameObject go = new GameObject("Purchase Notice");
				Object.DontDestroyOnLoad(go);
				card = go.AddComponent<Card>();
				card.Build(Settings);
			}
			card.Show(title, text, kind, near);
		}

		private static string Name(string item)
		{
			if (string.IsNullOrWhiteSpace(item))
			{
				return "That";
			}
			return item.Trim();
		}
	}
}
