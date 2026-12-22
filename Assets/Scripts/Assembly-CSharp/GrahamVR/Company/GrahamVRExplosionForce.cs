using System.Collections.Generic;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRExplosionForce : MonoBehaviour
	{
		public float explosionRadius;

		public float explosionForce;

		public Vector3 explosionPositionOffset;

		public float explosionDamage = 100f;

		private void Start()
		{
			if (!transform)
			{
				return;
			}
			Vector3 position = transform.position + explosionPositionOffset;
			Collider[] hits = Physics.OverlapSphere(position, explosionRadius);
			if (hits == null)
			{
				return;
			}
			foreach (Collider hit in hits)
			{
				Rigidbody body = hit.GetComponent<Rigidbody>();
				if (body != null)
				{
					body.AddExplosionForce(explosionForce, position, explosionRadius);
				}
			}
			PhotonView view = GetComponent<PhotonView>();
			if (view != null && view.ViewID != 0 && PhotonNetwork.InRoom && !view.IsMine)
			{
				return;
			}
			HashSet<GrahamVRDamageable> damaged = new HashSet<GrahamVRDamageable>();
			foreach (Collider hit in hits)
			{
				GrahamVRDamageable damageable = GrahamDamage.Find(hit);
				if (damageable != null && damaged.Add(damageable))
				{
					Vector3 closest = hit.ClosestPoint(position);
					float falloff = Mathf.Clamp01(1f - Vector3.Distance(position, closest) / Mathf.Max(explosionRadius, 0.01f));
					float damage = explosionDamage * falloff;
					if (damage > 0.5f)
					{
						damageable.TakeDamage(damage, position);
					}
				}
			}
		}
	}
}
