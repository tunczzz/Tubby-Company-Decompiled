using System;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminText
	{
		private static readonly long[] Pow10 = new long[7] { 1L, 10L, 100L, 1000L, 10000L, 100000L, 1000000L };

		private char[] chars;

		private int length;

		public int Length => length;

		internal char[] Chars => chars;

		public GrahamVRAdminText(int capacity = 128)
		{
			chars = new char[Math.Max(16, capacity)];
		}

		public GrahamVRAdminText Clear()
		{
			length = 0;
			return this;
		}

		public GrahamVRAdminText Append(string value)
		{
			if (value != null)
			{
				Reserve(value.Length);
				value.CopyTo(0, chars, length, value.Length);
				length += value.Length;
			}
			return this;
		}

		public GrahamVRAdminText Append(string value, int start, int count)
		{
			if (value != null && count >= 1 && start < value.Length)
			{
				int num = Math.Min(count, value.Length - start);
				Reserve(num);
				value.CopyTo(start, chars, length, num);
				length += num;
			}
			return this;
		}

		public GrahamVRAdminText Append(GrahamVRAdminText value)
		{
			if (value != null)
			{
				Reserve(value.length);
				Array.Copy(value.chars, 0, chars, length, value.length);
				length += value.length;
			}
			return this;
		}

		public GrahamVRAdminText Append(char value)
		{
			Reserve(1);
			chars[length++] = value;
			return this;
		}

		public GrahamVRAdminText Append(char value, int repeat)
		{
			Reserve(repeat);
			for (int i = 0; i < repeat; i++)
			{
				chars[length++] = value;
			}
			return this;
		}

		public GrahamVRAdminText Append(int value)
		{
			return Append((long)value);
		}

		public GrahamVRAdminText Append(long value)
		{
			if (value < 0)
			{
				Append('-');
				if (value == long.MinValue)
				{
					Append("9223372036854775808");
					return this;
				}
				value = -value;
			}
			AppendDigits(value, 1);
			return this;
		}

		public GrahamVRAdminText Append(bool value)
		{
			return Append(value ? "on" : "off");
		}

		public GrahamVRAdminText Append(float value, int decimals)
		{
			if (float.IsNaN(value))
			{
				Append("NaN");
				return this;
			}
			if (float.IsInfinity(value))
			{
				Append((value > 0f) ? "inf" : "-inf");
				return this;
			}
			decimals = Math.Clamp(decimals, 0, 6);
			double num = Math.Round((double)Math.Abs(value) * (double)Pow10[decimals]);
			if (num > 9E+17)
			{
				Append((value > 0f) ? "huge" : "-huge");
				return this;
			}
			long num2 = (long)num;
			if (value < 0f && num2 != 0L)
			{
				Append('-');
			}
			long num3 = Pow10[decimals];
			AppendDigits(num2 / num3, 1);
			if (decimals != 0)
			{
				Append('.').AppendDigits(num2 % num3, decimals);
			}
			return this;
		}

		public GrahamVRAdminText AppendBytes(long bytes)
		{
			if (bytes < 1024)
			{
				return Append(bytes).Append(" B");
			}
			if (bytes < 1048576)
			{
				return Append((float)bytes / 1024f, 1).Append(" KB");
			}
			if (bytes < 1073741824)
			{
				return Append((float)bytes / 1048576f, 1).Append(" MB");
			}
			return Append((float)bytes / 1.0737418E+09f, 2).Append(" GB");
		}

		public GrahamVRAdminText PadLeftFrom(int start, int width)
		{
			int num = length - start;
			int num2 = width - num;
			if (num2 < 1)
			{
				return this;
			}
			Reserve(num2);
			Array.Copy(chars, start, chars, start + num2, num);
			for (int i = 0; i < num2; i++)
			{
				chars[start + i] = ' ';
			}
			length += num2;
			return this;
		}

		public override string ToString()
		{
			return new string(chars, 0, length);
		}

		private GrahamVRAdminText AppendDigits(long value, int minDigits)
		{
			int num = 1;
			for (long num2 = value; num2 >= 10; num2 /= 10)
			{
				num++;
			}
			int num3 = Math.Max(num, minDigits);
			Reserve(num3);
			for (int num4 = num3 - 1; num4 >= 0; num4--)
			{
				chars[length + num4] = (char)(48 + value % 10);
				value /= 10;
			}
			length += num3;
			return this;
		}

		private void Reserve(int extra)
		{
			int num = chars.Length;
			int num2 = length + extra;
			if (num2 > num)
			{
				do
				{
					num *= 2;
				}
				while (num < num2);
				Array.Resize(ref chars, num);
			}
		}
	}
}
