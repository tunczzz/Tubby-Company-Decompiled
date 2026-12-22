using System.Collections.Generic;
using GrahamVR.BTM;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	[RequireComponent(typeof(PhotonView))]
	[RequireComponent(typeof(GrahamVRBtmDismember))]
	public class GrahamVRSelfGore : MonoBehaviourPunCallbacks
	{
		private class Hand
		{
			public XRNode node;

			public bool left;

			public bool gripWas;

			public bool piece;

			public int part = -1;

			public float startDist;

			public Vector3 lastPos;

			public Vector3 velocity;
		}

		[Header("Button")]
		public TMP_Text label;

		public string offText = "SELF GORE\nOFF";

		public string onText = "SELF GORE\nON";

		public GrahamVRPokeButton button;

		public Color onColour = new Color(1f, 0.16f, 0.2f, 1f);

		[Header("Tearing")]
		public float reach = 0.14f;

		public float pull = 0.16f;

		public float throwBoost = 1.2f;

		public float maxThrowSpeed = 9f;

		[Header("Growing back")]
		public float healAfter = 40f;

		public float regrowTime = 12f;

		private GrahamVRBtmDismember dis;

		private Color idleBorder;

		private Color idleLabel;

		private readonly Hand[] hands = new Hand[2]
		{
			new Hand
			{
				node = XRNode.LeftHand,
				left = true
			},
			new Hand
			{
				node = XRNode.RightHand,
				left = false
			}
		};

		private readonly List<(int actor, int part, float at)> healing = new List<(int actor, int part, float at)>();

		public bool On { get; private set; }

		private static int Me => GrahamVRBtmRoundManager.LocalActor;

		private void Awake()
		{
			dis = GetComponent<GrahamVRBtmDismember>();
			if (!button)
			{
				button = GetComponent<GrahamVRPokeButton>();
			}
			if ((bool)button)
			{
				idleBorder = button.Idle;
				idleLabel = button.LabelIdle;
			}
			Show();
		}

		public void Toggle()
		{
			On = !On;
			if (!On)
			{
				Hand[] array = hands;
				foreach (Hand h in array)
				{
					h.part = -1;
				}
			}
			Show();
		}

		private void Show()
		{
			if ((bool)label)
			{
				label.text = (On ? onText : offText);
			}
			if ((bool)button)
			{
				button.Idle = (On ? onColour : idleBorder);
				button.LabelIdle = (On ? onColour : idleLabel);
			}
		}

		private void Update()
		{
			for (int i = healing.Count - 1; i >= 0; i--)
			{
				(int actor, int part, float at) e = healing[i];
				if (Time.time >= e.at)
				{
					healing.RemoveAt(i);
					dis.StartRegrow(e.actor, e.part, regrowTime);
				}
			}
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			if (nm == null || !PhotonNetwork.InRoom)
			{
				return;
			}
			Transform myRoot = (Company.GrahamVRLocalPlayer.Root ? Company.GrahamVRLocalPlayer.Root.root : null);
			float scale = (nm.LocalPlayer ? nm.LocalPlayer.transform.lossyScale.y : 1f);
			Hand[] array = hands;
			foreach (Hand h in array)
			{
				Transform t = (h.left ? nm.LeftHand : nm.RightHand);
				if ((bool)t)
				{
					if (Time.deltaTime > 0f)
					{
						h.velocity = Vector3.Lerp(h.velocity, (t.position - h.lastPos) / Time.deltaTime, 0.5f);
					}
					h.lastPos = t.position;
				}
				bool grip = GrahamVRPCInput.Grip(h.node) > 0.55f;
				if (h.piece)
				{
					if (!grip)
					{
						h.piece = false;
						dis.DropPiece(h.left, Vector3.ClampMagnitude(h.velocity * throwBoost, maxThrowSpeed));
					}
				}
				else if (h.part < 0)
				{
					if (grip && On && !h.gripWas && (bool)t && (bool)myRoot && !dis.RegrowingAny(Me) && !dis.Has(Me, h.left ? 0 : 1))
					{
						int best = -1;
						float bestDist = scale * reach;
						for (int p = 0; p < 4; p++)
						{
							if (p == (h.left ? 0 : 1) || dis.Has(Me, p))
							{
								continue;
							}
							bool taken = false;
							Hand[] array2 = hands;
							foreach (Hand o in array2)
							{
								if (o != h && o.part == p)
								{
									taken = true;
								}
							}
							if (!taken)
							{
								Transform bone = GrahamVRBtmDismember.Bone(myRoot, p);
								if ((bool)bone)
								{
									float d = DistanceToLimb(t.position, bone);
									if (d < bestDist)
									{
										bestDist = d;
										best = p;
									}
								}
							}
						}
						if (best >= 0)
						{
							h.part = best;
							h.startDist = Vector3.Distance(t.position, GrahamVRBtmDismember.Bone(myRoot, best).position);
							base.photonView.RPC("RPC_SelfGrab", RpcTarget.All, best, h.left ? 0 : 1);
							Haptic(h.node, 0.6f, 0.12f);
							if (GrahamVRGoreFX.A != null)
							{
								GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.pull, t.position, 0.7f, 0.08f, 14f);
							}
						}
					}
				}
				else
				{
					Transform bone2 = (myRoot ? GrahamVRBtmDismember.Bone(myRoot, h.part) : null);
					if (grip && On && (bool)t && (bool)bone2 && !dis.Has(Me, h.part))
					{
						float stretch = (Vector3.Distance(t.position, bone2.position) - h.startDist) / Mathf.Max(scale * pull, 0.02f);
						Haptic(h.node, Mathf.Clamp01(stretch * 0.8f + 0.15f), 0.03f);
						if (stretch >= 1f)
						{
							base.photonView.RPC("RPC_SelfRip", RpcTarget.All, h.part, h.left ? 0 : 1);
							h.part = -1;
							h.piece = true;
							Haptic(XRNode.LeftHand, 1f, 0.3f);
							Haptic(XRNode.RightHand, 1f, 0.3f);
						}
					}
					else
					{
						if (!dis.Has(Me, h.part))
						{
							base.photonView.RPC("RPC_SelfLetGo", RpcTarget.All, h.left ? 0 : 1);
						}
						h.part = -1;
					}
				}
				h.gripWas = grip;
			}
		}

		private static float DistanceToLimb(Vector3 point, Transform bone)
		{
			Transform next = Next(bone);
			Transform next2 = (next ? Next(next) : null);
			if (!next)
			{
				return Vector3.Distance(point, bone.position);
			}
			float d = ToSegment(point, bone.position, next.position);
			if ((bool)next2)
			{
				d = Mathf.Min(d, ToSegment(point, next.position, next2.position));
			}
			return d;
		}

		private static Transform Next(Transform t)
		{
			Transform best = null;
			float max = 1E-06f;
			foreach (Transform c in t)
			{
				float d = c.localPosition.sqrMagnitude;
				if (d > max && c.childCount > 0)
				{
					max = d;
					best = c;
				}
			}
			if ((bool)best)
			{
				return best;
			}
			foreach (Transform c2 in t)
			{
				float d2 = c2.localPosition.sqrMagnitude;
				if (d2 > max)
				{
					max = d2;
					best = c2;
				}
			}
			return best;
		}

		private static float ToSegment(Vector3 p, Vector3 a, Vector3 b)
		{
			Vector3 ab = b - a;
			float l = ab.sqrMagnitude;
			float t = ((l < 1E-08f) ? 0f : Mathf.Clamp01(Vector3.Dot(p - a, ab) / l));
			return Vector3.Distance(p, a + ab * t);
		}

		private static void Haptic(XRNode node, float amp, float dur)
		{
			InputDevice device = InputDevices.GetDeviceAtXRNode(node);
			if (device.isValid)
			{
				device.SendHapticImpulse(0u, amp, dur);
			}
		}

		[PunRPC]
		private void RPC_SelfRip(int part, int hand, PhotonMessageInfo info)
		{
			if (part < 0 || part > 3 || hand < 0 || hand > 1 || info.Sender == null || part == hand)
			{
				return;
			}
			int actor = info.Sender.ActorNumber;
			if (!dis.SelfRip(actor, part, hand))
			{
				return;
			}
			float at = Time.time + Mathf.Max(0f, healAfter - regrowTime);
			for (int i = 0; i < healing.Count; i++)
			{
				if (healing[i].actor == actor)
				{
					healing[i] = (actor, healing[i].part, at);
				}
			}
			healing.Add((actor, part, at));
		}

		[PunRPC]
		private void RPC_SelfGrab(int part, int hand, PhotonMessageInfo info)
		{
			if (part >= 0 && part <= 3 && hand >= 0 && hand <= 1 && info.Sender != null && part != hand)
			{
				dis.SelfGrab(info.Sender.ActorNumber, part, hand);
			}
		}

		[PunRPC]
		private void RPC_SelfLetGo(int hand, PhotonMessageInfo info)
		{
			if (hand >= 0 && hand <= 1 && info.Sender != null)
			{
				dis.SelfLetGo(info.Sender.ActorNumber, hand);
			}
		}

		public override void OnPlayerEnteredRoom(Player newPlayer)
		{
			foreach ((int actor, int part, float at) e in healing)
			{
				if (e.actor == Me)
				{
					base.photonView.RPC("RPC_SelfLate", newPlayer, e.part, Mathf.Max(0f, e.at - Time.time));
				}
			}
		}

		[PunRPC]
		private void RPC_SelfLate(int part, float untilRegrow, PhotonMessageInfo info)
		{
			if (part >= 0 && part <= 3 && info.Sender != null)
			{
				int actor = info.Sender.ActorNumber;
				if (!dis.Has(actor, part))
				{
					dis.SelfMask(actor, part);
					healing.Add((actor, part, Time.time + Mathf.Clamp(untilRegrow, 0f, 120f)));
				}
			}
		}

		public override void OnPlayerLeftRoom(Player otherPlayer)
		{
			healing.RemoveAll(((int actor, int part, float at) e) => e.actor == otherPlayer.ActorNumber);
			if (otherPlayer != null)
			{
				dis.Forget(otherPlayer.ActorNumber);
			}
		}

		public override void OnLeftRoom()
		{
			healing.Clear();
			dis.ForgetAll();
			Hand[] array = hands;
			foreach (Hand h in array)
			{
				h.part = -1;
				h.piece = false;
			}
		}
	}
}
