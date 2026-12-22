using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminNet : IOnEventCallback
	{
		public const byte EventCode = 187;

		private readonly GrahamVRAdminPanel panel;

		private Vector3 frozenRoot;

		private bool movementWasDisabled;

		public bool Frozen { get; private set; }

		public bool LocalIsModerator
		{
			get
			{
				if (!PhotonNetwork.InRoom)
				{
					return false;
				}
				return IsModerator(PhotonNetwork.LocalPlayer);
			}
		}

		public bool LocalIsAdmin
		{
			get
			{
				if (Application.isEditor && panel.editorIsAdmin)
				{
					return true;
				}
				return GrahamVRModPass.LocalIsModerator;
			}
		}

		public GrahamVRAdminNet(GrahamVRAdminPanel panel)
		{
			this.panel = panel;
		}

		public void Enable()
		{
			PhotonNetwork.AddCallbackTarget(this);
		}

		public void Disable()
		{
			PhotonNetwork.RemoveCallbackTarget(this);
			SetFrozen(frozen: false);
		}

		public bool IsModerator(Player player)
		{
			return GrahamVRModPass.IsModerator(player);
		}

		public bool Send(GrahamAdminModAction action, Player target, Vector3 position = default(Vector3))
		{
			if (target == null || !LocalIsModerator)
			{
				return false;
			}
			if (target.IsLocal)
			{
				Apply(action, position, target);
				return true;
			}
			object[] eventContent = new object[2]
			{
				(byte)action,
				position
			};
			RaiseEventOptions raiseEventOptions = new RaiseEventOptions();
			raiseEventOptions.TargetActors = new int[1] { target.ActorNumber };
			return PhotonNetwork.RaiseEvent(187, eventContent, raiseEventOptions, SendOptions.SendReliable);
		}

		public void OnEvent(EventData photonEvent)
		{
			if (photonEvent.Code != 187)
			{
				return;
			}
			Player player = PhotonNetwork.CurrentRoom?.GetPlayer(photonEvent.Sender);
			if (!IsModerator(player))
			{
				UnityEngine.Debug.LogWarning("[GrahamAdminPanel] Ignored a moderation request from " + ((player != null) ? player.NickName : "unknown") + " (not a moderator).");
			}
			else if (photonEvent.CustomData is object[] array && array.Length >= 1 && array[0] is byte)
			{
				Vector3 position = ((array.Length > 1 && array[1] is Vector3 vector) ? vector : Vector3.zero);
				Apply((GrahamAdminModAction)(byte)array[0], position, player);
			}
		}

		public void SetFrozen(bool frozen)
		{
			if (Frozen == frozen)
			{
				return;
			}
			GrahamVRAdminRig rig = panel.Rig;
			if (frozen)
			{
				if (rig == null || !rig.Refresh())
				{
					return;
				}
				Frozen = true;
			}
			else
			{
				Frozen = false;
				if (rig == null)
				{
					return;
				}
			}
			if (rig.Valid)
			{
				rig.HoldGravity(4, frozen);
				if (!frozen)
				{
					rig.MovementDisabled = movementWasDisabled;
					return;
				}
				movementWasDisabled = rig.MovementDisabled;
				rig.MovementDisabled = true;
				frozenRoot = rig.Root.position;
				StopBody(rig);
			}
		}

		internal void Tick()
		{
			GrahamVRAdminRig rig = panel.Rig;
			if (rig == null || !PhotonNetwork.InRoom || !rig.Refresh())
			{
				SetFrozen(frozen: false);
				return;
			}
			Vector3 delta = frozenRoot - rig.Root.position;
			if (delta.sqrMagnitude > 1E-06f)
			{
				rig.MoveBy(delta, stop: false);
			}
			StopBody(rig);
		}

		private void Apply(GrahamAdminModAction action, Vector3 position, Player sender)
		{
			string text = ((sender != null) ? sender.NickName : "a moderator");
			string text2;
			switch (action)
			{
			case GrahamAdminModAction.Kick:
				SetFrozen(frozen: false);
				panel.Notify("Kicked from the room by " + text);
				if (PhotonNetwork.InRoom)
				{
					PhotonNetwork.LeaveRoom();
				}
				return;
			case GrahamAdminModAction.Freeze:
				SetFrozen(frozen: true);
				text2 = "Frozen by ";
				break;
			case GrahamAdminModAction.Unfreeze:
				SetFrozen(frozen: false);
				text2 = "Unfrozen by ";
				break;
			case GrahamAdminModAction.Bring:
			{
				GrahamVRAdminRig rig2 = panel.Rig;
				if (rig2 == null || !rig2.Refresh())
				{
					return;
				}
				bool frozen2 = Frozen;
				SetFrozen(frozen: false);
				rig2.TeleportHead(position);
				SetFrozen(frozen2);
				text2 = "Teleported by ";
				break;
			}
			case GrahamAdminModAction.Warn:
				panel.Notify("Warning from moderator " + text);
				GrahamVRAdminInput.Haptic(GrahamAdminHand.Left, 0.8f, 0.4f);
				GrahamVRAdminInput.Haptic(GrahamAdminHand.Right, 0.8f, 0.4f);
				return;
			case GrahamAdminModAction.Respawn:
			{
				GrahamVRAdminRig rig = panel.Rig;
				if (rig == null || !rig.Refresh())
				{
					return;
				}
				bool frozen = Frozen;
				SetFrozen(frozen: false);
				rig.TeleportRoot(rig.Default.spawnPosition);
				SetFrozen(frozen);
				text2 = "Sent to spawn by ";
				break;
			}
			default:
				return;
			}
			panel.Notify(text2 + text);
		}

		private static void StopBody(GrahamVRAdminRig rig)
		{
			rig.SetVelocity(Vector3.zero);
		}
	}
}
