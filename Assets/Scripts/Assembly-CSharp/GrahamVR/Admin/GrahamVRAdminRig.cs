using System.Collections.Generic;
using GrahamVR.Company;
using UnityEngine;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminRig
	{
		public struct Defaults
		{
			public float walkMaxSpeed;

			public float sprintMaxSpeed;

			public float acceleration;

			public float stepHeight;

			public Vector3 spawnPosition;
		}

		public const int GravityHoldFly = 1;

		public const int GravityHoldNoclip = 2;

		public const int GravityHoldFreeze = 4;

		public const int GravityHoldCustom = 8;

		public const float HandRadius = 0.06f;

		private readonly List<Collider> noclipColliders = new List<Collider>();

		private GrahamVRContinuousMovementPhysics capturedFor;

		private GrahamVRPhysicsRig physicsRig;

		private Rigidbody[] bodies = new Rigidbody[0];

		private bool[] bodyGravity = new bool[0];

		private int gravityHolds;

		private bool gravityOverridden;

		private bool movementWasEnabled = true;

		private bool movementDisabled;

		public Defaults Default;

		public float GravityScale = 1f;

		public float LowGravityFactor = 1f;

		public GrahamVRContinuousMovementPhysics Player { get; private set; }

		public Rigidbody Body { get; private set; }

		public Transform Head { get; private set; }

		public Transform Root { get; private set; }

		public bool Valid => Player != null && Head != null && Body != null;

		public Vector3 Velocity => (Body != null) ? Body.linearVelocity : Vector3.zero;

		public bool GravityChanged => gravityHolds != 0 || GravityScale != 1f || LowGravityFactor != 1f;

		public bool Noclip { get; private set; }

		public int WalkLayers => (Player != null) ? Player.stepLayers.value : (-5);

		internal bool NeedsFixedTick => gravityHolds != 0 || GravityScale != 1f || LowGravityFactor != 1f || gravityOverridden;

		public bool MovementDisabled
		{
			get
			{
				return movementDisabled;
			}
			set
			{
				if (movementDisabled == value || Player == null)
				{
					return;
				}
				movementDisabled = value;
				if (value)
				{
					movementWasEnabled = Player.enabled;
					Player.enabled = false;
				}
				else
				{
					Player.enabled = movementWasEnabled;
				}
			}
		}

		public bool Refresh()
		{
			if (Player != null && Head != null && Body != null)
			{
				return true;
			}
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (movement == null || movement.rb == null || movement.directionSource == null)
			{
				Player = null;
				return false;
			}
			Player = movement;
			Body = movement.rb;
			Head = movement.directionSource;
			Root = GrahamVRLocalPlayer.Root;
			physicsRig = (Root != null) ? Root.GetComponentInChildren<GrahamVRPhysicsRig>() : null;
			bodies = GrahamVRLocalPlayer.Bodies;
			bodyGravity = new bool[bodies.Length];
			for (int i = 0; i < bodies.Length; i++)
			{
				bodyGravity[i] = bodies[i] != null && bodies[i].useGravity;
			}
			gravityOverridden = false;
			movementDisabled = false;
			Noclip = false;
			noclipColliders.Clear();
			if (capturedFor != movement)
			{
				capturedFor = movement;
				Capture();
			}
			return true;
		}

		public Transform Hand(GrahamAdminHand hand)
		{
			if (Player == null)
			{
				return null;
			}
			if (physicsRig != null)
			{
				Transform controller = (hand == GrahamAdminHand.Left) ? physicsRig.leftController : physicsRig.rightController;
				if (controller != null)
				{
					return controller;
				}
			}
			return (hand == GrahamAdminHand.Left) ? Player.leftHand : Player.rightHand;
		}

		public Transform HandFollower(GrahamAdminHand hand)
		{
			if (Player == null)
			{
				return null;
			}
			if (physicsRig != null)
			{
				ConfigurableJoint joint = (hand == GrahamAdminHand.Left) ? physicsRig.leftHandJoint : physicsRig.rightHandJoint;
				if (joint != null)
				{
					return joint.transform;
				}
			}
			Transform t = (hand == GrahamAdminHand.Left) ? Player.leftHand : Player.rightHand;
			if (!(t != null))
			{
				return Hand(hand);
			}
			return t;
		}

		public void GetColliders(List<Collider> list)
		{
			list.Clear();
			if (Root == null)
			{
				return;
			}
			Root.GetComponentsInChildren(false, list);
			for (int i = list.Count - 1; i >= 0; i--)
			{
				if (list[i] == null || list[i].isTrigger)
				{
					list.RemoveAt(i);
				}
			}
		}

		public void MoveBy(Vector3 delta, bool stop)
		{
			if (!Refresh() || Root == null)
			{
				return;
			}
			if (delta != Vector3.zero)
			{
				Root.position += delta;
				Physics.SyncTransforms();
			}
			for (int i = 0; i < bodies.Length; i++)
			{
				Rigidbody rb = bodies[i];
				if (!(rb == null))
				{
					rb.position = rb.transform.position;
					rb.rotation = rb.transform.rotation;
					if (stop && !rb.isKinematic)
					{
						rb.linearVelocity = Vector3.zero;
						rb.angularVelocity = Vector3.zero;
					}
				}
			}
			Physics.SyncTransforms();
		}

		public void TeleportRoot(Vector3 position)
		{
			if (Refresh() && !(Root == null))
			{
				GrahamVRSeat.ReleaseLocal();
				MoveBy(position - Root.position, true);
			}
		}

		public void TeleportHead(Vector3 position)
		{
			if (Refresh())
			{
				TeleportRoot(Root.position + (position - Head.position));
			}
		}

		public void TeleportFeet(Vector3 ground)
		{
			if (Refresh())
			{
				Vector3 feet = new Vector3(Head.position.x, Body.position.y, Head.position.z);
				TeleportRoot(Root.position + (ground - feet) + Vector3.up * 0.03f);
			}
		}

		public void SetVelocity(Vector3 velocity)
		{
			for (int i = 0; i < bodies.Length; i++)
			{
				Rigidbody rb = bodies[i];
				if (rb != null && !rb.isKinematic)
				{
					rb.linearVelocity = velocity;
				}
			}
		}

		public void SetNoclip(bool on)
		{
			if (Noclip == on)
			{
				return;
			}
			if (on)
			{
				if (!Refresh())
				{
					return;
				}
				Noclip = true;
				GetColliders(noclipColliders);
				for (int i = noclipColliders.Count - 1; i >= 0; i--)
				{
					if (noclipColliders[i].enabled)
					{
						noclipColliders[i].enabled = false;
					}
					else
					{
						noclipColliders.RemoveAt(i);
					}
				}
				SetVelocity(Vector3.zero);
				return;
			}
			Noclip = false;
			for (int j = 0; j < noclipColliders.Count; j++)
			{
				if (noclipColliders[j] != null)
				{
					noclipColliders[j].enabled = true;
				}
			}
			noclipColliders.Clear();
		}

		public void HoldGravity(int holder, bool hold)
		{
			gravityHolds = (hold ? (gravityHolds | holder) : (gravityHolds & ~holder));
		}

		public bool IsGravityHeld(int holder)
		{
			return (gravityHolds & holder) != 0;
		}

		internal void FixedTick()
		{
			if (Body == null)
			{
				return;
			}
			if (gravityHolds == 0 && GravityScale == 1f && LowGravityFactor == 1f)
			{
				RestoreGravity();
				return;
			}
			if (!gravityOverridden)
			{
				gravityOverridden = true;
				for (int i = 0; i < bodies.Length; i++)
				{
					bodyGravity[i] = bodies[i] != null && bodies[i].useGravity;
				}
			}
			float scale = (gravityHolds == 0) ? (GravityScale * LowGravityFactor) : 0f;
			for (int j = 0; j < bodies.Length; j++)
			{
				Rigidbody rb = bodies[j];
				if (!(rb == null) && bodyGravity[j])
				{
					rb.useGravity = false;
					if (scale != 0f && !rb.isKinematic)
					{
						rb.AddForce(Physics.gravity * scale, ForceMode.Acceleration);
					}
				}
			}
		}

		internal void ResetGravity()
		{
			gravityHolds = 0;
			GravityScale = 1f;
			LowGravityFactor = 1f;
			RestoreGravity();
		}

		private void RestoreGravity()
		{
			if (!gravityOverridden)
			{
				return;
			}
			gravityOverridden = false;
			for (int i = 0; i < bodies.Length; i++)
			{
				if (bodies[i] != null && bodyGravity[i])
				{
					bodies[i].useGravity = true;
				}
			}
		}

		private void Capture()
		{
			Default.walkMaxSpeed = Player.walkMaxSpeed;
			Default.sprintMaxSpeed = Player.sprintMaxSpeed;
			Default.acceleration = Player.acceleration;
			Default.stepHeight = Player.stepHeight;
			Default.spawnPosition = Root.position;
		}
	}
}
