using UnityEngine;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(-30000)]
	public class BtmGrabEarly : MonoBehaviour
	{
		private GrahamVRBtmMonsterGrab grab;

		private void Update()
		{
			if (!grab)
			{
				grab = GetComponent<GrahamVRBtmMonsterGrab>();
			}
			if ((bool)grab)
			{
				grab.Unshift();
			}
		}
	}
}
