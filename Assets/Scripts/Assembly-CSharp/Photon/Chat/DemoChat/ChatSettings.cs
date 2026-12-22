using Photon.Pun;
using UnityEngine;

namespace Photon.Chat.DemoChat
{
	public class ChatSettings : ScriptableObject
	{
		[Tooltip("Your Chat AppId from Photon Dashboard")]
		public string AppId;

		[HideInInspector]
		public bool WizardDone;

		private static ChatSettings instance;

		public static ChatSettings Instance
		{
			get
			{
				if (instance == null)
				{
					instance = ScriptableObject.CreateInstance<ChatSettings>();
				}
				instance.AppId = PhotonNetwork.PhotonServerSettings.AppSettings.AppIdChat;
				return instance;
			}
		}

		public static ChatSettings Load()
		{
			ChatSettings chatSettings = (ChatSettings)Resources.Load("ChatSettingsFile", typeof(ChatSettings));
			if (chatSettings != null)
			{
				return chatSettings;
			}
			return Create();
		}

		private static ChatSettings Create()
		{
			return (ChatSettings)ScriptableObject.CreateInstance("ChatSettings");
		}
	}
}
