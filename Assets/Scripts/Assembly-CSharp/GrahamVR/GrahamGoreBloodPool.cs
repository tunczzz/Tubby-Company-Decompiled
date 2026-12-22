using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreBloodPool : MonoBehaviour
	{
		public float seconds = 12f;

		private float t;

		private float next;

		private float nextDrip;

		private Vector3 poolAt;

		private float size;

		private Vector3 lastPos;

		private Vector3 lastDrip;

		private bool started;

		private void Update()
		{
			t += Time.deltaTime;
			if (t > seconds * 3f)
			{
				Object.Destroy(base.gameObject);
				return;
			}
			float num = Mathf.Clamp01(1f - t / (seconds * 3f));
			Vector3 position = base.transform.position;
			if (!started)
			{
				lastPos = position;
				lastDrip = position;
				started = true;
			}
			Vector3 vector = (position - lastPos) / Mathf.Max(Time.deltaTime, 0.0001f);
			lastPos = position;
			float magnitude = vector.magnitude;
			if (t >= nextDrip && num > 0.08f && (position - lastDrip).sqrMagnitude > 0.0025f)
			{
				float t2 = Mathf.Clamp01(magnitude * 0.5f);
				lastDrip = position;
				nextDrip = t + Mathf.Lerp(0.25f, 0.05f, t2) / Mathf.Max(num, 0.2f);
				if (GrahamVRGoreFX.Floor(position, out var hit))
				{
					GrahamVRGoreFX.Decal(hit.point + Random.insideUnitSphere * 0.03f, hit.normal, (num + 0.5f) * Random.Range(0.03f, 0.09f), false, vector + Vector3.down * Mathf.Sqrt(Mathf.Max(position.y - hit.point.y, 0.01f) * 19.6f));
					if (magnitude > 1.5f && Random.value < 0.5f)
					{
						GrahamVRGoreFX.Burst(position, Vector3.down + Random.insideUnitSphere * 0.3f, 6, 0.4f);
					}
				}
			}
			if (!(t <= seconds) || !(t >= next))
			{
				return;
			}
			next = t + 0.3f;
			if (magnitude <= 0.3f && GrahamVRGoreFX.Floor(position, out var hit2))
			{
				if (size <= 0f || (poolAt - hit2.point).sqrMagnitude > 0.0144f)
				{
					size = 0.1f;
					poolAt = hit2.point;
				}
				size = Mathf.Min(size + (1f - t / seconds) * 0.05f, 0.8f);
				GrahamVRGoreFX.Decal(hit2.point, hit2.normal, size, true);
				if (Random.value < 0.2f)
				{
					Vector2 vector2 = Random.insideUnitCircle.normalized * size * Random.Range(0.35f, 0.6f);
					GrahamVRGoreFX.Decal(hit2.point + Vector3.ProjectOnPlane(new Vector3(vector2.x, 0f, vector2.y), hit2.normal), hit2.normal, Random.Range(0.06f, 0.18f) * (size * 0.3f + 0.6f));
				}
			}
		}
	}
}
