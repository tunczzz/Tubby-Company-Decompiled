using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRFollowXPosition : MonoBehaviour
	{
		public Transform target;

		private void Update()
		{
			Vector3 position = transform.position;
			transform.position = new Vector3(target.position.x, position.y, position.z);
		}
	}
}
