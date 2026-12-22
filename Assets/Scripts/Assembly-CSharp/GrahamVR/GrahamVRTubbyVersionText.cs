using TMPro;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRTubbyVersionText : MonoBehaviour
	{
		public TMP_Text target;

		public string format = "Version {0}";

		private void Start()
		{
			if (!target)
			{
				target = GetComponent<TMP_Text>();
			}
			if ((bool)target)
			{
				target.text = string.Format(format, Application.version);
			}
		}
	}
}
