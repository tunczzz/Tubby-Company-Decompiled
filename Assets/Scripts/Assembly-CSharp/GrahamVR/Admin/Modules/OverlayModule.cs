namespace GrahamVR.Admin.Modules
{
	public sealed class OverlayModule : GrahamVRAdminModule
	{
		public override string Tab => "Visuals";

		public override string Name => "HUD Overlay";

		public override int Order => 0;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminHud hud = Panel.Hud;
			if (hud == null)
			{
				gui.TextDim("No material on the GrahamAdminPanel, so there's no HUD.");
				return;
			}
			gui.Toggle("FPS counter", ref hud.ShowFps);
			gui.BeginDisabled(!hud.ShowFps);
			gui.SameLine(16f);
			gui.Toggle("+ frame time", ref hud.ShowFrameTime);
			gui.EndDisabled();
			gui.Toggle("Speedometer", ref hud.ShowSpeed);
			gui.SameLine(16f);
			if (gui.Button("Reset top speed"))
			{
				hud.ResetTopSpeed();
			}
			gui.Toggle("Room / ping line", ref hud.ShowNetwork);
			gui.Slider("Distance", ref hud.Distance, 0.3f, 1.5f, 2, " m");
			gui.TextDim("Head-locked, stays on with the panel closed.");
		}

		public override void OnShutdown()
		{
			GrahamVRAdminHud hud = Panel.Hud;
			if (hud != null)
			{
				hud.ShowFps = false;
				hud.ShowSpeed = false;
				hud.ShowNetwork = false;
			}
		}
	}
}
