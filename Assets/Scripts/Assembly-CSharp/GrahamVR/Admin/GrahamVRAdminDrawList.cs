using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminDrawList
	{
		internal const float KindSolid = 0f;

		internal const float KindText = 1f;

		internal const float KindParticle = 2f;

		internal const float KindBox = 3f;

		internal const float KindPoly = 4f;

		internal const float KindImage = 5f;

		internal const float NoEdge = 4096f;

		private const int MaxQuads = 16000;

		private const float BoldAdvance = 0.035f;

		public static bool LinearColorSpace;

		private const MeshUpdateFlags UploadFlags = MeshUpdateFlags.DontValidateIndices | MeshUpdateFlags.DontResetBoneBounds | MeshUpdateFlags.DontNotifyMeshUsers | MeshUpdateFlags.DontRecalculateBounds;

		internal static readonly VertexAttributeDescriptor[] Layout = new VertexAttributeDescriptor[4]
		{
			new VertexAttributeDescriptor(VertexAttribute.Position, VertexAttributeFormat.Float32, 3),
			new VertexAttributeDescriptor(VertexAttribute.Color, VertexAttributeFormat.UNorm8, 4),
			new VertexAttributeDescriptor(VertexAttribute.TexCoord0, VertexAttributeFormat.Float32, 4),
			new VertexAttributeDescriptor(VertexAttribute.TexCoord1, VertexAttributeFormat.Float16, 4)
		};

		private readonly Mesh mesh;

		private int meshQuadCapacity;

		private Bounds bounds;

		private GrahamAdminVertex[] verts = new GrahamAdminVertex[8192];

		private int vertCount;

		private char[] scratch = new char[256];

		private readonly char[] ellipsisChar = new char[1] { '…' };

		private float halfWidth;

		private float halfHeight;

		private Rect clip;

		private bool clipOn;

		private readonly Vector2[] polyA = new Vector2[16];

		private readonly Vector4[] uvA = new Vector4[16];

		private readonly Color32[] colA = new Color32[16];

		private readonly Vector2[] polyB = new Vector2[16];

		private readonly Vector4[] uvB = new Vector4[16];

		private readonly Color32[] colB = new Color32[16];

		private int polyCount;

		private float boxKind = 3f;

		private ushort h1x;

		private ushort h1y;

		private ushort h1z;

		private ushort h1w;

		public float Alpha = 1f;

		public Mesh Mesh => mesh;

		public GrahamAdminFont Font { get; set; }

		public int QuadCount => vertCount / 4;

		public Rect ClipRect => clip;

		public bool Clipping => clipOn;

		internal GrahamAdminVertex[] Vertices => verts;

		internal int VertexCount => vertCount;

		internal float HalfWidth => halfWidth;

		internal float HalfHeight => halfHeight;

		public GrahamVRAdminDrawList(string name)
		{
			mesh = new Mesh();
			mesh.name = name;
			mesh.MarkDynamic();
		}

		public void SetCanvas(float width, float height, float depth)
		{
			halfWidth = width * 0.5f;
			halfHeight = height * 0.5f;
			bounds = new Bounds(Vector3.zero, new Vector3(width * 1.2f, height * 1.2f, depth));
		}

		public void SetBounds(Bounds value)
		{
			bounds = value;
		}

		public void Clear()
		{
			vertCount = 0;
			clipOn = false;
			Alpha = 1f;
		}

		public void SetClip(Rect rect)
		{
			clip = rect;
			clipOn = true;
		}

		public void SetClip(Rect rect, bool enabled)
		{
			clip = rect;
			clipOn = enabled;
		}

		public void DisableClip()
		{
			clipOn = false;
		}

		public Vector3 CanvasToLocal(float x, float y, float z)
		{
			return new Vector3(x - halfWidth, halfHeight - y, z);
		}

		public static Color32 ToVertex(Color c)
		{
			if (LinearColorSpace)
			{
				c.r = ((c.r > 0.04045f) ? Mathf.Pow((c.r + 0.055f) / 1.055f, 2.4f) : (c.r / 12.92f));
				c.g = ((c.g > 0.04045f) ? Mathf.Pow((c.g + 0.055f) / 1.055f, 2.4f) : (c.g / 12.92f));
				c.b = ((c.b > 0.04045f) ? Mathf.Pow((c.b + 0.055f) / 1.055f, 2.4f) : (c.b / 12.92f));
			}
			return c;
		}

		public static Color32 WithAlpha(Color32 c, float alpha)
		{
			c.a = (byte)Mathf.Clamp((float)(int)c.a * alpha, 0f, 255f);
			return c;
		}

		public void Rect(Rect r, Color32 color)
		{
			Quad(r.x, r.y, r.x + r.width, r.y + r.height, color, color, color, color);
		}

		public void Rect(float x0, float y0, float x1, float y1, Color32 color)
		{
			Quad(x0, y0, x1, y1, color, color, color, color);
		}

		public void RectGradient(Rect r, Color32 topLeft, Color32 topRight, Color32 bottomRight, Color32 bottomLeft)
		{
			Quad(r.x, r.y, r.x + r.width, r.y + r.height, topLeft, topRight, bottomRight, bottomLeft);
		}

		public void RectOutline(Rect r, Color32 color, float thickness)
		{
			float xMax = r.x + r.width;
			float yMax = r.y + r.height;
			float top = r.y + thickness;
			float bottom = yMax - thickness;
			Quad(r.x, r.y, xMax, top, color, color, color, color);
			Quad(r.x, bottom, xMax, yMax, color, color, color, color);
			Quad(r.x, top, r.x + thickness, bottom, color, color, color, color);
			Quad(xMax - thickness, top, xMax, bottom, color, color, color, color);
		}

		public void Line(Vector2 a, Vector2 b, Color32 color, float thickness)
		{
			Capsule(a, b, thickness, color);
		}

		public void Triangle(Vector2 a, Vector2 b, Vector2 c, Color32 color)
		{
			TriangleAA(a, b, c, color, edgeAB: true, edgeBC: true, edgeCA: true);
		}

		public void RoundRect(Rect r, float radius, Color32 color)
		{
			Vector2 half = new Vector2(r.width * 0.5f, r.height * 0.5f);
			Box(new Vector2(r.x + half.x, r.y + half.y), half, 1f, 0f, radius, 0f, 0f, color, color, color, color);
		}

		public void RoundRect(Rect r, float radius, Color32 left, Color32 right)
		{
			Vector2 half = new Vector2(r.width * 0.5f, r.height * 0.5f);
			Box(new Vector2(r.x + half.x, r.y + half.y), half, 1f, 0f, radius, 0f, 0f, left, right, right, left);
		}

		public void RoundRectVertical(Rect r, float radius, Color32 top, Color32 bottom)
		{
			Vector2 half = new Vector2(r.width * 0.5f, r.height * 0.5f);
			Box(new Vector2(r.x + half.x, r.y + half.y), half, 1f, 0f, radius, 0f, 0f, top, top, bottom, bottom);
		}

		public void RoundRectBorder(Rect r, float radius, float thickness, Color32 color)
		{
			Vector2 half = new Vector2(r.width * 0.5f, r.height * 0.5f);
			Box(new Vector2(r.x + half.x, r.y + half.y), half, 1f, 0f, radius, thickness, 0f, color, color, color, color);
		}

		public void Image(Rect r, float radius, Color32 tint)
		{
			boxKind = KindImage;
			Vector2 half = new Vector2(r.width * 0.5f, r.height * 0.5f);
			Box(new Vector2(r.x + half.x, r.y + half.y), half, 1f, 0f, radius, 0f, 0f, tint, tint, tint, tint);
			boxKind = KindBox;
		}

		public void Shadow(Rect r, float radius, float softness, Color32 color)
		{
			Vector2 half = new Vector2(r.width * 0.5f, r.height * 0.5f);
			Box(new Vector2(r.x + half.x, r.y + half.y), half, 1f, 0f, radius, 0f, Mathf.Max(softness, 0.5f), color, color, color, color);
		}

		public void Circle(Vector2 center, float radius, Color32 color)
		{
			Box(center, new Vector2(radius, radius), 1f, 0f, radius, 0f, 0f, color, color, color, color);
		}

		public void Ring(Vector2 center, float radius, float thickness, Color32 color)
		{
			Box(center, new Vector2(radius, radius), 1f, 0f, radius, thickness, 0f, color, color, color, color);
		}

		public void RotatedBox(Vector2 center, Vector2 half, float angle, float radius, float border, Color32 color)
		{
			Box(center, half, Mathf.Cos(angle), Mathf.Sin(angle), radius, border, 0f, color, color, color, color);
		}

		public void Capsule(Vector2 a, Vector2 b, float thickness, Color32 color)
		{
			Vector2 d = b - a;
			float length = d.magnitude;
			float h = thickness * 0.5f;
			if (length < 0.0001f)
			{
				Box(a, new Vector2(h, h), 1f, 0f, h, 0f, 0f, color, color, color, color);
			}
			else
			{
				Box((a + b) * 0.5f, new Vector2(h + length * 0.5f, h), d.x / length, d.y / length, h, 0f, 0f, color, color, color, color);
			}
		}

		public void TriangleAA(Vector2 a, Vector2 b, Vector2 c, Color32 color, bool edgeAB, bool edgeBC, bool edgeCA)
		{
			float dC = LineDistance(c, a, b);
			float dA = LineDistance(a, b, c);
			float dB = LineDistance(b, c, a);
			if (!(dC < 0.0001f) && !(dA < 0.0001f) && !(dB < 0.0001f))
			{
				SetUv1(0f, 0f, 0f, 0f);
				polyCount = 0;
				AddPoly(a, new Vector4(edgeAB ? 0f : NoEdge, edgeBC ? dA : NoEdge, KindPoly, edgeCA ? 0f : NoEdge), color);
				AddPoly(b, new Vector4(edgeAB ? 0f : NoEdge, edgeBC ? 0f : NoEdge, KindPoly, edgeCA ? dB : NoEdge), color);
				AddPoly(c, new Vector4(edgeAB ? dC : NoEdge, edgeBC ? 0f : NoEdge, KindPoly, edgeCA ? 0f : NoEdge), color);
				EmitPoly();
			}
		}

		public float Measure(string text, float size)
		{
			if (text == null)
			{
				return 0f;
			}
			return Measure(Copy(text, 0, text.Length), 0, text.Length, size, 0f);
		}

		public float Measure(string text, int start, int count, float size)
		{
			if (text == null)
			{
				return 0f;
			}
			return Measure(Copy(text, start, count), 0, count, size, 0f);
		}

		public float Measure(string text, float size, float weight)
		{
			if (text == null)
			{
				return 0f;
			}
			return Measure(Copy(text, 0, text.Length), 0, text.Length, size, weight);
		}

		public float Measure(char[] text, int start, int count, float size)
		{
			return Measure(text, start, count, size, 0f);
		}

		public float Measure(char[] text, int start, int count, float size, float weight)
		{
			GrahamAdminFont font = Font;
			if (font == null || !font.Valid)
			{
				return (float)count * size * 0.55f;
			}
			float width = 0f;
			float bold = ((weight > 0f) ? (weight * BoldAdvance * 10f) : 0f);
			int end = start + count;
			for (int i = start; i < end; i++)
			{
				width += bold + font.Get(text[i]).advance;
			}
			return width * size;
		}

		public void Text(float x, float baseline, string text, int start, int count, Color32 color, float size)
		{
			if (text != null && count >= 1)
			{
				Text(x, baseline, Copy(text, start, count), 0, count, color, size, 0f);
			}
		}

		public void Text(float x, float baseline, string text, Color32 color, float size, float weight)
		{
			if (!string.IsNullOrEmpty(text))
			{
				Text(x, baseline, Copy(text, 0, text.Length), 0, text.Length, color, size, weight);
			}
		}

		public void Text(float x, float baseline, char[] text, int start, int count, Color32 color, float size)
		{
			Text(x, baseline, text, start, count, color, size, 0f);
		}

		public void Text(float x, float baseline, char[] text, int start, int count, Color32 color, float size, float weight)
		{
			GrahamAdminFont font = Font;
			if (font == null || count < 1 || !font.Valid || (clipOn && (!(baseline - font.Ascent * size < clip.y + clip.height) || !(baseline - font.Descent * size > clip.y))))
			{
				return;
			}
			int end = start + count;
			float bold = ((weight > 0f) ? (weight * BoldAdvance * 10f * size) : 0f);
			SetUv1(0f, 0f, 0f, 0f);
			for (int i = start; i < end; i++)
			{
				GrahamAdminFont.Glyph glyph = font.Get(text[i]);
				if (glyph.visible)
				{
					polyCount = 0;
					float x0 = x + glyph.x0 * size;
					float x1 = x + glyph.x1 * size;
					float y0 = baseline - glyph.yTop * size;
					float y1 = baseline - glyph.yBottom * size;
					AddPoly(new Vector2(x0, y0), new Vector4(glyph.u0, glyph.vTop, KindText, weight), color);
					AddPoly(new Vector2(x1, y0), new Vector4(glyph.u1, glyph.vTop, KindText, weight), color);
					AddPoly(new Vector2(x1, y1), new Vector4(glyph.u1, glyph.vBottom, KindText, weight), color);
					AddPoly(new Vector2(x0, y1), new Vector4(glyph.u0, glyph.vBottom, KindText, weight), color);
					EmitPoly();
				}
				x += bold + glyph.advance * size;
				if (clipOn && x > clip.x + clip.width)
				{
					break;
				}
			}
		}

		public float CenteredBaseline(float top, float height, float size)
		{
			GrahamAdminFont font = Font;
			float capHeight = ((font != null && font.Valid) ? font.CapHeight : 0.7f);
			return top + height * 0.5f + capHeight * size * 0.5f;
		}

		public void TextInRect(Rect r, char[] text, int start, int count, Color32 color, float size, float align)
		{
			TextInRect(r, text, start, count, color, size, align, 0f);
		}

		public void TextInRect(Rect r, char[] text, int start, int count, Color32 color, float size, float align, float weight)
		{
			if (count < 1)
			{
				return;
			}
			float width = Measure(text, start, count, size, weight);
			float baseline = CenteredBaseline(r.y, r.height, size);
			if (width <= r.width + 0.01f)
			{
				Text(r.x + (r.width - width) * align, baseline, text, start, count, color, size, weight);
				return;
			}
			float available = r.width - Measure(ellipsisChar, 0, 1, size, weight);
			float used = 0f;
			int fit = 0;
			while (fit < count)
			{
				float next = used + Measure(text, start + fit, 1, size, weight);
				if (next > available)
				{
					break;
				}
				used = next;
				fit++;
			}
			Text(r.x, baseline, text, start, fit, color, size, weight);
			Text(r.x + used, baseline, ellipsisChar, 0, 1, color, size, weight);
		}

		public void TextInRect(Rect r, string text, Color32 color, float size, float align)
		{
			if (!string.IsNullOrEmpty(text))
			{
				TextInRect(r, Copy(text, 0, text.Length), 0, text.Length, color, size, align, 0f);
			}
		}

		public void TextInRect(Rect r, string text, Color32 color, float size, float align, float weight)
		{
			if (!string.IsNullOrEmpty(text))
			{
				TextInRect(r, Copy(text, 0, text.Length), 0, text.Length, color, size, align, weight);
			}
		}

		public void TextInRect(Rect r, string text, int count, Color32 color, float size, float align)
		{
			if (!string.IsNullOrEmpty(text) && count >= 1)
			{
				TextInRect(r, Copy(text, 0, count), 0, count, color, size, align, 0f);
			}
		}

		public void Particle(float size, Vector2 seed, float speedSeed, Color32 color)
		{
			if (Reserve(4))
			{
				float h = size * 0.5f;
				SetUv1(0f, 0f, 0f, 0f);
				Color32 c = Fade(color);
				Vector4 uv = new Vector4(seed.x, seed.y, KindParticle, speedSeed);
				Put(new Vector3(0f - h, h, 0f), c, uv);
				Put(new Vector3(h, h, 0f), c, uv);
				Put(new Vector3(h, 0f - h, 0f), c, uv);
				Put(new Vector3(0f - h, 0f - h, 0f), c, uv);
			}
		}

		public void LocalStrip(Vector3 aLeft, Vector3 aRight, Vector3 bRight, Vector3 bLeft, float width, float soft, Color32 colorA, Color32 colorB)
		{
			if (Reserve(4))
			{
				SetUv1(0f, 0f, 0f, soft);
				Put(aLeft, Fade(colorA), new Vector4(0f, width, KindPoly, NoEdge));
				Put(aRight, Fade(colorA), new Vector4(width, 0f, KindPoly, NoEdge));
				Put(bRight, Fade(colorB), new Vector4(width, 0f, KindPoly, NoEdge));
				Put(bLeft, Fade(colorB), new Vector4(0f, width, KindPoly, NoEdge));
			}
		}

		public void Upload()
		{
			int quads = vertCount / 4;
			if (quads > meshQuadCapacity)
			{
				int capacity = meshQuadCapacity;
				if (capacity <= 512)
				{
					capacity = 512;
				}
				while (capacity < quads)
				{
					capacity *= 2;
				}
				capacity = Mathf.Min(capacity, MaxQuads);
				ushort[] indices = new ushort[capacity * 6];
				for (int i = 0; i < capacity; i++)
				{
					int v = i * 4;
					indices[i * 6] = (ushort)v;
					indices[i * 6 + 1] = (ushort)(v + 1);
					indices[i * 6 + 2] = (ushort)(v + 2);
					indices[i * 6 + 3] = (ushort)v;
					indices[i * 6 + 4] = (ushort)(v + 2);
					indices[i * 6 + 5] = (ushort)(v + 3);
				}
				mesh.SetVertexBufferParams(capacity * 4, Layout);
				mesh.SetIndexBufferParams(capacity * 6, IndexFormat.UInt16);
				mesh.SetIndexBufferData(indices, 0, 0, indices.Length, UploadFlags);
				mesh.subMeshCount = 1;
				meshQuadCapacity = capacity;
			}
			if (vertCount > 0)
			{
				mesh.SetVertexBufferData(verts, 0, 0, vertCount, 0, UploadFlags);
			}
			SubMeshDescriptor desc = new SubMeshDescriptor(0, quads * 6);
			desc.bounds = bounds;
			desc.firstVertex = 0;
			desc.vertexCount = vertCount;
			mesh.SetSubMesh(0, desc, UploadFlags);
			mesh.bounds = bounds;
		}

		private void Box(Vector2 center, Vector2 half, float cos, float sin, float radius, float border, float soft, Color32 cTL, Color32 cTR, Color32 cBR, Color32 cBL)
		{
			if (!(half.x <= 0f) && !(half.y <= 0f))
			{
				float r = Mathf.Clamp(radius, 0f, Mathf.Min(half.x, half.y));
				float pad = ((soft > 0f) ? (soft * 1.6f + 1f) : 1.5f);
				float ex = half.x + pad;
				float ey = half.y + pad;
				SetUv1(half.x, half.y, border, soft);
				polyCount = 0;
				AddPoly(center + Rotate(0f - ex, 0f - ey, cos, sin), new Vector4(0f - ex, 0f - ey, boxKind, r), cTL);
				AddPoly(center + Rotate(ex, 0f - ey, cos, sin), new Vector4(ex, 0f - ey, boxKind, r), cTR);
				AddPoly(center + Rotate(ex, ey, cos, sin), new Vector4(ex, ey, boxKind, r), cBR);
				AddPoly(center + Rotate(0f - ex, ey, cos, sin), new Vector4(0f - ex, ey, boxKind, r), cBL);
				EmitPoly();
			}
		}

		private static Vector2 Rotate(float x, float y, float cos, float sin)
		{
			return new Vector2(x * cos - y * sin, x * sin + y * cos);
		}

		private void Quad(float x0, float y0, float x1, float y1, Color32 cTL, Color32 cTR, Color32 cBR, Color32 cBL)
		{
			SetUv1(0f, 0f, 0f, 0f);
			polyCount = 0;
			AddPoly(new Vector2(x0, y0), default(Vector4), cTL);
			AddPoly(new Vector2(x1, y0), default(Vector4), cTR);
			AddPoly(new Vector2(x1, y1), default(Vector4), cBR);
			AddPoly(new Vector2(x0, y1), default(Vector4), cBL);
			EmitPoly();
		}

		private static float LineDistance(Vector2 p, Vector2 a, Vector2 b)
		{
			Vector2 d = b - a;
			float length = d.magnitude;
			if (length < 1E-06f)
			{
				return 0f;
			}
			return Mathf.Abs(d.x * (p.y - a.y) - d.y * (p.x - a.x)) / length;
		}

		private void AddPoly(Vector2 p, Vector4 uv, Color32 color)
		{
			polyA[polyCount] = p;
			uvA[polyCount] = uv;
			colA[polyCount] = color;
			polyCount++;
		}

		private void EmitPoly()
		{
			int n = polyCount;
			if (n < 3)
			{
				return;
			}
			Vector2[] p = polyA;
			Vector4[] uv = uvA;
			Color32[] c = colA;
			if (clipOn)
			{
				float minX = p[0].x;
				float maxX = p[0].x;
				float minY = p[0].y;
				float maxY = p[0].y;
				for (int i = 1; i < n; i++)
				{
					minX = Mathf.Min(minX, p[i].x);
					maxX = Mathf.Max(maxX, p[i].x);
					minY = Mathf.Min(minY, p[i].y);
					maxY = Mathf.Max(maxY, p[i].y);
				}
				if (maxX <= clip.x || minX >= clip.x + clip.width || maxY <= clip.y || minY >= clip.y + clip.height)
				{
					return;
				}
				if (!(minX >= clip.x) || !(maxX <= clip.x + clip.width) || !(minY >= clip.y) || !(maxY <= clip.y + clip.height))
				{
					n = ClipEdge(polyA, uvA, colA, n, polyB, uvB, colB, 0, clip.x, keepGreater: true);
					n = ClipEdge(polyB, uvB, colB, n, polyA, uvA, colA, 0, clip.x + clip.width, keepGreater: false);
					n = ClipEdge(polyA, uvA, colA, n, polyB, uvB, colB, 1, clip.y, keepGreater: true);
					n = ClipEdge(polyB, uvB, colB, n, polyA, uvA, colA, 1, clip.y + clip.height, keepGreater: false);
					if (n < 3)
					{
						return;
					}
				}
			}
			if (Reserve((n - 1) / 2 * 4))
			{
				for (int j = 1; j + 1 < n; j += 2)
				{
					int last = ((j + 2 < n) ? (j + 2) : (j + 1));
					PutCanvas(p[0], uv[0], c[0]);
					PutCanvas(p[j], uv[j], c[j]);
					PutCanvas(p[j + 1], uv[j + 1], c[j + 1]);
					PutCanvas(p[last], uv[last], c[last]);
				}
			}
		}

		private static int ClipEdge(Vector2[] inP, Vector4[] inUv, Color32[] inC, int n, Vector2[] outP, Vector4[] outUv, Color32[] outC, int axis, float value, bool keepGreater)
		{
			int count = 0;
			for (int i = 0; i < n; i++)
			{
				int j = ((i == n - 1) ? 0 : (i + 1));
				float a = ((axis == 0) ? inP[i].x : inP[i].y);
				float b = ((axis == 0) ? inP[j].x : inP[j].y);
				bool aInside = (keepGreater ? (a >= value) : (a <= value));
				bool bInside = (keepGreater ? (b >= value) : (b <= value));
				if (aInside && count < outP.Length)
				{
					outP[count] = inP[i];
					outUv[count] = inUv[i];
					outC[count] = inC[i];
					count++;
				}
				if (aInside != bInside && count < outP.Length)
				{
					float t = (value - a) / (b - a);
					outP[count] = inP[i] + (inP[j] - inP[i]) * t;
					outUv[count] = inUv[i] + (inUv[j] - inUv[i]) * t;
					outC[count] = Color32.LerpUnclamped(inC[i], inC[j], t);
					count++;
				}
			}
			return count;
		}

		private void SetUv1(float x, float y, float z, float w)
		{
			h1x = GrahamAdminHalf.FromFloat(x);
			h1y = GrahamAdminHalf.FromFloat(y);
			h1z = GrahamAdminHalf.FromFloat(z);
			h1w = GrahamAdminHalf.FromFloat(w);
		}

		private Color32 Fade(Color32 color)
		{
			if (Alpha < 1f)
			{
				color.a = (byte)(Mathf.Clamp01(Alpha) * (float)(int)color.a);
			}
			return color;
		}

		private bool Reserve(int count)
		{
			int needed = vertCount + count;
			if (needed > verts.Length)
			{
				if (needed > 64000)
				{
					return false;
				}
				int size = verts.Length;
				while (size < needed)
				{
					size *= 2;
				}
				System.Array.Resize(ref verts, Mathf.Min(size, 64000));
			}
			return true;
		}

		private void PutCanvas(Vector2 p, Vector4 uv, Color32 color)
		{
			Put(new Vector3(p.x - halfWidth, halfHeight - p.y, 0f), Fade(color), uv);
		}

		private void Put(Vector3 position, Color32 color, Vector4 uv)
		{
			verts[vertCount++] = new GrahamAdminVertex
			{
				position = position,
				color = color,
				uv = uv,
				u1x = h1x,
				u1y = h1y,
				u1z = h1z,
				u1w = h1w
			};
		}

		private char[] Copy(string text, int start, int count)
		{
			if (scratch.Length < count)
			{
				int size = scratch.Length;
				while (size < count)
				{
					size *= 2;
				}
				scratch = new char[size];
			}
			text.CopyTo(start, scratch, 0, count);
			return scratch;
		}
	}
}
