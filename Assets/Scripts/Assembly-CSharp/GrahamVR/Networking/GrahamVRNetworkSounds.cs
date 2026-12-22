using System.Collections.Generic;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRNetworkSounds : MonoBehaviourPun
	{
		public enum Kind : byte
		{
			Feet = 0,
			LeftHand = 1,
			RightHand = 2
		}

		public float feetMaxDistance = 14f;

		public float handsMaxDistance = 18f;

		private GrahamVRNetworkPlayer player;

		private AudioSource feetSrc;

		private AudioSource leftSrc;

		private AudioSource rightSrc;

		private static Dictionary<string, AudioClip> clips;

		private void Awake()
		{
			player = GetComponent<GrahamVRNetworkPlayer>();
			feetSrc = MakeSource("Footsteps", feetMaxDistance);
			leftSrc = MakeSource("Left Hand Hits", handsMaxDistance);
			rightSrc = MakeSource("Right Hand Hits", handsMaxDistance);
		}

		private AudioSource MakeSource(string name, float maxDistance)
		{
			GameObject gameObject = new GameObject(name);
			gameObject.transform.SetParent(base.transform, false);
			AudioSource audioSource = gameObject.AddComponent<AudioSource>();
			audioSource.playOnAwake = false;
			audioSource.loop = false;
			audioSource.spatialBlend = 1f;
			audioSource.rolloffMode = AudioRolloffMode.Logarithmic;
			audioSource.minDistance = 0.6f;
			audioSource.maxDistance = maxDistance;
			audioSource.dopplerLevel = 0f;
			audioSource.spread = 0f;
			return audioSource;
		}

		public static void Send(Kind kind, AudioClip clip, float volume, float pitch)
		{
			if (clip == null || !PhotonNetwork.InRoom)
			{
				return;
			}
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null || manager.LocalPlayer == null)
			{
				return;
			}
			GrahamVRNetworkSounds component = manager.LocalPlayer.GetComponent<GrahamVRNetworkSounds>();
			if (!(component == null) && component.photonView.IsMine)
			{
				component.photonView.RPC("RPC_Sound", RpcTarget.Others, (byte)kind, clip.name, (byte)Mathf.RoundToInt(Mathf.Clamp01(volume) * 255f), (byte)Mathf.RoundToInt(Mathf.Clamp01(pitch - 0.5f) * 255f));
			}
		}

		[PunRPC]
		private void RPC_Sound(byte kind, string clipName, byte volume, byte pitch)
		{
			if (base.photonView.IsMine || player == null)
			{
				return;
			}
			AudioClip audioClip = Find(clipName);
			if (audioClip == null)
			{
				return;
			}
			AudioSource audioSource;
			Vector3 vector;
			switch (kind)
			{
			case 2:
				audioSource = rightSrc;
				vector = ((player.RightHand != null) ? player.RightHand.position : HeadPos());
				break;
			case 1:
				audioSource = leftSrc;
				vector = ((player.LeftHand != null) ? player.LeftHand.position : HeadPos());
				break;
			default:
				audioSource = feetSrc;
				vector = FeetPos();
				break;
			}
			Camera main = Camera.main;
			if (!(main != null) || !((main.transform.position - vector).sqrMagnitude > audioSource.maxDistance * audioSource.maxDistance))
			{
				audioSource.transform.position = vector;
				audioSource.pitch = Mathf.Min((float)(int)pitch / 255f, 1f) + 0.5f;
				audioSource.PlayOneShot(audioClip, (float)(int)volume / 255f);
			}
		}

		private Vector3 HeadPos()
		{
			if (player.Head != null)
			{
				return player.Head.position;
			}
			return base.transform.position;
		}

		private Vector3 FeetPos()
		{
			Vector3 vector = HeadPos();
			if (Physics.Raycast(vector, Vector3.down, out RaycastHit hitInfo, 2.5f, -1, QueryTriggerInteraction.Ignore))
			{
				return hitInfo.point + Vector3.up * 0.05f;
			}
			return vector + Vector3.down * 1.1f;
		}

		private static AudioClip Find(string name)
		{
			if (clips == null || (clips.TryGetValue(name, out AudioClip value) && value == null))
			{
				BuildClipList();
			}
			if (clips.TryGetValue(name, out AudioClip value2))
			{
				return value2;
			}
			BuildClipList();
			clips.TryGetValue(name, out value2);
			return value2;
		}

		private static void BuildClipList()
		{
			clips = new Dictionary<string, AudioClip>();
			GrahamVRFootstepSounds[] array = Object.FindObjectsByType<GrahamVRFootstepSounds>(FindObjectsInactive.Include, FindObjectsSortMode.None);
			foreach (GrahamVRFootstepSounds grahamVRFootstepSounds in array)
			{
				AudioClip[][] array2 = new AudioClip[6][] { grahamVRFootstepSounds.defaultFootstepSounds, grahamVRFootstepSounds.concreteFootstepSounds, grahamVRFootstepSounds.carpetFootstepSounds, grahamVRFootstepSounds.metalFootstepSounds, grahamVRFootstepSounds.groundFootstepSounds, grahamVRFootstepSounds.woodFootstepSounds };
				for (int j = 0; j < array2.Length; j++)
				{
					Add(array2[j]);
				}
			}
			GrahamVRImpactSound[] array3 = Object.FindObjectsByType<GrahamVRImpactSound>(FindObjectsInactive.Include, FindObjectsSortMode.None);
			foreach (GrahamVRImpactSound grahamVRImpactSound in array3)
			{
				Add(grahamVRImpactSound.audioClips);
				GrahamVRImpactSound.SurfaceClips[] array4 = new GrahamVRImpactSound.SurfaceClips[6] { grahamVRImpactSound.defaultSurface, grahamVRImpactSound.solid, grahamVRImpactSound.wood, grahamVRImpactSound.metal, grahamVRImpactSound.glass, grahamVRImpactSound.plastic };
				foreach (GrahamVRImpactSound.SurfaceClips surfaceClips in array4)
				{
					if (surfaceClips != null)
					{
						Add(surfaceClips.light);
						Add(surfaceClips.medium);
						Add(surfaceClips.heavy);
					}
				}
			}
		}

		private static void Add(AudioClip[] set)
		{
			if (set == null)
			{
				return;
			}
			foreach (AudioClip audioClip in set)
			{
				if (audioClip != null && !clips.ContainsKey(audioClip.name))
				{
					clips[audioClip.name] = audioClip;
				}
			}
		}
	}
}
