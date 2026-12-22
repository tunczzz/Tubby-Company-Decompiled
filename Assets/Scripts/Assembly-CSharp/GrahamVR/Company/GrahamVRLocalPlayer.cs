using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Company
{
	public static class GrahamVRLocalPlayer
	{
		private static GrahamVRContinuousMovementPhysics movement;

		private static GrahamVRPhysicsRig rig;

		private static Rigidbody[] bodies;

		private static float nextSearchTime;

		public static GrahamVRContinuousMovementPhysics Movement
		{
			get
			{
				if (movement == null && Time.unscaledTime >= nextSearchTime)
				{
					nextSearchTime = Time.unscaledTime + 0.5f;
					movement = UnityEngine.Object.FindAnyObjectByType<GrahamVRContinuousMovementPhysics>();
					rig = null;
					bodies = null;
				}
				return movement;
			}
		}

		public static Rigidbody Body
		{
			get
			{
				GrahamVRContinuousMovementPhysics m = Movement;
				if (m != null)
				{
					return m.rb;
				}
				return null;
			}
		}

		public static Transform Head
		{
			get
			{
				GrahamVRContinuousMovementPhysics m = Movement;
				if (m != null)
				{
					return m.directionSource;
				}
				return null;
			}
		}

		public static Transform Root
		{
			get
			{
				Rigidbody body = Body;
				if (body == null)
				{
					return null;
				}
				Transform t = body.transform;
				if (t.parent != null)
				{
					return t.parent;
				}
				return t;
			}
		}

		public static Vector3 Center
		{
			get
			{
				Rigidbody body = Body;
				if (body == null)
				{
					return Vector3.zero;
				}
				Transform head = Head;
				if (head != null)
				{
					return Vector3.Lerp(body.position, head.position, 0.5f);
				}
				return body.worldCenterOfMass;
			}
		}

		public static Rigidbody[] Bodies
		{
			get
			{
				Rigidbody body = Body;
				if (body == null)
				{
					return Array.Empty<Rigidbody>();
				}
				if (bodies == null || bodies.Length == 0 || bodies[0] != body)
				{
					bodies = FindBodies(body);
				}
				return bodies;
			}
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			movement = null;
			rig = null;
			bodies = null;
			nextSearchTime = 0f;
		}

		public static bool IsInside(Collider zone)
		{
			if (Body == null)
			{
				return false;
			}
			return Contains(zone, Center);
		}

		public static bool Contains(Collider zone, Vector3 point)
		{
			if (zone == null || !zone.enabled || !zone.bounds.Contains(point))
			{
				return false;
			}
			if (zone is MeshCollider mesh && !mesh.convex)
			{
				return true;
			}
			return (zone.ClosestPoint(point) - point).sqrMagnitude < 1E-06f;
		}

		public static void Teleport(Vector3 center)
		{
			Transform root = Root;
			if (root == null)
			{
				return;
			}
			root.position = root.position + (center - Center);
			Physics.SyncTransforms();
		}

		public static void TeleportTo(Vector3 feet, Quaternion rotation)
		{
			GrahamVRSeat.ReleaseLocal();
			Transform root = Root;
			Rigidbody body = Body;
			if (root == null || body == null)
			{
				return;
			}
			Transform head = Head;
			if (head != null)
			{
				Vector3 from = Vector3.ProjectOnPlane(head.forward, Vector3.up);
				Vector3 to = Vector3.ProjectOnPlane(rotation * Vector3.forward, Vector3.up);
				if (from.sqrMagnitude > 0.0001f && to.sqrMagnitude > 0.0001f)
				{
					root.RotateAround(body.position, Vector3.up, Vector3.SignedAngle(from, to, Vector3.up));
				}
			}
			root.position = root.position + (feet - body.position);
			Physics.SyncTransforms();
			Rigidbody[] all = Bodies;
			for (int i = 0; i < all.Length; i++)
			{
				Rigidbody rb = all[i];
				if (rb == null)
				{
					continue;
				}
				rb.position = rb.transform.position;
				rb.rotation = rb.transform.rotation;
				if (!rb.isKinematic)
				{
					rb.linearVelocity = Vector3.zero;
					rb.angularVelocity = Vector3.zero;
				}
			}
			Physics.SyncTransforms();
		}

		public static void SetVelocity(Vector3 velocity)
		{
			Rigidbody[] all = Bodies;
			for (int i = 0; i < all.Length; i++)
			{
				Rigidbody rb = all[i];
				if (rb != null && !rb.isKinematic)
				{
					rb.linearVelocity = velocity;
				}
			}
		}

		private static Rigidbody[] FindBodies(Rigidbody body)
		{
			List<Rigidbody> list = new List<Rigidbody>();
			list.Add(body);
			if (rig == null && Root != null)
			{
				rig = Root.GetComponentInChildren<GrahamVRPhysicsRig>();
			}
			if (rig != null)
			{
				AddJointBody(list, rig.HeadJoint);
				AddJointBody(list, rig.leftHandJoint);
				AddJointBody(list, rig.rightHandJoint);
				AddJointBody(list, rig.feetJoint);
			}
			return list.ToArray();
		}

		private static void AddJointBody(List<Rigidbody> list, Joint joint)
		{
			if (joint == null)
			{
				return;
			}
			Rigidbody rb = joint.GetComponent<Rigidbody>();
			if (rb != null && !list.Contains(rb))
			{
				list.Add(rb);
			}
		}
	}
}
