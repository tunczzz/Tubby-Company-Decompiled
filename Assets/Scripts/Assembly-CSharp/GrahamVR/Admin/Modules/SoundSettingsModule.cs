namespace GrahamVR.Admin.Modules
{
	public sealed class SoundSettingsModule : GrahamVRAdminModule
	{
		public override string Tab => "Settings";

		public override string Name => "Sound";

		public override int Order => 4;

		public override string Keywords => "audio volume click hover";

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminPanel panel = Panel;
			bool volume = gui.Slider("UI volume", ref panel.uiVolume, 0f, 1f, 2);
			if (volume | gui.Toggle("Hover sounds", ref panel.hoverSounds))
			{
				panel.SaveSettings();
			}
		}
	}
}
