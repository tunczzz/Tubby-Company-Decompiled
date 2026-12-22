using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreHitRelay : MonoBehaviour
	{
		public GrahamVRGoreRagdoll owner;

		private Rigidbody rb;

		private void Awake()
		{
			rb = GetComponent<Rigidbody>();
		}

		private void OnCollisionEnter(Collision c)
		{
			if (owner != null)
			{
				owner.OnBodyHit(rb, c);
			}
		}
	}
}
