using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class PhysicsModule : GrahamVRAdminModule
	{
		private Vector3 defaultGravity;

		private float gravityY;

		private bool changed;

		public override string Tab => "World";

		public override string Name => "Physics";

		public override int Order => 10;

		public override bool DefaultOpen => false;

		protected override void OnInit()
		{
			defaultGravity = Physics.gravity;
		}

		public override void OnPanelOpened()
		{
			gravityY = Physics.gravity.y;
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Slider("World gravity", ref gravityY, -30f, 5f, 2, " m/s2"))
			{
				Physics.gravity = new Vector3(defaultGravity.x, gravityY, defaultGravity.z);
				changed = true;
			}
			gui.TextDim("Affects every rigidbody on this client (props too).");
			if (gui.Button("Reset##physics"))
			{
				Restore();
			}
		}

		public override void OnShutdown()
		{
			if (changed)
			{
				Restore();
			}
		}

		private void Restore()
		{
			Physics.gravity = defaultGravity;
			changed = false;
			gravityY = defaultGravity.y;
		}
	}
}
