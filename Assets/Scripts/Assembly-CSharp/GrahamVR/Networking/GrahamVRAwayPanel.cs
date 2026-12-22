using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRAwayPanel : MonoBehaviour
	{
		public Transform head;

		public float distance = 0.55f;

		public float heightOffset = -0.15f;

		public float tiltDegrees = 15f;

		private void OnEnable()
		{
			LateUpdate();
		}

		private void LateUpdate()
		{
			if (!(head == null))
			{
				Vector3 vector = Vector3.ProjectOnPlane(head.forward, Vector3.up);
				if (vector.sqrMagnitude < 0.001f)
				{
					vector = Vector3.ProjectOnPlane(head.up, Vector3.up);
				}
				vector = vector.normalized;
				float y = head.lossyScale.y;
				base.transform.SetPositionAndRotation(head.position + (vector * distance + Vector3.up * heightOffset) * y, Quaternion.LookRotation(vector, Vector3.up) * Quaternion.Euler(tiltDegrees, 0f, 0f));
			}
		}
	}
}
