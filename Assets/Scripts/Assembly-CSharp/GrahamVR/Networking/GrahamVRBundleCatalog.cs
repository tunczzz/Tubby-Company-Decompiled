using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Networking
{
	[CreateAssetMenu(menuName = "Graham Company/Bundle Catalog", fileName = "BundleCatalog")]
	public class GrahamVRBundleCatalog : ScriptableObject
	{
		[Serializable]
		public class Bundle
		{
			public string Id;

			public string DisplayName;

			[TextArea]
			public string Description;

			public string Sku;

			public string[] GrantItems = new string[0];

			public int Gold;

			public Sprite Render;
		}

		public List<Bundle> Bundles = new List<Bundle>();

		public static bool IsShown(Bundle b)
		{
			if (b == null || string.IsNullOrEmpty(b.Id))
			{
				return false;
			}
			if (b.Render != null)
			{
				return true;
			}
			if (b.GrantItems != null)
			{
				return b.GrantItems.Length != 0;
			}
			return false;
		}

		public Bundle Find(string id)
		{
			return Bundles.Find((Bundle b) => b != null && b.Id == id);
		}
	}
}
