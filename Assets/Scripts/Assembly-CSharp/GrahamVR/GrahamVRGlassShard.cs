using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	[DisallowMultipleComponent]
	public class GrahamVRGlassShard : MonoBehaviour, GrahamVRDamageable
	{
		public const int MaxGeneration = 2;

		private const float MinSplitArea = 0.0008f;

		public GrahamVRBreakableWindow owner;

		public float lifetime = 7f;

		public int shardIndex;

		public int generation;

		public bool stuck;

		private MeshFilter filter;

		private MeshRenderer render;

		private BoxCollider box;

		private Rigidbody body;

		private GrahamGlassShardTrigger trigger;

		private Mesh mesh;

		private static MaterialPropertyBlock props;

		private static readonly int PaneSizeId = Shader.PropertyToID("_PaneSize");

		private static readonly int ImpactCountId = Shader.PropertyToID("_ImpactCount");

		private static readonly int RespawnId = Shader.PropertyToID("_Respawn");

		private readonly List<Vector2> poly = new List<Vector2>();

		private Vector2 origin;

		private float area;

		private float born;

		private bool landed;

		private bool retiring;

		private float retireT;

		private bool settled;

		private static readonly List<List<Vector2>> splitResult = new List<List<Vector2>>();

		public bool Retiring => retiring;

		public Vector2 Origin => origin;

		public static GrahamVRGlassShard CreatePooled()
		{
			GameObject go = new GameObject("Glass Shard");
			GrahamVRGlassShard shard = go.AddComponent<GrahamVRGlassShard>();
			shard.filter = go.AddComponent<MeshFilter>();
			shard.render = go.AddComponent<MeshRenderer>();
			shard.render.shadowCastingMode = ShadowCastingMode.Off;
			shard.render.receiveShadows = false;
			shard.render.lightProbeUsage = LightProbeUsage.BlendProbes;
			shard.render.reflectionProbeUsage = ReflectionProbeUsage.Simple;
			shard.render.motionVectorGenerationMode = MotionVectorGenerationMode.ForceNoMotion;
			shard.box = go.AddComponent<BoxCollider>();
			shard.body = go.AddComponent<Rigidbody>();
			shard.body.collisionDetectionMode = CollisionDetectionMode.Discrete;
			shard.body.interpolation = RigidbodyInterpolation.None;
			shard.body.sleepThreshold = 0.05f;
			shard.mesh = new Mesh
			{
				name = "Glass Piece"
			};
			shard.mesh.MarkDynamic();
			shard.filter.sharedMesh = shard.mesh;
			GameObject hit = new GameObject("Hit");
			hit.transform.SetParent(go.transform, false);
			hit.layer = 0;
			BoxCollider hitBox = hit.AddComponent<BoxCollider>();
			hitBox.isTrigger = true;
			shard.trigger = hit.AddComponent<GrahamGlassShardTrigger>();
			shard.trigger.shard = shard;
			shard.trigger.box = hitBox;
			return shard;
		}

		public void Setup(GrahamVRBreakableWindow window, List<Vector2> shape, Vector2 shapeOrigin, int index, int gen, bool stuckInFrame, Material material, float thickness)
		{
			owner = window;
			shardIndex = index;
			generation = gen;
			stuck = stuckInFrame;
			poly.Clear();
			poly.AddRange(shape);
			origin = shapeOrigin;
			area = GrahamVRBreakableWindow.PolyArea(poly);
			born = Time.time;
			landed = false;
			retiring = false;
			retireT = 0f;
			settled = false;
			transform.localScale = Vector3.one;
			GrahamVRBreakableWindow.BuildPrismInto(mesh, poly, origin, window.paneSize, thickness);
			render.sharedMaterial = material;
			if (props == null)
			{
				props = new MaterialPropertyBlock();
			}
			props.SetVector(PaneSizeId, new Vector4(window.paneSize.x, window.paneSize.y, 0f, 0f));
			props.SetFloat(ImpactCountId, 0f);
			props.SetFloat(RespawnId, 1f);
			render.SetPropertyBlock(props);
			render.enabled = true;
			Bounds bounds = mesh.bounds;
			Vector3 size = new Vector3(Mathf.Max(bounds.size.x, 0.015f), Mathf.Max(bounds.size.y, 0.015f), Mathf.Max(bounds.size.z, 0.01f));
			box.center = bounds.center;
			box.size = size;
			box.enabled = true;
			trigger.box.center = bounds.center;
			trigger.box.size = size * 1.15f;
			trigger.gameObject.SetActive(true);
			gameObject.layer = window.shardLayer;
			body.isKinematic = stuckInFrame;
			body.useGravity = !stuckInFrame;
			if (!stuckInFrame)
			{
				body.mass = Mathf.Max(area * thickness * 2500f, 0.04f);
				body.linearDamping = 0.05f;
				body.angularDamping = 0.2f;
				body.linearVelocity = Vector3.zero;
				body.angularVelocity = Vector3.zero;
			}
		}

		public void Recycle()
		{
			owner = null;
			render.enabled = false;
			box.enabled = false;
			if (!body.isKinematic)
			{
				body.linearVelocity = Vector3.zero;
				body.angularVelocity = Vector3.zero;
			}
			body.isKinematic = true;
			GrahamVRGlassDirector director = GrahamVRGlassDirector.Instance;
			if (director != null)
			{
				director.ReturnShard(this);
			}
			else
			{
				UnityEngine.Object.Destroy(gameObject);
			}
		}

		private void OnDestroy()
		{
			if (mesh != null)
			{
				UnityEngine.Object.Destroy(mesh);
			}
		}

		public void Retire()
		{
			if (!retiring)
			{
				retireT = 0f;
				retiring = true;
			}
		}

		public void Launch(Vector3 velocity, Vector3 spin)
		{
			if (!body.isKinematic)
			{
				body.linearVelocity = velocity;
				body.angularVelocity = spin;
				settled = false;
			}
		}

		public void TakeDamage(float amount, Vector3 point)
		{
			if (amount >= 0.5f)
			{
				BreakLocally(true);
			}
		}

		public void Struck(float speed)
		{
			if (speed >= 1.6f)
			{
				BreakLocally(true);
			}
		}

		private void OnCollisionEnter(Collision c)
		{
			if (retiring)
			{
				return;
			}
			float speed = c.relativeVelocity.magnitude;
			if (!landed && owner != null && speed >= 1.2f)
			{
				landed = true;
				owner.ShardLanded(transform.position, speed);
			}
			Rigidbody rb = c.rigidbody;
			if (rb != null && !rb.isKinematic && speed > 3.5f && rb.mass > 1.5f && rb.GetComponent<GrahamVRGlassShard>() == null)
			{
				BreakLocally(true);
			}
		}

		public void BreakLocally(bool network)
		{
			if (!retiring)
			{
				int seed = UnityEngine.Random.Range(1, 100000);
				if (network && owner != null)
				{
					owner.ReportShardBreak(shardIndex, seed);
				}
				Break(seed);
			}
		}

		public void Break(int seed)
		{
			if (retiring)
			{
				return;
			}
			GrahamVRBreakableWindow window = owner;
			Vector3 position = transform.position;
			bool splits = window != null && generation < MaxGeneration && area > MinSplitArea;
			if (window != null)
			{
				window.ShardBroke(position, splits, generation);
			}
			if (splits)
			{
				System.Random rng = new System.Random(seed);
				List<List<Vector2>> parts = Split(poly, rng);
				for (int i = 0; i < parts.Count; i++)
				{
					if (GrahamVRBreakableWindow.PolyArea(parts[i]) >= 8E-05f)
					{
						window.SpawnChildShard(parts[i], this, i + shardIndex * 4, generation + 1, rng);
					}
					if (i > 1)
					{
						break;
					}
				}
			}
			if (window != null)
			{
				window.ForgetShard(this);
			}
			Recycle();
		}

		private static List<List<Vector2>> Split(List<Vector2> p, System.Random rng)
		{
			splitResult.Clear();
			Vector2 centroid = GrahamVRBreakableWindow.PolyCentroid(p);
			float angle = (float)rng.NextDouble() * (float)Math.PI;
			Vector2 dir = new Vector2(Mathf.Cos(angle), Mathf.Sin(angle));
			float offset = ((float)rng.NextDouble() - 0.5f) * 0.25f;
			Vector2 point = centroid + dir * offset;
			List<Vector2> a = GrahamVRBreakableWindow.HalfPlane(p, point, dir);
			List<Vector2> b = GrahamVRBreakableWindow.HalfPlane(p, point, -dir);
			if (a.Count < 3 || b.Count < 3)
			{
				splitResult.Add(new List<Vector2>(p));
				return splitResult;
			}
			List<Vector2> big = ((GrahamVRBreakableWindow.PolyArea(a) >= GrahamVRBreakableWindow.PolyArea(b)) ? a : b);
			List<Vector2> small = ((big == a) ? b : a);
			float angle2 = angle + ((float)rng.NextDouble() * 0.3f + 0.35f) * (float)Math.PI;
			Vector2 dir2 = new Vector2(Mathf.Cos(angle2), Mathf.Sin(angle2));
			Vector2 centroid2 = GrahamVRBreakableWindow.PolyCentroid(big);
			List<Vector2> c = GrahamVRBreakableWindow.HalfPlane(big, centroid2, dir2);
			List<Vector2> d = GrahamVRBreakableWindow.HalfPlane(big, centroid2, -dir2);
			splitResult.Add(small);
			if (c.Count >= 3 && d.Count >= 3)
			{
				splitResult.Add(c);
				splitResult.Add(d);
			}
			else
			{
				splitResult.Add(big);
			}
			return splitResult;
		}

		private void Update()
		{
			if (retiring)
			{
				retireT += Time.deltaTime * 2f;
				if (retireT < 1f)
				{
					transform.localScale = Vector3.one * (1f - retireT);
					return;
				}
				if (owner != null)
				{
					owner.ForgetShard(this);
				}
				Recycle();
			}
			else if (!stuck)
			{
				if (!settled && body.IsSleeping())
				{
					settled = true;
					body.isKinematic = true;
				}
				if (Time.time - born > lifetime)
				{
					Retire();
				}
			}
		}
	}
}
