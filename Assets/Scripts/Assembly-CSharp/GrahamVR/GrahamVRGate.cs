using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR
{
	[RequireComponent(typeof(Rigidbody))]
	public class GrahamVRGate : MonoBehaviour
	{
		[Range(0f, 1f)]
		public float Target;

		public float openHeight = 2f;

		public float speed = 1.2f;

		public float smoothing = 6f;

		public bool startOpen;

		[Header("Audio")]
		public AudioClip openClip;

		public AudioClip closeClip;

		public AudioClip moveLoop;

		public AudioClip slamShut;

		public AudioClip hitTop;

		[Range(0f, 1f)]
		public float volume = 0.9f;

		[HideInInspector]
		public AudioSource moveSound;

		private Rigidbody body;

		private Vector3 closedPos;

		private float height;

		private float velocity;

		private AudioSource loopSource;

		private AudioSource oneShots;

		private AudioSource doorSource;

		private bool wasMoving;

		private int playingDir;

		private float stillTime;

		private NavMeshObstacle[] blockers;

		private const float WalkUnder = 2.5f;

		private void Awake()
		{
			body = GetComponent<Rigidbody>();
			body.isKinematic = true;
			body.interpolation = RigidbodyInterpolation.Interpolate;
			closedPos = body.position;
			if (startOpen)
			{
				Target = 1f;
				closedPos = body.position - Vector3.up * openHeight;
				height = openHeight;
			}
			BuildMeshColliders();
			blockers = GetComponentsInChildren<NavMeshObstacle>(true);
			BlockMonsters();
			oneShots = MakeSource(false);
			doorSource = MakeSource(false);
			loopSource = ((moveSound != null) ? moveSound : MakeSource(true));
			if (moveLoop != null)
			{
				loopSource.clip = moveLoop;
			}
			loopSource.loop = true;
		}

		private void BuildMeshColliders()
		{
			Renderer[] renderers = GetComponentsInChildren<Renderer>(true);
			int built = 0;
			foreach (Renderer renderer in renderers)
			{
				if (renderer is ParticleSystemRenderer || renderer is LineRenderer)
				{
					continue;
				}
				Mesh mesh = null;
				if (renderer is SkinnedMeshRenderer skinnedMeshRenderer)
				{
					mesh = skinnedMeshRenderer.sharedMesh;
				}
				else if (renderer is MeshRenderer)
				{
					MeshFilter meshFilter = renderer.GetComponent<MeshFilter>();
					if (meshFilter != null)
					{
						mesh = meshFilter.sharedMesh;
					}
				}
				if (mesh == null || mesh.vertexCount == 0)
				{
					continue;
				}
				Transform oldCollider = renderer.transform.Find("Collider");
				if (oldCollider != null)
				{
					Object.Destroy(oldCollider.gameObject);
				}
				if (mesh.isReadable)
				{
					MeshCollider meshCollider = renderer.GetComponent<MeshCollider>();
					if (meshCollider == null)
					{
						meshCollider = renderer.gameObject.AddComponent<MeshCollider>();
					}
					meshCollider.sharedMesh = mesh;
					meshCollider.convex = false;
				}
				else
				{
					BoxCollider boxCollider = renderer.GetComponent<BoxCollider>();
					if (boxCollider == null)
					{
						boxCollider = renderer.gameObject.AddComponent<BoxCollider>();
					}
					boxCollider.center = mesh.bounds.center;
					boxCollider.size = mesh.bounds.size;
				}
				built++;
			}
			if (built < 1)
			{
				return;
			}
			BoxCollider[] boxColliders = GetComponents<BoxCollider>();
			for (int i = 0; i < boxColliders.Length; i++)
			{
				boxColliders[i].enabled = false;
			}
			if (GetComponent<Renderer>() == null)
			{
				MeshCollider[] meshColliders = GetComponents<MeshCollider>();
				for (int j = 0; j < meshColliders.Length; j++)
				{
					meshColliders[j].enabled = false;
				}
			}
		}

		private void BlockMonsters()
		{
			if (blockers == null)
			{
				return;
			}
			float limit = Mathf.Min(openHeight - 0.25f, 2.5f);
			NavMeshObstacle[] array = blockers;
			foreach (NavMeshObstacle obstacle in array)
			{
				if (!(obstacle == null))
				{
					if (!obstacle.carving)
					{
						obstacle.carving = true;
					}
					bool block = height < limit;
					if (obstacle.enabled != block)
					{
						obstacle.enabled = block;
					}
				}
			}
		}

		private AudioSource MakeSource(bool loop)
		{
			AudioSource audioSource = gameObject.AddComponent<AudioSource>();
			audioSource.playOnAwake = false;
			audioSource.loop = loop;
			audioSource.spatialBlend = 1f;
			audioSource.rolloffMode = AudioRolloffMode.Linear;
			audioSource.minDistance = 2f;
			audioSource.maxDistance = 30f;
			return audioSource;
		}

		private void FixedUpdate()
		{
			float desired = Mathf.Clamp((openHeight * Mathf.Clamp01(Target) - height) * smoothing, 0f - speed, speed);
			float previousVelocity = velocity;
			velocity = Mathf.MoveTowards(velocity, desired, speed * 4f * Time.fixedDeltaTime);
			float newHeight = Mathf.Clamp(height + Time.fixedDeltaTime * velocity, 0f, openHeight);
			if (newHeight <= 0f && height > 0f && previousVelocity < -0.15f && slamShut != null)
			{
				oneShots.PlayOneShot(slamShut, volume * Mathf.Clamp01(0.3f - previousVelocity / speed));
			}
			if (newHeight >= openHeight && height < openHeight && previousVelocity > 0.15f && hitTop != null)
			{
				oneShots.PlayOneShot(hitTop, volume * 0.7f * Mathf.Clamp01(previousVelocity / speed + 0.3f));
			}
			if (newHeight <= 0f || newHeight >= openHeight)
			{
				velocity = 0f;
			}
			height = newHeight;
			body.MovePosition(closedPos + Vector3.up * height);
			BlockMonsters();
			int dir = ((velocity > 0.08f) ? 1 : ((velocity < -0.08f) ? (-1) : 0));
			if (dir != 0)
			{
				if (dir != playingDir)
				{
					AudioClip clip = ((dir > 0) ? openClip : closeClip);
					if (clip != null)
					{
						doorSource.Stop();
						doorSource.clip = clip;
						doorSource.volume = volume;
						doorSource.time = 0f;
						doorSource.Play();
						playingDir = dir;
					}
					stillTime = 0f;
				}
			}
			else if (playingDir != 0)
			{
				stillTime += Time.fixedDeltaTime;
				if (height > 0.001f && height < openHeight - 0.001f && stillTime > 0.15f)
				{
					doorSource.volume = Mathf.MoveTowards(doorSource.volume, 0f, Time.fixedDeltaTime * 2.5f);
				}
				if (!doorSource.isPlaying || doorSource.volume <= 0.001f)
				{
					doorSource.Stop();
					playingDir = 0;
				}
			}
			if (loopSource != null && loopSource.clip != null)
			{
				float speed01 = Mathf.Abs(velocity) / Mathf.Max(speed, 0.01f);
				loopSource.volume = Mathf.MoveTowards(loopSource.volume, speed01 * volume * 0.7f, Time.fixedDeltaTime * 3f);
				loopSource.pitch = 0.85f + speed01 * 0.2f;
				bool moving = loopSource.volume > 0.01f;
				if (moving && !wasMoving)
				{
					loopSource.Play();
				}
				else if (!moving && wasMoving)
				{
					loopSource.Stop();
				}
				wasMoving = moving;
			}
		}
	}
}
