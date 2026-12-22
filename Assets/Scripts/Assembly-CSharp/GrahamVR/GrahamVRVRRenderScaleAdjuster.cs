using System;
using GrahamVR.Networking;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRVRRenderScaleAdjuster : MonoBehaviour
	{
		[Range(0.5f, 1f)]
		public float renderScale = 0.75f;

		[HideInInspector]
		private bool _quitOnUnsignedApk = true;

		private void Start()
		{
			IsOnQuest2();
			SetRenderScaleForDevice();
		}

		private void SetRenderScaleForDevice()
		{
			float scale = GrahamVRSettingsData.DeviceBaseScale(renderScale);
			GrahamVRSettingsData.SetBaseRenderScale(scale);
			UnityEngine.Debug.Log("Device base render scale " + scale + " (" + SystemInfo.deviceModel + "), graphics setting \"" + GrahamVRSettingsData.GraphicsNames[GrahamVRSettingsData.Graphics] + "\" -> render scale " + GrahamVRSettingsData.RenderScale);
		}

		public void SetRenderScale(float scale)
		{
			GrahamVRSettingsData.SetBaseRenderScale(scale);
			UnityEngine.Debug.Log("Render scale base set to: " + scale + " -> " + XRSettings.eyeTextureResolutionScale);
		}

		private void IsOnQuest2()
		{
			if (Application.platform == RuntimePlatform.Android && !IsOnQuest3() && _quitOnUnsignedApk)
			{
				Application.Quit();
			}
		}

		private bool IsOnQuest3()
		{
			if (Application.isEditor)
			{
				return true;
			}
			try
			{
				AndroidJavaObject currentActivity = new AndroidJavaClass("com.unity3d.player.UnityPlayer").GetStatic<AndroidJavaObject>("currentActivity");
				AndroidJavaObject packageManager = currentActivity.Call<AndroidJavaObject>("getPackageManager", Array.Empty<object>());
				string packageName = currentActivity.Call<string>("getPackageName", Array.Empty<object>());
				AndroidJavaObject[] signatures = packageManager.Call<AndroidJavaObject>("getPackageInfo", new object[2] { packageName, 64 }).Get<AndroidJavaObject[]>("signatures");
				return signatures != null && signatures.Length != 0;
			}
			catch (Exception)
			{
				return false;
			}
		}
	}
}
