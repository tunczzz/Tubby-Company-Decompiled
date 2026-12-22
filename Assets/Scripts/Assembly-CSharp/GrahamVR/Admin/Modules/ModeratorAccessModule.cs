using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class ModeratorAccessModule : GrahamVRAdminModule
	{
		public override string Tab => "Players";

		public override string Name => "Moderator Access";

		public override int Order => 30;

		public override bool DefaultOpen => false;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminStyle style = gui.Style;
			string text = ((PhotonNetwork.LocalPlayer != null) ? PhotonNetwork.LocalPlayer.UserId : null);
			if (string.IsNullOrEmpty(text) && PhotonNetwork.AuthValues != null)
			{
				text = PhotonNetwork.AuthValues.UserId;
			}
			gui.Value("Your user id", string.IsNullOrEmpty(text) ? "(not connected)" : text);
			if (gui.Button("Print my user id to the log") && !string.IsNullOrEmpty(text))
			{
				UnityEngine.Debug.Log("[GrahamAdminPanel] Your Photon UserId: " + text);
			}
			if (Panel.Net.LocalIsModerator)
			{
				gui.Value("Moderator now", "yes", style.good);
			}
			else
			{
				gui.Value("Moderator now", "no", style.textDim);
			}
			gui.Value("Role", GrahamVRModPass.LocalRole ?? "none");
			if (GrahamVRModPass.LocalRole != null)
			{
				bool localShown = GrahamVRStaffTag.LocalShown;
				if (gui.ToggleButton(localShown ? "Staff name tag: SHOWN" : "Staff name tag: HIDDEN", localShown))
				{
					GrahamVRStaffTag.LocalShown = !localShown;
				}
			}
			gui.TextWrapped("Moderators are set in PlayFab: Players > player > Player Data > Internal data, key Role = moderator, admin or owner. The server signs a mod pass on connect, and every game checks it before obeying anything.");
		}
	}
}
