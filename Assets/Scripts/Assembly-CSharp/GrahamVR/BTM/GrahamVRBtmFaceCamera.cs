using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmFaceCamera : MonoBehaviour
	{
		private void LateUpdate()
		{
			Camera main = Camera.main;
			if (!(main == null))
			{
				Vector3 position = base.transform.position;
				Vector3 position2 = main.transform.position;
				float num = position.x - position2.x;
				float num2 = position.z - position2.z;
				if (num * num + num2 * num2 > 0.0001f)
				{
					base.transform.rotation = Quaternion.LookRotation(new Vector3(num, 0f, num2));
				}
			}
		}
	}
}
