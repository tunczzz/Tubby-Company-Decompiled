using System;
using System.Collections;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using System.Security.Cryptography;
using System.Text;
using Oculus.Platform;
using Photon.Pun;
using Photon.Realtime;
using PlayFab;
using PlayFab.ClientModels;
using UnityEngine;
using UnityEngine.Networking;

namespace GrahamVR.Networking
{
	public class GrahamVRSecureLogin : MonoBehaviour
	{
		public enum Step
		{
			Backend = 0,
			Meta = 1,
			Integrity = 2,
			Token = 3,
			PlayFab = 4,
			BanCheck = 5,
			Done = 6
		}

		public enum State
		{
			Waiting = 0,
			Working = 1,
			Done = 2,
			Failed = 3
		}

		[Serializable]
		private class ChallengeReply
		{
			public string challenge;
		}

		[Serializable]
		private class LoginBody
		{
			public string challenge;

			public string metaUserId;

			public string userProof;

			public string attestation;
		}

		[Serializable]
		private class DevLoginBody
		{
			public string devKey;

			public string name;
		}

		[Serializable]
		private class LoginReply
		{
			public bool ok;

			public string playFab;

			public string step;

			public string error;

			public string name;
		}

		private GrahamVRSecureLoginSettings settings;

		private string challenge;

		private string playFabJson;

		private string sessionTicket;

		private const float RetrySeconds = 6f;

		public static GrahamVRSecureLogin Instance { get; private set; }

		public Step Current { get; private set; }

		public string Error { get; private set; }

		public bool Finished => Current == Step.Done;

		public string PhotonRefusal { get; private set; }

		public static event Action Changed;

		public State StateOf(Step s)
		{
			if (Current > s)
			{
				return State.Done;
			}
			if (Current < s)
			{
				return State.Waiting;
			}
			if (Error != null)
			{
				return State.Failed;
			}
			return State.Working;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
			if (!(Instance != null))
			{
				GameObject gameObject = new GameObject("[Graham Secure Login]");
				UnityEngine.Object.DontDestroyOnLoad(gameObject);
				Instance = gameObject.AddComponent<GrahamVRSecureLogin>();
			}
		}

		private void Start()
		{
			settings = Resources.Load<GrahamVRSecureLoginSettings>("SecureLogin");
			StartCoroutine(Run());
		}

		private void Set(Step s, string error = null)
		{
			Current = s;
			Error = error;
			Changed?.Invoke();
		}

		private IEnumerator Fail(string why)
		{
			Debug.LogWarning(string.Format("[Secure Login] {0} failed: {1}", Current, why));
			Error = why;
			Changed?.Invoke();
			yield return new WaitForSecondsRealtime(RetrySeconds);
			StartCoroutine(Run());
		}

		private IEnumerator Run()
		{
			string proof = null;
			bool proofDone = false;
			string attErr = null;
			string attestation = null;
			bool attDone = false;
			if (settings == null || string.IsNullOrEmpty(settings.WorkerUrl))
			{
				Set(Step.Backend);
				yield return Fail("No SecureLogin settings");
				yield break;
			}
			Set(Step.Backend);
			using (UnityWebRequest web = UnityWebRequest.Get(Url("/challenge")))
			{
				web.timeout = 10;
				yield return web.SendWebRequest();
				if (web.result != UnityWebRequest.Result.Success)
				{
					yield return Fail("Can't reach the Tubby servers");
					yield break;
				}
				challenge = JsonUtility.FromJson<ChallengeReply>(web.downloadHandler.text).challenge;
			}
			Set(Step.Meta);
			GrahamVRMetaAuth meta = GrahamVRMetaAuth.Instance;
			float wait = 0f;
			while (meta == null || !meta.IsAuthComplete)
			{
				yield return null;
				meta = GrahamVRMetaAuth.Instance;
				wait += Time.unscaledDeltaTime;
				if (wait > 30f)
				{
					break;
				}
			}
			if (meta == null || string.IsNullOrEmpty(meta.MetaUserId))
			{
				yield return Fail("Sign in to your Meta account");
				yield break;
			}
			proof = null;
			attestation = null;
			attErr = null;
			proofDone = false;
			attDone = false;
			meta.GetUserProof(delegate(string p)
			{
				proof = p;
				proofDone = true;
			});
			DeviceApplicationIntegrity.GetIntegrityToken(NonceFor(challenge)).OnComplete(delegate(Message<string> m)
			{
				if (!m.IsError)
				{
					attestation = m.Data;
				}
				else
				{
					attErr = m.GetError().Message;
				}
				attDone = true;
			});
			while (!proofDone)
			{
				yield return null;
			}
			if (string.IsNullOrEmpty(proof))
			{
				yield return Fail("Meta account check failed");
				yield break;
			}
			Set(Step.Integrity);
			while (!attDone)
			{
				yield return null;
			}
			if (attestation == null)
			{
				yield return Fail("Device check failed: " + MetaErrorText(attErr));
				yield break;
			}
			Set(Step.Token);
			LoginBody body = new LoginBody
			{
				challenge = challenge,
				metaUserId = meta.MetaUserId,
				userProof = proof,
				attestation = attestation
			};
			yield return Post("/login", JsonUtility.ToJson(body));
			if (playFabJson == null)
			{
				yield break;
			}
			Set(Step.PlayFab);
			LoginResult result = null;
			try
			{
				result = PluginManager.GetPlugin<ISerializerPlugin>(PluginContract.PlayFab_Serializer).DeserializeObject<LoginResult>(playFabJson);
			}
			catch (Exception ex)
			{
				Debug.LogWarning("[Secure Login] " + ex.Message);
			}
			if (result == null || string.IsNullOrEmpty(result.SessionTicket))
			{
				yield return Fail("PlayFab sign-in failed");
				yield break;
			}
			PlayFabSettings.staticPlayer.ClientSessionTicket = result.SessionTicket;
			PlayFabSettings.staticPlayer.PlayFabId = result.PlayFabId;
			if (result.EntityToken != null)
			{
				PlayFabSettings.staticPlayer.EntityToken = result.EntityToken.EntityToken;
				PlayFabSettings.staticPlayer.EntityId = result.EntityToken.Entity?.Id;
				PlayFabSettings.staticPlayer.EntityType = result.EntityToken.Entity?.Type;
			}
			sessionTicket = result.SessionTicket;
			Set(Step.BanCheck);
			if (GrahamVRPlayFab.Instance != null)
			{
				GrahamVRPlayFab.Instance.OnSignedIn(result);
			}
			AuthenticationValues authValues = new AuthenticationValues();
			authValues.AuthType = CustomAuthenticationType.Custom;
			authValues.AddAuthParameter("ticket", sessionTicket);
			authValues.AddAuthParameter("playFabId", result.PlayFabId);
			PhotonNetwork.AuthValues = authValues;
			Set(Step.Done);
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager != null && manager.ConnectOnStart)
			{
				GrahamVRNetworkManager.Connect();
			}
		}

