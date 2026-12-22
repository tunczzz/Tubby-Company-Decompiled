using System;
using UnityEngine;

namespace GrahamVR.Company
{
	public static class GrahamVRMenuTheme
	{
		public enum SpriteKind
		{
			Outline = 0,
			SoftGlow = 1,
			Radial = 2,
			Disc = 3,
			Ring = 4,
			Fade = 5,
			Tree = 6,
			CandyCane = 7,
			Firework = 8,
			Icicles = 9,
			Snowflake = 10
		}

		public static readonly Color Background = new Color(0f, 0f, 0f, 0.92f);

		public static readonly Color Cyan = Color.white;

		public static readonly Color CyanSoft = Rgb(230, 230, 230);

		public static readonly Color CyanDim = Rgb(154, 154, 154);

		public static readonly Color CyanFaint = Rgb(106, 106, 106);

		public static readonly Color CyanBright = Color.white;

		public static readonly Color Line = WithAlpha(Cyan, 0.16f);

		public static readonly Color Error = Rgb(234, 106, 122);

		public const int OutlinePx = 2;

		public const int GlowPx = 24;

		private const int GlowInnerPx = 6;

		private static Sprite outline;

		private static Sprite softGlow;

		private static Sprite radial;

		private static Sprite disc;

		private static Sprite ring;

		private static Sprite fade;

		private static Sprite tree;

		private static Sprite candyCane;

		private static Sprite firework;

		private static Sprite icicles;

		private static Sprite snowflake;

		private static readonly Color Clear = new Color(0f, 0f, 0f, 0f);

		public static Sprite Outline => (outline != null) ? outline : (outline = MakeSprite(SpriteKind.Outline));

		public static Sprite SoftGlow => (softGlow != null) ? softGlow : (softGlow = MakeSprite(SpriteKind.SoftGlow));

		public static Sprite Radial => (radial != null) ? radial : (radial = MakeSprite(SpriteKind.Radial));

		public static Sprite Disc => (disc != null) ? disc : (disc = MakeSprite(SpriteKind.Disc));

		public static Sprite Ring => (ring != null) ? ring : (ring = MakeSprite(SpriteKind.Ring));

		public static Sprite Fade => (fade != null) ? fade : (fade = MakeSprite(SpriteKind.Fade));

		public static Sprite Tree => (tree != null) ? tree : (tree = MakeSprite(SpriteKind.Tree));

		public static Sprite CandyCane => (candyCane != null) ? candyCane : (candyCane = MakeSprite(SpriteKind.CandyCane));

		public static Sprite Firework => (firework != null) ? firework : (firework = MakeSprite(SpriteKind.Firework));

		public static Sprite Icicles => (icicles != null) ? icicles : (icicles = MakeSprite(SpriteKind.Icicles));

		public static Sprite Snowflake => (snowflake != null) ? snowflake : (snowflake = MakeSprite(SpriteKind.Snowflake));

		public static Color WithAlpha(Color c, float a)
		{
			c.a = a;
			return c;
		}

		private static Color Rgb(int r, int g, int b)
		{
			return new Color((float)r / 255f, (float)g / 255f, (float)b / 255f, 1f);
		}

		private static Sprite MakeSprite(SpriteKind kind)
		{
			Vector4 border;
			Texture2D texture2D = MakeTexture(kind, readable: false, out border);
			texture2D.hideFlags = HideFlags.DontSave;
			Sprite sprite = Sprite.Create(texture2D, new Rect(0f, 0f, texture2D.width, texture2D.height), new Vector2(0.5f, 0.5f), 100f, 0u, SpriteMeshType.FullRect, border);
			sprite.name = texture2D.name;
			sprite.hideFlags = HideFlags.DontSave;
			return sprite;
		}

