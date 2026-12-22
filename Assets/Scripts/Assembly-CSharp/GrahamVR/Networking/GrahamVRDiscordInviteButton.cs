using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRDiscordInviteButton : MonoBehaviour
	{
		public string inviteUrl = "https://discord.gg/stellasstuff";

		public float cooldown = 3f;

		private float nextPressTime;

		private void Awake()
		{
			Collider[] components = GetComponents<Collider>();
			for (int i = 0; i < components.Length; i++)
			{
				components[i].isTrigger = true;
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			TryPress(other);
		}

		private void OnCollisionEnter(Collision collision)
		{
			TryPress(collision.collider);
		}

		private void TryPress(Collider other)
		{
			if ((bool)other && other.CompareTag("HandTag") && Time.time >= nextPressTime)
			{
				Press();
			}
		}

		public void Press()
		{
			nextPressTime = Time.time + cooldown;
			GrahamVRUISound.Play(base.transform.position);
			Application.OpenURL(inviteUrl);
		}
	}
}
