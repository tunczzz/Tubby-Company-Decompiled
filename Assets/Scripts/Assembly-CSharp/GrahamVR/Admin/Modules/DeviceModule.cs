using UnityEngine;
using UnityEngine.SceneManagement;

namespace GrahamVR.Admin.Modules
{
	public sealed class DeviceModule : GrahamVRAdminModule
	{
		private string device;

		private string os;

		private string cpu;

		private string gpu;

		private string api;

		private string unity;

		private string xr;

		public override string Tab => "Debug";

		public override string Name => "Device";

		public override int Order => 20;

		public override bool DefaultOpen => false;

		protected override void OnInit()
		{
			device = SystemInfo.deviceModel;
			os = SystemInfo.operatingSystem;
			cpu = SystemInfo.processorType + " x" + SystemInfo.processorCount;
			gpu = SystemInfo.graphicsDeviceName;
			api = SystemInfo.graphicsDeviceVersion;
			unity = Application.unityVersion + "  (" + Application.platform.ToString() + ")";
		}

		public override void OnPanelOpened()
		{
			xr = (UnityEngine.XR.XRSettings.isDeviceActive ? UnityEngine.XR.XRSettings.loadedDeviceName : "none");
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.Value("Device", device);
			gui.Value("OS", os);
			gui.Value("CPU", cpu);
			gui.Value("GPU", gpu);
			gui.Value("Graphics API", api);
			gui.Value("Unity", unity);
			gui.Value("XR device", xr);
			float batteryLevel = SystemInfo.batteryLevel;
			gui.Value("Battery", (batteryLevel < 0f) ? gui.Fmt.Clear().Append("n/a") : gui.Fmt.Clear().Append(batteryLevel * 100f, 0).Append(" %"));
			gui.Value("Scene", SceneManager.GetActiveScene().name);
			gui.Value("Uptime", Time.realtimeSinceStartup, 0, " s");
			gui.Value("Panel tools", Panel.Modules.Count);
		}
	}
}
