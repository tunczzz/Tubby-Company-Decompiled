using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRWindSound : MonoBehaviour
	{
		public Rigidbody rb;

		public AudioSource windAudioSource;

		public float minSpeed = 2f;

		public float maxSpeed = 20f;

		public float maxVolume = 1f;

		public float minPitch = 0.8f;

		public float maxPitch = 1.5f;

		private void Start()
		{
			if (windAudioSource != null)
			{
				windAudioSource.loop = true;
				windAudioSource.volume = 0f;
				if (!windAudioSource.isPlaying)
				{
					windAudioSource.Play();
				}
			}
		}

		private void Update()
		{
			if (!(rb == null) && !(windAudioSource == null))
			{
				float t = Mathf.InverseLerp(minSpeed, maxSpeed, rb.linearVelocity.magnitude);
				windAudioSource.volume = Mathf.Lerp(0f, maxVolume, t);
				windAudioSource.pitch = Mathf.Lerp(minPitch, maxPitch, t);
			}
		}
	}
}
