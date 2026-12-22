using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.XR;
using easyInputs;

namespace GrahamVR
{
	public class GrahamVRGrabPhysics : MonoBehaviour
	{
		public InputActionProperty grabInputSource;

		public float radius = 0.1f;

		public EasyHand eh;

		public AudioSource grabAudioSource;

		public List<AudioClip> grabSounds;

		public Collider handCollider;

		public float maxGrabDistance;

		public float hapticAmplitude = 0.7f;

		public float hapticDuration = 0.1f;

		public float releaseHapticAmplitude = 0.3f;

		public float releaseHapticDuration = 0.05f;

		public FixedJoint fixedJoint;

		public bool isGrabbing;

		private Collider grabbedObjectCollider;

		private Rigidbody grabbedRigidbody;

		private Transform grabbedPosition;

		private Vector3 grabPoint;

		private Quaternion grabRotation;

		private float jointBreakForce = 10000f;

		private bool wasKinematic;

		private UnityEngine.XR.InputDevice controller;

		public bool testInEditor;

		private float grabCooldownDuration = 0.05f;

		private float nextGrabTime;

		private static readonly Dictionary<Rigidbody, int> holds = new Dictionary<Rigidbody, int>();

		private void IgnoreRig(Rigidbody body, bool ignore)
		{
			holds.TryGetValue(body, out int count);
			count = ignore ? count + 1 : count - 1;
			if (count < 1)
			{
				holds.Remove(body);
			}
			else
			{
				holds[body] = count;
			}
			if (count != (ignore ? 1 : 0))
			{
				return;
			}
			body.maxDepenetrationVelocity = 2f;
			Collider[] rig = transform.root.GetComponentsInChildren<Collider>(true);
			Collider[] mine = body.GetComponentsInChildren<Collider>(true);
			for (int i = 0; i < mine.Length; i++)
			{
				Collider a = mine[i];
				for (int j = 0; j < rig.Length; j++)
				{
					Collider b = rig[j];
					if (a != b && a.attachedRigidbody == body)
					{
						Physics.IgnoreCollision(a, b, ignore);
					}
				}
			}
		}

		private void Awake()
		{
			if (grabAudioSource == null)
			{
				grabAudioSource = GetComponent<AudioSource>();
			}
			InputDeviceCharacteristics characteristics = (eh == EasyHand.RightHand) ? (InputDeviceCharacteristics.Right | InputDeviceCharacteristics.Controller) : (InputDeviceCharacteristics.Left | InputDeviceCharacteristics.Controller);
			List<UnityEngine.XR.InputDevice> devices = new List<UnityEngine.XR.InputDevice>();
			InputDevices.GetDevicesWithCharacteristics(characteristics, devices);
			if (devices.Count > 0)
			{
				controller = devices[0];
			}
		}

		private void FixedUpdate()
		{
			if (isGrabbing && grabbedObjectCollider != null)
			{
				GrahamVRGrabData data = grabbedObjectCollider.GetComponent<GrahamVRGrabData>();
				if (data != null && !data.canGrab)
				{
					ReleaseObject(false);
				}
			}
			if (testInEditor)
			{
				HandleTestGrabbing();
			}
			else
			{
				HandleNormalGrabbing();
			}
			if (isGrabbing && grabbedRigidbody != null && Vector3.Distance(transform.position, grabbedRigidbody.transform.position) > maxGrabDistance)
			{
				ReleaseObject(false);
			}
		}

		private void SendHapticFeedback(float amplitude, float duration)
		{
			if (controller.isValid)
			{
				controller.SendHapticImpulse(0u, amplitude, duration);
			}
		}

		private void HandleNormalGrabbing()
		{
			if (EasyInputs.GetGripButtonFloat(eh) > 0.1f)
			{
				if (!isGrabbing)
				{
					TryGrabNearestObject();
				}
			}
			else
			{
				ReleaseObject(false);
			}
		}

		private void HandleTestGrabbing()
		{
			if (!isGrabbing)
			{
				TryGrabNearestObject();
			}
		}

		private static float Reach(Collider c, Vector3 hand)
		{
			Vector3 point = (c is BoxCollider || c is SphereCollider || c is CapsuleCollider || (c is MeshCollider mesh && mesh.convex)) ? c.ClosestPoint(hand) : c.bounds.ClosestPoint(hand);
			return (point - hand).sqrMagnitude + (c.bounds.center - hand).sqrMagnitude * 0.01f;
		}

