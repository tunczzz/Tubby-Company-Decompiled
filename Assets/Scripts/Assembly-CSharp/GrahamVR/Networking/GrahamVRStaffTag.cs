using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Networking
{
	public static class GrahamVRStaffTag
	{
		public const string PropertyKey = "staffTag";

		private const string PrefKey = "GrahamVRStaffTagShown";

		public static bool LocalShown
		{
			get
			{
				return PlayerPrefs.GetInt("GrahamVRStaffTagShown", 1) == 1;
			}
			set
			{
				int num = (value ? 1 : 0);
				PlayerPrefs.SetInt("GrahamVRStaffTagShown", num);
				if (PhotonNetwork.LocalPlayer != null)
				{
					Player localPlayer = PhotonNetwork.LocalPlayer;
					Hashtable hashtable = new Hashtable();
					hashtable["staffTag"] = num;
					localPlayer.SetCustomProperties(hashtable);
				}
			}
		}

		public static string ShownRole(Player player)
		{
			string text = GrahamVRModPass.RoleOf(player);
			if (text == null)
			{
				return text;
			}
			if (player.CustomProperties != null && player.CustomProperties.TryGetValue("staffTag", out var value) && value is int && (int)value == 0)
			{
				return null;
			}
			return text;
		}
	}
}
