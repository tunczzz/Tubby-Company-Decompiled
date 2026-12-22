using System;
using TMPro;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	[RequireComponent(typeof(BoxCollider))]
	public class GrahamVRMenuButton : MonoBehaviour
	{
		public enum Style
		{
			Tab = 0,
			Primary = 1,
			Card = 2
		}

		[Header("Hand Trigger")]
		public string HandTag = "HandTag";

		public float pressCooldown = 0.3f;

		[Header("Look")]
		public Style style = Style.Card;

		public TMP_Text label;

		public Image fill;

		public Image border;

		public Image glow;

		public Image underline;

		[SerializeField]
		private Material labelMaterial;

		[SerializeField]
		private Material labelGlowMaterial;

		[Header("Data")]
		public string value;

		[Header("Events")]
		public UnityEvent onPressed = new UnityEvent();

		[HideInInspector]
		public GrahamVRMenu menu;

		[SerializeField]
		[HideInInspector]
		private bool interactable = true;

		[SerializeField]
		[HideInInspector]
		private bool selected;

		[SerializeField]
		[HideInInspector]
		private bool danger;

		[SerializeField]
		[HideInInspector]
		private Color accent;

		private int handsInside;

		private float nextPressTime;

		private float hoverT;

		private float selectT;

		private float flashT;

		private float enabledT = 1f;

		private bool animating = true;

		public Func<bool> PressGate { get; set; }

		public Action<bool> PressFeedback { get; set; }

		public Color Accent
		{
			get
			{
				return accent;
			}
			set
			{
				accent = value;
				animating = true;
			}
		}

		public bool Interactable
		{
			get
			{
				return interactable;
			}
			set
			{
				interactable = value;
				animating = true;
			}
		}

		public bool Selected
		{
			get
			{
				return selected;
			}
			set
			{
				selected = value;
				animating = true;
			}
		}

		public bool Danger
		{
			get
			{
				return danger;
			}
			set
			{
				danger = value;
				animating = true;
			}
		}

		public void SetLabelMaterials(Material normal, Material glowing)
		{
			labelMaterial = normal;
			labelGlowMaterial = glowing;
		}

		public void MousePress()
		{
			if (!interactable || Time.unscaledTime < nextPressTime || (menu != null && !menu.TryBeginPress()) || (!(menu != null) && PressGate != null && !PressGate()))
			{
				return;
			}
			flashT = 1f;
			animating = true;
			nextPressTime = Time.unscaledTime + pressCooldown;
			GrahamVRUISound.Play(base.transform.position);
			if (menu != null)
			{
				menu.PlayPressFeedback(leftHand: false);
			}
			else
			{
				PressFeedback?.Invoke(obj: false);
			}
			onPressed.Invoke();
		}

		private void OnTriggerEnter(Collider other)
		{
			if (string.IsNullOrEmpty(HandTag) || !other.CompareTag(HandTag))
			{
				return;
			}
			handsInside++;
			animating = true;
			if (!interactable || Time.unscaledTime < nextPressTime || (menu != null && !menu.TryBeginPress()) || (!(menu != null) && PressGate != null && !PressGate()))
			{
				return;
			}
			flashT = 1f;
			nextPressTime = Time.unscaledTime + pressCooldown;
			GrahamVRUISound.Play(base.transform.position);
			if (menu != null)
			{
				menu.PlayPressFeedback(IsLeftHand(other));
			}
			else
			{
				PressFeedback?.Invoke(IsLeftHand(other));
			}
			onPressed.Invoke();
		}

		private void OnTriggerExit(Collider other)
		{
			if (!string.IsNullOrEmpty(HandTag) && other.CompareTag(HandTag))
			{
				handsInside = Mathf.Max(0, handsInside - 1);
				animating = true;
			}
		}

		public void SnapVisuals()
		{
			hoverT = (handsInside > 0 && interactable) ? 1f : 0f;
			selectT = selected ? 1f : 0f;
			flashT = 0f;
			enabledT = interactable ? 1f : 0f;
			ApplyVisuals(forceMaterial: true);
			animating = false;
		}

		private void OnEnable()
		{
			handsInside = 0;
			SnapVisuals();
		}

		private void OnDisable()
		{
			handsInside = 0;
		}

		private void Update()
		{
			if (animating)
			{
				float speed = Time.unscaledDeltaTime * 12f;
				float hoverTarget = (interactable && handsInside > 0) ? 1f : 0f;
				float selectTarget = selected ? 1f : 0f;
				float enabledTarget = interactable ? 1f : 0f;
				hoverT = Mathf.MoveTowards(hoverT, hoverTarget, speed);
				selectT = Mathf.MoveTowards(selectT, selectTarget, speed);
				enabledT = Mathf.MoveTowards(enabledT, enabledTarget, speed);
				flashT = Mathf.MoveTowards(flashT, 0f, Time.unscaledDeltaTime * 4f);
				ApplyVisuals(forceMaterial: false);
				animating = hoverT != hoverTarget || selectT != selectTarget || enabledT != enabledTarget || flashT > 0f;
			}
		}

		private void ApplyVisuals(bool forceMaterial)
		{
			float h = Mathf.Max(hoverT, selectT);
			float alpha = Mathf.Lerp(0.3f, 1f, enabledT);
			Color baseColor = (accent.a > 0f) ? new Color(accent.r, accent.g, accent.b, 1f) : GrahamVRMenuTheme.Cyan;
			Color main = danger ? GrahamVRMenuTheme.Error : baseColor;
			Color bright = danger ? GrahamVRMenuTheme.Error : ((accent.a > 0f) ? Color.Lerp(baseColor, Color.white, 0.45f) : GrahamVRMenuTheme.CyanBright);
			Color dim = (accent.a > 0f) ? Color.Lerp(baseColor, Color.black, 0.15f) : GrahamVRMenuTheme.CyanSoft;
			switch (style)
			{
			case Style.Tab:
				SetColor(label, Color.Lerp(dim, main, h), alpha);
				SetColor(underline, main, alpha * selectT);
				SetColor(fill, main, alpha * (hoverT * 0.06f + flashT * 0.15f));
				if (label != null && labelMaterial != null && labelGlowMaterial != null)
				{
					Material material = (selectT > 0.5f) ? labelGlowMaterial : labelMaterial;
					if (forceMaterial || label.fontSharedMaterial != material)
					{
						label.fontSharedMaterial = material;
					}
				}
				break;
			case Style.Primary:
				SetColor(fill, main, alpha * (hoverT * 0.1f + selectT * 0.32f + flashT * 0.25f));
				SetColor(border, main, alpha);
				SetColor(glow, main, alpha * (hoverT * 0.3f + 0.12f + selectT * 0.35f + flashT * 0.4f));
				SetColor(label, Color.Lerp(main, bright, h), alpha);
				break;
			default:
				SetColor(fill, main, alpha * (h * 0.07f + 0.035f + flashT * 0.2f));
				SetColor(border, Color.Lerp(GrahamVRMenuTheme.WithAlpha(baseColor, GrahamVRMenuTheme.Line.a), main, h), alpha * Mathf.Lerp(GrahamVRMenuTheme.Line.a, 1f, h));
				SetColor(glow, main, alpha * (h * 0.3f + flashT * 0.35f));
				SetColor(label, Color.Lerp(dim, main, h), alpha);
				break;
			}
		}

		private static void SetColor(Graphic graphic, Color color, float alpha)
		{
			if (graphic != null)
			{
				graphic.color = GrahamVRMenuTheme.WithAlpha(color, alpha);
			}
		}

		private static bool IsLeftHand(Collider other)
		{
			string text = other.name.ToLowerInvariant();
			if (text.Contains("left") || text.EndsWith(".l"))
			{
				return true;
			}
			int layer = LayerMask.NameToLayer("Left");
			if (layer < 0)
			{
				return false;
			}
			return other.gameObject.layer == layer;
		}
	}
}
