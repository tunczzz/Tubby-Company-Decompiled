using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Company
{
	[ExecuteAlways]
	[DisallowMultipleComponent]
	[AddComponentMenu("Graham Company/Christmas Light String")]
	public class GrahamVRChristmasLightString : MonoBehaviour
	{
		private class BulbTemplate
		{
			public Vector3[] verts;

			public Vector3[] normals;

			public Vector4[] tangents;

			public Vector2[] uvs;

			public bool[] glass;

			public int[] tris;

			public float glassTop;

			public float glassLength;

			private static readonly Dictionary<Mesh, BulbTemplate> cache = new Dictionary<Mesh, BulbTemplate>();

			public static BulbTemplate Get(Mesh m)
			{
				if (m == null)
				{
					return null;
				}
				if (cache.TryGetValue(m, out var cached) && m.vertexCount == cached.verts.Length)
				{
					return cached;
				}
				if (!m.isReadable)
				{
					Debug.LogWarning("[Christmas Lights] " + m.name + " needs Read/Write on in its import settings; using the simple bulb.");
					return null;
				}
				BulbTemplate t = new BulbTemplate();
				t.verts = m.vertices;
				t.normals = m.normals;
				t.tangents = m.tangents;
				t.uvs = m.uv;
				t.tris = m.triangles;
				int count = t.verts.Length;
				if (t.uvs.Length != count || t.normals.Length != count)
				{
					return null;
				}
				if (t.tangents.Length != count)
				{
					t.tangents = new Vector4[count];
					for (int i = 0; i < t.tangents.Length; i++)
					{
						t.tangents[i] = new Vector4(1f, 0f, 0f, 1f);
					}
				}
				t.glass = new bool[t.verts.Length];
				float top = float.MinValue;
				float bottom = float.MaxValue;
				for (int j = 0; j < t.verts.Length; j++)
				{
					bool isGlass = t.uvs[j].y < 0.87f && t.uvs[j].y > 0.39f;
					t.glass[j] = isGlass;
					if (isGlass)
					{
						top = Mathf.Max(top, t.verts[j].y);
						bottom = Mathf.Min(bottom, t.verts[j].y);
					}
				}
				if (top <= bottom)
				{
					return null;
				}
				t.glassTop = -top;
				t.glassLength = top - bottom;
				cache[m] = t;
				return t;
			}
		}

		[Header("Bulbs")]
		public Color[] colours = new Color[5]
		{
			new Color(1f, 0.18f, 0.12f, 1f),
			new Color(0.12f, 1f, 0.22f, 1f),
			new Color(0.3f, 0.38f, 1f, 1f),
			new Color(1f, 0.72f, 0.15f, 1f),
			new Color(1f, 0.25f, 0.72f, 1f)
		};

		[Min(1f)]
		public int bulbsPerColour = 1;

		[Min(0.05f)]
		public float bulbSpacing = 0.32f;

		[Min(0.01f)]
		public float bulbSize = 0.085f;

		[Range(0f, 40f)]
		public float bulbWobble = 14f;

		[Header("Wire")]
		[Range(0f, 0.4f)]
		public float sagPerMetre = 0.07f;

		[Min(0f)]
		public float maxSag = 0.45f;

		[Min(0.001f)]
		public float wireThickness = 0.007f;

		public Color wireColour = new Color(0.05f, 0.13f, 0.07f, 1f);

		[Header("Glow")]
		[Min(0f)]
		public float glowSize = 0.09f;

		[Header("Model")]
		public Mesh bulbMesh;

		[Min(0.02f)]
		public float wireTextureLength = 0.1f;

		[Header("Materials")]
		public Material stringMaterial;

		public Material glowMaterial;

		private Mesh mesh;

		private Mesh glowMesh;

		private MeshFilter filter;

		private MeshFilter glowFilter;

		private readonly List<Transform> points = new List<Transform>();

		private bool dirty = true;

		public readonly List<Vector3> BulbCentres = new List<Vector3>();

		public readonly List<Color> BulbColours = new List<Color>();

		private const int WireSides = 6;

		private const float FlatU = 0.16f;

		private const float FlatV = 0.025f;

		private List<Vector2> uvs;

		private List<Vector4> tans;

		private BulbTemplate template;

		private static readonly float[] ProfileT = new float[8] { 0f, 0.1f, 0.25f, 0.42f, 0.6f, 0.76f, 0.9f, 1f };

		private static readonly float[] ProfileR = new float[8] { 0.17f, 0.25f, 0.3f, 0.3f, 0.26f, 0.19f, 0.1f, 0f };

		private const int BulbSides = 7;

		public IReadOnlyList<Transform> Points
		{
			get
			{
				CollectPoints();
				return points;
			}
		}

		private void OnEnable()
		{
			dirty = true;
			Rebuild();
		}

		private void OnValidate()
		{
			dirty = true;
		}

		private void Start()
		{
			ClearLightmap();
		}

		public void ClearLightmap()
		{
			MeshRenderer[] renderers = GetComponentsInChildren<MeshRenderer>(true);
			for (int i = 0; i < renderers.Length; i++)
			{
				MeshRenderer r = renderers[i];
				r.lightmapIndex = -1;
				r.lightmapScaleOffset = new Vector4(1f, 1f, 0f, 0f);
			}
		}

		private void OnDestroy()
		{
			Kill(mesh);
			Kill(glowMesh);
		}

		private void Update()
		{
			if (Application.isPlaying)
			{
				return;
			}
			if (dirty)
			{
				Rebuild();
				return;
			}
			CollectPoints();
			foreach (Transform p in points)
			{
				if (p.hasChanged)
				{
					dirty = true;
					break;
				}
			}
			if (transform.hasChanged)
			{
				dirty = true;
			}
			if (dirty)
			{
				Rebuild();
			}
		}

		private void CollectPoints()
		{
			points.Clear();
			foreach (Transform child in transform)
			{
				if (child.name.StartsWith("Point"))
				{
					points.Add(child);
				}
			}
		}

		public void MarkDirty()
		{
			dirty = true;
		}

		public void Rebuild()
		{
			dirty = false;
			CollectPoints();
			foreach (Transform p in points)
			{
				p.hasChanged = false;
			}
			transform.hasChanged = false;
			EnsureRenderers();
			mesh.Clear();
			glowMesh.Clear();
			BulbCentres.Clear();
			BulbColours.Clear();
			if (points.Count < 2)
			{
				return;
			}
			List<Vector3> path = new List<Vector3>();
			for (int i = 0; i + 1 < points.Count; i++)
			{
				Vector3 a = transform.InverseTransformPoint(points[i].position);
				Vector3 b = transform.InverseTransformPoint(points[i + 1].position);
				float dist = Vector3.Distance(a, b);
				float sag = Mathf.Min(maxSag, dist * sagPerMetre);
				sag /= Mathf.Max(transform.lossyScale.y, 0.01f);
				int segs = Mathf.Max(2, Mathf.CeilToInt(dist / 0.12f));
				for (int j = (i != 0) ? 1 : 0; j <= segs; j++)
				{
					float t = (float)j / (float)segs;
					path.Add(Vector3.Lerp(a, b, t) + Vector3.down * (sag * 4f * t * (1f - t)));
				}
			}
			List<Vector3> v = new List<Vector3>(4096);
			List<Vector3> n = new List<Vector3>(4096);
			List<Color> c = new List<Color>(4096);
			uvs = new List<Vector2>(4096);
			tans = new List<Vector4>(4096);
			template = BulbTemplate.Get(bulbMesh);
			List<int> tri = new List<int>(8192);
			List<Vector3> gv = new List<Vector3>();
			List<Vector2> guv = new List<Vector2>();
			List<Vector2> guv2 = new List<Vector2>();
			List<Color> gc = new List<Color>();
			List<int> gtri = new List<int>();
			Tube(path, wireThickness, new Color(wireColour.r, wireColour.g, wireColour.b, 0f), v, n, c, tri);
			System.Random rng = new System.Random(GetInstanceID() ^ 0x5EED);
			float acc = 0f;
			float next = bulbSpacing * 0.5f;
			int bulb = 0;
			for (int k = 1; k < path.Count; k++)
			{
				Vector3 p0 = path[k - 1];
				Vector3 p1 = path[k];
				float segLen = Vector3.Distance(p0, p1);
				float end = acc + segLen;
				if (segLen > 1E-05f)
				{
					Vector3 dir = (p1 - p0) / segLen;
					while (next <= end)
					{
						float t2 = Mathf.Clamp01((next - acc) / segLen);
						Color col = Color.white;
						if (colours != null && colours.Length > 0)
						{
							col = colours[bulb / Mathf.Max(1, bulbsPerColour) % colours.Length];
						}
						Bulb(p0 + (p1 - p0) * t2, dir, col, (float)rng.NextDouble(), (float)rng.NextDouble(), v, n, c, tri, gv, guv, guv2, gc, gtri);
						bulb++;
						next += bulbSpacing;
					}
				}
				acc = end;
			}
			mesh.indexFormat = (v.Count > 65000) ? IndexFormat.UInt32 : IndexFormat.UInt16;
			mesh.SetVertices(v);
			mesh.SetNormals(n);
			mesh.SetColors(c);
			Pad(v.Count);
			mesh.SetUVs(0, uvs);
			mesh.SetTangents(tans);
			mesh.SetTriangles(tri, 0);
			mesh.RecalculateBounds();
			glowMesh.indexFormat = (gv.Count > 65000) ? IndexFormat.UInt32 : IndexFormat.UInt16;
			glowMesh.SetVertices(gv);
			glowMesh.SetUVs(0, guv);
			glowMesh.SetUVs(1, guv2);
			glowMesh.SetColors(gc);
			glowMesh.SetTriangles(gtri, 0);
			Bounds bounds = mesh.bounds;
			bounds.Expand(glowSize * 2f / Mathf.Max(transform.lossyScale.x, 0.01f) + 0.1f);
			glowMesh.bounds = bounds;
			glowFilter.GetComponent<MeshRenderer>().enabled = glowSize > 0f;
		}

		private void EnsureRenderers()
		{
			filter = GetComponent<MeshFilter>();
			if (filter == null)
			{
				filter = gameObject.AddComponent<MeshFilter>();
			}
			MeshRenderer mr = GetComponent<MeshRenderer>();
			if (mr == null)
			{
				mr = gameObject.AddComponent<MeshRenderer>();
			}
			mr.sharedMaterial = stringMaterial;
			mr.shadowCastingMode = ShadowCastingMode.Off;
			mr.receiveShadows = false;
			Transform glow = transform.Find("Glow");
			if (glow == null)
			{
				glow = new GameObject("Glow").transform;
				glow.SetParent(transform, false);
			}
			glow.localPosition = Vector3.zero;
			glow.localRotation = Quaternion.identity;
			glow.localScale = Vector3.one;
			glowFilter = glow.GetComponent<MeshFilter>();
			if (glowFilter == null)
			{
				glowFilter = glow.gameObject.AddComponent<MeshFilter>();
			}
			MeshRenderer gr = glow.GetComponent<MeshRenderer>();
			if (gr == null)
			{
				gr = glow.gameObject.AddComponent<MeshRenderer>();
			}
			gr.sharedMaterial = glowMaterial;
			gr.shadowCastingMode = ShadowCastingMode.Off;
			gr.receiveShadows = false;
			gr.lightProbeUsage = LightProbeUsage.Off;
			gr.reflectionProbeUsage = ReflectionProbeUsage.Off;
			if (mesh == null)
			{
				mesh = new Mesh();
				mesh.name = "Christmas String";
				mesh.hideFlags = HideFlags.DontSave;
			}
			if (glowMesh == null)
			{
				glowMesh = new Mesh();
				glowMesh.name = "Christmas String Glow";
				glowMesh.hideFlags = HideFlags.DontSave;
			}
			filter.sharedMesh = mesh;
			glowFilter.sharedMesh = glowMesh;
		}

		private void Pad(int count)
		{
			while (uvs.Count < count)
			{
				uvs.Add(new Vector2(0.16f, 0.025f));
				tans.Add(new Vector4(1f, 0f, 0f, 1f));
			}
		}

		private void Tube(List<Vector3> path, float radius, Color col, List<Vector3> v, List<Vector3> n, List<Color> c, List<int> tri)
		{
			float r = radius / Mathf.Max(transform.lossyScale.x, 0.01f);
			int start = v.Count;
			float scale = Mathf.Max(transform.lossyScale.x, 0.01f);
			float along = 0f;
			for (int i = 0; i < path.Count; i++)
			{
				if (i != 0)
				{
					along += scale * Vector3.Distance(path[i - 1], path[i]);
				}
				Vector3 fwd = (path[Mathf.Min(i + 1, path.Count - 1)] - path[Mathf.Max(i - 1, 0)]).normalized;
				if (fwd == Vector3.zero)
				{
					fwd = Vector3.forward;
				}
				Vector3 up = Vector3.up;
				if (Mathf.Abs(Vector3.Dot(fwd, up)) > 0.95f)
				{
					up = Vector3.right;
				}
				Vector3 right = Vector3.Cross(up, fwd).normalized;
				Vector3 up2 = Vector3.Cross(fwd, right);
				for (int j = 0; j <= 6; j++)
				{
					float a = (float)j * Mathf.PI * 2f / 6f;
					Vector3 d = right * Mathf.Cos(a) + up2 * Mathf.Sin(a);
					v.Add(path[i] + d * r);
					n.Add(d);
					c.Add(col);
					uvs.Add(new Vector2(along / wireTextureLength, (float)j * 0.1f / 6f + 0.89f));
					tans.Add(new Vector4(fwd.x, fwd.y, fwd.z, -1f));
				}
			}
			for (int k = 1; k < path.Count; k++)
			{
				int row = start + (k - 1) * 7;
				for (int l = 0; l < 6; l++)
				{
					int q = row + l;
					tri.Add(q);
					tri.Add(q + 7);
					tri.Add(q + 1);
					tri.Add(q + 1);
					tri.Add(q + 7);
					tri.Add(q + 8);
				}
			}
		}

		private void Bulb(Vector3 at, Vector3 along, Color col, float rand1, float rand2, List<Vector3> v, List<Vector3> n, List<Color> c, List<int> tri, List<Vector3> gv, List<Vector2> guv, List<Vector2> guv2, List<Color> gc, List<int> gtri)
		{
			float scale = Mathf.Max(transform.lossyScale.y, 0.01f);
			Vector3 side = Vector3.Cross(Vector3.up, along).normalized;
			if (side == Vector3.zero)
			{
				side = Vector3.right;
			}
			Quaternion q = Quaternion.AngleAxis((rand1 - 0.5f) * 2f * bulbWobble, side) * Quaternion.AngleAxis((rand2 - 0.5f) * bulbWobble, along);
			Vector3 axis = q * Vector3.down;
			Vector3 right = Vector3.Cross(axis, along).normalized;
			if (right == Vector3.zero)
			{
				right = side;
			}
			Vector3 fwd = Vector3.Cross(axis, right);
			Vector3 mid;
			if (template != null)
			{
				int start = v.Count;
				float s = bulbSize / scale / template.glassLength;
				for (int i = 0; i < template.verts.Length; i++)
				{
					Vector3 p = template.verts[i];
					Vector3 nn = template.normals[i];
					Vector4 tg = template.tangents[i];
					v.Add(at + (right * p.x - axis * p.y + fwd * p.z) * s);
					n.Add(right * nn.x - axis * nn.y + fwd * nn.z);
					Vector3 tt = right * tg.x - axis * tg.y + fwd * tg.z;
					tans.Add(new Vector4(tt.x, tt.y, tt.z, tg.w));
					uvs.Add(template.uvs[i]);
					c.Add(template.glass[i] ? new Color(col.r, col.g, col.b, 1f) : new Color(wireColour.r, wireColour.g, wireColour.b, 0f));
				}
				for (int j = 0; j < template.tris.Length; j++)
				{
					tri.Add(template.tris[j] + start);
				}
				mid = at + axis * (s * (template.glassTop + template.glassLength * 0.42f));
			}
			else
			{
				float size = bulbSize / scale;
				float capR = size * 0.2f;
				float[] capTs = new float[3] { 0f, 0.15f, 1f };
				float[] capRs = new float[3] { capR * 0.7f, capR, capR * 1.05f };
				Vector3 top = at + axis * (wireThickness / scale * 0.5f);
				float capLength = size * 0.42f;
				Lathe(top, axis, right, -fwd, capTs, capRs, capLength, new Color(wireColour.r * 1.15f, wireColour.g * 1.15f, wireColour.b * 1.15f, 0f), v, n, c, tri, true);
				float[] glassRs = new float[ProfileR.Length];
				for (int k = 0; k < glassRs.Length; k++)
				{
					glassRs[k] = size * ProfileR[k];
				}
				Vector3 glassTop = top + axis * capLength;
				Lathe(glassTop, axis, right, -fwd, ProfileT, glassRs, size, new Color(col.r, col.g, col.b, 1f), v, n, c, tri, false);
				Pad(v.Count);
				mid = glassTop + axis * capLength;
			}
			BulbCentres.Add(mid);
			BulbColours.Add(col);
			Halo(mid, col, scale, gv, guv, guv2, gc, gtri);
		}

		private void Halo(Vector3 mid, Color col, float scale, List<Vector3> gv, List<Vector2> guv, List<Vector2> guv2, List<Color> gc, List<int> gtri)
		{
			if (!(glowSize > 0f))
			{
				return;
			}
			int start = gv.Count;
			for (int i = 0; i < 4; i++)
			{
				gv.Add(mid);
				guv.Add(new Vector2((i == 0 || i == 3) ? -1f : 1f, (i >= 2) ? 1f : -1f));
				guv2.Add(new Vector2(glowSize / scale, 0f));
				gc.Add(new Color(col.r, col.g, col.b, 1f));
			}
			gtri.Add(start);
			gtri.Add(start + 1);
			gtri.Add(start + 2);
			gtri.Add(start);
			gtri.Add(start + 2);
			gtri.Add(start + 3);
		}

		private static void Lathe(Vector3 top, Vector3 axis, Vector3 right, Vector3 fwd, float[] ts, float[] rs, float length, Color col, List<Vector3> v, List<Vector3> n, List<Color> c, List<int> tri, bool capTop)
		{
			int start = v.Count;
			for (int i = 0; i < ts.Length; i++)
			{
				int i0 = Mathf.Max(i - 1, 0);
				int i1 = Mathf.Min(i + 1, ts.Length - 1);
				float dr = rs[i1] - rs[i0];
				float dt = (ts[i1] - ts[i0]) * length;
				for (int j = 0; j < 7; j++)
				{
					float a = (float)j * Mathf.PI * 2f / 7f;
					Vector3 d = right * Mathf.Cos(a) + fwd * Mathf.Sin(a);
					v.Add(top + axis * (ts[i] * length) + d * rs[i]);
					n.Add((d * dt - axis * dr).normalized);
					c.Add(col);
				}
			}
			for (int k = 0; k < ts.Length - 1; k++)
			{
				for (int l = 0; l < 7; l++)
				{
					int a2 = start + k * 7 + l;
					int b2 = start + k * 7 + (l + 1) % 7;
					tri.Add(a2);
					tri.Add(b2);
					tri.Add(a2 + 7);
					tri.Add(b2);
					tri.Add(b2 + 7);
					tri.Add(a2 + 7);
				}
			}
			if (capTop)
			{
				int centre = v.Count;
				v.Add(top);
				n.Add(-axis);
				c.Add(col);
				for (int m = 0; m < 7; m++)
				{
					tri.Add(centre);
					tri.Add(start + (m + 1) % 7);
					tri.Add(start + m);
				}
			}
		}

		private static void Kill(Object o)
		{
			if (!(o == null))
			{
				if (Application.isPlaying)
				{
					Object.Destroy(o);
				}
				else
				{
					Object.DestroyImmediate(o);
				}
			}
		}
	}
}
