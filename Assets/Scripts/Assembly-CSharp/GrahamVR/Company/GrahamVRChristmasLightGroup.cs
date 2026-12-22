using UnityEngine;

namespace GrahamVR.Company
{
	[AddComponentMenu("Graham Company/Christmas Light Group")]
	public class GrahamVRChristmasLightGroup : MonoBehaviour
	{
		private void Start()
		{
			if (Application.isPlaying)
			{
				GrahamVRChristmasLightString[] strings = GetComponentsInChildren<GrahamVRChristmasLightString>(true);
				for (int i = 0; i < strings.Length; i++)
				{
					strings[i].ClearLightmap();
				}
				StaticBatchingUtility.Combine(gameObject);
			}
		}
	}
}
