using UnityEngine;

namespace GrahamVR.Bots
{
	public class GrahamMonsterPiece : MonoBehaviour
	{
		public float life = 45f;

		private float born;

		private Vector3 size;

		private void Start()
		{
			born = Time.time;
			size = base.transform.localScale;
		}

		private void Update()
		{
			GrahamVRGrabData[] componentsInChildren = GetComponentsInChildren<GrahamVRGrabData>();
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				if (componentsInChildren[i].IsHeld)
				{
					born = Time.time;
					return;
				}
			}
			float num = born + life - Time.time;
			if (num < 1.5f)
			{
				base.transform.localScale = size * Mathf.Max(num / 1.5f, 0.01f);
			}
			if (num <= 0f)
			{
				Object.Destroy(base.gameObject);
			}
		}
	}
}
