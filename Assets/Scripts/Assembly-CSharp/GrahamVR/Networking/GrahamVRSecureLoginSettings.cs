using TMPro;
using UnityEngine;

namespace GrahamVR.Networking
{
	[CreateAssetMenu(menuName = "Tubby/Secure Login Settings", fileName = "SecureLogin")]
	public class GrahamVRSecureLoginSettings : ScriptableObject
	{
		public string WorkerUrl = "";

		[TextArea(2, 6)]
		public string SigningKeyN = "";

		public string SigningKeyE = "AQAB";

		public TMP_FontAsset Font;
	}
}
