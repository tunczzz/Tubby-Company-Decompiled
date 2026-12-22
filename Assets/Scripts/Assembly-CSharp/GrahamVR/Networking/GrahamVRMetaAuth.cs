using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Security.Cryptography;
using Oculus.Platform;
using Oculus.Platform.Models;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRMetaAuth : MonoBehaviour
	{
		public string MetaAppId = "";

		public bool UseMetaNameIfUnset = true;

		public static GrahamVRMetaAuth Instance { get; private set; }

		public string MetaUserId { get; private set; }

		public string MetaUserName { get; private set; }

		public string MetaDisplayName { get; private set; }

		public string MetaImageUrl { get; private set; }

		public string MetaSmallImageUrl { get; private set; }

		public string AttestationToken { get; private set; }

		public bool IsAuthComplete { get; private set; }

		public event Action OnAuthComplete;

		private void Awake()
		{
			if (Instance != null && Instance != this)
			{
				UnityEngine.Object.Destroy(this);
				return;
			}
			if (GetComponents<Component>().Length > 2 || base.transform.childCount != 0)
			{
				GrahamVRMetaAuth grahamVRMetaAuth = new GameObject("Graham Meta Login").AddComponent<GrahamVRMetaAuth>();
				grahamVRMetaAuth.MetaAppId = MetaAppId;
				grahamVRMetaAuth.UseMetaNameIfUnset = UseMetaNameIfUnset;
				UnityEngine.Object.Destroy(this);
			}
			else
			{
				Instance = this;
				base.transform.SetParent(null, true);
				UnityEngine.Object.DontDestroyOnLoad(base.gameObject);
			}
		}

		private IEnumerator Start()
		{
			yield return null;
			StartMetaLogin();
		}

		public void StartMetaLogin()
		{
			if (string.IsNullOrEmpty(MetaAppId))
			{
				Fail("no Meta App ID set on GrahamMetaAuth");
				return;
			}
			try
			{
				Core.AsyncInitialize(MetaAppId).OnComplete(OnInit);
			}
			catch (Exception ex)
			{
				Fail(ex.Message);
			}
		}

		private void OnInit(Message msg)
		{
			if (msg.IsError)
			{
				Fail(msg.GetError().Message);
			}
			else
			{
				Users.GetLoggedInUser().OnComplete(OnUser);
			}
		}

		private void OnUser(Message<User> msg)
		{
			if (msg.IsError)
			{
				Fail(msg.GetError().Message);
				return;
			}
			string text = msg.Data.ID.ToString();
			if (string.IsNullOrEmpty(text) || text == "0")
			{
				Fail("no logged in user");
				return;
			}
			MetaUserId = text;
			MetaUserName = msg.Data.OculusID;
			MetaDisplayName = ((!string.IsNullOrEmpty(msg.Data.DisplayName)) ? msg.Data.DisplayName : msg.Data.OculusID);
			MetaImageUrl = msg.Data.ImageURL;
			MetaSmallImageUrl = msg.Data.SmallImageUrl;
			UnityEngine.Debug.Log("[Graham Networking] Meta login OK.");
			Complete(text);
			RequestAttestationToken();
		}

		private void RequestAttestationToken()
		{
			byte[] array = new byte[16];
			using (RandomNumberGenerator randomNumberGenerator = RandomNumberGenerator.Create())
			{
				randomNumberGenerator.GetBytes(array);
			}
			DeviceApplicationIntegrity.GetIntegrityToken(Convert.ToBase64String(array).Replace('+', '-').Replace('/', '_')).OnComplete(delegate(Message<string> m)
			{
				if (!m.IsError)
				{
					AttestationToken = m.Data;
				}
				else
				{
					UnityEngine.Debug.LogWarning("[Graham Networking] Attestation failed: " + m.GetError().Message);
				}
			});
		}

		public void GetUserProof(Action<string> done)
		{
			if (Core.IsInitialized() && !string.IsNullOrEmpty(MetaUserId))
			{
				Users.GetUserProof().OnComplete(delegate(Message<UserProof> m)
				{
					if (m.IsError)
					{
						UnityEngine.Debug.LogWarning("[Graham Networking] User proof failed: " + m.GetError().Message);
						done?.Invoke(null);
					}
					else
					{
						done?.Invoke(m.Data.Value);
					}
				});
			}
			else
			{
				done?.Invoke(null);
			}
		}

		private void Fail(string why)
		{
			if (!IsAuthComplete)
			{
				UnityEngine.Debug.LogWarning("[Graham Networking] Meta login failed (" + why + ").");
				IsAuthComplete = true;
				this.OnAuthComplete?.Invoke();
			}
		}

		private void Complete(string userId)
		{
			if (IsAuthComplete)
			{
				return;
			}
			IsAuthComplete = true;
			if (UseMetaNameIfUnset && !string.IsNullOrEmpty(MetaUserName) && PlayerPrefs.GetString("Username").StartsWith("TUBBY"))
			{
				PlayerPrefs.SetString("Username", MetaUserName.ToUpperInvariant());
			}
			this.OnAuthComplete?.Invoke();
			GrahamVRNetworkManager.SyncLocalName();
		}
	}
}
