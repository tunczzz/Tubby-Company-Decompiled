using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Admin
{
	public static class GrahamVRAdminInput
	{
		public static readonly string[] ButtonNames = new string[12] { "None", "Left Menu", "Left X", "Left Y", "Left Stick Click", "Left Trigger", "Left Grip", "Right A", "Right B", "Right Stick Click", "Right Trigger", "Right Grip" };

		public static readonly string[] HandNames = new string[2] { "Left", "Right" };

		private static InputDevice left;

		private static InputDevice right;

		private static float nextLookup;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			left = default(InputDevice);
			right = default(InputDevice);
			nextLookup = 0f;
		}

		public static InputDevice Device(GrahamAdminHand hand)
		{
			if ((!left.isValid || !right.isValid) && Time.unscaledTime >= nextLookup)
			{
				nextLookup = Time.unscaledTime + 1f;
				if (!left.isValid)
				{
					left = InputDevices.GetDeviceAtXRNode(XRNode.LeftHand);
				}
				if (!right.isValid)
				{
					right = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
				}
			}
			if (hand != GrahamAdminHand.Left)
			{
				return right;
			}
			return left;
		}

		public static bool Get(GrahamAdminButton button)
		{
			switch (button)
			{
			case GrahamAdminButton.LeftMenu:
				return Bool(GrahamAdminHand.Left, CommonUsages.menuButton);
			case GrahamAdminButton.LeftPrimaryX:
				return Bool(GrahamAdminHand.Left, CommonUsages.primaryButton);
			case GrahamAdminButton.LeftSecondaryY:
				return Bool(GrahamAdminHand.Left, CommonUsages.secondaryButton);
			case GrahamAdminButton.LeftStickClick:
				return Bool(GrahamAdminHand.Left, CommonUsages.primary2DAxisClick);
			case GrahamAdminButton.LeftTrigger:
				return Trigger(GrahamAdminHand.Left) > 0.6f;
			case GrahamAdminButton.LeftGrip:
				return Grip(GrahamAdminHand.Left) > 0.6f;
			case GrahamAdminButton.RightPrimaryA:
				return Bool(GrahamAdminHand.Right, CommonUsages.primaryButton);
			case GrahamAdminButton.RightSecondaryB:
				return Bool(GrahamAdminHand.Right, CommonUsages.secondaryButton);
			case GrahamAdminButton.RightStickClick:
				return Bool(GrahamAdminHand.Right, CommonUsages.primary2DAxisClick);
			case GrahamAdminButton.RightTrigger:
				return Trigger(GrahamAdminHand.Right) > 0.6f;
			case GrahamAdminButton.RightGrip:
				return Grip(GrahamAdminHand.Right) > 0.6f;
			default:
				return false;
			}
		}

		public static float Trigger(GrahamAdminHand hand)
		{
			float value = 0f;
			if (Device(hand).TryGetFeatureValue(CommonUsages.trigger, out value))
			{
				return value;
			}
			return 0f;
		}

		public static float Grip(GrahamAdminHand hand)
		{
			float value = 0f;
			if (Device(hand).TryGetFeatureValue(CommonUsages.grip, out value))
			{
				return value;
			}
			return 0f;
		}

		public static Vector2 Stick(GrahamAdminHand hand)
		{
			Vector2 value = default(Vector2);
			if (Device(hand).TryGetFeatureValue(CommonUsages.primary2DAxis, out value))
			{
				return value;
			}
			return Vector2.zero;
		}

		public static bool StickClick(GrahamAdminHand hand)
		{
			return Bool(hand, CommonUsages.primary2DAxisClick);
		}

		public static void Haptic(GrahamAdminHand hand, float amplitude, float seconds)
		{
			InputDevice device = Device(hand);
			if (device.isValid)
			{
				device.SendHapticImpulse(0u, Mathf.Clamp01(amplitude), seconds);
			}
		}

		public static GrahamAdminHand Other(GrahamAdminHand hand)
		{
			if (hand != GrahamAdminHand.Left)
			{
				return GrahamAdminHand.Left;
			}
			return GrahamAdminHand.Right;
		}

		private static bool Bool(GrahamAdminHand hand, InputFeatureUsage<bool> usage)
		{
			bool value = false;
			if (Device(hand).TryGetFeatureValue(usage, out value))
			{
				return value;
			}
			return false;
		}

		private static XRNode Node(GrahamAdminHand hand)
		{
			if (hand != GrahamAdminHand.Left)
			{
				return XRNode.RightHand;
			}
			return XRNode.LeftHand;
		}
	}
}
