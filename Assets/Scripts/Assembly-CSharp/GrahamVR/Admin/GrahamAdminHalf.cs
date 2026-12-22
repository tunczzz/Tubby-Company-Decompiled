using System;

namespace GrahamVR.Admin
{
	internal static class GrahamAdminHalf
	{
		public static ushort FromFloat(float value)
		{
			if (value == 0f)
			{
				return 0;
			}
			uint bits = (uint)BitConverter.SingleToInt32Bits(value);
			uint sign = (bits >> 16) & 0x8000u;
			int exponent = (int)((bits >> 23) & 0xFF);
			uint mantissa = bits & 0x7FFFFFu;
			if (exponent <= 112)
			{
				if (exponent <= 101)
				{
					return (ushort)sign;
				}
				return (ushort)(((mantissa | 0x800000u) >> (126 - exponent)) | sign);
			}
			int halfExponent = exponent - 112;
			if (halfExponent >= 31)
			{
				return (ushort)(sign | 0x7BFFu);
			}
			return (ushort)((mantissa >> 13) | (uint)(halfExponent << 10) | sign);
		}

		public static float ToFloat(ushort half)
		{
			int exponent = (half >> 10) & 0x1F;
			uint mantissa = (uint)(half & 0x3FF);
			uint sign = ((uint)half << 16) & 0x80000000u;
			if (exponent != 0)
			{
				return BitConverter.Int32BitsToSingle((int)((((mantissa << 13) | (uint)(exponent << 23)) + 0x38000000u) | sign));
			}
			if (mantissa != 0)
			{
				float value = (float)mantissa / 1024f * 6.1035156E-05f;
				return (sign != 0) ? (0f - value) : value;
			}
			return 0f;
		}
	}
}
