using System;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public struct TubbyFxSettings : IEquatable<TubbyFxSettings>
	{
		public const int Version = 1;

		public const int ModeOff = 0;

		public const int ModeWireframe = 1;

		public const int ModeHologram = 2;

		public const int ModeNeon = 3;

		public const int PaletteSingle = 7;

		public int mode;

		public int palette;

		public int hue;

		public int speed;

		public int spread;

		public int width;

		public int brightness;

		public int glow;

		public int rim;

		public int trails;

		public int trailLength;

		public int trailWidth;

		public static TubbyFxSettings Default
		{
			get
			{
				TubbyFxSettings result = default(TubbyFxSettings);
				result.mode = 0;
				result.palette = 0;
				result.hue = 280;
				result.speed = 100;
				result.spread = 100;
				result.width = 15;
				result.brightness = 100;
				result.glow = 100;
				result.rim = 100;
				result.trails = 0;
				result.trailLength = 60;
				result.trailWidth = 4;
				return result;
			}
		}

		public bool Active
		{
			get
			{
				if (mode == 0)
				{
					return trails != 0;
				}
				return true;
			}
		}

		public int[] Pack()
		{
			return new int[13] { 1, mode, palette, hue, speed, spread, width, brightness, glow, rim, trails, trailLength, trailWidth };
		}

		public static bool TryUnpack(object value, out TubbyFxSettings s)
		{
			s = Default;
			if (!(value is int[] array))
			{
				return false;
			}
			if (array.Length < 13 || array[0] != 1)
			{
				return false;
			}
			s.mode = Mathf.Clamp(array[1], 0, 3);
			s.palette = Mathf.Clamp(array[2], 0, 7);
			s.hue = Mathf.Clamp(array[3], 0, 360);
			s.speed = Mathf.Clamp(array[4], 0, 300);
			s.spread = Mathf.Clamp(array[5], 10, 400);
			s.width = Mathf.Clamp(array[6], 5, 50);
			s.brightness = Mathf.Clamp(array[7], 20, 300);
			s.glow = Mathf.Clamp(array[8], 0, 300);
			s.rim = Mathf.Clamp(array[9], 0, 300);
			s.trails = ((array[10] != 0) ? 1 : 0);
			s.trailLength = Mathf.Clamp(array[11], 10, 200);
			s.trailWidth = Mathf.Clamp(array[12], 1, 12);
			return true;
		}

		public string ToPrefs()
		{
			return string.Join(",", Array.ConvertAll(Pack(), (int v) => v.ToString()));
		}

		public static TubbyFxSettings FromPrefs(string text)
		{
			TubbyFxSettings s = Default;
			if (string.IsNullOrEmpty(text))
			{
				return s;
			}
			string[] array = text.Split(',');
			int[] array2 = new int[array.Length];
			for (int i = 0; i < array.Length; i++)
			{
				int.TryParse(array[i], out array2[i]);
			}
			TryUnpack(array2, out s);
			return s;
		}

		public bool Equals(TubbyFxSettings o)
		{
			if (mode == o.mode && palette == o.palette && hue == o.hue && speed == o.speed && spread == o.spread && width == o.width && brightness == o.brightness && glow == o.glow && rim == o.rim && trails == o.trails && trailLength == o.trailLength)
			{
				return trailWidth == o.trailWidth;
			}
			return false;
		}

		public override bool Equals(object obj)
		{
			if (obj is TubbyFxSettings o)
			{
				return Equals(o);
			}
			return false;
		}

		public override int GetHashCode()
		{
			return mode * 31 + palette * 17 + speed + glow * 7 + trails;
		}
	}
}
