using System;
using System.Collections.Generic;
using System.Security.Cryptography;
using System.Text;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Networking
{
	public static class GrahamVRModPass
	{
		[Serializable]
		private class Header
		{
			public string alg;
		}

		[Serializable]
		private class Claims
		{
			public string typ;

			public string sub;

			public string role;

			public long exp;
		}

		public const string PropertyKey = "modPass";

		private static RSA key;

		private static readonly Dictionary<string, (string role, long exp)> checkedPasses = new Dictionary<string, (string, long)>();

		public static string LocalPass { get; private set; }

		public static string LocalRole { get; private set; }

		public static bool LocalIsModerator
		{
			get
			{
				if (LocalRole != null)
				{
					return IsModerator(PhotonNetwork.LocalPlayer);
				}
				return false;
			}
		}

		public static void OnAuthResponse(Dictionary<string, object> data)
		{
			LocalPass = null;
			LocalRole = null;
			if (data != null && data.TryGetValue("modPass", out object value) && value is string text && Check(text, PhotonNetwork.AuthValues?.UserId, out string role))
			{
				LocalPass = text;
				LocalRole = role;
			}
			ExitGames.Client.Photon.Hashtable hashtable = new ExitGames.Client.Photon.Hashtable();
			hashtable["modPass"] = LocalPass;
			hashtable["staffTag"] = GrahamVRStaffTag.LocalShown;
			PhotonNetwork.LocalPlayer.SetCustomProperties(hashtable);
		}

		public static bool IsModerator(Player player)
		{
			return RoleOf(player) != null;
		}

		public static bool IsAdmin(Player player)
		{
			if (!(RoleOf(player) == "admin"))
			{
				return RoleOf(player) == "owner";
			}
			return true;
		}

		public static bool IsOwner(Player player)
		{
			return RoleOf(player) == "owner";
		}

		public static string RoleOf(Player player)
		{
			if (player == null || string.IsNullOrEmpty(player.UserId))
			{
				return null;
			}
			object value;
			string pass = ((player.CustomProperties != null && player.CustomProperties.TryGetValue("modPass", out value)) ? (value as string) : null);
			if (!Check(pass, player.UserId, out string role))
			{
				return null;
			}
			return role;
		}

		private static bool Check(string pass, string userId, out string role)
		{
			role = null;
			if (string.IsNullOrEmpty(pass) || string.IsNullOrEmpty(userId))
			{
				return false;
			}
			if (pass.Length > 2048)
			{
				return false;
			}
			long num = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
			string key = userId + "|" + pass;
			if (checkedPasses.TryGetValue(key, out (string role, long exp) value))
			{
				if (value.exp > num)
				{
					role = value.role;
					return role != null;
				}
				return false;
			}
			string[] array = pass.Split('.');
			if (array.Length != 3 || !VerifySignature(array))
			{
				checkedPasses[key] = (null, long.MaxValue);
				return false;
			}
			try
			{
				Claims claims = JsonUtility.FromJson<Claims>(Encoding.UTF8.GetString(B64(array[1])));
				bool flag = claims != null && claims.typ == "tubby-mod" && claims.sub == userId && claims.exp > num && (claims.role == "moderator" || claims.role == "admin" || claims.role == "owner");
				checkedPasses[key] = (flag ? (claims.role, claims.exp) : (null, long.MaxValue));
				if (flag)
				{
					role = claims.role;
					return true;
				}
				return false;
			}
			catch
			{
				return false;
			}
		}

		private static bool VerifySignature(string[] parts)
		{
			try
			{
				Header header = JsonUtility.FromJson<Header>(Encoding.UTF8.GetString(B64(parts[0])));
				if (header == null || header.alg != "RS256")
				{
					return false;
				}
				if (key == null)
				{
					GrahamVRSecureLoginSettings grahamVRSecureLoginSettings = Resources.Load<GrahamVRSecureLoginSettings>("SecureLogin");
					if (grahamVRSecureLoginSettings == null || string.IsNullOrEmpty(grahamVRSecureLoginSettings.SigningKeyN))
					{
						Debug.LogWarning("[Mod Pass] No public key in SecureLogin settings.");
						return false;
					}
					key = RSA.Create();
					key.ImportParameters(new RSAParameters
					{
						Modulus = B64(grahamVRSecureLoginSettings.SigningKeyN),
						Exponent = B64(grahamVRSecureLoginSettings.SigningKeyE)
					});
				}
				byte[] bytes = Encoding.ASCII.GetBytes(parts[0] + "." + parts[1]);
				return key.VerifyData(bytes, B64(parts[2]), HashAlgorithmName.SHA256, RSASignaturePadding.Pkcs1);
			}
			catch (Exception ex)
			{
				Debug.LogWarning("[Mod Pass] " + ex.Message);
				return false;
			}
		}

		private static byte[] B64(string s)
		{
			s = s.Replace('-', '+').Replace('_', '/');
			switch (s.Length % 4)
			{
			case 2:
				s += "==";
				break;
			case 3:
				s += "=";
				break;
			}
			return Convert.FromBase64String(s);
		}
	}
}
