using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using PlayFab;
using TMPro;
using UnityEngine;
using UnityEngine.Networking;

namespace GrahamVR.Networking
{
	public class GrahamVRDiscordLink : MonoBehaviour
	{
		[Serializable]
		private class Stats
		{
			public bool ok;

			public int online;

			public int members;
		}

		[Serializable]
		private class Body
		{
			public string ticket;
		}

		[Serializable]
		private class Reply
		{
			public bool ok;

			public bool linked;

			public bool member;

			public bool booster;

			public string code;
		}

		public string workerUrl = "https://tubby-discord.YOUR-NAME.workers.dev";

		public TMP_Text codeText;

		public float refreshSeconds = 300f;

		public TMP_Text statsText;

		public float statsSeconds = 60f;

		private int lastOnline = -1;

		private int lastMembers = -1;

		private static bool syncedThisSession;

		private void OnEnable()
		{
			if ((bool)statsText)
			{
				StartCoroutine(StatsLoop());
			}
		}

		private IEnumerator StatsLoop()
		{
			WaitForSecondsRealtime wait = new WaitForSecondsRealtime(statsSeconds);
			while (true)
			{
				using (UnityWebRequest req = UnityWebRequest.Get(workerUrl.TrimEnd('/') + "/stats"))
				{
					req.timeout = 10;
					yield return req.SendWebRequest();
					if (req.result == UnityWebRequest.Result.Success)
					{
						Stats stats = JsonUtility.FromJson<Stats>(req.downloadHandler.text);
						if (stats != null && stats.ok && (stats.online != lastOnline || stats.members != lastMembers))
						{
							lastOnline = stats.online;
							lastMembers = stats.members;
							statsText.text = "<color=#43B581>\u25cf</color> " + stats.online.ToString("N0") + " online    " + stats.members.ToString("N0") + " members";
						}
					}
				}
				yield return wait;
			}
		}

		private IEnumerator Start()
		{
			while (GrahamVRSecureLogin.Instance == null || !GrahamVRSecureLogin.Instance.Finished)
			{
				yield return new WaitForSeconds(1f);
			}
			if (!syncedThisSession)
			{
				syncedThisSession = true;
				yield return Post("/sync", null);
			}
			while (true)
			{
				yield return Post("/code", ShowCode);
				yield return new WaitForSeconds(refreshSeconds);
			}
		}

		private void ShowCode(Reply r)
		{
			if ((bool)codeText)
			{
				if (r != null && r.ok)
				{
					codeText.text = (r.linked ? "Linked  <color=#7CFF7C>\u2713</color>   Code: <color=#FFE24A>" : "Link Code: <color=#FFE24A>") + r.code + "</color>";
				}
				else
				{
					codeText.text = "Link Code: <color=#FFE24A>offline</color>";
				}
			}
		}

		private IEnumerator Post(string path, Action<Reply> done)
		{
			string clientSessionTicket = PlayFabSettings.staticPlayer.ClientSessionTicket;
			if (string.IsNullOrEmpty(clientSessionTicket))
			{
				done?.Invoke(null);
				yield break;
			}
			byte[] bytes = Encoding.UTF8.GetBytes(JsonUtility.ToJson(new Body
			{
				ticket = clientSessionTicket
			}));
			using (UnityWebRequest req = new UnityWebRequest(workerUrl.TrimEnd('/') + path, "POST"))
			{
				req.uploadHandler = new UploadHandlerRaw(bytes);
				req.downloadHandler = new DownloadHandlerBuffer();
				req.SetRequestHeader("Content-Type", "application/json");
				req.timeout = 15;
				yield return req.SendWebRequest();
				Reply obj = ((req.result == UnityWebRequest.Result.Success) ? JsonUtility.FromJson<Reply>(req.downloadHandler.text) : null);
				done?.Invoke(obj);
			}
		}
	}
}
