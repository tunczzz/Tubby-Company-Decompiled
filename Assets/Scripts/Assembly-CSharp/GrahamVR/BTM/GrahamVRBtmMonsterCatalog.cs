using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.BTM
{
	[CreateAssetMenu(menuName = "Tubby/BTM Monster Catalog")]
	public class GrahamVRBtmMonsterCatalog : ScriptableObject
	{
		[Flags]
		public enum Category
		{
			None = 0,
			Arms = 1,
			Legs = 2,
			Ability = 4
		}

		public enum Ability
		{
			None = 0,
			TwitchDash = 1,
			GroundPound = 2,
			Charge = 3,
			LongPinch = 4
		}

		[Serializable]
		public class Monster
		{
			public string id;

			public string displayName;

			public string itemId;

			public int price;

			public bool isDefault;

			public Category categories;

			[Range(1f, 5f)]
			public int tier = 1;

			[TextArea]
			public string tagline;

			public string abilityName;

			[TextArea]
			public string abilityText;

			public string moves = "JOYSTICK (LEGS)";

			public string size = "NORMAL";

			public string reach = "NORMAL";

			public string speed = "3.5 M/S WALK";

			public Texture2D render;

			public GameObject model;

			[Header("In the round")]
			public GameObject prefab;

			public float walkSpeed = 3.5f;

			public float reachMultiplier = 1f;

			public float pullMultiplier = 1f;

			public float sizeMultiplier = 1f;

			public Ability ability;
		}

		public List<Monster> monsters = new List<Monster>();

		private static GrahamVRBtmMonsterCatalog cached;

		public const string PrefKey = "btm_monster";

		public const string PropKey = "btmMon";

		public Monster Default
		{
			get
			{
				Monster monster = monsters.Find((Monster m) => m != null && m.isDefault);
				if (monster != null)
				{
					return monster;
				}
				if (monsters.Count <= 0)
				{
					return null;
				}
				return monsters[0];
			}
		}

		public static string SelectedId
		{
			get
			{
				GrahamVRBtmMonsterCatalog grahamVRBtmMonsterCatalog = Load();
				string id = PlayerPrefs.GetString("btm_monster", "");
				if ((bool)grahamVRBtmMonsterCatalog)
				{
					Monster monster = grahamVRBtmMonsterCatalog.Find(id);
					if (monster != null && Owns(monster))
					{
						return monster.id;
					}
				}
				if ((bool)grahamVRBtmMonsterCatalog)
				{
					Monster monster2 = grahamVRBtmMonsterCatalog.Default;
					if (monster2 != null)
					{
						return monster2.id;
					}
				}
				return "";
			}
		}

		public static event Action SelectionChanged;

		public static GrahamVRBtmMonsterCatalog Load()
		{
			if (!cached)
			{
				cached = Resources.Load<GrahamVRBtmMonsterCatalog>("BTM/BtmMonsterCatalog");
			}
			return cached;
		}

		public Monster Find(string id)
		{
			return monsters.Find((Monster m) => m != null && string.Equals(m.id, id, StringComparison.OrdinalIgnoreCase));
		}

		public static bool Owns(Monster m)
		{
			if (m == null)
			{
				return false;
			}
			if (m.isDefault)
			{
				return true;
			}
			return GrahamVRPlayFab.Owns(m.itemId);
		}

		public static void Select(string id)
		{
			GrahamVRBtmMonsterCatalog grahamVRBtmMonsterCatalog = Load();
			if ((bool)grahamVRBtmMonsterCatalog)
			{
				Monster monster = grahamVRBtmMonsterCatalog.Find(id);
				if (monster != null && Owns(monster))
				{
					PlayerPrefs.SetString("btm_monster", monster.id);
					PlayerPrefs.Save();
					PublishSelection();
					SelectionChanged?.Invoke();
				}
			}
		}

		public static void PublishSelection()
		{
			if (PhotonNetwork.LocalPlayer != null)
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { { "btmMon", SelectedId } });
			}
		}
	}
}
