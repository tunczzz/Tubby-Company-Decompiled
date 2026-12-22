namespace DataStreamDemo
{
	internal static class Util
	{
		private static uint[] crcLookupTable;

		public static uint CalculateCrc(byte[] buffer, int offset, int length)
		{
			if (crcLookupTable == null)
			{
				crcLookupTable = InitializeTable(3988292384u);
			}
			uint num = uint.MaxValue;
			for (int i = offset; i < offset + length; i++)
			{
				num = crcLookupTable[(num ^ buffer[i]) & 0xFF] ^ (num >> 8);
			}
			return num;
		}

		private static uint[] InitializeTable(uint polynomial)
		{
			uint[] array = new uint[256];
			for (uint num = 0u; num < 256; num++)
			{
				uint num2 = num;
				for (int i = 0; i < 8; i++)
				{
					num2 = (((num2 & 1) != 0) ? ((num2 >> 1) ^ polynomial) : (num2 >> 1));
				}
				array[num] = num2;
			}
			return array;
		}
	}
}
