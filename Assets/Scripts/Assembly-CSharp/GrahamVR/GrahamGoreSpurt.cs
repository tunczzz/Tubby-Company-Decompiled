using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreSpurt : MonoBehaviour
	{
		public ParticleSystem ps;

		public float seconds = 6f;

		public float strength = 1f;

		private float t;

		private float beat;

		private float period = 0.6f;

		private float owed;

		private Vector3 last;

		private bool moved;

		private void Update()
		{
			float deltaTime = Time.deltaTime;
			t += deltaTime;
			float num = Mathf.Clamp01(1f - t / (seconds * 2f));
			if (num <= 0f || ps == null)
			{
				if (t > seconds * 2f + 2.5f)
				{
					Object.Destroy(base.gameObject);
				}
			}
			else
			{
				if (!(deltaTime > 0f))
				{
					return;
				}
				Vector3 position = base.transform.position;
				Vector3 forward = base.transform.forward;
				Vector3 vector = ((!moved) ? Vector3.zero : Vector3.ClampMagnitude((position - last) / deltaTime, 6f));
				last = position;
				moved = true;
				beat += deltaTime;
				if (beat > period)
				{
					beat = 0f;
					period = Random.Range(0.5f, 0.68f);
				}
				float num2 = Mathf.Pow(Mathf.Clamp01(1f - beat / 0.28f), 1.6f);
				owed = Mathf.Min(owed + deltaTime * (strength * (num * num * (num2 * 260f + 12f))), 12f);
				ParticleSystem.EmitParams emitParams = default(ParticleSystem.EmitParams);
				if (!(owed >= 1f))
				{
					return;
				}
				Vector3 vector2 = position + forward * 0.015f;
				float num3 = (num * 0.65f + 0.35f) * (num2 * 1.9f) + 0.3f;
				float num4 = (1f - num2) * 0.14f + 0.05f;
				float num5 = num2 * 0.5f + 0.8f;
				while (owed >= 1f)
				{
					owed -= 1f;
					float num6 = num3 * strength * Random.Range(0.93f, 1.07f);
					Vector3 vector3 = vector + (forward + Random.insideUnitSphere * num4).normalized * num6;
					emitParams.velocity = vector3;
					emitParams.position = vector2 + vector3 * (deltaTime * Random.value);
					emitParams.startSize = num5 * Random.Range(0.004f, 0.008f);
					ps.Emit(emitParams, 1);
				}
			}
		}
	}
}
