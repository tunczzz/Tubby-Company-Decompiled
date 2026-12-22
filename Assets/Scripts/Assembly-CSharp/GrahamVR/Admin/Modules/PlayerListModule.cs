using System;
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class PlayerListModule : GrahamVRAdminModule
	{
		internal const string PingKey = "dp.ping";

		private static readonly Comparison<Player> ByActor = (Player a, Player b) => a.ActorNumber.CompareTo(b.ActorNumber);

		private readonly List<Player> players = new List<Player>();

		private readonly GrahamVRAdminText row = new GrahamVRAdminText(128);

		private readonly GrahamVRAdminText tags = new GrahamVRAdminText(128);

		private int lastCount = -1;

		private Room lastRoom;

		private float nextRefresh;

		private int selectedActor = -1;

		private bool sharePing = true;

		private float nextShare;

		private int lastSharedPing = -1000;

		public override string Tab => "Players";

		public override string Name => "Player List";

		public override int Order => 0;

		public override bool Wide => true;

		public override string Description => "Everyone in the room. Moderation needs a moderator id or master client.";

		public Player Selected
		{
			get
			{
				Room room = PhotonNetwork.CurrentRoom;
				if (room == null || selectedActor < 0)
				{
					return null;
				}
				return room.GetPlayer(selectedActor);
			}
		}

		protected override void OnInit()
		{
			Ticking = sharePing;
		}

		public override void OnUpdate()
		{
			if (Time.unscaledTime < nextShare)
			{
				return;
			}
			nextShare = Time.unscaledTime + 5f;
			if (PhotonNetwork.InRoom)
			{
				int ping = PhotonNetwork.GetPing();
				if (Mathf.Abs(ping - lastSharedPing) >= 8)
				{
					lastSharedPing = ping;
					ExitGames.Client.Photon.Hashtable props = new ExitGames.Client.Photon.Hashtable();
					props[PingKey] = ping;
					PhotonNetwork.LocalPlayer.SetCustomProperties(props);
				}
			}
			else
			{
				lastSharedPing = -1000;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			Room room = PhotonNetwork.CurrentRoom;
			if (!PhotonNetwork.InRoom || room == null)
			{
				gui.TextDim(PhotonNetwork.IsConnected ? "Connected, but not in a room." : "Offline.");
				players.Clear();
				return;
			}
			RefreshList(room);
			gui.Value("Room", room.Name);
			gui.Value("Players", gui.Fmt.Clear().Append(room.PlayerCount).Append(" / ").Append(room.MaxPlayers));
			float rowHeight = gui.FrameHeight + gui.Style.itemSpacing.y;
			int rows = Mathf.Max(1, Mathf.Min(players.Count, 8));
			gui.BeginChild("##players", rowHeight * rows + 6f, true);
			GrahamVRAdminStyle style = gui.Style;
			for (int i = 0; i < players.Count; i++)
			{
				Player p = players[i];
				gui.PushId(p.ActorNumber);
				int actor = p.ActorNumber;
				int selected = selectedActor;
				if (gui.Selectable("##row", actor == selected, -1f, 0f))
				{
					selectedActor = (actor == selected) ? -1 : p.ActorNumber;
				}
				Rect r = gui.LastItemRect;
				row.Clear().Append('#').Append(p.ActorNumber).Append("  ").Append(string.IsNullOrEmpty(p.NickName) ? "(no name)" : p.NickName);
				tags.Clear();
				if (p.IsMasterClient)
				{
					tags.Append("MASTER ");
				}
				if (Panel.Net.IsModerator(p))
				{
					tags.Append("MOD ");
				}
				if (p.IsLocal)
				{
					tags.Append("YOU ");
				}
				AppendPing(tags, p);
				Color nameColor = (actor == selected) ? style.accentBright : style.text;
				float width = r.width - 14f;
				float x = r.x + 8f;
				gui.DrawText(new Rect(x, r.y, width * 0.58f, r.height), row, nameColor, 0f);
				gui.DrawText(new Rect(x, r.y, width, r.height), tags, style.textDim, 1f);
				gui.PopId();
			}
			gui.EndChild();
			if (gui.Toggle("Share my ping with other panels", ref sharePing))
			{
				Ticking = sharePing;
			}
		}

		internal static void AppendPing(GrahamVRAdminText text, Player p)
		{
			if (p.IsLocal)
			{
				text.Append(PhotonNetwork.GetPing()).Append("ms");
				return;
			}
			ExitGames.Client.Photon.Hashtable props = p.CustomProperties;
			if (props != null && props.TryGetValue(PingKey, out object value) && value is int)
			{
				text.Append((int)value).Append("ms");
			}
			else
			{
				text.Append("--ms");
			}
		}

		private void RefreshList(Room room)
		{
			if (lastRoom == room && room.PlayerCount == lastCount && Time.unscaledTime < nextRefresh)
			{
				return;
			}
			lastRoom = room;
			lastCount = room.PlayerCount;
			nextRefresh = Time.unscaledTime + 2f;
			players.Clear();
			foreach (KeyValuePair<int, Player> kv in room.Players)
			{
				if (kv.Value != null)
				{
					players.Add(kv.Value);
				}
			}
			players.Sort(ByActor);
		}
	}
}
