using GrahamVR.Company;
using GrahamVR.Quests;
using UnityEngine;

namespace GrahamVR.BTM
{
	[RequireComponent(typeof(BoxCollider))]
	public class GrahamVRBtmEscapeZone : MonoBehaviour
	{
		public string mapId = "facility";

		public GameObject openVisual;

		public AudioClip openSound;

		[Range(0f, 1f)]
		public float volume = 1f;

		private float nextCheck;

		private float nextRequest;

		private AudioSource src;

		public bool IsOpen { get; private set; }

		private void Awake()
		{
			GetComponent<BoxCollider>().isTrigger = true;
			src = base.gameObject.AddComponent<AudioSource>();
			src.playOnAwake = false;
			src.spatialBlend = 0.6f;
			src.minDistance = 3f;
			src.maxDistance = 60f;
			if (openVisual != null)
			{
				openVisual.SetActive(false);
			}
		}

		private void Update()
		{
			if (Time.unscaledTime < nextCheck)
			{
				return;
			}
			nextCheck = Time.unscaledTime + 0.25f;
			bool flag = GrahamVRBtmGenerator.AllDone(mapId);
			if (flag != IsOpen)
			{
				IsOpen = flag;
				if (openVisual != null)
				{
					openVisual.SetActive(flag);
				}
				if (flag && openSound != null)
				{
					src.PlayOneShot(openSound, volume);
				}
			}
		}

		private void OnTriggerStay(Collider other)
		{
			if (!IsOpen || Time.unscaledTime < nextRequest || !GrahamVRLocalPlayer.Body || !GrahamVRLocalPlayer.Root)
			{
				return;
			}
			Transform root = GrahamVRLocalPlayer.Root.root;
			if (other.transform.IsChildOf(root))
			{
				GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
				if (!(instance == null) && instance.Round.active && instance.LocalIsSurvivor && !(instance.Round.map != mapId))
				{
					nextRequest = Time.unscaledTime + 1f;
					instance.RequestEscape();
					GrahamVRQuests.Report("escape");
				}
			}
		}

		private void OnDrawGizmos()
		{
			BoxCollider component = GetComponent<BoxCollider>();
			if (!(component == null))
			{
				Gizmos.matrix = base.transform.localToWorldMatrix;
				Gizmos.color = new Color(0.2f, 1f, 0.4f, 0.25f);
				Gizmos.DrawCube(component.center, component.size);
				Gizmos.color = new Color(0.2f, 1f, 0.4f, 0.9f);
				Gizmos.DrawWireCube(component.center, component.size);
			}
		}
	}
}
