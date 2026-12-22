using System.Collections;
using UnityEngine;

namespace GrahamVR.Scrap
{
	[RequireComponent(typeof(Rigidbody))]
	public class GrahamVRScrap : MonoBehaviour
	{
		public enum Kind
		{
			Screw = 0,
			Bolt = 1,
			Gear = 2,
			GoldBar = 3
		}

		public Kind kind;

		public int value = 2;

		public float respawnAfter = 120f;

		private Rigidbody body;

		private GrahamVRGrabData grab;

		private Vector3 startPos;

		private Quaternion startRot;

		private bool startKinematic;

		public bool Consumed { get; private set; }

		public bool TouchedByMe { get; private set; }

		private void Awake()
		{
			body = GetComponent<Rigidbody>();
			grab = GetComponent<GrahamVRGrabData>();
			startPos = transform.position;
			startRot = transform.rotation;
			startKinematic = body.isKinematic;
		}

		private void Update()
		{
			if (Consumed)
			{
				return;
			}
			if (grab && grab.IsHeld)
			{
				TouchedByMe = true;
			}
			if (transform.position.y < -100f)
			{
				ResetToStart();
			}
		}

		public void Recycle(GrahamVRScrapRecycler recycler)
		{
			if (Consumed)
			{
				return;
			}
			bool mine = TouchedByMe;
			Show(false);
			if (mine)
			{
				// RECON: the shipped call leaves the shownValue register unset (the callee never reads it); value is the evident argument.
				GrahamVRScrapWallet.Recycle(kind, value);
			}
			recycler.PlayRecycle(this, mine);
			if (respawnAfter > 0f)
			{
				StartCoroutine(Respawn());
			}
			else
			{
				Object.Destroy(gameObject, 0.2f);
			}
		}

		private IEnumerator Respawn()
		{
			yield return new WaitForSeconds(respawnAfter);
			ResetToStart();
			Show(true);
		}

		private void ResetToStart()
		{
			body.isKinematic = true;
			transform.SetPositionAndRotation(startPos, startRot);
			body.position = startPos;
			body.rotation = startRot;
			body.isKinematic = startKinematic;
			if (!body.isKinematic)
			{
				body.linearVelocity = Vector3.zero;
				body.angularVelocity = Vector3.zero;
			}
		}

		private void Show(bool on)
		{
			TouchedByMe = false;
			Consumed = !on;
			if (grab)
			{
				grab.canGrab = on;
			}
			Collider[] colliders = GetComponentsInChildren<Collider>(true);
			for (int i = 0; i < colliders.Length; i++)
			{
				colliders[i].enabled = on;
			}
			Renderer[] renderers = GetComponentsInChildren<Renderer>(true);
			for (int j = 0; j < renderers.Length; j++)
			{
				renderers[j].enabled = on;
			}
			body.isKinematic = !on || startKinematic;
		}
	}
}
