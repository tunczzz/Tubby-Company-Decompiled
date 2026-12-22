using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using TMPro;
using UnityEngine;

namespace GrahamVR.Networking
{
	[RequireComponent(typeof(GrahamVRSceneButton))]
	public class GrahamVRSceneTravelButton : MonoBehaviour
	{
		public TMP_Text label;

		public string idleText = "GO";

		public string goingText = "GOING...";

		public TMP_Text status;

		public string goingStatus = "GOING BACK...";

		public bool changeSize;

		[Header("Press")]
		public float pressCooldown = 1f;

		public Vector3 pressOffset;

		public float grow = 1.25f;

		public float growTime = 0.45f;

		public float loadDelay = 0.5f;

		private GrahamVRSceneButton scene;

		private Vector3 baseScale;

		private Vector3 basePos;

		private float nextPress;

		private bool going;

		private float idlePulse;

		private void Awake()
		{
			scene = GetComponent<GrahamVRSceneButton>();
			baseScale = base.transform.localScale;
			basePos = base.transform.localPosition;
			if ((bool)label)
			{
				label.text = idleText;
			}
		}

		private void Update()
		{
			if (!going && changeSize)
			{
				idlePulse += Time.deltaTime;
				base.transform.localScale = baseScale * (1f + Mathf.Sin(idlePulse * 2.6f) * 0.025f);
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			if (!going && other.CompareTag("HandTag") && !(Time.time < nextPress))
			{
				nextPress = Time.time + pressCooldown;
				Press();
			}
		}

		public void Press()
		{
			if (!going)
			{
				going = true;
				GrahamVR.GrahamVRUISound.Play(base.transform.position);
				if ((bool)label)
				{
					label.text = goingText;
				}
				if ((bool)status)
				{
					status.text = goingStatus;
				}
				StartCoroutine(PressRoutine());
			}
		}

		private IEnumerator PressRoutine()
		{
			float t = 0f;
			while (t < 1f)
			{
				t += Time.deltaTime / 0.08f;
				base.transform.localPosition = basePos + pressOffset * Mathf.Clamp01(t);
				if (changeSize)
				{
					base.transform.localScale = baseScale * Mathf.Lerp(1f, 0.92f, Mathf.Clamp01(t));
				}
				yield return null;
			}
			t = 0f;
			bool started = false;
			while (t < 1f)
			{
				t += Time.deltaTime / Mathf.Max(growTime, 0.05f);
				float num = Mathf.Clamp01(t);
				float num2 = 1f - (1f - num) * (1f - num);
				float num3 = Mathf.Sin(num * 3.1416f);
				base.transform.localPosition = Vector3.Lerp(basePos + pressOffset, basePos, num2);
				if (changeSize)
				{
					base.transform.localScale = baseScale * (num3 * 0.08f + Mathf.Lerp(0.92f, grow, num2));
				}
				if (!started && !(t * growTime < loadDelay))
				{
					started = true;
					scene.Go();
				}
				yield return null;
			}
			if (!started)
			{
				scene.Go();
			}
			GrahamVRIAPSounds.Play((GrahamVRIAPSounds s) => s.Purchased, base.transform.position);
		}
	}
}
