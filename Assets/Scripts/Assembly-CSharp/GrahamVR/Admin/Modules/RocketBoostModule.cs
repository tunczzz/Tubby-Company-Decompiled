using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class RocketBoostModule : GrahamVRAdminModule
	{
		private int buttonIndex;

		private float strength = 9f;

		private float lift = 0.35f;

		private bool wasDown;

		private float last;

		public override string Tab => "Fun";

		public override string Name => "Rocket Boost";

		public override int Order => 20;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Dropdown("Boost button##boost", ref buttonIndex, GrahamVRAdminInput.ButtonNames))
			{
				base.Ticking = buttonIndex != 0;
			}
			if (buttonIndex != 0 && buttonIndex == (int)Panel.toggleButton)
			{
				gui.Text("That's also the panel button.", gui.Style.warning);
			}
			gui.Slider("Strength##boost", ref strength, 2f, 30f, 1, " m/s");
			gui.Slider("Upward kick##boost", ref lift, 0f, 1f);
			if (gui.Button("Boost now"))
			{
				Boost();
			}
			gui.TextDim("The Mod Menu uses Left Y and Right A; pick something else if it's in the scene.");
		}

		public override void OnUpdate()
		{
			if (buttonIndex != 0 && GrahamVRAdminInput.Get((GrahamAdminButton)buttonIndex))
			{
				if (!wasDown && (!Panel.IsOpen || !Panel.PointerOverPanel))
				{
					Boost();
				}
				wasDown = true;
			}
			else
			{
				wasDown = false;
			}
		}

		public override void OnShutdown()
		{
			buttonIndex = 0;
			base.Ticking = false;
		}

		private void Boost()
		{
			if (!(Time.unscaledTime - last < 0.3f) && Rig.Refresh() && !(Rig.Body == null) && !Rig.Body.isKinematic)
			{
				last = Time.unscaledTime;
				Vector3 normalized = (Rig.Head.forward + Vector3.up * lift).normalized;
				Rig.Body.linearVelocity += normalized * strength;
				GrahamVRAdminInput.Haptic(GrahamAdminHand.Left, 0.5f, 0.08f);
				GrahamVRAdminInput.Haptic(GrahamAdminHand.Right, 0.5f, 0.08f);
			}
		}
	}
}
