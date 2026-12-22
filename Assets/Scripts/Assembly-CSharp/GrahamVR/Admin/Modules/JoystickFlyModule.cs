using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class JoystickFlyModule : GrahamVRAdminModule
	{
		private static readonly string[] StickNames = new string[2] { "Left stick", "Right stick" };

		private static readonly string[] DirectionNames = new string[2] { "Where I look", "Where the controller points" };

		private static readonly string[] VerticalNames = new string[3] { "Follow direction", "Other stick up/down", "Level only" };

		private bool enabledByUser;

		private bool forced;

		private int stick;

		private int direction;

		private int vertical;

		private float speed = 8f;

		private float acceleration = 40f;

		private float boost = 2.5f;

		private float deadzone = 0.15f;

		private bool hover = true;

		public override string Tab => "Movement";

		public override string Name => "Joystick Fly";

		public override int Order => 0;

		public override string Description => "Fly with a thumbstick. Pick which stick in the dropdown.";

		public bool Flying => enabledByUser || forced;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			bool value = enabledByUser;
			if (gui.Toggle("Enabled##fly", ref value))
			{
				enabledByUser = value;
				Refresh();
			}
			if (forced)
			{
				gui.SameLine(14f);
				gui.Text("(on for noclip)", gui.Style.warning);
			}
			gui.Dropdown("Stick", ref stick, StickNames);
			gui.Dropdown("Direction", ref direction, DirectionNames);
			gui.Dropdown("Vertical", ref vertical, VerticalNames);
			gui.Slider("Fly speed", ref speed, 1f, 40f, 1, " m/s");
			gui.Slider("Acceleration", ref acceleration, 2f, 150f, 0, " m/s2");
			gui.Slider("Boost (stick click)", ref boost, 1f, 5f, 1, "x");
			gui.Slider("Deadzone", ref deadzone, 0f, 0.6f, 2);
			if (gui.Toggle("Hover when idle (no gravity)", ref hover))
			{
				Refresh();
			}
			if (base.Panel.pointerHand == ((stick != 0) ? GrahamAdminHand.Right : GrahamAdminHand.Left))
			{
				gui.TextDim("Same stick as the pointer: it's ignored while you point at the panel.");
			}
		}

		public override void OnUpdate()
		{
			if (!base.Rig.Refresh() || base.Rig.Body == null || base.Rig.Body.isKinematic)
			{
				return;
			}
			GrahamAdminHand hand = ((stick != 0) ? GrahamAdminHand.Right : GrahamAdminHand.Left);
			Vector2 move = GrahamVRAdminInput.Stick(hand);
			float num = 0f;
			if (vertical == 1)
			{
				num = GrahamVRAdminInput.Stick(GrahamVRAdminInput.Other(hand)).y;
			}
			bool flag = GrahamVRAdminInput.StickClick(hand);
			if (base.Panel.IsOpen && base.Panel.PointerOverPanel)
			{
				if (base.Panel.pointerHand == hand)
				{
					move = Vector2.zero;
					flag = false;
				}
				else if (GrahamVRAdminInput.Other(hand) == base.Panel.pointerHand)
				{
					num = 0f;
				}
			}
			if (move.magnitude < deadzone)
			{
				move = Vector2.zero;
			}
			float num2 = ((Mathf.Abs(num) >= deadzone) ? num : 0f);
			Transform transform = base.Rig.Head;
			if (direction == 1)
			{
				Transform transform2 = base.Rig.Hand(hand);
				if (transform2 != null)
				{
					transform = transform2;
				}
			}
			Vector3 forward = transform.forward;
			Vector3 right = transform.right;
			if (vertical != 0)
			{
				forward = new Vector3(forward.x, 0f, forward.z).normalized;
				right = new Vector3(right.x, 0f, right.z).normalized;
			}
			Vector3 vector = (forward * move.y + right * move.x) * speed + Vector3.up * (num2 * speed);
			if (flag)
			{
				vector *= boost;
			}
			if (vector.sqrMagnitude > 0.0001f || hover || forced)
			{
				GrahamVRAdminRig rig = base.Rig;
				rig.SetVelocity(Vector3.MoveTowards(base.Rig.Velocity, vector, acceleration * Time.deltaTime));
			}
		}

		public override void OnShutdown()
		{
			enabledByUser = false;
			forced = false;
			Refresh();
		}

		public void SetForced(bool on)
		{
			forced = on;
			Refresh();
		}

		private void Refresh()
		{
			base.Ticking = Flying;
			if (base.Panel != null && base.Panel.Rig != null)
			{
				base.Rig.HoldGravity(1, Flying && (hover || forced));
			}
		}
	}
}
