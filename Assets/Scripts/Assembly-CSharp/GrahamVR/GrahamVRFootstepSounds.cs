using System;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRFootstepSounds : MonoBehaviour
	{
		public AudioSource source;

		public AudioClip[] defaultFootstepSounds;

		public AudioClip[] concreteFootstepSounds;

		public AudioClip[] carpetFootstepSounds;

		public AudioClip[] metalFootstepSounds;

		public AudioClip[] groundFootstepSounds;

		public AudioClip[] woodFootstepSounds;

		public float footstepLength = 1.4f;

		public float maxRaycastDistance = 0.8f;

		public LayerMask surfaceLayerMask = 1;

		public float minPitch = 0.95f;

		public float maxPitch = 1.05f;

		[Header("Tubby VR")]
		public Transform ownBody;

		public Vector2 volumeRange = new Vector2(0.65f, 1f);

		public float runSpeed = 4f;

		public float landingAirTime = 0.35f;

		public float teleportDistance = 2.5f;

		private Transform rigRoot;

		private readonly RaycastHit[] hits = new RaycastHit[8];

		private Vector3 lastPos;

		private float walked;

		private bool grounded;

		private float airSince = -1f;

		private float fallSpeed;

		private RaycastHit ground;

		private AudioClip lastClip;

		private Transform groundBody;

		private Vector3 groundLocal;

		private void Start()
		{
			if (source == null)
			{
				source = GetComponent<AudioSource>();
			}
			rigRoot = ((ownBody != null) ? ownBody : transform.root);
			lastPos = transform.position;
		}

		private void Update()
		{
			Vector3 position = transform.position;
			Vector3 delta = position - lastPos;
			lastPos = position;
			float deltaTime = Time.deltaTime;
			if (delta.magnitude > teleportDistance)
			{
				walked = 0f;
				airSince = -1f;
				groundBody = null;
				return;
			}
			bool wasGrounded = grounded;
			float dt = Mathf.Max(deltaTime, 0.0001f);
			grounded = FindGround(position, out ground);
			if (grounded)
			{
				if (!wasGrounded && airSince >= 0f && Time.time - airSince > landingAirTime)
				{
					Step(Mathf.Lerp(0.5f, 1f, fallSpeed / 6f));
					walked = 0f;
				}
				airSince = -1f;
				Rigidbody attachedRigidbody = ground.collider.attachedRigidbody;
				Transform body = ((attachedRigidbody != null) ? attachedRigidbody.transform : null);
				if (body != null)
				{
					Vector3 local = body.InverseTransformPoint(position);
					delta = ((body == groundBody) ? body.TransformVector(local - groundLocal) : Vector3.zero);
					groundLocal = local;
				}
				groundBody = body;
				float horizontal = new Vector2(delta.x, delta.z).magnitude;
				walked += horizontal;
				if (walked >= footstepLength)
				{
					walked = 0f;
					Step(Mathf.Clamp01(horizontal / dt / Mathf.Max(runSpeed, 0.1f)));
				}
			}
			else
			{
				if (wasGrounded || airSince < 0f)
				{
					airSince = Time.time;
				}
				groundBody = null;
				fallSpeed = Mathf.Max((0f - delta.y) / dt, 0f);
			}
		}

		private bool FindGround(Vector3 from, out RaycastHit best)
		{
			best = default(RaycastHit);
			int count = Physics.RaycastNonAlloc(from + Vector3.up * 0.05f, Vector3.down, hits, maxRaycastDistance + 0.05f, surfaceLayerMask, QueryTriggerInteraction.Ignore);
			float closest = float.MaxValue;
			for (int i = 0; i < count; i++)
			{
				Collider collider = hits[i].collider;
				if (!(collider == null) && !collider.transform.IsChildOf(rigRoot) && hits[i].distance < closest)
				{
					closest = hits[i].distance;
					best = hits[i];
				}
			}
			return closest < float.MaxValue;
		}

		private AudioClip[] ClipsFor(Collider col)
		{
			string tag = col.tag;
			if (tag == "Untagged" && col.attachedRigidbody != null)
			{
				tag = col.attachedRigidbody.tag;
			}
			AudioClip[] clips = ((tag == "Concrete") ? concreteFootstepSounds : ((tag == "Carpet") ? carpetFootstepSounds : ((tag == "Metal") ? metalFootstepSounds : ((tag == "Ground" || tag == "Snow") ? groundFootstepSounds : ((tag == "Wood") ? woodFootstepSounds : defaultFootstepSounds)))));
			if (clips == null || clips.Length == 0)
			{
				return defaultFootstepSounds;
			}
			return clips;
		}

		private void Step(float strength01)
		{
			if (source == null || ground.collider == null)
			{
				return;
			}
			AudioClip[] clips = ClipsFor(ground.collider);
			if (clips == null || clips.Length == 0)
			{
				return;
			}
			AudioClip clip = clips[UnityEngine.Random.Range(0, clips.Length)];
			if (clip == lastClip && clips.Length >= 2)
			{
				int index = Array.IndexOf(clips, clip);
				clip = clips[(index + UnityEngine.Random.Range(0, clips.Length - 1) + 1) % clips.Length];
			}
			lastClip = clip;
			if (!(clip == null))
			{
				source.pitch = Mathf.Clamp(UnityEngine.Random.Range(Mathf.Min(minPitch, maxPitch), Mathf.Max(minPitch, maxPitch)), 0.8f, 1.2f);
				float volume = Mathf.Lerp(volumeRange.x, volumeRange.y, strength01);
				source.PlayOneShot(clip, volume);
				GrahamVRNetworkSounds.Send(GrahamVRNetworkSounds.Kind.Feet, clip, volume * source.volume, source.pitch);
			}
		}

		private void OnDrawGizmosSelected()
		{
			Gizmos.color = (grounded ? Color.green : Color.red);
			Gizmos.DrawLine(transform.position, transform.position + Vector3.down * maxRaycastDistance);
		}
	}
}
