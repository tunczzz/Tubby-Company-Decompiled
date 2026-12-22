namespace GrahamVR.Admin.Modules
{
	public sealed class LookSettingsModule : GrahamVRAdminModule
	{
		public override string Tab => "Settings";

		public override string Name => "Look";

		public override int Order => 3;

		public override string Keywords => "brightness bright dark opacity transparent particles animation text font size on top";

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminPanel panel = Panel;
			bool brightness = gui.Slider("Brightness", ref panel.brightness, 0.5f, 2.5f, 2, "x");
			gui.Tooltip("Turn it up if post-processing makes the panel too dark. 1 = colours as designed.");
			bool opacity = gui.Slider("Background opacity", ref panel.backgroundOpacity, 0.2f, 1f, 2);
			bool animations = gui.Toggle("Animations", ref panel.animations);
			bool particles = gui.Toggle("Particles", ref panel.particles);
			bool onTop = gui.Toggle("Always on top", ref panel.alwaysOnTop);
			gui.Tooltip("Draw the panel over walls and players.");
			gui.Slider("Text size", ref panel.style.fontSize, 12f, 15.5f, 1);
			if (brightness | opacity | animations | particles | onTop)
			{
				panel.SaveSettings();
			}
		}
	}
}
