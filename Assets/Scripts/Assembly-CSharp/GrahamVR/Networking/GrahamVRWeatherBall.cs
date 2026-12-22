using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	[RequireComponent(typeof(Collider))]
	public class GrahamVRWeatherBall : MonoBehaviour
	{
		public GrahamWeather.Kind Weather;

		[Header("Visuals")]
		public Renderer TargetRenderer;

		public Color OnColor = new Color(0.35f, 0.75f, 1f, 1f);

		public Color OffColor = new Color(0.35f, 0.35f, 0.35f, 1f);

		public TMP_Text Label;

		[Header("Press")]
		public float Cooldown = 0.5f;

		public AudioSource Audio;

		public AudioClip PressSound;

		private float nextPress;

		private float squish;

		private Vector3 baseScale;

		private MaterialPropertyBlock mpb;

		private void Awake()
		{
			GetComponent<Collider>().isTrigger = true;
			if (TargetRenderer == null)
			{
				TargetRenderer = GetComponent<Renderer>();
			}
			baseScale = base.transform.localScale;
			mpb = new MaterialPropertyBlock();
		}

		private void OnEnable()
		{
			GrahamWeather.OnChanged += Refresh;
			Refresh();
		}

		private void OnDisable()
		{
			GrahamWeather.OnChanged -= Refresh;
		}

		private void OnTriggerEnter(Collider other)
		{
			if (other.CompareTag("HandTag") && !(Time.unscaledTime < nextPress))
			{
				nextPress = Time.unscaledTime + Cooldown;
				squish = 1f;
				GrahamVR.GrahamVRUISound.Play(base.transform.position);
				Buzz();
				GrahamWeather.Toggle(Weather);
			}
		}

		private void Update()
		{
			if (squish > 0f)
			{
				squish = Mathf.MoveTowards(squish, 0f, Time.unscaledDeltaTime * 4f);
				base.transform.localScale = baseScale * (1f + Mathf.Sin(squish * -3.141593f) * 0.15f);
			}
		}

		private void Refresh()
		{
			bool flag = GrahamWeather.IsOn(Weather);
			if (TargetRenderer != null)
			{
				Color value = (flag ? OnColor : OffColor);
				TargetRenderer.GetPropertyBlock(mpb);
				mpb.SetColor("_Color", value);
				mpb.SetColor("_BaseColor", value);
				TargetRenderer.SetPropertyBlock(mpb);
			}
			if (Label != null)
			{
				Label.text = Weather.ToString().ToUpper() + (flag ? ": ON" : ": OFF");
			}
		}

		private static void Buzz()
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
