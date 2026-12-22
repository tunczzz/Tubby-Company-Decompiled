using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR
{
	[DisallowMultipleComponent]
	public class GrahamVRBreakableWindow : MonoBehaviour, GrahamVRDamageable
	{
		public class PendingShatter
		{
			private readonly GrahamVRBreakableWindow w;

			private readonly List<List<Vector2>> cells;

			private readonly int[] order;

			private readonly Vector2 hit;

			private readonly Vector3 pushDir;

			private readonly float speed;

			private readonly float farthest;

			private readonly int seed;

			private readonly int budget;

			private readonly int staysCap;

			private int at;

			private int made;

			private int staysMade;

			private bool cancelled;

			public bool Finished => cancelled || at >= order.Length || (made >= budget && staysMade >= staysCap);

			public PendingShatter(GrahamVRBreakableWindow window, Vector2 p, Vector3 localDir, float hitSpeed, int breakSeed, int shardBudget)
			{
				w = window;
				hit = p;
				speed = hitSpeed;
				seed = breakSeed;
				budget = shardBudget;
				staysCap = shardBudget >= 100 ? int.MaxValue : Mathf.Clamp(shardBudget / 2, -2, 14) + 2;
				System.Random rng = new System.Random(breakSeed);
				cells = Fracture(p, window.paneSize, rng);
				order = new int[cells.Count];
				float[] dist = new float[cells.Count];
				for (int i = 0; i < cells.Count; i++)
				{
					order[i] = i;
					dist[i] = Vector2.Distance(PolyCentroid(cells[i]), p);
				}
				Array.Sort(dist, order);
				farthest = 0f;
				Vector2[] corners = Corners(window.paneSize);
				for (int j = 0; j < corners.Length; j++)
				{
					farthest = Mathf.Max(farthest, Vector2.Distance(corners[j], p));
				}
				Vector3 d = localDir.sqrMagnitude > 0.01f ? localDir.normalized : Vector3.forward;
				float z = d.z;
				if (Mathf.Abs(z) < 0.2f)
				{
					z = Mathf.Sign(z == 0f ? 1f : z) * 0.2f;
				}
				pushDir = new Vector3(d.x, d.y, z).normalized;
			}

			public void Cancel()
			{
				cancelled = true;
			}

			public void SpawnNext()
			{
				if (cancelled)
				{
					at = order.Length;
					return;
				}
				while (at < order.Length && (made < budget || staysMade < staysCap))
				{
					int idx = order[at++];
					List<Vector2> cell = cells[idx];
					float area = PolyArea(cell);
					if (area < 0.00015f)
					{
						continue;
					}
					Vector2 c = PolyCentroid(cell);
					float t = Vector2.Distance(c, hit) / Mathf.Max(farthest, 0.01f);
					bool edge = TouchesEdge(cell, w.paneSize);
					if (area < 0.18f && t > 0.35f && edge && Rand01(seed, idx, 11) < w.edgeShardStayChance)
					{
						if (staysMade < staysCap)
						{
							w.MakeShard(cell, idx, 0, true);
							staysMade++;
							return;
						}
					}
					else if (made < budget)
					{
						GrahamVRGlassShard shard = w.MakeShard(cell, idx, 0, false);
						made++;
						float k = Mathf.Clamp01(t * 1.6f);
						float r1 = Rand01(seed, idx, 1);
						float r2 = Rand01(seed, idx, 2);
						float r3 = Rand01(seed, idx, 3);
						float push = Mathf.Lerp(speed * 0.9f, 0.25f, k);
						Vector3 local = pushDir * push + new Vector3((r1 - 0.5f) * 0.8f, (r2 - 0.3f) * 0.6f, (r3 - 0.5f) * 0.5f);
						Vector3 vel = w.transform.TransformDirection(local);
						Vector3 spin = new Vector3(Rand01(seed, idx, 4) - 0.5f, Rand01(seed, idx, 5) - 0.5f, Rand01(seed, idx, 6) - 0.5f) * 8f;
						shard.Launch(vel, spin);
						shard.lifetime = w.shardLifetime * (Rand01(seed, idx, 7) * 0.4f + 0.8f);
						return;
					}
				}
			}
		}

		public const byte WindowEventCode = 153;

		private const int MaxImpacts = 8;

		[Header("Window")]
		public int windowId;

		public Vector2 paneSize = new Vector2(2f, 2f);

		public float thickness = 0.008f;

		public MeshRenderer pane;

		[Header("VIP only")]
		public bool vipOnly;

		public Material shardMaterial;

		[Header("Strength")]
		public float health = 100f;

		public float minHitSpeed = 1.4f;

		public float damagePerSpeed = 13f;

		public float bodyMultiplier = 2.6f;

		public float crackDamage = 7f;

		public float gunDamageMultiplier = 8f;

		[Header("Respawn")]
		public float repairAfter = 60f;

		public float respawnDuration = 2.5f;

		[Header("Shards")]
		public float shardLifetime = 7f;

		[Range(0f, 1f)]
		public float edgeShardStayChance = 0.55f;

		public int shardLayer = 9;

		public int shardsNear;

		public int shardsMid;

		public int shardsFar = 24;

		private const int AllPieces = 1000;

		[Header("Sounds")]
		public AudioClip[] shatterSounds;

		public AudioClip[] shatterLayerSounds;

		public AudioClip[] crackSounds;

		public AudioClip[] knockSounds;

		public AudioClip[] shardLandSounds;

		public AudioClip[] shardBreakSounds;

		public AudioSource audioSource;

		private float maxHealth;

		private bool broken;

		private readonly Vector4[] impacts = new Vector4[8];

		private int impactCount;

		private MaterialPropertyBlock mpb;

		private BoxCollider box;

		private readonly Dictionary<Rigidbody, float> lastHitBy = new Dictionary<Rigidbody, float>();

		private readonly Dictionary<int, GrahamVRGlassShard> shards = new Dictionary<int, GrahamVRGlassShard>();

		private static readonly List<Rigidbody> staleHits = new List<Rigidbody>();

		private int shardSoundsLeft;

		private int brokenStamp;

		private bool hasStamp;

		private float brokenAtLocal;

		private float respawnT = 1f;

		private bool respawning;

		private float barrierCheck;

		private float hitMapCleaned;

		private PendingShatter pendingShatter;

		private static readonly Collider[] overlapBuffer = new Collider[16];

		internal static readonly Dictionary<int, GrahamVRBreakableWindow> Registry = new Dictionary<int, GrahamVRBreakableWindow>();

		private static readonly int PaneSizeId = Shader.PropertyToID("_PaneSize");

		private static readonly int ImpactsId = Shader.PropertyToID("_Impacts");

		private static readonly int ImpactCountId = Shader.PropertyToID("_ImpactCount");

		private static readonly int RespawnId = Shader.PropertyToID("_Respawn");

		private static readonly List<Vector3> vertBuf = new List<Vector3>();

		private static readonly List<Vector3> normBuf = new List<Vector3>();

		private static readonly List<Vector2> uvBuf = new List<Vector2>();

		private static readonly List<Color> colBuf = new List<Color>();

		private static readonly List<int> triBuf = new List<int>();

		internal string RoomKey => "GW" + windowId;

		public bool IsBroken => broken;

		private Material ShardMaterial
		{
			get
			{
				if (shardMaterial != null)
				{
					return shardMaterial;
				}
				if (pane != null)
				{
					return pane.sharedMaterial;
				}
				return null;
			}
		}

		private void Awake()
		{
			maxHealth = health;
			box = GetComponent<BoxCollider>();
			if (audioSource == null)
			{
				audioSource = GetComponent<AudioSource>();
			}
			ApplyShaderState();
		}

		private void OnEnable()
		{
			Registry[windowId] = this;
			if (vipOnly)
			{
				GrahamVRGlassDirector.Instance.StartTicking(this);
			}
		}

		private void OnDisable()
		{
			if (Registry.TryGetValue(windowId, out GrahamVRBreakableWindow w) && w == this)
			{
				Registry.Remove(windowId);
			}
			GrahamVRGlassDirector existing = GrahamVRGlassDirector.Existing;
			if (existing != null)
			{
				existing.StopTicking(this);
			}
		}

		private void Start()
		{
			if (PhotonNetwork.InRoom)
			{
				SyncFromRoom();
			}
		}

		internal void SyncFromRoom()
		{
			var room = PhotonNetwork.CurrentRoom;
			if (room == null || room.CustomProperties == null)
			{
				return;
			}
			if (!room.CustomProperties.TryGetValue(RoomKey, out object value) || !(value is int))
			{
				return;
			}
			int stamp = (int)value;
			float elapsed = (float)(PhotonNetwork.ServerTimestamp - stamp) / 1000f;
			if (elapsed < 0f)
			{
				return;
			}
			if ((repairAfter <= 0f || elapsed < repairAfter) && !broken)
			{
				respawning = false;
				broken = true;
				if (pane != null)
				{
					pane.enabled = false;
				}
				UpdateBarrier();
				brokenStamp = stamp;
				hasStamp = true;
				brokenAtLocal = Time.time - elapsed;
				GrahamVRGlassDirector.Instance.StartTicking(this);
			}
		}

		private void UpdateBarrier()
		{
			if (box == null)
			{
				return;
			}
			bool want = !broken || (vipOnly && !GrahamVRPlayFab.IsVIP);
			if (box.enabled != want)
			{
				box.enabled = want;
			}
		}

		internal void Tick(float dt)
		{
			if (vipOnly && Time.time - barrierCheck > 0.25f)
			{
				barrierCheck = Time.time;
				UpdateBarrier();
			}
			if (broken && RepairDue() && !LocalPlayerInOpening())
			{
				Repair();
			}
			if (respawning)
			{
				respawnT = Mathf.Min(respawnT + dt / Mathf.Max(respawnDuration, 0.05f), 1f);
				if (respawnT >= 1f)
				{
					respawning = false;
				}
				ApplyShaderState();
			}
			if (lastHitBy.Count > 0 && Time.time - hitMapCleaned > 5f)
			{
				hitMapCleaned = Time.time;
				CleanHitMap();
			}
			if (!broken && !respawning && !vipOnly)
			{
				GrahamVRGlassDirector.Instance.StopTicking(this);
			}
		}

		private void CleanHitMap()
		{
			staleHits.Clear();
			foreach (KeyValuePair<Rigidbody, float> kv in lastHitBy)
			{
				if (kv.Key == null || Time.time - kv.Value > 5f)
				{
					staleHits.Add(kv.Key);
				}
			}
			foreach (Rigidbody rb in staleHits)
			{
				lastHitBy.Remove(rb);
			}
			staleHits.Clear();
		}

		private bool RepairDue()
		{
			if (repairAfter <= 0f)
			{
				return false;
			}
			float elapsed = (hasStamp && PhotonNetwork.InRoom) ? ((float)(PhotonNetwork.ServerTimestamp - brokenStamp) / 1000f) : (Time.time - brokenAtLocal);
			return elapsed >= repairAfter;
		}

		private bool LocalPlayerInOpening()
		{
			int n = Physics.OverlapBoxNonAlloc(transform.position, new Vector3(paneSize.x * 0.5f, paneSize.y * 0.5f, 0.25f), overlapBuffer, transform.rotation, -1, QueryTriggerInteraction.Ignore);
			for (int i = 0; i < n; i++)
			{
				Rigidbody rb = overlapBuffer[i].attachedRigidbody;
				if (rb != null && rb.GetComponentInParent<GrahamVRPhysicsRig>() != null)
				{
					return true;
				}
			}
			return false;
		}

		private void OnValidate()
		{
			if (pane != null)
			{
				ApplyShaderState();
			}
		}

		private void OnCollisionEnter(Collision c)
		{
			if (broken)
			{
				return;
			}
			Rigidbody rb = c.rigidbody;
			if (rb == null || rb.isKinematic)
			{
				return;
			}
			if (lastHitBy.TryGetValue(rb, out float last) && Time.time - last < 0.2f)
			{
				return;
			}
			ContactPoint contact = c.GetContact(0);
			float speed = Mathf.Abs(Vector3.Dot(c.relativeVelocity, contact.normal));
			if (speed < 0.5f)
			{
				return;
			}
			lastHitBy[rb] = Time.time;
			float mult;
			if (rb.GetComponentInParent<GrahamVRPhysicsRig>() != null)
			{
				mult = rb.name.ToLowerInvariant().Contains("hand") ? 1f : bodyMultiplier;
			}
			else
			{
				mult = Mathf.Clamp(Mathf.Sqrt(rb.mass / 1.25f), 0.4f, 3f);
			}
			float damage = Mathf.Max(0f, speed - minHitSpeed) * damagePerSpeed * mult;
			Vector3 dir = c.relativeVelocity.normalized;
			Vector3 worldDir = (Vector3.Dot(-dir, contact.point - rb.worldCenterOfMass) < 0f) ? dir : -dir;
			Hit(contact.point, damage, worldDir, speed);
		}

		public void TakeDamage(float amount, Vector3 point)
		{
			if (amount <= 0f || broken)
			{
				return;
			}
			float damage = amount * gunDamageMultiplier;
			Camera main = Camera.main;
			Vector3 dir = (main != null) ? (point - main.transform.position) : transform.forward;
			Hit(point, damage, dir.normalized, Mathf.Clamp(damage * 0.15f, 3f, 12f));
		}

		public void Hit(Vector3 worldPoint, float damage, Vector3 worldDir, float speed)
		{
			if (broken)
			{
				return;
			}
			if (vipOnly && !GrahamVRPlayFab.IsVIP)
			{
				PlayOneOf(knockSounds, Mathf.Clamp01(speed * 0.2f + 0.25f), UnityEngine.Random.Range(0.85f, 1.05f));
				return;
			}
			Vector3 local = transform.InverseTransformPoint(worldPoint);
			Vector3 localDir = transform.InverseTransformDirection(worldDir);
			int seed = UnityEngine.Random.Range(1, 100000);
			bool inRoom = PhotonNetwork.InRoom;
			bool breaks = health - damage <= 0f;
			int stamp = inRoom ? PhotonNetwork.ServerTimestamp : 0;
			Vector2 p = new Vector2(local.x, local.y);
			ApplyHit(p, damage, localDir, speed, seed, breaks, stamp, inRoom);
			if (!inRoom)
			{
				return;
			}
			GrahamVRGlassDirector director = GrahamVRGlassDirector.Instance;
			director.SendHit(windowId, p, damage, localDir, speed, seed, breaks, stamp);
			if (breaks)
			{
				director.SetRoomProperty(RoomKey, stamp);
			}
		}

		internal void ApplyHit(Vector2 p, float damage, Vector3 localDir, float speed, int seed, bool breaks, int stamp, bool stamped)
		{
			if (broken)
			{
				if (RepairDue())
				{
					Repair();
				}
				if (broken)
				{
					return;
				}
			}
			Vector2 half = paneSize * 0.5f;
			p = new Vector2(Mathf.Clamp(p.x, -half.x, half.x), Mathf.Clamp(p.y, -half.y, half.y));
			if (breaks)
			{
				brokenStamp = stamp;
				hasStamp = stamped;
				brokenAtLocal = Time.time;
				Shatter(p, localDir, Mathf.Max(speed, 2f), seed);
				return;
			}
			health = Mathf.Max(health - damage, 1f);
			if (damage >= crackDamage)
			{
				AddImpact(p, damage, seed);
				PlayOneOf(crackSounds, Mathf.Clamp01(damage / 60f + 0.45f), UnityEngine.Random.Range(0.92f, 1.08f));
				if (health < maxHealth * 0.4f)
				{
					PlayOneOf(knockSounds, 0.35f, UnityEngine.Random.Range(0.7f, 0.8f));
				}
			}
			else
			{
				PlayOneOf(knockSounds, Mathf.Clamp01(speed * 0.2f + 0.25f), UnityEngine.Random.Range(0.9f, 1.12f));
			}
		}

		private void AddImpact(Vector2 p, float damage, int seed)
		{
			float maxRadius = Mathf.Max(paneSize.x, paneSize.y) * 0.9f;
			float radius = Mathf.Clamp(damage * 0.011f + 0.12f, 0.1f, maxRadius);
			Vector2 uv = p + paneSize * 0.5f;
			for (int i = 0; i < impactCount; i++)
			{
				if (Vector2.Distance(new Vector2(impacts[i].x, impacts[i].y), uv) < 0.08f)
				{
					impacts[i].z = Mathf.Min(impacts[i].z + radius * 0.6f, maxRadius);
					ApplyShaderState();
					return;
				}
			}
			float rotation = (float)(seed % 997) * 0.731f;
			int slot;
			if (impactCount < MaxImpacts)
			{
				slot = impactCount++;
			}
			else
			{
				slot = 0;
				for (int j = 1; j < MaxImpacts; j++)
				{
					if (impacts[j].z < impacts[slot].z)
					{
						slot = j;
					}
				}
			}
			impacts[slot] = new Vector4(uv.x, uv.y, radius, rotation);
			ApplyShaderState();
		}

		private void ApplyShaderState()
		{
			if (pane == null)
			{
				return;
			}
			if (mpb == null)
			{
				mpb = new MaterialPropertyBlock();
			}
			pane.GetPropertyBlock(mpb);
			mpb.SetVector(PaneSizeId, new Vector4(paneSize.x, paneSize.y, 0f, 0f));
			mpb.SetVectorArray(ImpactsId, impacts);
			mpb.SetFloat(ImpactCountId, impactCount);
			mpb.SetFloat(RespawnId, respawnT);
			pane.SetPropertyBlock(mpb);
		}

		private void Shatter(Vector2 p, Vector3 localDir, float speed, int seed)
		{
			broken = true;
			respawning = false;
			if (pane != null)
			{
				pane.enabled = false;
			}
			UpdateBarrier();
			GrahamVRGlassDirector director = GrahamVRGlassDirector.Instance;
			director.StartTicking(this);
			if (director.WantShatterSound())
			{
				PlayOneOf(shatterSounds, 1f, UnityEngine.Random.Range(0.94f, 1.04f));
				PlayOneOf(shatterLayerSounds, 0.55f, UnityEngine.Random.Range(0.9f, 1.05f));
			}
			shardSoundsLeft = 7;
			float dist = Vector3.Distance(GrahamVRGlassDirector.ListenerPosition(), transform.position);
			int pieces = (dist < 10f) ? shardsNear : ((dist < 22f) ? shardsMid : shardsFar);
			if (pieces <= 0)
			{
				pieces = AllPieces;
			}
			int shardBudget = Mathf.Max(0, Mathf.Min(Mathf.RoundToInt(director.BreakBudgetScale() * (float)pieces), GrahamVRGlassDirector.MaxLiveShards - director.LiveShards));
			pendingShatter = new PendingShatter(this, p, localDir, speed, seed, shardBudget);
			director.Enqueue(pendingShatter);
		}

		public void Repair()
		{
			if (pendingShatter != null)
			{
				pendingShatter.Cancel();
				pendingShatter = null;
			}
			foreach (KeyValuePair<int, GrahamVRGlassShard> kv in shards)
			{
				if (kv.Value != null)
				{
					kv.Value.owner = null;
					kv.Value.Recycle();
				}
			}
			shards.Clear();
			broken = false;
			impactCount = 0;
			health = maxHealth;
			for (int i = 0; i < MaxImpacts; i++)
			{
				impacts[i] = Vector4.zero;
			}
			if (pane != null)
			{
				pane.enabled = true;
			}
			if (box != null)
			{
				box.enabled = true;
			}
			respawning = respawnDuration > 0f;
			respawnT = respawning ? 0f : 1f;
			ApplyShaderState();
		}

		internal GrahamVRGlassShard MakeShard(List<Vector2> poly, int index, int generation, bool stays)
		{
			GrahamVRGlassDirector director = GrahamVRGlassDirector.Instance;
			GrahamVRGlassShard shard = director.RentShard();
			Vector2 c = PolyCentroid(poly);
			if (stays)
			{
				shard.transform.SetParent(transform, false);
				shard.transform.localPosition = new Vector3(c.x, c.y, 0f);
				shard.transform.localRotation = Quaternion.identity;
			}
			else
			{
				shard.transform.SetParent(null, false);
				shard.transform.SetPositionAndRotation(transform.TransformPoint(new Vector3(c.x, c.y, 0f)), transform.rotation);
			}
			shard.Setup(this, poly, c, index, generation, stays, ShardMaterial, thickness);
			shard.lifetime = shardLifetime;
			shards[index] = shard;
			if (!stays)
			{
				director.Track(shard);
			}
			return shard;
		}

		internal void SpawnChildShard(List<Vector2> poly, GrahamVRGlassShard parent, int index, int generation, System.Random rng)
		{
			GrahamVRGlassDirector director = GrahamVRGlassDirector.Instance;
			if (director.LiveShards >= GrahamVRGlassDirector.MaxLiveShards)
			{
				return;
			}
			GrahamVRGlassShard shard = director.RentShard();
			Vector2 c = PolyCentroid(poly);
			Vector2 parentOrigin = parent.Origin;
			shard.transform.SetParent(null, false);
			shard.transform.SetPositionAndRotation(parent.transform.TransformPoint(new Vector3(c.x - parentOrigin.x, c.y - parentOrigin.y, 0f)), parent.transform.rotation);
			shard.Setup(this, poly, c, index, generation, false, ShardMaterial, thickness);
			shard.lifetime = shardLifetime * 0.7f;
			shards[index] = shard;
			director.Track(shard);
			Vector3 away = shard.transform.position - parent.transform.position;
			Vector3 dir = (away.sqrMagnitude < 0.0001f) ? UnityEngine.Random.onUnitSphere : away.normalized;
			shard.Launch(dir * ((float)rng.NextDouble() * 1.2f + 0.8f) + Vector3.up * 0.9f, UnityEngine.Random.onUnitSphere * 9f);
		}

		internal void ForgetShard(GrahamVRGlassShard s)
		{
			if (s == null)
			{
				return;
			}
			if (shards.TryGetValue(s.shardIndex, out GrahamVRGlassShard current) && current == s)
			{
				shards.Remove(s.shardIndex);
			}
		}

		internal void ShardBroke(Vector3 at, bool splits, int generation)
		{
			AudioClip[] clips = (shardBreakSounds != null && shardBreakSounds.Length != 0) ? shardBreakSounds : crackSounds;
			if (clips == null || clips.Length == 0)
			{
				return;
			}
			AudioClip clip = clips[UnityEngine.Random.Range(0, clips.Length)];
			float g = (float)generation * 0.12f;
			float pitch = UnityEngine.Random.Range(0.95f + g, 1.12f + g);
			GrahamVRGlassDirector.Instance.PlayAt(clip, at, splits ? 0.35f : 0.22f, pitch, audioSource);
		}

		internal void ReportShardBreak(int shardIndex, int seed)
		{
			if (PhotonNetwork.InRoom)
			{
				GrahamVRGlassDirector.Instance.SendShardBreak(windowId, shardIndex, seed);
			}
		}

		internal void ApplyShardBreak(int shardIndex, int seed)
		{
			if (shards.TryGetValue(shardIndex, out GrahamVRGlassShard shard) && shard != null)
			{
				shard.Break(seed);
			}
		}

		internal void ShardLanded(Vector3 pos, float speed)
		{
			if (shardSoundsLeft <= 0 || shardLandSounds == null || shardLandSounds.Length == 0)
			{
				return;
			}
			shardSoundsLeft--;
			AudioClip clip = shardLandSounds[UnityEngine.Random.Range(0, shardLandSounds.Length)];
			GrahamVRGlassDirector.Instance.PlayAt(clip, pos, Mathf.Clamp01(speed * 0.08f + 0.15f), UnityEngine.Random.Range(0.95f, 1.25f), audioSource);
		}

		private void PlayOneOf(AudioClip[] clips, float volume, float pitch)
		{
			if (clips == null || clips.Length == 0)
			{
				return;
			}
			AudioClip clip = clips[UnityEngine.Random.Range(0, clips.Length)];
			if (clip == null)
			{
				return;
			}
			GrahamVRGlassDirector.Instance.PlayAt(clip, transform.position, volume, pitch, audioSource);
		}

		private static float Rand01(int seed, int index, int salt)
		{
			uint h = (uint)(seed * 73856093) ^ (uint)(index * 19349663) ^ (uint)(salt * 83492791);
			h ^= h >> 13;
			h *= 1540483477u;
			h ^= h >> 15;
			return (float)(h & 0xFFFFFF) / 16777216f;
		}

		private static Vector2[] Corners(Vector2 size)
		{
			return new Vector2[4]
			{
				new Vector2(-size.x * 0.5f, -size.y * 0.5f),
				new Vector2(size.x * 0.5f, -size.y * 0.5f),
				new Vector2(size.x * 0.5f, size.y * 0.5f),
				new Vector2(-size.x * 0.5f, size.y * 0.5f)
			};
		}

		private static List<List<Vector2>> Fracture(Vector2 hit, Vector2 size, System.Random rng)
		{
			Vector2[] corners = Corners(size);
			Vector2 half = size * 0.5f;
			Vector2 h = new Vector2(Mathf.Clamp(hit.x, 0.02f - half.x, half.x - 0.02f), Mathf.Clamp(hit.y, 0.02f - half.y, half.y - 0.02f));
			float far = 0f;
			for (int i = 0; i < corners.Length; i++)
			{
				far = Mathf.Max(far, Vector2.Distance(corners[i], h));
			}
			int spokes = rng.Next(5) + 10;
			float rot = (float)rng.NextDouble() * Mathf.PI * 2f;
			Vector2[] dirs = new Vector2[spokes];
			for (int j = 0; j < spokes; j++)
			{
				float step = Mathf.PI * 2f / (float)spokes;
				float a = rot + step * (float)j + step * ((float)rng.NextDouble() - 0.5f) * 0.6f;
				dirs[j] = new Vector2(Mathf.Cos(a), Mathf.Sin(a));
			}
			List<float> radii = new List<float>();
			radii.Add(0f);
			float limit = far + 0.1f;
			for (float r = 0.05f + (float)rng.NextDouble() * 0.04f; r < limit; r *= 1.55f + (float)rng.NextDouble() * 0.45f)
			{
				radii.Add(r);
			}
			radii.Add(limit * 1.6f);
			int rings = radii.Count;
			float[,] rad = new float[spokes, rings];
			for (int k = 0; k < spokes; k++)
			{
				for (int l = 0; l < rings; l++)
				{
					float v = radii[l];
					if (l != 0 && l != rings - 1)
					{
						v *= 0.85f + (float)rng.NextDouble() * 0.3f;
					}
					rad[k, l] = v;
				}
			}
			List<List<Vector2>> cells = new List<List<Vector2>>();
			for (int m = 0; m < spokes; m++)
			{
				int next = (m + 1 == spokes) ? 0 : (m + 1);
				for (int n = 0; n < rings - 1; n++)
				{
					List<Vector2> cell = new List<Vector2>();
					if (n == 0)
					{
						cell.Add(h);
						cell.Add(h + dirs[m] * rad[m, 1]);
						cell.Add(h + dirs[next] * rad[next, 1]);
					}
					else
					{
						cell.Add(h + dirs[m] * rad[m, n]);
						cell.Add(h + dirs[m] * rad[m, n + 1]);
						cell.Add(h + dirs[next] * rad[next, n + 1]);
						cell.Add(h + dirs[next] * rad[next, n]);
					}
					List<Vector2> clipped = ClipToRect(cell, -half, half);
					if (clipped.Count >= 3)
					{
						cells.Add(clipped);
					}
				}
			}
			return cells;
		}

		private static List<Vector2> ClipToRect(List<Vector2> poly, Vector2 min, Vector2 max)
		{
			List<Vector2> r = ClipEdge(poly, (Vector2 v) => v.x - min.x, (Vector2 a, Vector2 b) => Lerp(a, b, (min.x - a.x) / (b.x - a.x)));
			r = ClipEdge(r, (Vector2 v) => max.x - v.x, (Vector2 a, Vector2 b) => Lerp(a, b, (max.x - a.x) / (b.x - a.x)));
			r = ClipEdge(r, (Vector2 v) => v.y - min.y, (Vector2 a, Vector2 b) => Lerp(a, b, (min.y - a.y) / (b.y - a.y)));
			return ClipEdge(r, (Vector2 v) => max.y - v.y, (Vector2 a, Vector2 b) => Lerp(a, b, (max.y - a.y) / (b.y - a.y)));
		}

		private static Vector2 Lerp(Vector2 a, Vector2 b, float t)
		{
			return a + (b - a) * t;
		}

		private static List<Vector2> ClipEdge(List<Vector2> poly, Func<Vector2, float> inside, Func<Vector2, Vector2, Vector2> cross)
		{
			List<Vector2> result = new List<Vector2>();
			for (int i = 0; i < poly.Count; i++)
			{
				Vector2 a = poly[i];
				Vector2 b = poly[(i + 1) % poly.Count];
				float da = inside(a);
				float db = inside(b);
				bool aIn = da >= 0f;
				if (aIn)
				{
					result.Add(a);
				}
				if (aIn != db >= 0f)
				{
					result.Add(cross(a, b));
				}
			}
			return result;
		}

		public static List<Vector2> HalfPlane(List<Vector2> poly, Vector2 point, Vector2 normal)
		{
			return ClipEdge(poly, (Vector2 v) => Vector2.Dot(v - point, normal), delegate(Vector2 a, Vector2 b)
			{
				float da = Vector2.Dot(a - point, normal);
				float db = Vector2.Dot(b - point, normal);
				float t = Mathf.Approximately(da, db) ? 0.5f : (da / (da - db));
				return Lerp(a, b, t);
			});
		}

		public static float PolyArea(List<Vector2> p)
		{
			float sum = 0f;
			for (int i = 0; i < p.Count; i++)
			{
				Vector2 a = p[i];
				Vector2 b = p[(i + 1) % p.Count];
				sum += a.x * b.y - a.y * b.x;
			}
			return Mathf.Abs(sum) * 0.5f;
		}

		public static Vector2 PolyCentroid(List<Vector2> p)
		{
			Vector2 sum = Vector2.zero;
			foreach (Vector2 v in p)
			{
				sum += v;
			}
			return sum / Mathf.Max(p.Count, 1);
		}

		private static bool TouchesEdge(List<Vector2> p, Vector2 size)
		{
			float hx = size.x * 0.5f;
			float hy = size.y * 0.5f;
			foreach (Vector2 v in p)
			{
				if (Mathf.Abs(Mathf.Abs(v.x) - hx) < 0.01f || Mathf.Abs(Mathf.Abs(v.y) - hy) < 0.01f)
				{
					return true;
				}
			}
			return false;
		}

		public static Mesh BuildPrism(List<Vector2> poly, Vector2 origin, Vector2 paneSize, float thick)
		{
			Mesh mesh = new Mesh();
			mesh.name = "Glass Piece";
			BuildPrismInto(mesh, poly, origin, paneSize, thick);
			return mesh;
		}

		public static void BuildPrismInto(Mesh m, List<Vector2> poly, Vector2 origin, Vector2 paneSize, float thick)
		{
			float signedArea = 0f;
			for (int i = 0; i < poly.Count; i++)
			{
				Vector2 a = poly[i];
				Vector2 b = poly[(i + 1) % poly.Count];
				signedArea += a.x * b.y - a.y * b.x;
			}
			if (signedArea < 0f)
			{
				poly = new List<Vector2>(poly);
				poly.Reverse();
			}
			vertBuf.Clear();
			normBuf.Clear();
			uvBuf.Clear();
			colBuf.Clear();
			triBuf.Clear();
			float h = thick * 0.5f;
			Vector2 c = PolyCentroid(poly);
			Func<Vector2, Vector2> uv = (Vector2 v) => (v + paneSize * 0.5f) / paneSize;
			for (int side = 0; side < 2; side++)
			{
				float z = (side != 0) ? h : (-h);
				Vector3 n = (side != 0) ? Vector3.forward : Vector3.back;
				int start = vertBuf.Count;
				vertBuf.Add(new Vector3(c.x - origin.x, c.y - origin.y, z));
				normBuf.Add(n);
				uvBuf.Add(uv(c));
				colBuf.Add(new Color(0f, 0f, 0f, 1f));
				foreach (Vector2 v in poly)
				{
					vertBuf.Add(new Vector3(v.x - origin.x, v.y - origin.y, z));
					normBuf.Add(n);
					uvBuf.Add(uv(v));
					colBuf.Add(new Color(0f, 0f, 0f, 1f));
				}
				for (int j = 1; j <= poly.Count; j++)
				{
					int a2 = start + j;
					int b2 = start + j % poly.Count + 1;
					if (side != 0)
					{
						triBuf.Add(start);
						triBuf.Add(a2);
						triBuf.Add(b2);
					}
					else
					{
						triBuf.Add(start);
						triBuf.Add(b2);
						triBuf.Add(a2);
					}
				}
			}
			for (int k = 0; k < poly.Count; k++)
			{
				Vector2 a3 = poly[k];
				Vector2 b3 = poly[(k + 1) % poly.Count];
				Vector2 e = (b3 - a3).normalized;
				int s = vertBuf.Count;
				vertBuf.Add(new Vector3(a3.x - origin.x, a3.y - origin.y, -h));
				vertBuf.Add(new Vector3(b3.x - origin.x, b3.y - origin.y, -h));
				vertBuf.Add(new Vector3(b3.x - origin.x, b3.y - origin.y, h));
				vertBuf.Add(new Vector3(a3.x - origin.x, a3.y - origin.y, h));
				Vector3 sn = new Vector3(e.y, -e.x, 0f);
				for (int l = 0; l < 4; l++)
				{
					normBuf.Add(sn);
					colBuf.Add(new Color(1f, 0f, 0f, 1f));
				}
				uvBuf.Add(uv(a3));
				uvBuf.Add(uv(b3));
				uvBuf.Add(uv(b3));
				uvBuf.Add(uv(a3));
				triBuf.Add(s);
				triBuf.Add(s + 2);
				triBuf.Add(s + 1);
				triBuf.Add(s);
				triBuf.Add(s + 3);
				triBuf.Add(s + 2);
			}
			m.Clear(false);
			m.SetVertices(vertBuf);
			m.SetNormals(normBuf);
			m.SetUVs(0, uvBuf);
			m.SetColors(colBuf);
			m.SetTriangles(triBuf, 0, true);
			m.RecalculateBounds();
		}
	}
}
