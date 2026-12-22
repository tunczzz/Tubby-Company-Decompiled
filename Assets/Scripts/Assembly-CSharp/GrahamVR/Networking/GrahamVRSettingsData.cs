using System;
using System.Runtime.CompilerServices;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	public static class GrahamVRSettingsData
	{
		public enum TurnMode
		{
			Smooth = 0,
			Snap = 1,
			None = 2
		}

		private class SaveOnExit : MonoBehaviour
		{
			private void OnApplicationPause(bool paused)
			{
				if (paused)
				{
					PlayerPrefs.Save();
				}
			}

			private void OnApplicationFocus(bool focus)
			{
				if (!focus)
				{
					PlayerPrefs.Save();
				}
			}

			private void OnApplicationQuit()
			{
				PlayerPrefs.Save();
			}
		}

		public static readonly string[] GraphicsNames = new string[4] { "Performance", "Balanced", "High", "Ultra" };

		public static readonly int[] SnapAngles = new int[4] { 30, 45, 60, 90 };

		public static readonly string[] TurnSpeedNames = new string[3] { "Slow", "Normal", "Fast" };

		public static readonly float[] TurnSpeeds = new float[3] { 90f, 150f, 220f };

		private static readonly float[] GraphicsScales = new float[4] { 0.8f, 1f, 1.15f, 1.3f };

		private static float baseRenderScale = 0.6f;

		public static int Graphics
		{
			get
			{
				return PlayerPrefs.GetInt("gs_graphics", 1);
			}
			set
			{
				PlayerPrefs.SetInt("gs_graphics", Mathf.Clamp(value, 0, GraphicsNames.Length - 1));
				Save();
			}
		}

		public static TurnMode Turn
		{
			get
			{
				return (TurnMode)PlayerPrefs.GetInt("gs_turn", 0);
			}
			set
			{
				PlayerPrefs.SetInt("gs_turn", (int)value);
				Save();
			}
		}

		public static int SnapIndex
		{
			get
			{
				return PlayerPrefs.GetInt("gs_snap", 1);
			}
			set
			{
				PlayerPrefs.SetInt("gs_snap", Mathf.Clamp(value, 0, SnapAngles.Length - 1));
				Save();
			}
		}

		public static int TurnSpeedIndex
		{
			get
			{
				return PlayerPrefs.GetInt("gs_turnspeed", 1);
			}
			set
			{
				PlayerPrefs.SetInt("gs_turnspeed", Mathf.Clamp(value, 0, TurnSpeeds.Length - 1));
				Save();
			}
		}

		public static int Volume
		{
			get
			{
				return PlayerPrefs.GetInt("gs_volume", 10);
			}
			set
			{
				PlayerPrefs.SetInt("gs_volume", Mathf.Clamp(value, 0, 10));
				Save();
			}
		}

		public static bool Haptics
		{
			get
			{
				return PlayerPrefs.GetInt("gs_haptics", 1) == 1;
			}
			set
			{
				PlayerPrefs.SetInt("gs_haptics", value ? 1 : 0);
				Save();
			}
		}

		public static bool ShowFps
		{
			get
			{
				return PlayerPrefs.GetInt("gs_fps", 0) == 1;
			}
			set
			{
				PlayerPrefs.SetInt("gs_fps", value ? 1 : 0);
				Save();
			}
		}

		public static int SnapAngle => SnapAngles[SnapIndex];

		public static float TurnSpeed => TurnSpeeds[TurnSpeedIndex];

		public static float BaseRenderScale => baseRenderScale;

		public static float RenderScale => baseRenderScale * GraphicsScales[Mathf.Clamp(Graphics, 0, GraphicsScales.Length - 1)];

		public static event Action Changed;

		public static float DeviceBaseScale(float fallback)
		{
			string text = ((SystemInfo.deviceModel != null) ? SystemInfo.deviceModel.ToLower() : "");
			if (text.Contains("quest 2"))
			{
				return 0.6f;
			}
			if (text.Contains("quest 3"))
			{
				return 0.9f;
			}
			return fallback;
		}

		public static void SetBaseRenderScale(float scale)
		{
			baseRenderScale = Mathf.Clamp(scale, 0.3f, 2f);
			Apply();
		}

		private static void Save()
		{
			PlayerPrefs.Save();
			Apply();
			GrahamVRSettingsData.Changed?.Invoke();
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Boot()
		{
			baseRenderScale = DeviceBaseScale(baseRenderScale);
			Apply();
			GameObject gameObject = new GameObject("Graham Save On Exit");
			gameObject.hideFlags = HideFlags.HideAndDontSave;
			UnityEngine.Object.DontDestroyOnLoad(gameObject);
			gameObject.AddComponent<SaveOnExit>();
		}

		public static void Apply()
		{
			int graphics = Graphics;
			float renderScale = RenderScale;
			// RECON: exact try range not recovered; catch resumes before the QualitySettings calls
			try
			{
				if (Mathf.Abs(XRSettings.eyeTextureResolutionScale - renderScale) > 0.001f)
				{
					XRSettings.eyeTextureResolutionScale = renderScale;
				}
			}
			catch (Exception)
			{
			}
			QualitySettings.shadows = ((graphics > 0) ? ShadowQuality.All : ShadowQuality.Disable);
			QualitySettings.shadowDistance = ((graphics < 1) ? 0f : ((graphics == 1) ? 15f : ((graphics == 2) ? 25f : 40f)));
			AudioListener.volume = (float)Volume / 10f;
		}
	}
}
