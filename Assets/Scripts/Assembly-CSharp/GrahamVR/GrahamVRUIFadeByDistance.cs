using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRUIFadeByDistance : MonoBehaviour
	{
		public Transform cameraTransform;

		public Transform targetObject;

		public CanvasGroup canvasGroup;

		public float minDistance = 5f;

		public float maxDistance = 20f;

		public GameObject enableWhenInvisible;

		private bool lastInactive;

		private float lastAlpha = -1f;

		private float checkInterval = 0.1f;

		private float checkTimer;

		private Vector3 lastCamPos;

		private Vector3 lastTargetPos;

		private void Start()
		{
			if (!cameraTransform)
			{
				cameraTransform = Camera.main?.transform;
			}
			lastCamPos = (cameraTransform ? cameraTransform.position : Vector3.zero);
			lastTargetPos = (targetObject ? targetObject.position : Vector3.zero);
			if ((bool)enableWhenInvisible)
			{
				enableWhenInvisible.SetActive(value: true);
			}
		}

		private void Update()
		{
			bool flag = (bool)cameraTransform && (cameraTransform.position - lastCamPos).sqrMagnitude >= 9.9999994E-11f;
			bool flag2 = (bool)targetObject && (targetObject.position - lastTargetPos).sqrMagnitude >= 9.9999994E-11f;
			checkTimer += Time.unscaledDeltaTime;
			if (!flag && !flag2 && checkTimer < checkInterval)
			{
				return;
			}
			lastCamPos = (cameraTransform ? cameraTransform.position : lastCamPos);
			lastTargetPos = (targetObject ? targetObject.position : lastTargetPos);
			checkTimer = 0f;
			float num = 1f - Mathf.InverseLerp(minDistance, maxDistance, Vector3.Distance(lastCamPos, lastTargetPos));
			if (!Mathf.Approximately(lastAlpha, num))
			{
				if ((bool)canvasGroup)
				{
					canvasGroup.alpha = num;
				}
				lastAlpha = num;
			}
			if (num <= 0f && !lastInactive)
			{
				if ((bool)canvasGroup && canvasGroup.gameObject.activeSelf)
				{
					canvasGroup.gameObject.SetActive(value: false);
				}
				lastInactive = true;
			}
			else if (num > 0.001f && lastInactive)
			{
				if ((bool)canvasGroup && !canvasGroup.gameObject.activeSelf)
				{
					canvasGroup.gameObject.SetActive(value: true);
				}
				lastInactive = false;
			}
			if ((bool)enableWhenInvisible)
			{
				bool flag3 = Mathf.Approximately(num, 0f);
				if (flag3 != enableWhenInvisible.activeSelf)
				{
					enableWhenInvisible.SetActive(flag3);
				}
			}
		}
	}
}
