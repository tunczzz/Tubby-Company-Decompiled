using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmCorpseSink : MonoBehaviour
	{
		public float lifetime = 30f;

		public float sinkSeconds = 2.5f;

		public float sinkDepth = 0.8f;

		private float born = -1f;

		private float sinkStart = -1f;

		private Transform[] roots;

		public static GrahamVRBtmCorpseSink Sink(GameObject go, float after)
		{
			if (!go)
			{
				return null;
			}
			GrahamVRBtmCorpseSink sink = go.GetComponent<GrahamVRBtmCorpseSink>();
			if (sink)
			{
				if (sink.sinkStart < 0f)
				{
					sink.lifetime = Mathf.Min(sink.lifetime, ((sink.born >= 0f) ? (Time.time - sink.born) : 0f) + after);
				}
				return sink;
			}
			sink = go.AddComponent<GrahamVRBtmCorpseSink>();
			sink.lifetime = after;
			return sink;
		}

		private void Start()
		{
			if (born < 0f)
			{
				born = Time.time;
			}
		}

		private void Update()
		{
			if (born < 0f)
			{
				born = Time.time;
			}
			if (sinkStart < 0f)
			{
				if (Time.time - born < lifetime)
				{
					return;
				}
				sinkStart = Time.time;
				GrahamVRGoreRagdoll ragdoll = GetComponent<GrahamVRGoreRagdoll>();
				Transform debris = ragdoll ? ragdoll.DebrisRoot : null;
				roots = (debris && !transform.IsChildOf(debris)) ? new Transform[2] { transform, debris } : new Transform[1] { transform };
				if (ragdoll)
				{
					ragdoll.enabled = false;
				}
				foreach (Transform root in roots)
				{
					if (!root)
					{
						continue;
					}
					foreach (Joint joint in root.GetComponentsInChildren<Joint>())
					{
						if (joint.connectedBody && !joint.connectedBody.transform.IsChildOf(root))
						{
							Object.Destroy(joint);
						}
					}
					foreach (Rigidbody body in root.GetComponentsInChildren<Rigidbody>())
					{
						body.isKinematic = true;
						body.detectCollisions = false;
					}
					foreach (Collider collider in root.GetComponentsInChildren<Collider>())
					{
						collider.enabled = false;
					}
					foreach (GrahamVRGrabData grab in root.GetComponentsInChildren<GrahamVRGrabData>())
					{
						grab.canGrab = false;
					}
				}
				foreach (GrahamVRBtmGoreBody goreBody in Object.FindObjectsByType<GrahamVRBtmGoreBody>(FindObjectsSortMode.None))
				{
					goreBody.DropAllIn(roots);
				}
			}
			float step = sinkDepth / sinkSeconds * Time.deltaTime;
			foreach (Transform root2 in roots)
			{
				if (root2)
				{
					root2.position = root2.position + Vector3.down * step;
				}
			}
			if (Time.time - sinkStart < sinkSeconds)
			{
				return;
			}
			Object.Destroy(gameObject);
			foreach (Transform root3 in roots)
			{
				if (root3 && root3 != transform && !root3.IsChildOf(transform))
				{
					Object.Destroy(root3.gameObject);
				}
			}
		}
	}
}
