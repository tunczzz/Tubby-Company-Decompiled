using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public static class GrahamVRPCInput
	{
		public static readonly float[] trigger = new float[2];

		public static readonly float[] grip = new float[2];

		public static readonly bool[] primary = new bool[2];

		public static readonly bool[] secondary = new bool[2];

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		public static void Clear()
		{
			for (int i = 0; i < 2; i++)
			{
				grip[i] = 0f;
				trigger[i] = 0f;
				secondary[i] = false;
				primary[i] = false;
			}
		}

		private static int Index(XRNode node)
		{
			return (node != XRNode.LeftHand) ? 1 : 0;
		}

		public static float Grip(XRNode node)
		{
			float pc = grip[Index(node)];
			InputDevice device = InputDevices.GetDeviceAtXRNode(node);
			float value;
			return Mathf.Max(pc, device.TryGetFeatureValue(CommonUsages.grip, out value) ? value : 0f);
		}

		public static float Trigger(XRNode node)
		{
			float pc = trigger[Index(node)];
			InputDevice device = InputDevices.GetDeviceAtXRNode(node);
			float value;
			return Mathf.Max(pc, device.TryGetFeatureValue(CommonUsages.trigger, out value) ? value : 0f);
		}

		public static bool Button(XRNode node, InputFeatureUsage<bool> usage)
		{
			InputDevice device = InputDevices.GetDeviceAtXRNode(node);
			if (device.TryGetFeatureValue(usage, out bool value) && value)
			{
				return true;
			}
			if (usage == CommonUsages.primaryButton || usage == CommonUsages.primaryTouch)
			{
				return primary[Index(node)];
			}
			if (usage == CommonUsages.secondaryButton || usage == CommonUsages.secondaryTouch)
			{
				return secondary[Index(node)];
			}
			return false;
		}
	}
}
