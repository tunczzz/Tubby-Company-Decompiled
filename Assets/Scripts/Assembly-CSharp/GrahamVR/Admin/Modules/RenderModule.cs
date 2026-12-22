using System;
using Unity.XR.Oculus;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Admin.Modules
{
	public sealed class RenderModule : GrahamVRAdminModule
	{
		private static readonly string[] FoveationNames = new string[5] { "Off", "Low", "Medium", "High", "High top" };

		private float renderScale = 1f;

		private int foveation = -1;

		private bool dynamicFoveation;

		private string[] rateNames = new string[0];

		private float[] rates = new float[0];

		private int rateIndex = -1;

		private float lodBias = 1f;

		private float farClip = 1000f;

		private bool fog;

		private bool onDevice;

		private string qualityName = string.Empty;

		public override string Tab => "Visuals";

		public override string Name => "Render";

		public override int Order => 30;

		public override void OnPanelOpened()
		{
			onDevice = Application.platform == RuntimePlatform.Android && XRSettings.isDeviceActive;
			renderScale = XRSettings.eyeTextureResolutionScale;
			lodBias = QualitySettings.lodBias;
			string[] names = QualitySettings.names;
			int qualityLevel = QualitySettings.GetQualityLevel();
			qualityName = ((qualityLevel >= 0 && qualityLevel < names.Length) ? names[qualityLevel] : string.Empty);
			fog = RenderSettings.fog;
			Camera main = Camera.main;
			if (main != null)
			{
				farClip = main.farClipPlane;
			}
			if (!onDevice)
			{
				return;
			}
			try
			{
				foveation = Utils.foveatedRenderingLevel;
				dynamicFoveation = Utils.useDynamicFoveatedRendering;
				if (rates.Length == 0 && Performance.TryGetAvailableDisplayRefreshRates(out var refreshRates))
				{
					rates = refreshRates;
					rateNames = new string[rates.Length];
					for (int i = 0; i < rates.Length; i++)
					{
						rateNames[i] = Mathf.RoundToInt(rates[i]) + " Hz";
					}
				}
				if (Performance.TryGetDisplayRefreshRate(out var refreshRate))
				{
					rateIndex = Array.IndexOf(rates, refreshRate);
				}
			}
			catch (Exception ex)
			{
				UnityEngine.Debug.LogWarning("[GrahamAdminPanel] Oculus render settings unavailable: " + ex.Message);
				onDevice = false;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.BeginDisabled(!XRSettings.enabled);
			if (gui.Slider("Render scale", ref renderScale, 0.5f, 1.5f, 2, "x"))
			{
				XRSettings.eyeTextureResolutionScale = renderScale;
			}
			gui.EndDisabled();
			gui.Value("Eye texture", gui.Fmt.Clear().Append(XRSettings.eyeTextureWidth).Append(" x ")
				.Append(XRSettings.eyeTextureHeight));
			if (!onDevice)
			{
				gui.TextDim("Foveation and refresh rate: Quest only.");
			}
			else
			{
				int index = Mathf.Clamp(foveation, 0, FoveationNames.Length - 1);
				if (gui.Dropdown("Foveation", ref index, FoveationNames))
				{
					foveation = index;
					Utils.foveatedRenderingLevel = foveation;
				}
				if (gui.Toggle("Dynamic foveation", ref dynamicFoveation))
				{
					Utils.useDynamicFoveatedRendering = dynamicFoveation;
				}
				if (rateNames.Length != 0)
				{
					int index2 = Mathf.Max(rateIndex, 0);
					if (gui.Dropdown("Refresh rate", ref index2, rateNames))
					{
						rateIndex = index2;
						Performance.TrySetDisplayRefreshRate(rates[rateIndex]);
					}
				}
			}
			if (gui.Slider("LOD bias", ref lodBias, 0.3f, 3f, 2))
			{
				QualitySettings.lodBias = lodBias;
			}
			if (gui.Slider("Far clip", ref farClip, 20f, 2000f, 0, " m"))
			{
				Camera main = Camera.main;
				if (main != null)
				{
					main.farClipPlane = farClip;
				}
			}
			if (gui.Toggle("Fog", ref fog))
			{
				RenderSettings.fog = fog;
			}
			gui.Value("Quality level", qualityName);
		}
	}
}
