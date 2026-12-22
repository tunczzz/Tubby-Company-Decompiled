using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class PlayerBodyModule : GrahamVRAdminModule
	{
		private float walkSpeed = 3f;

		private float sprintSpeed = 5f;

		private float acceleration = 20f;

		private float stepHeight = 0.3f;

		private float gravity = 1f;

		private bool changed;

		public override string Tab => "Player";

		public override string Name => "Body & Speed";

		public override int Order => 0;

		public override void OnPanelOpened()
		{
			if (Rig.Refresh())
			{
				GrahamVRContinuousMovementPhysics player = Rig.Player;
				walkSpeed = player.walkMaxSpeed;
				sprintSpeed = player.sprintMaxSpeed;
				acceleration = player.acceleration;
				stepHeight = player.stepHeight;
				gravity = Rig.GravityScale;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (!Rig.Refresh())
			{
				gui.TextDim("No Tubby rig in the scene.");
				return;
			}
			GrahamVRContinuousMovementPhysics player = Rig.Player;
			GrahamVRAdminRig rig = Rig;
			float walkDefault = rig.Default.walkMaxSpeed;
			float sprintDefault = rig.Default.sprintMaxSpeed;
			float accelDefault = rig.Default.acceleration;
			if (gui.Slider("Walk speed", ref walkSpeed, 0.5f, Mathf.Max(30f, walkDefault * 6f), 1, " m/s"))
			{
				changed = true;
				player.walkMaxSpeed = walkSpeed;
			}
			if (gui.Slider("Sprint speed", ref sprintSpeed, 0.5f, Mathf.Max(40f, sprintDefault * 6f), 1, " m/s"))
			{
				changed = true;
				player.sprintMaxSpeed = sprintSpeed;
			}
			if (gui.Slider("Acceleration", ref acceleration, 1f, Mathf.Max(200f, accelDefault * 6f), 0, null))
			{
				changed = true;
				player.acceleration = acceleration;
			}
			if (gui.Slider("Step height", ref stepHeight, 0f, 2f, 2, " m"))
			{
				changed = true;
				player.stepHeight = stepHeight;
			}
			if (gui.Slider("Gravity", ref gravity, -1f, 3f, 2, "x"))
			{
				GrahamVRAdminRig r = Rig;
				changed = true;
				r.GravityScale = gravity;
			}
			gui.TextDim("Only changes your own Tubby.");
			if (gui.Button("Reset##body", 0f))
			{
				ResetAll();
			}
		}

		public override void OnShutdown()
		{
			if (changed)
			{
				ResetAll();
			}
		}

		private void ResetAll()
		{
			changed = false;
			if (Rig.Refresh())
			{
				GrahamVRAdminRig.Defaults d = Rig.Default;
				GrahamVRContinuousMovementPhysics player = Rig.Player;
				player.walkMaxSpeed = d.walkMaxSpeed;
				player.sprintMaxSpeed = d.sprintMaxSpeed;
				player.acceleration = d.acceleration;
				player.stepHeight = d.stepHeight;
				Rig.GravityScale = 1f;
				walkSpeed = d.walkMaxSpeed;
				sprintSpeed = d.sprintMaxSpeed;
				acceleration = d.acceleration;
				stepHeight = d.stepHeight;
				gravity = 1f;
			}
		}
	}
}
