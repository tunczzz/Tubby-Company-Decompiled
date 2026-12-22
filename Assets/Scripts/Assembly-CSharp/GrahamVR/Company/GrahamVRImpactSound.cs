using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRImpactSound : MonoBehaviour
	{
		public AudioSource audioSource;

		public AudioClip[] audioClips;

		public Rigidbody rb;

		public float maxVolume;

		public float minVolume;

		public float maxVelocity;

		public float cooldown;

		public LayerMask collisionLayers;

		private float dwz;

		private Vector3 dxa;

		private void Start()
		{
			if (audioSource == null)
			{
				audioSource = GetComponent<AudioSource>();
			}
			if (rb == null)
			{
				rb = GetComponent<Rigidbody>();
			}
			if ((bool)audioSource)
			{
				audioSource.playOnAwake = false;
			}
		}

		private void FixedUpdate()
		{
			if ((bool)rb)
			{
				dxa = rb.linearVelocity;
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			if ((bool)other && (bool)other.gameObject && ((collisionLayers.value >> other.gameObject.layer) & 1) != 0)
			{
				sk();
			}
		}

		private void sk()
		{
			if (Time.time < dwz + cooldown)
			{
				return;
			}
			if (audioClips == null || audioClips.Length == 0)
			{
				Debug.LogWarning("No audio clips assigned.");
				return;
			}
			float volume = Mathf.Clamp(dxa.magnitude / maxVelocity, minVolume, maxVolume);
			AudioClip clip = audioClips[Random.Range(0, audioClips.Length)];
			if ((bool)audioSource)
			{
				audioSource.clip = clip;
				audioSource.volume = volume;
				audioSource.Play();
				dwz = Time.time;
			}
		}
	}
}
