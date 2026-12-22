using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRBlinkController : MonoBehaviour
	{
		public SkinnedMeshRenderer thisSmr;

		public string blinkBlendShapeName = "Blink";

		public float minBlinkDelay = 1.3f;

		public float maxBlinkDelay = 4f;

		public float blinkDuration = 0.2f;

		public AnimationCurve blinkCurve = new AnimationCurve(new Keyframe(0f, 0f), new Keyframe(0.5f, 1f), new Keyframe(1f, 0f));

		private int blinkIndex = -1;

		private void OnEnable()
		{
			if (!(thisSmr == null) && !(thisSmr.sharedMesh == null))
			{
				blinkIndex = thisSmr.sharedMesh.GetBlendShapeIndex(blinkBlendShapeName);
				if (blinkIndex >= 0)
				{
					StartCoroutine(BlinkLoop());
				}
				else
				{
					UnityEngine.Debug.LogWarning("[BlinkController] Blend shape \"" + blinkBlendShapeName + "\" not found on " + thisSmr.name, this);
				}
			}
		}

		private IEnumerator BlinkLoop()
		{
			while (true)
			{
				yield return new WaitForSeconds(UnityEngine.Random.Range(minBlinkDelay, maxBlinkDelay));
				for (float t = 0f; t < blinkDuration; t += Time.deltaTime)
				{
					thisSmr.SetBlendShapeWeight(blinkIndex, blinkCurve.Evaluate(t / blinkDuration) * 100f);
					yield return null;
				}
				thisSmr.SetBlendShapeWeight(blinkIndex, 0f);
			}
		}
	}
}
