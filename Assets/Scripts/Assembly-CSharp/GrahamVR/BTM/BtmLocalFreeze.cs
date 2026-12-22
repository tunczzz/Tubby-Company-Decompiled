using System.Collections.Generic;
using GrahamVR.Company;
using UnityEngine;

namespace GrahamVR.BTM
{
	public static class BtmLocalFreeze
	{
		private static bool active;

		private static GrahamVRContinuousMovementPhysics move;

		private static Behaviour turn;

		private static readonly List<(Rigidbody rb, bool kin)> bodies = new List<(Rigidbody, bool)>();

		public static bool Active => active;

		public static void Freeze()
		{
			if (active)
			{
				return;
			}
			GrahamVRSeat.ReleaseLocal();
			GrahamVRForklift.ForceLocalExit();
			active = true;
			move = GrahamVRLocalPlayer.Movement;
			if ((bool)move)
			{
				move.enabled = false;
				turn = move.GetComponent("GrahamTurn") as Behaviour;
				if ((bool)turn)
				{
					turn.enabled = false;
				}
			}
			bodies.Clear();
			Rigidbody[] all = GrahamVRLocalPlayer.Bodies;
			foreach (Rigidbody rb in all)
			{
				if ((bool)rb)
				{
					bodies.Add((rb, rb.isKinematic));
					if (!rb.isKinematic)
					{
						rb.linearVelocity = Vector3.zero;
					}
					rb.isKinematic = true;
				}
			}
		}

		public static void MoveEyesTo(Vector3 eyes)
		{
			if (!active)
			{
				Freeze();
			}
			Transform root = GrahamVRLocalPlayer.Root;
			Transform head = GrahamVRLocalPlayer.Head;
			if ((bool)root && (bool)head)
			{
				root.position = root.position + (eyes - head.position);
			}
		}

		public static void Release(Vector3 velocity)
		{
			if (!active)
			{
				return;
			}
			active = false;
			foreach (var (rb, kin) in bodies)
			{
				if ((bool)rb)
				{
					rb.isKinematic = kin;
				}
			}
			bodies.Clear();
			if ((bool)move)
			{
				move.enabled = true;
			}
			if ((bool)turn)
			{
				turn.enabled = true;
			}
			move = null;
			turn = null;
			GrahamVRLocalPlayer.SetVelocity(velocity);
		}
	}
}
