using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR.Company
{
	public class FrostbitePassXp : MonoBehaviour
	{
		private const float Interval = 300f;

		private float nextCall = 5f;

		private bool calling;

		public static Dictionary<string, object> Latest { get; private set; }

		public static event Action<Dictionary<string, object>> Updated;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
			GameObject go = new GameObject("[Frostbite Pass XP]");
			UnityEngine.Object.DontDestroyOnLoad(go);
			go.AddComponent<FrostbitePassXp>();
		}

		private void Update()
		{
			if (calling || Time.realtimeSinceStartup < nextCall || !GrahamVRPlayFab.LoggedIn)
			{
				return;
			}
			calling = true;
			GrahamVRPlayFab.RunCloud("addPassPlayXp", new Dictionary<string, object>(), delegate(bool ok, Dictionary<string, object> res)
			{
				calling = false;
				nextCall = Time.realtimeSinceStartup + (ok ? Interval : 60f);
				if (ok && res != null)
				{
					res.Remove("error");
					Latest = res;
					Updated?.Invoke(res);
				}
			});
		}

		private void OnApplicationPause(bool paused)
		{
			if (!paused)
			{
				nextCall = Mathf.Min(nextCall, Time.realtimeSinceStartup + 5f);
			}
		}
	}
}
