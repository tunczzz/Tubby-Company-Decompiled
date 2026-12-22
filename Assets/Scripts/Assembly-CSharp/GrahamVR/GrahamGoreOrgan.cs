using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreOrgan : MonoBehaviour
	{
		public float beat;

		private Vector3 size;

		private float squash;

		private float speed;

		private float born;

		private void Start()
		{
			size = base.transform.localScale;
			born = Time.time;
		}

		private void Update()
		{
			speed += Time.deltaTime * (squash * -260f + speed * -9f);
			squash = Mathf.Clamp(squash + speed * Time.deltaTime, -0.3f, 0.3f);
			float time = Time.time;
			float num = 0f;
			if (beat > 0f)
			{
				float num2 = time - born;
				num = Mathf.Max(0f, Mathf.Sin(num2 * 9f)) * 0.09f * Mathf.Clamp01(1f - num2 / beat);
			}
			float num3 = num + (1f + squash * 0.5f);
			base.transform.localScale = new Vector3(size.x * num3, size.y * (1f - squash), size.z * num3);
		}

		private void OnCollisionEnter(Collision c)
		{
			speed += Mathf.Min(c.relativeVelocity.magnitude, 5f) * 1.6f;
		}
	}
}
