using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using RootMotion.FinalIK;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(9000)]
	[RequireComponent(typeof(PhotonView))]
	public class GrahamVRBtmMonsterGrab : MonoBehaviourPun
	{
		private class Held
		{
			public int victim;

			public int monster;

			public int role;

			public bool left;

			public Vector3 headLocal;

			public float since;

			public float headHeight;

			public VRIK ik;

			public GrahamVRPMlocationFix floorFix;

			public bool floorFixWas;

			public float locoWas = 1f;

			public bool releasing;

			public float releaseT;

			public Vector3 lastDelta;

			public Quaternion rot0;

			public Quaternion rootRot0;

			public Quaternion yaw = Quaternion.identity;

			public Quaternion tilt = Quaternion.identity;

			public Vector3 head;

			public bool posed;
		}

		private class Pull
		{
			public int monster;

			public int victim;

			public int part;

			public bool left;

			public float rest;

			public float length;

			public float stretch;

			public bool sent;

			public bool creaked;

			public VRIK ik;

			public Transform legTarget;

			public bool gore;
		}

		private class Hand
		{
			public XRNode node;

			public bool left;

			public bool gripWas;

			public float gripStart = -10f;

			public int carry = -1;

			public Pull pull;

			public bool piece;

			public Vector3 lastPos;

			public Vector3 velocity;

			public GrahamVRGrabPhysics grabber;
		}

		private class Vanish
		{
			public GrahamVRNetworkPlayer p;

			public List<Renderer> hidden;

			public Vector3 at;

			public float until;
		}

		public float grabRadius = 0.3f;

		public float grabWindow = 0.35f;

		public float maxHold = 25f;

		public float maxThrowSpeed = 14f;

		public float throwBoost = 1.3f;

		public float hapticAmplitude = 0.6f;

		public float tearStretch = 0.45f;

		public float lethalStretch = 0.55f;

		public float releaseBlend = 0.35f;

		public const int Pelvis = 0;

		public const int Spine = 1;

		public const int Chest = 2;

		public const int HeadRole = 3;

		public const int UpperArmL = 4;

		public const int LowerArmL = 5;

		public const int UpperArmR = 6;

		public const int LowerArmR = 7;

		public const int ThighL = 8;

		public const int CalfL = 9;

		public const int ThighR = 10;

		public const int CalfR = 11;

		private readonly Dictionary<int, Held> held = new Dictionary<int, Held>();

		private readonly List<Held> letGo = new List<Held>();

		private readonly List<Pull> pulls = new List<Pull>();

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

		private readonly List<(Transform t, Vector3 pos, Quaternion rot)> moved = new List<(Transform t, Vector3 pos, Quaternion rot)>();

		private readonly List<(IKSolverVR.Leg leg, Transform target, float weight)> legsMoved = new List<(IKSolverVR.Leg leg, Transform target, float weight)>();

		private readonly List<(VRIK ik, GrahamVRNetworkPlayer p)> realign = new List<(VRIK ik, GrahamVRNetworkPlayer p)>();

		private readonly List<Vanish> vanished = new List<Vanish>();

		private GrahamVRBtmRoundManager gm;

		private float nextHandSearch;

		private float strayFreezeSince = -1f;

		public static GrahamVRBtmMonsterGrab Instance { get; private set; }

		public bool LocalIsCarried => BtmLocalFreeze.Active;

		private static float ReachMul
		{
			get
			{
				GrahamVRBtmMonsterCatalog.Monster m = GrahamVRBtmMonsterAvatars.LocalMonster;
				if (m == null)
				{
					return 1f;
				}
				return Mathf.Max(0.5f, m.reachMultiplier);
			}
		}

		private static float PullMul
		{
			get
			{
				GrahamVRBtmMonsterCatalog.Monster m = GrahamVRBtmMonsterAvatars.LocalMonster;
				if (m == null)
				{
					return 1f;
				}
				return Mathf.Max(0.5f, m.pullMultiplier);
			}
		}

		private void Awake()
		{
			Instance = this;
			gm = GetComponent<GrahamVRBtmRoundManager>();
			GrahamVRBtmDismember.Ripped += OnRipped;
			if (!GetComponent<BtmGrabEarly>())
			{
				gameObject.AddComponent<BtmGrabEarly>();
			}
			if (!GetComponent<BtmGrabLate>())
			{
				gameObject.AddComponent<BtmGrabLate>();
			}
		}

		private void OnDestroy()
		{
			GrahamVRBtmDismember.Ripped -= OnRipped;
		}

		private void OnEnable()
		{
			if (!gm)
			{
				gm = GetComponent<GrahamVRBtmRoundManager>();
			}
			if (gm)
			{
				gm.PlayerKilled += OnKilled;
				gm.RoundEnded += OnRoundOver;
				gm.RoundStarted += OnRoundStart;
			}
			GrahamVRForkliftSeat.Blocked = IsHeld;
		}

		private bool IsHeld(int actor)
		{
			return held.ContainsKey(actor);
		}

		private void OnDisable()
		{
			if (gm)
			{
				gm.PlayerKilled -= OnKilled;
				gm.RoundEnded -= OnRoundOver;
				gm.RoundStarted -= OnRoundStart;
			}
			if (GrahamVRForkliftSeat.Blocked == new System.Func<int, bool>(IsHeld))
			{
				GrahamVRForkliftSeat.Blocked = null;
			}
			ClearAll();
		}

		private void Update()
		{
			if (!gm || !PhotonNetwork.InRoom)
			{
				return;
			}
			bool notMonster = !gm.LocalIsMonster;
			FindGrabbers();
			for (int i = 0; i < hands.Length; i++)
			{
				Hand h = hands[i];
				Transform me = HandOf(GrahamVRBtmRoundManager.LocalActor, h.left);
				if (me)
				{
					if (Time.deltaTime > 0f)
					{
						h.velocity = Vector3.Lerp(h.velocity, (me.position - h.lastPos) / Time.deltaTime, 0.5f);
					}
					h.lastPos = me.position;
				}
				if (notMonster)
				{
					LetGoAll(h);
				}
				else
				{
					Tick(h, me);
				}
			}
			UpdateVanished();
			if (!BtmLocalFreeze.Active || held.ContainsKey(GrahamVRBtmRoundManager.LocalActor))
			{
				strayFreezeSince = -1f;
				return;
			}
			if (strayFreezeSince < 0f)
			{
				strayFreezeSince = Time.time;
			}
			else if (Time.time - strayFreezeSince > 1f)
			{
				BtmLocalFreeze.Release(Vector3.zero);
				strayFreezeSince = -1f;
			}
		}

		private void Tick(Hand h, Transform me)
		{
			float grip = GrahamVRPCInput.Grip(h.node);
			if (grip > 0.55f && !h.gripWas)
			{
				h.gripStart = Time.time;
			}
			if (h.carry >= 0)
			{
				if (held.TryGetValue(h.carry, out Held hd) && hd.monster == GrahamVRBtmRoundManager.LocalActor && hd.left == h.left)
				{
					if (grip <= 0.55f || Time.time - hd.since > maxHold)
					{
						Release(h);
					}
				}
				else
				{
					h.carry = -1;
					Busy(h);
				}
			}
			else if (h.pull != null)
			{
				if (grip > 0.55f)
				{
					PullFeel(h);
				}
				else
				{
					EndPull(h);
				}
			}
			else if (h.piece)
			{
				if (grip <= 0.55f)
				{
					h.piece = false;
					Busy(h);
					if (GrahamVRBtmDismember.Instance)
					{
						GrahamVRBtmDismember.Instance.DropPiece(h.left, Vector3.ClampMagnitude(h.velocity * throwBoost, maxThrowSpeed));
					}
				}
			}
			else if (grip > 0.55f && me && Time.time - h.gripStart < grabWindow && !(h.grabber && h.grabber.isGrabbing))
			{
				if (!TryPull(h, me))
				{
					TryGrab(h, me);
				}
			}
			h.gripWas = grip > 0.55f;
		}

		private static void Busy(Hand h)
		{
			if (h.grabber)
			{
				h.grabber.enabled = h.carry < 0 && h.pull == null && !h.piece;
			}
		}

		private void TryGrab(Hand h, Transform me)
		{
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			if (nm == null)
			{
				return;
			}
			float best = grabRadius * ReachMul;
			int[] survivors = gm.Round.survivors;
			int role = -1;
			int victim = -1;
			for (int i = 0; i < survivors.Length; i++)
			{
				int actor = survivors[i];
				if (held.ContainsKey(actor) || (GrahamVRBtmDismember.Instance && GrahamVRBtmDismember.Instance.Doomed(actor)))
				{
					continue;
				}
				GrahamVRNetworkPlayer p = nm.GetPlayerByActorId(actor);
				if (!p)
				{
					continue;
				}
				int r = NearestRole(p, me.position, out float d);
				if (GrahamVRForklift.IsDriver(actor))
				{
					d *= 0.45f;
				}
				if (r >= 0 && d < best)
				{
					best = d;
					role = r;
					victim = actor;
				}
			}
			if (victim < 0)
			{
				return;
			}
			GrahamVRNetworkPlayer target = nm.GetPlayerByActorId(victim);
			VRIK ik = GrahamVRBtmMonsterAvatars.FindActiveIk(target.transform);
			Transform bone = ik ? RoleBone(ik.references, role) : null;
			if (!target.Head)
			{
				return;
			}
			Vector3 headPos = target.Head.position;
			Vector3 grabPoint = bone ? bone.position : me.position;
			Vector3 headLocal = Quaternion.Inverse(me.rotation) * (headPos - grabPoint);
			Grabbed(victim, GrahamVRBtmRoundManager.LocalActor, h.left, role, headLocal, me.rotation);
			photonView.RPC("RPC_Grabbed", RpcTarget.Others, victim, GrahamVRBtmRoundManager.LocalActor, h.left, role, headLocal, me.rotation);
			Haptic(h.node, hapticAmplitude, 0.15f);
		}

		private void Release(Hand h)
		{
			int victim = h.carry;
			h.carry = -1;
			Busy(h);
			if (victim < 0)
			{
				return;
			}
			Vector3 velocity = h.velocity.magnitude >= 1.5f ? Vector3.ClampMagnitude(h.velocity * throwBoost, maxThrowSpeed) : Vector3.zero;
			Released(victim, GrahamVRBtmRoundManager.LocalActor, velocity);
			photonView.RPC("RPC_Released", RpcTarget.Others, victim, velocity);
		}

		private void LetGoAll(Hand h)
		{
			if (h.carry >= 0)
			{
				Release(h);
			}
			if (h.pull != null)
			{
				EndPull(h);
			}
			if (h.piece)
			{
				h.piece = false;
				Busy(h);
			}
		}

		private bool TryPull(Hand h, Transform me)
		{
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			if (nm == null)
			{
				return false;
			}
			if (held.Count == 0)
			{
				return false;
			}
			float best = grabRadius * ReachMul;
			int victim = -1;
			int part = -1;
			foreach (KeyValuePair<int, Held> kv in held)
			{
				Held hd = kv.Value;
				if (hd.releasing)
				{
					continue;
				}
				GrahamVRNetworkPlayer p = nm.GetPlayerByActorId(kv.Key);
				if (!p)
				{
					continue;
				}
				int pt = PartOfRole(NearestRole(p, me.position, out float d));
				if (pt < 0 || d >= best)
				{
					continue;
				}
				if (GrahamVRBtmDismember.Instance && GrahamVRBtmDismember.Instance.Has(kv.Key, pt))
				{
					continue;
				}
				if (hd.monster == GrahamVRBtmRoundManager.LocalActor && hd.left == h.left)
				{
					continue;
				}
				best = d;
				victim = kv.Key;
				part = pt;
			}
			if (victim < 0)
			{
				return false;
			}
			StartPull(victim, GrahamVRBtmRoundManager.LocalActor, h.left, part);
			photonView.RPC("RPC_Pull", RpcTarget.Others, victim, h.left, part);
			Haptic(h.node, hapticAmplitude, 0.12f);
			return true;
		}

		private void EndPull(Hand h)
		{
			Pull pl = h.pull;
			h.pull = null;
			Busy(h);
			if (pl == null)
			{
				return;
			}
			StopPull(pl.monster, pl.left);
			photonView.RPC("RPC_Unpull", RpcTarget.Others, h.left);
		}

		private void PullFeel(Hand h)
		{
			Pull pl = h.pull;
			if (!pulls.Contains(pl))
			{
				h.pull = null;
				Busy(h);
				return;
			}
			Haptic(h.node, Mathf.Clamp01(pl.stretch * 1.6f + 0.12f), 0.03f);
			if (pl.sent)
			{
				return;
			}
			if (pl.gore)
			{
				GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(pl.victim);
				if (!body || !body.ReadyToTear(pl.part, PullMul))
				{
					return;
				}
				pl.sent = true;
				foreach (Hand hand in hands)
				{
					Haptic(hand.node, 1f, 0.3f);
				}
				if (GrahamVRBtmDismember.Instance)
				{
					GrahamVRBtmDismember.Instance.RequestRip(pl.victim, pl.part, h.left ? 0 : 1);
				}
				return;
			}
			float need = (pl.part == 4 || pl.part == 5) ? lethalStretch : tearStretch;
			if (pl.stretch < need / PullMul)
			{
				return;
			}
			pl.sent = true;
			bool left = h.left;
			if (held.TryGetValue(pl.victim, out Held hd) && hd.monster == GrahamVRBtmRoundManager.LocalActor && PartOfRole(hd.role) == pl.part && pl.part != 5)
			{
				left = hd.left;
			}
			foreach (Hand hand in hands)
			{
				Haptic(hand.node, 1f, 0.3f);
			}
			if (GrahamVRBtmDismember.Instance)
			{
				GrahamVRBtmDismember.Instance.RequestRip(pl.victim, pl.part, left ? 0 : 1);
			}
		}

		private void FindGrabbers()
		{
			if (Time.unscaledTime < nextHandSearch && hands[0].grabber && hands[1].grabber)
			{
				return;
			}
			nextHandSearch = Time.unscaledTime + 1f;
			GrahamVRGrabPhysics[] all = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Include, FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics g in all)
			{
				if (!g.GetComponentInParent<GrahamVRNetworkPlayer>())
				{
					hands[g.eh != easyInputs.EasyHand.LeftHand ? 1 : 0].grabber = g;
				}
			}
		}

		[PunRPC]
		private void RPC_Grabbed(int victim, int monster, bool left, int role, Vector3 headLocal, Quaternion handRot, PhotonMessageInfo info)
		{
			if (info.Sender != null && info.Sender.ActorNumber == monster)
			{
				Grabbed(victim, monster, left, role, headLocal, handRot);
			}
		}

		private void Grabbed(int victim, int monster, bool left, int role, Vector3 headLocal, Quaternion handRot)
		{
			if (!gm || !gm.Round.active)
			{
				return;
			}
			if (System.Array.IndexOf(gm.Round.monsters, monster) < 0 || System.Array.IndexOf(gm.Round.survivors, victim) < 0)
			{
				return;
			}
			if (GrahamVRBtmDismember.Instance && GrahamVRBtmDismember.Instance.Doomed(victim))
			{
				return;
			}
			if (held.TryGetValue(victim, out Held old) && !old.releasing)
			{
				if (old.monster < monster)
				{
					return;
				}
				Unpin(old, false);
				held.Remove(victim);
				if (old.monster == GrahamVRBtmRoundManager.LocalActor && old.monster != monster)
				{
					Hand oh = hands[old.left ? 0 : 1];
					oh.carry = -1;
					Busy(oh);
				}
			}
			letGo.RemoveAll((Held x) => x.victim == victim);
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = nm != null ? nm.GetPlayerByActorId(victim) : null;
			if (!p || !p.Head)
			{
				return;
			}
			GrahamVRForkliftSeat.StandActor(victim);
			Held hd = new Held
			{
				victim = victim,
				monster = monster,
				left = left,
				role = role,
				headLocal = headLocal,
				since = Time.time,
				rot0 = handRot
			};
			hd.ik = GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform);
			if (hd.ik)
			{
				hd.rootRot0 = hd.ik.transform.rotation;
				hd.headHeight = Mathf.Max(0.4f, p.Head.position.y - hd.ik.transform.position.y);
				hd.floorFix = hd.ik.GetComponent<GrahamVRPMlocationFix>();
				if (hd.floorFix)
				{
					hd.floorFixWas = hd.floorFix.enabled;
					hd.floorFix.enabled = false;
				}
				hd.locoWas = hd.ik.solver.locomotion.weight;
				hd.ik.solver.locomotion.weight = 0f;
			}
			held[victim] = hd;
			if (GrahamVRBtmRoundManager.LocalActor == monster)
			{
				Hand mh = hands[left ? 0 : 1];
				mh.carry = victim;
				Busy(mh);
			}
			if (victim == GrahamVRBtmRoundManager.LocalActor)
			{
				BtmLocalFreeze.Freeze();
				Haptic(XRNode.LeftHand, 0.9f, 0.35f);
				Haptic(XRNode.RightHand, 0.9f, 0.35f);
			}
			if (GrahamVRGoreFX.A != null)
			{
				GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, p.Head.position, 0.5f, 0.08f, 14f);
			}
		}

		[PunRPC]
		private void RPC_Released(int victim, Vector3 velocity, PhotonMessageInfo info)
		{
			if (info.Sender != null)
			{
				Released(victim, info.Sender.ActorNumber, Vector3.ClampMagnitude(velocity, maxThrowSpeed));
			}
		}

		private void Released(int victim, int monster, Vector3 velocity)
		{
			if (held.TryGetValue(victim, out Held hd) && hd.monster == monster)
			{
				Drop(hd, velocity);
			}
		}

		private void Drop(Held hd, Vector3 velocity)
		{
			held.Remove(hd.victim);
			Unpin(hd, true);
			pulls.RemoveAll(delegate(Pull pl)
			{
				if (pl.victim == hd.victim)
				{
					ForgetPull(pl);
					return true;
				}
				return false;
			});
			if (hd.victim == GrahamVRBtmRoundManager.LocalActor)
			{
				BtmLocalFreeze.Release(velocity);
			}
			if (hd.monster == GrahamVRBtmRoundManager.LocalActor)
			{
				Hand h = hands[hd.left ? 0 : 1];
				if (h.carry == hd.victim)
				{
					h.carry = -1;
					Busy(h);
				}
			}
		}

		private void Unpin(Held hd, bool blend)
		{
			if (hd.ik)
			{
				if (hd.floorFix)
				{
					hd.floorFix.enabled = hd.floorFixWas;
				}
				Vector3 fwd = Vector3.ProjectOnPlane(hd.ik.transform.forward, Vector3.up);
				hd.ik.transform.rotation = fwd.sqrMagnitude > 0.0001f ? Quaternion.LookRotation(fwd, Vector3.up) : Quaternion.identity;
				hd.ik.solver.locomotion.weight = hd.locoWas;
				if (hd.ik.solver.initiated)
				{
					hd.ik.solver.Reset();
				}
				GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
				GrahamVRNetworkPlayer p = nm != null ? nm.GetPlayerByActorId(hd.victim) : null;
				if (p)
				{
					realign.Add((hd.ik, p));
				}
			}
			if (blend && hd.victim != GrahamVRBtmRoundManager.LocalActor && hd.lastDelta.sqrMagnitude > 0.0001f)
			{
				hd.releaseT = 0f;
				hd.releasing = true;
				letGo.Add(hd);
			}
		}

		[PunRPC]
		private void RPC_Pull(int victim, bool left, int part, PhotonMessageInfo info)
		{
			if (info.Sender != null)
			{
				StartPull(victim, info.Sender.ActorNumber, left, part);
			}
		}

		[PunRPC]
		private void RPC_Unpull(bool left, PhotonMessageInfo info)
		{
			if (info.Sender != null)
			{
				StopPull(info.Sender.ActorNumber, left);
			}
		}

		private void StartPull(int victim, int monster, bool left, int part)
		{
			if (!gm || !gm.Round.active)
			{
				return;
			}
			if (System.Array.IndexOf(gm.Round.monsters, monster) < 0 || !held.ContainsKey(victim))
			{
				return;
			}
			StopPull(monster, left);
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = nm != null ? nm.GetPlayerByActorId(victim) : null;
			Transform hand = HandOf(monster, left);
			VRIK ik = p ? GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform) : null;
			if (!ik || !hand)
			{
				return;
			}
			Pull pl = new Pull
			{
				ik = ik,
				monster = monster,
				victim = victim,
				part = part,
				left = left
			};
			Vector3 anchor = PullAnchor(pl, held[victim]);
			pl.length = Mathf.Max(0.15f, LimbLength(ik.references, part));
			// RECON: callee loc_2F8D260 unnamed; assumed Vector3.Distance(anchor, hand.position).
			pl.rest = Vector3.Distance(anchor, hand.position);
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(victim);
			if (part == 5 || !body)
			{
				if (part == 2 || part == 3)
				{
					pl.legTarget = new GameObject("BTM Pull Target").transform;
				}
			}
			else
			{
				pl.gore = true;
				body.Grip(monster, left, hand, part);
			}
			pulls.Add(pl);
			if (GrahamVRBtmRoundManager.LocalActor == monster)
			{
				Hand h = hands[left ? 0 : 1];
				h.pull = pl;
				Busy(h);
			}
		}

		private void StopPull(int monster, bool left)
		{
			for (int i = pulls.Count - 1; i >= 0; i--)
			{
				if (pulls[i].monster == monster && pulls[i].left == left)
				{
					ForgetPull(pulls[i]);
					pulls.RemoveAt(i);
				}
			}
		}

		private static void ForgetPull(Pull pl, bool keepFist = false)
		{
			if (pl.legTarget)
			{
				Object.Destroy(pl.legTarget.gameObject);
			}
			if (pl.gore && !keepFist)
			{
				GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(pl.victim);
				if (body)
				{
					body.ReleaseFist(pl.monster, pl.left, Vector3.zero, false);
				}
			}
		}

		private void OnRipped(int victim, int part, bool dead, int hand, int killer)
		{
			for (int i = pulls.Count - 1; i >= 0; i--)
			{
				Pull pl = pulls[i];
				if (pl.victim != victim || (part != 5 && pl.part != part))
				{
					continue;
				}
				if (pl.monster == GrahamVRBtmRoundManager.LocalActor)
				{
					Hand h = hands[pl.left ? 0 : 1];
					if (h.pull == pl)
					{
						h.pull = null;
						Busy(h);
					}
				}
				ForgetPull(pl, pl.part == part);
				pulls.RemoveAt(i);
			}
			if (hand >= 0 && GrahamVRBtmRoundManager.LocalActor == killer)
			{
				hands[hand].piece = true;
				Busy(hands[hand]);
			}
			if (part == 5 && GrahamVRBtmRoundManager.LocalActor == killer)
			{
				for (int j = 0; j < hands.Length; j++)
				{
					hands[j].piece = true;
					Busy(hands[j]);
				}
			}
			if (!dead && held.TryGetValue(victim, out Held hd) && part != 5 && PartOfRole(hd.role) == part)
			{
				Drop(hd, Vector3.zero);
			}
		}

		private void LateUpdate()
		{
			if (held.Count == 0 && letGo.Count == 0)
			{
				return;
			}
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			if (!gm)
			{
				return;
			}
			bool active = gm.Round.active;
			int[] monsters = gm.Round.monsters;
			int[] survivors = gm.Round.survivors;
			foreach (Held hd in new List<Held>(held.Values))
			{
				GrahamVRNetworkPlayer p = nm != null ? nm.GetPlayerByActorId(hd.victim) : null;
				Transform hand = HandOf(hd.monster, hd.left);
				bool valid = active && System.Array.IndexOf(survivors, hd.victim) >= 0 && System.Array.IndexOf(monsters, hd.monster) >= 0;
				if (!p || !p.Head || !valid || !hand)
				{
					Drop(hd, Vector3.zero);
					continue;
				}
				Vector3 head = hand.position + hand.rotation * hd.headLocal;
				// RECON: turn/tilt products were inlined; operand order inferred from evaluation order (rotation, then Inverse).
				Quaternion turn = hand.rotation * Quaternion.Inverse(hd.rot0);
				if (hd.victim == GrahamVRBtmRoundManager.LocalActor)
				{
					BtmLocalFreeze.MoveEyesTo(head);
				}
				hd.lastDelta = head - p.Head.position;
				Vector3 fwd = Vector3.ProjectOnPlane(turn * Vector3.forward, Vector3.up);
				if (fwd.sqrMagnitude > 0.03f)
				{
					hd.yaw = Quaternion.LookRotation(fwd.normalized, Vector3.up);
				}
				hd.tilt = Quaternion.Inverse(hd.yaw) * turn;
				hd.head = head;
				hd.posed = true;
				Pose(p, head, hd.yaw);
				if (hd.ik)
				{
					Hang(hd, head, hd.yaw);
				}
			}
			for (int i = letGo.Count - 1; i >= 0; i--)
			{
				Held hd2 = letGo[i];
				GrahamVRNetworkPlayer p2 = nm != null ? nm.GetPlayerByActorId(hd2.victim) : null;
				hd2.releaseT += Time.deltaTime / Mathf.Max(0.05f, releaseBlend);
				if (p2 && hd2.releaseT < 1f)
				{
					Shift(p2, (1f - Mathf.SmoothStep(0f, 1f, hd2.releaseT)) * hd2.lastDelta);
				}
				else
				{
					letGo.RemoveAt(i);
				}
			}
			foreach (Pull pl in pulls)
			{
				if (!held.TryGetValue(pl.victim, out Held hd3))
				{
					continue;
				}
				GrahamVRNetworkPlayer p3 = nm != null ? nm.GetPlayerByActorId(pl.victim) : null;
				Transform hand3 = HandOf(pl.monster, pl.left);
				if (!p3 || !hand3 || !pl.ik)
				{
					continue;
				}
				if (pl.gore)
				{
					GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(pl.victim);
					pl.stretch = body ? body.StretchOf(pl.part) : 0f;
					continue;
				}
				Vector3 anchor = PullAnchor(pl, hd3);
				float over = Vector3.Distance(anchor, hand3.position) - pl.rest;
				if (over < 0f)
				{
					over = 0f;
				}
				pl.stretch = over / pl.length;
				if (!pl.creaked && pl.stretch > 0.2f)
				{
					pl.creaked = true;
					if (GrahamVRGoreFX.A != null)
					{
						GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, hand3.position, 0.6f, 0.08f, 14f);
					}
				}
				switch (pl.part)
				{
				case 0:
					Move(p3.LeftHand, BeforeTilt(hd3, hand3.position));
					break;
				case 1:
					Move(p3.RightHand, BeforeTilt(hd3, hand3.position));
					break;
				case 2:
					PullLeg(pl.ik.solver.leftLeg, pl, hand3, hd3);
					break;
				case 3:
					PullLeg(pl.ik.solver.rightLeg, pl, hand3, hd3);
					break;
				}
			}
		}

		private static Vector3 BeforeTilt(Held hd, Vector3 world)
		{
			if (!hd.posed)
			{
				return world;
			}
			return hd.head + Quaternion.Inverse(hd.tilt) * (world - hd.head);
		}

		internal void PostIk()
		{
			foreach (Held hd in held.Values)
			{
				if (!hd.posed || !hd.ik)
				{
					continue;
				}
				hd.posed = false;
				Transform root = hd.ik.transform;
				root.SetPositionAndRotation(hd.head + hd.tilt * (root.position - hd.head), hd.tilt * root.rotation);
			}
		}

		internal void Unshift()
		{
			for (int i = moved.Count - 1; i >= 0; i--)
			{
				if (moved[i].t)
				{
					moved[i].t.SetPositionAndRotation(moved[i].pos, moved[i].rot);
				}
			}
			moved.Clear();
			for (int j = legsMoved.Count - 1; j >= 0; j--)
			{
				(IKSolverVR.Leg leg, Transform target, float weight) entry = legsMoved[j];
				entry.leg.target = entry.target;
				entry.leg.positionWeight = entry.weight;
			}
			legsMoved.Clear();
			foreach ((VRIK ik, GrahamVRNetworkPlayer p) in realign)
			{
				if (!ik || !p || !p.Head)
				{
					continue;
				}
				int actor = p.photonView ? p.photonView.OwnerActorNr : -1;
				if (held.ContainsKey(actor))
				{
					continue;
				}
				Vector3 fwd = Vector3.ProjectOnPlane(p.Head.forward, Vector3.up);
				if (fwd.sqrMagnitude < 0.0001f)
				{
					fwd = Vector3.ProjectOnPlane(p.Head.up, Vector3.up);
				}
				if (fwd.sqrMagnitude < 0.0001f)
				{
					continue;
				}
				float y = ik.transform.position.y;
				float x = p.Head.position.x;
				float z = p.Head.position.z;
				ik.transform.SetPositionAndRotation(new Vector3(x, y, z), Quaternion.LookRotation(fwd.normalized, Vector3.up));
				if (ik.solver.initiated)
				{
					ik.solver.Reset();
				}
			}
			realign.Clear();
		}

		private void Shift(GrahamVRNetworkPlayer p, Vector3 delta)
		{
			Move(p.Head, p.Head.position + delta);
			if (p.LeftHand)
			{
				Move(p.LeftHand, p.LeftHand.position + delta);
			}
			if (p.RightHand)
			{
				Move(p.RightHand, p.RightHand.position + delta);
			}
		}

		private void Move(Transform t, Vector3 to)
		{
			if (t)
			{
				moved.Add((t, t.position, t.rotation));
				t.position = to;
			}
		}

		private void MoveRot(Transform t, Vector3 to, Quaternion rot)
		{
			if (t)
			{
				moved.Add((t, t.position, t.rotation));
				t.SetPositionAndRotation(to, rot);
			}
		}

		private void Pose(GrahamVRNetworkPlayer p, Vector3 head, Quaternion turn)
		{
			Vector3 headWas = p.Head.position;
			if (p.LeftHand)
			{
				Vector3 to = head + turn * (p.LeftHand.position - headWas);
				MoveRot(p.LeftHand, to, turn * p.LeftHand.rotation);
			}
			if (p.RightHand)
			{
				Vector3 to2 = head + turn * (p.RightHand.position - headWas);
				MoveRot(p.RightHand, to2, turn * p.RightHand.rotation);
			}
			MoveRot(p.Head, head, turn * p.Head.rotation);
		}

		private static void Hang(Held hd, Vector3 head, Quaternion turn)
		{
			Transform root = hd.ik.transform;
			Vector3 fwd = Vector3.ProjectOnPlane(hd.rootRot0 * Vector3.forward, Vector3.up);
			Quaternion rot = fwd.sqrMagnitude > 0.0001f ? Quaternion.LookRotation(fwd.normalized, Vector3.up) : Quaternion.identity;
			root.SetPositionAndRotation(head - Vector3.up * hd.headHeight, turn * rot);
		}

		private void PullLeg(IKSolverVR.Leg leg, Pull pl, Transform hand, Held hd)
		{
			if (pl.legTarget)
			{
				legsMoved.Add((leg, leg.target, leg.positionWeight));
				Transform target = pl.legTarget;
				target.SetPositionAndRotation(BeforeTilt(hd, hand.position), Quaternion.Inverse(hd.tilt) * hand.rotation);
				leg.target = pl.legTarget;
				leg.positionWeight = 1f;
			}
		}

		private static Vector3 PullAnchor(Pull pl, Held hd)
		{
			VRIK.References r = pl.ik.references;
			switch (pl.part)
			{
			case 0:
				return (r.leftUpperArm ? r.leftUpperArm : r.chest).position;
			case 1:
				return (r.rightUpperArm ? r.rightUpperArm : r.chest).position;
			case 2:
				return (r.leftThigh ? r.leftThigh : r.pelvis).position;
			case 3:
				return (r.rightThigh ? r.rightThigh : r.pelvis).position;
			case 4:
				return (r.chest ? r.chest : r.spine).position;
			default:
			{
				Transform hand = HandOf(hd.monster, hd.left);
				if (!hand)
				{
					hand = r.chest;
				}
				return hand.position;
			}
			}
		}

		private static float LimbLength(VRIK.References rf, int part)
		{
			switch (part)
			{
			case 0:
				return D(rf.leftUpperArm, rf.leftForearm) + D(rf.leftForearm, rf.leftHand);
			case 1:
				return D(rf.rightUpperArm, rf.rightForearm) + D(rf.rightForearm, rf.rightHand);
			case 2:
				return D(rf.leftThigh, rf.leftCalf) + D(rf.leftCalf, rf.leftFoot);
			case 3:
				return D(rf.rightThigh, rf.rightCalf) + D(rf.rightCalf, rf.rightFoot);
			case 4:
				return D(rf.chest, rf.head);
			default:
				return D(rf.pelvis, rf.head);
			}
			static float D(Transform a, Transform b)
			{
				if (!a || !b)
				{
					return 0.4f;
				}
				return Vector3.Distance(a.position, b.position);
			}
		}

		private void OnKilled(int victim, int killer)
		{
			if (held.TryGetValue(victim, out Held hd))
			{
				Drop(hd, Vector3.zero);
			}
			letGo.RemoveAll((Held x) => x.victim == victim);
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = nm != null ? nm.GetPlayerByActorId(victim) : null;
			Vanish v = new Vanish
			{
				p = p,
				hidden = new List<Renderer>()
			};
			v.at = (p && p.Head) ? p.Head.position : Vector3.zero;
			v.until = Time.time + 6f;
			HideAvatar(p, v.hidden);
			if (p)
			{
				vanished.Add(v);
			}
		}

		public static void HideAvatar(GrahamVRNetworkPlayer p, List<Renderer> into)
		{
			if (!p)
			{
				return;
			}
			Renderer[] renderers = p.GetComponentsInChildren<Renderer>();
			foreach (Renderer r in renderers)
			{
				if (r.enabled)
				{
					r.enabled = false;
					into.Add(r);
				}
			}
		}

		private void UpdateVanished()
		{
			for (int i = vanished.Count - 1; i >= 0; i--)
			{
				Vanish v = vanished[i];
				bool movedAway = v.p && v.p.Head && (v.p.Head.position - v.at).sqrMagnitude > 16f;
				if (movedAway || !v.p || Time.time > v.until)
				{
					foreach (Renderer r in v.hidden)
					{
						if (r)
						{
							r.enabled = true;
						}
					}
					vanished.RemoveAt(i);
				}
			}
		}

		private void OnRoundStart(int[] s, int[] m, string map)
		{
			ClearAll();
		}

		private void OnRoundOver(string winner)
		{
			ClearAll();
		}

		private void ClearAll()
		{
			foreach (Held hd in new List<Held>(held.Values))
			{
				Drop(hd, Vector3.zero);
			}
			held.Clear();
			letGo.Clear();
			foreach (Pull pl in pulls)
			{
				ForgetPull(pl);
			}
			pulls.Clear();
			for (int i = 0; i < hands.Length; i++)
			{
				Hand h = hands[i];
				h.carry = -1;
				h.pull = null;
				h.piece = false;
				Busy(h);
			}
			Unshift();
			foreach (Vanish v in vanished)
			{
				foreach (Renderer r in v.hidden)
				{
					if (r)
					{
						r.enabled = true;
					}
				}
			}
			vanished.Clear();
			BtmLocalFreeze.Release(Vector3.zero);
		}

		public static Transform HandOf(int actor, bool left)
		{
			GrahamVRNetworkManager nm = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = nm != null ? nm.GetPlayerByActorId(actor) : null;
			if (!p)
			{
				return null;
			}
			return left ? p.LeftHand : p.RightHand;
		}

		private static Transform RoleBone(VRIK.References r, int role)
		{
			switch (role)
			{
			case 0:
				return r.pelvis;
			case 1:
				return r.spine ? r.spine : r.pelvis;
			case 2:
				return r.chest ? r.chest : r.spine;
			case 3:
				return r.head;
			case 4:
				return r.leftUpperArm;
			case 5:
				return r.leftForearm;
			case 6:
				return r.rightUpperArm;
			case 7:
				return r.rightForearm;
			case 8:
				return r.leftThigh;
			case 9:
				return r.leftCalf;
			case 10:
				return r.rightThigh;
			case 11:
				return r.rightCalf;
			default:
				return r.chest;
			}
		}

		public static int PartOfRole(int role)
		{
			switch (role)
			{
			case 0:
			case 1:
			case 2:
				return 5;
			case 3:
				return 4;
			case 4:
			case 5:
				return 0;
			case 6:
			case 7:
				return 1;
			case 8:
			case 9:
				return 2;
			case 10:
			case 11:
				return 3;
			default:
				return -1;
			}
		}

		public static int NearestRole(GrahamVRNetworkPlayer p, Vector3 at, out float dist)
		{
			dist = float.MaxValue;
			VRIK ik = p ? GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform) : null;
			if (!ik)
			{
				return -1;
			}
			VRIK.References r = ik.references;
			float scale = Mathf.Max(0.3f, p.transform.lossyScale.y);
			Vector3 up = ik.transform.up;
			(Transform a, Transform b, Vector3 off, float radius, int role)[] parts = new(Transform, Transform, Vector3, float, int)[19]
			{
				(r.pelvis, r.spine ? r.spine : r.chest, Vector3.zero, 0.16f, 0),
				(r.spine, r.chest, Vector3.zero, 0.16f, 1),
				(r.chest, r.neck ? r.neck : r.head, Vector3.zero, 0.15f, 2),
				(r.neck, r.head, Vector3.zero, 0.07f, 3),
				(r.head, null, up * 0.22f, 0.13f, 3),
				(r.leftShoulder, r.leftUpperArm, Vector3.zero, 0.07f, 4),
				(r.leftUpperArm, r.leftForearm, Vector3.zero, 0.07f, 4),
				(r.leftForearm, r.leftHand, Vector3.zero, 0.06f, 5),
				(r.leftHand, null, Vector3.zero, 0.07f, 5),
				(r.rightShoulder, r.rightUpperArm, Vector3.zero, 0.07f, 6),
				(r.rightUpperArm, r.rightForearm, Vector3.zero, 0.07f, 6),
				(r.rightForearm, r.rightHand, Vector3.zero, 0.06f, 7),
				(r.rightHand, null, Vector3.zero, 0.07f, 7),
				(r.leftThigh, r.leftCalf, Vector3.zero, 0.09f, 8),
				(r.leftCalf, r.leftFoot, Vector3.zero, 0.07f, 9),
				(r.leftFoot, null, Vector3.zero, 0.07f, 9),
				(r.rightThigh, r.rightCalf, Vector3.zero, 0.09f, 10),
				(r.rightCalf, r.rightFoot, Vector3.zero, 0.07f, 11),
				(r.rightFoot, null, Vector3.zero, 0.07f, 11)
			};
			int best = -1;
			for (int i = 0; i < parts.Length; i++)
			{
				(Transform a, Transform b, Vector3 off, float radius, int role) part = parts[i];
				if (!part.a || part.a.lossyScale.sqrMagnitude < 1E-06f)
				{
					continue;
				}
				Vector3 pa = part.a.position;
				Vector3 pb = (part.b && part.b.lossyScale.sqrMagnitude > 1E-06f) ? part.b.position : (pa + part.off * scale);
				float d = DistToSegment(at, pa, pb) - scale * part.radius;
				if (d < 0f)
				{
					d = 0f;
				}
				if (d < dist)
				{
					best = part.role;
					dist = d;
				}
			}
			return best;
		}

		private static float DistToSegment(Vector3 p, Vector3 a, Vector3 b)
		{
			Vector3 ab = b - a;
			float len2 = ab.sqrMagnitude;
			float t = 0f;
			if (len2 > 1E-08f)
			{
				t = Mathf.Clamp01(Vector3.Dot(p - a, ab) / len2);
			}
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
	}
}
