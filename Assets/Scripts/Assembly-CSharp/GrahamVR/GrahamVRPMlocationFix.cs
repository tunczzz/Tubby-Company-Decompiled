using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRPMlocationFix : MonoBehaviour
	{
		public Transform head;

		public LayerMask layerMask;

		private void Update()
		{
			if (!head)
			{
				return;
			}
			if (Physics.Raycast(head.position, Vector3.down, out RaycastHit hit, float.PositiveInfinity, layerMask) && (bool)transform)
			{
				transform.position = new Vector3(head.position.x, hit.point.y, head.position.z);
			}
		}
	}
}
