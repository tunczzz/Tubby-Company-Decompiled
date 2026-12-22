using System;
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.BTM
{
	public static class GrahamVRBtmRoundProps
	{
		private const string Active = "ra";

		private const string Start = "st";

		private const string End = "et";

		private const string Duration = "rd";

		private const string Prep = "pd";

		private const string Survivors = "ap";

		private const string Monsters = "cm";

		private const string StartSurvivors = "oap";

		private const string Map = "m";

		private const string Winner = "win";

		private const string VoteOpen = "vo";

		private const string Escaped = "esc";

		private const string GenPrefix = "gen_";

		private static readonly string[] VoteKeys = new string[3] { "vm0", "vm1", "vm2" };

		public const string VoteProp = "mv";

		public static int MaxVoteMaps => VoteKeys.Length;

		public static bool TryRead(out BtmRound r)
		{
			r = default(BtmRound);
			r.survivors = (r.monsters = (r.startSurvivors = (r.escaped = Array.Empty<int>())));
			r.map = (r.winner = "");
			if (!PhotonNetwork.InRoom || PhotonNetwork.CurrentRoom == null)
			{
				return false;
			}
			Hashtable customProperties = PhotonNetwork.CurrentRoom.CustomProperties;
			r.active = Get(customProperties, "ra", false);
			r.startTime = Get(customProperties, "st", 0.0);
			r.endTime = Get(customProperties, "et", 0.0);
			r.duration = Get(customProperties, "rd", 0);
			r.prep = Get(customProperties, "pd", 0f);
			r.survivors = Ints(customProperties, "ap");
			r.monsters = Ints(customProperties, "cm");
			r.startSurvivors = Ints(customProperties, "oap");
			r.escaped = Ints(customProperties, "esc");
			r.map = Get(customProperties, "m", "");
			r.winner = Get(customProperties, "win", "");
			return true;
		}

		public static void StartRound(int duration, float prep, int[] monsters, int[] survivors, string map)
		{
			Hashtable hashtable = new Hashtable();
			hashtable["ra"] = true;
			hashtable["st"] = PhotonNetwork.Time;
			hashtable["et"] = 0.0;
			hashtable["rd"] = duration;
			hashtable["pd"] = prep;
			hashtable["ap"] = survivors;
			hashtable["cm"] = monsters;
			hashtable["oap"] = survivors;
			hashtable["m"] = map ?? "";
			hashtable["win"] = "";
			hashtable["esc"] = Array.Empty<int>();
			foreach (object key in PhotonNetwork.CurrentRoom.CustomProperties.Keys)
			{
				if (key is string text && text.StartsWith("gen_"))
				{
					hashtable[text] = 0;
				}
			}
			foreach (GrahamVRBtmGenerator item in GrahamVRBtmGenerator.All)
			{
				if (item != null)
				{
					hashtable[item.Key] = 0;
				}
			}
			PhotonNetwork.CurrentRoom.SetCustomProperties(hashtable);
		}

		public static void EndRound(string winner)
		{
			Room currentRoom = PhotonNetwork.CurrentRoom;
			Hashtable hashtable = new Hashtable();
			hashtable["ra"] = false;
			hashtable["et"] = PhotonNetwork.Time;
			hashtable["win"] = winner ?? "";
			currentRoom.SetCustomProperties(hashtable);
		}

		public static int GenProgress(string key)
		{
			if (!PhotonNetwork.InRoom || PhotonNetwork.CurrentRoom == null)
			{
				return 0;
			}
			return Get(PhotonNetwork.CurrentRoom.CustomProperties, key, 0);
		}

		public static void SetGenProgress(string key, int percent)
		{
			if (PhotonNetwork.InRoom)
			{
				Room currentRoom = PhotonNetwork.CurrentRoom;
				Hashtable hashtable = new Hashtable();
				hashtable[key] = Mathf.Clamp(percent, 0, 100);
				currentRoom.SetCustomProperties(hashtable);
			}
		}

		public static double GenAutoStart(string key)
		{
			if (!PhotonNetwork.InRoom || PhotonNetwork.CurrentRoom == null)
			{
				return 0.0;
			}
			return Get(PhotonNetwork.CurrentRoom.CustomProperties, key + "_a", 0.0);
		}

		public static void SetGenAutoStart(string key, int percent)
		{
			if (PhotonNetwork.InRoom)
			{
				Room currentRoom = PhotonNetwork.CurrentRoom;
				Hashtable hashtable = new Hashtable();
				hashtable[key] = Mathf.Clamp(percent, 0, 100);
				hashtable[key + "_a"] = PhotonNetwork.Time;
				currentRoom.SetCustomProperties(hashtable);
			}
		}

		public static void WriteEscape(int[] survivors, int[] escaped)
		{
			if (PhotonNetwork.InRoom)
			{
				Room currentRoom = PhotonNetwork.CurrentRoom;
				Hashtable hashtable = new Hashtable();
				hashtable["ap"] = survivors;
				hashtable["esc"] = escaped;
				currentRoom.SetCustomProperties(hashtable);
			}
		}

		public static void WriteTeams(int[] survivors, int[] monsters)
		{
			if (PhotonNetwork.InRoom)
			{
				Room currentRoom = PhotonNetwork.CurrentRoom;
				Hashtable hashtable = new Hashtable();
				hashtable["ap"] = survivors;
				hashtable["cm"] = monsters;
				currentRoom.SetCustomProperties(hashtable);
			}
		}

		public static double PlayStart(BtmRound r)
		{
			return r.startTime + (double)r.prep;
		}

		public static float PrepLeft(BtmRound r)
		{
			return (float)Math.Max(0.0, PlayStart(r) - PhotonNetwork.Time);
		}

		public static float RoundLeft(BtmRound r)
		{
			if (!r.active)
			{
				return 0f;
			}
			return (float)Math.Max(0.0, Math.Min(PlayStart(r) + (double)r.duration - PhotonNetwork.Time, r.prep + (float)r.duration));
		}

		public static float IntermissionLeft(BtmRound r, float intermission)
		{
			if (r.active)
			{
				return 0f;
			}
			return (float)Math.Max(0.0, r.endTime + (double)intermission - PhotonNetwork.Time);
		}

		public static string[] VoteMaps()
		{
			List<string> list = new List<string>();
			if (PhotonNetwork.InRoom)
			{
				string[] voteKeys = VoteKeys;
				foreach (string key in voteKeys)
				{
					string text = Get(PhotonNetwork.CurrentRoom.CustomProperties, key, "");
					if (!string.IsNullOrEmpty(text))
					{
						list.Add(text);
					}
				}
			}
			return list.ToArray();
		}

		public static void SetVoteMaps(string[] maps)
		{
			if (PhotonNetwork.InRoom)
			{
				Hashtable hashtable = new Hashtable();
				for (int i = 0; i < VoteKeys.Length; i++)
				{
					hashtable[VoteKeys[i]] = (maps != null && i < maps.Length) ? maps[i] : "";
				}
				PhotonNetwork.CurrentRoom.SetCustomProperties(hashtable);
			}
		}

		public static double VoteOpenedAt()
		{
			if (!PhotonNetwork.InRoom)
			{
				return 0.0;
			}
			return Get(PhotonNetwork.CurrentRoom.CustomProperties, "vo", 0.0);
		}

		public static void SetVoteOpenedAt(double t)
		{
			if (PhotonNetwork.InRoom)
			{
				Room currentRoom = PhotonNetwork.CurrentRoom;
				Hashtable hashtable = new Hashtable();
				hashtable["vo"] = t;
				currentRoom.SetCustomProperties(hashtable);
			}
		}

		public static void Vote(string mapId)
		{
			if (PhotonNetwork.InRoom)
			{
				Player localPlayer = PhotonNetwork.LocalPlayer;
				Hashtable hashtable = new Hashtable();
				hashtable["mv"] = mapId ?? "";
				localPlayer.SetCustomProperties(hashtable);
			}
		}

		public static string VoteOf(Player p)
		{
			if (p == null)
			{
				return "";
			}
			if (p.CustomProperties.TryGetValue("mv", out object value) && value is string result)
			{
				return result;
			}
			return "";
		}

		public static int VotesFor(string mapId)
		{
			if (!PhotonNetwork.InRoom || string.IsNullOrEmpty(mapId))
			{
				return 0;
			}
			int num = 0;
			Player[] playerList = PhotonNetwork.PlayerList;
			foreach (Player p in playerList)
			{
				if (VoteOf(p) == mapId)
				{
					num++;
				}
			}
			return num;
		}

		private static int[] Ints(Hashtable h, string key)
		{
			if (h.TryGetValue(key, out object value) && value is int[] result)
			{
				return result;
			}
			return Array.Empty<int>();
		}

		private static T Get<T>(Hashtable h, string key, T fallback)
		{
			if (h != null && h.TryGetValue(key, out object value) && value is T)
			{
				return (T)value;
			}
			return fallback;
		}
	}
}
