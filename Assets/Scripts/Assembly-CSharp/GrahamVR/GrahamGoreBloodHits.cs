using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreBloodHits : MonoBehaviour
	{
		private ParticleSystem ps;

		private readonly List<ParticleCollisionEvent> events = new List<ParticleCollisionEvent>();

		private float next;

		private void Awake()
		{
			ps = GetComponent<ParticleSystem>();
		}

		private void OnParticleCollision(GameObject other)
		{
			if (Time.time < next || ps == null || other.GetComponentInParent<GrahamVRGoreRagdoll>() != null || other.GetComponentInParent<GrahamGoreDebris>() != null)
			{
				return;
			}
			Collider component = other.GetComponent<Collider>();
			if (!(((component != null) ? component.attachedRigidbody : other.GetComponentInParent<Rigidbody>()) != null))
			{
				int num = Mathf.Min(ps.GetCollisionEvents(other, events), 10);
				for (int i = 0; i < num; i++)
				{
					GrahamVRGoreFX.Decal(events[i].intersection, events[i].normal, Random.Range(0.04f, 0.13f), false, events[i].velocity);
				}
				next = Time.time + 0.02f;
				if (Random.value < 0.08f)
				{
					GrahamVRGoreFX.Sound((GrahamVRGoreFX.A != null) ? GrahamVRGoreFX.A.splat : null, (events.Count > 0) ? events[0].intersection : base.transform.position, 0.25f);
				}
			}
		}
	}
}
