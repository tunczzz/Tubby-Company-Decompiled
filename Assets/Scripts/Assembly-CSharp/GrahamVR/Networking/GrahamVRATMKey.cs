using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	public class GrahamVRATMKey : MonoBehaviour
	{
		public float travel = 0.008f;

		public Vector3 pressDirection = Vector3.back;

		public float cooldown = 0.3f;

		public Renderer lamp;

		public Color lampColour = new Color(1f, 0.82f, 0.25f, 1f);

		private Vector3 restLocal;

		private float nextPress;

		private float push;

		private MaterialPropertyBlock block;

		public event Action Pressed;

		private void Awake()
		{
			restLocal = base.transform.localPosition;
		}

		private void OnTriggerEnter(Collider other)
		{
			if (!other.CompareTag("HandTag") || Time.unscaledTime < nextPress)
			{
				return;
			}
			nextPress = Time.unscaledTime + cooldown;
			push = 1f;
			GrahamVR.GrahamVRUISound.Play(base.transform.position);
			List<InputDevice> list = new List<InputDevice>();
			InputDevices.GetDevicesWithCharacteristics(InputDeviceCharacteristics.Controller, list);
			foreach (InputDevice item in list)
			{
				if (item.TryGetHapticCapabilities(out var capabilities) && capabilities.supportsImpulse)
				{
					item.SendHapticImpulse(0u, 0.3f, 0.05f);
				}
			}
			this.Pressed?.Invoke();
		}

		public void Press()
		{
			push = 1f;
			GrahamVR.GrahamVRUISound.Play(base.transform.position);
			this.Pressed?.Invoke();
		}

		private void Update()
		{
			push = Mathf.MoveTowards(push, 0f, Time.unscaledDeltaTime * 4f);
			Vector3 vector = (base.transform.parent ? base.transform.parent.InverseTransformDirection(pressDirection.normalized) : pressDirection.normalized);
			float num = 1f;
			if ((bool)base.transform.parent)
			{
				num = 1f / Mathf.Max(base.transform.parent.lossyScale.x, 0.0001f);
			}
			base.transform.localPosition = restLocal + vector * travel * num * Mathf.SmoothStep(0f, 1f, push);
			if ((bool)lamp)
			{
				if (block == null)
				{
					block = new MaterialPropertyBlock();
				}
				lamp.GetPropertyBlock(block);
				block.SetColor("_EmissionColor", lampColour * (push * 3f));
				lamp.SetPropertyBlock(block);
			}
		}
	}
}
