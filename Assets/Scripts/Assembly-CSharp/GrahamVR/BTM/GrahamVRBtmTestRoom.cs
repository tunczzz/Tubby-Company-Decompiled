using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using easyInputs;
using GrahamVR.Company;
using Photon.Pun;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(9100)]
	public class GrahamVRBtmTestRoom : MonoBehaviour
	{
		private class Slot
		{
			public GrahamVRBtmGoreBody body;

			public float respawnAt;

			public Vector3 home;

			public Quaternion homeRot;
		}

		private class Hand
		{
			public bool left;

			public XRNode node;

			public GrahamVRGrabPhysics grabber;

			public bool gripWas;

			public float gripStart = -10f;

			public GrahamVRBtmGoreBody body;

			public int part = -1;

			public bool torso;

			public bool piece;

			public float startSep;

			public bool carry;

			public Vector3 carryPos;

			public Quaternion carryRot;

			public Vector3 lastPos;

			public Vector3 velocity;

			public bool Busy => body;
		}

		public const string PropKey = "btmTest";

		[Header("Room")]
		public Vector3 roomSize = new Vector3(9f, 5f, 13f);

		public Vector3 roomOffset = new Vector3(0f, 2.3f, 0f);

		public float spawnRange = 14f;

		[Header("Dummies")]
		public Transform[] spots = new Transform[0];

		public Color dummyColour = new Color(0.92f, 0.92f, 0.92f, 1f);

		public float dummyScale = 1f;

		public float respawnDelay = 0.25f;

		public float goreLifetime = 30f;

		[Header("Grabbing")]
		public float grabRadius = 0.3f;

		public float splitPull = 0.35f;

		public float throwBoost = 1.3f;

		public float maxThrowSpeed = 14f;

		public float hapticAmplitude = 0.6f;

		public const int TesterId = -77;

		private const int DummyActorBase = -1001;

		private string testing;

		private Slot[] slots = new Slot[0];

		private readonly List<GrahamVRBtmGoreBody> dead = new List<GrahamVRBtmGoreBody>();

		private readonly Hand[] hands = new Hand[2]
		{
			new Hand
			{
				left = true,
				node = XRNode.LeftHand
			},
			new Hand
			{
				left = false,
				node = XRNode.RightHand
			}
		};

		private float nextHandSearch;

		public static Transform debugHandL;

		public static Transform debugHandR;

		public static bool debugGripL;

		public static bool debugGripR;

		public static bool debugInput;

		public static GrahamVRBtmTestRoom Instance { get; private set; }

		public static bool LocalTesting
		{
			get
			{
				if ((bool)Instance)
				{
					return Instance.testing != null;
				}
				return false;
			}
		}

		public static string TestMonsterId
		{
			get
			{
				if (!Instance)
				{
					return null;
				}
				return Instance.testing;
			}
		}

		private Bounds Room => new Bounds(base.transform.TransformPoint(roomOffset), Vector3.Scale(roomSize, Abs(base.transform.lossyScale)));

		private static float ReachMul
		{
			get
			{
				GrahamVRBtmMonsterCatalog.Monster localMonster = GrahamVRBtmMonsterAvatars.LocalMonster;
				if (localMonster == null)
				{
					return 1f;
				}
				return Mathf.Max(0.5f, localMonster.reachMultiplier);
			}
		}

		private static float PullMul
		{
			get
			{
				GrahamVRBtmMonsterCatalog.Monster localMonster = GrahamVRBtmMonsterAvatars.LocalMonster;
				if (localMonster == null)
				{
					return 1f;
				}
				return Mathf.Max(0.5f, localMonster.pullMultiplier);
			}
		}

		public static event Action Changed;

		private static void Publish(string id)
		{
			if (PhotonNetwork.InRoom && PhotonNetwork.LocalPlayer != null)
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { 
				{
					"btmTest",
					id ?? ""
				} });
			}
		}

		private void Awake()
		{
			Instance = this;
		}

		private void OnDestroy()
		{
			if (Instance == this)
			{
				Instance = null;
			}
			Clear();
		}

		private void OnDisable()
		{
			StopTesting();
			Clear();
		}

		public bool Become(string monsterId)
		{
			if (InRound() || string.IsNullOrEmpty(monsterId))
			{
				return false;
			}
			if (!PhotonNetwork.InRoom)
			{
				return false;
			}
			testing = monsterId;
			Publish(testing);
			GrahamVRBtmTestRoom.Changed?.Invoke();
			return true;
		}

		public void StopTesting()
		{
			if (testing != null)
			{
				testing = null;
				Publish(null);
				Hand[] array = hands;
				foreach (Hand h in array)
				{
					LetGo(h);
				}
				GrahamVRBtmTestRoom.Changed?.Invoke();
			}
		}

		private static bool InRound()
		{
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			if (!instance)
			{
				return false;
			}
			if (!instance.Round.active)
			{
				return false;
			}
			if (!instance.LocalIsMonster)
			{
				return instance.LocalIsSurvivor;
			}
			return true;
		}

		private static Vector3 Abs(Vector3 v)
		{
			return new Vector3(Mathf.Abs(v.x), Mathf.Abs(v.y), Mathf.Abs(v.z));
		}

		private static Transform LocalHead()
		{
			Transform head = GrahamVRLocalPlayer.Head;
			if ((bool)head)
			{
				return head;
			}
			if (!Camera.main)
			{
				return null;
			}
			return Camera.main.transform;
		}

		private void Update()
		{
			Transform transform = LocalHead();
			Bounds room = Room;
			bool flag = (bool)transform && room.Contains(transform.position);
			if (testing != null && (!flag || InRound() || !PhotonNetwork.InRoom))
			{
				StopTesting();
			}
			float num = ((!transform) ? float.MaxValue : Mathf.Sqrt(room.SqrDistance(transform.position)));
			UpdateDummies(num < spawnRange && !InRound());
			FindGrabbers();
			Hand[] array = hands;
			foreach (Hand hand in array)
			{
				Transform transform2 = HandTransform(hand);
				if ((bool)transform2)
				{
					if (Time.deltaTime > 0f)
					{
						hand.velocity = Vector3.Lerp(hand.velocity, (transform2.position - hand.lastPos) / Time.deltaTime, 0.5f);
					}
					hand.lastPos = transform2.position;
				}
				if (flag && (bool)transform2)
				{
					Tick(hand, transform2);
				}
				else
				{
					LetGo(hand);
				}
			}
			dead.RemoveAll((GrahamVRBtmGoreBody b) => !b);
		}

		private void UpdateDummies(bool near)
		{
			if (slots.Length != spots.Length)
			{
				Clear();
				slots = new Slot[spots.Length];
				for (int i = 0; i < slots.Length; i++)
				{
					slots[i] = new Slot();
				}
			}
			for (int j = 0; j < slots.Length; j++)
			{
				Slot slot = slots[j];
				Transform transform = spots[j];
				if ((bool)slot.body && slot.body.Dead)
				{
					slot.body = null;
					slot.respawnAt = Time.time + respawnDelay;
				}
				if (near && (bool)transform)
				{
					if ((bool)slot.body)
					{
						if (!slot.body.Dead && !Carried(slot.body) && (bool)slot.body.DummyPose)
						{
							slot.body.DummyPose.SetPositionAndRotation(Vector3.MoveTowards(slot.body.DummyPose.position, slot.home, Time.deltaTime * 4f), Quaternion.RotateTowards(slot.body.DummyPose.rotation, slot.homeRot, Time.deltaTime * 360f));
						}
					}
					else if (Time.time >= slot.respawnAt)
					{
						slot.body = GrahamVRBtmGoreBody.SpawnDummy(-1001 - j, transform.position, transform.rotation, dummyScale, dummyColour);
						if ((bool)slot.body)
						{
							slot.home = slot.body.DummyPose.position;
							slot.homeRot = slot.body.DummyPose.rotation;
						}
						else
						{
							slot.respawnAt = Time.time + 2f;
						}
					}
				}
				else if ((bool)slot.body && !Held(slot.body))
				{
					slot.body.Remove();
					slot.body = null;
				}
			}
		}

		private bool Held(GrahamVRBtmGoreBody b)
		{
			Hand[] array = hands;
			for (int i = 0; i < array.Length; i++)
			{
				if (array[i].body == b)
				{
					return true;
				}
			}
			return false;
		}

		private bool Carried(GrahamVRBtmGoreBody b)
		{
			Hand[] array = hands;
			foreach (Hand hand in array)
			{
				if (hand.body == b && hand.carry)
				{
					return true;
				}
			}
			return false;
		}

		private static void Carry(Hand h, Transform me)
		{
			Transform transform = (h.body ? h.body.DummyPose : null);
			if ((bool)transform && (bool)me)
			{
				h.carry = true;
				h.carryPos = Quaternion.Inverse(me.rotation) * (transform.position - me.position);
				h.carryRot = Quaternion.Inverse(me.rotation) * transform.rotation;
			}
		}

		private void Clear()
		{
			Hand[] array = hands;
			foreach (Hand h in array)
			{
				LetGo(h);
			}
			Slot[] array2 = slots;
			foreach (Slot slot in array2)
			{
				if (slot != null && (bool)slot.body)
				{
					slot.body.Remove();
				}
			}
			slots = new Slot[0];
		}

		private void FindGrabbers()
		{
			if (Time.unscaledTime < nextHandSearch && (bool)hands[0].grabber && (bool)hands[1].grabber)
			{
				return;
			}
			nextHandSearch = Time.unscaledTime + 1f;
			GrahamVRGrabPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Include, FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
			{
				if (!grahamVRGrabPhysics.GetComponentInParent<GrahamVR.Networking.GrahamVRNetworkPlayer>())
				{
					hands[(grahamVRGrabPhysics.eh != EasyHand.LeftHand) ? 1 : 0].grabber = grahamVRGrabPhysics;
				}
			}
		}

		private static Transform HandTransform(Hand h)
		{
			if (debugInput)
			{
				if (!h.left)
				{
					return debugHandR;
				}
				return debugHandL;
			}
			if (!h.grabber)
			{
				return null;
			}
			return h.grabber.transform;
		}

		private static bool Grip(Hand h)
		{
			if (debugInput)
			{
				if (!h.left)
				{
					return debugGripR;
				}
				return debugGripL;
			}
			return GrahamVRPCInput.Grip(h.node) > 0.55f;
		}

		private void Tick(Hand h, Transform me)
		{
			bool flag = Grip(h);
			if (flag)
			{
				if (!h.gripWas)
				{
					h.gripStart = Time.time;
				}
				if (h.Busy)
				{
					Hold(h, me);
				}
				else if (Time.time - h.gripStart < 0.35f && (!h.grabber || !h.grabber.isGrabbing))
				{
					TryGrab(h, me);
				}
			}
			else if (h.Busy)
			{
				LetGo(h);
			}
			h.gripWas = flag;
		}

		private void TryGrab(Hand h, Transform me)
		{
			float num = grabRadius * ReachMul;
			GrahamVRBtmGoreBody grahamVRBtmGoreBody = null;
			int num2 = -1;
			Slot[] array = slots;
			foreach (Slot slot in array)
			{
				GrahamVRBtmGoreBody grahamVRBtmGoreBody2 = slot?.body;
				if (!grahamVRBtmGoreBody2 || grahamVRBtmGoreBody2.Dead)
				{
					continue;
				}
				GrahamVRGoreRagdoll.Limb[] array2 = new GrahamVRGoreRagdoll.Limb[5]
				{
					grahamVRBtmGoreBody2.Rag.armL,
					grahamVRBtmGoreBody2.Rag.armR,
					grahamVRBtmGoreBody2.Rag.legL,
					grahamVRBtmGoreBody2.Rag.legR,
					grahamVRBtmGoreBody2.Rag.head
				};
				HashSet<Rigidbody> hashSet = new HashSet<Rigidbody>();
				for (int j = 0; j < array2.Length; j++)
				{
					GrahamVRGoreRagdoll.Limb limb = array2[j];
					if (limb == null || limb.bodies == null)
					{
						continue;
					}
					Rigidbody[] bodies = limb.bodies;
					foreach (Rigidbody rigidbody in bodies)
					{
						if ((bool)rigidbody)
						{
							hashSet.Add(rigidbody);
						}
					}
					if (!limb.severed && (bool)limb.root)
					{
						float num3 = Dist(limb.bodies, me.position);
						if (num3 < num)
						{
							num = num3;
							num2 = j;
							grahamVRBtmGoreBody = grahamVRBtmGoreBody2;
						}
					}
				}
				List<Rigidbody> list = new List<Rigidbody>();
				Rigidbody[] componentsInChildren = grahamVRBtmGoreBody2.GetComponentsInChildren<Rigidbody>();
				foreach (Rigidbody item in componentsInChildren)
				{
					if (!hashSet.Contains(item))
					{
						list.Add(item);
					}
				}
				float num4 = Dist(list.ToArray(), me.position);
				if (num4 < num)
				{
					num = num4;
					num2 = 5;
					grahamVRBtmGoreBody = grahamVRBtmGoreBody2;
				}
			}
			if (!grahamVRBtmGoreBody)
			{
				return;
			}
			h.body = grahamVRBtmGoreBody;
			if (num2 == 5)
			{
				h.torso = true;
				Hand hand = Other(h);
				if (hand.torso && hand.body == grahamVRBtmGoreBody)
				{
					Transform transform = HandTransform(hand);
					float num5 = (transform ? Vector3.Distance(me.position, transform.position) : 0f);
					hand.startSep = num5;
					h.startSep = num5;
				}
				else
				{
					Carry(h, me);
				}
			}
			else
			{
				h.part = num2;
				grahamVRBtmGoreBody.Grip(-77, h.left, me, num2);
			}
			if ((bool)h.grabber)
			{
				h.grabber.enabled = false;
			}
			Haptic(h.node, hapticAmplitude, 0.12f);
		}

		private static float Dist(Rigidbody[] bodies, Vector3 p)
		{
			float num = float.MaxValue;
			foreach (Rigidbody rigidbody in bodies)
			{
				if (!rigidbody)
				{
					continue;
				}
				Collider[] components = rigidbody.GetComponents<Collider>();
				foreach (Collider collider in components)
				{
					if ((bool)collider)
					{
						bool enabled = collider.enabled;
						collider.enabled = true;
						Vector3 a = ((collider is MeshCollider meshCollider && !meshCollider.convex) ? collider.bounds.ClosestPoint(p) : collider.ClosestPoint(p));
						collider.enabled = enabled;
						num = Mathf.Min(num, Vector3.Distance(a, p));
					}
				}
			}
			return num;
		}

		private Hand Other(Hand h)
		{
			if (!h.left)
			{
				return hands[0];
			}
			return hands[1];
		}

		private void Hold(Hand h, Transform me)
		{
			GrahamVRBtmGoreBody body = h.body;
			if (!body)
			{
				LetGo(h);
			}
			else
			{
				if (h.piece)
				{
					return;
				}
				if (h.torso)
				{
					Hand hand = Other(h);
					if (h.carry && !body.Dead && (bool)body.DummyPose)
					{
						body.DummyPose.SetPositionAndRotation(me.position + me.rotation * h.carryPos, me.rotation * h.carryRot);
					}
					if (body.Dead || !hand.torso || hand.body != body)
					{
						Haptic(h.node, 0.08f, 0.03f);
						return;
					}
					Transform transform = HandTransform(hand);
					if ((bool)transform && h.left)
					{
						float num = Vector3.Distance(me.position, transform.position);
						float num2 = splitPull / PullMul;
						float num3 = num - h.startSep;
						float amp = Mathf.Clamp01(num3 / num2) * 0.8f + 0.12f;
						Haptic(h.node, amp, 0.03f);
						Haptic(hand.node, amp, 0.03f);
						if (!(num3 < num2))
						{
							body.Split(-77, me, transform);
							Killed(body);
							hand.torso = false;
							hand.piece = true;
							h.torso = false;
							h.piece = true;
							Haptic(h.node, 1f, 0.3f);
							Haptic(hand.node, 1f, 0.3f);
						}
					}
				}
				else
				{
					if (h.part < 0)
					{
						return;
					}
					if (body.Dead)
					{
						h.piece = body.FistHolds(-77, h.left);
						return;
					}
					Haptic(h.node, Mathf.Clamp01(body.StretchOf(h.part) * 0.7f + 0.12f), 0.03f);
					if (body.ReadyToTear(h.part, PullMul))
					{
						int part = h.part;
						Rigidbody rigidbody = body.Rip(part);
						h.part = -1;
						h.piece = true;
						Hand[] array = hands;
						foreach (Hand hand2 in array)
						{
							Haptic(hand2.node, 1f, 0.3f);
						}
						if ((bool)rigidbody)
						{
							GrahamVRBtmCorpseSink.Sink(rigidbody.gameObject, goreLifetime);
						}
						if (part == 4 || LimbsGone(body) >= 3)
						{
							Killed(body);
						}
					}
				}
			}
		}

		private static int LimbsGone(GrahamVRBtmGoreBody gb)
		{
			GrahamVRGoreRagdoll rag = gb.Rag;
			return (Gone(rag.armL) ? 1 : 0) + (Gone(rag.armR) ? 1 : 0) + (Gone(rag.legL) ? 1 : 0) + (Gone(rag.legR) ? 1 : 0);
		}

		private static bool Gone(GrahamVRGoreRagdoll.Limb l)
		{
			if (l != null && !l.severed)
			{
				return !l.root;
			}
			return true;
		}

		private void Killed(GrahamVRBtmGoreBody gb)
		{
			if (!gb.Dead)
			{
				gb.Die(Vector3.zero);
			}
			if (!dead.Contains(gb))
			{
				dead.Add(gb);
			}
			GrahamVRBtmCorpseSink.Sink(gb.gameObject, goreLifetime);
			Slot[] array = slots;
			foreach (Slot slot in array)
			{
				if (slot != null && slot.body == gb)
				{
					slot.body = null;
					slot.respawnAt = Time.time + respawnDelay;
				}
			}
		}

		private void LetGo(Hand h)
		{
			if ((bool)h.body)
			{
				h.body.ReleaseFist(-77, h.left, Vector3.ClampMagnitude(h.velocity * throwBoost, maxThrowSpeed));
			}
			if (h.torso)
			{
				Hand hand = Other(h);
				if (hand.torso && hand.body == h.body)
				{
					hand.startSep = 0f;
					if (h.carry)
					{
						Carry(hand, HandTransform(hand));
					}
				}
			}
			h.body = null;
			h.torso = false;
			h.piece = false;
			h.part = -1;
			h.carry = false;
			if ((bool)h.grabber && !h.grabber.enabled)
			{
				h.grabber.enabled = true;
			}
		}

		private static void Haptic(XRNode node, float amp, float dur)
		{
			InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(node);
			if (deviceAtXRNode.isValid)
			{
				deviceAtXRNode.SendHapticImpulse(0u, amp, dur);
			}
		}

		private void OnDrawGizmosSelected()
		{
			Gizmos.color = new Color(1f, 0.2f, 0.2f, 0.6f);
			Bounds room = Room;
			Gizmos.DrawWireCube(room.center, room.size);
			Transform[] array = spots;
			foreach (Transform transform in array)
			{
				if ((bool)transform)
				{
					Gizmos.DrawWireSphere(transform.position + Vector3.up, 0.25f);
				}
			}
		}
	}
}
