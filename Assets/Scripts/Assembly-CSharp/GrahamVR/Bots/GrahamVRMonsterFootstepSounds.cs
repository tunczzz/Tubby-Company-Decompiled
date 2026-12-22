using UnityEngine;

namespace GrahamVR.Bots
{
	public class GrahamVRMonsterFootstepSounds : MonoBehaviour
	{
		private Vector3 previousPosition;

		[Header("Footsteps")]
		public AudioSource source;

		public AudioClip[] defaultFootstepSounds;

		public AudioClip[] FloorFootstepSounds;

		public float footstepLength = 0.5f;

		public float maxRaycastDistance = 1.5f;

		public LayerMask surfaceLayerMask;

		[Range(0.8f, 1.2f)]
		public float minPitch = 0.9f;

		[Range(0.8f, 1.2f)]
		public float maxPitch = 1.1f;

		private bool isGrounded;

		private RaycastHit groundHit;

		private void Start()
		{
			previousPosition = base.transform.position;
		}

		private void Update()
		{
			isGrounded = CheckGrounded();
			if (isGrounded && Vector3.Distance(previousPosition, base.transform.position) > footstepLength)
			{
				PlayFootstepSound();
				previousPosition = base.transform.position;
			}
		}

		private bool CheckGrounded()
		{
			return Physics.Raycast(base.transform.position, Vector3.down, out groundHit, maxRaycastDistance, surfaceLayerMask);
		}

		private void PlayFootstepSound()
		{
			AudioClip[] footstepSounds = GetFootstepSounds();
			if (footstepSounds.Length != 0)
			{
				int num = Random.Range(0, footstepSounds.Length);
				source.clip = footstepSounds[num];
				source.pitch = Random.Range(minPitch, maxPitch);
				source.Play();
			}
		}

		private AudioClip[] GetFootstepSounds()
		{
			if (groundHit.collider != null && groundHit.collider.tag == "Floor")
			{
				return FloorFootstepSounds;
			}
			return defaultFootstepSounds;
		}
	}
}
