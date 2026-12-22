using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRPhysicsRig : MonoBehaviour
	{
		public Transform playerHead;

		public Transform leftController;

		public Transform rightController;

		public Transform feetTarget;

		public ConfigurableJoint HeadJoint;

		public ConfigurableJoint leftHandJoint;

		public ConfigurableJoint rightHandJoint;

		public ConfigurableJoint feetJoint;

		[HideInInspector]
		public float handReach;

		private float RigScale
		{
			get
			{
				Rigidbody body = (HeadJoint != null) ? HeadJoint.connectedBody : null;
				if (body != null)
				{
					return body.transform.lossyScale.y;
				}
				return 1f;
			}
		}

		private void FixedUpdate()
		{
			float scale = RigScale;
			if (leftHandJoint != null && leftController != null)
			{
				Vector3 reach = leftController.localRotation * Vector3.forward;
				leftHandJoint.targetPosition = scale * (reach * handReach + leftController.localPosition);
				leftHandJoint.targetRotation = leftController.localRotation;
			}
			if (rightHandJoint != null && rightController != null)
			{
				Vector3 reach2 = rightController.localRotation * Vector3.forward;
				rightHandJoint.targetPosition = scale * (reach2 * handReach + rightController.localPosition);
				rightHandJoint.targetRotation = rightController.localRotation;
			}
			if (HeadJoint != null && playerHead != null)
			{
				HeadJoint.targetPosition = scale * playerHead.localPosition;
			}
			if (feetJoint != null && feetTarget != null)
			{
				feetJoint.targetPosition = scale * feetTarget.localPosition;
			}
		}
	}
}
