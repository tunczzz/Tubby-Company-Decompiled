using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	public static class GrahamVRGoreInsides
	{
		private class Src
		{
			public Vector3[] v;

			public Vector3[] n;

			public Vector4[] t;

			public Vector2[] uv;

			public int[] tri;
		}

		private class Buf
		{
			public readonly List<Vector3> v = new List<Vector3>();

			public readonly List<Vector3> n = new List<Vector3>();

			public readonly List<Vector4> t = new List<Vector4>();

			public readonly List<Vector2> uv = new List<Vector2>();

			public readonly List<Color32> c = new List<Color32>();

			public readonly List<int> tri = new List<int>();

			public void Add(string name, Matrix4x4 place, Color32 paint)
			{
				Src s = Source(Kit.Get(name));
				if (s == null)
				{
					return;
				}
				Matrix4x4 m = place * Kit.axis;
				Matrix4x4 nm = m.inverse.transpose;
				float det = m.determinant;
				int b = v.Count;
				for (int i = 0; i < s.v.Length; i++)
				{
					v.Add(m.MultiplyPoint3x4(s.v[i]));
					n.Add(nm.MultiplyVector(s.n[i]).normalized);
					Vector3 tt = m.MultiplyVector(s.t[i]).normalized;
					t.Add(new Vector4(tt.x, tt.y, tt.z, det >= 0f ? s.t[i].w : -s.t[i].w));
					uv.Add(s.uv[i]);
					c.Add(paint);
				}
				int i1 = det >= 0f ? 1 : 2;
				int i2 = det < 0f ? 1 : 2;
				for (int j = 0; j < s.tri.Length; j += 3)
				{
					tri.Add(s.tri[j] + b);
					tri.Add(s.tri[j + i1] + b);
					tri.Add(s.tri[j + i2] + b);
				}
			}

			public Mesh ToMesh(string name)
			{
				Mesh mesh = new Mesh();
				mesh.name = name;
				if (v.Count > 65000)
				{
					mesh.indexFormat = IndexFormat.UInt32;
				}
				mesh.SetVertices(v);
				mesh.SetNormals(n);
				mesh.SetTangents(t);
				mesh.SetUVs(0, uv);
				mesh.SetColors(c);
				mesh.SetTriangles(tri, 0);
				mesh.RecalculateBounds();
				mesh.UploadMeshData(true);
				return mesh;
			}
		}

		private class Cavity
		{
			public readonly float[] r = new float[64];

			public Vector2 c;

			public float dmax;

			public float sx;

			public float hy;

			public System.Random rng;

			public float Rand(float a, float b)
			{
				return a + (b - a) * (float)rng.NextDouble();
			}

			public float R(float ang)
			{
				float u = Mathf.Repeat(ang / (Mathf.PI * 2f), 1f) * Bins;
				int i0 = (int)u % Bins;
				int i1 = (i0 + 1) % Bins;
				return Mathf.Lerp(r[i0], r[i1], u - Mathf.Floor(u));
			}

			public float Depth(float x, float y)
			{
				float dx = x - c.x;
				float dy = y - c.y;
				float e = R(Mathf.Atan2(dy, dx)) - Mathf.Sqrt(dx * dx + dy * dy) - Lip;
				if (e <= 0f)
				{
					return 0f;
				}
				return dmax * (float)Math.Tanh(e / dmax * 1.3f);
			}

			public void Span(float y, out float x0, out float x1)
			{
				x0 = float.MaxValue;
				x1 = float.MinValue;
				for (int i = 0; i < Bins; i++)
				{
					int j = (i + 1) % Bins;
					float a0 = i * Mathf.PI * 2f / Bins;
					float a1 = j * Mathf.PI * 2f / Bins;
					float ya = c.y + Mathf.Sin(a0) * r[i];
					float yb = c.y + Mathf.Sin(a1) * r[j];
					if ((ya - y) * (yb - y) <= 0f && !Mathf.Approximately(ya, yb))
					{
						float xa = c.x + Mathf.Cos(a0) * r[i];
						float xb = c.x + Mathf.Cos(a1) * r[j];
						float x = Mathf.Lerp(xa, xb, (y - ya) / (yb - ya));
						x0 = Mathf.Min(x0, x);
						x1 = Mathf.Max(x1, x);
					}
				}
				if (x0 > x1)
				{
					x0 = c.x - 0.05f;
					x1 = c.x + 0.05f;
				}
			}

			public Vector3 P(float fx, float fy, float depth)
			{
				float y = c.y + hy * fy;
				Span(y, out var x0, out var x1);
				float x = (x0 + x1) * 0.5f + sx * ((x1 - x0) * fx * 0.5f);
				return new Vector3(x, y, -depth * Depth(x, y));
			}
		}

		private static GrahamVRGoreInsidesKit kit;

		private static bool looked;

		private static Material capMat;

		public static readonly List<Transform> Roots = new List<Transform>();

		private const int Bins = 64;

		private const float Lip = 0.034f;

		private static readonly float[] RimE = new float[4] { -0.008f, 0.007f, 0.019f, 0.034f };

		private static readonly float[] RimZ = new float[4] { -0.009f, 0.007f, 0.006f, -0.003f };

		private static readonly float[] BowlT = new float[6] { 0.92f, 0.8f, 0.66f, 0.5f, 0.34f, 0.18f };

		private static readonly Dictionary<Mesh, Src> sources = new Dictionary<Mesh, Src>();

		public static GrahamVRGoreInsidesKit Kit
		{
			get
			{
				if (!looked || (kit == null && !Application.isPlaying))
				{
					looked = true;
					kit = Resources.Load<GrahamVRGoreInsidesKit>("Gore/GoreInsidesKit");
				}
				return kit;
			}
		}

		public static bool Ready
		{
			get
			{
				if (Kit != null && Kit.flesh != null && Kit.wall != null && Kit.meshes != null)
				{
					return Kit.meshes.Length != 0;
				}
				return false;
			}
		}

		public static Material CapMaterial
		{
			get
			{
				if (capMat == null && Ready)
				{
					capMat = new Material(Kit.wall);
					capMat.name = "Gore Cap (runtime)";
					capMat.SetFloat("_VertexPaint", 0f);
					capMat.SetTextureScale("_MainTex", new Vector2(2f, 2f));
				}
				return capMat;
			}
		}

		private static Src Source(Mesh m)
		{
			if (m == null || !m.isReadable)
			{
				return null;
			}
			if (sources.TryGetValue(m, out var s))
			{
				return s;
			}
			s = new Src();
			s.v = m.vertices;
			s.n = m.normals;
			s.t = m.tangents;
			s.uv = m.uv;
			s.tri = m.triangles;
			if (s.n.Length != s.v.Length || s.uv.Length != s.n.Length)
			{
				s = null;
			}
			else if (s.t.Length != s.n.Length)
			{
				s.t = new Vector4[s.n.Length];
				for (int i = 0; i < s.t.Length; i++)
				{
					s.t[i] = new Vector4(1f, 0f, 0f, 1f);
				}
			}
			sources[m] = s;
			return s;
		}

		private static Matrix4x4 Basis(Vector3 pos, Vector3 kx, Vector3 ky, Vector3 kz, Vector3 scale)
		{
			Matrix4x4 m = Matrix4x4.identity;
			m.SetColumn(0, new Vector4(kx.x * scale.x, kx.y * scale.x, kx.z * scale.x, 0f));
			m.SetColumn(1, new Vector4(ky.x * scale.y, ky.y * scale.y, ky.z * scale.y, 0f));
			m.SetColumn(2, new Vector4(kz.x * scale.z, kz.y * scale.z, kz.z * scale.z, 0f));
			m.SetColumn(3, new Vector4(pos.x, pos.y, pos.z, 1f));
			return m;
		}

		private static Matrix4x4 Upright(Cavity cv, Vector3 pos, float scale, Quaternion turn)
		{
			return Basis(pos, turn * Vector3.forward, turn * new Vector3(cv.sx, 0f, 0f), turn * Vector3.up, Vector3.one * scale);
		}

		private static Color32 Stained(float a)
		{
			return new Color32(110, 5, byte.MaxValue, (byte)(Mathf.Clamp01(a) * 255f));
		}

		private static Color32 Shade(float a)
		{
			return new Color32(10, 0, 0, (byte)(Mathf.Clamp01(a) * 255f));
		}

		public static Transform Build(Rigidbody half, Transform cap, Vector3 centre, Vector3 normal, Vector3 up, Vector3 front, int seed, bool heart)
		{
			if (!Ready || half == null || cap == null)
			{
				return null;
			}
			MeshFilter mf = cap.GetComponent<MeshFilter>();
			if (mf == null || mf.sharedMesh == null || !mf.sharedMesh.isReadable)
			{
				return null;
			}
			Transform root = new GameObject("Gore Insides").transform;
			root.SetParent(half.transform, false);
			root.SetPositionAndRotation(centre, Quaternion.LookRotation(normal, up));
			Vector3 ls = half.transform.lossyScale;
			root.localScale = new Vector3(1f / Mathf.Max(ls.x, 0.0001f), 1f / Mathf.Max(ls.y, 0.0001f), 1f / Mathf.Max(ls.z, 0.0001f));
			Cavity cv = new Cavity();
			cv.rng = new System.Random(seed * 7919 + 17);
			cv.sx = Vector3.Dot(front, root.right) >= 0f ? 1f : -1f;
			Vector3[] verts = mf.sharedMesh.vertices;
			Vector2[] flat = new Vector2[verts.Length];
			float minX = float.MaxValue;
			float minY = float.MaxValue;
			float maxX = float.MinValue;
			float maxY = float.MinValue;
			for (int i = 0; i < verts.Length; i++)
			{
				flat[i] = root.InverseTransformPoint(cap.TransformPoint(verts[i]));
				minX = Mathf.Min(minX, flat[i].x);
				minY = Mathf.Min(minY, flat[i].y);
				maxX = Mathf.Max(maxX, flat[i].x);
				maxY = Mathf.Max(maxY, flat[i].y);
			}
			cv.c = new Vector2((minX + maxX) * 0.5f, (minY + maxY) * 0.5f);
			cv.hy = (maxY - minY) * 0.5f;
			for (int i = 0; i < flat.Length; i++)
			{
				Vector2 d = flat[i] - cv.c;
				int b = (int)(Mathf.Repeat(Mathf.Atan2(d.y, d.x) / (Mathf.PI * 2f), 1f) * Bins + 0.5f) % Bins;
				cv.r[b] = Mathf.Max(cv.r[b], d.magnitude);
			}
			for (int pass = 0; pass < Bins; pass++)
			{
				for (int i = 0; i < Bins; i++)
				{
					if (cv.r[i] <= 0f)
					{
						cv.r[i] = Mathf.Max(cv.r[(i + 1) % Bins], cv.r[(i + Bins - 1) % Bins]);
					}
				}
			}
			for (int pass = 0; pass < 2; pass++)
			{
				float[] tmp = new float[Bins];
				for (int i = 0; i < Bins; i++)
				{
					tmp[i] = (cv.r[(i + Bins - 1) % Bins] + cv.r[i] * 2f + cv.r[(i + 1) % Bins]) * 0.25f;
				}
				Array.Copy(tmp, cv.r, Bins);
			}
			float minR = float.MaxValue;
			for (int i = 0; i < Bins; i++)
			{
				minR = Mathf.Min(minR, cv.r[i]);
			}
			if (minR < 0.05f || cv.hy < 0.08f)
			{
				UnityEngine.Object.Destroy(root.gameObject);
				return null;
			}
			cv.dmax = Mathf.Clamp((minR - Lip) * 0.95f, 0.05f, 0.2f);
			GrahamGoreDebris owned = half.GetComponent<GrahamGoreDebris>();
			Mesh wall = Wall(cv);
			Show("Wall", wall, Kit.wall, Vector3.zero, out var shown);
			Buf buf = new Buf();
			Vector3 Z = Vector3.forward;
			Vector3 X = new Vector3(cv.sx, 0f, 0f);
			Vector3 Y = Vector3.up;
			string[] ribs = new string[3] { "Ins_RibA", "Ins_RibB", "Ins_RibC" };
			for (int k = 0; k < 7; k++)
			{
				float y = cv.c.y + (k * -0.135f + 0.66f + cv.Rand(-0.02f, 0.02f)) * cv.hy;
				cv.Span(y, out var x0, out var x1);
				float halfW = (x1 - x0) * 0.5f - 0.0272f;
				float cx = (x0 + x1) * 0.5f;
				float d = cv.Depth(cx, y);
				if (halfW >= 0.05f && d >= 0.03f)
				{
					Quaternion q = Quaternion.Euler(cv.Rand(-5f, 5f), 0f, cv.Rand(-4f, 4f));
					buf.Add(ribs[cv.rng.Next(3)], Basis(new Vector3(cx, y, 0f), q * Z, q * X, q * Y, new Vector3(d * 0.93f / 0.16f, halfW / 0.165f, 1f)), Stained(cv.Rand(0.05f, 0.22f)));
				}
			}
			if (heart)
			{
				buf.Add("Ins_LungB", Upright(cv, cv.P(-0.2f, 0.34f, 0.8f), 1.55f, Quaternion.Euler(0f, 0f, 8f)), Shade(0.2f));
				buf.Add("Ins_VesselsB", Upright(cv, cv.P(-0.5f, 0f, 0.55f), 1.7f, Quaternion.Euler(10f, 0f, -12f)), Shade(0.1f));
				buf.Add("Ins_VesselsA", Upright(cv, cv.P(0.35f, -0.45f, 0.5f), 1.5f, Quaternion.Euler(0f, 40f, 30f)), Shade(0.15f));
				buf.Add("Ins_Liver", Upright(cv, cv.P(0.1f, -0.3f, 0.75f), 1.25f, Quaternion.Euler(0f, 0f, 200f)), Shade(0.2f));
			}
			else
			{
				buf.Add("Ins_LungA", Upright(cv, cv.P(-0.1f, 0.3f, 0.8f), 1.6f, Quaternion.Euler(0f, 0f, -6f)), Shade(0.2f));
				buf.Add("Ins_Liver", Upright(cv, cv.P(0.2f, -0.28f, 0.7f), 1.4f, Quaternion.Euler(0f, 0f, 20f)), Shade(0.15f));
				buf.Add("Ins_VesselsA", Upright(cv, cv.P(-0.55f, 0.1f, 0.5f), 1.7f, Quaternion.Euler(0f, 0f, 8f)), Shade(0.1f));
				buf.Add("Ins_VesselsB", Upright(cv, cv.P(0.4f, -0.5f, 0.45f), 1.5f, Quaternion.Euler(0f, -30f, -25f)), Shade(0.15f));
				buf.Add("Ins_Trachea", Upright(cv, cv.P(-0.25f, 0.56f, 0.3f) + Z * 0.012f, 1.35f, Quaternion.Euler(0f, 0f, cv.sx * 7f) * Quaternion.Euler(-6f, 0f, 0f)), Shade(0f));
			}
			string[] sheets = new string[4] { "Ins_SheetA", "Ins_SheetB", "Ins_SheetC", "Ins_SheetD" };
			int stubs = Application.isMobilePlatform ? 5 : 7;
			int folds = Application.isMobilePlatform ? 8 : 11;
			for (int i = 0; i < stubs; i++)
			{
				float fy = cv.Rand(-0.1f, 0.68f);
				float side = i % 3 == 0 ? -1f : 1f;
				float fx = cv.Rand(0.55f, 0.88f);
				Vector3 p = cv.P(side * fx, fy, cv.Rand(0.1f, 0.5f));
				Quaternion q = Quaternion.Euler(cv.Rand(-25f, 25f), cv.Rand(-30f, 30f) + side * cv.sx * -25f, cv.Rand(0f, 360f));
				string name = cv.rng.Next(2) == 0 ? "Ins_StubA" : "Ins_StubB";
				buf.Add(name, Upright(cv, p, cv.Rand(0.9f, 1.4f), q), Stained(cv.Rand(0f, 0.15f)));
			}
			for (int i = 0; i < stubs; i++)
			{
				Petal(sheets[cv.rng.Next(4)], (cv.Rand(0f, 1f) + i) / stubs * Mathf.PI * 2f, cv.Rand(0.05f, 0.11f) + Lip, 0.006f, cv.Rand(4f, 22f), cv.Rand(1f, 1.5f), cv.Rand(0.25f, 0.5f), 0.15f);
			}
			for (int i = 0; i < folds; i++)
			{
				Petal(sheets[cv.rng.Next(4)], (cv.Rand(0f, 1f) + i) / folds * Mathf.PI * 2f, cv.Rand(-0.008f, 0.02f) + Lip, 0.004f, cv.Rand(18f, 62f), cv.Rand(0.8f, 1.35f), cv.Rand(0f, 0.2f), 0.35f);
			}
			for (int i = 0; i < 3; i++)
			{
				Vector3 p = cv.P(cv.Rand(-0.35f, 0.35f), 0.5f - i * 0.5f + cv.Rand(-0.08f, 0.08f), cv.Rand(0.25f, 0.55f));
				cv.Span(p.y, out var x0, out var x1);
				float width = Mathf.Clamp((x1 - x0) * 0.8f / 0.13f, 1.2f, 2.6f);
				Quaternion q = Quaternion.AngleAxis(cv.Rand(0f, 360f), Z) * Quaternion.Euler(cv.Rand(-20f, 20f), cv.Rand(-20f, 20f), 0f);
				Vector3 ax = q * Vector3.right;
				Vector3 az = q * Z;
				buf.Add((i & 1) == 0 ? "Ins_WebA" : "Ins_WebB", Basis(p, ax, az, Vector3.Cross(ax, az), Vector3.one * width), Shade(0.05f));
			}
			for (int i = 0; i < 3; i++)
			{
				float a0 = cv.Rand(0f, Mathf.PI * 2f);
				float a1 = a0 + cv.Rand(1.8f, 3f);
				Vector3 e0 = End(a0);
				Vector3 e1 = End(a1);
				Vector3 span = e1 - e0;
				float len = span.magnitude;
				if (len >= 0.08f)
				{
					Vector3 dir = span / len;
					Vector3 sag = Vector3.down * 0.6f - Z;
					sag.Normalize();
					sag -= dir * Vector3.Dot(dir, sag);
					sag.Normalize();
					buf.Add("Ins_Strap", Basis((e0 + e1) * 0.5f, Vector3.Cross(dir, sag), -sag, dir, new Vector3(1.5f, 1.2f, len / 0.26f)), Shade(0.05f));
				}
			}
			for (int i = 0; i < 3; i++)
			{
				Vector3 p = cv.P(cv.Rand(0.7f, 0.9f), cv.Rand(0f, 0.55f), 0.05f);
				buf.Add("Ins_Shard", Upright(cv, p + Z * 0.01f, cv.Rand(0.8f, 1.2f), Quaternion.Euler(cv.Rand(-40f, 40f), cv.Rand(-60f, 60f), cv.Rand(-30f, 30f))), Stained(0.15f));
			}
			Show("Pieces", buf.ToMesh("Gore Insides"), Kit.flesh, Vector3.zero, out shown);
			if (heart)
			{
				Buf hb = new Buf();
				hb.Add("Ins_Heart", Upright(cv, Vector3.zero, 1.5f, Quaternion.Euler(0f, 0f, cv.sx * -18f) * Quaternion.Euler(-10f, 20f, 0f)), Shade(0f));
				Mesh heartMesh = hb.ToMesh("Gore Heart");
				Show("Heart", heartMesh, Kit.flesh, cv.P(0.3f, 0.16f, 0.22f), out var heartGo);
				heartGo.AddComponent<GrahamGoreOrgan>().beat = 14f;
			}
			Roots.RemoveAll((Transform r) => r == null);
			Roots.Add(root);
			cap.gameObject.SetActive(false);
			return root;

			void Petal(string name, float ang, float inFromEdge, float lift, float tiltDeg, float scale, float shade, float droop)
			{
				Vector3 radial = new Vector3(Mathf.Cos(ang), Mathf.Sin(ang), 0f);
				float rr = Mathf.Max(cv.R(ang) - inFromEdge, 0.01f);
				float px = radial.x * rr + cv.c.x;
				float py = radial.y * rr + cv.c.y;
				float d = cv.Depth(px, py);
				float tilt = tiltDeg * Mathf.Deg2Rad;
				Vector3 dir = (Z * Mathf.Sin(tilt) - radial * Mathf.Cos(tilt) + Vector3.down * droop).normalized;
				Vector3 tangent = new Vector3(-radial.y, radial.x, 0f);
				Vector3 upv = (dir - tangent * Vector3.Dot(tangent, dir)).normalized;
				Vector3 side = Vector3.Cross(tangent, upv);
				if (side.z < 0f)
				{
					side = -side;
					tangent = -tangent;
				}
				buf.Add(name, Basis(new Vector3(px, py, lift - d), tangent, side, -upv, Vector3.one * scale), Shade(shade));
			}

			Vector3 End(float a)
			{
				float rr = cv.R(a) - Lip - 0.01f;
				return new Vector3(Mathf.Cos(a) * rr + cv.c.x, Mathf.Sin(a) * rr + cv.c.y, -0.012f);
			}

			void Show(string name, Mesh mesh, Material mat, Vector3 at, out GameObject go)
			{
				go = new GameObject(name);
				go.transform.SetParent(root, false);
				go.transform.localPosition = at;
				go.AddComponent<MeshFilter>().sharedMesh = mesh;
				MeshRenderer mr = go.AddComponent<MeshRenderer>();
				mr.sharedMaterial = mat;
				mr.shadowCastingMode = ShadowCastingMode.Off;
				mr.receiveShadows = false;
				if (owned != null)
				{
					owned.owned.Add(mesh);
				}
				else
				{
					go.AddComponent<GrahamGoreOwnedMesh>().mesh = mesh;
				}
			}
		}

		private static Mesh Wall(Cavity cv)
		{
			int rings = RimE.Length + BowlT.Length;
			List<Vector3> vs = new List<Vector3>(rings * Bins + 1);
			List<Color32> cs = new List<Color32>();
			List<Vector2> us = new List<Vector2>();
			List<int> tri = new List<int>();
			float ox = cv.Rand(0f, 50f);
			float oy = cv.Rand(0f, 50f);
			for (int k = 0; k < rings; k++)
			{
				for (int i = 0; i < Bins; i++)
				{
					float rr = cv.r[i];
					float ang = i * Mathf.PI * 2f / Bins;
					float ca = Mathf.Cos(ang);
					float sa = Mathf.Sin(ang);
					float n1 = Mathf.PerlinNoise(ox + ca * 4f + k * 1.7f, oy + sa * 4f);
					float n2 = Mathf.PerlinNoise(oy + ca * 11f, ox + sa * 11f + k * 3.1f);
					float rad;
					float z;
					Color32 col;
					if (k >= RimE.Length)
					{
						rad = (rr - Lip) * BowlT[k - RimE.Length];
						float d = cv.Depth(cv.c.x + ca * rad, cv.c.y + sa * rad);
						z = (n1 - 0.5f) * 0.022f - d + (n2 - 0.5f) * 0.008f;
						col = Shade(d * 0.5f / cv.dmax + 0.1f);
					}
					else
					{
						float wob = k != 0 ? n2 * 0.6f + 0.7f : 1f;
						rad = rr - wob * RimE[k];
						z = RimZ[k] + ((k == 1 || k == 2) ? (n1 - 0.5f) * 0.014f : 0f);
						if (k == 0)
						{
							col = new Color32(70, 6, 0, 235);
						}
						else if (k == 1)
						{
							col = n1 > 0.62f ? new Color32(150, 8, 0, 120) : new Color32(150, 8, 0, 200);
						}
						else if (k == 2)
						{
							col = n1 > 0.62f ? new Color32(100, 5, 0, 40) : new Color32(100, 5, 0, 120);
						}
						else
						{
							col = new Color32(10, 0, 0, 30);
						}
					}
					Vector3 p = new Vector3(cv.c.x + ca * rad, cv.c.y + sa * rad, z);
					vs.Add(p);
					cs.Add(col);
					us.Add(new Vector2(p.x, p.y + p.z * 0.8f) * 3.5f);
				}
			}
			Vector3 bottom = new Vector3(cv.c.x, cv.c.y, -cv.dmax);
			vs.Add(bottom);
			cs.Add(new Color32(10, 0, 0, 153));
			us.Add(new Vector2(bottom.x, bottom.y + bottom.z * 0.8f) * 3.5f);
			for (int k = 0; k < rings - 1; k++)
			{
				for (int i = 0; i < Bins; i++)
				{
					int a = k * Bins + i;
					int b = k * Bins + (i + 1) % Bins;
					tri.Add(a);
					tri.Add(b);
					tri.Add(b + Bins);
					tri.Add(a);
					tri.Add(b + Bins);
					tri.Add(a + Bins);
				}
			}
			int centre = vs.Count - 1;
			int last = rings - 1;
			for (int i = 0; i < Bins; i++)
			{
				tri.Add(last * Bins + i);
				tri.Add(last * Bins + (i + 1) % Bins);
				tri.Add(centre);
			}
			Mesh mesh = new Mesh();
			mesh.name = "Gore Wall";
			mesh.SetVertices(vs);
			mesh.SetColors(cs);
			mesh.SetUVs(0, us);
			mesh.SetTriangles(tri, 0);
			mesh.RecalculateNormals();
			mesh.RecalculateTangents();
			mesh.RecalculateBounds();
			mesh.UploadMeshData(true);
			return mesh;
		}

		public static Transform Stump(Transform at, float radius, int seed, bool windpipe, float flare = 1f)
		{
			if (!Ready || at == null || !(radius >= 0.02f))
			{
				return null;
			}
			Transform root = new GameObject("Gore Stump Insides").transform;
			root.SetParent(at, false);
			Vector3 ls = at.lossyScale;
			root.localScale = new Vector3(1f / Mathf.Max(ls.x, 0.0001f), 1f / Mathf.Max(ls.y, 0.0001f), 1f / Mathf.Max(ls.z, 0.0001f));
			System.Random rng = new System.Random(seed * 3571 + 5);
			float R = radius;
			root.position = at.position - at.forward * (R * 0.04f);
			List<Vector3> vs = new List<Vector3>();
			List<Color32> cs = new List<Color32>();
			List<Vector2> us = new List<Vector2>();
			List<int> tri = new List<int>();
			float sa = Rand(0f, 40f);
			float k = Mathf.Min(radius / 0.1f, 1.35f);
			float sb = Rand(0f, 40f);
			for (int j = 0; j < 8; j++)
			{
				float t = (j - 1) / -7f + 1f;
				for (int i = 0; i < 28; i++)
				{
					float ang = i * Mathf.PI * 2f / 28f;
					float ca = Mathf.Cos(ang);
					if (j != 0)
					{
						float x = t * (ca * R);
						float y = t * (Mathf.Sin(ang) * R);
						float z = Height(x, y);
						vs.Add(new Vector3(x, y, z));
						us.Add(new Vector2(x * 5f, y * 5f));
						z -= j == 1 ? R * 0.12f : 0f;
						vs[vs.Count - 1] = new Vector3(x, y, z);
						cs.Add(Shade(Mathf.Clamp01(z / (R * -0.5f) + 0.55f) * 0.7f));
					}
					else
					{
						float sn = Mathf.Sin(ang);
						vs.Add(new Vector3(ca * R * 0.8f * flare, sn * R * 0.8f * flare, R * -0.4f));
						us.Add(new Vector2(vs[vs.Count - 1].x * 5f, (vs[vs.Count - 1].y - R) * 5f));
						cs.Add(Shade(0.8f));
					}
				}
			}
			vs.Add(new Vector3(0f, 0f, Height(0f, 0f)));
			us.Add(Vector2.zero);
			cs.Add(Shade(0.1f));
			for (int j = 0; j < 7; j++)
			{
				for (int i = 0; i < 28; i++)
				{
					int a = j * 28 + i;
					int b = (i + 1) % 28 + j * 28;
					tri.Add(a);
					tri.Add(b);
					tri.Add(b + 28);
					tri.Add(a);
					tri.Add(b + 28);
					tri.Add(a + 28);
				}
			}
			for (int i = 0; i < 28; i++)
			{
				tri.Add(196 + i);
				tri.Add(196 + (i + 1) % 28);
				tri.Add(vs.Count - 1);
			}
			Mesh mesh = new Mesh();
			mesh.name = "Gore Stump";
			mesh.SetVertices(vs);
			mesh.SetColors(cs);
			mesh.SetUVs(0, us);
			mesh.SetTriangles(tri, 0);
			mesh.RecalculateNormals();
			mesh.RecalculateTangents();
			mesh.RecalculateBounds();
			mesh.UploadMeshData(true);
			Buf buf = new Buf();
			float a0 = Rand(0f, Mathf.PI * 2f);
			if (windpipe)
			{
				buf.Add("Ins_Pipe", Stand(On(0.3f, a0, k * 0.012f), k * 1.5f, Rand(4f, 14f), Rand(0f, 360f)), new Color32(10, 0, 70, 0));
			}
			for (int i = 0; i < 4; i++)
			{
				string name = (i & 1) == 0 ? "Ins_VesselsA" : "Ins_VesselsB";
				buf.Add(name, Stand(On(Rand(0.25f, 0.6f), a0 + 2f + i * 1.6f, k * -0.045f), k * 0.6f, Rand(10f, 35f), Rand(0f, 360f)), Shade(0.05f));
			}
			for (int i = 0; i < 12; i++)
			{
				Quaternion q = Quaternion.Euler(Rand(0f, 360f), Rand(0f, 360f), Rand(0f, 360f));
				string name = (i & 3) == 0 ? "Ins_LungA" : "Ins_Liver";
				buf.Add(name, Basis(On(Rand(0.15f, 0.85f), a0 + 1f + i * 2.1f, 0.004f), q * Vector3.right, q * Vector3.up, q * Vector3.forward, Vector3.one * Rand(0.14f, 0.42f) * k), Shade(Rand(0f, 0.2f)));
			}
			string[] sheets = new string[4] { "Ins_SheetA", "Ins_SheetB", "Ins_SheetC", "Ins_SheetD" };
			for (int i = 0; i < 12; i++)
			{
				float ang = (Rand(0f, 1f) + i) / 12f * Mathf.PI * 2f;
				float c = Mathf.Cos(ang);
				float s = Mathf.Sin(ang);
				Vector3 n = (Vector3.forward + new Vector3(c, s, 0f) * Rand(-0.2f, 0.9f)).normalized;
				Vector3 tangent = new Vector3(-s, c, 0f);
				buf.Add(sheets[rng.Next(4)], Basis(On(Rand(0.86f, 1.1f), ang, -0.004f), tangent, Vector3.Cross(tangent, n), -n, Vector3.one * Rand(0.3f, 0.5f) * k), Shade(Rand(0f, 0.15f)));
			}
			Show("Mound", mesh, Kit.wall);
			Show("Pieces", buf.ToMesh("Gore Stump Pieces"), Kit.flesh);
			Roots.RemoveAll((Transform r) => r == null);
			Roots.Add(root);
			return root;

			float Rand(float a, float b)
			{
				return a + (b - a) * (float)rng.NextDouble();
			}

			float Height(float x, float y)
			{
				float d = Mathf.Sqrt(x * x + y * y) / R;
				float n1 = Mathf.PerlinNoise(sa + x / R * 2.3f, y / R * 2.3f + sb);
				float n2 = Mathf.PerlinNoise(sb + x / R * 6f, y / R * 6f + sa);
				float n = n1 * 0.7f + n2 * 0.3f;
				return R * ((1f - d * d * d) * (0.3f * n * n + 0.03f + Mathf.PerlinNoise(sa + x / R * 13f, y / R * 13f - sb) * 0.09f) - 0.05f * d * d);
			}

			Vector3 On(float rho, float ang, float lift)
			{
				float x = Mathf.Cos(ang) * R * rho;
				float y = Mathf.Sin(ang) * R * rho;
				return new Vector3(x, y, Height(x, y) + lift);
			}

			static Matrix4x4 Stand(Vector3 pos, float scale, float leanDeg, float spin)
			{
				Quaternion q = Quaternion.AngleAxis(spin, Vector3.forward) * Quaternion.AngleAxis(leanDeg, Vector3.right);
				return Basis(pos, q * Vector3.right, q * Vector3.up, q * Vector3.forward, Vector3.one * scale);
			}

			void Show(string name, Mesh m, Material mat)
			{
				GameObject go = new GameObject(name);
				go.transform.SetParent(root, false);
				go.AddComponent<MeshFilter>().sharedMesh = m;
				MeshRenderer mr = go.AddComponent<MeshRenderer>();
				mr.sharedMaterial = mat;
				mr.shadowCastingMode = ShadowCastingMode.Off;
				mr.receiveShadows = false;
				go.AddComponent<GrahamGoreOwnedMesh>().mesh = m;
			}
		}

		public static void Bridge(Transform a, Transform b, float height)
		{
			if (a == null || b == null)
			{
				return;
			}
			int count = Application.isMobilePlatform ? 4 : 8;
			Vector2[] pts = new Vector2[4]
			{
				new Vector2(0.03f, 0.36f),
				new Vector2(-0.05f, 0.12f),
				new Vector2(0.05f, -0.12f),
				new Vector2(-0.02f, -0.36f)
			};
			for (int i = 0; i < pts.Length; i++)
			{
				Vector3 p = a.TransformPoint(new Vector3(pts[i].x, pts[i].y * height, 0f));
				Transform ta = new GameObject("Bridge").transform;
				ta.SetParent(a, false);
				ta.SetPositionAndRotation(p, a.rotation);
				Transform tb = new GameObject("Bridge").transform;
				tb.SetParent(b, false);
				tb.SetPositionAndRotation(p, b.rotation);
				GrahamVRGoreStrings.Make(ta, tb, count, 0.085f);
			}
		}
	}
}
