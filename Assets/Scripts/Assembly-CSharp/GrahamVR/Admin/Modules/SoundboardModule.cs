using System;
using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class SoundboardModule : GrahamVRAdminModule, IOnEventCallback, IInRoomCallbacks
	{
		public const byte EventCode = 189;

		private const byte OpStop = 0;

		private const byte OpPlay = 1;

		private const byte OpVolume = 2;

		private AudioSource source;

		private AudioClip current;

		private int starterActor = -1;

		private bool startedByMe;

		private float volume = 0.6f;

		private float sentVolume = -1f;

		private float nextVolumeSend;

		private bool loop;

		private bool share = true;

		private readonly GrahamVRAdminText progress = new GrahamVRAdminText(32);

		public override string Tab => "Fun";

		public override string Name => "Soundboard";

		public override int Order => -1;

		public override string Description => "Plays a song for everyone in the room.";

		public override string Keywords => "music song sound audio play";

		private AudioClip[] Clips => base.Panel.soundboardClips;

		protected override void OnInit()
		{
			PhotonNetwork.AddCallbackTarget(this);
		}

		public override void OnShutdown()
		{
			PhotonNetwork.RemoveCallbackTarget(this);
			base.Ticking = false;
			if (source != null)
			{
				UnityEngine.Object.Destroy(source.gameObject);
				source = null;
			}
			current = null;
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			AudioClip[] clips = Clips;
			if (clips == null || clips.Length == 0)
			{
				gui.TextDim("No songs. Add clips to Soundboard Clips on the GrahamAdminPanel prefab.");
				return;
			}
			bool playing = source != null && source.isPlaying && current != null;
			for (int i = 0; i < clips.Length; i++)
			{
				AudioClip clip = clips[i];
				if (!(clip == null))
				{
					string label = Title(clip) + "##sb" + i.ToString();
					if (gui.ToggleButton(label, playing && current == clip))
					{
						if (playing && current == clip)
						{
							StopForAll();
						}
						else
						{
							PlayForAll(clip);
						}
					}
				}
			}
			if (playing)
			{
				progress.Clear();
				AppendTime(progress, source.time);
				progress.Append(" / ");
				AppendTime(progress, current.length);
				gui.ProgressBar(Mathf.Clamp01(source.time / Mathf.Max(current.length, 0.01f)), progress);
				if (gui.Button("Stop##sb"))
				{
					StopForAll();
				}
			}
			if (gui.Slider("Volume##sb", ref volume, 0f, 1f))
			{
				if (source != null)
				{
					source.volume = volume;
				}
				base.Ticking = true;
			}
			gui.Toggle("Loop##sb", ref loop);
			gui.Toggle("Everyone hears it##sb", ref share);
			gui.TextDim(PhotonNetwork.InRoom ? "Plays for the whole room." : "Not in a room: only you hear it.");
		}

		public override void OnUpdate()
		{
			if (source == null || !source.isPlaying)
			{
				current = null;
				startedByMe = false;
				starterActor = -1;
				base.Ticking = false;
			}
			else if (startedByMe && share && PhotonNetwork.InRoom && !Mathf.Approximately(volume, sentVolume) && Time.unscaledTime >= nextVolumeSend)
			{
				sentVolume = volume;
				nextVolumeSend = Time.unscaledTime + 0.2f;
				Raise(new object[2]
				{
					(byte)2,
					volume
				}, null);
			}
		}

		private void PlayForAll(AudioClip clip)
		{
			Play(clip, volume, loop, 0f);
			startedByMe = true;
			starterActor = PhotonNetwork.InRoom ? PhotonNetwork.LocalPlayer.ActorNumber : (-1);
			sentVolume = volume;
			if (share && PhotonNetwork.InRoom)
			{
				Raise(new object[5]
				{
					(byte)1,
					clip.name,
					volume,
					loop,
					0f
				}, null);
			}
		}

		private void StopForAll()
		{
			if (!PhotonNetwork.InRoom)
			{
				StopLocal();
				return;
			}
			bool raise = share || !startedByMe;
			StopLocal();
			if (raise)
			{
				Raise(new object[1] { (byte)0 }, null);
			}
		}

		private static void Raise(object[] data, int[] targets)
		{
			RaiseEventOptions options = new RaiseEventOptions();
			if (targets != null)
			{
				options.TargetActors = targets;
			}
			else
			{
				options.Receivers = ReceiverGroup.Others;
			}
			PhotonNetwork.RaiseEvent(189, data, options, SendOptions.SendReliable);
		}

		public void OnEvent(EventData photonEvent)
		{
			if (photonEvent.Code != 189)
			{
				return;
			}
			Room room = PhotonNetwork.CurrentRoom;
			if (room == null || !GrahamVRModPass.IsModerator(room.GetPlayer(photonEvent.Sender)) || !(photonEvent.CustomData is object[] data) || data.Length < 1 || !(data[0] is byte op))
			{
				return;
			}
			switch (op)
			{
			case 2:
				if (data.Length >= 2 && data[1] is float && source != null && photonEvent.Sender == starterActor)
				{
					volume = Mathf.Clamp01((float)data[1]);
					source.volume = volume;
				}
				break;
			case 1:
				if (data.Length >= 5 && data[1] is string name && data[2] is float && data[3] is bool && data[4] is float)
				{
					AudioClip clip = Find(name);
					if (!(clip == null))
					{
						Play(clip, Mathf.Clamp01((float)data[2]), (bool)data[3], (float)data[4]);
						startedByMe = false;
						starterActor = photonEvent.Sender;
					}
				}
				break;
			case 0:
				StopLocal();
				break;
			}
		}

		public void OnPlayerEnteredRoom(Player newPlayer)
		{
			if (startedByMe && share && current != null && source != null && source.isPlaying && newPlayer != null)
			{
				Raise(new object[5]
				{
					(byte)1,
					current.name,
					volume,
					source.loop,
					source.time
				}, new int[1] { newPlayer.ActorNumber });
			}
		}

		public void OnPlayerLeftRoom(Player otherPlayer)
		{
			if (otherPlayer != null && !startedByMe && otherPlayer.ActorNumber == starterActor)
			{
				StopLocal();
			}
		}

		public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
		{
		}

		public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
		{
		}

		public void OnMasterClientSwitched(Player newMasterClient)
		{
		}

		private void Play(AudioClip clip, float vol, bool looping, float offset)
		{
			if (source == null)
			{
				GameObject go = new GameObject("GrahamAdminPanel Soundboard");
				source = go.AddComponent<AudioSource>();
				source.playOnAwake = false;
				source.spatialBlend = 0f;
				source.dopplerLevel = 0f;
				source.ignoreListenerPause = true;
			}
			source.Stop();
			source.clip = clip;
			source.volume = vol;
			source.loop = looping;
			source.time = ((clip.length > 0.1f) ? Mathf.Clamp(offset, 0f, clip.length - 0.1f) : 0f);
			source.Play();
			current = clip;
			volume = vol;
			base.Ticking = true;
		}

		private void StopLocal()
		{
			if (source != null)
			{
				source.Stop();
			}
			current = null;
			startedByMe = false;
			starterActor = -1;
		}

		private AudioClip Find(string name)
		{
			AudioClip[] clips = Clips;
			if (clips == null)
			{
				return null;
			}
			for (int i = 0; i < clips.Length; i++)
			{
				if (clips[i] != null && clips[i].name == name)
				{
					return clips[i];
				}
			}
			return null;
		}

		private static string Title(AudioClip clip)
		{
			string name = clip.name;
			int index = name.IndexOf(" (prod", StringComparison.OrdinalIgnoreCase);
			if (index >= 1)
			{
				return name.Substring(0, index);
			}
			return name;
		}

		private static void AppendTime(GrahamVRAdminText text, float seconds)
		{
			int total = Mathf.Max(0, (int)seconds);
			text.Append(total / 60).Append(':');
			if (total % 60 < 10)
			{
				text.Append('0');
			}
			text.Append(total % 60);
		}
	}
}
