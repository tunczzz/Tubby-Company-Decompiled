using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRProjectile : MonoBehaviour
	{
		public Vector3 velocity;

		public bool useLocalVelocity;

		private Rigidbody eap;

		private void Awake()
		{
			eap = GetComponent<Rigidbody>();
			if (eap == null)
			{
				eap = gameObject.GetComponentInParent<Rigidbody>();
			}
			if ((bool)eap)
			{
				eap.useGravity = true;
			}
		}

		private void Start()
		{
			if (!(eap == null))
			{
				eap.linearVelocity = useLocalVelocity ? transform.TransformDirection(velocity) : velocity;
			}
		}
	}
}
