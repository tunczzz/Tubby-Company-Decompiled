using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRMolotovCollision : MonoBehaviourPunCallbacks
	{
		public GameObject firePrefab;

		public float velocityThreshold;

		public LayerMask collisionLayer;

		private Rigidbody ead;

		private void Awake()
		{
			if (!photonView.IsMine)
			{
				enabled = false;
			}
		}

		private void OnCollisionEnter(Collision collision)
		{
			if (!enabled)
			{
				return;
			}
			GameObject other = collision.gameObject;
			if (!(other == null) && ((collisionLayer.value >> other.layer) & 1) != 0 && collision.relativeVelocity.magnitude >= velocityThreshold)
			{
				if (firePrefab != null)
				{
					PhotonNetwork.Instantiate("Weapons/" + firePrefab.name, transform.position, Quaternion.identity, 0);
				}
				PhotonNetwork.Destroy(gameObject);
			}
		}
	}
}
