using UnityEngine;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(10100)]
	public class BtmGrabLate : MonoBehaviour
	{
		private GrahamVRBtmMonsterGrab grab;

		private void LateUpdate()
		{
			if (!grab)
			{
				grab = GetComponent<GrahamVRBtmMonsterGrab>();
			}
			if ((bool)grab)
			{
				grab.PostIk();
			}
		}
	}
}
