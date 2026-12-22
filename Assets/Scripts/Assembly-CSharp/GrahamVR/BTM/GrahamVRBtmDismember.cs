using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using GrahamVR.Company;
using GrahamVR.Networking;
using Photon.Pun;
using RootMotion.FinalIK;
using UnityEngine;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(32000)]
	[RequireComponent(typeof(PhotonView))]
	public class GrahamVRBtmDismember : MonoBehaviourPun
	{
		private class Piece
		{
			public GameObject owner;

			public Rigidbody limb;

			public int victim;

			public int part;

			public int killer;

			public bool left;

			public bool held;

			public float until;

			public Quaternion rotInHand;

			public Vector3 posInHand;

			public bool rotSet;

			public bool authority;

			public bool following;

			public Vector3 netPos;

			public Quaternion netRot;

			public float sendUntil;

			public float nextSend;

			public GrahamVRBtmGoreBody body;

			public bool fist;
		}

		private class Regrow
		{
			public int actor;

			public int part;

			public float start;

			public float seconds;

			public float nextDrip;

			public bool fleshSound;

			public readonly List<(Transform t, Vector3 scale)> wounds = new List<(Transform t, Vector3 scale)>();

			public readonly List<Transform> segs = new List<Transform>();

			public Vector3 tip;

			public float socket = -1f;

			public readonly List<KeyValuePair<Renderer, Renderer>> skins = new List<KeyValuePair<Renderer, Renderer>>();

			public float nextCover;
		}

		public const int ArmL = 0;

		public const int ArmR = 1;

		public const int LegL = 2;

		public const int LegR = 3;

		public const int Head = 4;

		public const int Split = 5;

		public static readonly string[] PartNames = new string[6] { "left arm", "right arm", "left leg", "right leg", "head", "torso" };

		public int lethalDamage = 3;

		private readonly Dictionary<int, int> torn = new Dictionary<int, int>();

		private GrahamVRBtmRoundManager gm;

		private static readonly string[][] BoneNames = new string[5][]
		{
			new string[5] { "uparm.L", "upperarm.L", "UpperArm.L", "LeftArm", "mixamorig:LeftArm" },
			new string[5] { "uparm.R", "upperarm.R", "UpperArm.R", "RightArm", "mixamorig:RightArm" },
			new string[5] { "thigh.L", "Thigh.L", "upperleg.L", "LeftUpLeg", "mixamorig:LeftUpLeg" },
			new string[5] { "thigh.R", "Thigh.R", "upperleg.R", "RightUpLeg", "mixamorig:RightUpLeg" },
			new string[4] { "Bone.004", "neck", "Neck", "mixamorig:Neck" }
		};

		private readonly HashSet<(int, int)> stumped = new HashSet<(int, int)>();

		private readonly HashSet<int> doomed = new HashSet<int>();

		private readonly Dictionary<int, int> confirmed = new Dictionary<int, int>();

		private static readonly Dictionary<Transform, Vector3> realScale = new Dictionary<Transform, Vector3>();

		public int maxPieces = 8;

		public float pieceLifetime = 30f;

		private readonly List<Piece> pieces = new List<Piece>();

		private readonly List<(int actor, int part, GameObject go)> stumps = new List<(int actor, int part, GameObject go)>();

		private GameObject gorePrefab;

		private float nextWear;

		private static readonly Dictionary<Transform, List<Transform>[]> boneCache = new Dictionary<Transform, List<Transform>[]>();

		private bool noSplash;

		private readonly List<Regrow> regrows = new List<Regrow>();

		private const float BoneShare = 0.38f;

		private const float GrowEnd = 0.7f;

		private const float HealStart = 0.72f;

		private static Material healMat;

		private static Material healBoneMat;

		private MaterialPropertyBlock healBlock;

		private static readonly int RegrowA = Shader.PropertyToID("_RegrowA");

		private static readonly int RegrowM = Shader.PropertyToID("_RegrowM");

		private static readonly int RegrowB = Shader.PropertyToID("_RegrowB");

		private static readonly int RegrowHeal = Shader.PropertyToID("_RegrowHeal");

		private static readonly int RegrowDense = Shader.PropertyToID("_RegrowDense");

		private static readonly int BoneGrown = Shader.PropertyToID("_BoneGrown");

		private static Mesh boneMesh;

		private MaterialPropertyBlock boneBlock;

		private Regrow poseG;

		private int poseN;

		private float poseGrown;

		private static readonly float[] FingerAcross = new float[5] { 0.21f, 0.12f, 0.03f, -0.07f, -0.16f };

		private static readonly float[] FingerFan = new float[5] { 40f, 9f, 2f, -6f, -15f };

		private static readonly float[][] FingerBones = new float[5][]
		{
			new float[3] { 0.2f, 0.16f, 0.12f },
			new float[4] { 0.33f, 0.2f, 0.12f, 0.09f },
			new float[4] { 0.32f, 0.22f, 0.14f, 0.09f },
			new float[4] { 0.29f, 0.2f, 0.13f, 0.09f },
			new float[4] { 0.26f, 0.15f, 0.09f, 0.08f }
		};

		private static readonly float[] ToeAcross = new float[5] { 0.13f, 0.065f, 0f, -0.065f, -0.13f };

		private static readonly float[] ToeFan = new float[5] { 5f, 2.5f, 0f, -4f, -8f };

		private static readonly float[][] ToeBones = new float[5][]
		{
			new float[3] { 0.34f, 0.15f, 0.11f },
			new float[4] { 0.36f, 0.1f, 0.07f, 0.05f },
			new float[4] { 0.35f, 0.1f, 0.07f, 0.05f },
			new float[4] { 0.33f, 0.09f, 0.06f, 0.05f },
			new float[4] { 0.31f, 0.08f, 0.055f, 0.045f }
		};

		public static GrahamVRBtmDismember Instance { get; private set; }

		public static event Action<int, int, bool, int, int> Ripped;

		public static event Action<int, int> Regrown;

		private void Awake()
		{
			Instance = this;
			gm = GetComponent<GrahamVRBtmRoundManager>();
		}

		private void OnEnable()
		{
			if (gm)
			{
				gm.PlayerKilled += OnKilled;
				gm.RoundEnded += OnRoundEnded;
				gm.RoundStarted += OnRoundStarted;
			}
		}

		private void OnDisable()
		{
			if (gm)
			{
				gm.PlayerKilled -= OnKilled;
				gm.RoundEnded -= OnRoundEnded;
				gm.RoundStarted -= OnRoundStarted;
			}
		}

		public int MaskOf(int actor)
		{
			if (torn.TryGetValue(actor, out var value))
			{
				return value;
			}
			return 0;
		}

		public bool Has(int actor, int part)
		{
			return ((MaskOf(actor) >> part) & 1) != 0;
		}

		public static bool IsLethal(int part)
		{
			if (part != 4)
			{
				return part == 5;
			}
			return true;
		}

		public int DamageOf(int actor)
		{
			int mask = MaskOf(actor);
			int n = 0;
			for (int i = 0; i < 4; i++)
			{
				if (((mask >> i) & 1) != 0)
				{
					n++;
				}
			}
			return n;
		}

		public void RequestRip(int victim, int part, int hand = -1)
		{
			if (gm && gm.Round.active && gm.LocalIsMonster && ((MaskOf(victim) >> part) & 1) == 0)
			{
				base.photonView.RPC("RPC_RequestRip", RpcTarget.MasterClient, victim, part, hand);
			}
		}

		[PunRPC]
		private void RPC_RequestRip(int victim, int part, int hand, PhotonMessageInfo info)
		{
			if (!PhotonNetwork.IsMasterClient || (uint)part > 5u || info.Sender == null || !gm.Round.active)
			{
				return;
			}
			int actorNumber = info.Sender.ActorNumber;
			int[] survivors = gm.Round.survivors;
			if (Array.IndexOf(gm.Round.monsters, actorNumber) < 0 || Array.IndexOf(survivors, victim) < 0 || (ConfirmedMask(victim) & (1 << part)) != 0)
			{
				return;
			}
			int mask = ConfirmedMask(victim) | (1 << part);
			bool dead;
			if (IsLethal(part))
			{
				dead = true;
			}
			else
			{
				int n = 0;
				for (int i = 0; i < 4; i++)
				{
					if (((mask >> i) & 1) != 0)
					{
						n++;
					}
				}
				dead = n >= lethalDamage;
			}
			base.photonView.RPC("RPC_Ripped", RpcTarget.All, victim, part, actorNumber, dead, hand);
			if (dead)
			{
				gm.MasterKill(victim, actorNumber);
			}
		}

		public void RequestBlastWound(int part)
		{
			int localActor = GrahamVRBtmRoundManager.LocalActor;
			if (gm && gm.Round.active && gm.LocalIsSurvivor && ((MaskOf(localActor) >> part) & 1) == 0)
			{
				base.photonView.RPC("RPC_RequestBlast", RpcTarget.MasterClient, part);
			}
		}

		[PunRPC]
		private void RPC_RequestBlast(int part, PhotonMessageInfo info)
		{
			if (!PhotonNetwork.IsMasterClient || (uint)part > 5u || info.Sender == null || !gm.Round.active)
			{
				return;
			}
			int actorNumber = info.Sender.ActorNumber;
			if (Array.IndexOf(gm.Round.survivors, actorNumber) < 0 || (ConfirmedMask(actorNumber) & (1 << part)) != 0)
			{
				return;
			}
			int mask = ConfirmedMask(actorNumber) | (1 << part);
			bool dead;
			if (IsLethal(part))
			{
				dead = true;
			}
			else
			{
				int n = 0;
				for (int i = 0; i < 4; i++)
				{
					if (((mask >> i) & 1) != 0)
					{
						n++;
					}
				}
				dead = n >= lethalDamage;
			}
			base.photonView.RPC("RPC_Ripped", RpcTarget.All, actorNumber, part, -1, dead, -1);
			if (dead)
			{
				gm.MasterKill(actorNumber, -1);
			}
		}

		[PunRPC]
		private void RPC_Ripped(int victim, int part, int killer, bool dead, int hand, PhotonMessageInfo info)
		{
			if (info.Sender != null && !info.Sender.IsMasterClient)
			{
				return;
			}
			if (dead)
			{
				doomed.Add(victim);
			}
			Effects(victim, part, killer, hand, dead);
			torn[victim] = MaskOf(victim) | (1 << part);
			confirmed[victim] = ConfirmedMask(victim) | (1 << part);
			// RECON: the try range is not certain; the binary's catch (Exception) -> Debug.LogException may also cover the lines above.
			try
			{
				GrahamVRBtmDismember.Ripped?.Invoke(victim, part, dead, hand, killer);
			}
			catch (Exception exception)
			{
				UnityEngine.Debug.LogException(exception);
			}
			if (GrahamVRBtmRoundManager.LocalActor == victim)
			{
				OnLocalLimbLost(part);
			}
		}

		private void Effects(int victim, int part, int killer, int hand, bool dead)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = null;
			if (manager != null)
			{
				p = manager.GetPlayerByActorId(victim);
			}
			if (!p)
			{
				return;
			}
			VRIK ik = GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform);
			Transform root = ((ik && ik.references.pelvis) ? ik.references.pelvis : (p.Body ? p.Body : p.transform));
			Transform bone = root;
			if (part != 5)
			{
				bone = VisibleBone(p.transform, ik, part);
			}
			Transform at = (bone ? bone : root);
			Vector3 dir = at.position - root.position;
			if (part == 4 || dir.sqrMagnitude < 0.0001f)
			{
				dir = Vector3.up + ((dir.sqrMagnitude > 0.0001f) ? (dir.normalized * 0.3f) : Vector3.zero);
			}
			dir = dir.normalized;
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(victim);
			if (!body && !noSplash)
			{
				GrahamVRBtmBloodSplash.Splash(at.position, killer, victim, dead, hand == 0 || part == 5, hand == 1 || part == 5);
			}
			if (!body)
			{
				if (part == 5)
				{
					if (GrahamVRGoreFX.A != null)
					{
						GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.tear, at.position);
						GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, at.position);
					}
					GrahamVRGoreFX.Burst(at.position, dir, 140, 1.4f);
					GrahamVRGoreFX.Meat(at.position, dir, 4, null);
				}
				else if (!SpawnPiece(p, ik, part, at, dir, killer, hand))
				{
					GrahamVRGoreFX.Burst(at.position, dir, 110, 1.4f);
					Transform stump = new GameObject("BTM Stump").transform;
					stump.SetParent(at.parent ? at.parent : root, worldPositionStays: false);
					stump.SetPositionAndRotation(at.position, Quaternion.LookRotation(dir));
					stumps.Add((victim, part, stump.gameObject));
					GrahamVRGoreFX.Spurt(stump, 18f, 1.5f);
					GrahamVRGoreFX.Wound3D(stump, p.transform.lossyScale.y * 0.07f, part != 4);
				}
				return;
			}
			if (part == 5)
			{
				body.Split(killer, GrahamVRBtmMonsterGrab.HandOf(killer, left: true), GrahamVRBtmMonsterGrab.HandOf(killer, left: false));
				return;
			}
			Rigidbody limb = body.Rip(part);
			if (limb)
			{
				bool fist = (hand | killer) >= 0 && body.HasFist(killer, hand == 0);
				Piece piece = new Piece();
				piece.owner = limb.gameObject;
				piece.limb = limb;
				piece.victim = victim;
				piece.part = part;
				piece.killer = killer;
				piece.left = hand == 0;
				piece.until = Time.time + pieceLifetime;
				piece.authority = killer >= 0 && GrahamVRBtmRoundManager.LocalActor == killer;
				piece.body = body;
				piece.fist = fist;
				if (!fist)
				{
					piece.sendUntil = Time.time + 6f;
				}
				pieces.Add(piece);
				while (pieces.Count > maxPieces)
				{
					SinkPiece(0);
				}
			}
		}

		private static Transform VisibleBone(Transform root, VRIK ik, int part)
		{
			if (ik)
			{
				foreach (Transform t in Bones(root, part))
				{
					if (t && t.IsChildOf(ik.transform))
					{
						return t;
					}
				}
			}
			return Bone(root, part);
		}

		public bool Doomed(int actor)
		{
			return doomed.Contains(actor);
		}

		private int ConfirmedMask(int actor)
		{
			if (confirmed.TryGetValue(actor, out var value))
			{
				return value;
			}
			return 0;
		}

		public void AddStumps(int victim)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = null;
			if (manager != null)
			{
				p = manager.GetPlayerByActorId(victim);
			}
			if (!p)
			{
				return;
			}
			VRIK ik = GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform);
			Transform root = ((ik && ik.references.pelvis) ? ik.references.pelvis : p.transform);
			for (int part = 0; part < 4; part++)
			{
				if (((MaskOf(victim) >> part) & 1) == 0 || stumped.Contains((victim, part)))
				{
					continue;
				}
				Transform bone = VisibleBone(p.transform, ik, part);
				if (bone)
				{
					stumped.Add((victim, part));
					Transform parent = (bone.parent ? bone.parent : root);
					Vector3 dir = bone.position - root.position;
					if (dir.sqrMagnitude < 0.0001f)
					{
						dir = Vector3.up;
					}
					dir = dir.normalized;
					Transform stump = new GameObject("BTM Stump").transform;
					stump.SetParent(parent, worldPositionStays: false);
					stump.SetPositionAndRotation(bone.position, Quaternion.LookRotation(dir));
					stump.localScale = new Vector3(1f / Mathf.Max(parent.lossyScale.x, 0.0001f), 1f / Mathf.Max(parent.lossyScale.y, 0.0001f), 1f / Mathf.Max(parent.lossyScale.z, 0.0001f));
					stumps.Add((victim, part, stump.gameObject));
					GrahamVRGoreFX.Wound3D(stump, p.transform.lossyScale.y * 0.07f, bone: true);
					GrahamVRGoreFX.Spurt(stump, 8f, 1.2f);
				}
			}
		}

		private bool SpawnPiece(GrahamVRNetworkPlayer p, VRIK ik, int part, Transform bone, Vector3 dir, int killer, int hand)
		{
			if (!gorePrefab)
			{
				gorePrefab = Resources.Load<GameObject>("Gore/GoreTubby");
			}
			if (!gorePrefab)
			{
				return false;
			}
			if (!ik)
			{
				return false;
			}
			if (GrahamVRGoreFX.A == null)
			{
				GrahamVRGoreRagdoll prefabRag = gorePrefab.GetComponent<GrahamVRGoreRagdoll>();
				if (prefabRag && prefabRag.assets)
				{
					GrahamVRGoreFX.A = prefabRag.assets;
				}
			}
			GameObject go = UnityEngine.Object.Instantiate(gorePrefab, ik.transform.position, ik.transform.rotation);
			go.name = "BTM Torn " + PartNames[part];
			go.transform.localScale = gorePrefab.transform.localScale * p.transform.lossyScale.y;
			GrahamVRGoreRagdoll rag = go.GetComponent<GrahamVRGoreRagdoll>();
			if (!rag)
			{
				UnityEngine.Object.Destroy(go);
				return false;
			}
			GrahamVRGoreRagdoll.Limb limb = new GrahamVRGoreRagdoll.Limb[5] { rag.armL, rag.armR, rag.legL, rag.legR, rag.head }[part];
			if (!limb.root)
			{
				UnityEngine.Object.Destroy(go);
				return false;
			}
			Rigidbody[] bodies = go.GetComponentsInChildren<Rigidbody>(includeInactive: true);
			foreach (Rigidbody rb in bodies)
			{
				rb.isKinematic = true;
				rb.linearVelocity = Vector3.zero;
			}
			CopyPose(go.transform, ik.transform);
			Transform goTransform = go.transform;
			goTransform.position += bone.position - limb.root.position;
			if (TryColour(p, out var c))
			{
				rag.Paint(c);
			}
			Physics.SyncTransforms();
			Transform stumpParent = null;
			if (limb.stump)
			{
				stumpParent = limb.stump.parent;
			}
			rag.Sever(limb, byHand: false);
			SkinnedMeshRenderer[] skins = go.GetComponentsInChildren<SkinnedMeshRenderer>(includeInactive: true);
			foreach (SkinnedMeshRenderer smr in skins)
			{
				smr.updateWhenOffscreen = true;
			}
			rag.enabled = false;
			Transform attach = null;
			if (stumpParent)
			{
				attach = FindBone(ik.transform, stumpParent.name);
			}
			if (!attach)
			{
				attach = bone.parent;
			}
			int ownerActorNr = p.photonView.OwnerActorNr;
			if (limb.stump && attach)
			{
				limb.stump.SetParent(attach, worldPositionStays: true);
				stumps.Add((ownerActorNr, part, limb.stump.gameObject));
			}
			GameObject[] stumpCaps = limb.stumpCaps;
			if (stumpCaps != null)
			{
				foreach (GameObject cap in stumpCaps)
				{
					SkinnedMeshRenderer capSkin = null;
					if (cap)
					{
						capSkin = cap.GetComponent<SkinnedMeshRenderer>();
					}
					if (!capSkin || !attach)
					{
						continue;
					}
					Mesh mesh = new Mesh();
					capSkin.BakeMesh(mesh, useScale: true);
					GameObject baked = new GameObject(cap.name);
					baked.transform.SetPositionAndRotation(capSkin.transform.position, capSkin.transform.rotation);
					baked.AddComponent<MeshFilter>().sharedMesh = mesh;
					MeshRenderer mr = baked.AddComponent<MeshRenderer>();
					mr.sharedMaterials = capSkin.sharedMaterials;
					for (int i = 0; i < capSkin.sharedMaterials.Length; i++)
					{
						MaterialPropertyBlock block = new MaterialPropertyBlock();
						capSkin.GetPropertyBlock(block, i);
						if (!block.isEmpty)
						{
							mr.SetPropertyBlock(block, i);
						}
					}
					baked.transform.SetParent(attach, worldPositionStays: true);
					baked.AddComponent<GrahamGoreOwnedMesh>().mesh = mesh;
					stumps.Add((ownerActorNr, part, baked));
				}
			}
			string prefix = "Gore_" + ((limb == rag.head) ? "Head" : limb.name);
			HashSet<GameObject> keep = new HashSet<GameObject>(limb.endCaps);
			Renderer[] renderers = go.GetComponentsInChildren<Renderer>(includeInactive: true);
			foreach (Renderer r in renderers)
			{
				if (!r.name.StartsWith(prefix) && !keep.Contains(r.gameObject) && r.transform.parent.name != "Gore Stump Insides")
				{
					r.enabled = false;
				}
			}
			HashSet<Rigidbody> limbBodies = new HashSet<Rigidbody>(limb.root.GetComponentsInChildren<Rigidbody>(includeInactive: true));
			foreach (Rigidbody rb in bodies)
			{
				if (!limbBodies.Contains(rb))
				{
					rb.isKinematic = true;
					rb.detectCollisions = false;
					Collider[] cols = rb.GetComponents<Collider>();
					foreach (Collider col in cols)
					{
						col.enabled = false;
					}
				}
			}
			if (rag.pelvis)
			{
				go.AddComponent<BtmPieceGlue>().Init(rag.pelvis.transform, limb.root.transform);
			}
			Transform localRoot = GrahamVRLocalPlayer.Root;
			foreach (Rigidbody rb in limbBodies)
			{
				rb.interpolation = RigidbodyInterpolation.Interpolate;
				rb.collisionDetectionMode = CollisionDetectionMode.ContinuousDynamic;
				Collider[] cols = rb.GetComponents<Collider>();
				foreach (Collider col in cols)
				{
					GrahamVRGrabData grabData = col.GetComponent<GrahamVRGrabData>();
					if (grabData)
					{
						UnityEngine.Object.Destroy(grabData);
					}
					if (!localRoot)
					{
						continue;
					}
					Collider[] mine = localRoot.root.GetComponentsInChildren<Collider>(includeInactive: true);
					foreach (Collider other in mine)
					{
						if (other)
						{
							Physics.IgnoreCollision(col, other, ignore: true);
						}
					}
				}
			}
			Piece piece = new Piece();
			piece.owner = go;
			piece.limb = limb.root;
			piece.victim = ownerActorNr;
			piece.part = part;
			piece.killer = killer;
			piece.left = hand == 0;
			piece.held = (hand | killer) >= 0;
			piece.until = Time.time + pieceLifetime;
			piece.authority = killer >= 0 && GrahamVRBtmRoundManager.LocalActor == killer;
			if (piece.held)
			{
				limb.root.isKinematic = true;
			}
			else
			{
				Let(piece, dir * UnityEngine.Random.Range(1.2f, 2.2f) + Vector3.up);
			}
			foreach (Rigidbody rb in limbBodies)
			{
				if (rb != limb.root)
				{
					rb.isKinematic = false;
				}
			}
			pieces.Add(piece);
			while (pieces.Count > maxPieces)
			{
				SinkPiece(0);
			}
			return true;
		}

		private static void CopyPose(Transform gore, Transform avatar)
		{
			Dictionary<string, Transform> byName = new Dictionary<string, Transform>();
			Transform[] componentsInChildren = avatar.GetComponentsInChildren<Transform>(includeInactive: true);
			foreach (Transform t in componentsInChildren)
			{
				if (!byName.ContainsKey(t.name))
				{
					byName[t.name] = t;
				}
			}
			componentsInChildren = gore.GetComponentsInChildren<Transform>(includeInactive: true);
			foreach (Transform t in componentsInChildren)
			{
				if (!(t == gore) && byName.TryGetValue(t.name, out var src))
				{
					if (t.name == "Bone")
					{
						t.SetPositionAndRotation(src.position, src.rotation);
					}
					else
					{
						t.localRotation = src.localRotation;
					}
				}
			}
		}

		private static Transform FindBone(Transform root, string name)
		{
			Transform[] componentsInChildren = root.GetComponentsInChildren<Transform>(includeInactive: true);
			foreach (Transform t in componentsInChildren)
			{
				if (t.name == name)
				{
					return t;
				}
			}
			return null;
		}

		public void DropPiece(bool left, Vector3 velocity)
		{
			base.photonView.RPC("RPC_DropPiece", RpcTarget.All, left, Vector3.ClampMagnitude(velocity, 14f));
		}

		[PunRPC]
		private void RPC_DropPiece(bool left, Vector3 velocity, PhotonMessageInfo info)
		{
			if (info.Sender == null)
			{
				return;
			}
			foreach (Piece piece in pieces)
			{
				if ((piece.held || piece.fist) && piece.killer == info.Sender.ActorNumber && piece.left == left)
				{
					Let(piece, velocity);
				}
			}
			GrahamVRBtmGoreBody[] array = UnityEngine.Object.FindObjectsByType<GrahamVRBtmGoreBody>(FindObjectsSortMode.None);
			foreach (GrahamVRBtmGoreBody body in array)
			{
				body.ReleaseFist(info.Sender.ActorNumber, left, velocity);
			}
		}

		[PunRPC]
		private void RPC_PiecePose(int victim, int part, Vector3 pos, Quaternion rot, bool final, PhotonMessageInfo info)
		{
			foreach (Piece piece in pieces)
			{
				if (piece.victim != victim || piece.part != part || piece.authority || !piece.limb)
				{
					continue;
				}
				if (info.Sender == null || info.Sender.ActorNumber != piece.killer)
				{
					break;
				}
				piece.held = false;
				piece.following = true;
				piece.netPos = pos;
				piece.netRot = rot;
				piece.limb.isKinematic = true;
				if (final)
				{
					piece.limb.transform.SetPositionAndRotation(pos, rot);
				}
			}
		}

		private void SinkPiece(int i)
		{
			Piece piece = pieces[i];
			pieces.RemoveAt(i);
			if (piece.owner)
			{
				if (piece.held || piece.fist)
				{
					Let(piece, Vector3.zero);
				}
				GrahamVRBtmCorpseSink.Sink(piece.owner, 0f);
			}
		}

		private void Let(Piece pc, Vector3 velocity)
		{
			pc.held = false;
			if (pc.fist)
			{
				pc.fist = false;
				if ((bool)pc.body)
				{
					pc.body.ReleaseFist(pc.killer, pc.left, velocity);
				}
			}
			if (!pc.limb)
			{
				return;
			}
			Rigidbody[] componentsInChildren = pc.limb.GetComponentsInChildren<Rigidbody>();
			foreach (Rigidbody rb in componentsInChildren)
			{
				rb.isKinematic = false;
				rb.useGravity = true;
				rb.detectCollisions = true;
				rb.linearVelocity = Vector3.ClampMagnitude(velocity, 14f);
				rb.angularVelocity = Vector3.zero;
			}
			pc.sendUntil = Time.time + 6f;
		}

		private void WearBodies()
		{
			if (Time.time < nextWear || !gm)
			{
				return;
			}
			nextWear = Time.time + 0.5f;
			if (!gm.Round.active)
			{
				return;
			}
			int[] survivors = gm.Round.survivors;
			if (survivors == null)
			{
				return;
			}
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null)
			{
				return;
			}
			foreach (KeyValuePair<int, GrahamVRBtmGoreBody> item in new List<KeyValuePair<int, GrahamVRBtmGoreBody>>(GrahamVRBtmGoreBody.Worn))
			{
				int key = item.Key;
				if (key >= 0)
				{
					GrahamVRBtmGoreBody value = item.Value;
					if ((bool)value && Array.IndexOf(survivors, key) < 0)
					{
						value.Remove();
					}
				}
			}
			foreach (int actor in survivors)
			{
				if (!GrahamVRBtmGoreBody.Get(actor) && ConfirmedMask(actor) == 0 && !doomed.Contains(actor))
				{
					GrahamVRNetworkPlayer p = manager.GetPlayerByActorId(actor);
					if ((bool)p && !p.photonView.IsMine)
					{
						GrahamVRBtmGoreBody.Wear(p, actor);
					}
				}
			}
		}

		private void Update()
		{
			WearBodies();
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			for (int i = pieces.Count - 1; i >= 0; i--)
			{
				Piece piece = pieces[i];
				if (!piece.owner)
				{
					pieces.RemoveAt(i);
				}
				else if (Time.time > piece.until)
				{
					SinkPiece(i);
				}
				else if (piece.held)
				{
					GrahamVRNetworkPlayer killer = null;
					if (manager != null)
					{
						killer = manager.GetPlayerByActorId(piece.killer);
					}
					Transform hand = null;
					if ((bool)killer)
					{
						hand = (piece.left ? killer.LeftHand : killer.RightHand);
					}
					if ((bool)hand && Time.time <= piece.until - pieceLifetime + 20f)
					{
						if (!piece.rotSet)
						{
							piece.rotSet = true;
							piece.rotInHand = Quaternion.Inverse(hand.rotation) * piece.limb.rotation;
							piece.posInHand = Quaternion.Inverse(hand.rotation) * (piece.limb.position - hand.position);
							piece.posInHand = Vector3.ClampMagnitude(piece.posInHand, 0.12f);
						}
						piece.limb.transform.SetPositionAndRotation(hand.position + hand.rotation * piece.posInHand, hand.rotation * piece.rotInHand);
					}
					else
					{
						Let(piece, Vector3.zero);
					}
				}
				else if (piece.following && (bool)piece.limb)
				{
					float t = 1f - Mathf.Exp(Time.deltaTime * -14f);
					piece.limb.transform.SetPositionAndRotation(Vector3.Lerp(piece.limb.position, piece.netPos, t), Quaternion.Slerp(piece.limb.rotation, piece.netRot, t));
				}
				else if (piece.authority && (bool)piece.limb && Time.time < piece.sendUntil && Time.time >= piece.nextSend && PhotonNetwork.InRoom)
				{
					piece.nextSend = Time.time + 0.1f;
					bool final = piece.limb.IsSleeping() || Time.time + 0.1f >= piece.sendUntil;
					base.photonView.RPC("RPC_PiecePose", RpcTarget.Others, piece.victim, piece.part, piece.limb.position, piece.limb.rotation, final);
					if (final)
					{
						piece.sendUntil = 0f;
					}
				}
			}
		}

		private static bool TryColour(GrahamVRNetworkPlayer p, out Color c)
		{
			c = Color.white;
			try
			{
				if (!p.photonView)
				{
					return false;
				}
				Photon.Realtime.Player owner = p.photonView.Owner;
				if (owner == null)
				{
					return false;
				}
				if (owner.CustomProperties.TryGetValue("Colour", out var value) && value is string json)
				{
					Color col = JsonUtility.FromJson<Color>(json);
					c = new Color(col.r, col.g, col.b, 1f);
					return true;
				}
				return false;
			}
			catch
			{
				return false;
			}
		}

		private void LateUpdate()
		{
			TickRegrow();
			if (torn.Count == 0)
			{
				return;
			}
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			foreach (KeyValuePair<int, int> item in torn)
			{
				int key = item.Key;
				int value = item.Value;
				GrahamVRNetworkPlayer p = null;
				if (manager != null)
				{
					p = manager.GetPlayerByActorId(key);
				}
				if ((bool)p)
				{
					HideBones(p.transform, key, value);
				}
				if (GrahamVRBtmRoundManager.LocalActor == key && (bool)GrahamVRLocalPlayer.Root)
				{
					HideBones(GrahamVRLocalPlayer.Root.root, key, value);
				}
			}
		}

		private void HideBones(Transform root, int actor, int mask)
		{
			for (int part = 0; part < 5; part++)
			{
				if (((mask >> part) & 1) == 0)
				{
					continue;
				}
				float s = Grow(actor, part);
				foreach (Transform t in Bones(root, part))
				{
					if (!realScale.ContainsKey(t))
					{
						realScale[t] = t.localScale;
					}
					t.localScale = realScale[t] * s;
				}
			}
		}

		private static List<Transform> Bones(Transform root, int part)
		{
			if (!boneCache.TryGetValue(root, out var value) || value == null)
			{
				value = new List<Transform>[5];
				Transform[] all = root.GetComponentsInChildren<Transform>(includeInactive: true);
				for (int i = 0; i < 5; i++)
				{
					value[i] = new List<Transform>();
					foreach (Transform t in all)
					{
						if (Array.IndexOf(BoneNames[i], t.name) >= 0)
						{
							value[i].Add(t);
						}
					}
				}
				boneCache[root] = value;
			}
			value[part].RemoveAll((Transform t) => !t);
			return value[part];
		}

		public static Transform Bone(Transform root, int part)
		{
			if ((uint)part > 4u)
			{
				return null;
			}
			foreach (Transform t in Bones(root, part))
			{
				if (t.gameObject.activeInHierarchy)
				{
					return t;
				}
			}
			List<Transform> list = Bones(root, part);
			if (list.Count <= 0)
			{
				return null;
			}
			return list[0];
		}

		public static Vector3? GrabPoint(Transform root, int part)
		{
			Transform bone = Bone(root, part);
			if (!bone)
			{
				return null;
			}
			if (part == 4)
			{
				return bone.position + Vector3.up * 0.12f;
			}
			Transform end = bone;
			for (int i = 0; i < 2; i++)
			{
				if (end.childCount <= 0)
				{
					break;
				}
				end = end.GetChild(0);
			}
			return Vector3.Lerp(bone.position, end.position, 0.75f);
		}

		private void OnLocalLimbLost(int part)
		{
			if ((uint)part > 1u)
			{
				return;
			}
			GrahamVRGrabPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics grab in array)
			{
				string text = grab.name.ToLowerInvariant();
				int left = ((text.Contains("left") || text.StartsWith("l") || text.Contains("lhand")) ? 1 : 0);
				if ((left ^ part) == 1)
				{
					grab.enabled = false;
				}
			}
		}

		private void RestoreLocal()
		{
			GrahamVRGrabPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Include, FindObjectsSortMode.None);
			for (int i = 0; i < array.Length; i++)
			{
				array[i].enabled = true;
			}
		}

		private void Restore(int actor)
		{
			confirmed.Remove(actor);
			for (int num = regrows.Count - 1; num >= 0; num--)
			{
				if (regrows[num].actor == actor)
				{
					KillBones(regrows[num]);
					regrows.RemoveAt(num);
				}
			}
			if (!torn.ContainsKey(actor))
			{
				return;
			}
			torn.Remove(actor);
			for (int num2 = stumps.Count - 1; num2 >= 0; num2--)
			{
				if (stumps[num2].actor == actor)
				{
					if ((bool)stumps[num2].go)
					{
						UnityEngine.Object.Destroy(stumps[num2].go);
					}
					stumps.RemoveAt(num2);
				}
			}
			stumped.RemoveWhere(((int, int) k) => k.Item1 == actor);
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = null;
			if (manager != null)
			{
				p = manager.GetPlayerByActorId(actor);
			}
			if ((bool)p)
			{
				ShowBones(p.transform);
			}
			if (actor == GrahamVRBtmRoundManager.LocalActor)
			{
				if ((bool)GrahamVRLocalPlayer.Root)
				{
					ShowBones(GrahamVRLocalPlayer.Root.root);
				}
				RestoreLocal();
			}
		}

		private static void ShowBones(Transform root)
		{
			for (int part = 0; part < 5; part++)
			{
				foreach (Transform t in Bones(root, part))
				{
					if (realScale.TryGetValue(t, out var value))
					{
						t.localScale = value;
						realScale.Remove(t);
					}
				}
			}
		}

		private void OnKilled(int victim, int killer)
		{
			doomed.Add(victim);
			StartCoroutine(RestoreNextFrame(victim));
		}

		private IEnumerator RestoreNextFrame(int victim)
		{
			yield return null;
			Restore(victim);
		}

		private void OnRoundEnded(string winner)
		{
			RestoreAll();
		}

		private void OnRoundStarted(int[] s, int[] m, string map)
		{
			RestoreAll();
		}

		private void RestoreAll()
		{
			foreach (int item in new List<int>(torn.Keys))
			{
				Restore(item);
			}
			torn.Clear();
			confirmed.Clear();
			RestoreLocal();
			foreach (var stump in stumps)
			{
				if ((bool)stump.go)
				{
					UnityEngine.Object.Destroy(stump.go);
				}
			}
			stumps.Clear();
			foreach (Regrow regrow in regrows)
			{
				KillBones(regrow);
			}
			regrows.Clear();
			stumped.Clear();
			doomed.Clear();
			foreach (Piece piece in pieces)
			{
				if ((bool)piece.owner)
				{
					UnityEngine.Object.Destroy(piece.owner);
				}
			}
			pieces.Clear();
			GrahamVRBtmGoreBody.RemoveAll();
			if ((bool)GrahamVRLocalPlayer.Root)
			{
				ShowBones(GrahamVRLocalPlayer.Root.root);
			}
		}

		private void EnsureAssets()
		{
			if (!(GrahamVRGoreFX.A != null))
			{
				if (!gorePrefab)
				{
					gorePrefab = Resources.Load<GameObject>("Gore/GoreTubby");
				}
				GrahamVRGoreRagdoll rag = (gorePrefab ? gorePrefab.GetComponent<GrahamVRGoreRagdoll>() : null);
				if ((bool)rag && (bool)rag.assets)
				{
					GrahamVRGoreFX.A = rag.assets;
				}
			}
		}

		public bool SelfRip(int actor, int part, int hand)
		{
			if ((uint)part > 3u)
			{
				return false;
			}
			if ((MaskOf(actor) & (1 << part)) != 0 || RegrowingAny(actor))
			{
				return false;
			}
			EnsureAssets();
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = null;
			if (manager != null)
			{
				p = manager.GetPlayerByActorId(actor);
			}
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(actor);
			if (!body && (bool)p)
			{
				body = GrahamVRBtmGoreBody.Wear(p, actor);
			}
			if ((bool)body)
			{
				Transform h = ((hand >= 0) ? GrahamVRBtmMonsterGrab.HandOf(actor, hand == 0) : null);
				if ((bool)h)
				{
					body.Grip(actor, hand == 0, h, part);
				}
			}
			noSplash = true;
			GrahamVRBtmBloodSplash.Mute = true;
			try
			{
				Effects(actor, part, actor, hand, dead: false);
			}
			catch (Exception exception)
			{
				UnityEngine.Debug.LogException(exception);
			}
			finally
			{
				noSplash = false;
				GrahamVRBtmBloodSplash.Mute = false;
			}
			torn[actor] = MaskOf(actor) | (1 << part);
			if (GrahamVRBtmRoundManager.LocalActor == actor)
			{
				OnLocalLimbLost(part);
			}
			return true;
		}

		public void SelfGrab(int actor, int part, int hand)
		{
			if ((uint)part > 3u || (uint)hand > 1u || ((MaskOf(actor) >> part) & 1) != 0 || RegrowingAny(actor))
			{
				return;
			}
			EnsureAssets();
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = null;
			if (manager != null)
			{
				p = manager.GetPlayerByActorId(actor);
			}
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(actor);
			if (!body && (bool)p)
			{
				body = GrahamVRBtmGoreBody.Wear(p, actor);
			}
			Transform h = GrahamVRBtmMonsterGrab.HandOf(actor, hand == 0);
			if ((bool)body && (bool)h)
			{
				body.Grip(actor, hand == 0, h, part);
			}
		}

		public void SelfLetGo(int actor, int hand)
		{
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(actor);
			if ((bool)body && (!(body.FistHolds(actor, hand == 0) != null) || body.FistHolds(actor, hand == 0).isKinematic))
			{
				body.ReleaseFist(actor, hand == 0, Vector3.zero, fling: false);
				StartCoroutine(UnwearIfWhole(actor));
			}
		}

		private IEnumerator UnwearIfWhole(int actor)
		{
			yield return new WaitForSeconds(0.6f);
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(actor);
			if ((bool)body && MaskOf(actor) == 0 && !RegrowingAny(actor) && !body.HasFist(actor, left: true) && !body.HasFist(actor, left: false))
			{
				body.Remove();
			}
		}

		public void SelfMask(int actor, int part)
		{
			if ((uint)part <= 3u)
			{
				int bit = 1 << part;
				if ((MaskOf(actor) & bit) == 0)
				{
					EnsureAssets();
					torn[actor] = MaskOf(actor) | bit;
					AddStumps(actor);
				}
			}
		}

		public void Forget(int actor)
		{
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(actor);
			if ((bool)body)
			{
				body.Remove();
			}
			Restore(actor);
		}

		public void ForgetAll()
		{
			RestoreAll();
		}

		public bool RegrowingAny(int actor)
		{
			foreach (Regrow regrow in regrows)
			{
				if (regrow.actor == actor)
				{
					return true;
				}
			}
			return false;
		}

		public bool Regrowing(int actor, int part)
		{
			foreach (Regrow regrow in regrows)
			{
				if (regrow.actor == actor && regrow.part == part)
				{
					return true;
				}
			}
			return false;
		}

		private float Grow(int actor, int part)
		{
			foreach (Regrow regrow in regrows)
			{
				if (regrow.actor == actor && regrow.part == part)
				{
					float t = (Time.time - regrow.start) / regrow.seconds;
					return Mathf.SmoothStep(0f, 1f, Mathf.Clamp01((t - 0.38f) / 0.32f));
				}
			}
			return 0f;
		}

		public void StartRegrow(int actor, int part, float seconds)
		{
			if ((uint)part > 3u || ((MaskOf(actor) >> part) & 1) == 0 || Regrowing(actor, part))
			{
				return;
			}
			EnsureAssets();
			Regrow regrow = new Regrow();
			regrow.actor = actor;
			regrow.part = part;
			regrow.start = Time.time;
			regrow.seconds = Mathf.Max(seconds, 0.5f);
			foreach (var stump in stumps)
			{
				if (stump.actor == actor && stump.part == part && (bool)stump.go)
				{
					regrow.wounds.Add((stump.go.transform, stump.go.transform.localScale));
				}
			}
			regrows.Add(regrow);
			for (int num = pieces.Count - 1; num >= 0; num--)
			{
				if (pieces[num].victim == actor && pieces[num].part == part)
				{
					SinkPiece(num);
				}
			}
			Transform bone = RegrowBone(actor, part, out var _);
			GrahamVRGoreAssets a = GrahamVRGoreFX.A;
			if ((bool)bone && a != null)
			{
				GrahamVRGoreFX.Sound(a.bone_, bone.position, 0.8f);
				GrahamVRGoreFX.Sound(a.squelch, bone.position, 0.7f);
			}
		}

		private Transform RegrowBone(int actor, int part, out GrahamVRNetworkPlayer p)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			p = ((manager != null) ? manager.GetPlayerByActorId(actor) : null);
			if (!p)
			{
				return null;
			}
			return VisibleBone(p.transform, GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform), part);
		}

		private void TickRegrow()
		{
			for (int num = regrows.Count - 1; num >= 0; num--)
			{
				Regrow regrow = regrows[num];
				float t = Mathf.Clamp01((Time.time - regrow.start) / regrow.seconds);
				GrahamVRNetworkPlayer p;
				Transform bone = RegrowBone(regrow.actor, regrow.part, out p);
				if (!p || !bone || ((MaskOf(regrow.actor) >> regrow.part) & 1) == 0)
				{
					KillBones(regrow);
					regrows.RemoveAt(num);
				}
				else if (t >= 1f)
				{
					regrows.RemoveAt(num);
					FinishRegrow(regrow, bone);
				}
				else
				{
					float flesh = Grow(regrow.actor, regrow.part);
					if (t >= 0.72f)
					{
						GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(regrow.actor);
						if ((bool)body)
						{
							body.Remove();
						}
					}
					PoseBones(regrow, bone, Mathf.Clamp01(t / 0.38f), p.transform.lossyScale.y);
					if (flesh > 0f)
					{
						CoverLimb(regrow, p, bone, flesh, Mathf.Clamp01((t - 0.72f) / 0.28f), p.transform.lossyScale.y);
					}
					foreach (var wound in regrow.wounds)
					{
						if ((bool)wound.t)
						{
							wound.t.localScale = (1f - flesh) * wound.scale;
						}
					}
					if (flesh > 0f && !regrow.fleshSound)
					{
						regrow.fleshSound = true;
						if (GrahamVRGoreFX.A != null)
						{
							GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, bone.position, 0.9f);
						}
					}
					if (Time.time >= regrow.nextDrip)
					{
						regrow.nextDrip = Time.time + UnityEngine.Random.Range(0.25f, 0.5f);
						GrahamVRGoreFX.Burst((regrow.segs.Count > 0) ? regrow.tip : bone.position, Vector3.down, 5, 0.25f);
					}
				}
			}
		}

		private static bool LimbLine(Transform bone, out Vector3 d1, out float len1, out Vector3 d2, out float len2)
		{
			d2 = (d1 = Vector3.up);
			len2 = (len1 = 0f);
			Transform t1 = Longest(bone);
			Transform t2 = (t1 ? Longest(t1) : null);
			if (!t1)
			{
				return false;
			}
			float sy = (realScale.TryGetValue(bone, out var value) ? value : Vector3.one).y;
			float ps = 1f;
			if ((bool)bone.parent)
			{
				ps = bone.parent.lossyScale.y;
			}
			float k = sy * ps;
			len1 = k * t1.localPosition.magnitude;
			len2 = (t2 ? (k * t2.localPosition.magnitude * t1.localScale.y) : 0f);
			if (len1 < 0.0001f)
			{
				return false;
			}
			d1 = bone.rotation * t1.localPosition.normalized;
			if (!t2)
			{
				d2 = d1;
				return true;
			}
			d2 = bone.rotation * t1.localRotation * t2.localPosition.normalized;
			return true;
		}

		private void PoseBones(Regrow g, Transform bone, float grown, float size)
		{
			if (!LimbLine(bone, out var d1, out var len1, out var d2, out var len2))
			{
				return;
			}
			Transform t1 = Longest(bone);
			Transform t2 = (t1 ? Longest(t1) : null);
			Quaternion rotation = bone.rotation;
			Quaternion r1 = rotation;
			if ((bool)t1)
			{
				r1 = rotation * t1.localRotation;
			}
			Quaternion r2 = r1;
			if ((bool)t2)
			{
				r2 = r1 * t2.localRotation;
			}
			float sy = (realScale.TryGetValue(bone, out var value) ? value : Vector3.one).y;
			float ps = 1f;
			if ((bool)bone.parent)
			{
				ps = bone.parent.lossyScale.y;
			}
			int part = g.part;
			poseG = g;
			poseN = 0;
			poseGrown = grown;
			g.tip = bone.position;
			Vector3 root = bone.position;
			float off = g.socket;
			if (off < 0f)
			{
				off = 0f;
				GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(g.actor);
				if ((bool)body)
				{
					GrahamVRGoreRagdoll.Limb limb = body.LimbOf(g.part);
					if (limb != null && (bool)limb.stump)
					{
						off = Mathf.Clamp(Vector3.Dot(d1, limb.stump.position - root), 0f, len1 * 0.6f);
					}
				}
				g.socket = off;
			}
			float upper = len1 - off;
			SkeletonBone(root + d1 * off, d1, rotation * Vector3.forward, upper, ((part > 1) ? 1.15f : 1.3f) * len1 / upper, 0f, 0.36f);
			Vector3 front = r1 * Vector3.forward;
			Vector3 elbow = root + d1 * len1;
			Vector3 side = r1 * Vector3.right;
			if (part >= 2)
			{
				SkeletonBone(elbow + front * (len2 * 0.015f), d2, side, len2, 0.95f, 0.34f, 0.66f);
				SkeletonBone(elbow - front * (len2 * 0.085f) + d2 * (len2 * 0.04f), d2, side, len2 * 0.94f, 0.36f, 0.38f, 0.66f);
			}
			else
			{
				SkeletonBone(elbow + front * (len2 * 0.05f), d2, side, len2, 0.68f, 0.34f, 0.66f);
				SkeletonBone(elbow - front * (len2 * 0.05f), d2, side, len2, 0.58f, 0.36f, 0.66f);
			}
			if (!t2)
			{
				return;
			}
			Vector3 wrist = elbow + d2 * len2;
			float handLen = 0f;
			Transform c = t2;
			for (int i = 0; i < 4; i++)
			{
				if (!c)
				{
					break;
				}
				c = Longest(c);
				if ((bool)c)
				{
					handLen += sy * ps * c.localPosition.magnitude;
				}
			}
			if (handLen < 0.03f)
			{
				handLen = len2 * 0.4f;
			}
			Vector3 f = r2 * Vector3.up;
			if (part >= 2)
			{
				Vector3 s = Vector3.Cross(Vector3.up, f);
				s = ((!(s.sqrMagnitude > 0.0001f)) ? (r2 * Vector3.right) : s.normalized);
				if (g.part == 2)
				{
					s = -s;
				}
				Foot(wrist, f, s, Vector3.Cross(f, s).normalized, handLen);
				return;
			}
			float sign = 1f;
			foreach (Transform child in t2)
			{
				if (child.name.ToLowerInvariant().Contains("thumb"))
				{
					sign = ((child.localPosition.z < 0f) ? (-1f) : 1f);
					break;
				}
			}
			Vector3 s2 = sign * (r2 * Vector3.forward);
			HandBones(wrist, f, s2, Vector3.Cross(f, s2).normalized, handLen);
		}

		public object MonsterRegrowBegin(int part, float socket)
		{
			EnsureAssets();
			Regrow regrow = new Regrow();
			regrow.actor = -777;
			regrow.part = part;
			regrow.socket = Mathf.Max(socket, 0f);
			return regrow;
		}

		public Vector3 MonsterRegrowPose(object handle, Transform bone, float grown, float size)
		{
			if (handle is Regrow regrow && (bool)bone)
			{
				PoseBones(regrow, bone, grown, size);
				return regrow.tip;
			}
			if (!bone)
			{
				return Vector3.zero;
			}
			return bone.position;
		}

		public void MonsterRegrowEnd(object handle)
		{
			if (handle is Regrow g)
			{
				KillBones(g);
			}
		}

		private void SkeletonBone(Vector3 from, Vector3 dir, Vector3 front, float full, float thick, float t0, float t1)
		{
			List<Transform> segs = poseG.segs;
			if (segs.Count <= poseN)
			{
				segs.Add(MakeBone("Regrowing Bone"));
			}
			float k = ((t0 == t1) ? 0f : Mathf.Clamp01((poseGrown - t0) / (t1 - t0)));
			Transform seg = poseG.segs[poseN++];
			float length = k * full;
			PoseBone(seg, from, dir, front, length, full, thick);
			if (k > 0f && k < 1f)
			{
				poseG.tip = from + dir * length;
			}
		}

		private void HandBones(Vector3 w, Vector3 f, Vector3 s, Vector3 up, float len)
		{
			for (int i = 0; i < 2; i++)
			{
				float k = ((i == 0) ? 0.85f : 1f);
				float along = (float)i * 0.075f + 0.015f;
				float delay = (float)i * 0.03f;
				float n = 3f - (float)i;
				for (int j = 0; j < 4 - i; j++)
				{
					float across = Mathf.Lerp(0.17f, -0.15f, (float)j / n) * k;
					SkeletonBone(w + (f * along + s * across) * len, f, up, len * 0.085f, 3.1f, delay + 0.64f, delay + 0.72f);
				}
			}
			for (int a = 0; a < 5; a++)
			{
				Vector3 d = Quaternion.AngleAxis(FingerFan[a], up) * f;
				Vector3 p = w + (f * ((a == 0) ? 0.08f : 0.17f) + s * FingerAcross[a]) * len;
				float t0 = 0.71f;
				for (int b = 0; b < FingerBones[a].Length; b++)
				{
					float boneLen = FingerBones[a][b] * len;
					SkeletonBone(p, d, up, boneLen, (b == 0) ? 1.9f : ((float)b / 4f + 2.3f), t0, t0 + 0.1f);
					p += d * (boneLen * 1.02f);
					d = Quaternion.AngleAxis(7f, Vector3.Cross(d, up)) * d;
					t0 += 0.07f;
				}
			}
		}

		private void Foot(Vector3 w, Vector3 f, Vector3 s, Vector3 up, float len)
		{
			SkeletonBone(w - f * (len * 0.2f), f, up, len * 0.3f, 2.3f, 0.64f, 0.72f);
			SkeletonBone(w + f * (len * 0.02f), f, up, len * 0.14f, 3.2f, 0.66f, 0.74f);
			for (int i = 0; i < 3; i++)
			{
				float across = Mathf.Lerp(0.1f, -0.1f, (float)i / 2f);
				SkeletonBone(w + (f * 0.16f + s * across) * len, f, up, len * 0.1f, 3.3f, 0.68f, 0.76f);
			}
			for (int j = 0; j < 5; j++)
			{
				Vector3 d = Quaternion.AngleAxis(ToeFan[j], up) * f;
				Vector3 p = w + (f * 0.27f + s * ToeAcross[j]) * len;
				float t0 = 0.73f;
				for (int k = 0; k < ToeBones[j].Length; k++)
				{
					float thick = ((k == 0) ? ((j == 0) ? 2.2f : 1.6f) : ((j == 0) ? 3.2f : (3f + (float)k * 0.3f)));
					float boneLen = ToeBones[j][k] * len;
					SkeletonBone(p, d, up, boneLen, thick, t0, t0 + 0.1f);
					p += d * (boneLen * 1.03f);
					t0 += 0.065f;
				}
			}
		}

		private void CoverLimb(Regrow g, GrahamVRNetworkPlayer p, Transform bone, float flesh, float heal, float size)
		{
			if (!healMat)
			{
				healMat = Resources.Load<Material>("Gore/GoreRegrow");
			}
			if (!healMat)
			{
				return;
			}
			if (Time.time >= g.nextCover)
			{
				g.nextCover = Time.time + 1f;
				CoverSkins(g, p.transform);
				if (g.actor == GrahamVRBtmRoundManager.LocalActor && (bool)GrahamVRLocalPlayer.Root)
				{
					CoverSkins(g, GrahamVRLocalPlayer.Root.root);
				}
			}
			if (!LimbLine(bone, out var d1, out var len1, out var d2, out var len2))
			{
				return;
			}
			Vector3 a = bone.position;
			if (healBlock == null)
			{
				healBlock = new MaterialPropertyBlock();
			}
			healBlock.SetVector(RegrowA, new Vector4(a.x, a.y, a.z, 0f));
			Vector3 m = a + d1 * (len1 * flesh);
			healBlock.SetVector(RegrowM, new Vector4(m.x, m.y, m.z, 0f));
			Vector3 b = m + d2 * ((size * 0.22f + len2) * flesh);
			healBlock.SetVector(RegrowB, new Vector4(b.x, b.y, b.z, Mathf.Max(flesh, 0.35f) * (((g.part > 1) ? 0.16f : 0.17f) * size)));
			healBlock.SetFloat(RegrowHeal, heal);
			healBlock.SetFloat(RegrowDense, flesh * flesh);
			GrahamVRBtmGoreBody body = GrahamVRBtmGoreBody.Get(g.actor);
			foreach (KeyValuePair<Renderer, Renderer> skin in g.skins)
			{
				Renderer key = skin.Key;
				Renderer cover = skin.Value;
				if (!key || !cover)
				{
					continue;
				}
				bool show;
				if (!key.gameObject.activeInHierarchy)
				{
					show = false;
				}
				else if ((bool)body && body.Hides(key))
				{
					show = !key.name.Contains("_LOD");
				}
				else
				{
					show = key.enabled && key.isVisible;
				}
				if (cover.enabled != show)
				{
					cover.enabled = show;
				}
				if (show)
				{
					cover.SetPropertyBlock(healBlock);
				}
			}
		}

		private void CoverSkins(Regrow g, Transform root)
		{
			SkinnedMeshRenderer[] componentsInChildren = root.GetComponentsInChildren<SkinnedMeshRenderer>();
			foreach (SkinnedMeshRenderer smr in componentsInChildren)
			{
				if (!smr.sharedMesh || (bool)smr.GetComponent<BtmBloodOverlay>() || (bool)smr.GetComponentInParent<Canvas>())
				{
					continue;
				}
				bool have = false;
				foreach (KeyValuePair<Renderer, Renderer> skin in g.skins)
				{
					if (skin.Key == smr)
					{
						have = true;
						break;
					}
				}
				if (!have)
				{
					GameObject go = new GameObject("Regrow");
					go.layer = smr.gameObject.layer;
					go.transform.SetParent(smr.transform, worldPositionStays: false);
					go.AddComponent<BtmBloodOverlay>();
					SkinnedMeshRenderer cover = go.AddComponent<SkinnedMeshRenderer>();
					cover.sharedMesh = smr.sharedMesh;
					cover.bones = smr.bones;
					cover.rootBone = smr.rootBone;
					cover.localBounds = smr.localBounds;
					cover.updateWhenOffscreen = smr.updateWhenOffscreen;
					cover.quality = smr.quality;
					Material[] mats = new Material[Mathf.Max(1, smr.sharedMesh.subMeshCount)];
					for (int i = 0; i < mats.Length; i++)
					{
						mats[i] = healMat;
					}
					cover.sharedMaterials = mats;
					cover.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
					cover.receiveShadows = false;
					g.skins.Add(new KeyValuePair<Renderer, Renderer>(smr, cover));
				}
			}
		}

		private static Transform Longest(Transform t)
		{
			Transform best = null;
			float bestSq = 1E-06f;
			foreach (Transform child in t)
			{
				float sq = child.localPosition.sqrMagnitude;
				if (sq > bestSq && child.childCount >= 1)
				{
					bestSq = sq;
					best = child;
				}
			}
			if ((bool)best)
			{
				return best;
			}
			foreach (Transform child in t)
			{
				float sq = child.localPosition.sqrMagnitude;
				if (sq > bestSq)
				{
					bestSq = sq;
					best = child;
				}
			}
			return best;
		}

		private static Transform MakeBone(string name)
		{
			GameObject go = new GameObject(name);
			if (!healBoneMat)
			{
				healBoneMat = Resources.Load<Material>("Gore/GoreRegrowBone");
			}
			GrahamVRGoreAssets a = GrahamVRGoreFX.A;
			go.AddComponent<MeshFilter>().sharedMesh = BoneMesh();
			MeshRenderer meshRenderer = go.AddComponent<MeshRenderer>();
			Material material = (healBoneMat ? healBoneMat : ((a != null) ? (a.bone ? a.bone : a.spineMaterial) : null));
			meshRenderer.sharedMaterial = material;
			meshRenderer.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			return go.transform;
		}

		private void PoseBone(Transform seg, Vector3 from, Vector3 dir, Vector3 front, float length, float full, float thick)
		{
			if (!seg)
			{
				return;
			}
			bool on = full > 0.0001f && length > 0.004f;
			if (seg.gameObject.activeSelf != on)
			{
				seg.gameObject.SetActive(on);
			}
			if (on)
			{
				float t = Mathf.Clamp01(length / full);
				float s = Mathf.Min(t / 0.36f, 1f) * full;
				Vector3 up = Vector3.ProjectOnPlane(front, dir);
				if (up.sqrMagnitude < 1E-06f)
				{
					up = Vector3.ProjectOnPlane(Vector3.right, dir);
				}
				seg.SetPositionAndRotation(from, Quaternion.LookRotation(up, dir));
				seg.localScale = new Vector3(s * thick, s, s * thick);
				if (boneBlock == null)
				{
					boneBlock = new MaterialPropertyBlock();
				}
				boneBlock.SetFloat(BoneGrown, Mathf.Max(t, 0.36f));
				seg.GetComponent<MeshRenderer>()?.SetPropertyBlock(boneBlock);
			}
		}

		internal static Mesh BoneMesh()
		{
			if ((bool)boneMesh)
			{
				return boneMesh;
			}
			Vector3[] verts = new Vector3[1197];
			Vector2[] uvs = new Vector2[verts.Length];
			int[] tris = new int[6720];
			for (int i = 0; i < 57; i++)
			{
				float v = (float)i / 56f;
				float bulge = Mathf.Exp(0f - ((v - 0.07f) / 0.055f) * ((v - 0.07f) / 0.055f));
				float head = Mathf.Clamp01((v - 0.66f) / 0.27f);
				float capLow = 1f - Mathf.Clamp01(v / 0.06f);
				float capHigh = Mathf.Clamp01((1f - v) / 0.06f);
				float mid = Mathf.Abs(v - 0.5f) * 2f;
				float radius = (bulge * 0.075f + (mid * mid * 0.012f + 0.044f) + head * head * 0.042f) * (Mathf.Sqrt(1f - capLow * capLow) * Mathf.Sqrt(1f - (1f - capHigh) * (1f - capHigh)));
				float knob = Mathf.Clamp01((v - 0.74f) / 0.21f);
				float flare = Mathf.Exp(0f - ((v - 0.05f) / 0.07f) * ((v - 0.05f) / 0.07f));
				float bow = Mathf.Sin(v * Mathf.PI);
				for (int j = 0; j < 21; j++)
				{
					int k = i * 21 + j;
					float u = (float)j / 20f;
					float ang = u * Mathf.PI * 2f;
					float sin = Mathf.Sin(ang);
					float cos = Mathf.Cos(ang);
					float ridge = (1f - flare) * ((1f - knob) * (Mathf.Cos(ang * 3f) * 0.07f)) + 1f;
					float z = (knob * -0.12f + 1f) * ((1f - knob * 0.32f * Mathf.Pow(Mathf.Abs(sin), 6f)) * (radius * sin * ridge)) - bow * 0.008f;
					float y = v - capHigh * ((1f - capHigh) * (knob * 0.022f * Mathf.Pow(Mathf.Abs(sin), 4f)));
					float x = bow * 0.012f + flare * 0.045f + (knob * 0.16f * Mathf.Pow(Mathf.Abs(cos), 3f) + 1f) * ((knob * 0.32f + 1f) * (radius * cos * ridge));
					verts[k] = new Vector3(x, y, z);
					uvs[k] = new Vector2(u, v);
				}
			}
			int t = 0;
			for (int r = 0; r < 56; r++)
			{
				for (int c = 0; c < 20; c++)
				{
					int b = r * 21 + c;
					tris[t++] = b;
					tris[t++] = b + 1;
					tris[t++] = b + 21;
					tris[t++] = b + 1;
					tris[t++] = b + 22;
					tris[t++] = b + 21;
				}
			}
			Mesh mesh = new Mesh();
			mesh.name = "Regrowing Bone";
			boneMesh = mesh;
			boneMesh.vertices = verts;
			boneMesh.uv = uvs;
			boneMesh.triangles = tris;
			boneMesh.RecalculateNormals();
			Vector3[] normals = boneMesh.normals;
			for (int n = 0; n < 1197; n += 21)
			{
				Vector3 normalized = (normals[n] + normals[n + 20]).normalized;
				normals[n] = normalized;
				normals[n + 20] = normalized;
			}
			boneMesh.normals = normals;
			boneMesh.bounds = new Bounds(new Vector3(0f, 0.5f, 0f), new Vector3(0.6f, 1.1f, 0.6f));
			return boneMesh;
		}

		private static void KillBones(Regrow g)
		{
			foreach (Transform seg in g.segs)
			{
				if ((bool)seg)
				{
					UnityEngine.Object.Destroy(seg.gameObject);
				}
			}
			g.segs.Clear();
			foreach (KeyValuePair<Renderer, Renderer> skin in g.skins)
			{
				if ((bool)skin.Value)
				{
					UnityEngine.Object.Destroy(skin.Value.gameObject);
				}
			}
			g.skins.Clear();
		}

		private void FinishRegrow(Regrow g, Transform bone)
		{
			KillBones(g);
			int bit = 1 << g.part;
			int rest = MaskOf(g.actor) & ~bit;
			if (rest != 0)
			{
				torn[g.actor] = rest;
			}
			else
			{
				torn.Remove(g.actor);
			}
			if (confirmed.ContainsKey(g.actor))
			{
				confirmed[g.actor] = ConfirmedMask(g.actor) & ~bit;
			}
			for (int num = stumps.Count - 1; num >= 0; num--)
			{
				if (stumps[num].actor == g.actor && stumps[num].part == g.part)
				{
					if ((bool)stumps[num].go)
					{
						UnityEngine.Object.Destroy(stumps[num].go);
					}
					stumps.RemoveAt(num);
				}
			}
			stumped.Remove((g.actor, g.part));
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer p = null;
			if (manager != null)
			{
				p = manager.GetPlayerByActorId(g.actor);
			}
			if ((bool)p)
			{
				ShowPart(p.transform, g.part);
			}
			if (g.actor == GrahamVRBtmRoundManager.LocalActor)
			{
				if ((bool)GrahamVRLocalPlayer.Root)
				{
					ShowPart(GrahamVRLocalPlayer.Root.root, g.part);
				}
				RestoreLocal();
				for (int i = 0; i < 2; i++)
				{
					if (((rest >> i) & 1) != 0)
					{
						OnLocalLimbLost(i);
					}
				}
			}
			GrahamVRGoreAssets a = GrahamVRGoreFX.A;
			if ((bool)bone && a != null)
			{
				GrahamVRGoreFX.Sound(a.squelch, bone.position, 0.8f);
			}
			// RECON: the try range is not certain; the binary's catch (Exception) -> Debug.LogException may cover more of this method than the event call.
			try
			{
				GrahamVRBtmDismember.Regrown?.Invoke(g.actor, g.part);
			}
			catch (Exception exception)
			{
				UnityEngine.Debug.LogException(exception);
			}
		}

		private static void ShowPart(Transform root, int part)
		{
			foreach (Transform t in Bones(root, part))
			{
				if (realScale.TryGetValue(t, out var value))
				{
					t.localScale = value;
					realScale.Remove(t);
				}
			}
		}
	}
}
