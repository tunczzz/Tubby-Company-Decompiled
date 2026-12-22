using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.SceneManagement;

namespace GrahamVR.Networking
{
	public class GrahamVRSceneButton : MonoBehaviour
	{
		public string SceneName = "BTM";

		private bool loading;

		public void Go()
		{
			if (!loading && !string.IsNullOrEmpty(SceneName))
			{
				loading = true;
				StartCoroutine(LoadRoutine());
			}
		}

		private IEnumerator LoadRoutine()
		{
			Coroutine fade = GrahamVRScreenFade.Out();
			AsyncOperation op = SceneManager.LoadSceneAsync(SceneName);
			if (op == null)
			{
				loading = false;
				GrahamVRScreenFade.InAfterLoad();
				UnityEngine.Debug.LogError("[GrahamSceneButton] Scene '" + SceneName + "' is not in Build Settings.");
				yield break;
			}
			op.allowSceneActivation = false;
			if (PhotonNetwork.InRoom)
			{
				PhotonNetwork.LeaveRoom();
				float giveUp = Time.unscaledTime + 6f;
				while (PhotonNetwork.NetworkClientState != ClientState.ConnectedToMasterServer && PhotonNetwork.IsConnected && Time.unscaledTime < giveUp)
				{
					yield return null;
				}
			}
			yield return fade;
			while (op.progress < 0.9f)
			{
				yield return null;
			}
			GrahamVRScreenFade.Black();
			op.allowSceneActivation = true;
			yield return op;
		}

		private void OnDestroy()
		{
			if (loading)
			{
				GrahamVRScreenFade.InAfterLoad();
			}
		}
	}
}
