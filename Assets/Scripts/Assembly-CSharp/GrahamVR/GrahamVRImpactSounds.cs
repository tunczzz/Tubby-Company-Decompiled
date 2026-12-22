using Photon.Pun;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRImpactSounds : MonoBehaviourPun
	{
		public AudioClip[] softClips;

		public AudioClip[] hardClips;

		public float minSpeed = 0.7f;

		public float hardSpeed = 3.5f;

		public float loudSpeed = 7f;

		[Range(0f, 1f)]
		public float volume = 0.9f;

		public Vector2 pitchRange = new Vector2(0.92f, 1.08f);

		public float cooldown = 0.08f;

		public float maxDistance = 16f;

		private AudioSource source;

		private PhotonView view;

		private float next;

		private bool Networked => view != null && view.ViewID != 0 && PhotonNetwork.InRoom;

		private void Awake()
		{
			view = GetComponent<PhotonView>();
			GameObject go = new GameObject("Impact Audio");
			go.transform.SetParent(transform, false);
			source = go.AddComponent<AudioSource>();
			source.playOnAwake = false;
			source.spatialBlend = 1f;
			source.rolloffMode = AudioRolloffMode.Linear;
			source.minDistance = 1f;
			source.maxDistance = maxDistance;
			source.dopplerLevel = 0f;
			AudioSource own = GetComponent<AudioSource>();
			if ((bool)own)
			{
				source.outputAudioMixerGroup = own.outputAudioMixerGroup;
			}
		}

		private void OnCollisionEnter(Collision c)
		{
			if (Time.time < next)
			{
				return;
			}
			if (Networked && !view.IsMine)
			{
				return;
			}
			if (c.collider.CompareTag("HandTag"))
			{
				return;
			}
			float speed = c.relativeVelocity.magnitude;
			if (speed < minSpeed)
			{
				return;
			}
			bool hard = speed >= hardSpeed && hardClips != null && hardClips.Length != 0;
			AudioClip[] clips = hard ? hardClips : softClips;
			if (clips != null && clips.Length != 0)
			{
				next = Time.time + cooldown;
				int index = Random.Range(0, clips.Length);
				float vol = volume * Mathf.Lerp(0.15f, 1f, Mathf.InverseLerp(minSpeed, loudSpeed, speed));
				float pitch = Random.Range(pitchRange.x, pitchRange.y);
				Play(hard, index, vol, pitch);
				if (Networked)
				{
					view.RPC("RPC_Impact", RpcTarget.Others, hard, (byte)index, vol, pitch);
				}
			}
		}

		[PunRPC]
		private void RPC_Impact(bool hard, byte index, float vol, float pitch)
		{
			Play(hard, index, vol, pitch);
		}

		private void Play(bool hard, int index, float vol, float pitch)
		{
			AudioClip[] clips = hard ? hardClips : softClips;
			if ((bool)source && clips != null && index < clips.Length && (bool)clips[index])
			{
				source.pitch = pitch;
				source.PlayOneShot(clips[index], vol);
			}
		}
	}
}
