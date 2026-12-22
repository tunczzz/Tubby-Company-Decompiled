using System.Collections.Generic;
using Photon.Pun;
using Photon.Realtime;

namespace GrahamVR.Admin.Modules
{
	public sealed class RoomModerationModule : GrahamVRAdminModule
	{
		public override string Tab => "Players";

		public override string Name => "Room";

		public override int Order => 20;

		public override bool DefaultOpen => false;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			Room currentRoom = PhotonNetwork.CurrentRoom;
			if (!PhotonNetwork.InRoom || currentRoom == null)
			{
				gui.TextDim("Not in a room.");
				return;
			}
			bool localIsModerator = base.Panel.Net.LocalIsModerator;
			gui.BeginDisabled(!localIsModerator);
			bool value = currentRoom.IsOpen;
			if (gui.Toggle("Open (others can join)", ref value))
			{
				currentRoom.IsOpen = value;
			}
			bool value2 = currentRoom.IsVisible;
			if (gui.Toggle("Listed (public matchmaking)", ref value2))
			{
				currentRoom.IsVisible = value2;
			}
			float width = gui.SplitWidth(2);
			if (gui.ConfirmButton("Freeze everyone", width))
			{
				SendToAll(GrahamAdminModAction.Freeze);
			}
			gui.SameLine();
			if (gui.Button("Unfreeze everyone", width))
			{
				SendToAll(GrahamAdminModAction.Unfreeze);
			}
			gui.EndDisabled();
		}

		private void SendToAll(GrahamAdminModAction action)
		{
			Room currentRoom = PhotonNetwork.CurrentRoom;
			foreach (KeyValuePair<int, Player> player in currentRoom.Players)
			{
				Player value = player.Value;
				if (value != null && !value.IsLocal && !base.Panel.Net.IsModerator(value))
				{
					base.Panel.Net.Send(action, value);
				}
			}
		}
	}
}
