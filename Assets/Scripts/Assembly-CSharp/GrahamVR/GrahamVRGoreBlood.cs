using System.Collections.Generic;
using Unity.Collections;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRGoreBlood : MonoBehaviour
	{
		private class Sheet
		{
			public Vector3 normal;

			public Vector3 right;

			public Vector3 up;

			public float offset;

			public readonly Dictionary<Vector2Int, GrahamVRGoreBlood> tiles = new Dictionary<Vector2Int, GrahamVRGoreBlood>();
		}

		private const float Size = 3f;

		private const float Life = 120f;

		private const float FadeTime = 6f;

		private const int Res = 512;

		private const int MaxTiles = 12;

		private static readonly List<Sheet> sheets = new List<Sheet>();

		private static readonly List<GrahamVRGoreBlood> all = new List<GrahamVRGoreBlood>();

		private static Mesh quad;

		private Sheet sheet;

		private Vector2Int cell;

		private Texture2D map;

		private Material material;

		private NativeArray<byte> data;

		private bool dirty;

		private float last;

		public static void Splat(Vector3 point, Vector3 normal, float size, Vector3 velocity = default(Vector3))
		{
			Sheet s = SheetAt(point, normal);
			if (s == null)
			{
				return;
			}
			Vector2 c = new Vector2(Vector3.Dot(point, s.right), Vector3.Dot(point, s.up));
			float speed = velocity.magnitude;
			float stretch = 0f;
			Vector2 dir;
			if (speed > 0.2f)
			{
				Vector2 pv = new Vector2(Vector3.Dot(velocity, s.right), Vector3.Dot(velocity, s.up));
				stretch = Mathf.Min(1f, pv.magnitude / speed);
				if (stretch > 0.05f)
				{
					dir = pv.normalized;
				}
				else
				{
					dir = Random.insideUnitCircle.normalized;
				}
			}
			else
			{
				dir = Random.insideUnitCircle.normalized;
			}
			float r = size * 0.3f;
			Stamp(s, c, c, r, r, 0.9f);
			float reach;
			if (stretch > 0.15f)
			{
				reach = r * (stretch * Random.Range(1.5f, 4.5f) + 1f);
				Stamp(s, c, c + dir * reach, r * 0.8f, r * 0.18f, 0.85f);
			}
			else
			{
				reach = r * 1.6f;
				int n = Random.Range(3, 7);
				for (int i = 0; i < n; i++)
				{
					Vector2 d = Random.insideUnitCircle.normalized;
					float l = Random.Range(1.15f, 1.7f);
					Stamp(s, c + d * (r * 0.5f), c + d * (r * l), r * 0.35f, r * 0.12f, 0.8f);
				}
			}
			int drops = Random.Range(1, 4) + (int)(stretch * 3f);
			for (int j = 0; j < drops; j++)
			{
				Vector2 d2 = (dir * (stretch * 2.4f + 0.3f) + Random.insideUnitCircle * (1f - stretch * 0.6f)).normalized;
				Vector2 q = c + d2 * (reach + r * Random.Range(0.3f, 2.2f));
				float rr = Random.Range(0.03f, 0.075f) * size;
				Stamp(s, q, q, rr, rr, 0.75f);
			}
			if (Mathf.Abs(s.normal.y) > 0.6f || Random.value > 0.35f)
			{
				return;
			}
			Vector2 down = new Vector2(Vector3.Dot(Vector3.down, s.right), Vector3.Dot(Vector3.down, s.up)).normalized;
			Vector2 side = new Vector2(0f - down.y, down.x);
			float len = Random.Range(1.5f, 5f) * size;
			Vector2 p1 = c + down * (len * 0.5f) + side * (r * Random.Range(-0.3f, 0.3f));
			Vector2 p2 = c + down * len + side * (r * Random.Range(-0.3f, 0.3f));
			Stamp(s, c, p1, r * 0.5f, r * 0.36f, 0.6f);
			Stamp(s, p1, p2, r * 0.36f, r * 0.26f, 0.6f);
			Stamp(s, p2, p2, r * 0.4f, r * 0.4f, 0.8f);
		}

		public static void Pool(Vector3 point, Vector3 normal, float radius)
		{
			Sheet s = SheetAt(point, normal);
			if (s != null)
			{
				Vector2 c = new Vector2(Vector3.Dot(point, s.right), Vector3.Dot(point, s.up));
				Vector2 a = c + Random.insideUnitCircle * radius * 0.45f;
				Vector2 b = c + Random.insideUnitCircle.normalized * radius * Random.Range(0.6f, 0.85f);
				float ra = Random.Range(0.45f, 0.7f) * radius;
				float rb = Random.Range(0.12f, 0.25f) * radius;
				Stamp(s, c, c, radius, radius, 0.1f);
				Stamp(s, a, a, ra, ra, 0.12f);
				Stamp(s, b, b, rb, rb, 0.3f);
			}
		}

		public static void Clear()
		{
			GrahamVRGoreBlood[] array = all.ToArray();
			foreach (GrahamVRGoreBlood b in array)
			{
				if (b != null)
				{
					Object.Destroy(b.gameObject);
				}
			}
			all.Clear();
			sheets.Clear();
		}

		private static Sheet SheetAt(Vector3 point, Vector3 normal)
		{
			if (GrahamVRGoreFX.A == null || GrahamVRGoreFX.A.bloodField == null)
			{
				return null;
			}
			foreach (Sheet s in sheets)
			{
				if (Vector3.Dot(normal, s.normal) > 0.995f && Mathf.Abs(Vector3.Dot(point, s.normal) - s.offset) < 0.02f)
				{
					return s;
				}
			}
			Sheet sheet = new Sheet();
			sheet.normal = normal.normalized;
			sheet.right = Vector3.Cross((Mathf.Abs(sheet.normal.y) < 0.9f) ? Vector3.up : Vector3.forward, sheet.normal).normalized;
			sheet.up = Vector3.Cross(sheet.normal, sheet.right);
			sheet.offset = Vector3.Dot(point, sheet.normal);
			sheets.Add(sheet);
			return sheet;
		}

		private static void Stamp(Sheet s, Vector2 a, Vector2 b, float ra, float rb, float strength)
		{
			ra = Mathf.Min(ra, 1.35f);
			rb = Mathf.Min(rb, 1.35f);
			float m = Mathf.Max(ra, rb);
			int x0 = Mathf.FloorToInt((Mathf.Min(a.x, b.x) - m) / Size);
			int x1 = Mathf.FloorToInt((Mathf.Max(a.x, b.x) + m) / Size);
			int y0 = Mathf.FloorToInt((Mathf.Min(a.y, b.y) - m) / Size);
			int y1 = Mathf.FloorToInt((Mathf.Max(a.y, b.y) + m) / Size);
			for (int y = y0; y <= y1; y++)
			{
				for (int x = x0; x <= x1; x++)
				{
					Vector2Int key = new Vector2Int(x, y);
					if (!s.tiles.TryGetValue(key, out GrahamVRGoreBlood t) || t == null)
					{
						t = Make(s, key);
						s.tiles[key] = t;
					}
					Vector2 o = new Vector2(x * Size, y * Size);
					t.Write(a - o, b - o, ra, rb, strength);
				}
			}
		}

		private static GrahamVRGoreBlood Make(Sheet s, Vector2Int cell)
		{
			if (quad == null)
			{
				quad = new Mesh();
				quad.name = "Blood Sheet";
				quad.vertices = new Vector3[4]
				{
					new Vector3(0f, 0f, 0f),
					new Vector3(1f, 0f, 0f),
					new Vector3(0f, 1f, 0f),
					new Vector3(1f, 1f, 0f)
				};
				quad.uv = new Vector2[4]
				{
					new Vector2(0f, 0f),
					new Vector2(1f, 0f),
					new Vector2(0f, 1f),
					new Vector2(1f, 1f)
				};
				quad.triangles = new int[6] { 0, 1, 2, 2, 1, 3 };
				quad.RecalculateBounds();
			}
			while (all.Count >= MaxTiles)
			{
				GrahamVRGoreBlood oldest = null;
				foreach (GrahamVRGoreBlood t in all)
				{
					if (oldest == null || t.last < oldest.last)
					{
						oldest = t;
					}
				}
				all.Remove(oldest);
				if (oldest != null)
				{
					Object.Destroy(oldest.gameObject);
				}
			}
			GameObject go = new GameObject("Blood Sheet");
			go.transform.SetPositionAndRotation(s.right * (cell.x * Size) + s.up * (cell.y * Size) + s.normal * (s.offset + 0.003f), Quaternion.LookRotation(s.normal, s.up));
			go.transform.localScale = new Vector3(Size, Size, 1f);
			GrahamVRGoreBlood b = go.AddComponent<GrahamVRGoreBlood>();
			b.sheet = s;
			b.cell = cell;
			b.map = new Texture2D(Res, Res, TextureFormat.R8, false, true);
			b.map.wrapMode = TextureWrapMode.Clamp;
			b.map.filterMode = FilterMode.Bilinear;
			b.data = b.map.GetRawTextureData<byte>();
			for (int i = 0; i < b.data.Length; i++)
			{
				b.data[i] = 0;
			}
			b.map.Apply(false);
			b.material = new Material(GrahamVRGoreFX.A.bloodField)
			{
				mainTexture = b.map
			};
			if (GrahamVRGoreFX.A.strand != null)
			{
				b.material.SetTexture("_GoreNoiseTex", GrahamVRGoreFX.A.strand.GetTexture("_GoreNoiseTex"));
			}
			go.AddComponent<MeshFilter>().sharedMesh = quad;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterial = b.material;
			mr.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			mr.receiveShadows = false;
			b.last = Time.time;
			all.Add(b);
			return b;
		}

		private void Write(Vector2 a, Vector2 b, float ra, float rb, float strength)
		{
			float k = Res / Size;
			Vector2 pa = a * k - new Vector2(0.5f, 0.5f);
			Vector2 d = (b - a) * k;
			float r0 = Mathf.Max(ra * k, 1.2f);
			float r1 = Mathf.Max(rb * k, 1.2f);
			float m = Mathf.Max(r0, r1);
			float len2 = d.x * d.x + d.y * d.y;
			float inv = (len2 > 1E-06f) ? (1f / len2) : 0f;
			Vector2 pb = pa + d;
			int x0 = Mathf.Max(0, Mathf.FloorToInt(Mathf.Min(pa.x, pb.x) - m));
			int x1 = Mathf.Min(Res - 1, Mathf.CeilToInt(Mathf.Max(pa.x, pb.x) + m));
			int y0 = Mathf.Max(0, Mathf.FloorToInt(Mathf.Min(pa.y, pb.y) - m));
			int y1 = Mathf.Min(Res - 1, Mathf.CeilToInt(Mathf.Max(pa.y, pb.y) + m));
			for (int y = y0; y <= y1; y++)
			{
				float py = y - pa.y;
				for (int x = x0; x <= x1; x++)
				{
					float px = x - pa.x;
					float t = Mathf.Clamp01((px * d.x + py * d.y) * inv);
					float qx = px - d.x * t;
					float qy = py - d.y * t;
					float r = r0 + (r1 - r0) * t;
					float f = 1f - (qx * qx + qy * qy) / (r * r);
					if (f > 0f)
					{
						int i = y * Res + x;
						data[i] = (byte)Mathf.Min(255, data[i] + (int)(strength * 255f * (f * f)));
					}
				}
			}
			dirty = true;
			last = Time.time;
			material.SetFloat("_Fade", 1f);
		}

		private void LateUpdate()
		{
			if (dirty)
			{
				map.Apply(false);
				dirty = false;
			}
			float age = Time.time - last;
			if (!(age < Life - FadeTime))
			{
				material.SetFloat("_Fade", Mathf.Clamp01((Life - age) / FadeTime));
				if (age >= Life)
				{
					Object.Destroy(gameObject);
				}
			}
		}

		private void OnDestroy()
		{
			all.Remove(this);
			if (sheet != null)
			{
				if (sheet.tiles.TryGetValue(cell, out GrahamVRGoreBlood t) && t == this)
				{
					sheet.tiles.Remove(cell);
				}
				if (sheet.tiles.Count == 0)
				{
					sheets.Remove(sheet);
				}
			}
			if (map != null)
			{
				Object.Destroy(map);
			}
			if (material != null)
			{
				Object.Destroy(material);
			}
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void Reset()
		{
			all.Clear();
			sheets.Clear();
			quad = null;
		}
	}
}
