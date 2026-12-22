using System.Collections.Generic;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRMenuCodePage : GrahamVRMenuPage
	{
		private const int MaxCodeLength = 10;

		private static readonly string[] KeyRows = new string[4] { "1234567890", "QWERTYUIOP", "ASDFGHJKL", "ZXCVBNM" };

		private const float KeyWidth = 47f;

		private const float KeyHeight = 50f;

		private const float KeyGap = 7f;

		[SerializeField]
		private TextMeshProUGUI display;

		[SerializeField]
		private TextMeshProUGUI status;

		[SerializeField]
		private GrahamVRMenuButton clearButton;

		[SerializeField]
		private GrahamVRMenuButton publicButton;

		[SerializeField]
		private GrahamVRMenuButton leaveButton;

		[SerializeField]
		private GrahamVRMenuButton deleteButton;

		[SerializeField]
		private GrahamVRMenuButton joinButton;

		[SerializeField]
		private List<GrahamVRMenuButton> keys = new List<GrahamVRMenuButton>();

		private string code = "";

		protected override float RefreshInterval => 0.25f;

		protected override void BuildUI(RectTransform root)
		{
			base.Menu.CreateText("Title", root, "Room Code", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, true).characterSpacing = 4f;
			RectTransform box = base.Menu.CreateRect("Code Display", root, new Vector2(-122f, 116f), new Vector2(289f, 48f));
			base.Menu.AddFrame(box, out var glow, out var fill, out var border);
			glow.color = new Color(GrahamVRMenuTheme.Cyan.r, GrahamVRMenuTheme.Cyan.g, GrahamVRMenuTheme.Cyan.b, 0.25f);
			fill.color = new Color(GrahamVRMenuTheme.Cyan.r, GrahamVRMenuTheme.Cyan.g, GrahamVRMenuTheme.Cyan.b, 0.05f);
			border.color = GrahamVRMenuTheme.Cyan;
			display = base.Menu.CreateText("Code", box, "<color=#2b5f6c>ENTER CODE</color>", Vector2.zero, new Vector2(269f, 40f), 24f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Soft);
			display.characterSpacing = 12f;
			clearButton = base.Menu.CreateButton("Clear", root, "Clear", new Vector2(65.5f, 116f), new Vector2(70f, 48f), GrahamVRMenuButton.Style.Card, 14f);
			publicButton = base.Menu.CreateButton("Public", root, "Public", new Vector2(148.5f, 116f), new Vector2(80f, 48f), GrahamVRMenuButton.Style.Card, 14f);
			leaveButton = base.Menu.CreateButton("Leave", root, "Leave", new Vector2(231.5f, 116f), new Vector2(70f, 48f), GrahamVRMenuButton.Style.Card, 14f);
			status = base.Menu.CreateText("Status", root, "Not in a room", new Vector2(0f, 78f), new Vector2(560f, 20f), 13f, GrahamVRMenuTheme.CyanDim);
			status.richText = false;
			keys.Clear();
			for (int r = 0; r < KeyRows.Length; r++)
			{
				string row = KeyRows[r];
				float y = (float)r * -57f + 36f;
				for (int i = 0; i < row.Length; i++)
				{
					string key = row[i].ToString();
					GrahamVRMenuButton button = base.Menu.CreateButton("Key " + key, root, key, new Vector2(KeyX(-266.5f, i), y), new Vector2(47f, 50f), GrahamVRMenuButton.Style.Card, 20f);
					button.value = key;
					keys.Add(button);
				}
				switch (r)
				{
				case 2:
					deleteButton = base.Menu.CreateButton("Key Delete", root, "Del", new Vector2(243f, y), new Vector2(47f, 50f), GrahamVRMenuButton.Style.Card, 15f);
					break;
				case 3:
					joinButton = base.Menu.CreateButton("Join", root, "Join", new Vector2(189f, y), new Vector2(155f, 50f), GrahamVRMenuButton.Style.Primary, 20f);
					break;
				}
			}
		}

		private static float KeyX(float left, int index)
		{
			return left + 23.5f + (float)index * 54f;
		}

		protected override void OnBind()
		{
			foreach (GrahamVRMenuButton key in keys)
			{
				string value = key.value;
				key.onPressed.AddListener(delegate
				{
					Type(value);
				});
			}
			clearButton.onPressed.AddListener(delegate
			{
				code = "";
				Refresh();
			});
			publicButton.onPressed.AddListener(base.Menu.LeaveToPublic);
			leaveButton.onPressed.AddListener(base.Menu.LeaveRoom);
			deleteButton.onPressed.AddListener(Backspace);
			joinButton.onPressed.AddListener(Join);
		}

		private void Type(string key)
		{
			if (!string.IsNullOrEmpty(key) && code.Length + key.Length <= 10)
			{
				code += key.ToUpperInvariant();
				Refresh();
			}
		}

		private void Backspace()
		{
			if (code.Length >= 1)
			{
				code = code.Substring(0, code.Length - 1);
				Refresh();
			}
		}

		private void SetCode(string value)
		{
			code = value;
			Refresh();
		}

		private void Join()
		{
			if (code.Length == 0)
			{
				base.Menu.PostRoomMessage("Type a code first", true);
				Refresh();
			}
			else
			{
				base.Menu.JoinCode(code);
				Refresh();
			}
		}

		public override void Refresh()
		{
			float blink = Mathf.Repeat(Time.unscaledTime, 1f);
			display.text = ((code.Length != 0) ? (code + ((blink < 0.5f) ? "_" : "<alpha=#00>_")) : "<color=#2b5f6c>ENTER CODE</color>");
			if (base.Menu.HasFreshRoomMessage)
			{
				status.text = base.Menu.RoomMessage;
				status.color = (base.Menu.RoomMessageIsError ? GrahamVRMenuTheme.Error : GrahamVRMenuTheme.Cyan);
			}
			else if (!PhotonNetwork.InRoom)
			{
				status.text = ((PhotonNetwork.NetworkClientState == ClientState.Disconnected) ? "Offline - press Public or type a code" : (PhotonNetwork.IsConnected ? "Not in a room" : "Connecting..."));
				status.color = GrahamVRMenuTheme.CyanDim;
			}
			else
			{
				Room room = PhotonNetwork.CurrentRoom;
				status.text = string.Format("You're in {0} ({1}) - {2}/{3} players", room.Name, room.IsVisible ? "public" : "private", room.PlayerCount, room.MaxPlayers);
				status.color = GrahamVRMenuTheme.CyanDim;
			}
		}
	}
}
