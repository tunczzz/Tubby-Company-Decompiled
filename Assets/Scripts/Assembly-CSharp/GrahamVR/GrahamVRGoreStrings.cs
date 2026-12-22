using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	[DefaultExecutionOrder(32100)]
	public class GrahamVRGoreStrings : MonoBehaviour
	{
		private class Strand
		{
			public Vector3[] p;

			public Vector3[] q;

			public Vector3[] still;

			public int n;

			public Transform a;

			public Transform b;

			public Vector3 la;

			public Vector3 lb;

			public Vector3 lastA;

			public Vector3 lastB;

			public Vector3 rootDir;

			public Vector3 curlAxis;

			public Vector3 boxMin;

			public Vector3 boxMax;

			public bool joined;

			public bool bloody;

			public bool asleep;

			public bool dirty = true;

			public float rest;

			public float rest0;

			public float radius;

			public float breakDist;

			public float thick01;

			public float blood;

			public float lumpy;

			public float phase;

			public float peak;

			public float give = 0.5f;

			public float tireAt = -1f;

			public float slackK = 0.95f;

			public float restTo;

			public float restFrom;

			public float thinFrom = 1f;

			public float restBreak;

			public float retractAt = -1f;

			public float dripAt = -1f;

			public float dripEvery;

			public float stiff;

			public float droop = 0.55f;

			public float fall = 3.5f;

			public float curl;

			public float stillFor;

			public float lodEye = -1f;

			public byte kind;

			public Color32 colour;

			public int vStart = -1;

			public int iStart = -1;

			public int lodN;

			public int lodSides;

			public int lodSub = 1;
		}

		private struct Vert
		{
			public Vector3 pos;

			public Vector3 normal;

			public Color32 colour;

			public Vector3 uv;
		}

		private const byte Tendon = 0;

		private const byte Muscle = 1;

		private const byte Meat = 2;

		private const byte Vessel = 3;

		private const byte Goo = 4;

		private const byte Auto = 255;

		private const int JoinedPoints = 9;

		private const int MaxSides = 8;

		private const float StillWithin = 0.003f;

		private const float SleepAfter = 0.6f;

		private static readonly VertexAttributeDescriptor[] Layout;

		private const MeshUpdateFlags Quiet = MeshUpdateFlags.DontValidateIndices | MeshUpdateFlags.DontResetBoneBounds | MeshUpdateFlags.DontNotifyMeshUsers | MeshUpdateFlags.DontRecalculateBounds;

		private static readonly float[][] RingCos;

		private static readonly float[][] RingSin;

		private static readonly float[] lumpNoise;

		private static Vector3[] curve;

		private static Material spare;

		private readonly List<Strand> strands = new List<Strand>();

		private float scale = 1f;

		private float now;

		private float nextDrip;

		private float groundY = -1000f;

		private float nextGround;

		private bool lean;

		private bool layoutDirty = true;

		private bool haveEye;

		private Mesh mesh;

		private Camera eyeCam;

		private Vector3 eye;

		private ParticleSystem drips;

		private Vert[] vbuf = new Vert[1024];

		private ushort[] idx = new ushort[4096];

		private int meshVerts;

		private int meshIndices;


		static GrahamVRGoreStrings()
		{
			Layout = new VertexAttributeDescriptor[4]
			{
				new VertexAttributeDescriptor(VertexAttribute.Position, VertexAttributeFormat.Float32, 3),
				new VertexAttributeDescriptor(VertexAttribute.Normal, VertexAttributeFormat.Float32, 3),
				new VertexAttributeDescriptor(VertexAttribute.Color, VertexAttributeFormat.UNorm8, 4),
				new VertexAttributeDescriptor(VertexAttribute.TexCoord0, VertexAttributeFormat.Float32, 3)
			};
			RingCos = new float[9][];
			RingSin = new float[9][];
			lumpNoise = new float[4096];
			curve = new Vector3[64];
			for (int s = 1; s < 9; s++)
			{
				RingCos[s] = new float[s];
				RingSin[s] = new float[s];
				for (int i = 0; i < s; i++)
				{
					float a = (float)i / (float)s * Mathf.PI * 2f;
					RingCos[s][i] = Mathf.Cos(a);
					RingSin[s][i] = Mathf.Sin(a);
				}
			}
			System.Random rng = new System.Random(90210);
			for (int j = 0; j < lumpNoise.Length; j++)
			{
				lumpNoise[j] = (float)rng.NextDouble();
			}
		}

		private static float R()
		{
			return Random.value;
		}

		private static float R(float lo, float hi)
		{
			return Random.Range(lo, hi);
		}

		private static bool Alive(Transform t)
		{
			return t != null && t.gameObject.activeInHierarchy;
		}

		public static void Make(Transform a, Transform b, int count, float radius)
		{
			GrahamVRGoreAssets assets = GrahamVRGoreFX.A;
			if (a == null || b == null || assets == null || count < 1)
			{
				return;
			}
			if (assets.strand == null && spare == null)
			{
				Shader shader = Shader.Find("GrahamVR/Gore Strand");
				if (shader == null)
				{
					return;
				}
				spare = new Material(shader);
			}
			GameObject go = new GameObject("Gore Strings");
			go.layer = 2;
			GrahamVRGoreStrings g = go.AddComponent<GrahamVRGoreStrings>();
			g.scale = Mathf.Clamp(radius / 0.06f, 0.7f, 1.5f);
			g.lean = Application.isMobilePlatform;
			g.mesh = new Mesh();
			g.mesh.name = "Gore Strings";
			g.mesh.MarkDynamic();
			go.AddComponent<MeshFilter>().sharedMesh = g.mesh;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterial = (assets.strand != null) ? assets.strand : spare;
			mr.shadowCastingMode = ShadowCastingMode.Off;
			mr.receiveShadows = false;
			g.drips = GrahamVRGoreFX.DripSystem(go.transform);
			float ra = radius / Mathf.Max(a.lossyScale.x, 0.0001f);
			float rb = radius / Mathf.Max(b.lossyScale.x, 0.0001f);
			float span = Vector3.Distance(a.position, b.position) / g.scale;
			for (int i = 0; i < count; i++)
			{
				Vector3 pb;
				Vector3 pa = Spot(out pb, 0.2f);
				float t = ((float)i + 0.25f + Random.value * 0.5f) / (float)count;
				g.Add(a, b, pa, pb, Mathf.Lerp(0.0045f, 0.011f, Mathf.Clamp01(Random.value * 0.3f + t * 0.8f)), span + Mathf.Lerp(0.1f, 0.42f, t), Auto);
			}
			if (count > 1)
			{
				int goo = g.lean ? 3 : 7;
				for (int j = 0; j < goo; j++)
				{
					Vector3 unused;
					Vector3 p0 = Spot(out unused, 0f);
					Vector3 p1;
					Spot(out p1, 0f);
					g.Add(a, b, p0, p1, Random.Range(0.0022f, 0.0042f), span + Random.Range(0.2f, 0.5f), Goo);
				}
			}

			Vector3 Spot(out Vector3 other, float jitter)
			{
				Vector2 c = Random.insideUnitCircle * 0.85f * ra;
				Vector2 w = Random.insideUnitCircle;
				Vector2 o = (Vector2)b.InverseTransformVector(a.TransformVector(c)) + w * jitter * rb;
				other = b.TransformPoint(o);
				return a.TransformPoint(c);
			}
		}

		private static Color32 KindColour(byte kind)
		{
			switch (kind)
			{
			case Tendon:
				return new Color32(76, 9, 7, 0);
			case Muscle:
				return new Color32(64, 3, 3, 0);
			case Meat:
				return new Color32(52, 2, 2, 0);
			case Vessel:
				return new Color32(36, 1, 2, 0);
			default:
				return new Color32(48, 2, 2, 0);
			}
		}

		private void Add(Transform a, Transform b, Vector3 pa, Vector3 pb, float width, float breakDist, byte kind)
		{
			float thick = Mathf.Clamp01((width - 0.0025f) / 0.0085f);
			float thick01 = 0f;
			if (kind == Auto)
			{
				if (thick > 0.74f)
				{
					kind = Meat;
				}
				else if (thick > 0.42f)
				{
					kind = Muscle;
				}
				else if (thick > 0.2f)
				{
					kind = (R() < 0.55f) ? Vessel : Tendon;
				}
				else
				{
					kind = Goo;
				}
				thick01 = thick;
			}
			Color32 c = KindColour(kind);
			float shade = R(0.85f, 1.12f);
			Strand s = new Strand();
			s.kind = kind;
			s.n = JoinedPoints;
			s.thick01 = thick01;
			s.a = a;
			s.b = b;
			s.joined = true;
			float r = width * 0.36f * scale;
			s.radius = ((kind == Meat) ? 1.2f : 1f) * r * R(0.6f, 1.3f);
			s.la = a.InverseTransformPoint(pa);
			s.lb = b.InverseTransformPoint(pb);
			s.colour = new Color32((byte)Mathf.Clamp(c.r * shade, 0f, 255f), (byte)Mathf.Clamp(c.g * shade, 0f, 255f), (byte)Mathf.Clamp(c.b * shade, 0f, 255f), c.a);
			s.blood = (kind == Tendon) ? R(0.15f, 0.5f) : ((kind == Goo) ? 0.7f : R(0.35f, 0.85f));
			switch (kind)
			{
			case Meat:
				s.lumpy = R(0.5f, 0.8f);
				break;
			case Muscle:
				s.lumpy = R(0.3f, 0.5f);
				break;
			case Vessel:
				s.lumpy = R(0.28f, 0.45f);
				break;
			case Goo:
				s.lumpy = 0.15f;
				break;
			default:
				s.lumpy = R(0.05f, 0.2f);
				break;
			}
			s.phase = R(0f, 100f);
			s.give = R(0.32f, 0.6f);
			s.slackK = (kind == Goo) ? R(1f, 1.1f) : R(0.93f, 1.03f);
			float dist = Vector3.Distance(pa, pb);
			s.rest = (s.rest0 = dist + scale * 0.012f);
			s.breakDist = Mathf.Max(scale * breakDist, dist + scale * 0.02f);
			s.lastA = pa;
			s.lastB = pb;
			s.p = new Vector3[s.n];
			s.q = new Vector3[s.n];
			float j = scale * 0.006f;
			Vector3 jitter = new Vector3(R(-1f, 1f), R(-1f, 1f), R(-1f, 1f)) * j;
			for (int i = 0; i < s.n; i++)
			{
				float t = (float)i / (float)(s.n - 1);
				s.p[i] = (s.q[i] = Vector3.Lerp(pa, pb, t) + jitter * Mathf.Sin(t * Mathf.PI));
			}
			strands.Add(s);
			layoutDirty = true;
		}

		private void Break(int index)
		{
			Strand s = strands[index];
			strands.RemoveAt(index);
			layoutDirty = true;
			int cut = Mathf.Clamp(Random.Range(s.n / 4, s.n - s.n / 4), 1, s.n - 2);
			Vector3 at = s.p[cut];
			int joined = 0;
			for (int i = 0; i < strands.Count; i++)
			{
				if (strands[i].joined)
				{
					joined++;
				}
			}
			GrahamVRGoreAssets assets = GrahamVRGoreFX.A;
			GrahamVRGoreFX.Drip(drips, at, (s.kind == Goo) ? 2 : 5, 1.1f);
			if (joined == 0)
			{
				GrahamVRGoreFX.Drip(drips, at, 14, 2f);
				if (assets != null)
				{
					GrahamVRGoreFX.Sound(assets.squelch, at, 0.5f, 0.1f);
				}
			}
			else if (assets != null && s.thick01 > 0.45f)
			{
				GrahamVRGoreFX.Sound(assets.splat, at, Mathf.Lerp(0.12f, 0.3f, s.thick01), 0.2f);
			}
			float rest = s.rest;
			float thin = Mathf.Clamp(1f / Mathf.Sqrt(Mathf.Max(1f, Vector3.Distance(s.p[0], s.p[s.n - 1]) / Mathf.Max(s.rest0, scale * 0.09f))), 0.45f, 1f);
			Strand left = Part(s, 0, cut + 1, false);
			left.a = s.a;
			left.la = s.la;
			left.lastA = s.p[0];
			float seg = rest / (float)(s.n - 1);
			left.rest = seg * (float)cut;
			Strand right = Part(s, cut, s.n, true);
			right.a = s.b;
			right.la = s.lb;
			right.lastA = s.p[s.n - 1];
			right.rest = seg * (float)(s.n - 1 - cut);
			float shredThin = Mathf.Lerp(thin, 1f, 0.6f);
			Shred(left, shredThin);
			Shred(right, shredThin);
			Vector3 d = s.p[s.n - 1] - s.p[0];
			Root(left, d);
			Root(right, -d);
			Recoil(left);
			Recoil(right);
		}

		private void Shred(Strand s, float thin)
		{
			s.b = null;
			s.joined = false;
			s.restFrom = s.rest;
			s.thinFrom = thin;
			float tear = ((R() < 0.12f) ? R(0.09f, 0.13f) : R(0.03f, 0.08f)) * scale;
			s.bloody = true;
			float restTo = Mathf.Max(scale * 0.02f, Mathf.Min(s.rest * 0.85f, tear));
			s.restTo = restTo;
			s.restBreak = restTo;
			s.radius = Mathf.Min(s.radius, R(0.0014f, 0.003f) * scale);
			s.blood = 1f;
			s.lumpy = 0.12f;
			s.colour = new Color32((byte)(R(0.8f, 1.1f) * 52f), 2, 2, 0);
			s.retractAt = Time.time + ((R() < 0.5f) ? R(1.2f, 4f) : R(14f, 26f));
			if (R() < (lean ? 0.18f : 0.4f))
			{
				s.dripEvery = R(1.2f, 4.5f);
				s.dripAt = Time.time + R(0.4f, 1f) * s.dripEvery;
			}
			s.still = null;
			s.asleep = false;
			s.stillFor = 0f;
			s.lodN = 0;
			s.dirty = true;
			layoutDirty = true;
		}

		private static void Root(Strand s, Vector3 outWorld)
		{
			if (s.a == null)
			{
				return;
			}
			Vector3 d = (outWorld.sqrMagnitude > 1E-08f) ? s.a.InverseTransformDirection(outWorld.normalized) : Vector3.zero;
			s.rootDir = (d.sqrMagnitude > 1E-06f) ? d.normalized : s.a.InverseTransformDirection(Vector3.down);
			s.stiff = R(0.16f, 0.26f);
			s.droop = R(0.45f, 0.65f);
			s.fall = R(2.6f, 4.2f);
			float curl = R(3f, 9f);
			s.curl = (R() < 0.5f) ? (0f - curl) : curl;
			Vector3 axis = Vector3.Cross(s.rootDir, Random.onUnitSphere);
			s.curlAxis = (axis.sqrMagnitude > 0.0001f) ? axis.normalized : Vector3.up;
		}

		private Strand Part(Strand s, int from, int to, bool reverse)
		{
			int span = to - from;
			int n = Mathf.Clamp(span * 2, 6, lean ? 7 : JoinedPoints);
			Strand t = new Strand();
			t.kind = s.kind;
			t.radius = s.radius * R(0.3f, 0.46f);
			t.n = n;
			t.breakDist = 1E+09f;
			t.colour = s.colour;
			t.thick01 = s.thick01;
			t.blood = Mathf.Min(1f, s.blood + 0.15f);
			t.lumpy = s.lumpy;
			t.phase = s.phase + (float)from * 3.1f;
			t.rest0 = s.rest0;
			t.p = new Vector3[n];
			t.q = new Vector3[n];
			for (int i = 0; i < n; i++)
			{
				float f = (span < 2) ? 0f : ((float)i / (float)(n - 1) * (float)(span - 1));
				int k = Mathf.Clamp((int)f, 0, Mathf.Max(0, span - 2));
				int k2 = Mathf.Min(k + 1, span - 1);
				int ia;
				int ib;
				if (reverse)
				{
					ia = to - 1 - k;
					ib = to - 1 - k2;
				}
				else
				{
					ia = from + k;
					ib = from + k2;
				}
				t.p[i] = Vector3.Lerp(s.p[ia], s.p[ib], f - (float)k);
				t.q[i] = Vector3.Lerp(s.q[ia], s.q[ib], f - (float)k);
			}
			strands.Add(t);
			return t;
		}

		private void Recoil(Strand s)
		{
			Vector3 d = s.p[0] - s.p[s.n - 1];
			float len = d.magnitude;
			if (len < 1E-05f || s.n < 2)
			{
				return;
			}
			Vector3 dir = d / len;
			for (int i = 1; i < s.n; i++)
			{
				s.q[i] = s.p[i] - dir * (scale * 0.035f * (float)i / (float)(s.n - 1)) - Random.insideUnitSphere * (scale * 0.004f);
			}
		}

		private void LoseEnd(Strand s, bool lostA)
		{
			if (lostA)
			{
				System.Array.Reverse(s.p);
				System.Array.Reverse(s.q);
				s.a = s.b;
				s.la = s.lb;
				s.lastA = s.lastB;
			}
			s.radius *= 0.4f;
			Shred(s, 1f);
			Root(s, s.p[s.n - 1] - s.p[0]);
			s.retractAt = Time.time + R(6f, 11f);
		}

		private void OnDestroy()
		{
			if (mesh != null)
			{
				Object.Destroy(mesh);
			}
		}

		private void LateUpdate()
		{
			float dt = Mathf.Min(Time.deltaTime, 1f / 30f);
			if (dt <= 0f)
			{
				return;
			}
			now = Time.time;
			bool moved = Simulate(dt);
			if (strands.Count == 0)
			{
				Object.Destroy(base.gameObject, 2f);
				base.enabled = false;
				mesh.Clear();
				return;
			}
			if (eyeCam == null || !eyeCam.isActiveAndEnabled)
			{
				eyeCam = Camera.main;
			}
			haveEye = eyeCam != null;
			if (haveEye)
			{
				eye = eyeCam.transform.position;
			}
			BuildMesh(moved);
		}

		private bool Simulate(float dt)
		{
			Vector3 gravity = Physics.gravity;
			int frame = Time.frameCount;
			if (now >= nextGround && strands.Count > 0)
			{
				nextGround = now + 0.6f;
				Strand f = strands[0];
				RaycastHit hit;
				groundY = GrahamVRGoreFX.Floor(f.p[f.n / 2] + Vector3.up * 0.6f, out hit) ? hit.point.y : -1000f;
			}
			bool moved = false;
			int active = 0;
			if (strands.Count - 1 >= 0)
			{
				Vector3 gdt = gravity * (dt * dt);
				float ease = Mathf.Clamp01(1f - Mathf.Exp(-3f * dt));
				for (int i = strands.Count - 1; i >= 0; i--)
				{
					Strand s = strands[i];
					bool okA = Alive(s.a);
					bool okB = s.joined && Alive(s.b);
					if (s.joined)
					{
						if (!okA && !okB)
						{
							strands.RemoveAt(i);
							layoutDirty = true;
							continue;
						}
						if (!okA || !okB)
						{
							LoseEnd(s, !okA);
						}
					}
					else if (!okA)
					{
						strands.RemoveAt(i);
						layoutDirty = true;
						continue;
					}
					Vector3 A = s.a.TransformPoint(s.la);
					bool joined = s.joined;
					Vector3 B = joined ? s.b.TransformPoint(s.lb) : s.p[s.n - 1];
					bool changed = (A - s.lastA).sqrMagnitude > 1E-08f || (joined && (B - s.lastB).sqrMagnitude > 1E-08f);
					s.lastA = A;
					if (joined)
					{
						s.lastB = B;
					}
					if (s.retractAt > 0f && now >= s.retractAt)
					{
						s.rest -= Mathf.Max(scale * 0.02f, s.rest * 0.5f) * dt;
						if (s.rest < scale * 0.012f)
						{
							strands.RemoveAt(i);
							layoutDirty = true;
							continue;
						}
						changed = true;
					}
					else if (s.restTo > 0f && s.rest > s.restTo)
					{
						s.rest = Mathf.Max(s.restTo, s.rest - Mathf.Max(scale * 0.3f, s.rest * 7f) * dt);
						changed = true;
					}
					if (s.dripAt > 0f)
					{
						if (now >= s.dripAt)
						{
							GrahamVRGoreFX.Drip(drips, s.p[s.n - 1], 1, 0.1f);
							s.dripEvery *= R(1.25f, 1.6f);
							s.dripAt = (s.dripEvery > 14f) ? (-1f) : (s.dripEvery + now);
							moved = true;
							s.dirty = true;
						}
						else if (((i + frame) & 3) == 0)
						{
							moved = true;
							s.dirty = true;
						}
					}
					if (joined)
					{
						active++;
						float span = Vector3.Distance(A, B);
						if (span > s.breakDist)
						{
							Break(i);
							moved = true;
							continue;
						}
						if (span > s.peak)
						{
							s.peak = span;
						}
						float target = Mathf.Max(s.rest0, Mathf.Max(span * s.slackK, s.peak * s.give));
						if (Mathf.Abs(target - s.rest) > 0.0002f)
						{
							changed = true;
						}
						s.rest = (target > s.rest) ? target : (s.rest + ease * (target - s.rest));
						if (span > Mathf.Max(s.rest0 * 1.5f, scale * 0.1f))
						{
							if (s.tireAt < 0f)
							{
								s.tireAt = now + ((R() < 0.15f) ? R(14f, 30f) : R(1.5f, 9f));
							}
							else if (now >= s.tireAt)
							{
								Break(i);
								moved = true;
								continue;
							}
						}
						else
						{
							s.tireAt = -1f;
						}
					}
					bool wake = changed;
					if (changed)
					{
						s.asleep = false;
						s.stillFor = 0f;
					}
					if (s.asleep)
					{
						continue;
					}
					s.dirty = true;
					float gk = 1f;
					if (s.kind != Goo && !s.bloody)
					{
						gk = (s.kind == Tendon) ? 0.8f : 0.95f;
					}
					int n = s.n;
					joined = s.joined;
					float rest = s.rest;
					if (n >= 2)
					{
						Vector3 g = gdt * gk;
						for (int j = 1; j < s.n; j++)
						{
							if (!joined || j != s.n - 1)
							{
								Vector3 cur = s.p[j];
								Vector3 prev = s.q[j];
								s.q[j] = cur;
								s.p[j] += (cur - prev) * 0.978f + g;
							}
						}
					}
					int iters = lean ? 4 : 6;
					float curlK = 0f;
					if (!s.joined && s.stiff > 0f)
					{
						curlK = 1f - Mathf.Pow(1f - s.stiff, dt * 60f);
					}
					float seg = rest / (float)(n - 1);
					for (int it = 0; it < iters; it++)
					{
						s.p[0] = A;
						if (joined)
						{
							s.p[s.n - 1] = B;
						}
						for (int j = 0; j < s.n - 1; j++)
						{
							Vector3 d = s.p[j + 1] - s.p[j];
							float len = d.magnitude;
							if (len < 1E-07f)
							{
								continue;
							}
							bool pinned = joined && j == s.n - 2;
							if (j == 0 && pinned)
							{
								continue;
							}
							float k = (len - seg) / len;
							if (j == 0)
							{
								s.p[j + 1] -= d * k;
							}
							else if (pinned)
							{
								s.p[j] += d * k;
							}
							else
							{
								s.p[j] += d * (k * 0.5f);
								s.p[j + 1] -= d * (k * 0.5f);
							}
						}
						if (!(curlK > 0f) || it != iters - 1)
						{
							continue;
						}
						Vector3 root = s.a.TransformDirection(s.rootDir);
						root = (root.sqrMagnitude > 1E-08f) ? root.normalized : Vector3.down;
						Vector3 axis = s.a.TransformDirection(s.curlAxis);
						axis = (axis.sqrMagnitude > 1E-08f) ? axis.normalized : Vector3.up;
						Quaternion twist = Quaternion.AngleAxis(s.curl, axis);
						Vector3 dir = root;
						for (int j = 1; j < s.n; j++)
						{
							Vector3 want = s.p[j - 1] + dir * seg;
							s.p[j] = Vector3.Lerp(s.p[j], want, curlK * Mathf.Pow(1f - (float)(j - 1) / (float)(s.n - 1), s.fall));
							dir = twist * Vector3.Lerp(dir, Vector3.down, s.droop);
							dir = (dir.sqrMagnitude > 1E-06f) ? dir.normalized : Vector3.down;
						}
					}
					for (int j = 1; j < s.n; j++)
					{
						float floor = groundY + s.radius;
						if (s.p[j].y < floor)
						{
							s.p[j].y = floor;
							s.q[j] = Vector3.Lerp(s.q[j], s.p[j], 0.55f);
						}
					}
					s.p[0] = A;
					if (joined)
					{
						s.p[s.n - 1] = B;
					}
					if (!wake)
					{
						if (s.still == null || s.still.Length != s.n)
						{
							s.still = (Vector3[])s.p.Clone();
							s.stillFor = 0f;
						}
						else
						{
							float most = 0f;
							int count = s.n - (joined ? 1 : 0);
							for (int j = 1; j < count; j++)
							{
								most = Mathf.Max(most, (s.p[j] - s.still[j]).sqrMagnitude);
							}
							float tol = Mathf.Max(scale * 0.003f, s.radius * 0.35f);
							if (most > tol * tol)
							{
								System.Array.Copy(s.p, s.still, s.n);
								s.stillFor = 0f;
							}
							else
							{
								s.stillFor += dt;
								if (s.stillFor > SleepAfter)
								{
									s.asleep = true;
									for (int j = 0; j < s.n; j++)
									{
										s.q[j] = s.p[j];
									}
								}
							}
						}
					}
					moved = true;
				}
				if (active > 0 && now >= nextDrip)
				{
					nextDrip = now + R(0.12f, 0.3f) * (lean ? 1.8f : 1f);
					int pick = Random.Range(0, active);
					for (int i = 0; i < strands.Count; i++)
					{
						Strand s = strands[i];
						if (!s.joined)
						{
							continue;
						}
						if (pick > 0)
						{
							pick--;
							continue;
						}
						int low = 1;
						for (int k = 2; k < s.n - 1; k++)
						{
							if (s.p[k].y < s.p[low].y)
							{
								low = k;
							}
						}
						GrahamVRGoreFX.Drip(drips, s.p[low], 1, 0.1f);
						break;
					}
				}
			}
			int excess = strands.Count - (lean ? 44 : 120);
			for (int i = 0; excess > 0 && i < strands.Count; i++)
			{
				Strand s = strands[i];
				if (!s.joined)
				{
					excess--;
					if (s.retractAt < 0f || s.retractAt > now)
					{
						s.retractAt = now;
					}
				}
			}
			return moved;
		}

		private static float Lumps(float x, float y)
		{
			int ix = Mathf.FloorToInt(x);
			int iy = Mathf.FloorToInt(y);
			float fx = x - Mathf.Floor(x);
			float fy = y - Mathf.Floor(y);
			int x0 = ix & 0x3F;
			int x1 = (ix + 1) & 0x3F;
			int y0 = (iy & 0x3F) << 6;
			int y1 = ((iy + 1) & 0x3F) << 6;
			float n00 = lumpNoise[y0 | x0];
			float n10 = lumpNoise[y0 | x1];
			float n01 = lumpNoise[y1 | x0];
			float n11 = lumpNoise[y1 | x1];
			float sx = fx * fx * (3f - 2f * fx);
			float sy = fy * fy * (3f - 2f * fy);
			float a = n00 + sx * (n10 - n00);
			float b = n01 + sx * (n11 - n01);
			return (a + sy * (b - a) - 0.5f) * 0.72f + 0.5f;
		}

		private void Lod(Strand s)
		{
			float d2 = haveEye ? (s.p[s.n / 2] - eye).sqrMagnitude : 0f;
			if (s.lodN > 0 && d2 >= s.lodEye * 0.88f && d2 <= s.lodEye * 1.13f)
			{
				return;
			}
			s.lodEye = d2;
			int sub = (d2 < (lean ? 2.25f : 9f)) ? ((d2 < (lean ? 0.49f : 2.25f)) ? 3 : 2) : 1;
			int far = 4;
			int near = 6;
			if (!s.bloody)
			{
				if (s.kind != Tendon && s.kind != Goo)
				{
					far++;
					near++;
				}
				if (s.kind == Meat)
				{
					near = 8;
				}
			}
			int sides = (d2 > (lean ? 4.84f : 12.25f)) ? 3 : ((d2 > (lean ? 1f : 2.56f)) ? far : (lean ? (s.bloody ? 5 : 6) : near));
			int n = (s.n - 1) * sub + 1;
			if (n != s.lodN || sides != s.lodSides)
			{
				layoutDirty = true;
			}
			s.lodSub = sub;
			s.lodSides = sides;
			s.lodN = n;
		}

		private void BuildMesh(bool moved)
		{
			int count = strands.Count;
			int verts = 0;
			int indices = 0;
			for (int i = 0; i < count; i++)
			{
				Strand s = strands[i];
				Lod(s);
				int ring = s.lodN * s.lodSides;
				if (verts + ring + 2 > 65000)
				{
					count = i;
					break;
				}
				if (s.vStart != verts || s.iStart != indices)
				{
					layoutDirty = true;
				}
				s.iStart = indices;
				indices += ring * 6;
				s.vStart = verts;
				verts += ring + 2;
			}
			if (!layoutDirty && !moved)
			{
				return;
			}
			bool vertsOnly = !Reserve(verts, indices) && !layoutDirty;
			layoutDirty = false;
			Vector3 min = Vector3.zero;
			Vector3 max = min;
			for (int j = 0; j < count; j++)
			{
				Strand s = strands[j];
				if (vertsOnly)
				{
					if (s.dirty)
					{
						s.dirty = false;
						WriteTube(s);
					}
				}
				else
				{
					s.dirty = false;
					WriteTube(s);
					WriteTriangles(s);
				}
				if (j == 0)
				{
					min = s.boxMin;
					max = s.boxMax;
				}
				else
				{
					min = Vector3.Min(min, s.boxMin);
					max = Vector3.Max(max, s.boxMax);
				}
			}
			Bounds bounds = default(Bounds);
			bounds.SetMinMax(min, max);
			mesh.SetVertexBufferData(vbuf, 0, 0, verts, 0, Quiet);
			if (!vertsOnly)
			{
				mesh.SetIndexBufferData(idx, 0, 0, indices, Quiet);
				mesh.SetSubMesh(0, new SubMeshDescriptor(0, indices)
				{
					bounds = bounds,
					firstVertex = 0,
					vertexCount = verts
				}, MeshUpdateFlags.DontRecalculateBounds);
			}
			mesh.bounds = bounds;
		}

		private bool Reserve(int v, int ix)
		{
			if (vbuf.Length < v)
			{
				int p = v - 1;
				p |= p >> 1;
				p |= p >> 2;
				p |= p >> 4;
				p |= p >> 8;
				p |= p >> 16;
				System.Array.Resize(ref vbuf, Mathf.Min(p + 1, 65535));
			}
			bool grew = vbuf.Length != meshVerts;
			if (grew)
			{
				mesh.SetVertexBufferParams(vbuf.Length, Layout);
				meshVerts = vbuf.Length;
			}
			if (idx.Length < ix)
			{
				int p2 = ix - 1;
				p2 |= p2 >> 1;
				p2 |= p2 >> 2;
				p2 |= p2 >> 4;
				p2 |= p2 >> 8;
				p2 |= p2 >> 16;
				System.Array.Resize(ref idx, p2 + 1);
			}
			if (idx.Length != meshIndices)
			{
				mesh.SetIndexBufferParams(idx.Length, IndexFormat.UInt16);
				mesh.subMeshCount = 1;
				meshIndices = idx.Length;
				grew = true;
			}
			return grew;
		}

		private void WriteTube(Strand s)
		{
			int n = s.lodN;
			int sub = s.lodSub;
			int sides = s.lodSides;
			Vector3[] pts;
			if (sub >= 2)
			{
				if (curve.Length < n)
				{
					curve = new Vector3[n + 16];
				}
				pts = curve;
				int last = s.n - 1;
				for (int i = 0; i < last; i++)
				{
					Vector3 p0 = s.p[(i == 0) ? 0 : (i - 1)];
					Vector3 p1 = s.p[i];
					Vector3 p2 = s.p[i + 1];
					Vector3 p3 = s.p[Mathf.Min(i + 2, last)];
					pts[sub * i] = p1;
					for (int k = 1; k < sub; k++)
					{
						float t = (float)k / (float)sub;
						float t2 = t * t;
						float t3 = t * t2;
						pts[i * sub + k] = (2f * p1 + (p2 - p0) * t + (2f * p0 - 5f * p1 + 4f * p2 - p3) * t2 + (3f * p1 - p0 - 3f * p2 + p3) * t3) * 0.5f;
					}
				}
				pts[n - 1] = s.p[last];
			}
			else
			{
				pts = s.p;
			}
			float[] cos = RingCos[sides];
			float[] sin = RingSin[sides];
			bool joined = s.joined;
			float len = 0f;
			for (int i = 1; i < n; i++)
			{
				len += Vector3.Distance(pts[i], pts[i - 1]);
			}
			float ratio = 1f;
			float squeeze = 1f;
			if (joined)
			{
				ratio = len / Mathf.Max(s.rest0, scale * 0.09f);
				squeeze = Mathf.Clamp(1f / Mathf.Sqrt(Mathf.Max(1f, ratio)), 0.45f, 1f);
			}
			else if (s.restTo > 0f && s.restFrom > s.restTo)
			{
				squeeze = Mathf.Lerp(1f, s.thinFrom, Mathf.InverseLerp(s.restTo, s.restFrom, s.rest));
			}
			float knobs;
			float flat;
			if (s.bloody)
			{
				knobs = 0f;
				flat = 1f;
			}
			else
			{
				flat = (s.kind == Muscle) ? 0.72f : ((s.kind == Meat) ? 0.8f : 1f);
				knobs = (s.kind == Meat) ? 0.22f : 0f;
			}
			bool retracting = s.retractAt > 0f && s.restBreak > 0f && now >= s.retractAt;
			float red = Mathf.Clamp01((ratio - 1f) * 1.5f + 0.35f);
			float inv = 1f / scale;
			int v = s.vStart;
			Vector3 min = pts[0];
			Vector3 max = min;
			float rStart = s.radius;
			float rEnd = s.radius;
			int end = n - 1;
			float dist = 0f;
			float uvK = joined ? 18f : 40f;
			float invSides = 1f / (float)sides;
			Vector3 nrm = Vector3.zero;
			for (int i = 0; i < n; i++)
			{
				Vector3 tan = (i == 0) ? (pts[1] - pts[0]) : ((i == end) ? (pts[end] - pts[end - 1]) : (pts[i + 1] - pts[i - 1]));
				if (tan.sqrMagnitude < 1E-12f)
				{
					tan = Vector3.up;
				}
				tan = tan.normalized;
				if (i != 0)
				{
					nrm -= tan * Vector3.Dot(nrm, tan);
				}
				else
				{
					nrm = Vector3.Cross(tan, (Mathf.Abs(tan.x) < 0.9f) ? Vector3.up : Vector3.right);
				}
				if (nrm.sqrMagnitude < 1E-08f)
				{
					nrm = Vector3.Cross(tan, Vector3.right);
				}
				if (nrm.sqrMagnitude < 1E-08f)
				{
					nrm = Vector3.Cross(tan, Vector3.up);
				}
				nrm = nrm.normalized;
				if (i != 0)
				{
					dist += Vector3.Distance(pts[i], pts[i - 1]);
				}
				float t = (float)i / (float)end;
				float r = squeeze * s.radius;
				if (joined)
				{
					float w = Mathf.Sin(t * Mathf.PI);
					r = (1f + red * (-0.55f * w * w)) * r;
				}
				else
				{
					r *= (1f + 1.4f * Mathf.Exp(-20f * t)) * 0.42f;
					if (i >= n - 3)
					{
						float drip = (s.dripAt > 0f) ? Mathf.Clamp01(1f - (s.dripAt - now) / Mathf.Max(s.dripEvery, 0.1f)) : 0.1f;
						float bulb = Mathf.Min(1f, drip * drip) * 0.63f + 0.72f;
						float k = (i == end) ? 0.86f : ((i == n - 2) ? 1f : 0.5f);
						r = Mathf.Max(r, s.radius * bulb * k);
					}
				}
				float lumpy = joined ? s.lumpy : (s.lumpy * 0.8f);
				float phase = s.phase;
				float u = inv * dist;
				float rr = r * (lumpy * (Lumps(uvK * u + phase, phase * 0.37f) - 0.45f) + 1f);
				if (retracting)
				{
					rr *= Mathf.Lerp(0.45f, 1f, s.rest / s.restBreak);
				}
				if (i == 0)
				{
					rStart = rr;
				}
				else if (i == end)
				{
					rEnd = rr;
				}
				float alpha = s.blood + ((t < 0.15f || t > 0.85f) ? 0.3f : 0f);
				Color32 c = s.colour;
				c.a = (byte)Mathf.Clamp(Mathf.Clamp01(alpha) * 255f, 0f, 255f);
				Vector3 at = pts[i];
				min = Vector3.Min(min, at);
				max = Vector3.Max(max, at);
				Vector3 bin = Vector3.Cross(tan, nrm);
				for (int j = 0; j < sides; j++)
				{
					float cs = cos[j];
					float sn = sin[j];
					float rj = rr;
					if (knobs > 0f)
					{
						rj = rr * (1f + knobs * (Lumps(u * 30f + s.phase, (float)j * 1.31f + s.phase * 0.71f) - 0.5f) * 2f);
					}
					int vi = v + j;
					vbuf[vi].pos = at + (nrm * cs + bin * (flat * sn)) * rj;
					Vector3 normal = nrm * (flat * cs) + bin * sn;
					if (flat != 1f)
					{
						normal = normal.normalized;
					}
					vbuf[vi].normal = normal;
					vbuf[vi].colour = c;
					vbuf[vi].uv = new Vector3(u, 0.5f - Mathf.Abs(invSides * (float)j - 0.5f), rj);
				}
				v += sides;
			}
			float uEnd = inv * dist;
			int cap = s.vStart + sides * n;
			for (int e = 0; e < 2; e++)
			{
				bool first = e == 0;
				Vector3 p = first ? pts[0] : pts[end];
				Vector3 d = p - (first ? pts[1] : pts[n - 2]);
				Vector3 dir = (d.sqrMagnitude > 1E-12f) ? d.normalized : Vector3.down;
				float cr = first ? rStart : rEnd;
				int ci = cap + e;
				vbuf[ci].normal = dir;
				vbuf[ci].pos = p + dir * (cr * 0.55f);
				vbuf[ci].colour = vbuf[s.vStart + (first ? 0 : (sides * end))].colour;
				vbuf[ci].uv = new Vector3(first ? 0f : uEnd, 0.25f, cr * 0.5f);
			}
			float pad = s.radius * 2f + 0.003f;
			s.boxMin = min - Vector3.one * pad;
			s.boxMax = max + Vector3.one * pad;
		}

		private void WriteTriangles(Strand s)
		{
			int n = s.lodN;
			int sides = s.lodSides;
			int v = s.vStart;
			int k = s.iStart;
			for (int i = 0; i < n - 1; i++)
			{
				int r0 = v + i * sides;
				int r1 = r0 + sides;
				for (int j = 0; j < sides; j++)
				{
					int j1 = (j + 1 == sides) ? 0 : (j + 1);
					idx[k++] = (ushort)(r0 + j);
					idx[k++] = (ushort)(r1 + j1);
					idx[k++] = (ushort)(r1 + j);
					idx[k++] = (ushort)(r0 + j);
					idx[k++] = (ushort)(r0 + j1);
					idx[k++] = (ushort)(r1 + j1);
				}
			}
			int capA = v + sides * n;
			int last = v + sides * (n - 1);
			for (int j = 0; j < sides; j++)
			{
				int j1 = (j + 1 == sides) ? 0 : (j + 1);
				idx[k++] = (ushort)capA;
				idx[k++] = (ushort)(v + j1);
				idx[k++] = (ushort)(v + j);
				idx[k++] = (ushort)(capA + 1);
				idx[k++] = (ushort)(last + j);
				idx[k++] = (ushort)(last + j1);
			}
		}
	}
}