		public static Texture2D MakeTexture(SpriteKind kind, bool readable, out Vector4 border)
		{
			border = Vector4.zero;
			int size;
			Color32[] pixels;
			switch (kind)
			{
			case SpriteKind.Outline:
			{
				size = 16;
				pixels = new Color32[size * size];
				for (int y = 0; y < size; y++)
				{
					for (int x = 0; x < size; x++)
					{
						bool edge = x < OutlinePx || y < OutlinePx || x >= size - OutlinePx || y >= size - OutlinePx;
						pixels[y * size + x] = White(edge ? 1f : 0f);
					}
				}
				border = new Vector4(4f, 4f, 4f, 4f);
				break;
			}
			case SpriteKind.SoftGlow:
			{
				size = 62;
				pixels = new Color32[size * size];
				for (int y = 0; y < size; y++)
				{
					float fy = (float)y + 0.5f;
					for (int x = 0; x < size; x++)
					{
						float fx = (float)x + 0.5f;
						float dx = Mathf.Max(24f - fx, 0f, fx - 38f);
						float dy = Mathf.Max(24f - fy, 0f, fy - 38f);
						float alpha;
						if (dx > 0f || dy > 0f)
						{
							float d = Mathf.Sqrt(dx * dx + dy * dy);
							// RECON: sigma is the float 0x412CCCCC (GlowPx * 0.45f)
							alpha = Mathf.Exp(0f - d / 10.799999f * (d / 10.799999f));
						}
						else
						{
							float inner = Mathf.Min(fx - 24f, 38f - fx, fy - 24f, 38f - fy);
							alpha = Mathf.Exp(0f - inner / 3f * (inner / 3f)) * 0.35f;
						}
						pixels[y * size + x] = White(alpha);
					}
				}
				border = new Vector4(30f, 30f, 30f, 30f);
				break;
			}
			case SpriteKind.Disc:
			case SpriteKind.Ring:
			{
				size = 128;
				pixels = new Color32[size * size];
				for (int y = 0; y < size; y++)
				{
					for (int x = 0; x < size; x++)
					{
						float dx = (float)x + 0.5f - 64f;
						float dy = (float)y + 0.5f - 64f;
						float d = Mathf.Sqrt(dx * dx + dy * dy);
						float edge = (kind == SpriteKind.Disc) ? (62f - d) : (1.5f - Mathf.Abs(d - 60.5f));
						pixels[y * size + x] = White(edge + 0.5f);
					}
				}
				break;
			}
			case SpriteKind.Fade:
			{
				size = 64;
				pixels = new Color32[size * size];
				for (int y = 0; y < size; y++)
				{
					float t = 1f - ((float)y + 0.5f) / 64f;
					Color32 c = White(t * t * (3f - 2f * t));
					for (int x = 0; x < size; x++)
					{
						pixels[y * size + x] = c;
					}
				}
				break;
			}
			case SpriteKind.Tree:
			case SpriteKind.CandyCane:
				size = 80;
				pixels = Supersample(size, (kind == SpriteKind.Tree) ? new Func<float, float, Color>(TreeColour) : new Func<float, float, Color>(CandyCaneColour));
				break;
			case SpriteKind.Firework:
				size = 96;
				pixels = Supersample(size, FireworkColour);
				break;
			case SpriteKind.Icicles:
				size = 64;
				pixels = Supersample(size, IciclesColour);
				break;
			case SpriteKind.Snowflake:
				size = 64;
				pixels = Supersample(size, SnowflakeColour);
				break;
			default:
			{
				size = 128;
				pixels = new Color32[size * size];
				for (int y = 0; y < size; y++)
				{
					for (int x = 0; x < size; x++)
					{
						float dx = ((float)x + 0.5f - 64f) / 64f;
						float dy = ((float)y + 0.5f - 64f) / 64f;
						float a = Mathf.Clamp01(1f - Mathf.Sqrt(dx * dx + dy * dy));
						pixels[y * size + x] = White(a * a);
					}
				}
				break;
			}
			}
			Texture2D texture2D = new Texture2D(size, size, TextureFormat.RGBA32, mipChain: false);
			texture2D.name = "GrahamMenu " + kind;
			texture2D.wrapMode = TextureWrapMode.Clamp;
			texture2D.filterMode = FilterMode.Bilinear;
			texture2D.SetPixels32(pixels);
			texture2D.Apply(updateMipmaps: false, !readable);
			return texture2D;
		}

		private static Color32 White(float alpha)
		{
			return new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, (byte)Mathf.RoundToInt(Mathf.Clamp01(alpha) * 255f));
		}

