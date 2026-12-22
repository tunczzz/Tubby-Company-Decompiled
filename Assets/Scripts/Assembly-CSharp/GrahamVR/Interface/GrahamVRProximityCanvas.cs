using UnityEngine;

namespace GrahamVR.Interface
{
	[RequireComponent(typeof(Canvas))]
	public class GrahamVRProximityCanvas : MonoBehaviour
	{
		public float showDistance = 3f;

		public float hideDistance = 5f;

		public float fadeTime = 0.35f;

		private Canvas canvas;

		private CanvasGroup group;

		private Transform head;

		private float alpha;

		private bool shown;

		private float nextFarCheck;

		private void Awake()
		{
			canvas = GetComponent<Canvas>();
			group = GetComponent<CanvasGroup>();
			if (group == null)
			{
				group = base.gameObject.AddComponent<CanvasGroup>();
			}
			alpha = 0f;
			group.alpha = 0f;
			canvas.enabled = false;
		}

		private void OnEnable()
		{
			nextFarCheck = 0f;
		}

		private void Update()
		{
			if (alpha <= 0f && Time.unscaledTime < nextFarCheck)
			{
				return;
			}
			if (head == null || !head.gameObject.activeInHierarchy)
			{
				Camera main = Camera.main;
				head = ((main != null) ? main.transform : null);
				if (head == null)
				{
					return;
				}
			}
			float num = Vector3.Distance(head.position, base.transform.position);
			float target;
			if (num < showDistance)
			{
				target = 1f;
				shown = true;
			}
			else if (num > hideDistance)
			{
				target = 0f;
				shown = false;
			}
			else
			{
				target = (shown ? 1f : 0f);
			}
			alpha = Mathf.MoveTowards(alpha, target, Time.unscaledDeltaTime / Mathf.Max(fadeTime, 0.01f));
			if (alpha > 0f != canvas.enabled)
			{
				canvas.enabled = alpha > 0f;
			}
			if (group.alpha != alpha)
			{
				group.alpha = alpha;
			}
			if (alpha <= 0f)
			{
				nextFarCheck = Time.unscaledTime + 0.2f;
			}
		}
	}
}
