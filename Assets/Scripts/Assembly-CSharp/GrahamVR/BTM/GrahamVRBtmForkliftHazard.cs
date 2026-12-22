using System;
using GrahamVR.Company;
using GrahamVR.Networking;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmForkliftHazard : MonoBehaviour
	{
		[Header("Monster punches")]
		public float punchSpeed = 2.2f;

		public float punchDamage = 9f;

		public float punchRadius = 0.22f;

		public float punchCooldown = 0.35f;

		[Header("Blast")]
		public float killRadius = 2.2f;

		public float maimRadius = 4.2f;

		public float knockRadius = 7f;

		public float knockForce = 9f;

		private readonly Vector3[] lastPos = new Vector3[2];

		private readonly float[] readyAt = new float[2];

		private readonly Collider[] hits = new Collider[16];

		private void OnEnable()
		{
			GrahamVRForklift.LocalMayDrive = MayDrive;
			GrahamVRForklift.Exploded += OnExploded;
		}

		private void OnDisable()
		{
			if (GrahamVRForklift.LocalMayDrive == new Func<bool>(MayDrive))
			{
				GrahamVRForklift.LocalMayDrive = null;
			}
			GrahamVRForklift.Exploded -= OnExploded;
		}

		private static bool MayDrive()
		{
			GrahamVRBtmRoundManager manager = GrahamVRBtmRoundManager.Instance;
			if (BtmLocalFreeze.Active)
			{
				return false;
			}
			if (!manager || !manager.Round.active)
			{
				return true;
			}
			return !manager.LocalIsMonster;
		}

		private void Update()
		{
			GrahamVRBtmRoundManager manager = GrahamVRBtmRoundManager.Instance;
			if (!manager || !manager.Round.active || !manager.LocalIsMonster)
			{
				return;
			}
			GrahamVRNetworkManager network = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer me = network != null ? network.GetPlayerByActorId(GrahamVRBtmRoundManager.LocalActor) : null;
			if (!me)
			{
				return;
			}
			for (int i = 0; i < 2; i++)
			{
				Transform hand = i == 0 ? me.LeftHand : me.RightHand;
				if (!hand)
				{
					continue;
				}
				Vector3 position = hand.position;
				float speed = 0f;
				if (Time.deltaTime > 0f)
				{
					speed = Vector3.Distance(position, lastPos[i]) / Time.deltaTime;
				}
				lastPos[i] = position;
				if (speed > 40f || speed < punchSpeed || Time.time < readyAt[i])
				{
					continue;
				}
				float reach = GrahamVRBtmMonsterAvatars.LocalMonster != null ? GrahamVRBtmMonsterAvatars.LocalMonster.reachMultiplier : 1f;
				int count = Physics.OverlapSphereNonAlloc(position, punchRadius * reach, hits, -1, QueryTriggerInteraction.Ignore);
				for (int j = 0; j < count; j++)
				{
					GrahamVRForklift forklift = hits[j].GetComponentInParent<GrahamVRForklift>();
					if (forklift)
					{
						float size = GrahamVRBtmMonsterAvatars.LocalMonster != null ? Mathf.Max(GrahamVRBtmMonsterAvatars.LocalMonster.sizeMultiplier, 0.6f) : 1f;
						forklift.TakeDamage(size * (punchDamage * Mathf.Min(speed / punchSpeed, 2.5f)), position);
						readyAt[i] = Time.time + punchCooldown;
						InputDevice device = InputDevices.GetDeviceAtXRNode(i == 0 ? XRNode.LeftHand : XRNode.RightHand);
						if (device.isValid)
						{
							device.SendHapticImpulse(0u, 0.9f, 0.12f);
						}
						if (GrahamVRGoreFX.A != null)
						{
							GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.splat, position, 0.6f, 0.08f, 14f);
						}
						break;
					}
				}
			}
		}

		private void OnExploded(GrahamVRForklift f, Vector3 at)
		{
			GrahamVRBtmRoundManager manager = GrahamVRBtmRoundManager.Instance;
			if (!manager || !manager.Round.active || !manager.LocalIsSurvivor)
			{
				return;
			}
			Vector3 center = GrahamVRLocalPlayer.Center;
			Vector3 offset = center - at;
			float distance = offset.magnitude;
			if (distance > knockRadius)
			{
				return;
			}
			Vector3 flat = new Vector3(offset.x, 0f, offset.z);
			Vector3 dir = flat.sqrMagnitude <= 0.01f ? Vector3.forward : flat.normalized;
			float strength = 1f - distance / knockRadius + 0.4f;
			GrahamVRLocalPlayer.SetVelocity(dir * knockForce * strength + Vector3.up * knockForce * 0.6f * strength);
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (movement)
			{
				movement.AddKnockback(1f);
			}
			XRNode[] nodes = new XRNode[2]
			{
				XRNode.LeftHand,
				XRNode.RightHand
			};
			foreach (XRNode node in nodes)
			{
				InputDevice device = InputDevices.GetDeviceAtXRNode(node);
				if (device.isValid)
				{
					device.SendHapticImpulse(0u, 1f, 0.5f);
				}
			}
			GrahamVRBtmDismember dismember = GrahamVRBtmDismember.Instance;
			if (!dismember)
			{
				return;
			}
			if (distance <= killRadius)
			{
				dismember.RequestBlastWound(5);
				return;
			}
			float roll = UnityEngine.Random.value;
			int wounds = distance <= maimRadius ? (roll < 0.5f ? 2 : 1) : (roll >= 0.3f ? 0 : 1);
			Vector3 right = GrahamVRLocalPlayer.Head ? GrahamVRLocalPlayer.Head.right : Vector3.right;
			int[] parts = Vector3.Dot(at - center, right) >= 0f ? new int[4] { 1, 3, 0, 2 } : new int[4] { 0, 2, 1, 3 };
			if (UnityEngine.Random.value < 0.5f)
			{
				int first = parts[0];
				parts[0] = parts[1];
				parts[1] = first;
			}
			int actor = GrahamVRBtmRoundManager.LocalActor;
			foreach (int part in parts)
			{
				if (wounds < 1)
				{
					break;
				}
				if (!dismember.Has(actor, part))
				{
					dismember.RequestBlastWound(part);
					wounds--;
				}
			}
		}
	}
}
