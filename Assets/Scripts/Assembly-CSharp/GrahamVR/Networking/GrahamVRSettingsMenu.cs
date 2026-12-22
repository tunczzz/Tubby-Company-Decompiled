using System;
using System.Collections;
using System.Collections.Generic;
using Oculus.Platform;
using Oculus.Platform.Models;
using TMPro;
using UnityEngine;
using UnityEngine.Networking;
using UnityEngine.UI;

namespace GrahamVR.Networking
{
	public class GrahamVRSettingsMenu : MonoBehaviour
	{
		[Serializable]
		public class Row
		{
			public string Key;

			public TMP_Text Value;

			public GrahamVRPokeButton Prev;

			public GrahamVRPokeButton Next;
		}

		[Header("Profile")]
		public RawImage Avatar;

		public TMP_Text NameText;

		public TMP_Text MetaIdText;

		public TMP_Text OrgIdText;

		public TMP_Text OrganizationText;

		public TMP_Text PlayFabText;

		public TMP_Text VersionText;

		public TMP_Text DeviceText;

		public List<Row> Rows = new List<Row>();

		private bool profileAsked;

		private void Start()
		{
			foreach (Row row in Rows)
			{
				if ((bool)row.Prev)
				{
					row.Prev.OnPressed.AddListener(delegate
					{
						Step(row.Key, -1);
					});
				}
				if ((bool)row.Next)
				{
					row.Next.OnPressed.AddListener(delegate
					{
						Step(row.Key, 1);
					});
				}
			}
			GrahamVRSettingsData.Changed += Refresh;
			GrahamVRPlayFab.Changed += Refresh;
			Refresh();
		}

		private void OnDestroy()
		{
			GrahamVRSettingsData.Changed -= Refresh;
			GrahamVRPlayFab.Changed -= Refresh;
		}

		private void OnEnable()
		{
			if (!profileAsked)
			{
				StartCoroutine(AskProfile());
			}
		}

		private IEnumerator AskProfile()
		{
			profileAsked = true;
			GrahamVRMetaAuth auth = GrahamVRMetaAuth.Instance;
			float wait = 0f;
			while (auth != null && !auth.IsAuthComplete && wait < 10f)
			{
				wait += Time.deltaTime;
				yield return null;
			}
			Refresh();
			if (!Core.IsInitialized())
			{
				yield break;
			}
			try
			{
				Users.GetLoggedInUser().OnComplete(delegate(Message<User> msg)
				{
					if (!msg.IsError && msg.Data != null)
					{
						User data = msg.Data;
						if ((bool)NameText)
						{
							NameText.text = (string.IsNullOrEmpty(data.DisplayName) ? data.OculusID : data.DisplayName);
						}
						if ((bool)MetaIdText)
						{
							MetaIdText.text = data.ID.ToString();
						}
						ManagedInfo managedInfoOptional = data.ManagedInfoOptional;
						if ((bool)OrganizationText)
						{
							OrganizationText.text = ((managedInfoOptional != null && !string.IsNullOrEmpty(managedInfoOptional.OrganizationName)) ? managedInfoOptional.OrganizationName : "None (personal account)");
						}
						string text = (string.IsNullOrEmpty(data.ImageURL) ? data.SmallImageUrl : data.ImageURL);
						if (!string.IsNullOrEmpty(text) && (bool)Avatar)
						{
							StartCoroutine(LoadAvatar(text));
						}
						Users.GetOrgScopedID(data.ID).OnComplete(delegate(Message<OrgScopedID> o)
						{
							if (!o.IsError && o.Data != null && (bool)OrgIdText)
							{
								OrgIdText.text = o.Data.ID.ToString();
							}
						});
					}
				});
			}
			catch (Exception ex)
			{
				Debug.LogWarning("[Settings] Meta profile: " + ex.Message);
			}
		}

