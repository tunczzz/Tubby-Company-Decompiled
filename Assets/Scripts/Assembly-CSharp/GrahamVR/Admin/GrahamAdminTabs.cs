namespace GrahamVR.Admin
{
	public static class GrahamAdminTabs
	{
		public const string Player = "Player";

		public const string Movement = "Movement";

		public const string Style = "Style";

		public const string Fun = "Fun";

		public const string World = "World";

		public const string Players = "Players";

		public const string Visuals = "Visuals";

		public const string Network = "Network";

		public const string Debug = "Debug";

		public const string Experimental = "Experimental";

		public const string Favorites = "Favorites";

		public const string Settings = "Settings";

		internal static readonly string[] BuiltIn = new string[10] { "Player", "Movement", "Style", "Fun", "World", "Players", "Visuals", "Network", "Debug", "Experimental" };

		internal static int GroupOf(string tab)
		{
			switch (tab)
			{
			case "Player":
			case "Movement":
			case "Style":
			case "Fun":
				return 0;
			case "World":
			case "Players":
			case "Visuals":
				return 1;
			case "Settings":
			case "Favorites":
				return 3;
			default:
				return 2;
			}
		}
	}
}
