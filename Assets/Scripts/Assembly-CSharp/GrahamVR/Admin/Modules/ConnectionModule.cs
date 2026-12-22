using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;

namespace GrahamVR.Admin.Modules
{
	public sealed class ConnectionModule : GrahamVRAdminModule
	{
		private ClientState lastState = (ClientState)(-1);

		private string stateName = string.Empty;

		public override string Tab => "Network";

		public override string Name => "Connection";

		public override int Order => 0;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminStyle style = gui.Style;
			ClientState networkClientState = PhotonNetwork.NetworkClientState;
			if (networkClientState != lastState)
			{
				lastState = networkClientState;
				stateName = networkClientState.ToString();
			}
			gui.Value("State", stateName, PhotonNetwork.IsConnected ? style.good : style.warning);
			gui.Value("Region", string.IsNullOrEmpty(PhotonNetwork.CloudRegion) ? "-" : PhotonNetwork.CloudRegion);
			gui.Value("Ping", PhotonNetwork.GetPing(), " ms");
			Room currentRoom = PhotonNetwork.CurrentRoom;
			if (PhotonNetwork.InRoom && currentRoom != null)
			{
				gui.Value("Room", currentRoom.Name);
				gui.Value("Players", gui.Fmt.Clear().Append(currentRoom.PlayerCount).Append(" / ").Append(currentRoom.MaxPlayers));
				Player masterClient = PhotonNetwork.MasterClient;
				gui.Value("Master client", (masterClient != null) ? (string.IsNullOrEmpty(masterClient.NickName) ? ("#" + masterClient.ActorNumber) : masterClient.NickName) : "-");
				gui.Value("I am master", PhotonNetwork.IsMasterClient);
			}
			gui.Value("Server time", PhotonNetwork.ServerTimestamp, " ms");
			float width = gui.SplitWidth(3);
			if (PhotonNetwork.InRoom)
			{
				if (gui.ConfirmButton("Leave room", width))
				{
					PhotonNetwork.LeaveRoom();
				}
			}
			else
			{
				gui.BeginDisabled(!PhotonNetwork.IsConnectedAndReady);
				if (gui.Button("Join random", width))
				{
					PhotonNetwork.JoinRandomRoom();
				}
				gui.EndDisabled();
			}
			gui.SameLine();
			if (PhotonNetwork.IsConnected)
			{
				if (gui.ConfirmButton("Disconnect", width))
				{
					PhotonNetwork.Disconnect();
				}
			}
			else if (gui.Button("Reconnect", width) && !PhotonNetwork.Reconnect() && GrahamVRNetworkManager.Instance != null)
			{
				GrahamVRNetworkManager.Connect();
			}
			gui.SameLine();
			gui.BeginDisabled(PhotonNetwork.IsConnected);
			if (gui.Button("Rejoin room", width))
			{
				PhotonNetwork.ReconnectAndRejoin();
			}
			gui.EndDisabled();
		}
	}
}
