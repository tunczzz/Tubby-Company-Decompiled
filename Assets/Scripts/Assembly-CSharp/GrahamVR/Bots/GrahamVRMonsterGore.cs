using System.Collections.Generic;
using ExitGames.Client.Photon;
using GrahamVR.BTM;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR.Bots
{
	[DefaultExecutionOrder(200)]
	public class GrahamVRMonsterGore : MonoBehaviourPunCallbacks, GrahamVRDamageable
	{
		private class Limb
		{
			public int part;

			public float side;

			public Transform root;

			public Transform mid;

			public Transform end;

			public GrahamVRMonsterGoreData.Cut cut;

			public SkinnedMeshRenderer skin;

			public SkinnedMeshRenderer cover;

			public readonly List<GameObject> hits = new List<GameObject>();

			public float damage;

			public bool severed;

			public Transform stump;

			public float regrow = -1f;

			public float regrowAt = -1f;

			public object skeleton;

			public bool fleshSound;

			public float nextDrip;

			public bool announced;

			public Vector3 stumpScale;
		}

		private struct Pose
		{
			public float pitch;

			public float roll;

			public float legs;

			public float arms;

			public float spine;

			public float head;

			public Vector3 thigh;

			public Vector3 calf;

			public Vector3 upper;

			public Vector3 fore;

			public static Pose Lerp(Pose a, Pose b, float t)
			{
				t = Mathf.Clamp01(t);
				return new Pose
				{
					pitch = a.pitch + (b.pitch - a.pitch) * t,
					roll = a.roll + (b.roll - a.roll) * t,
					legs = a.legs + (b.legs - a.legs) * t,
					arms = a.arms + (b.arms - a.arms) * t,
					spine = a.spine + (b.spine - a.spine) * t,
					head = a.head + (b.head - a.head) * t,
					thigh = a.thigh + (b.thigh - a.thigh) * t,
					calf = a.calf + (b.calf - a.calf) * t,
					upper = a.upper + (b.upper - a.upper) * t,
					fore = a.fore + (b.fore - a.fore) * t
				};
			}
		}

		public const byte HitEvent = 183;

		public GrahamVRMonsterGoreData cut;

		[Header("Health")]
		public float maxHealth = 400f;

		public float limbHealth = 90f;

		public float downTime = 17f;

		public float regenPerSecond = 6f;

		public float regrowSeconds = 8f;

		[Header("Angry after getting up")]
		public float angrySeconds = 30f;

		public float angryFollowDistance = 70f;

		public float angrySpeedBoost = 1.25f;

		[Header("Melee")]
		public float meleeMinSpeed = 2.5f;

		public float meleeDamagePerSpeed = 6f;

		[Header("Guns, grenades, rockets")]
		public float weaponDamage = 1.6f;

		[Header("Sounds (filled from GrahamKill if empty)")]
		public AudioClip[] moans;

		public AudioClip scream;

		public AudioClip slam;

		[Header("Live (read only)")]
		public float health;

		public bool downed;

		private const int ArmL = 0;

		private const int ArmR = 1;

		private const int LegL = 2;

		private const int LegR = 3;

		private const float BoneShare = 0.38f;

		private const float GrowEnd = 0.7f;

		private const float HealStart = 0.72f;

		private static readonly Dictionary<string, GrahamVRMonsterGore> all = new Dictionary<string, GrahamVRMonsterGore>();

		private static readonly int RegrowA = Shader.PropertyToID("_RegrowA");

		private static readonly int RegrowM = Shader.PropertyToID("_RegrowM");

		private static readonly int RegrowB = Shader.PropertyToID("_RegrowB");

		private static readonly int RegrowHeal = Shader.PropertyToID("_RegrowHeal");

		private static readonly int RegrowDense = Shader.PropertyToID("_RegrowDense");

		private static Material healMat;

		private static GrahamVRBtmDismember bones;

		private GrahamVRAi ai;

		private GrahamVRKill kill;

		private NavMeshAgent agent;

		private GrahamVRAnimSpeed animSpeed;

		private Animator animator;

		private Transform model;

		private SkinnedMeshRenderer skin;

		private Transform head;

		private Transform hips;

		private readonly List<Transform> spine = new List<Transform>();

		private readonly List<Limb> limbs = new List<Limb>();

		private readonly List<Collider> bodyHits = new List<Collider>();

		private readonly List<GameObject> holes = new List<GameObject>();

		private AudioSource voice;

		private int seed;

		private GrahamVRMonsterSoak soak;

		private readonly List<Vector3> holeScales = new List<Vector3>();

		private Vector3 modelRestPos;

		private Quaternion modelRestRot;

		private float baseFollowDistance;

		private float baseFollowSpeed;

		private float basePatrolSpeed;

		private float lastHit = -100f;

		private float angryUntil;

		private Vector3 flinchAxis;

		private float flinch;

		private float stateTime;

		private int state;

		private float nextMoan;

		private float lastPush;

		private float floorY;

		private float standLow;

		private bool downAnnounced;

		private float nextSync;

		private float sentHealth = -1f;

		private const byte KHit = 0;

		private const byte KSever = 1;

		private const byte KDown = 2;

		private const byte KHealth = 3;

		private const byte KState = 4;

		private MaterialPropertyBlock block;

		private Transform bar;

		private Transform barFill;

		private SpriteRenderer fillSprite;

		private static Sprite white;

		private float lastMelee;

		private readonly List<SkinnedMeshRenderer> skinList = new List<SkinnedMeshRenderer>();

		private const float FallTime = 1.7f;

		private const float UpTime = 2.6f;

		private const float RoarTime = 1.3f;

		private static readonly Vector3 Dn = Vector3.down;

		private static readonly Pose Stand = new Pose
		{
			thigh = Dn,
			calf = Dn,
			upper = Dn,
			fore = Dn
		};

		private static readonly Pose Recoil = new Pose
		{
			pitch = -13f,
			roll = 0f,
			legs = 0f,
			arms = 1f,
			spine = -14f,
			head = -28f,
			thigh = Dn,
			calf = Dn,
			upper = new Vector3(1f, 0.25f, -0.3f),
			fore = new Vector3(1f, 0.6f, 0.2f)
		};

		private static readonly Pose Kneel = new Pose
		{
			pitch = 9f,
			roll = 0f,
			legs = 1f,
			arms = 0.85f,
			spine = 20f,
			head = 32f,
			thigh = new Vector3(0.15f, -1f, 0.5f),
			calf = new Vector3(0f, -0.22f, -1f),
			upper = new Vector3(0.35f, -1f, 0.1f),
			fore = new Vector3(0.1f, -1f, 0.3f)
		};

		private static readonly Pose Prone = new Pose
		{
			pitch = 86f,
			roll = 0f,
			legs = 1f,
			arms = 1f,
			spine = 0f,
			head = -12f,
			thigh = new Vector3(0.14f, -1f, 0f),
			calf = new Vector3(0.05f, -1f, -0.12f),
			upper = new Vector3(0.85f, 0.45f, 0.2f),
			fore = new Vector3(-0.15f, 1f, 0.12f)
		};

		private static readonly Pose PushUp = new Pose
		{
			pitch = 62f,
			roll = 0f,
			legs = 1f,
			arms = 1f,
			spine = -12f,
			head = -48f,
			thigh = new Vector3(0.16f, -1f, 0.08f),
			calf = new Vector3(0f, -1f, -0.1f),
			upper = new Vector3(0.28f, 0.1f, 1f),
			fore = new Vector3(0f, 0.18f, 1f)
		};

		private static readonly Pose Roar = new Pose
		{
			pitch = -7f,
			roll = 0f,
			legs = 0f,
			arms = 1f,
			spine = -17f,
			head = -32f,
			thigh = Dn,
			calf = Dn,
			upper = new Vector3(1f, -0.35f, 0.15f),
			fore = new Vector3(0.6f, -0.55f, 0.55f)
		};

		private TextMeshPro barName;

		private TextMeshPro barValue;

		private float shownFill = 1f;

		public float barSeconds = 3f;

		private float barUntil;

		private static bool Authority => PhotonNetwork.IsMasterClient || !PhotonNetwork.InRoom;

		private void Awake()
		{
			all[name] = this;
			seed = System.Math.Abs(name.GetHashCode()) % 1000;
			ai = GetComponent<GrahamVRAi>();
			kill = GetComponent<GrahamVRKill>();
			agent = GetComponent<NavMeshAgent>();
			animSpeed = GetComponent<GrahamVRAnimSpeed>();
			animator = GetComponentInChildren<Animator>();
			if (ai != null && ai.model != null)
			{
				model = ai.model.transform;
			}
			else
			{
				model = animator != null ? animator.transform : transform;
			}
			skin = GetComponentInChildren<SkinnedMeshRenderer>();
			modelRestPos = model.localPosition;
			modelRestRot = model.localRotation;
			health = maxHealth;
			if (kill != null)
			{
				if (moans == null || moans.Length == 0)
				{
					moans = kill.growls;
				}
				if (scream == null)
				{
					scream = kill.roarSound;
				}
				if (slam == null)
				{
					slam = kill.slamSound;
				}
			}
			voice = gameObject.AddComponent<AudioSource>();
			GrahamVRGoreFX.Near(voice, 1.5f, 28f);
			voice.dopplerLevel = 0f;
			FindBones();
			BuildHitColliders();
			BuildBar();
		}

		private void Start()
		{
			if (ai != null)
			{
				baseFollowDistance = ai.followDistance;
				baseFollowSpeed = ai.followSpeed;
				basePatrolSpeed = ai.patrolSpeed;
			}
			if (GrahamVRGoreFX.A == null)
			{
				GameObject prefab = Resources.Load<GameObject>("Gore/GoreTubby");
				GrahamVRGoreRagdoll rag = prefab != null ? prefab.GetComponent<GrahamVRGoreRagdoll>() : null;
				if (rag != null && rag.assets != null)
				{
					GrahamVRGoreFX.A = rag.assets;
				}
			}
			UseCutBody();
		}

		private void OnDestroy()
		{
			if (all.TryGetValue(name, out GrahamVRMonsterGore g) && g == this)
			{
				all.Remove(name);
			}
		}

		private void FindBones()
		{
			Transform[] list = skin != null ? skin.bones : model.GetComponentsInChildren<Transform>();
			Transform Find(System.Func<string, bool> match)
			{
				foreach (Transform t in list)
				{
					if (t != null && match(t.name.ToLowerInvariant()))
					{
						return t;
					}
				}
				return null;
			}
			void AddLimb(int p, Transform root)
			{
				if (root == null)
				{
					return;
				}
				Transform mid = Longest(root);
				Transform end = mid != null ? Longest(mid) : null;
				limbs.Add(new Limb
				{
					part = p,
					root = root,
					mid = mid,
					end = end,
					side = (p == ArmL || p == LegL) ? -1f : 1f
				});
			}
			head = Find((string n) => n == "head");
			if (skin != null && skin.rootBone != null)
			{
				hips = skin.rootBone;
			}
			else
			{
				hips = Find((string n) => n == "hip" || n == "spine");
			}
			Transform t2 = head != null ? head.parent : null;
			while (t2 != null && t2 != model)
			{
				spine.Insert(0, t2);
				if (t2 == hips)
				{
					break;
				}
				t2 = t2.parent;
			}
			AddLimb(ArmL, Find((string n) => n == "upperarm.l"));
			AddLimb(ArmR, Find((string n) => n == "upperarm.r"));
			AddLimb(LegL, Find((string n) => n.StartsWith("thigh") && n.EndsWith(".l")));
			AddLimb(LegR, Find((string n) => n.StartsWith("thigh") && n.EndsWith(".r")));
			Vector3 centre = (hips != null ? hips : transform).position;
			foreach (Limb l in limbs)
			{
				Vector3 p = l.mid != null ? l.mid.position : l.root.position;
				float d = Vector3.Dot(p - centre, model.right);
				if (Mathf.Abs(d) > 0.02f)
				{
					l.side = d < 0f ? -1f : 1f;
				}
			}
		}

		public static Transform Longest(Transform t)
		{
			Transform best = null;
			float bestD = 1E-06f;
			foreach (Transform c in t)
			{
				if (c.name.ToLowerInvariant().Contains("twist") || c.name.StartsWith("Hit "))
				{
					continue;
				}
				float d = c.localPosition.sqrMagnitude;
				if (d > bestD && c.childCount >= 1)
				{
					bestD = d;
					best = c;
				}
			}
			if (best == null)
			{
				foreach (Transform c in t)
				{
					if (c.name.StartsWith("Hit "))
					{
						continue;
					}
					float d = c.localPosition.sqrMagnitude;
					if (d > bestD)
					{
						bestD = d;
						best = c;
					}
				}
			}
			return best;
		}

		private void UseCutBody()
		{
			if (cut == null || cut.body == null || skin == null)
			{
				return;
			}
			Material cap = GrahamVRGoreInsides.CapMaterial;
			if (cap == null && GrahamVRGoreFX.A != null)
			{
				cap = GrahamVRGoreFX.A.cutCap != null ? GrahamVRGoreFX.A.cutCap : GrahamVRGoreFX.A.meat;
			}
			List<Material> original = new List<Material>(skin.sharedMaterials);
			List<Material> mats = new List<Material>(original);
			mats.Add(cap);
			skin.sharedMesh = cut.body;
			skin.sharedMaterials = mats.ToArray();
			skin.updateWhenOffscreen = true;
			soak = gameObject.AddComponent<GrahamVRMonsterSoak>();
			soak.Cover(skin);
			foreach (Limb l in limbs)
			{
				foreach (GrahamVRMonsterGoreData.Cut c in cut.cuts)
				{
					if (c != null && c.limb != null && c.rootBone == l.root.name)
					{
						l.cut = c;
					}
				}
				if (l.cut != null)
				{
					l.skin = MakeSkin("Limb " + l.part, l.cut.limb, mats.ToArray());
					soak.Cover(l.skin);
				}
			}
		}

		private SkinnedMeshRenderer MakeSkin(string n, Mesh mesh, Material[] mats)
		{
			GameObject go = new GameObject(n);
			go.layer = skin.gameObject.layer;
			go.transform.SetParent(skin.transform.parent, false);
			go.transform.localPosition = skin.transform.localPosition;
			go.transform.localRotation = skin.transform.localRotation;
			go.transform.localScale = skin.transform.localScale;
			SkinnedMeshRenderer r = go.AddComponent<SkinnedMeshRenderer>();
			r.sharedMesh = mesh;
			r.bones = skin.bones;
			r.rootBone = skin.rootBone;
			r.localBounds = skin.localBounds;
			r.updateWhenOffscreen = true;
			r.quality = skin.quality;
			r.sharedMaterials = mats;
			r.shadowCastingMode = skin.shadowCastingMode;
			r.receiveShadows = skin.receiveShadows;
			r.lightProbeUsage = skin.lightProbeUsage;
			r.probeAnchor = skin.probeAnchor;
			return r;
		}

		private void BuildHitColliders()
		{
			float s = transform.lossyScale.x;
			GameObject Capsule(Transform a, Transform b, float radius)
			{
				if (a == null || b == null)
				{
					return null;
				}
				GameObject go = new GameObject("Hit " + a.name);
				go.layer = 2;
				go.transform.SetParent(a, false);
				Rigidbody rb = go.AddComponent<Rigidbody>();
				rb.isKinematic = true;
				rb.useGravity = false;
				CapsuleCollider cc = go.AddComponent<CapsuleCollider>();
				Vector3 local = a.InverseTransformPoint(b.position);
				cc.center = local * 0.5f;
				float ax = Mathf.Abs(local.x);
				float ay = Mathf.Abs(local.y);
				float az = Mathf.Abs(local.z);
				cc.direction = (ax > ay) ? ((ax > az) ? 0 : 2) : ((ay > az) ? 1 : 2);
				cc.radius = s * radius / Mathf.Max(a.lossyScale.x, 0.0001f);
				cc.height = local.magnitude + cc.radius * 2f;
				go.AddComponent<GrahamMonsterHitbox>().owner = this;
				return go;
			}
			foreach (Limb l in limbs)
			{
				GameObject g = Capsule(l.root, l.mid, (l.part < 2) ? 0.09f : 0.12f);
				if (g != null)
				{
					l.hits.Add(g);
				}
				g = Capsule(l.mid, l.end, (l.part < 2) ? 0.08f : 0.1f);
				if (g != null)
				{
					l.hits.Add(g);
				}
			}
			if (hips != null && head != null)
			{
				GameObject body = Capsule(hips, head, 0.3f);
				if (body != null)
				{
					bodyHits.Add(body.GetComponent<Collider>());
				}
			}
			if (head != null)
			{
				GameObject h = new GameObject("Hit head");
				h.layer = 2;
				h.transform.SetParent(head, false);
				h.AddComponent<Rigidbody>().isKinematic = true;
				SphereCollider sc = h.AddComponent<SphereCollider>();
				sc.radius = s * 0.24f / Mathf.Max(head.lossyScale.x, 0.0001f);
				sc.center = Vector3.up * sc.radius * 0.6f;
				h.AddComponent<GrahamMonsterHitbox>().owner = this;
				bodyHits.Add(sc);
			}
			Collider[] own = GetComponents<Collider>();
			for (int i = 0; i < own.Length; i++)
			{
				bodyHits.Add(own[i]);
			}
		}

		public void TakeDamage(float amount, Vector3 point)
		{
			Send(weaponDamage * amount, point);
		}

		private void Send(float amount, Vector3 point)
		{
			if (amount <= 0f)
			{
				return;
			}
			int me = PhotonNetwork.InRoom ? PhotonNetwork.LocalPlayer.ActorNumber : -1;
			Vector3 local = transform.InverseTransformPoint(point);
			if (!PhotonNetwork.InRoom)
			{
				Apply(amount, point, me);
				return;
			}
			PhotonNetwork.RaiseEvent(HitEvent, new object[] { name, KHit, amount, local, me }, new RaiseEventOptions
			{
				Receivers = ReceiverGroup.All
			}, SendOptions.SendReliable);
		}

		internal void Melee(Collision c)
		{
			Rigidbody rb = c.rigidbody;
			if (rb == null || rb.transform.IsChildOf(transform))
			{
				return;
			}
			float speed = c.relativeVelocity.magnitude;
			if (speed < meleeMinSpeed)
			{
				return;
			}
			if (!SwungByMe(rb) || Time.time - lastMelee < 0.15f)
			{
				return;
			}
			lastMelee = Time.time;
			float amount = Mathf.Clamp(meleeDamagePerSpeed * (speed - meleeMinSpeed + 1f) * Mathf.Clamp(rb.mass, 0.5f, 3f), 4f, 45f);
			Vector3 point = c.contactCount > 0 ? c.GetContact(0).point : rb.position;
			Send(amount, point);
		}

		private static bool SwungByMe(Rigidbody rb)
		{
			var movement = GrahamVR.Company.GrahamVRLocalPlayer.Movement;
			if (movement != null && rb.transform.root == movement.transform.root)
			{
				return true;
			}
			GrahamVRGrabData grab = rb.GetComponentInParent<GrahamVRGrabData>();
			if (grab == null || !grab.IsHeld)
			{
				return false;
			}
			PhotonView pv = rb.GetComponentInParent<PhotonView>();
			if (pv == null)
			{
				return true;
			}
			return pv.IsMine;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			all.Clear();
			bones = null;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Listen()
		{
			PhotonNetwork.NetworkingClient.EventReceived -= OnEvent;
			PhotonNetwork.NetworkingClient.EventReceived += OnEvent;
		}

		private static void OnEvent(EventData e)
		{
			if (e.Code != HitEvent)
			{
				return;
			}
			if (!(e.CustomData is object[] d) || d.Length < 2 || !(d[0] is string id) || !(d[1] is byte kind))
			{
				return;
			}
			if (!all.TryGetValue(id, out GrahamVRMonsterGore g) || g == null)
			{
				return;
			}
			bool fromMaster = PhotonNetwork.MasterClient != null && e.Sender == PhotonNetwork.MasterClient.ActorNumber;
			// RECON: try/catch extent reconstructed around the dispatch; catch (Exception) -> Debug.LogException is from the binary.
			try
			{
				switch (kind)
				{
				case KHit:
					if (d.Length >= 5)
					{
						g.Apply((float)d[2], g.transform.TransformPoint((Vector3)d[3]), (int)d[4]);
					}
					break;
				case KSever:
					if (fromMaster && d.Length >= 4)
					{
						g.SeverPart((int)d[2], g.transform.TransformPoint((Vector3)d[3]), false);
					}
					break;
				case KDown:
					if (fromMaster)
					{
						g.GoDown();
					}
					break;
				case KHealth:
					if (fromMaster && d.Length >= 3 && !g.downed)
					{
						g.health = (float)d[2];
					}
					break;
				case KState:
					if (fromMaster && d.Length >= 6)
					{
						g.TakeState((float)d[2], (int)d[3], (float)d[4], (int)d[5]);
					}
					break;
				}
			}
			catch (System.Exception ex)
			{
				UnityEngine.Debug.LogException(ex);
			}
		}

		private void Announce(params object[] data)
		{
			if (PhotonNetwork.InRoom)
			{
				PhotonNetwork.RaiseEvent(HitEvent, data, new RaiseEventOptions
				{
					Receivers = ReceiverGroup.All
				}, SendOptions.SendReliable);
			}
		}

		private void SeverPart(int part, Vector3 hit, bool quiet)
		{
			foreach (Limb l in limbs)
			{
				if (l.part == part)
				{
					Sever(l, hit, quiet);
				}
			}
		}

		private void DecideSever(Limb l, Vector3 hit)
		{
			if (!Authority)
			{
				return;
			}
			if (l.announced || l.severed)
			{
				return;
			}
			l.announced = true;
			if (!PhotonNetwork.InRoom)
			{
				Sever(l, hit, false);
				return;
			}
			Announce(name, KSever, l.part, transform.InverseTransformPoint(hit));
		}

		public override void OnPlayerEnteredRoom(Player newPlayer)
		{
			if (!PhotonNetwork.IsMasterClient || newPlayer == null)
			{
				return;
			}
			int mask = 0;
			foreach (Limb l in limbs)
			{
				if (l.severed)
				{
					mask |= 1 << l.part;
				}
			}
			if (!downed && mask == 0 && health >= maxHealth - 0.5f)
			{
				return;
			}
			PhotonNetwork.RaiseEvent(HitEvent, new object[] { name, KState, health, state, stateTime, mask }, new RaiseEventOptions
			{
				TargetActors = new int[] { newPlayer.ActorNumber }
			}, SendOptions.SendReliable);
		}

		public override void OnMasterClientSwitched(Player newMasterClient)
		{
			if (!PhotonNetwork.IsMasterClient)
			{
				return;
			}
			foreach (Limb l in limbs)
			{
				if (!l.severed && l.root != null && l.damage >= limbHealth)
				{
					DecideSever(l, l.root.position);
				}
			}
			if (downed || health > 0f || downAnnounced)
			{
				return;
			}
			downAnnounced = true;
			Announce(name, KDown);
		}

		private void TakeState(float hp, int st, float stTime, int mask)
		{
			foreach (Limb l in limbs)
			{
				if (((mask >> l.part) & 1) != 0 && !l.severed)
				{
					Sever(l, l.root.position, true);
				}
			}
			if (st != 0)
			{
				if (!downed)
				{
					GoDown();
				}
				state = Mathf.Clamp(st, 1, 4);
				stateTime = Mathf.Max(0f, stTime);
			}
			if (!downed)
			{
				health = hp;
			}
		}

		private void Apply(float amount, Vector3 point, int attacker)
		{
			if ((kill != null && kill.Playing) || state > 2)
			{
				return;
			}
			lastHit = Time.time;
			ShowBar();
			Vector3 away = point - (hips != null ? hips : transform).position;
			Vector3 dir = away.sqrMagnitude > 1E-06f ? away.normalized : Vector3.up;
			if (GrahamVRGoreFX.A != null)
			{
				GrahamVRGoreFX.Burst(point, dir, (amount >= 25f) ? 40 : 12, 0.9f, null);
				GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, point, 0.7f, 0.08f, 14f);
			}
			Vector3 flat = Vector3.ProjectOnPlane(dir, Vector3.up);
			flinchAxis = flat.sqrMagnitude > 0.0001f ? Vector3.Cross(flat.normalized, Vector3.up) : transform.right;
			flinch = Mathf.Min(1f, flinch + Mathf.Clamp(amount / 20f, 0.25f, 1f));
			if (amount < 25f)
			{
				Hole(point);
			}
			Limb best = null;
			float bestD = float.MaxValue;
			foreach (Limb l in limbs)
			{
				if (l.severed || l.root == null)
				{
					continue;
				}
				float d = SegDist(point, l.root.position, l.mid ? l.mid.position : l.root.position);
				if (l.mid && l.end)
				{
					d = Mathf.Min(d, SegDist(point, l.mid.position, l.end.position));
				}
				if (d < bestD)
				{
					bestD = d;
					best = l;
				}
			}
			if (amount < 25f)
			{
				if (best != null && bestD < transform.lossyScale.x * 0.45f)
				{
					best.damage += amount;
					if (best.damage >= limbHealth)
					{
						DecideSever(best, point);
					}
				}
			}
			else
			{
				foreach (Limb l in limbs)
				{
					if (l.severed || l.root == null)
					{
						continue;
					}
					float k = Mathf.Clamp01(1.6f - Vector3.Distance(point, l.root.position) / 1.5f);
					l.damage += k * amount * 1.4f;
					if (l.damage >= limbHealth)
					{
						DecideSever(l, point);
					}
				}
			}
			if (downed)
			{
				stateTime = Mathf.Max(0f, stateTime - 0.5f);
				return;
			}
			health = Mathf.Max(0f, health - amount);
			ShowBar();
			if (health > 0f)
			{
				if (UnityEngine.Random.value < 0.35f)
				{
					Voice(moans, 0.9f, UnityEngine.Random.Range(1.05f, 1.25f));
				}
				return;
			}
			if (!Authority || downAnnounced)
			{
				return;
			}
			downAnnounced = true;
			if (!PhotonNetwork.InRoom)
			{
				GoDown();
				return;
			}
			Announce(name, KDown);
		}

		private static float SegDist(Vector3 p, Vector3 a, Vector3 b)
		{
			Vector3 ab = b - a;
			float sq = ab.sqrMagnitude;
			float t = 0f;
			if (sq > 1E-06f)
			{
				t = Mathf.Clamp01(Vector3.Dot(p - a, ab) / sq);
			}
			return Vector3.Distance(p, a + ab * t);
		}

		private void Hole(Vector3 point)
		{
			skinList.Clear();
			if (skin != null)
			{
				skinList.Add(skin);
			}
			foreach (Limb l in limbs)
			{
				if (l.skin != null)
				{
					skinList.Add(l.skin);
				}
			}
			if (!GrahamVRGoreFX.SkinPoint(skinList, point, transform.lossyScale.x * 0.6f, out Vector3 pos, out Vector3 normal, out Transform bone) || bone == null)
			{
				return;
			}
			if (holes.Count >= 24)
			{
				if (holes[0])
				{
					Object.Destroy(holes[0]);
				}
				holes.RemoveAt(0);
				holeScales.RemoveAt(0);
			}
			float radius = UnityEngine.Random.Range(0.019f, 0.027f) * transform.lossyScale.x;
			Transform h = GrahamVRGoreFX.BulletHole(bone, pos, normal, radius, seed + Time.frameCount + holes.Count * 7);
			if (h == null)
			{
				return;
			}
			if (soak != null)
			{
				soak.Bleed(h, UnityEngine.Random.Range(0.09f, 0.15f) * transform.lossyScale.x);
			}
			holes.Add(h.gameObject);
			holeScales.Add(h.localScale);
		}

		private void Sever(Limb l, Vector3 hit, bool quiet)
		{
			if (l.severed || l.root == null)
			{
				return;
			}
			l.fleshSound = false;
			l.severed = true;
			l.regrow = -1f;
			l.regrowAt = Time.time + (downed ? 3f : 18f);
			GrahamVRGoreAssets A = GrahamVRGoreFX.A;
			float s = transform.lossyScale.x;
			Transform parent = l.root.parent;
			Vector3 tip = l.mid ? l.mid.position : (l.root.position + Vector3.down);
			Vector3 dir = (tip - l.root.position).normalized;
			Vector3 at = l.root.position;
			float radius;
			if (l.cut != null)
			{
				at = parent.TransformPoint(l.cut.stumpPos);
				dir = parent.TransformDirection(l.cut.stumpDir).normalized;
				radius = l.cut.stumpRadius * parent.lossyScale.x;
			}
			else
			{
				radius = s * ((l.part < 2) ? 0.1f : 0.13f);
			}
			Transform piece = (l.cut != null && !quiet) ? BuildPiece(l, hit, radius) : null;
			if (l.skin != null)
			{
				l.skin.enabled = false;
			}
			else
			{
				l.root.localScale = Vector3.one * 0.0001f;
			}
			foreach (GameObject h in l.hits)
			{
				if (h)
				{
					h.SetActive(false);
				}
			}
			Transform stump = new GameObject("Monster Stump").transform;
			stump.SetParent(parent, false);
			stump.SetPositionAndRotation(at, Quaternion.LookRotation(dir));
			l.stump = stump;
			l.stumpScale = stump.localScale;
			if (soak != null)
			{
				soak.Bleed(stump, radius * 3.4f);
			}
			float r = Mathf.Clamp(radius * 0.92f, 0.025f, 0.3f);
			int k = seed + l.part * 2;
			if (GrahamVRGoreInsides.Stump(stump, r, k + 11, false, 1f) == null)
			{
				GrahamVRGoreFX.Wound3D(stump, radius, true);
			}
			GrahamVRGoreFX.BoneStub(stump, at, radius * 0.3f);
			if (!quiet)
			{
				GrahamVRGoreFX.Burst(at, dir, 110, 1.3f, null);
				GrahamVRGoreFX.Spurt(stump, 16f, 1.4f);
				GrahamVRGoreFX.Pool(stump, 14f);
				GrahamVRGoreFX.Meat(at, dir, 3, null);
				if (piece != null)
				{
					if (GrahamVRGoreInsides.Stump(piece, r, k + 12, false, 1f) == null)
					{
						GrahamVRGoreFX.Wound3D(piece, radius, true);
					}
					GrahamVRGoreFX.BoneStub(piece, piece.position, radius * 0.3f);
					GrahamVRGoreFX.Burst(piece.position, piece.forward, 25, 0.8f, null);
					GrahamVRGoreFX.Spurt(piece, 9f, 1f);
					GrahamVRGoreFX.Pool(piece, 12f);
					GrahamVRGoreFX.Strands(stump, piece, 11, null, radius, 3);
				}
				if (A != null)
				{
					GrahamVRGoreFX.Sound(A.tear, at, 1f, 0.08f, 14f);
					GrahamVRGoreFX.Sound(A.bone_, at, 0.9f, 0.08f, 14f);
					GrahamVRGoreFX.Sound(A.blood, at, 0.7f, 0.08f, 14f);
				}
				Voice(new AudioClip[] { scream }, 1f, UnityEngine.Random.Range(1.25f, 1.45f));
				flinch = 1f;
			}
			UpdateSpeeds();
			NoLegs();
		}

		private void NoLegs()
		{
			if (downed)
			{
				return;
			}
			int legs = 0;
			int gone = 0;
			foreach (Limb l in limbs)
			{
				if (l.part >= 2)
				{
					legs++;
					if (l.severed && l.regrow < 0.72f)
					{
						gone++;
					}
				}
			}
			if (legs >= 1 && gone >= legs)
			{
				GoDown();
			}
		}

		private Transform BuildPiece(Limb l, Vector3 hit, float radius)
		{
			Transform[] src = l.root.GetComponentsInChildren<Transform>(true);
			GameObject go = Object.Instantiate(l.root.gameObject, l.root.position, l.root.rotation);
			go.name = name + " limb " + l.part + " (torn off)";
			go.transform.localScale = l.root.lossyScale;
			Transform[] copy = go.GetComponentsInChildren<Transform>(true);
			Dictionary<Transform, Transform> map = new Dictionary<Transform, Transform>();
			for (int i = 0; i < src.Length && i < copy.Length; i++)
			{
				map[src[i]] = copy[i];
			}
			GrahamMonsterHitbox[] boxes = go.GetComponentsInChildren<GrahamMonsterHitbox>(true);
			for (int i = 0; i < boxes.Length; i++)
			{
				GrahamMonsterHitbox hb = boxes[i];
				GameObject g = hb.gameObject;
				Rigidbody hrb = g.GetComponent<Rigidbody>();
				Object.DestroyImmediate(hb);
				if (hrb != null)
				{
					Object.DestroyImmediate(hrb);
				}
				g.SetActive(true);
			}
			for (int i = 0; i < copy.Length; i++)
			{
				if (copy[i] != null)
				{
					copy[i].gameObject.layer = 0;
				}
			}
			for (int i = 0; i < copy.Length; i++)
			{
				Transform t = copy[i];
				if (t != null && t != go.transform && (t.name == "Monster Stump" || t.name == "Bullet Hole"))
				{
					Object.Destroy(t.gameObject);
				}
			}
			Transform[] srcBones = skin.bones;
			Transform[] newBones = new Transform[srcBones.Length];
			for (int i = 0; i < srcBones.Length; i++)
			{
				if (srcBones[i] == null)
				{
					continue;
				}
				if (!map.TryGetValue(srcBones[i], out Transform b))
				{
					b = new GameObject("still " + srcBones[i].name).transform;
					b.SetParent(go.transform, false);
					b.SetPositionAndRotation(srcBones[i].position, srcBones[i].rotation);
					Vector3 ls = srcBones[i].lossyScale;
					Vector3 ps = go.transform.lossyScale;
					b.localScale = new Vector3(ls.x / Mathf.Max(ps.x, 1E-05f), ls.y / Mathf.Max(ps.y, 1E-05f), ls.z / Mathf.Max(ps.z, 1E-05f));
				}
				newBones[i] = b;
			}
			GameObject skinGo = new GameObject("Skin");
			skinGo.transform.SetParent(go.transform, false);
			SkinnedMeshRenderer r = skinGo.AddComponent<SkinnedMeshRenderer>();
			r.sharedMesh = l.cut.limb;
			r.bones = newBones;
			r.rootBone = go.transform;
			r.updateWhenOffscreen = true;
			r.sharedMaterials = (l.skin != null ? l.skin : skin).sharedMaterials;
			Rigidbody body = go.AddComponent<Rigidbody>();
			body.mass = (l.part < 2) ? 4f : 6f;
			Setup(body);
			if (l.mid != null && map.TryGetValue(l.mid, out Transform m))
			{
				Rigidbody lower = m.gameObject.AddComponent<Rigidbody>();
				lower.mass = (l.part < 2) ? 3f : 4f;
				Setup(lower);
				GrahamVRGoreRagdoll.Joint(m.gameObject.AddComponent<ConfigurableJoint>(), body, 100f, 12f, 12f);
			}
			Collider[] cols = go.GetComponentsInChildren<Collider>();
			for (int i = 0; i < cols.Length; i++)
			{
				Collider c = cols[i];
				foreach (Collider bh in bodyHits)
				{
					if (bh != null)
					{
						Physics.IgnoreCollision(c, bh, true);
					}
				}
			}
			Vector3 tip = l.mid ? l.mid.position : (l.root.position + Vector3.down);
			Vector3 along = (tip - l.root.position).normalized;
			Vector3 away = (l.root.position - hit).normalized;
			Vector3 fly = (along + away * 0.6f + Vector3.up * 0.5f).normalized;
			Physics.SyncTransforms();
			Rigidbody[] rbs = go.GetComponentsInChildren<Rigidbody>();
			for (int i = 0; i < rbs.Length; i++)
			{
				rbs[i].linearVelocity = fly * UnityEngine.Random.Range(2.2f, 3.8f);
				rbs[i].angularVelocity = UnityEngine.Random.insideUnitSphere * 4f;
			}
			go.AddComponent<GrahamGoreDebris>();
			go.AddComponent<GrahamMonsterPiece>().life = 40f;
			Transform end = new GameObject("End").transform;
			end.SetParent(go.transform, false);
			end.localPosition = l.cut.endPos;
			end.localRotation = Quaternion.LookRotation(l.cut.endDir);
			GrahamVRMonsterSoak pieceSoak = go.AddComponent<GrahamVRMonsterSoak>();
			pieceSoak.Cover(r);
			pieceSoak.Bleed(end, radius * 2.8f);
			return end;
		}

		private static void Setup(Rigidbody rb)
		{
			rb.interpolation = RigidbodyInterpolation.Interpolate;
			rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
			rb.maxDepenetrationVelocity = 2f;
			rb.linearDamping = 0.05f;
			rb.angularDamping = 0.4f;
			GrahamVRGrabData grab = rb.gameObject.AddComponent<GrahamVRGrabData>();
			grab.canGrab = true;
			grab.allowTwoHanded = true;
		}

		private void GoDown()
		{
			if (downed)
			{
				return;
			}
			health = 0f;
			downed = true;
			stateTime = 0f;
			state = 1;
			floorY = GrahamVRGoreFX.Floor(transform.position + Vector3.up, out RaycastHit hit) ? hit.point.y : transform.position.y;
			standLow = Mathf.Clamp(LowestBone() - floorY, 0f, 0.4f);
			if (kill != null)
			{
				kill.enabled = false;
			}
			if (animSpeed != null)
			{
				animSpeed.enabled = false;
			}
			if (animator != null)
			{
				animator.SetFloat("Speed", 0f);
				animator.speed = 0.4f;
			}
			if (ai != null)
			{
				ai.enabled = false;
			}
			if (agent != null && agent.enabled && agent.isOnNavMesh)
			{
				agent.isStopped = true;
				agent.velocity = Vector3.zero;
			}
			Voice(new AudioClip[] { scream }, 1f, UnityEngine.Random.Range(0.85f, 0.95f));
			float at = Time.time + FallTime + downTime * 0.12f;
			foreach (Limb l in limbs)
			{
				if (l.severed && l.regrow < 0f)
				{
					l.regrowAt = at;
					at += 1.6f;
				}
			}
		}

		private void StoodUp()
		{
			downed = false;
			stateTime = 0f;
			state = 0;
			downAnnounced = false;
			health = maxHealth;
			foreach (Limb l in limbs)
			{
				l.damage = 0f;
			}
			foreach (GameObject h in holes)
			{
				if (h)
				{
					Object.Destroy(h);
				}
			}
			holes.Clear();
			holeScales.Clear();
			model.localPosition = modelRestPos;
			model.localRotation = modelRestRot;
			if (kill != null)
			{
				kill.enabled = true;
			}
			if (animSpeed != null)
			{
				animSpeed.enabled = true;
			}
			if (animator != null)
			{
				animator.speed = 1f;
			}
			if (ai != null)
			{
				ai.enabled = true;
			}
			if (agent != null && agent.enabled && agent.isOnNavMesh)
			{
				agent.isStopped = false;
			}
			angryUntil = Time.time + angrySeconds;
			UpdateSpeeds();
		}

		private void UpdateSpeeds()
		{
			if (ai == null || !(baseFollowSpeed > 0f))
			{
				return;
			}
			int lost = 0;
			foreach (Limb l in limbs)
			{
				if (l.severed && l.part > 1)
				{
					lost++;
				}
			}
			float k = (lost == 0) ? 1f : ((lost == 1) ? 0.65f : 0.4f);
			bool angry = Time.time < angryUntil;
			ai.followSpeed = angry ? (k * baseFollowSpeed * angrySpeedBoost) : (k * baseFollowSpeed);
			ai.patrolSpeed = (angry ? 1.6f : 1f) * (k * basePatrolSpeed);
			ai.followDistance = angry ? angryFollowDistance : baseFollowDistance;
		}

		private void Update()
		{
			stateTime += Time.deltaTime;
			flinch = Mathf.MoveTowards(flinch, 0f, Time.deltaTime * 3f);
			if (state == 0 && angryUntil > 0f && Time.time >= angryUntil)
			{
				angryUntil = 0f;
				UpdateSpeeds();
			}
			bool anySevered = false;
			foreach (Limb l in limbs)
			{
				anySevered |= l.severed;
			}
			switch (state)
			{
			case 0:
				if (Authority)
				{
					if (health < maxHealth && Time.time - lastHit > 6f)
					{
						health = Mathf.Min(maxHealth, health + regenPerSecond * Time.deltaTime);
					}
					if (PhotonNetwork.InRoom && Time.time >= nextSync && Mathf.Abs(health - sentHealth) > 0.5f)
					{
						sentHealth = health;
						nextSync = Time.time + 0.5f;
						PhotonNetwork.RaiseEvent(HitEvent, new object[] { name, KHealth, health }, new RaiseEventOptions
						{
							Receivers = ReceiverGroup.Others
						}, SendOptions.SendReliable);
					}
				}
				break;
			case 1:
				if (stateTime >= FallTime)
				{
					stateTime = 0f;
					state = 2;
					nextMoan = Time.time + 1f;
				}
				break;
			case 2:
				health = maxHealth * Mathf.Clamp01(stateTime / downTime);
				if (Time.time >= nextMoan)
				{
					nextMoan = Time.time + UnityEngine.Random.Range(1.8f, 3.6f);
					Voice(moans, 1f, UnityEngine.Random.Range(0.6f, 0.8f));
					flinch = Mathf.Max(flinch, 0.35f);
				}
				if (!(stateTime < downTime) && !anySevered)
				{
					stateTime = 0f;
					state = 3;
				}
				break;
			case 3:
				for (int i = 0; i < holes.Count && i < holeScales.Count; i++)
				{
					if (holes[i])
					{
						holes[i].transform.localScale = holeScales[i] * Mathf.Max(0.001f, 1f - stateTime / 2.08f);
					}
				}
				if (stateTime >= UpTime)
				{
					stateTime = 0f;
					state = 4;
					Voice(new AudioClip[] { scream }, 1f, UnityEngine.Random.Range(0.75f, 0.85f));
				}
				break;
			case 4:
				if (stateTime >= RoarTime)
				{
					StoodUp();
				}
				break;
			}
			if (downed && agent != null && agent.enabled && agent.isOnNavMesh)
			{
				agent.isStopped = true;
				agent.velocity = Vector3.zero;
			}
			foreach (Limb l in limbs)
			{
				if (l.severed && l.regrow < 0f && l.regrowAt > 0f && Time.time >= l.regrowAt)
				{
					BeginRegrow(l);
				}
			}
			if (Time.time >= barUntil)
			{
				HideBar();
			}
		}

		private static float Ease(float t)
		{
			return t * t * (3f - (t + t));
		}

		private static Pose Keys(float t, params (float at, Pose p)[] keys)
		{
			if (keys[0].at >= t)
			{
				return keys[0].p;
			}
			for (int i = 0; i < keys.Length - 1; i++)
			{
				if (keys[i + 1].at >= t)
				{
					return Pose.Lerp(keys[i].p, keys[i + 1].p, Ease(Mathf.InverseLerp(keys[i].at, keys[i + 1].at, t)));
				}
			}
			return keys[keys.Length - 1].p;
		}

		private int ArmsUsable()
		{
			int n = 0;
			foreach (Limb l in limbs)
			{
				if (l.part <= 1 && (!l.severed || l.regrow >= 0.72f))
				{
					n++;
				}
			}
			return n;
		}

		private void LateUpdate()
		{
			if (model == null)
			{
				return;
			}
			float now = Time.time;
			if (state != 0)
			{
				Pose p;
				float tremble;
				float ground;
				if (state == 1)
				{
					p = Keys(stateTime, (0f, Stand), (0.22f, Recoil), (0.85f, Kneel), (1.08f, Kneel), (1.55f, Prone));
					if (stateTime > 1.08f)
					{
						float k = Mathf.Clamp01((stateTime - 1.08f) / 0.47f);
						p = Pose.Lerp(Kneel, Prone, k * k);
					}
					if (stateTime >= 1.5f && stateTime - Time.deltaTime < 1.5f)
					{
						Slam(1f);
					}
					tremble = 0f;
					ground = Mathf.Clamp01(stateTime * 4f);
				}
				else if (state == 2)
				{
					float c = Mathf.Repeat(stateTime, 5.2f);
					float push = 0f;
					if (c >= 2.2f)
					{
						if (c < 3f)
						{
							push = Ease((c - 2.2f) / 0.8f);
						}
						else if (c < 3.9f)
						{
							push = 1f;
						}
						else if (c < 4.15f)
						{
							float x = (c - 3.9f) * 4f;
							push = 1f - x * x;
						}
					}
					int arms = ArmsUsable();
					float armK = (arms == 2) ? 1f : ((arms == 1) ? 0.55f : 0f);
					p = Pose.Lerp(Prone, PushUp, push * armK);
					tremble = push * armK;
					if (arms == 1)
					{
						foreach (Limb l in limbs)
						{
							if (l.part <= 1 && l.severed && l.regrow < 0.72f)
							{
								p.roll = push * (l.side * -14f);
							}
						}
					}
					if (arms == 0)
					{
						p.roll = Mathf.Sin(now * 2.1f) * 13f + (Mathf.PerlinNoise(now * 0.9f, seed) - 0.5f) * 14f;
					}
					if (push >= 1f && armK > 0f && lastPush < 1f)
					{
						Voice(new AudioClip[] { scream }, 0.9f, UnityEngine.Random.Range(1.15f, 1.35f));
						flinch = Mathf.Max(flinch, 0.7f);
					}
					if (push <= 0f && armK > 0f && lastPush > 0f)
					{
						Slam(0.45f);
					}
					lastPush = push;
					ground = 1f;
					p.spine = Mathf.Sin(now * 3.2f) * 3.5f + p.spine;
				}
				else if (state == 3)
				{
					p = Keys(stateTime, (0f, Prone), (0.75f, PushUp), (1.6f, Kneel), (2.5f, Stand));
					tremble = Mathf.Clamp01(1f - stateTime / 1.6f) * 0.6f;
					ground = Mathf.Clamp01((UpTime - stateTime) * 2f);
				}
				else
				{
					float k = Mathf.Min(Mathf.Clamp01(stateTime * 4f), Mathf.Clamp01((RoarTime - stateTime) / 0.3f));
					p = Pose.Lerp(Stand, Roar, Ease(k));
					tremble = k * 0.8f;
					ground = 0f;
				}
				ApplyPose(p, now, tremble);
				if (ground > 0f)
				{
					Ground(ground, Mathf.Clamp01(p.pitch / 80f));
				}
			}
			foreach (Limb l in limbs)
			{
				if (l.severed && l.cut != null && l.root != null)
				{
					float k = (l.regrow < 0f) ? 0f : Mathf.SmoothStep(0f, 1f, l.regrow / 0.3f);
					l.root.localRotation = Quaternion.Slerp(l.cut.bindLocalRotation, l.root.localRotation, k);
				}
			}
			if (flinch > 0.001f && spine.Count >= 1)
			{
				float ang = flinch * flinch * 22f / spine.Count;
				foreach (Transform t in spine)
				{
					t.rotation = Quaternion.AngleAxis(ang, flinchAxis) * t.rotation;
				}
				if (head != null)
				{
					head.rotation = Quaternion.AngleAxis(Mathf.Sin(now * 40f) * (flinch * 14f), model.forward) * head.rotation;
				}
			}
			foreach (Limb l in limbs)
			{
				if (l.severed && l.regrow >= 0f)
				{
					Regrow(l);
				}
			}
			UpdateBar();
		}

		private void ApplyPose(Pose p, float t, float tremble)
		{
			model.localPosition = modelRestPos;
			model.localRotation = modelRestRot * Quaternion.Euler(p.pitch, 0f, p.roll);
			Vector3 R = model.right;
			Vector3 U = model.up;
			Vector3 F = model.forward;
			Vector3 W(Vector3 v, float side)
			{
				return (R * (v.x * side) + U * v.y + F * v.z).normalized;
			}
			if (spine.Count >= 1)
			{
				float n = (Mathf.PerlinNoise(t * 14f, seed) - 0.5f) * tremble * 5f;
				foreach (Transform s in spine)
				{
					s.rotation = Quaternion.AngleAxis((n + p.spine) / spine.Count, R) * s.rotation;
				}
			}
			if (head != null)
			{
				head.rotation = Quaternion.AngleAxis(p.head, R) * Quaternion.AngleAxis(Mathf.Sin(t * 31f) * tremble * 4f, F) * head.rotation;
			}
			foreach (Limb l in limbs)
			{
				bool leg = l.part >= 2;
				float w = leg ? p.legs : p.arms;
				if (!(w > 0f) || l.mid == null)
				{
					continue;
				}
				Vector3 a = leg ? p.thigh : p.upper;
				Vector3 b = leg ? p.calf : p.fore;
				if (state == 2)
				{
					float nx = Mathf.PerlinNoise((leg ? 1.1f : 1.5f) * t, l.part * 7.3f + seed) - 0.5f;
					float ny = Mathf.PerlinNoise(l.part * 3.1f + seed, t * 1.3f) - 0.5f;
					if (!leg)
					{
						a += new Vector3(nx * 0.5f, ny * 0.5f, 0f) * (1f - tremble);
						b += new Vector3(ny * 0.6f, 0f, nx * 0.3f) * (1f - tremble);
					}
					else
					{
						a += new Vector3(nx * 0.35f, 0f, 0f);
						b += new Vector3(0f, 0f, Mathf.Max(0f, ny * 2f) * -0.9f);
					}
				}
				if (tremble > 0f && !leg)
				{
					a += new Vector3(Mathf.Sin(t * 37f + l.part) * 0.05f, 0f, 0f) * tremble;
				}
				Aim(l.root, l.mid, W(a, l.side), w);
				if (l.end != null)
				{
					Aim(l.mid, l.end, W(b, l.side), w);
				}
			}
		}

		private static void Aim(Transform a, Transform b, Vector3 dir, float w)
		{
			Vector3 cur = b.position - a.position;
			if (cur.sqrMagnitude < 1E-08f)
			{
				return;
			}
			a.rotation = Quaternion.Slerp(Quaternion.identity, Quaternion.FromToRotation(cur, dir), w) * a.rotation;
		}

		private float LowestBone()
		{
			float low = float.MaxValue;
			void Check(Transform b)
			{
				if (b != null)
				{
					low = Mathf.Min(low, b.position.y);
				}
			}
			Check(hips);
			Check(head);
			foreach (Transform t in spine)
			{
				Check(t);
			}
			foreach (Limb l in limbs)
			{
				if (!l.severed || l.regrow >= 0.72f)
				{
					Check(l.root);
					Check(l.mid);
					Check(l.end);
				}
			}
			if (low != float.MaxValue)
			{
				return low;
			}
			return transform.position.y;
		}

		private void Ground(float k, float lying)
		{
			float s = transform.lossyScale.x;
			Vector3 pos = model.position;
			float target = floorY + Mathf.Lerp(standLow, s * 0.15f, lying);
			model.position = pos + Vector3.up * (target - LowestBone()) * k;
		}

		private void Slam(float strength)
		{
			Vector3 c = (hips != null ? hips : transform).position;
			if (slam != null)
			{
				GrahamVRGoreFX.Sound(new AudioClip[] { slam }, c, strength, 0.05f, 20f);
			}
			if (GrahamVRGoreFX.Floor(c + Vector3.up * 0.5f, out RaycastHit hit))
			{
				if (strength > 0.9f)
				{
					GrahamVRGoreBlood.Pool(hit.point + Vector3.up * 0.01f, hit.normal, transform.lossyScale.x * 0.9f);
				}
				GrahamVRGoreFX.Burst(hit.point + Vector3.up * 0.1f, Vector3.up, Mathf.RoundToInt(strength * 34f), 0.8f, null);
			}
		}

		private void BeginRegrow(Limb l)
		{
			l.regrow = 0f;
			l.fleshSound = false;
			if (bones == null)
			{
				bones = Object.FindAnyObjectByType<GrahamVRBtmDismember>();
			}
			if (bones != null && l.mid != null)
			{
				float socket = 0f;
				if (l.cut != null && l.stump != null)
				{
					socket = Mathf.Max(0f, Vector3.Dot(l.stump.position - l.root.position, (l.mid.position - l.root.position).normalized));
				}
				l.skeleton = bones.MonsterRegrowBegin(l.part, socket);
			}
			if (GrahamVRGoreFX.A != null)
			{
				GrahamVRGoreAssets A = GrahamVRGoreFX.A;
				GrahamVRGoreFX.Sound(A.bone_, l.root.position, 0.8f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.squelch, l.root.position, 0.7f, 0.08f, 14f);
			}
		}

		private void Regrow(Limb l)
		{
			l.regrow = Mathf.Min(1f, l.regrow + Time.deltaTime / Mathf.Max(regrowSeconds, 0.5f));
			float r = l.regrow;
			float s = transform.lossyScale.x;
			Vector3 at = l.root.position;
			if (l.skeleton != null && bones != null)
			{
				at = bones.MonsterRegrowPose(l.skeleton, l.root, Mathf.Clamp01(r / BoneShare), s);
			}
			float grow = Mathf.SmoothStep(0f, 1f, Mathf.Clamp01((r - BoneShare) / 0.32f));
			float heal = Mathf.Clamp01((r - HealStart) / 0.28f);
			if (grow > 0f)
			{
				if (l.cover == null && l.cut != null)
				{
					if (healMat == null)
					{
						healMat = Resources.Load<Material>("Gore/GoreRegrow");
					}
					if (healMat != null)
					{
						Material[] mats = new Material[l.cut.limb.subMeshCount];
						for (int i = 0; i < mats.Length; i++)
						{
							mats[i] = healMat;
						}
						l.cover = MakeSkin("Regrow " + l.part, l.cut.limb, mats);
						l.cover.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
						l.cover.receiveShadows = false;
					}
				}
				if (l.cover != null && l.mid != null)
				{
					Vector3 a = (l.stump != null ? l.stump : l.root).position;
					Vector3 m = l.mid.position;
					Vector3 e = l.end != null ? l.end.position : m;
					Vector3 d = (e - m).normalized;
					float rad = Mathf.Max(l.cut.endRadius * l.root.lossyScale.x * 2.2f, s * 0.24f);
					if (block == null)
					{
						block = new MaterialPropertyBlock();
					}
					block.Clear();
					block.SetVector(RegrowA, a);
					Vector3 mid = Vector3.Lerp(a, m, grow);
					block.SetVector(RegrowM, mid);
					Vector3 tip = mid + (e - m + d * 0.45f * s) * grow;
					block.SetVector(RegrowB, new Vector4(tip.x, tip.y, tip.z, Mathf.Max(grow, 0.35f) * rad));
					block.SetFloat(RegrowHeal, heal);
					block.SetFloat(RegrowDense, grow * grow);
					l.cover.SetPropertyBlock(block);
				}
				if (l.stump != null)
				{
					l.stump.localScale = l.stumpScale * Mathf.Max(0.001f, 1f - grow);
				}
				if (!l.fleshSound)
				{
					l.fleshSound = true;
					if (GrahamVRGoreFX.A != null)
					{
						GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, l.root.position, 0.9f, 0.08f, 14f);
					}
				}
			}
			if (r >= HealStart)
			{
				if (l.skin != null && !l.skin.enabled)
				{
					l.skin.enabled = true;
				}
				if (l.cut == null)
				{
					l.root.localScale = Vector3.one;
				}
			}
			if (Time.time >= l.nextDrip)
			{
				l.nextDrip = Time.time + UnityEngine.Random.Range(0.25f, 0.5f);
				GrahamVRGoreFX.Burst(at, Vector3.down, 5, 0.25f, null);
			}
			if (!(r >= 1f))
			{
				return;
			}
			l.severed = false;
			l.damage = 0f;
			l.announced = false;
			l.regrow = -1f;
			l.regrowAt = -1f;
			if (l.skeleton != null && bones != null)
			{
				bones.MonsterRegrowEnd(l.skeleton);
			}
			l.skeleton = null;
			if (l.cover != null)
			{
				Object.Destroy(l.cover.gameObject);
			}
			if (l.stump != null)
			{
				Object.Destroy(l.stump.gameObject);
			}
			if (l.skin != null)
			{
				l.skin.enabled = true;
			}
			foreach (GameObject h in l.hits)
			{
				if (h)
				{
					h.SetActive(true);
				}
			}
			if (GrahamVRGoreFX.A != null)
			{
				GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.squelch, l.root.position, 0.8f, 0.08f, 14f);
			}
			UpdateSpeeds();
		}

		private void Voice(AudioClip[] set, float volume, float pitch)
		{
			if (set == null || set.Length == 0 || voice == null)
			{
				return;
			}
			AudioClip clip = set[UnityEngine.Random.Range(0, set.Length)];
			if (clip == null)
			{
				return;
			}
			voice.pitch = pitch;
			voice.PlayOneShot(clip, volume);
		}

		private void BuildBar()
		{
			if (white == null)
			{
				Texture2D tex = new Texture2D(4, 4);
				Color[] px = new Color[16];
				for (int i = 0; i < 16; i++)
				{
					px[i] = Color.white;
				}
				tex.SetPixels(px);
				tex.Apply();
				white = Sprite.Create(tex, new Rect(0f, 0f, 4f, 4f), new Vector2(0.5f, 0.5f), 4f);
			}
			bar = new GameObject("Health Bar").transform;
			bar.SetParent(transform, false);
			Quad("Card", bar, new Color(0f, 0f, 0f, 0.96f), new Vector3(0.86f, 0.2f, 1f), 0);
			Quad("Track", bar, new Color(0.16f, 0.16f, 0.16f, 1f), new Vector3(0.76f, 0.028f, 1f), 1).transform.localPosition = new Vector3(0f, -0.045f, 0f);
			barFill = new GameObject("Fill").transform;
			barFill.SetParent(bar, false);
			barFill.localPosition = new Vector3(-0.38f, -0.045f, -0.001f);
			fillSprite = Quad("Fill Quad", barFill, new Color(1f, 1f, 1f, 1f), new Vector3(0.76f, 0.028f, 1f), 2);
			fillSprite.transform.localPosition = new Vector3(0.38f, 0f, 0f);
			GrahamVRPurchaseNotice notice = Resources.Load<GrahamVRPurchaseNotice>("PurchaseNotice");
			barName = Text("Name", TextAlignmentOptions.MidlineLeft);
			barValue = Text("Value", TextAlignmentOptions.MidlineRight);
			barName.text = DisplayName();
			bar.gameObject.SetActive(false);
			static SpriteRenderer Quad(string n, Transform parent, Color c, Vector3 size, int order)
			{
				GameObject go = new GameObject(n);
				go.transform.SetParent(parent, false);
				go.transform.localScale = size;
				SpriteRenderer sr = go.AddComponent<SpriteRenderer>();
				sr.sprite = white;
				sr.color = c;
				sr.sortingOrder = order;
				sr.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
				return sr;
			}
			TextMeshPro Text(string n, TextAlignmentOptions align)
			{
				GameObject go = new GameObject(n);
				go.transform.SetParent(bar, false);
				go.transform.localPosition = new Vector3(0f, 0.04f, -0.002f);
				TextMeshPro t = go.AddComponent<TextMeshPro>();
				if (notice != null && notice.font != null)
				{
					t.font = notice.font;
				}
				t.rectTransform.sizeDelta = new Vector2(0.76f, 0.09f);
				t.fontSize = 0.62f;
				t.alignment = align;
				t.color = new Color(1f, 1f, 1f, 1f);
				t.enableWordWrapping = false;
				t.overflowMode = TextOverflowModes.Overflow;
				t.raycastTarget = false;
				MeshRenderer mr = t.GetComponent<MeshRenderer>();
				mr.sortingOrder = 3;
				mr.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
				return t;
			}
		}

		private string DisplayName()
		{
			string s = name.Replace(" Monster", "").Replace("(Clone)", "").Trim();
			System.Text.StringBuilder sb = new System.Text.StringBuilder();
			for (int i = 0; i < s.Length; i++)
			{
				if (i != 0 && char.IsUpper(s[i]) && char.IsLower(s[i - 1]))
				{
					sb.Append(' ');
				}
				sb.Append(char.ToUpperInvariant(s[i]));
			}
			return sb.ToString().Replace("LAA LAA", "LAALAA");
		}

		private void ShowBar()
		{
			barUntil = Time.time + barSeconds;
			if (bar == null || bar.gameObject.activeSelf)
			{
				return;
			}
			bar.gameObject.SetActive(true);
			shownFill = Mathf.Clamp01(health / maxHealth);
			if (head != null)
			{
				bar.position = head.position + Vector3.up;
			}
		}

		private void HideBar()
		{
			if (bar != null && bar.gameObject.activeSelf)
			{
				bar.gameObject.SetActive(false);
			}
		}

		private void UpdateBar()
		{
			if (bar == null || !bar.gameObject.activeSelf)
			{
				return;
			}
			Vector3 target;
			if (head != null && state == 0)
			{
				target = head.position + Vector3.up * 0.7f * transform.lossyScale.x;
			}
			else
			{
				target = (hips != null ? hips : transform).position + Vector3.up * 1.2f;
			}
			bar.position = Vector3.Lerp(bar.position, target, 1f - Mathf.Exp(Time.deltaTime * -12f));
			Camera cam = Camera.main;
			if (cam != null)
			{
				bar.rotation = Quaternion.LookRotation(bar.position - cam.transform.position, Vector3.up);
			}
			bar.localScale = Vector3.one / Mathf.Max(transform.lossyScale.x, 0.0001f);
			float fill = Mathf.Clamp01(health / maxHealth);
			shownFill = Mathf.Lerp(shownFill, fill, 1f - Mathf.Exp(Time.deltaTime * -10f));
			barFill.localScale = new Vector3(Mathf.Max(shownFill, 0.0001f), 1f, 1f);
			float g = downed ? 0.55f : 1f;
			fillSprite.color = new Color(g, g, g, 1f);
			if (barValue != null)
			{
				string v = downed ? "DOWN" : (Mathf.CeilToInt(fill * 100f) + "%");
				if (barValue.text != v)
				{
					barValue.text = v;
				}
			}
		}
	}
}
