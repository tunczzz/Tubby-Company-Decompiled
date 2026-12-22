using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using PlayFab.ClientModels;
using UnityEngine;

namespace GrahamVR.Company
{
	[CreateAssetMenu(menuName = "Tubby/Wardrobe Catalog", fileName = "WardrobeCatalog")]
	public class GrahamVRWardrobeCatalog : ScriptableObject
	{
		[Serializable]
		public class Item
		{
			public string id;

			public string slot;

			public string displayName;

			public Sprite picture;

			public bool free;
		}

		public List<Item> items = new List<Item>();

		public static readonly string[] Slots = new string[5] { "Character", "Head", "Body", "Skin", "Eye" };

		public static readonly string[] SlotTitles = new string[5] { "CHARACTERS", "HATS", "BODY", "SKINS", "EYES" };

		public static bool InTab(Item item, string tabSlot)
		{
			if (item == null)
			{
				return false;
			}
			if (item.slot == tabSlot)
			{
				return true;
			}
			if (tabSlot == "Body")
			{
				if (!(item.slot == "LeftHand"))
				{
					return item.slot == "RightHand";
				}
				return true;
			}
			return false;
		}

		public static bool CanTakeOff(string slot)
		{
			if (!(slot == "Head") && !(slot == "Body") && !(slot == "Face") && !(slot == "LeftHand"))
			{
				return slot == "RightHand";
			}
			return true;
		}

		public static bool Owns(Item item)
		{
			if (item == null)
			{
				return false;
			}
			if (item.free)
			{
				return true;
			}
			return GrahamVRPlayFab.Owns(item.id);
		}

		public static string NameOf(Item item)
		{
			if (item == null)
			{
				return "";
			}
			if (!string.IsNullOrEmpty(item.displayName))
			{
				return item.displayName;
			}
			foreach (CatalogItem item2 in GrahamVRPlayFab.Catalog)
			{
				if (item2 != null && string.Equals(item2.ItemId, item.id, StringComparison.OrdinalIgnoreCase) && !string.IsNullOrEmpty(item2.DisplayName))
				{
					return item2.DisplayName;
				}
			}
			return item.displayName;
		}
	}
}
