using UnityEngine;

namespace GrahamVR
{
	[DefaultExecutionOrder(-100)]
	public class GrahamVRWaterDepth : MonoBehaviour
	{
		private void OnEnable()
		{
			Apply();
		}

		private void Update()
		{
			if (Time.frameCount % 120 == 0)
			{
				Apply();
			}
		}

		private static void Apply()
		{
			Camera[] cameras = Camera.allCameras;
			for (int i = 0; i < cameras.Length; i++)
			{
				cameras[i].depthTextureMode |= DepthTextureMode.Depth;
			}
		}
	}
}
