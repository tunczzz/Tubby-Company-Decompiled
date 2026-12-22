using System.Collections.Generic;
using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Company
{
	[DisallowMultipleComponent]
	[AddComponentMenu("Graham Company/Graham Punch")]
	public class GrahamVRPunch : MonoBehaviourPunCallbacks, IOnEventCallback
	{
		public const byte PunchEventCode = 155;

		public const string PropertyKey = "Punch";

		[Header("Hitting")]
		public float minHandSpeed = 2.5f;

		public float headRadius = 0.22f;

		public float bodyRadius = 0.3f;

		public float cooldown = 0.5f;

		[Header("Knockback (on the player who was hit)")]
		public float pushPerHandSpeed = 1.6f;

		public float minPush = 4f;

		public float maxPush = 11f;

		public float upward = 1.5f;

		[Header("Feedback")]
		public AudioClip[] hitSounds;

		[Range(0f, 1f)]
		public float volume = 0.9f;

		[Range(0f, 1f)]
		public float hapticStrength = 0.7f;

		private GrahamVRPhysicsRig rig;

		private readonly Vector3[] lastHandPos = new Vector3[2];

		private readonly bool[] hasLastHand = new bool[2];

		private readonly List<GrahamVRNetworkPlayer> players = new List<GrahamVRNetworkPlayer>();

		private readonly Dictionary<int, float> nextHitOn = new Dictionary<int, float>();

		private float nextPlayerSearch;

		public bool Active { get; private set; }

		public void SetActive(bool on)
		{
			Active = on;
			hasLastHand[0] = (hasLastHand[1] = false);
			Publish();
		}

		public static bool HasPunching(Player p)
		{
			if (p != null && p.CustomProperties.TryGetValue("Punch", out object value) && value is bool on)
			{
				return on;
			}
			return false;
		}

		public override void OnJoinedRoom()
		{
			Publish();
		}

		public override void OnDisable()
		{
			base.OnDisable();
			if (Active && PhotonNetwork.LocalPlayer != null)
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { ["Punch"] = false });
			}
		}

		private void Publish()
		{
			if (PhotonNetwork.LocalPlayer != null)
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { ["Punch"] = Active });
			}
		}

		private void Update()
		{
			if (!Active || !PhotonNetwork.InRoom || !(Time.deltaTime > 0f))
			{
				hasLastHand[0] = (hasLastHand[1] = false);
				return;
			}
			if (rig == null)
			{
				rig = Object.FindAnyObjectByType<GrahamVRPhysicsRig>();
			}
			if (!(rig == null))
			{
				if (Time.unscaledTime >= nextPlayerSearch)
				{
					nextPlayerSearch = Time.unscaledTime + 1f;
					players.Clear();
					players.AddRange(Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None));
				}
				Rigidbody body = GrahamVRLocalPlayer.Body;
				Vector3 bodyVel = (body != null) ? body.linearVelocity : Vector3.zero;
				CheckHand(0, rig.leftController, bodyVel, true);
				CheckHand(1, rig.rightController, bodyVel, false);
			}
		}

		private void CheckHand(int i, Transform hand, Vector3 bodyVel, bool left)
		{
			if (hand == null)
			{
				return;
			}
			Vector3 position = hand.position;
			if (!hasLastHand[i])
			{
				lastHandPos[i] = position;
				hasLastHand[i] = true;
				return;
			}
			Vector3 velocity = (position - lastHandPos[i]) / Time.deltaTime - bodyVel;
			lastHandPos[i] = position;
			float scale = Mathf.Max(hand.lossyScale.y, 0.25f);
			float speed = velocity.magnitude / Mathf.Max(scale, 1f);
			if (speed < minHandSpeed)
			{
				return;
			}
			foreach (GrahamVRNetworkPlayer player in players)
			{
				if (player == null || player.photonView == null || player.photonView.IsMine)
				{
					continue;
				}
				Player owner = player.photonView.Owner;
				if (owner == null || !HasPunching(owner) || (nextHitOn.TryGetValue(owner.ActorNumber, out float next) && Time.time < next))
				{
					continue;
				}
				float theirScale = Mathf.Max(player.transform.lossyScale.y, 0.25f);
				if (Touches(position, player.Head, theirScale * headRadius, out Vector3 point) || Touches(position, player.Body, theirScale * bodyRadius, out point))
				{
					nextHitOn[owner.ActorNumber] = Time.time + cooldown;
					Vector3 push = velocity.normalized * Mathf.Clamp(speed * pushPerHandSpeed, minPush, maxPush) + Vector3.up * upward;
					PhotonNetwork.RaiseEvent(155, new object[3] { owner.ActorNumber, point, push }, new RaiseEventOptions
					{
						Receivers = ReceiverGroup.All
					}, SendOptions.SendReliable);
					Buzz(left ? XRNode.LeftHand : XRNode.RightHand);
					break;
				}
			}
		}

		private static bool Touches(Vector3 hand, Transform part, float radius, out Vector3 point)
		{
			point = hand;
			if (part == null)
			{
				return false;
			}
			if ((hand - part.position).sqrMagnitude <= radius * radius)
			{
				point = Vector3.Lerp(hand, part.position, 0.5f);
				return true;
			}
			return false;
		}

		public void OnEvent(EventData e)
		{
			if (e.Code != 155 || !(e.CustomData is object[] data) || data.Length < 3 || !(data[0] is int target) || !(data[1] is Vector3 point) || !(data[2] is Vector3 push))
			{
				return;
			}
			if (!HasPunching((PhotonNetwork.CurrentRoom != null) ? PhotonNetwork.CurrentRoom.GetPlayer(e.Sender) : null))
			{
				return;
			}
			PlaySound(point);
			if (PhotonNetwork.LocalPlayer == null || target != PhotonNetwork.LocalPlayer.ActorNumber || !Active)
			{
				return;
			}
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (!(body == null) && !body.isKinematic)
			{
				float max = maxPush + upward;
				if (push.sqrMagnitude > max * max)
				{
					push = push.normalized * max;
				}
				GrahamVRLocalPlayer.SetVelocity(body.linearVelocity + push);
				GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
				if (movement != null)
				{
					movement.AddKnockback(0.5f);
				}
				Buzz(XRNode.LeftHand);
				Buzz(XRNode.RightHand);
			}
		}

		private void PlaySound(Vector3 point)
		{
			if (hitSounds != null && hitSounds.Length != 0)
			{
				AudioClip clip = hitSounds[Random.Range(0, hitSounds.Length)];
				if (clip != null)
				{
					AudioSource.PlayClipAtPoint(clip, point, volume);
				}
			}
		}

		private void Buzz(XRNode node)
		{
			if (hapticStrength > 0f)
			{
				InputDevices.GetDeviceAtXRNode(node).SendHapticImpulse(0u, hapticStrength, 0.08f);
			}
		}
	}
}