		private void TryGrabNearestObject()
		{
			if (Time.time < nextGrabTime)
			{
				return;
			}
			Collider[] hits = Physics.OverlapSphere(transform.position, radius);
			Vector3 hand = transform.position;
			Array.Sort(hits, (Collider a, Collider b) => Reach(a, hand).CompareTo(Reach(b, hand)));
			for (int i = 0; i < hits.Length; i++)
			{
				Collider hit = hits[i];
				GrahamVRGrabData data = hit.GetComponent<GrahamVRGrabData>();
				if (data == null || !data.canGrab || (data.IsHeld && !data.allowTwoHanded))
				{
					continue;
				}
				grabbedRigidbody = hit.attachedRigidbody;
				grabbedObjectCollider = hit;
				Transform point = (eh == EasyHand.LeftHand) ? data.leftHandGrabPosition : data.rightHandGrabPosition;
				bool hasPoint = point != null;
				if (!hasPoint)
				{
					point = transform;
				}
				grabbedPosition = point;
				if (grabbedRigidbody != null)
				{
					wasKinematic = grabbedRigidbody.isKinematic;
					grabbedRigidbody.isKinematic = false;
					IgnoreRig(grabbedRigidbody, true);
					transform.position = grabbedPosition.position;
					transform.rotation = grabbedPosition.rotation;
					if (hasPoint && grabbedPosition != transform)
					{
						grabbedRigidbody.MoveRotation(transform.rotation * Quaternion.Inverse(grabbedPosition.rotation) * grabbedRigidbody.transform.rotation);
						Physics.SyncTransforms();
					}
					fixedJoint = gameObject.AddComponent<FixedJoint>();
					fixedJoint.autoConfigureConnectedAnchor = false;
					fixedJoint.breakForce = jointBreakForce;
					fixedJoint.breakTorque = jointBreakForce;
					fixedJoint.connectedAnchor = grabbedRigidbody.transform.InverseTransformPoint(transform.position);
					fixedJoint.connectedBody = grabbedRigidbody;
				}
				else
				{
					Rigidbody handBody = GetComponent<Rigidbody>();
					if (handBody != null)
					{
						handBody.isKinematic = true;
					}
					transform.position = grabbedPosition.position;
					transform.rotation = grabbedPosition.rotation;
				}
				grabPoint = transform.position;
				grabRotation = transform.rotation;
				isGrabbing = true;
				data.IsHeld = true;
				if (handCollider != null && grabbedRigidbody == null)
				{
					Physics.IgnoreCollision(handCollider, grabbedObjectCollider, true);
				}
				SendHapticFeedback(hapticAmplitude, hapticDuration);
				PlayGrabSound();
				return;
			}
		}

		private void PlayGrabSound()
		{
			if (grabAudioSource != null && grabSounds != null && grabSounds.Count > 0)
			{
				grabAudioSource.clip = grabSounds[UnityEngine.Random.Range(0, grabSounds.Count)];
				grabAudioSource.Play();
			}
		}

		public void ForceRelease()
		{
			ReleaseObject(false);
		}

		private void ReleaseObject(bool forced)
		{
			if (!isGrabbing)
			{
				return;
			}
			isGrabbing = false;
			Rigidbody handBody = GetComponent<Rigidbody>();
			if (grabbedRigidbody == null && handBody != null)
			{
				handBody.isKinematic = false;
			}
			if (grabbedObjectCollider != null)
			{
				GrahamVRGrabData data = grabbedObjectCollider.GetComponent<GrahamVRGrabData>();
				if (grabbedRigidbody != null)
				{
					IgnoreRig(grabbedRigidbody, false);
				}
				else if (handCollider != null)
				{
					Physics.IgnoreCollision(handCollider, grabbedObjectCollider, false);
				}
				if (data != null)
				{
					data.IsHeld = grabbedRigidbody != null && holds.ContainsKey(grabbedRigidbody);
				}
			}
			if (grabbedRigidbody != null && !holds.ContainsKey(grabbedRigidbody))
			{
				grabbedRigidbody.isKinematic = wasKinematic;
			}
			if (fixedJoint != null)
			{
				UnityEngine.Object.Destroy(fixedJoint);
			}
			SendHapticFeedback(releaseHapticAmplitude, releaseHapticDuration);
			grabbedObjectCollider = null;
			grabbedRigidbody = null;
			grabbedPosition = null;
			nextGrabTime = Time.time + grabCooldownDuration;
		}

		private void OnJointBreak(float breakForce)
		{
			SendHapticFeedback(hapticAmplitude * 1.5f, hapticDuration * 1.5f);
			ReleaseObject(false);
		}
	}
}
