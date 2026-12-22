using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR.Quests
{
	public static class GrahamVRQuests
	{
		[Serializable]
		public class Quest
		{
			public string id;

			public string text;

			public string item;

			public string itemName;

			public int goal;

			public int progress;

			public int gold;

			public bool claimed;

			public bool Done => progress >= goal;
		}

		private class NoticeRunner : MonoBehaviour
		{
			public static NoticeRunner Instance;

			private float next;

			private void Awake()
			{
				Instance = this;
			}

			private void Update()
			{
				if (pending.Count > 0 && Time.realtimeSinceStartup >= next)
				{
					(string, string, GrahamVRPurchaseNotice.Kind) n = pending.Dequeue();
					GrahamVRPurchaseNotice.Show(n.Item1, n.Item2, n.Item3);
					next = Time.realtimeSinceStartup + 4f;
				}
			}
		}

		private static readonly Dictionary<string, float> gap = new Dictionary<string, float>
		{
			{ "meet_monster", 31f },
			{ "caught", 21f },
			{ "generator", 31f },
			{ "escape", 61f }
		};

		private static readonly Dictionary<string, float> last = new Dictionary<string, float>();

		private static readonly Queue<(string, string, GrahamVRPurchaseNotice.Kind)> pending = new Queue<(string, string, GrahamVRPurchaseNotice.Kind)>();

		public static List<Quest> List { get; private set; } = new List<Quest>();

		public static int EndsIn { get; private set; }

		public static float FetchedAt { get; private set; }

		public static event Action Updated;

		public static void Report(string evt)
		{
			if (!GrahamVRPlayFab.LoggedIn || !gap.TryGetValue(evt, out var g))
			{
				return;
			}
			float now = Time.realtimeSinceStartup;
			if (last.TryGetValue(evt, out var l) && now - l < g)
			{
				return;
			}
			last[evt] = now;
			if (List.Count > 0 && !List.Exists((Quest q) => EventOf(q.id) == evt && !q.Done))
			{
				return;
			}
			GrahamVRPlayFab.RunCloud("questEvent", new Dictionary<string, object> { { "evt", evt } }, delegate(bool ok, Dictionary<string, object> res)
			{
				if (ok)
				{
					Read(res);
				}
			});
		}

		public static void Refresh()
		{
			if (GrahamVRPlayFab.LoggedIn)
			{
				GrahamVRPlayFab.RunCloud("getQuests", new Dictionary<string, object>(), delegate(bool ok, Dictionary<string, object> res)
				{
					if (ok)
					{
						Read(res);
					}
				});
			}
		}

		public static void Claim(string id, Vector3 at)
		{
			GrahamVRPlayFab.RunCloud("claimQuest", new Dictionary<string, object> { { "id", id } }, delegate(bool ok, Dictionary<string, object> res)
			{
				if (!ok || res == null)
				{
					GrahamVRPurchaseNotice.Failed("Quest reward", "No connection", at);
					return;
				}
				Read(res);
				if (res.TryGetValue("paid", out var paid))
				{
					string extra = ((res.TryGetValue("gotItem", out var got) && got is string s && s.Length > 0) ? ("\n+ " + s) : "");
					GrahamVRPurchaseNotice.Show("REWARD CLAIMED", "+" + Convert.ToInt32(paid) + " GOLD" + extra, GrahamVRPurchaseNotice.Kind.Success, at);
					GrahamVRPlayFab.RefreshInventory();
				}
				else if (res.TryGetValue("error", out var err))
				{
					GrahamVRPurchaseNotice.Failed("Quest reward", err as string, at);
				}
			});
		}

		private static string EventOf(string id)
		{
			if (id == "play_short")
			{
				return "play";
			}
			if (id == "recycle_short")
			{
				return "recycle";
			}
			return id;
		}

		private static void Read(Dictionary<string, object> res)
		{
			if (res == null || !res.TryGetValue("quests", out var raw) || !(raw is IList<object> arr))
			{
				return;
			}
			List<Quest> list = new List<Quest>();
			foreach (object o in arr)
			{
				if (o is IDictionary<string, object> d)
				{
					list.Add(new Quest
					{
						id = Str(d, "id"),
						text = Str(d, "text"),
						item = Str(d, "item"),
						itemName = Str(d, "itemName"),
						goal = Int(d, "goal"),
						progress = Int(d, "progress"),
						gold = Int(d, "gold"),
						claimed = (d.TryGetValue("claimed", out var c) && c is bool b && b)
					});
				}
			}
			Notify(res.TryGetValue("week", out var w) ? Convert.ToInt32(w) : (-1), list);
			List = list;
			EndsIn = (res.TryGetValue("endsIn", out var e) ? Convert.ToInt32(e) : 0);
			FetchedAt = Time.realtimeSinceStartup;
			GrahamVRQuests.Updated?.Invoke();
		}

		private static void Notify(int week, List<Quest> list)
		{
			if (week < 0)
			{
				return;
			}
			if (PlayerPrefs.GetInt("Quests_SeenWeek", -1) != week)
			{
				PlayerPrefs.SetInt("Quests_SeenWeek", week);
				PlayerPrefs.DeleteKey("Quests_Done");
				PlayerPrefs.Save();
				Queue("NEW QUESTS", list.Count + " new weekly quests at the Quest Board!", GrahamVRPurchaseNotice.Kind.Info);
			}
			string done = PlayerPrefs.GetString("Quests_Done", "");
			bool changed = false;
			foreach (Quest q in list)
			{
				if (q.Done && !q.claimed && !done.Contains("|" + q.id + "|"))
				{
					done = done + "|" + q.id + "|";
					changed = true;
					Queue("QUEST COMPLETE", q.text + " - claim " + q.gold + " GOLD at the Quest Board", GrahamVRPurchaseNotice.Kind.Success);
				}
			}
			if (changed)
			{
				PlayerPrefs.SetString("Quests_Done", done);
				PlayerPrefs.Save();
			}
		}

		private static void Queue(string title, string text, GrahamVRPurchaseNotice.Kind kind)
		{
			pending.Enqueue((title, text, kind));
			if (NoticeRunner.Instance == null)
			{
				GameObject go = new GameObject("[Quest Notices]");
				UnityEngine.Object.DontDestroyOnLoad(go);
				go.AddComponent<NoticeRunner>();
			}
		}

		private static string Str(IDictionary<string, object> d, string k)
		{
			if (!d.TryGetValue(k, out var v) || v == null)
			{
				return "";
			}
			return v.ToString();
		}

		private static int Int(IDictionary<string, object> d, string k)
		{
			if (!d.TryGetValue(k, out var v) || v == null)
			{
				return 0;
			}
			return Convert.ToInt32(v);
		}
	}
}
