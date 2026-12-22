using System;
using System.Collections.Generic;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRMenuLeaderboardPage : GrahamVRMenuPage
	{
		[Serializable]
		private class Row
		{
			public RectTransform root;

			public TextMeshProUGUI rank;

			public TextMeshProUGUI name;

			public TextMeshProUGUI info;

			public TextMeshProUGUI badge;

			public GrahamAvatarView avatar;

			public GrahamVRMenuButton friend;

			[NonSerialized]
			public int actorNumber = -1;
		}

		private const int RowsPerColumn = 5;

		private const int PerPage = 10;

		private const float RowWidth = 340f;

		private const float RowHeight = 48f;

		private const float RowGap = 6f;

		[SerializeField]
		private List<Row> rows = new List<Row>();

		[SerializeField]
		private TextMeshProUGUI subtitle;

		[SerializeField]
		private TextMeshProUGUI pageLabel;

		[SerializeField]
		private GrahamVRMenuButton prevButton;

		[SerializeField]
		private GrahamVRMenuButton nextButton;

		private readonly List<Player> players = new List<Player>();

		private int page;

		private string friendStatus;

		private bool friendStatusIsError;

		private float friendStatusTime = -100f;

		private bool friendPopupOpen;

		protected override void BuildUI(RectTransform root)
		{
			if (!base.Embedded)
			{
				base.Menu.CreateText("Title", root, "Leaderboard", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, true).characterSpacing = 4f;
			}
			subtitle = base.Menu.CreateText("Subtitle", root, "Room 12345 - 3/30 players", new Vector2(0f, 128f), new Vector2(400f, 22f), 14f, GrahamVRMenuTheme.CyanSoft);
			subtitle.richText = false;
			base.Menu.CreatePager(root, 128f, out prevButton, out pageLabel, out nextButton);
			rows.Clear();
			for (int i = 0; i < 10; i++)
			{
				Row row = new Row();
				row.root = base.Menu.CreateRect("Player " + (i + 1).ToString(), root, new Vector2((i < 5) ? (-176f) : 176f, (float)(i % 5) * -54f + 76f), new Vector2(340f, 48f));
				base.Menu.AddFrame(row.root, out var _, out var fill, out var _);
				fill.color = new Color(GrahamVRMenuTheme.Cyan.r, GrahamVRMenuTheme.Cyan.g, GrahamVRMenuTheme.Cyan.b, 0.035f);
				row.rank = base.Menu.CreateText("Rank", row.root, "#" + (i + 1).ToString(), new Vector2(-154f, 0f), new Vector2(28f, 20f), 11f, GrahamVRMenuTheme.CyanDim);
				row.avatar = base.Menu.CreateAvatar(row.root, new Vector2(-120f, 0f), 36f);
				row.name = base.Menu.CreateText("Name", row.root, "Player " + (i + 1).ToString(), new Vector2(-16f, 9f), new Vector2(156f, 20f), 14f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Left);
				row.name.richText = false;
				row.info = base.Menu.CreateText("Info", row.root, (i == 1) ? "HOST | PF 1A2B3C4D5E6F7A8B" : "PF 1A2B3C4D5E6F7A8B", new Vector2(-16f, -10f), new Vector2(156f, 16f), 10f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.Left);
				row.info.richText = false;
				row.badge = base.Menu.CreateText("Badge", row.root, (i == 0) ? "YOU" : "", new Vector2(116f, 0f), new Vector2(92f, 30f), 11f, GrahamVRMenuTheme.CyanDim);
				row.badge.characterSpacing = 8f;
				row.friend = base.Menu.CreateButton("Add Friend", row.root, "Add Friend", new Vector2(116f, 0f), new Vector2(92f, 32f), GrahamVRMenuButton.Style.Primary, 11f);
				row.friend.label.characterSpacing = 0f;
				row.friend.gameObject.SetActive(i != 0);
				row.root.gameObject.SetActive(i < 3);
				rows.Add(row);
			}
		}

		protected override void OnBind()
		{
			for (int i = 0; i < rows.Count; i++)
			{
				int slot = i;
				rows[i].actorNumber = -1;
				rows[i].friend.onPressed.AddListener(delegate
				{
					AddFriend(slot);
				});
			}
			prevButton.onPressed.AddListener(delegate
			{
				page--;
				Refresh();
			});
			nextButton.onPressed.AddListener(delegate
			{
				page++;
				Refresh();
			});
		}

		public override void Refresh()
		{
			players.Clear();
			if (PhotonNetwork.InRoom)
			{
				players.AddRange(PhotonNetwork.PlayerList);
			}
			players.Sort((Player a, Player b) => a.ActorNumber.CompareTo(b.ActorNumber));
			if (!string.IsNullOrEmpty(friendStatus) && Time.unscaledTime - friendStatusTime < 6f)
			{
				subtitle.text = friendStatus;
				subtitle.color = (friendStatusIsError ? GrahamVRMenuTheme.Error : GrahamVRMenuTheme.Cyan);
			}
			else
			{
				subtitle.color = GrahamVRMenuTheme.CyanSoft;
				if (PhotonNetwork.InRoom)
				{
					Room room = PhotonNetwork.CurrentRoom;
					subtitle.text = ((room.MaxPlayers > 0) ? string.Format("Room {0} - {1}/{2} players", room.Name, room.PlayerCount, room.MaxPlayers) : string.Format("Room {0} - {1} players", room.Name, room.PlayerCount));
				}
				else
				{
					subtitle.text = "Join a room to see who's here";
				}
			}
			page = GrahamVRMenu.UpdatePager(page, players.Count, 10, prevButton, pageLabel, nextButton);
			for (int i = 0; i < rows.Count; i++)
			{
				Row row = rows[i];
				int index = page * 10 + i;
				row.root.gameObject.SetActive(index < players.Count);
				if (index >= players.Count)
				{
					row.actorNumber = -1;
					continue;
				}
				Player player = players[index];
				string displayName = DisplayName(player);
				string id = base.Menu.DisplayId(GrahamVRMenu.GetPlayerProperty(player, "PlayFabID"), player.IsLocal);
				row.actorNumber = player.ActorNumber;
				row.rank.text = "#" + (index + 1).ToString();
				row.name.text = displayName;
				row.info.text = (player.IsMasterClient ? "HOST | PF " : "PF ") + id;
				row.avatar.Show(base.Menu, GrahamVRMenu.GetPlayerProperty(player, "MetaPfp"), displayName);
				row.badge.text = (player.IsLocal ? "YOU" : "");
				row.friend.gameObject.SetActive(!player.IsLocal);
				row.friend.Interactable = !friendPopupOpen;
			}
		}

		private void ChangePage(int delta)
		{
			page += delta;
			Refresh();
		}

		private void AddFriend(int slot)
		{
			int actor = rows[slot].actorNumber;
			Player player = players.Find((Player p) => p.ActorNumber == actor);
			if (player == null || player.IsLocal)
			{
				return;
			}
			string targetName = DisplayName(player);
			if (!TryParseMetaId(GrahamVRMenu.GetPlayerProperty(player, "MetaID"), out var id))
			{
				SetFriendStatus(targetName + " has no Meta ID yet", true);
				return;
			}
			if (Application.isEditor)
			{
				SetFriendStatus("Friend requests only work in a Quest build", true);
				return;
			}
			if (!Oculus.Platform.Core.IsInitialized())
			{
				SetFriendStatus("Meta platform isn't ready yet", true);
				return;
			}
			Oculus.Platform.Request<Oculus.Platform.Models.LaunchFriendRequestFlowResult> request = Oculus.Platform.Users.LaunchFriendRequestFlow(id);
			if (request == null)
			{
				SetFriendStatus("Couldn't open " + targetName + "'s profile", true);
				return;
			}
			friendPopupOpen = true;
			SetFriendStatus("Opening " + targetName + "'s profile...", false);
			request.OnComplete(delegate(Oculus.Platform.Message<Oculus.Platform.Models.LaunchFriendRequestFlowResult> message)
			{
				friendPopupOpen = false;
				if (message.IsError)
				{
					SetFriendStatus("Friend request failed: " + message.GetError().Message, true);
				}
				else if (message.Data.DidSendRequest)
				{
					SetFriendStatus("Friend request sent to " + targetName + "!", false);
				}
				else
				{
					SetFriendStatus("Friend request cancelled", false);
				}
			});
		}

		private void SetFriendStatus(string message, bool isError)
		{
			friendStatus = message;
			friendStatusIsError = isError;
			friendStatusTime = Time.unscaledTime;
			if (isActiveAndEnabled)
			{
				Refresh();
			}
		}

		private static string DisplayName(Player player)
		{
			if (!string.IsNullOrEmpty(player.NickName))
			{
				return player.NickName;
			}
			return "Player " + player.ActorNumber.ToString();
		}

		private static bool TryParseMetaId(string metaId, out ulong id)
		{
			if (ulong.TryParse(metaId, out id))
			{
				return id != 0;
			}
			return false;
		}
	}
}
