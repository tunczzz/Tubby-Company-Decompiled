using System;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.CompilerServices;
using PlayFab.ClientModels;
using UnityEngine;

namespace GrahamVR.Networking
{
	public static class GrahamVRInventory
	{
		public static IEnumerable<string> All => from i in GrahamVRPlayFab.OwnedItems
			where i != null
			select i.ItemId;

		public static event Action OnChanged;

		static GrahamVRInventory()
		{
			GrahamVRPlayFab.InventoryUpdated += delegate
			{
				GrahamVRInventory.OnChanged?.Invoke();
			};
			PlayerPrefs.DeleteKey("OwnedItems");
		}

		public static bool Owns(string itemId)
		{
			return GrahamVRPlayFab.Owns(itemId);
		}

		[Obsolete("Items only come from PlayFab's server now (Meta purchases are checked there).")]
		public static void Grant(params string[] itemIds)
		{
			Debug.LogWarning("[Graham Inventory] Grant ignored: items are given by PlayFab's server, not the game.");
		}
	}
}