		private IEnumerator LoadAvatar(string url)
		{
			using (UnityWebRequest req = UnityWebRequestTexture.GetTexture(url))
			{
				yield return req.SendWebRequest();
				if (req.result == UnityWebRequest.Result.Success && (bool)Avatar)
				{
					Avatar.texture = DownloadHandlerTexture.GetContent(req);
					Avatar.color = Color.white;
				}
			}
		}

		private void Refresh()
		{
			GrahamVRMetaAuth instance = GrahamVRMetaAuth.Instance;
			if ((bool)NameText && (NameText.text == "" || NameText.text == "-"))
			{
				NameText.text = ((instance != null && !string.IsNullOrEmpty(instance.MetaUserName)) ? instance.MetaUserName : PlayerPrefs.GetString("Username", "Player"));
			}
			if ((bool)MetaIdText && (MetaIdText.text == "" || MetaIdText.text == "-"))
			{
				MetaIdText.text = ((instance != null && !string.IsNullOrEmpty(instance.MetaUserId)) ? instance.MetaUserId : "Not signed in");
			}
			if ((bool)PlayFabText)
			{
				PlayFabText.text = (string.IsNullOrEmpty(GrahamVRPlayFab.PlayFabId) ? GrahamVRPlayFab.Status : GrahamVRPlayFab.PlayFabId);
			}
			if ((bool)VersionText)
			{
				VersionText.text = "v" + UnityEngine.Application.version;
			}
			if ((bool)DeviceText)
			{
				DeviceText.text = SystemInfo.deviceModel;
			}
			foreach (Row row in Rows)
			{
				if ((bool)row.Value)
				{
					row.Value.text = ValueOf(row.Key);
				}
			}
		}

		public static string ValueOf(string key)
		{
			switch (key)
			{
			case "graphics":
				return GrahamVRSettingsData.GraphicsNames[GrahamVRSettingsData.Graphics];
			case "turn":
				return GrahamVRSettingsData.Turn.ToString();
			case "snap":
				return GrahamVRSettingsData.SnapAngle + "\u00b0";
			case "turnspeed":
				return GrahamVRSettingsData.TurnSpeedNames[GrahamVRSettingsData.TurnSpeedIndex];
			case "volume":
				return GrahamVRSettingsData.Volume * 10 + "%";
			case "haptics":
				if (!GrahamVRSettingsData.Haptics)
				{
					return "Off";
				}
				return "On";
			case "fps":
				if (!GrahamVRSettingsData.ShowFps)
				{
					return "Off";
				}
				return "On";
			default:
				return "";
			}
		}

		private static int Wrap(int v, int n)
		{
			return (v % n + n) % n;
		}

		public static void Step(string key, int d)
		{
			switch (key)
			{
			case "graphics":
				GrahamVRSettingsData.Graphics = Wrap(GrahamVRSettingsData.Graphics + d, GrahamVRSettingsData.GraphicsNames.Length);
				break;
			case "turn":
				GrahamVRSettingsData.Turn = (GrahamVRSettingsData.TurnMode)Wrap((int)(GrahamVRSettingsData.Turn + d), 3);
				break;
			case "snap":
				GrahamVRSettingsData.SnapIndex = Wrap(GrahamVRSettingsData.SnapIndex + d, GrahamVRSettingsData.SnapAngles.Length);
				break;
			case "turnspeed":
				GrahamVRSettingsData.TurnSpeedIndex = Wrap(GrahamVRSettingsData.TurnSpeedIndex + d, GrahamVRSettingsData.TurnSpeeds.Length);
				break;
			case "volume":
				GrahamVRSettingsData.Volume = Mathf.Clamp(GrahamVRSettingsData.Volume + d, 0, 10);
				break;
			case "haptics":
				GrahamVRSettingsData.Haptics = !GrahamVRSettingsData.Haptics;
				break;
			case "fps":
				GrahamVRSettingsData.ShowFps = !GrahamVRSettingsData.ShowFps;
				break;
			}
		}
	}
}
