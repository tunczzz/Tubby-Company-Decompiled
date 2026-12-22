using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	[RequireComponent(typeof(BoxCollider))]
	public class GrahamVRPokeButton : MonoBehaviour
	{
		public UnityEvent OnPressed = new UnityEvent();

		[Header("Look")]
		public Graphic Border;

		public Graphic Fill;

		public Color Idle = new Color(0.165f, 0.84f, 0.92f, 0.55f);

		public Color Hover = new Color(0.55f, 0.93f, 0.98f, 1f);

		public Color FillIdle = new Color(0.165f, 0.84f, 0.92f, 0f);

		public Color FillHover = new Color(0.165f, 0.84f, 0.92f, 0.12f);

		public Color FillPress = new Color(0.165f, 0.84f, 0.92f, 0.45f);

		public Graphic Glow;

		public float GlowIdle;

		public float GlowHoverAlpha = 0.35f;

		public Graphic Label;

		public Color LabelIdle = new Color(0.165f, 0.84f, 0.92f, 1f);

		public Color LabelHover = new Color(0.55f, 0.93f, 0.98f, 1f);

		[Header("Press")]
		public float Cooldown = 0.35f;

		public AudioSource Audio;

		public AudioClip PressSound;

		public bool Interactable = true;

		private float nextPress;

		private float flash;

		private readonly HashSet<Collider> hands = new HashSet<Collider>();

		private float laserHoverUntil;

		private void Awake()
		{
			GetComponent<BoxCollider>().isTrigger = true;
		}

		private void OnDisable()
		{
			hands.Clear();
		}

		private void OnTriggerEnter(Collider other)
		{
			if (other.CompareTag("HandTag"))
			{
				hands.Add(other);
				if (Interactable && Time.unscaledTime >= nextPress)
				{
					nextPress = Time.unscaledTime + Cooldown;
					flash = 1f;
					GrahamVR.GrahamVRUISound.Play(base.transform.position);
					Buzz(other.transform.position);
					OnPressed?.Invoke();
				}
			}
		}

		private void OnTriggerExit(Collider other)
		{
			hands.Remove(other);
		}

		public void LaserHover()
		{
			laserHoverUntil = Time.unscaledTime + 0.1f;
		}

		public void LaserPress()
		{
			if (Interactable && Time.unscaledTime >= nextPress)
			{
				nextPress = Time.unscaledTime + Cooldown;
				flash = 1f;
				GrahamVR.GrahamVRUISound.Play(base.transform.position);
				OnPressed?.Invoke();
			}
		}

		private void Update()
		{
			hands.RemoveWhere((Collider h) => h == null || !h.gameObject.activeInHierarchy);
			bool flag = (hands.Count > 0 || Time.unscaledTime < laserHoverUntil) && Interactable;
			flash = Mathf.MoveTowards(flash, 0f, Time.unscaledDeltaTime * 3f);
			float num = (Interactable ? 1f : 0.35f);
			if (Border != null)
			{
				Color color = (flag ? Hover : Idle);
				Border.color = Settle(Border.color, new Color(color.r, color.g, color.b, color.a * num), Time.unscaledDeltaTime * 14f);
			}
			if (Fill != null)
			{
				Fill.color = Color.Lerp(flag ? FillHover : FillIdle, FillPress, Mathf.Clamp01(flash));
			}
			if (Glow != null)
			{
				Color color2 = Glow.color;
				float num2 = num * (flag ? GlowHoverAlpha : GlowIdle) + flash * 0.3f;
				if (Mathf.Abs(color2.a - num2) >= 0.002f)
				{
					num2 = Mathf.Lerp(color2.a, num2, Mathf.Clamp01(Time.unscaledDeltaTime * 10f));
				}
				color2.a = num2;
				if (Glow.color != color2)
				{
					Glow.color = color2;
				}
			}
			if (Label != null)
			{
				Color color3 = (flag ? LabelHover : LabelIdle);
				Label.color = Settle(Label.color, new Color(color3.r, color3.g, color3.b, color3.a * num), Time.unscaledDeltaTime * 14f);
			}
		}

		private static Color Settle(Color from, Color to, float t)
		{
			if (Mathf.Abs(from.r - to.r) < 0.002f && Mathf.Abs(from.g - to.g) < 0.002f && Mathf.Abs(from.b - to.b) < 0.002f && Mathf.Abs(from.a - to.a) < 0.002f)
			{
				return to;
			}
			return Color.Lerp(from, to, t);
		}

		private static void Buzz(Vector3 at)
		{
			List<InputDevice> list = new List<InputDevice>();
			InputDevices.GetDevicesWithCharacteristics(InputDeviceCharacteristics.Controller, list);
			foreach (InputDevice item in list)
			{
				if (item.TryGetHapticCapabilities(out var capabilities) && capabilities.supportsImpulse)
				{
					item.SendHapticImpulse(0u, 0.35f, 0.06f);
				}
			}
		}
	}
}
