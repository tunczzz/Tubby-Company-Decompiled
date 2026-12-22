using UnityEngine;
using UnityEngine.Audio;

namespace GrahamVR
{
	[CreateAssetMenu(menuName = "Tubby/UI Sound Settings", fileName = "UISound")]
	public class GrahamVRUISound : ScriptableObject
	{
		public AudioClip clip;

		[Range(0f, 1f)]
		public float volume = 0.8f;

		public Vector2 pitchRange = new Vector2(0.97f, 1.03f);

		public AudioMixerGroup mixerGroup;

		[Range(0f, 1f)]
		public float spatialBlend = 0.6f;

		private static GrahamVRUISound settings;

		private static bool loaded;

		private static AudioSource[] pool;

		private static int next;

		private static GrahamVRUISound Settings
		{
			get
			{
				if (!loaded)
				{
					settings = Resources.Load<GrahamVRUISound>("UISound");
					loaded = true;
				}
				return settings;
			}
		}

		public static void Play(Vector3 at)
		{
			GrahamVRUISound grahamVRUISound = Settings;
			if (!grahamVRUISound || !grahamVRUISound.clip)
			{
				return;
			}
			if (pool == null || pool[0] == null)
			{
				GameObject gameObject = new GameObject("UI Sound");
				Object.DontDestroyOnLoad(gameObject);
				pool = new AudioSource[4];
				for (int i = 0; i < pool.Length; i++)
				{
					GameObject gameObject2 = new GameObject("Voice " + i);
					gameObject2.transform.SetParent(gameObject.transform, worldPositionStays: false);
					AudioSource audioSource = gameObject2.AddComponent<AudioSource>();
					audioSource.playOnAwake = false;
					audioSource.rolloffMode = AudioRolloffMode.Linear;
					audioSource.minDistance = 1.5f;
					audioSource.maxDistance = 12f;
					audioSource.dopplerLevel = 0f;
					pool[i] = audioSource;
				}
			}
			AudioSource audioSource2 = pool[next];
			next = (next + 1) % pool.Length;
			audioSource2.transform.position = at;
			audioSource2.spatialBlend = grahamVRUISound.spatialBlend;
			audioSource2.outputAudioMixerGroup = grahamVRUISound.mixerGroup;
			audioSource2.pitch = UnityEngine.Random.Range(grahamVRUISound.pitchRange.x, grahamVRUISound.pitchRange.y);
			audioSource2.PlayOneShot(grahamVRUISound.clip, grahamVRUISound.volume);
		}
	}
}
