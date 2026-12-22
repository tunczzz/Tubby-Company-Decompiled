namespace GrahamVR.Admin.Modules
{
	public sealed class LowGravityModule : GrahamVRAdminModule
	{
		private bool on;

		private float amount = 0.35f;

		public override string Tab => "Movement";

		public override string Name => "Low Gravity";

		public override int Order => 20;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			bool toggled = gui.Toggle("Enabled##lowgrav", ref on);
			bool slid = gui.Slider("Gravity left", ref amount, 0f, 1f, 2, "x");
			if (toggled || slid)
			{
				Rig.LowGravityFactor = on ? amount : 1f;
			}
			gui.TextDim("Multiplies with Player > Gravity. Moon = 0.17x.");
		}

		public override void OnShutdown()
		{
			on = false;
			if (Panel != null && Panel.Rig != null)
			{
				Rig.LowGravityFactor = 1f;
			}
		}
	}
}
