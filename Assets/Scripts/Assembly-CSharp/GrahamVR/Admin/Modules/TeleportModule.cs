using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class TeleportModule : GrahamVRAdminModule
	{
		private const int SlotCount = 3;

		private static readonly string[] SaveLabels = new string[3] { "Save 1", "Save 2", "Save 3" };

		private static readonly string[] GoLabels = new string[3] { "Go 1", "Go 2", "Go 3" };

		private static readonly Color32 AimColor = new Color32(170, 130, byte.MaxValue, byte.MaxValue);

		private static readonly Color32 MissColor = new Color32(byte.MaxValue, 110, 110, 200);

		private readonly Vector3[] slots = new Vector3[3];

		private readonly bool[] slotSet = new bool[3];

		private bool pointTeleport;

		private float maxDistance = 40f;

		private bool triggerWasDown;

		public override string Tab => "Player";

		public override string Name => "Teleport";

		public override int Order => 10;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (!base.Rig.Refresh())
			{
				gui.TextDim("No player.");
				return;
			}
			gui.Value("Position", base.Rig.Root.position);
			float width = gui.SplitWidth(3);
			if (gui.Button("Forward 3 m", width))
			{
				Vector3 forward = base.Rig.Head.forward;
				base.Rig.TeleportRoot(base.Rig.Root.position + new Vector3(forward.x, 0f, forward.z).normalized * 3f);
			}
			gui.SameLine();
			if (gui.Button("Up 5 m", width))
			{
				base.Rig.TeleportRoot(base.Rig.Root.position + Vector3.up * 5f);
			}
			gui.SameLine();
			if (gui.Button("Spawn", width))
			{
				base.Rig.TeleportRoot(base.Rig.Default.spawnPosition);
			}
			width = gui.SplitWidth(3);
			for (int i = 0; i < 3; i++)
			{
				if (i > 0)
				{
					gui.SameLine();
				}
				if (gui.Button(SaveLabels[i], width))
				{
					slots[i] = base.Rig.Root.position;
					slotSet[i] = true;
				}
			}
			for (int j = 0; j < 3; j++)
			{
				if (j > 0)
				{
					gui.SameLine();
				}
				gui.BeginDisabled(!slotSet[j]);
				if (gui.Button(GoLabels[j], width))
				{
					base.Rig.TeleportRoot(slots[j]);
				}
				gui.EndDisabled();
			}
			if (gui.Toggle("Point & teleport", ref pointTeleport))
			{
				base.Ticking = pointTeleport;
			}
			if (pointTeleport)
			{
				gui.Slider("Max distance", ref maxDistance, 5f, 150f, 0, " m");
				gui.TextDim("Panel closed: hold grip on the pointer hand, aim, pull the trigger.");
			}
		}

		public override void OnUpdate()
		{
			if (base.Panel.IsOpen || !base.Rig.Refresh())
			{
				triggerWasDown = true;
				return;
			}
			GrahamAdminHand hand = base.Panel.pointerHand;
			float trigger = GrahamVRAdminInput.Trigger(hand);
			bool pressed = trigger > 0.7f && !triggerWasDown;
			triggerWasDown = trigger > 0.7f;
			if (GrahamVRAdminInput.Grip(hand) < 0.6f)
			{
				return;
			}
			Transform handTransform = base.Rig.Hand(hand);
			if (handTransform == null)
			{
				return;
			}
			GrahamVRAdminDebugDraw debugDraw = base.Panel.DebugDraw;
			if (Physics.Raycast(handTransform.position, handTransform.forward, out RaycastHit hit, maxDistance, -5, QueryTriggerInteraction.Ignore))
			{
				if (debugDraw != null)
				{
					debugDraw.Line(handTransform.position, hit.point, AimColor);
					debugDraw.Circle(hit.point + hit.normal * 0.02f, Vector3.right, Vector3.forward, 0.3f, AimColor, 24);
				}
				if (pressed)
				{
					base.Rig.TeleportFeet(hit.point);
					GrahamVRAdminInput.Haptic(hand, 0.4f, 0.05f);
				}
			}
			else if (debugDraw != null)
			{
				debugDraw.Ray(handTransform.position, handTransform.forward * maxDistance, MissColor);
			}
		}

		public override void OnShutdown()
		{
			pointTeleport = false;
			base.Ticking = false;
		}
	}
}
