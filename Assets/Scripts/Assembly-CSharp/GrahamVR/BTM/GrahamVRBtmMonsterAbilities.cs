using System;
using GrahamVR.Company;
using Photon.Pun;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.BTM
{
	[RequireComponent(typeof(PhotonView))]
	public class GrahamVRBtmMonsterAbilities : MonoBehaviourPun
	{
		public float dashSpeed = 11f;

		public float dashTime = 0.25f;

		public float dashCooldown = 4f;

		public float poundRadius = 4.5f;

		public float poundForce = 7f;

		public float poundCooldown = 9f;

		public float chargeSpeed = 8f;

		public float chargeTime = 1.2f;

		public float chargeRadius = 1.4f;

		public float chargeForce = 9f;

		public float chargeCooldown = 8f;

		private float readyAt;

		private float activeUntil;

		private GrahamVRBtmMonsterCatalog.Ability activeAbility;

		private bool aWas;

		private float baseWalk = -1f;

		private float baseSprint = -1f;

		public float speedBoost = 1.4f;

		public float agileBoost = 1.3f;

		public string[] keepSlow = new string[1] { "tinkytank" };

		private string appliedFor = "";

		private float nextChargeHit;

		public static float CooldownLeft { get; private set; }

		public static float CooldownTotal { get; private set; } = 1f;

		private void Update()
		{
			GrahamVRBtmMonsterCatalog.Monster monster = GrahamVRBtmMonsterAvatars.LocalMonster;
			ApplyStats(monster);
			CooldownLeft = Mathf.Max(0f, readyAt - Time.time);
			if (monster == null || GrahamVRBtmTestRoom.LocalTesting)
			{
				aWas = false;
				return;
			}
			if (GrahamVRBtmRoundProps.PrepLeft(GrahamVRBtmRoundManager.Instance.Round) > 0f)
			{
				return;
			}
			bool a = GrahamVRPCInput.Button(XRNode.RightHand, UnityEngine.XR.CommonUsages.primaryButton);
			if (a && !aWas && Time.time >= readyAt)
			{
				Use(monster.ability);
			}
			aWas = a;
			if (activeAbility != GrahamVRBtmMonsterCatalog.Ability.Charge || Time.time >= activeUntil)
			{
				return;
			}
			Vector3 forward = GrahamVRLocalPlayer.Head ? GrahamVRLocalPlayer.Head.forward : Vector3.forward;
			GrahamVRLocalPlayer.SetVelocity(Flat(forward) * chargeSpeed + Vector3.up * Mathf.Min(0f, Body().y));
			if (Time.time > nextChargeHit)
			{
				nextChargeHit = Time.time + 0.2f;
				base.photonView.RPC("RPC_Knock", RpcTarget.All, GrahamVRLocalPlayer.Center, chargeRadius, chargeForce, GrahamVRBtmRoundManager.LocalActor);
			}
		}

		private static Vector3 Body()
		{
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (body)
			{
				return body.linearVelocity;
			}
			return Vector3.zero;
		}

		private void Use(GrahamVRBtmMonsterCatalog.Ability ability)
		{
			switch (ability)
			{
			case GrahamVRBtmMonsterCatalog.Ability.TwitchDash:
				GrahamVRLocalPlayer.SetVelocity(Flat(GrahamVRLocalPlayer.Head.forward) * dashSpeed + Vector3.up * 1.5f);
				Cooldown(dashCooldown);
				Haptic(0.8f, 0.15f);
				break;
			case GrahamVRBtmMonsterCatalog.Ability.GroundPound:
				base.photonView.RPC("RPC_Knock", RpcTarget.All, GrahamVRLocalPlayer.Center, poundRadius, poundForce, GrahamVRBtmRoundManager.LocalActor);
				base.photonView.RPC("RPC_PoundFx", RpcTarget.All, GrahamVRLocalPlayer.Center);
				Cooldown(poundCooldown);
				Haptic(1f, 0.4f);
				break;
			case GrahamVRBtmMonsterCatalog.Ability.Charge:
				activeAbility = GrahamVRBtmMonsterCatalog.Ability.Charge;
				activeUntil = Time.time + chargeTime;
				Cooldown(chargeCooldown);
				Haptic(0.6f, chargeTime);
				break;
			}
		}

		private void Cooldown(float s)
		{
			readyAt = Time.time + s;
			CooldownTotal = s;
		}

		[PunRPC]
		private void RPC_Knock(Vector3 origin, float radius, float force, int monster, PhotonMessageInfo info)
		{
			GrahamVRBtmRoundManager manager = GrahamVRBtmRoundManager.Instance;
			if (!manager || info.Sender == null || info.Sender.ActorNumber != monster || Array.IndexOf(manager.Round.monsters, monster) < 0 || !manager.LocalIsSurvivor)
			{
				return;
			}
			Vector3 offset = GrahamVRLocalPlayer.Center - origin;
			if (offset.magnitude > radius)
			{
				return;
			}
			Vector3 dir = Flat(offset.sqrMagnitude > 0.01f ? offset : Vector3.forward);
			float falloff = Mathf.LerpUnclamped(1f, 0.5f, offset.magnitude / radius);
			GrahamVRLocalPlayer.SetVelocity(dir * force * falloff + Vector3.up * force * 0.55f * falloff);
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (movement)
			{
				movement.AddKnockback(0.8f);
			}
			InputDevice left = InputDevices.GetDeviceAtXRNode(XRNode.LeftHand);
			if (left.isValid)
			{
				left.SendHapticImpulse(0u, 0.9f, 0.3f);
			}
			InputDevice right = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
			if (right.isValid)
			{
				right.SendHapticImpulse(0u, 0.9f, 0.3f);
			}
		}

		[PunRPC]
		private void RPC_PoundFx(Vector3 at)
		{
			if (GrahamVRGoreFX.A != null)
			{
				GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.splat, at, 1f, 0.08f, 14f);
			}
		}

		private void ApplyStats(GrahamVRBtmMonsterCatalog.Monster m)
		{
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (!movement)
			{
				return;
			}
			string id = m != null ? m.id : "";
			if (id == appliedFor)
			{
				return;
			}
			if (baseWalk < 0f)
			{
				baseWalk = movement.walkMaxSpeed;
				baseSprint = movement.sprintMaxSpeed;
			}
			if (m != null)
			{
				float boost = Mathf.Max(speedBoost, 0.1f);
				if (keepSlow == null || Array.IndexOf(keepSlow, m.id) < 0)
				{
					boost *= Mathf.Max(0.1f, agileBoost);
				}
				float scale = boost * (m.walkSpeed / 3.5f);
				movement.walkMaxSpeed = baseWalk * scale;
				movement.sprintMaxSpeed = baseSprint * scale;
			}
			else
			{
				movement.walkMaxSpeed = baseWalk;
				movement.sprintMaxSpeed = baseSprint;
			}
			appliedFor = id;
		}

		private static Vector3 Flat(Vector3 v)
		{
			v.y = 0f;
			if (v.sqrMagnitude <= 0.0001f)
			{
				return Vector3.forward;
			}
			return v.normalized;
		}

		private static void Haptic(float amp, float dur)
		{
			InputDevice device = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
			if (device.isValid)
			{
				device.SendHapticImpulse(0u, amp, dur);
			}
		}

		private void OnDisable()
		{
			ApplyStats(null);
		}
	}
}
