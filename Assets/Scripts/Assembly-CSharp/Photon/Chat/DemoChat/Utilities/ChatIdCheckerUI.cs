using UnityEngine;

namespace Photon.Chat.DemoChat.Utilities
{
	[ExecuteInEditMode]
	public class ChatIdCheckerUI : MonoBehaviour
	{
		public GameObject VisibilityRoot;

		private void Update()
		{
			if (VisibilityRoot != null)
			{
				bool active = string.IsNullOrEmpty(ChatSettings.Instance.AppId);
				VisibilityRoot.SetActive(active);
			}
		}
	}
}
