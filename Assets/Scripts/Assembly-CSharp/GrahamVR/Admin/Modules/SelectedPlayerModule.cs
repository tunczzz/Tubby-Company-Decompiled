using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class SelectedPlayerModule : GrahamVRAdminModule
	{
		private readonly Dictionary<int, GrahamVRNetworkPlayer> avatars = new Dictionary<int, GrahamVRNetworkPlayer>();

		private float nextAvatarScan;

		private PlayerListModule list;

		public override string Tab => "Players";

		public override string Name => "Selected Player";

		public override int Order => 10;

		protected override void OnInit()
		{
			list = Panel.GetModule<PlayerListModule>();
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (list == null)
			{
				list = Panel.GetModule<PlayerListModule>();
			}
			Player selected = (list != null) ? list.Selected : null;
			if (selected == null)
			{
				gui.TextDim("Select a player in the list above.");
				return;
			}
			GrahamVRAdminStyle style = gui.Style;
			gui.Value("Name", string.IsNullOrEmpty(selected.NickName) ? "(no name)" : selected.NickName);
			gui.Value("Actor", selected.ActorNumber, null);
			gui.Value("User id", string.IsNullOrEmpty(selected.UserId) ? "(hidden)" : selected.UserId);
			GrahamVRAdminText ping = gui.Fmt.Clear();
			PlayerListModule.AppendPing(ping, selected);
			gui.Value("Ping", ping);
			gui.Value("Master client", selected.IsMasterClient);
			gui.Value("Moderator", Panel.Net.IsModerator(selected));
			GrahamVRNetworkPlayer avatar = FindAvatar(selected);
			gui.SeparatorText("Local");
			gui.BeginDisabled(avatar == null || selected.IsLocal);
			float width = gui.SplitWidth(3);
			if (gui.Button("Teleport to", width) && avatar != null && avatar.Head != null)
			{
				GrahamVRAdminRig rig = Rig;
				Vector3 headPos = avatar.Head.position;
				Vector3 headFwd = avatar.Head.forward;
				rig.TeleportHead(headPos + headFwd * 0.8f);
			}
			gui.SameLine(-1f);
			AudioSource voice = null;
			if (avatar != null)
			{
				voice = avatar.GetComponentInChildren<AudioSource>(true);
			}
			string muteLabel = "Mute voice";
			bool muted;
			if (voice != null)
			{
				muted = voice.mute;
				if (muted)
				{
					muteLabel = "Unmute voice";
				}
			}
			else
			{
				muted = false;
			}
			if (gui.ToggleButton(muteLabel, muted, width) && voice != null)
			{
				voice.mute = !muted;
			}
			gui.SameLine(-1f);
			if (gui.Button("Hide / show", width) && avatar != null)
			{
				Renderer[] renderers = avatar.GetComponentsInChildren<Renderer>(true);
				if (renderers.Length != 0)
				{
					bool show = !renderers[0].enabled;
					for (int i = 0; i < renderers.Length; i++)
					{
						renderers[i].enabled = show;
					}
				}
			}
			gui.EndDisabled();
			if (avatar == null && !selected.IsLocal)
			{
				gui.TextDim("Avatar not found yet.");
			}
			gui.SeparatorText("Moderation");
			GrahamVRAdminNet net = Panel.Net;
			bool disabled;
			if (net.LocalIsModerator)
			{
				disabled = selected.IsLocal;
			}
			else
			{
				gui.Text("You're not a moderator here (see Moderator Access).", style.warning);
				disabled = true;
			}
			gui.BeginDisabled(disabled);
			float modWidth = gui.SplitWidth(3);
			if (gui.ConfirmButton("Kick", modWidth))
			{
				Send(GrahamAdminModAction.Kick, selected, "Kick sent to ");
			}
			gui.SameLine(-1f);
			if (gui.Button("Unfreeze", modWidth))
			{
				Send(GrahamAdminModAction.Unfreeze, selected, "Unfreeze sent to ");
			}
			if (gui.Button("Bring to me", modWidth) && Rig.Refresh())
			{
				Vector3 forward = Rig.Head.forward;
				GrahamVRAdminNet adminNet = Panel.Net;
				Vector3 position = Rig.Head.position;
				Vector3 flat = new Vector3(forward.x, 0f, forward.z).normalized;
				adminNet.Send(GrahamAdminModAction.Bring, selected, position + flat * 0.9f);
			}
			gui.SameLine(-1f);
			if (gui.Button("Send to spawn", modWidth))
			{
				Send(GrahamAdminModAction.Respawn, selected, "Respawn sent to ");
			}
			gui.SameLine(-1f);
			if (gui.Button("Warn", modWidth))
			{
				Send(GrahamAdminModAction.Warn, selected, "Warning sent to ");
			}
			gui.EndDisabled();
			if (PhotonNetwork.IsMasterClient && !selected.IsLocal && gui.ConfirmButton("Make master client", 0f))
			{
				PhotonNetwork.SetMasterClient(selected);
			}
			gui.TextDim("Players only obey if their build has the GrahamAdminPanel in the scene.");
		}

		private void Send(GrahamAdminModAction action, Player target, string message)
		{
			if (Panel.Net.Send(action, target))
			{
				Notify(message + target.NickName);
			}
		}

		private GrahamVRNetworkPlayer FindAvatar(Player p)
		{
			if (avatars.TryGetValue(p.ActorNumber, out GrahamVRNetworkPlayer found) && found != null)
			{
				return found;
			}
			if (Time.unscaledTime < nextAvatarScan)
			{
				return null;
			}
			nextAvatarScan = Time.unscaledTime + 1f;
			avatars.Clear();
			GrahamVRNetworkPlayer[] all = UnityEngine.Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None);
			for (int i = 0; i < all.Length; i++)
			{
				PhotonView view = all[i].photonView;
				if (view != null && view.Owner != null)
				{
					avatars[view.Owner.ActorNumber] = all[i];
				}
			}
			avatars.TryGetValue(p.ActorNumber, out found);
			return found;
		}
	}
}
