namespace GrahamVR.Admin.Modules
{
	public sealed class NoclipModule : GrahamVRAdminModule
	{
		private bool noclip;

		private bool freeze;

		public override string Tab => "Player";

		public override string Name => "Noclip & Freeze";

		public override int Order => 20;

		public bool Active => noclip;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			bool value = false;
			if (!Rig.Refresh())
			{
				gui.TextDim("No player.");
				return;
			}
			value = noclip;
			if (gui.Toggle("Noclip", ref value))
			{
				SetNoclip(value);
			}
			gui.TextDim("Flies through walls with the Joystick Fly controls (Movement tab).");
			freeze = Rig.MovementDisabled;
			if (gui.Toggle("Disable joystick walking", ref freeze))
			{
				Rig.MovementDisabled = freeze;
			}
		}

		public override void OnShutdown()
		{
			SetNoclip(on: false);
			if (Panel != null && Panel.Rig != null && !Panel.Net.Frozen)
			{
				Rig.MovementDisabled = false;
			}
		}

		public void SetNoclip(bool on)
		{
			if (noclip == on || (on && !Rig.Refresh()))
			{
				return;
			}
			noclip = on;
			JoystickFlyModule module = Panel.GetModule<JoystickFlyModule>();
			if (module != null)
			{
				module.SetForced(on);
			}
			Rig.HoldGravity(2, on);
			Rig.SetNoclip(on);
		}
	}
}
