using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRSpin : MonoBehaviour
	{
		public float DegreesPerSecond = -18f;

		private void Update()
		{
			base.transform.Rotate(0f, 0f, DegreesPerSecond * Time.deltaTime, Space.Self);
		}
	}
}
