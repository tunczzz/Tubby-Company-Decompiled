using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class HandThrustersModule : GrahamVRAdminModule
	{
		private bool on;

		private float strength = 18f;

		public override string Tab => "Experimental";

		public override string Name => "Hand Thrusters";

		public override int Order => 10;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Toggle("Grip pushes you where the controller points", ref on))
			{
				Ticking = on;
			}
			gui.Slider("Thrust", ref strength, 2f, 60f, 0, " m/s2");
			gui.TextDim("Shares the grip with Air Platforms and grabbing.");
		}

		public override void OnFixedUpdate()
		{
			if (Rig.Refresh() && !(Rig.Body == null) && !Rig.Body.isKinematic)
			{
				Thrust(GrahamAdminHand.Left);
				Thrust(GrahamAdminHand.Right);
			}
		}

		public override void OnShutdown()
		{
			on = false;
			Ticking = false;
		}

		private void Thrust(GrahamAdminHand hand)
		{
			float grip = GrahamVRAdminInput.Grip(hand);
			Transform t = Rig.Hand(hand);
			if (grip > 0.3f && t != null)
			{
				Rig.Body.AddForce(t.forward * (grip * strength), ForceMode.Acceleration);
			}
		}
	}
}
