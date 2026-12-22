using UnityEngine;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(32100)]
	public class BtmPieceGlue : MonoBehaviour
	{
		private Transform body;

		private Transform limb;

		private Vector3 pos;

		private Quaternion rot;

		public void Init(Transform body, Transform limb)
		{
			this.body = body;
			this.limb = limb;
			pos = limb.InverseTransformPoint(body.position);
			rot = Quaternion.Inverse(limb.rotation) * body.rotation;
		}

		private void LateUpdate()
		{
			if ((bool)body && (bool)limb)
			{
				body.SetPositionAndRotation(limb.TransformPoint(pos), limb.rotation * rot);
			}
		}
	}
}
