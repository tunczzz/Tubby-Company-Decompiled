using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreDebris : MonoBehaviour
	{
		public float life = 60f;

		[NonSerialized]
		public readonly List<Mesh> owned = new List<Mesh>();

		private float born;

		private float nextSplat;

		private float sinkStart = -1f;

		private void Start()
		{
			born = Time.time;
		}

		private void Update()
		{
			if (!(Time.time - born > life))
			{
				return;
			}
			if (sinkStart < 0f)
			{
				sinkStart = Time.time;
				Joint[] componentsInChildren = GetComponentsInChildren<Joint>();
				for (int i = 0; i < componentsInChildren.Length; i++)
				{
					UnityEngine.Object.Destroy(componentsInChildren[i]);
				}
				Rigidbody[] componentsInChildren2 = GetComponentsInChildren<Rigidbody>();
				foreach (Rigidbody obj in componentsInChildren2)
				{
					obj.isKinematic = true;
					obj.detectCollisions = false;
				}
				Collider[] componentsInChildren3 = GetComponentsInChildren<Collider>();
				for (int i = 0; i < componentsInChildren3.Length; i++)
				{
					componentsInChildren3[i].enabled = false;
				}
				GrahamVRGrabData[] componentsInChildren4 = GetComponentsInChildren<GrahamVRGrabData>();
				for (int i = 0; i < componentsInChildren4.Length; i++)
				{
					componentsInChildren4[i].canGrab = false;
				}
			}
			Transform obj2 = base.transform;
			obj2.position += Vector3.down * (Time.deltaTime * 0.32f);
			if (Time.time - sinkStart >= 2.5f)
			{
				UnityEngine.Object.Destroy(base.gameObject);
			}
		}

		private void OnDestroy()
		{
			foreach (Mesh item in owned)
			{
				if (item != null)
				{
					UnityEngine.Object.Destroy(item);
				}
			}
		}

		private void OnCollisionEnter(Collision c)
		{
			if (Time.time < nextSplat || c.relativeVelocity.magnitude < 1.4f)
			{
				return;
			}
			nextSplat = Time.time + 0.25f;
			if (GrahamVRGoreFX.A == null)
			{
				return;
			}
			GrahamVRGoreFX.Sound(GrahamVRGoreFX.A.splat, base.transform.position, 0.45f);
			if ((c.rigidbody == null || c.rigidbody.isKinematic) && c.contactCount >= 1)
			{
				GrahamVRGoreFX.Decal(c.GetContact(0).point, c.GetContact(0).normal, UnityEngine.Random.Range(0.04f, 0.1f), false, c.relativeVelocity);
			}
		}
	}
}
