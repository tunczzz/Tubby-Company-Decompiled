using System;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRIAPSounds : MonoBehaviour
	{
		public AudioSource Press;

		public AudioSource Denied;

		public AudioSource Purchased;

		public AudioSource Failed;

		public AudioSource RollTick;

		public AudioSource Prize;

		public static GrahamVRIAPSounds Instance { get; private set; }

		private void Awake()
		{
			Instance = this;
		}

		private void OnDestroy()
		{
			if (Instance == this)
			{
				Instance = null;
			}
		}

		public static void Play(Func<GrahamVRIAPSounds, AudioSource> which, Vector3 at)
		{
			GrahamVRIAPSounds instance = Instance;
			if (!(instance == null))
			{
				AudioSource audioSource = which(instance);
				if (!(audioSource == null) && !(audioSource.clip == null))
				{
					instance.transform.position = at;
					audioSource.PlayOneShot(audioSource.clip);
				}
			}
		}
	}
}
