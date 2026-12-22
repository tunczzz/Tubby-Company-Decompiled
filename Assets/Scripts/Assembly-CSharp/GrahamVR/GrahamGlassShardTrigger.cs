using UnityEngine;

namespace GrahamVR
{
	public class GrahamGlassShardTrigger : MonoBehaviour
	{
		public GrahamVRGlassShard shard;

		public BoxCollider box;

		private float lastHit;

		private void OnTriggerEnter(Collider other)
		{
			if (shard == null || Time.time - lastHit < 0.15f)
			{
				return;
			}
			Rigidbody attachedRigidbody = other.attachedRigidbody;
			if (attachedRigidbody == null || attachedRigidbody.isKinematic)
			{
				return;
			}
			if (attachedRigidbody.GetComponentInParent<GrahamVRGlassShard>() != null)
			{
				return;
			}
			if (attachedRigidbody.linearVelocity.magnitude >= 1.6f)
			{
				lastHit = Time.time;
				shard.BreakLocally(true);
			}
		}
	}
}