		private static Color32[] Supersample(int size, Func<float, float, Color> shade)
		{
			Color32[] array = new Color32[size * size];
			for (int y = 0; y < size; y++)
			{
				for (int x = 0; x < size; x++)
				{
					float r = 0f;
					float g = 0f;
					float b = 0f;
					float a = 0f;
					for (int sy = 0; sy < 4; sy++)
					{
						for (int sx = 0; sx < 4; sx++)
						{
							Color c = shade((float)x + ((float)sx + 0.5f) / 4f, (float)y + ((float)sy + 0.5f) / 4f);
							r += c.r * c.a;
							g += c.g * c.a;
							b += c.b * c.a;
							a += c.a;
						}
					}
					array[y * size + x] = ((a > 0f) ? ((Color32)new Color(r / a, g / a, b / a, a / 16f)) : default(Color32));
				}
			}
			return array;
		}

		private static Color TreeColour(float x, float y)
		{
			if (InStar(x, y, 40f, 69f, 8.5f, 3.6f))
			{
				return new Color(1f, 0.85f, 0.25f, 1f);
			}
			if (InCircle(x, y, 34f, 51f, 2.6f) || InCircle(x, y, 47f, 30f, 2.8f))
			{
				return new Color(0.95f, 0.18f, 0.2f, 1f);
			}
			if (InCircle(x, y, 45f, 43f, 2.6f) || InCircle(x, y, 33f, 24f, 2.8f))
			{
				return new Color(1f, 0.82f, 0.25f, 1f);
			}
			if (InCircle(x, y, 31f, 36f, 2.6f) || InCircle(x, y, 52f, 22f, 2.6f))
			{
				return new Color(0.35f, 0.65f, 1f, 1f);
			}
			if (InCircle(x, y, 41f, 33f, 2.2f) || InCircle(x, y, 26f, 22f, 2.2f))
			{
				return new Color(1f, 0.5f, 0.8f, 1f);
			}
			float[,] tiers = new float[3, 3]
			{
				{ 64f, 47f, 13f },
				{ 55f, 34f, 19f },
				{ 44f, 18f, 26f }
			};
			float num = Mathf.Abs(x - 40f);
			for (int i = 0; i < 3; i++)
			{
				float top = tiers[i, 0];
				float bottom = tiers[i, 1];
				if (y <= top && y >= bottom && num <= (top - y) / (top - bottom) * tiers[i, 2])
				{
					if (!(y < bottom + 3f))
					{
						return new Color(0.13f, 0.62f, 0.27f, 1f);
					}
					return new Color(0.08f, 0.42f, 0.18f, 1f);
				}
			}
			if (x >= 35f && x <= 45f && y >= 8f && y <= 18f)
			{
				return new Color(0.45f, 0.27f, 0.12f, 1f);
			}
			return Clear;
		}

		private static Color CandyCaneColour(float x, float y)
		{
			if (InCandyCane(x, y, 6f))
			{
				if (!(Mathf.Repeat((x + y) / 10f, 1f) < 0.5f))
				{
					return new Color(1f, 0.97f, 0.95f, 1f);
				}
				return new Color(0.92f, 0.12f, 0.16f, 1f);
			}
			if (InCandyCane(x, y, 7.3f))
			{
				return new Color(0.35f, 0.04f, 0.06f, 1f);
			}
			return Clear;
		}

		private static bool InCandyCane(float x, float y, float t)
		{
			if (y >= 10f && y <= 54f && Mathf.Abs(x - 48f) <= t)
			{
				return true;
			}
			if (InCircle(x, y, 48f, 10f, t))
			{
				return true;
			}
			if (InCircle(x, y, 24f, 46f, t) || (y >= 46f && y <= 54f && Mathf.Abs(x - 24f) <= t))
			{
				return true;
			}
			if (y >= 54f)
			{
				float dx = x - 36f;
				float dy = y - 54f;
				return Mathf.Abs(Mathf.Sqrt(dx * dx + dy * dy) - 12f) <= t;
			}
			return false;
		}

