using System.Collections.Generic;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRFallRespawn : MonoBehaviour
	{
		public float BelowLevel = 25f;

		private GrahamVRContinuousMovementPhysics move;

		private Rigidbody body;

		private Vector3 spawnPos;

		private Quaternion spawnRot;

		private float killY;

		private bool ready;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
			if (!(Object.FindAnyObjectByType<GrahamVRFallRespawn>() != null))
			{
				new GameObject("[Graham Fall Respawn]").AddComponent<GrahamVRFallRespawn>();
			}
		}

		private void Start()
		{
			Invoke("Setup", 0.5f);
		}

		private void Setup()
		{
			GrahamVRContinuousMovementPhysics[] movers = Object.FindObjectsByType<GrahamVRContinuousMovementPhysics>(FindObjectsSortMode.None);
			for (int i = 0; i < movers.Length; i++)
			{
				GrahamVRContinuousMovementPhysics candidate = movers[i];
				if (candidate.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
				{
					move = candidate;
					break;
				}
			}
			if (move == null)
			{
				Object.Destroy(gameObject);
				return;
			}
			body = (move.rb != null) ? move.rb : move.GetComponent<Rigidbody>();
			if (body == null)
			{
				Object.Destroy(gameObject);
				return;
			}
			spawnPos = body.position;
			spawnRot = body.rotation;
			float lowest = float.MaxValue;
			Collider[] colliders = Object.FindObjectsByType<Collider>(FindObjectsSortMode.None);
			for (int j = 0; j < colliders.Length; j++)
			{
				Collider c = colliders[j];
				if (!c.isTrigger && c.enabled && !(c.attachedRigidbody != null) && c.bounds.size.sqrMagnitude <= 1E+08f)
				{
					lowest = Mathf.Min(lowest, c.bounds.min.y);
				}
			}
			ready = true;
			float floor = (lowest != float.MaxValue) ? lowest : (spawnPos.y - 10f);
			floor = Mathf.Min(floor, spawnPos.y - 2f);
			killY = floor - BelowLevel;
		}

		private void FixedUpdate()
		{
			if (ready && !(body == null) && body.position.y < killY)
			{
				Respawn();
			}
		}

		private void Respawn()
		{
			Vector3 delta = spawnPos - body.position;
			Transform root = body.transform;
			Transform cam = (Camera.main != null) ? Camera.main.transform : null;
			while (root.parent != null && cam != null && !cam.IsChildOf(root))
			{
				root = root.parent;
			}
			HashSet<Rigidbody> bodies = new HashSet<Rigidbody>(root.GetComponentsInChildren<Rigidbody>(true));
			GrahamVRGrabPhysics[] grabbables = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
			for (int i = 0; i < grabbables.Length; i++)
			{
				GrahamVRGrabPhysics grab = grabbables[i];
				if (!(grab.GetComponentInParent<GrahamVRNetworkPlayer>() != null))
				{
					Rigidbody grabBody = grab.GetComponent<Rigidbody>();
					if (grabBody != null)
					{
						bodies.Add(grabBody);
					}
				}
			}
			root.position += delta;
			foreach (Rigidbody rb in bodies)
			{
				if (!(rb == null))
				{
					if (!rb.transform.IsChildOf(root))
					{
						rb.transform.position += delta;
					}
					rb.position = rb.transform.position;
					if (!rb.isKinematic)
					{
						rb.linearVelocity = Vector3.zero;
						rb.angularVelocity = Vector3.zero;
					}
				}
			}
			body.rotation = spawnRot;
			Physics.SyncTransforms();
			UnityEngine.Debug.Log("[Tubby] Fell off the map: back to the spawn.");
		}
	}
}
