using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRCrouch : MonoBehaviour
	{
		public CapsuleCollider targetCollider;

		public Rigidbody playerRigidbody;

		public float forceAmount;

		public bool testInEditor;

		public Transform crouchTarget;

		public Vector3 returnLocalPosition;

		public float lerpSpeed;

		public float holdDuration = 0.2f;

		private bool wasCrouching;

		private float holdTimer;

		private void Update()
		{
			InputDevice device = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
			bool secondaryPressed = false;
			bool stickPressed = false;
			device.TryGetFeatureValue(CommonUsages.secondaryButton, out secondaryPressed);
			device.TryGetFeatureValue(CommonUsages.primary2DAxisClick, out stickPressed);
			if (stickPressed || secondaryPressed || testInEditor)
			{
				holdTimer += Time.deltaTime;
			}
			else
			{
				holdTimer = 0f;
			}
			bool crouching = holdTimer >= holdDuration;
			if (!targetCollider)
			{
				return;
			}
			Transform t = targetCollider.transform;
			if (!t)
			{
				return;
			}
			if (crouching)
			{
				if (!crouchTarget)
				{
					return;
				}
				float k = Mathf.Clamp01(Time.deltaTime * lerpSpeed);
				t.position = Vector3.Lerp(t.position, crouchTarget.position, k);
			}
			else
			{
				t.localPosition = Vector3.Lerp(t.localPosition, returnLocalPosition, Mathf.Clamp01(Time.deltaTime * lerpSpeed));
				if (wasCrouching)
				{
					if (!playerRigidbody)
					{
						return;
					}
					playerRigidbody.AddForce(Vector3.up * forceAmount, ForceMode.Impulse);
				}
			}
			wasCrouching = crouching;
		}
	}
}