		private static Color FireworkColour(float x, float y)
		{
			if (InCircle(x, y, 48f, 48f, 3f))
			{
				return new Color(1f, 1f, 1f, 1f);
			}
			float a = 0f;
			for (int i = 0; i < 12; i++)
			{
				float length = (i % 2 == 0) ? 42f : 34f;
				float angle = (float)i * Mathf.PI / 6f;
				Vector2 dir = new Vector2(Mathf.Cos(angle), Mathf.Sin(angle));
				for (int k = 0; k < 5; k++)
				{
					float r = length - (float)k * 6f;
					float radius = 2.6f - (float)k * 0.4f;
					float alpha = 1f - (float)k * 0.17f;
					if (InCircle(x, y, 48f + dir.x * r, 48f + dir.y * r, radius))
					{
						a = Mathf.Max(a, alpha);
					}
				}
			}
			return new Color(1f, 1f, 1f, a);
		}

		private static Color IciclesColour(float x, float y)
		{
			if (y >= 56f)
			{
				return new Color(0.9f, 0.96f, 1f, 0.95f);
			}
			float[,] spikes = new float[3, 3]
			{
				{ 12f, 7f, 14f },
				{ 32f, 6f, 26f },
				{ 52f, 7f, 20f }
			};
			for (int i = 0; i < 3; i++)
			{
				float tip = spikes[i, 2];
				if (y < tip)
				{
					continue;
				}
				float t = (y - tip) / (56f - tip);
				float cx = spikes[i, 0];
				float half = spikes[i, 1] * t;
				if (Mathf.Abs(x - cx) <= half)
				{
					Color c = Color.Lerp(new Color(0.55f, 0.85f, 1f), new Color(0.95f, 0.98f, 1f), t);
					c.a = 0.95f;
					float dx = x - cx;
					if (dx < (0f - half) * 0.4f && dx > (0f - half) * 0.7f)
					{
						c = Color.Lerp(c, Color.white, 0.6f);
					}
					return c;
				}
			}
			return Clear;
		}

		private static Color SnowflakeColour(float x, float y)
		{
			if (InCircle(x, y, 32f, 32f, 4f))
			{
				return Color.white;
			}
			Vector2 p = new Vector2(x, y);
			Vector2 center = new Vector2(32f, 32f);
			for (int i = 0; i < 6; i++)
			{
				float angle = (float)i * Mathf.PI / 3f + Mathf.PI / 2f;
				Vector2 dir = new Vector2(Mathf.Cos(angle), Mathf.Sin(angle));
				if (SegmentDistance(p, center, center + dir * 28f) <= 1.8f)
				{
					return Color.white;
				}
				float[] array = new float[2] { 0.4f, 0.7f };
				foreach (float t in array)
				{
					float length = (t < 0.5f) ? 9f : 7f;
					Vector2 a = center + dir * (t * 28f);
					float[] array2 = new float[2] { -1f, 1f };
					foreach (float side in array2)
					{
						float branch = angle + side * Mathf.PI * 0.25f;
						if (SegmentDistance(p, a, a + new Vector2(Mathf.Cos(branch), Mathf.Sin(branch)) * length) <= 1.53f)
						{
							return Color.white;
						}
					}
				}
			}
			return Clear;
		}

		private static float SegmentDistance(Vector2 p, Vector2 a, Vector2 b)
		{
			Vector2 ab = b - a;
			float t = Mathf.Clamp01(Vector2.Dot(p - a, ab) / ab.sqrMagnitude);
			return Vector2.Distance(p, a + ab * t);
		}

		private static bool InCircle(float x, float y, float cx, float cy, float r)
		{
			return (x - cx) * (x - cx) + (y - cy) * (y - cy) <= r * r;
		}

		private static bool InStar(float x, float y, float cx, float cy, float outer, float inner)
		{
			Vector2[] points = new Vector2[10];
			for (int i = 0; i < 10; i++)
			{
				float r = ((i % 2 == 0) ? outer : inner);
				float angle = (float)i * Mathf.PI / 5f + Mathf.PI / 2f;
				points[i] = new Vector2(cx + Mathf.Cos(angle) * r, cy + Mathf.Sin(angle) * r);
			}
			bool inside = false;
			int j = points.Length - 1;
			for (int k = 0; k < points.Length; k++)
			{
				if (points[k].y > y != points[j].y > y && x < points[k].x + (y - points[k].y) * (points[j].x - points[k].x) / (points[j].y - points[k].y))
				{
					inside = !inside;
				}
				j = k;
			}
			return inside;
		}
	}
}
