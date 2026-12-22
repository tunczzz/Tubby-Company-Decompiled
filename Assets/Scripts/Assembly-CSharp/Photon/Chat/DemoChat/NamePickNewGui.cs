using UnityEngine;
using UnityEngine.UI;

namespace Photon.Chat.DemoChat
{
	[RequireComponent(typeof(ChatNewGui))]
	public class NamePickNewGui : MonoBehaviour
	{
		private const string UserNamePlayerPref = "NamePickUserName";

		public ChatNewGui chatNewComponent;

		public InputField idInput;

		public void Start()
		{
			InitChatNewComponent();
			string text = PlayerPrefs.GetString("NamePickUserName");
			if (!string.IsNullOrEmpty(text))
			{
				idInput.text = text;
			}
		}

		public void EndEditOnEnter()
		{
			if (Input.GetKey(KeyCode.Return) || Input.GetKey(KeyCode.KeypadEnter))
			{
				StartChat();
			}
		}

		public void StartChat()
		{
			if (InitChatNewComponent())
			{
				chatNewComponent.UserName = idInput.text.Trim();
				chatNewComponent.Connect();
				base.enabled = false;
				PlayerPrefs.SetString("NamePickUserName", chatNewComponent.UserName);
			}
		}

		public bool InitChatNewComponent()
		{
			chatNewComponent = Object.FindFirstObjectByType<ChatNewGui>();
			return chatNewComponent != null;
		}
	}
}
