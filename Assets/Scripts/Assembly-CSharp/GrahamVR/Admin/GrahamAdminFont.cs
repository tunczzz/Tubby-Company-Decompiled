using TMPro;
using UnityEngine;
using UnityEngine.TextCore;

namespace GrahamVR.Admin
{
	public sealed class GrahamAdminFont
	{
		internal struct Glyph
		{
			public bool valid;

			public bool visible;

			public float x0;

			public float yTop;

			public float x1;

			public float yBottom;

			public float u0;

			public float vTop;

			public float u1;

			public float vBottom;

			public float advance;
		}

		internal const int EllipsisIndex = 128;

		internal const char Ellipsis = '…';

		internal readonly Glyph[] glyphs = new Glyph[129];

		private float unit;

		public bool Valid { get; private set; }

		public float Ascent { get; private set; }

		public float Descent { get; private set; }

		public float CapHeight { get; private set; }

		public float LineHeight { get; private set; }

		public Texture Atlas { get; private set; }

		public static GrahamAdminFont Create(TMP_FontAsset asset)
		{
			GrahamAdminFont grahamAdminFont = new GrahamAdminFont();
			if (asset == null)
			{
				return grahamAdminFont;
			}
			if (asset.atlasTexture == null || asset.characterTable == null)
			{
				return grahamAdminFont;
			}
			FaceInfo faceInfo = asset.faceInfo;
			grahamAdminFont.Atlas = asset.atlasTexture;
			grahamAdminFont.Begin(faceInfo.pointSize, faceInfo.scale, faceInfo.ascentLine, faceInfo.descentLine, faceInfo.lineHeight, faceInfo.capLine);
			int num = ((asset.atlasWidth > 0) ? asset.atlasWidth : asset.atlasTexture.width);
			int num2 = ((asset.atlasHeight > 0) ? asset.atlasHeight : asset.atlasTexture.height);
			float pad = asset.atlasPadding;
			foreach (TMP_Character item in asset.characterTable)
			{
				if (item != null && item.glyph != null)
				{
					GlyphMetrics metrics = item.glyph.metrics;
					GlyphRect glyphRect = item.glyph.glyphRect;
					grahamAdminFont.AddGlyph(item.unicode, metrics.horizontalBearingX, metrics.horizontalBearingY, metrics.horizontalAdvance, glyphRect.x, glyphRect.y, glyphRect.width, glyphRect.height, pad, num, num2);
				}
			}
			grahamAdminFont.Finish();
			return grahamAdminFont;
		}

		internal void Begin(float pointSize, float scale, float ascent, float descent, float lineHeight, float capLine)
		{
			if (pointSize <= 0f)
			{
				pointSize = 1f;
			}
			if (scale <= 0f)
			{
				scale = 1f;
			}
			unit = scale / pointSize;
			Ascent = unit * ascent;
			Descent = unit * descent;
			CapHeight = ((capLine > 0f) ? (unit * capLine) : (unit * ascent * 0.72f));
			LineHeight = unit * lineHeight;
		}

		internal void AddGlyph(uint code, float bearingX, float bearingY, float advance, float rx, float ry, float rw, float rh, float pad, float atlasWidth, float atlasHeight)
		{
			int num;
			if (code < 128)
			{
				num = (int)code;
			}
			else
			{
				if (code != 8230)
				{
					return;
				}
				num = 128;
			}
			float num2 = (bearingX - pad) * unit;
			float num3 = (bearingY + pad) * unit;
			glyphs[num] = new Glyph
			{
				valid = true,
				visible = (rw > 0f && rh > 0f),
				x0 = num2,
				yTop = num3,
				x1 = num2 + (pad * 2f + rw) * unit,
				yBottom = num3 - (pad * 2f + rh) * unit,
				u0 = (rx - pad) / atlasWidth,
				vTop = (ry + rh + pad) / atlasHeight,
				u1 = (rx + rw + pad) / atlasWidth,
				vBottom = (ry - pad) / atlasHeight,
				advance = unit * advance
			};
		}

		internal void Finish()
		{
			Valid = glyphs[63].valid;
		}

		internal Glyph Get(char c)
		{
			int num = 63;
			if (c == '\u2026')
			{
				num = 128;
			}
			if (c < '\u0080')
			{
				num = c;
			}
			if (glyphs[num].valid)
			{
				return glyphs[num];
			}
			return glyphs[63];
		}
	}
}
