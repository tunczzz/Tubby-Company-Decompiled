using System.Collections.Generic;

namespace GrahamVR.Admin
{
	public sealed class GrahamAdminTabInfo
	{
		public string Name;

		public GrahamAdminIcon Icon;

		public int Group;

		public readonly List<GrahamVRAdminSection> Sections = new List<GrahamVRAdminSection>();
	}
}
