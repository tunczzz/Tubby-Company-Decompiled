using System;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace GrahamVR.Networking
{
	public static class GrahamWeather
	{
		public enum Kind
		{
			Rain = 0,
			Snow = 1
		}

		private static readonly int RainOffId = Shader.PropertyToID("_GW_RainOff");

		private static readonly int SnowOffId = Shader.PropertyToID("_GW_SnowOff");

		public static bool RainOn { get; private set; }

		public static bool SnowOn { get; private set; } = true;

		public static event Action OnChanged;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Load()
		{
			RainOn = PlayerPrefs.GetInt("GW_Rain", 0) == 1;
			SnowOn = PlayerPrefs.GetInt("GW_Snow", 1) == 1;
			Apply();
		}

		public static bool IsOn(Kind k)
		{
			if (k != Kind.Rain)
			{
				return SnowOn;
			}
			return RainOn;
		}

		public static void Set(Kind k, bool on)
		{
			if (k == Kind.Rain)
			{
				RainOn = on;
			}
			else
			{
				SnowOn = on;
			}
			PlayerPrefs.SetInt((k == Kind.Rain) ? "GW_Rain" : "GW_Snow", on ? 1 : 0);
			PlayerPrefs.Save();
			Apply();
			GrahamWeather.OnChanged?.Invoke();
		}

		public static void Toggle(Kind k)
		{
			Set(k, !IsOn(k));
		}

		private static void Apply()
		{
			Shader.SetGlobalFloat(RainOffId, RainOn ? 0f : 1f);
			Shader.SetGlobalFloat(SnowOffId, SnowOn ? 0f : 1f);
		}
	}
}
