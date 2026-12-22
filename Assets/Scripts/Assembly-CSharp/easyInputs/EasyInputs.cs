using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;
using UnityEngine.XR;

namespace easyInputs
{
	public static class EasyInputs
	{
		private static InputDevice leftDevice;

		private static InputDevice rightDevice;

		public static bool GetGripButtonDown(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.gripButton, out value);
			return value;
		}

		public static bool GetTriggerButtonDown(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.triggerButton, out value);
			return value;
		}

		public static bool GetTriggerButtonTouched(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, Unity.XR.Oculus.OculusUsages.indexTouch, out value);
			return value;
		}

		public static float GetGripButtonFloat(EasyHand easyHand)
		{
			float value = 0f;
			GetInputFloat(easyHand, CommonUsages.grip, out value);
			return Mathf.Max(value, GrahamVR.GrahamVRPCInput.grip[(easyHand != EasyHand.LeftHand) ? 1 : 0]);
		}

		public static float GetTriggerButtonFloat(EasyHand easyHand)
		{
			float value = 0f;
			GetInputFloat(easyHand, CommonUsages.trigger, out value);
			return Mathf.Max(value, GrahamVR.GrahamVRPCInput.trigger[(easyHand != EasyHand.LeftHand) ? 1 : 0]);
		}

		public static bool GetPrimaryButtonDown(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.primaryButton, out value);
			return value;
		}

		public static bool GetPrimaryButtonTouched(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.primaryTouch, out value);
			return value;
		}

		public static bool GetSecondaryButtonDown(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.secondaryButton, out value);
			return value;
		}

		public static bool GetSecondaryButtonTouched(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.secondaryTouch, out value);
			return value;
		}

		public static bool GetThumbStickButtonDown(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.primary2DAxisClick, out value);
			return value;
		}

		public static bool GetThumbStickButtonTouched(EasyHand easyHand)
		{
			bool value = false;
			GetInputBool(easyHand, CommonUsages.primary2DAxisTouch, out value);
			return value;
		}

		public static Vector2 GetThumbStick2DAxis(EasyHand easyHand)
		{
			Vector2 value = Vector2.zero;
			GetInputVector2(easyHand, CommonUsages.primary2DAxis, out value);
			return value;
		}

		public static Vector3 GetDeviceVelocity(EasyHand easyHand)
		{
			Vector3 value = Vector3.zero;
			GetInputVector3(easyHand, CommonUsages.deviceVelocity, out value);
			return value;
		}

		private static bool GetInputBool(EasyHand hand, InputFeatureUsage<bool> usage, out bool value)
		{
			InputDevice device = GetDevice((hand != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
			device.TryGetFeatureValue(usage, out value);
			return value;
		}

		private static float GetInputFloat(EasyHand hand, InputFeatureUsage<float> usage, out float value)
		{
			InputDevice device = GetDevice((hand != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
			device.TryGetFeatureValue(usage, out value);
			return value;
		}

		private static Vector2 GetInputVector2(EasyHand hand, InputFeatureUsage<Vector2> usage, out Vector2 value)
		{
			InputDevice device = GetDevice((hand != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
			device.TryGetFeatureValue(usage, out value);
			return value;
		}

		private static Vector3 GetInputVector3(EasyHand hand, InputFeatureUsage<Vector3> usage, out Vector3 value)
		{
			InputDevice device = GetDevice((hand != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
			device.TryGetFeatureValue(usage, out value);
			return value;
		}

		private static InputDevice GetDevice(XRNode node)
		{
			if (node == XRNode.LeftHand)
			{
				if (!leftDevice.isValid)
				{
					leftDevice = InputDevices.GetDeviceAtXRNode(XRNode.LeftHand);
				}
				return leftDevice;
			}
			if (!rightDevice.isValid)
			{
				rightDevice = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
			}
			return rightDevice;
		}

		public static IEnumerator Vibration(EasyHand hand, float amplitude, float duration)
		{
			float startTime = Time.time;
			uint channel = 0u;
			InputDevice device = GetDevice((hand != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
			while (Time.time < startTime + duration)
			{
				device.SendHapticImpulse(channel, amplitude, duration);
				yield return new WaitForSeconds(duration * 0.9f);
			}
		}
	}
}
