using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR
{
	public static class GrahamVRGoreMeshes
	{
		private static readonly Dictionary<string, Mesh> cache = new Dictionary<string, Mesh>();

		private static float Noise3(Vector3 p, float seed)
		{
			return (Mathf.PerlinNoise(p.x * 3.1f + seed, p.y * 3.1f + seed * 0.7f) + Mathf.PerlinNoise(p.y * 3.7f + seed * 1.3f, p.z * 3.7f + seed) + Mathf.PerlinNoise(p.z * 2.9f + seed * 0.4f, p.x * 2.9f + seed * 1.9f)) / 3f;
		}

		public static Mesh Blob(int variant, float lumpiness = 0.35f, Vector3? stretch = null)
		{
			Vector3 s = stretch ?? Vector3.one;
			string key = string.Format("blob{0}_{1:0.00}_{2}", variant, lumpiness, s);
			if (cache.TryGetValue(key, out var value))
			{
				return value;
			}
			List<Vector3> v = new List<Vector3>();
			List<Vector2> uv = new List<Vector2>();
			List<int> tr = new List<int>();
			Vector3[] faces = new Vector3[6]
			{
				Vector3.right,
				Vector3.left,
				Vector3.up,
				Vector3.down,
				Vector3.forward,
				Vector3.back
			};
			for (int f = 0; f < faces.Length; f++)
			{
				Vector3 n = faces[f];
				int start = v.Count;
				Vector3 u = new Vector3(n.y, n.z, n.x);
				Vector3 w = Vector3.Cross(n, u);
				for (int i = 0; i < 9; i++)
				{
					float a = i / 8f * 2f - 1f;
					for (int j = 0; j < 9; j++)
					{
						float b = j / 8f * 2f - 1f;
						Vector3 d = (n + u * b + w * a).normalized;
						float r = (Noise3(d, variant * 7.3f) - 0.5f) * 2f * lumpiness + 1f;
						v.Add(Vector3.Scale(s, d * r * 0.5f));
						uv.Add(new Vector2(Mathf.Atan2(d.z, d.x) / (Mathf.PI * 2f) + 0.5f, d.y * 0.5f + 0.5f));
					}
				}
				for (int k = 0; k < 8; k++)
				{
					for (int l = 0; l < 8; l++)
					{
						int c = start + k * 9 + l;
						tr.AddRange(new int[6]
						{
							c,
							c + 1,
							c + 9,
							c + 1,
							c + 10,
							c + 9
						});
					}
				}
			}
			return Build(key, v, uv, tr);
		}

		public static Mesh PooLog(int variant)
		{
			string key = "poo" + variant;
			if (cache.TryGetValue(key, out var value))
			{
				return value;
			}
			List<Vector3> v = new List<Vector3>();
			List<Vector2> uv = new List<Vector2>();
			List<int> tr = new List<int>();
			float bend = variant * 0.03f + 0.08f;
			for (int i = 0; i < 15; i++)
			{
				float t = i / 14f;
				float r = Mathf.Sqrt(Mathf.Clamp01(1f - Mathf.Pow(Mathf.Abs(t * 2f - 1f), 3f)));
				float sag = bend * Mathf.Sin(t * Mathf.PI);
				float ripple = Mathf.Sin(t * 26f) * 0.05f;
				for (int j = 0; j < 11; j++)
				{
					float s = j / 10f;
					float a = s * Mathf.PI * 2f;
					float bump = ripple + ((Mathf.PerlinNoise(t * 6f + variant * 3f, j * 0.7f) - 0.5f) * 0.5f + 1f);
					v.Add(new Vector3(sag, t - 0.5f, 0f) + new Vector3(Mathf.Cos(a) * 0.2f, 0f, Mathf.Sin(a) * 0.2f) * r * bump);
					uv.Add(new Vector2(s, t * 3f));
				}
			}
			for (int k = 0; k < 14; k++)
			{
				for (int l = 0; l < 10; l++)
				{
					int c = k * 11 + l;
					tr.AddRange(new int[6]
					{
						c,
						c + 11,
						c + 1,
						c + 1,
						c + 11,
						c + 12
					});
				}
			}
			return Build(key, v, uv, tr);
		}

		public static Mesh Vertebra()
		{
			if (cache.TryGetValue("vertebra", out var value))
			{
				return value;
			}
			List<Vector3> v = new List<Vector3>();
			List<Vector2> uv = new List<Vector2>();
			List<int> tr = new List<int>();
			Cylinder(v, uv, tr, new Vector3(0f, 0f, 0.08f), 0.42f, 0.5f, 12);
			Box(v, uv, tr, new Vector3(0f, 0.02f, -0.42f), new Vector3(0.22f, 0.3f, 0.36f));
			Box(v, uv, tr, new Vector3(0f, -0.05f, -0.82f), new Vector3(0.14f, 0.26f, 0.55f));
			Box(v, uv, tr, new Vector3(0.5f, 0.02f, -0.35f), new Vector3(0.5f, 0.16f, 0.16f));
			Box(v, uv, tr, new Vector3(-0.5f, 0.02f, -0.35f), new Vector3(0.5f, 0.16f, 0.16f));
			return Build("vertebra", v, uv, tr);
		}

		public static Mesh Rib(bool left)
		{
			string key = left ? "ribL" : "ribR";
			if (cache.TryGetValue(key, out var value))
			{
				return value;
			}
			List<Vector3> pts = new List<Vector3>();
			List<float> radius = new List<float>();
			for (int i = 0; i < 11; i++)
			{
				float t = i / 10f;
				float a = t * Mathf.PI * 0.62f;
				float x = Mathf.Sin(a);
				if (left)
				{
					x = 0f - x;
				}
				pts.Add(new Vector3(x * 0.5f, t * -0.12f, 0.5f - Mathf.Cos(a) * 0.5f));
				radius.Add(Mathf.Lerp(0.05f, 0.025f, t));
			}
			Mesh mesh = new Mesh();
			mesh.name = key;
			Tube(mesh, pts, radius, 6, false);
			cache[key] = mesh;
			return mesh;
		}

		public static void Tube(Mesh mesh, IList<Vector3> pts, IList<float> radius, int sides, bool dynamic)
		{
			int n = pts.Count;
			Vector3[] verts = new Vector3[n * (sides + 1)];
			Vector2[] uvs = new Vector2[verts.Length];
			Vector3[] normals = new Vector3[verts.Length];
			Vector3 up = Vector3.up;
			float dist = 0f;
			for (int i = 0; i < n; i++)
			{
				Vector3 fwd = i < n - 1 ? pts[i + 1] - pts[i] : pts[i] - pts[i - 1];
				if (fwd.sqrMagnitude < 1E-10f)
				{
					fwd = Vector3.forward;
				}
				fwd = fwd.normalized;
				Vector3 side = Vector3.Cross(fwd, up);
				if (side.sqrMagnitude < 1E-06f)
				{
					side = Vector3.Cross(fwd, Vector3.right);
				}
				side = side.normalized;
				if (i > 0)
				{
					dist += Vector3.Distance(pts[i], pts[i - 1]);
				}
				up = Vector3.Cross(side, fwd);
				for (int j = 0; j <= sides; j++)
				{
					float t = (float)j / (float)sides;
					float a = t * Mathf.PI * 2f;
					Vector3 dir = up * Mathf.Cos(a) + side * Mathf.Sin(a);
					int k = i * (sides + 1) + j;
					verts[k] = pts[i] + dir * radius[i];
					normals[k] = dir;
					uvs[k] = new Vector2(t, dist * 6f);
				}
			}
			int[] tris = new int[6 * sides * (n - 1)];
			int idx = 0;
			for (int l = 0; l < n - 1; l++)
			{
				for (int m = 0; m < sides; m++)
				{
					int c = l * (sides + 1) + m;
					tris[idx++] = c;
					tris[idx++] = c + 1;
					tris[idx++] = c + sides + 1;
					tris[idx++] = c + 1;
					tris[idx++] = c + sides + 2;
					tris[idx++] = c + sides + 1;
				}
			}
			if (dynamic)
			{
				mesh.MarkDynamic();
			}
			mesh.Clear();
			mesh.vertices = verts;
			mesh.normals = normals;
			mesh.uv = uvs;
			mesh.triangles = tris;
			mesh.RecalculateBounds();
			if (!dynamic)
			{
				mesh.RecalculateTangents();
			}
		}

		private static void Cylinder(List<Vector3> v, List<Vector2> uv, List<int> tr, Vector3 c, float r, float h, int sides)
		{
			int start = v.Count;
			for (int i = 0; i <= sides; i++)
			{
				float t = (float)i / (float)sides;
				float a = t * Mathf.PI * 2f;
				Vector3 rim = c + new Vector3(Mathf.Cos(a), 0f, Mathf.Sin(a)) * r;
				v.Add(rim + Vector3.up * h * 0.5f);
				uv.Add(new Vector2(t, 1f));
				v.Add(rim + Vector3.up * h * -0.5f);
				uv.Add(new Vector2(t, 0f));
			}
			for (int j = 0; j < sides; j++)
			{
				int k = start + j * 2;
				tr.AddRange(new int[6]
				{
					k,
					k + 2,
					k + 1,
					k + 1,
					k + 2,
					k + 3
				});
			}
			float[] caps = new float[2]
			{
				h * 0.5f,
				h * -0.5f
			};
			for (int l = 0; l < caps.Length; l++)
			{
				float y = caps[l];
				int centre = v.Count;
				v.Add(c + Vector3.up * y);
				uv.Add(new Vector2(0.5f, 0.5f));
				for (int m = 0; m <= sides; m++)
				{
					float a2 = (float)m / (float)sides * Mathf.PI * 2f;
					float cos = Mathf.Cos(a2);
					float sin = Mathf.Sin(a2);
					v.Add(new Vector3(c.x + cos * r, c.y + y, c.z + sin * r));
					uv.Add(new Vector2(cos * 0.5f + 0.5f, sin * 0.5f + 0.5f));
				}
				for (int num = 0; num < sides; num++)
				{
					if (y > 0f)
					{
						tr.AddRange(new int[3]
						{
							centre,
							centre + num + 2,
							centre + num + 1
						});
					}
					else
					{
						tr.AddRange(new int[3]
						{
							centre,
							centre + num + 1,
							centre + num + 2
						});
					}
				}
			}
		}

		private static void Box(List<Vector3> v, List<Vector2> uv, List<int> tr, Vector3 c, Vector3 size)
		{
			Vector3[] faces = new Vector3[6]
			{
				Vector3.right,
				Vector3.left,
				Vector3.up,
				Vector3.down,
				Vector3.forward,
				Vector3.back
			};
			Vector3 half = size * 0.5f;
			for (int i = 0; i < faces.Length; i++)
			{
				Vector3 n = faces[i];
				int start = v.Count;
				Vector3 u = new Vector3(n.y, n.z, n.x);
				Vector3 w = Vector3.Cross(n, u);
				for (int j = 0; j < 4; j++)
				{
					float a = ((j & 1) != 0) ? 1f : (-1f);
					float b = (j >= 2) ? 1f : (-1f);
					v.Add(c + Vector3.Scale(half, n + u * a + w * b));
					uv.Add(new Vector2(a * 0.5f + 0.5f, b * 0.5f + 0.5f));
				}
				tr.AddRange(new int[6]
				{
					start,
					start + 1,
					start + 2,
					start + 1,
					start + 3,
					start + 2
				});
			}
		}

		public static Mesh WoundPlug(int variant, bool bone)
		{
			string key = string.Format("wound{0}_{1}", variant, bone);
			if (cache.TryGetValue(key, out var value))
			{
				return value;
			}
			float seed = variant * 17.3f + 3f;
			List<Vector3> v = new List<Vector3>();
			List<Vector2> uv = new List<Vector2>();
			List<int> flesh = new List<int>();
			List<int> boneTris = new List<int>();
			for (int i = 0; i < 8; i++)
			{
				float t = i / 7f;
				float a = t * Mathf.PI * 0.5f;
				float lift = Mathf.Sin(a) * 0.38f;
				float ring = Mathf.Cos(a);
				for (int j = 0; j < 29; j++)
				{
					float s = j / 28f;
					float ang = s * Mathf.PI * 2f;
					float noise = Mathf.PerlinNoise(seed + j * 0.45f, seed * 0.3f + i * 0.6f);
					float rad;
					float z;
					if (i != 0)
					{
						z = 0f;
						rad = (noise * 0.3f + 0.85f) * (ring * 0.95f);
					}
					else
					{
						float m = Mathf.PerlinNoise(seed + j * 1.7f, seed) * 0.25f;
						rad = (noise * 0.3f + 0.85f) * (ring * (m + 0.95f));
						z = m * 0.4f - 0.05f;
					}
					float h = lift * (noise * 0.6f + 0.7f) + z;
					v.Add(new Vector3(Mathf.Cos(ang), Mathf.Sin(ang), 0f) * rad + Vector3.forward * h);
					uv.Add(new Vector2(s * 2f, t));
				}
			}
			for (int k = 0; k < 7; k++)
			{
				for (int l = 0; l < 28; l++)
				{
					int c = k * 29 + l;
					flesh.AddRange(new int[6]
					{
						c,
						c + 29,
						c + 1,
						c + 1,
						c + 29,
						c + 30
					});
				}
			}
			if (bone)
			{
				int start = v.Count;
				float[] tip = new float[13];
				for (int num = 0; num < 13; num++)
				{
					tip[num] = ((num % 3 == 0) ? 0.15f : 0f) + (Mathf.PerlinNoise(seed + num * 1.3f, 7f) * 0.35f + 0.75f);
				}
				tip[12] = tip[0];
				for (int num2 = 0; num2 < 3; num2++)
				{
					float scale = (num2 == 0) ? 1.15f : 1f;
					float vv = num2 / 2f;
					for (int num3 = 0; num3 < 13; num3++)
					{
						float z2 = (num2 == 0) ? (-0.1f) : ((num2 == 1) ? 0.4f : tip[num3]);
						float s2 = num3 / 12f;
						float ang2 = s2 * Mathf.PI * 2f;
						v.Add(new Vector3(scale * (Mathf.Cos(ang2) * 0.3f), scale * (Mathf.Sin(ang2) * 0.3f), z2));
						uv.Add(new Vector2(s2, vv));
					}
				}
				for (int num4 = 0; num4 < 2; num4++)
				{
					for (int num5 = 0; num5 < 12; num5++)
					{
						int c2 = start + num4 * 13 + num5;
						boneTris.AddRange(new int[6]
						{
							c2,
							c2 + 13,
							c2 + 1,
							c2 + 1,
							c2 + 13,
							c2 + 14
						});
					}
				}
				int cap = v.Count;
				for (int num6 = 0; num6 < 13; num6++)
				{
					float s3 = num6 / 12f;
					float ang3 = s3 * Mathf.PI * 2f;
					v.Add(new Vector3(Mathf.Cos(ang3) * 0.3f * 0.55f, Mathf.Sin(ang3) * 0.3f * 0.55f, tip[num6] - 0.12f));
					uv.Add(new Vector2(s3, 1f));
				}
				int point = v.Count;
				v.Add(new Vector3(0f, 0f, 0.6f));
				uv.Add(new Vector2(0.5f, 0.5f));
				for (int num7 = 0; num7 < 12; num7++)
				{
					boneTris.AddRange(new int[6]
					{
						start + num7 + 26,
						cap + num7,
						start + num7 + 27,
						start + num7 + 27,
						cap + num7,
						cap + num7 + 1
					});
					boneTris.AddRange(new int[3]
					{
						cap + num7,
						point,
						cap + num7 + 1
					});
				}
			}
			OrientFaces(v, flesh, (Vector3 c) => new Vector3(c.x * 0.3f, c.y * 0.3f, 0f) + Vector3.forward);
			OrientFaces(v, boneTris, (Vector3 c) => (c.z > 0.7f && new Vector2(c.x, c.y).magnitude < 0.29f) ? Vector3.forward : new Vector3(c.x, c.y, 0f));
			Mesh mesh = new Mesh();
			mesh.name = key;
			mesh.SetVertices(v);
			mesh.SetUVs(0, uv);
			mesh.subMeshCount = 2;
			mesh.SetTriangles(flesh, 0);
			mesh.SetTriangles(boneTris, 1);
			mesh.RecalculateNormals();
			mesh.RecalculateTangents();
			mesh.RecalculateBounds();
			cache[key] = mesh;
			return mesh;
		}

		private static void OrientFaces(List<Vector3> v, List<int> tr, Func<Vector3, Vector3> outward)
		{
			for (int i = 0; i < tr.Count; i += 3)
			{
				Vector3 a = v[tr[i]];
				Vector3 b = v[tr[i + 1]];
				Vector3 c = v[tr[i + 2]];
				Vector3 n = Vector3.Cross(b - a, c - a);
				if (Vector3.Dot(n, outward((a + b + c) / 3f)) < 0f)
				{
					(tr[i + 1], tr[i + 2]) = (tr[i + 2], tr[i + 1]);
				}
			}
		}

		private static Mesh Build(string key, List<Vector3> v, List<Vector2> uv, List<int> tr)
		{
			Mesh mesh = new Mesh();
			mesh.name = key;
			mesh.SetVertices(v);
			mesh.SetUVs(0, uv);
			mesh.SetTriangles(tr, 0);
			mesh.RecalculateNormals();
			mesh.RecalculateTangents();
			mesh.RecalculateBounds();
			cache[key] = mesh;
			return mesh;
		}
	}
}
