using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class PlayerStateModule : GrahamVRAdminModule
	{
		public override string Tab => "Debug";

		public override string Name => "Player State";

		public override int Order => 30;

		public override bool DefaultOpen => false;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (!Rig.Refresh())
			{
				gui.TextDim("No Tubby rig in the scene.");
				return;
			}
			Vector3 velocity = Rig.Velocity;
			gui.Value("Root", Rig.Root.position, 2);
			gui.Value("Head", Rig.Head.position, 2);
			gui.Value("Velocity", velocity, 2);
			gui.Value("Speed", velocity.magnitude, 2, " m/s");
			gui.Value("Joystick walking off", Rig.MovementDisabled);
			gui.Value("Noclip", Rig.Noclip);
			gui.Value("Uses gravity", Rig.Body != null && Rig.Body.useGravity);
			gui.Value("Gravity scale", Rig.GravityScale * Rig.LowGravityFactor, 2, "x");
			gui.Value("Frozen by moderator", Panel.Net.Frozen);
		}
	}
}
