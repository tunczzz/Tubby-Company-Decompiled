using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Admin
{
	[CreateAssetMenu(menuName = "Graham/Admin Panel Wire Library", fileName = "GrahamAdminWireLibrary")]
	public sealed class GrahamVRAdminWireLibrary : ScriptableObject
	{
		[Serializable]
		public struct Entry
		{
			public Mesh source;

			public Mesh wire;
		}

		public List<Entry> entries = new List<Entry>();

		[NonSerialized]
		private Dictionary<Mesh, Mesh> lookup;

		public Mesh Find(Mesh source)
		{
			if (source == null)
			{
				return null;
			}
			if (lookup == null || lookup.Count != entries.Count)
			{
				lookup = new Dictionary<Mesh, Mesh>(entries.Count);
				for (int i = 0; i < entries.Count; i++)
				{
					if (entries[i].source != null && entries[i].wire != null)
					{
						lookup[entries[i].source] = entries[i].wire;
					}
				}
			}
			if (lookup.TryGetValue(source, out var value))
			{
				return value;
			}
			return null;
		}

		public bool Contains(Mesh source)
		{
			for (int i = 0; i < entries.Count; i++)
			{
				if (entries[i].source == source && entries[i].wire != null)
				{
					return true;
				}
			}
			return false;
		}

		public void ClearLookup()
		{
			lookup = null;
		}
	}
}
