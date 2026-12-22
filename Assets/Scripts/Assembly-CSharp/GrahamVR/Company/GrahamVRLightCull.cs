using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRLightCull : MonoBehaviour
	{
		public float disableDistance;

		private Light dzv;

		private Transform dzw;

		private void Start()
		{
			dzv = GetComponent<Light>();
			if (dzv == null || Camera.main == null)
			{
				Debug.LogWarning("...");
				enabled = false;
			}
			else
			{
				dzw = Camera.main.transform;
			}
		}

		private void Update()
		{
			if (!(dzw == null) && !(dzv == null))
			{
				dzv.enabled = Vector3.Distance(transform.position, dzw.position) <= disableDistance;
			}
		}
	}
}