		public void OnPhotonAuthFailed(string why)
		{
			PhotonRefusal = (string.IsNullOrEmpty(why) ? "Server refused the login" : why);
			Debug.LogWarning("[Secure Login] Photon refused: " + PhotonRefusal);
		}

		private IEnumerator Post(string path, string body)
		{
			playFabJson = null;
			using (UnityWebRequest web = new UnityWebRequest(Url(path), "POST"))
			{
				web.uploadHandler = new UploadHandlerRaw(Encoding.UTF8.GetBytes(body));
				web.downloadHandler = new DownloadHandlerBuffer();
				web.SetRequestHeader("Content-Type", "application/json");
				web.timeout = 20;
				yield return web.SendWebRequest();
				LoginReply reply = JsonUtility.FromJson<LoginReply>(web.downloadHandler.text ?? "{}") ?? new LoginReply();
				if (reply.ok && !string.IsNullOrEmpty(reply.playFab))
				{
					if (!string.IsNullOrEmpty(reply.name))
					{
						Debug.Log("[SecureLogin] PlayFab name: " + reply.name);
					}
					playFabJson = reply.playFab;
					yield break;
				}
				switch (reply.step)
				{
				case "attestation":
					Current = Step.Integrity;
					break;
				case "meta":
					Current = Step.Meta;
					break;
				case "playfab":
					Current = Step.PlayFab;
					break;
				case "ban":
					Set(Step.BanCheck, string.IsNullOrEmpty(reply.error) ? "This account is banned" : reply.error);
					yield break;
				}
				yield return Fail(string.IsNullOrEmpty(reply.error) ? "Login server error" : reply.error);
			}
		}

		private static string NonceFor(string challenge)
		{
			using (SHA256 sha = SHA256.Create())
			{
				return Convert.ToBase64String(sha.ComputeHash(Encoding.UTF8.GetBytes(challenge))).Replace('+', '-').Replace('/', '_');
			}
		}

		private static string MetaErrorText(string raw)
		{
			if (string.IsNullOrEmpty(raw))
			{
				return "unknown error";
			}
			int num = raw.IndexOf("\"message\":\"", StringComparison.Ordinal);
			if (num < 0)
			{
				return raw;
			}
			int num2 = num + 11;
			int num3 = raw.IndexOf('"', num2);
			string text = "";
			if (raw.Contains("\"code\":"))
			{
				text = raw.Substring(raw.IndexOf("\"code\":", StringComparison.Ordinal) + 7).Split(',', '}')[0] + ": ";
			}
			return text + ((num3 > num2) ? raw.Substring(num2, num3 - num2) : raw.Substring(num2));
		}

		private string Url(string path)
		{
			return settings.WorkerUrl.TrimEnd('/') + path;
		}
	}
}
