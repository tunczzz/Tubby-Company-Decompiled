using System;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminSection
	{
		public string Key;

		public string Name;

		public string Tab;

		public string Description;

		public string Keywords;

		public bool Wide;

		public Func<bool> Visible;

		public Action<GrahamVRAdminGui> Draw;

		public object Owner;

		internal int Id;

		internal float Height;

		internal bool Measured;

		internal bool Collapsed;

		internal int DrawnFrame;

		public bool IsVisible => Visible == null || Visible();

		internal bool Matches(string query)
		{
			if (!Contains(Name, query) && !Contains(Tab, query) && !Contains(Description, query))
			{
				return Contains(Keywords, query);
			}
			return true;
		}

		private static bool Contains(string text, string query)
		{
			if (string.IsNullOrEmpty(text))
			{
				return false;
			}
			return text.IndexOf(query, StringComparison.OrdinalIgnoreCase) >= 0;
		}
	}
}
