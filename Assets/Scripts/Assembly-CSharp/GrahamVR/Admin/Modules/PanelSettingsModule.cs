namespace GrahamVR.Admin.Modules
{
	public sealed class PanelSettingsModule : GrahamVRAdminModule
	{
		public override string Tab => "Settings";

		public override string Name => "Controls";

		public override int Order => 0;

		public override string Description => "Which button opens the panel.";

		public override string Keywords => "toggle button menu open haptics vibration";

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminPanel panel = Panel;
			bool changed = false;
			int button = (int)panel.toggleButton;
			if (gui.Dropdown("Toggle button", ref button, GrahamVRAdminInput.ButtonNames) && button != 0)
			{
				changed = true;
				panel.toggleButton = (GrahamAdminButton)button;
			}
			int modifier = (int)panel.toggleModifier;
			if (gui.Dropdown("Hold with it", ref modifier, GrahamVRAdminInput.ButtonNames))
			{
				changed = true;
				panel.toggleModifier = (GrahamAdminButton)modifier;
			}
			changed |= gui.Slider("Hold time", ref panel.toggleHoldTime, 0f, 1.5f, 2, " s");
			if (changed | gui.Toggle("Haptics", ref panel.haptics))
			{
				panel.SaveSettings();
			}
			gui.Spacing();
			if (gui.ConfirmButton("Reset all settings"))
			{
				panel.ResetSettings();
			}
			if (gui.ConfirmButton("Factory reset"))
			{
				panel.FactoryReset();
			}
			gui.TextDim("Factory reset: every tool off and back to default, theme, Tubby FX, favorites and these settings.");
			gui.TextDim(panel.rememberSettings ? "Saved on this device." : "Not saved (rememberSettings is off).");
		}
	}
}
