using System;
using System.Collections;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Scrap
{
	public class GrahamVRToyForklift : MonoBehaviourPun
	{
		public string vehiclePrefab = "Vehicles/Forklift";

		public Vector3 vehicleSize = new Vector3(1.4f, 2.4f, 3.9f);

		public float settleTime = 0.4f;

		public AudioSource audioSource;

		public AudioClip popClip;

		public AudioClip blockedClip;

		private GrahamVRNetGrabbable grab;

		private Rigidbody body;

		private Collider[] own;

		private bool armed;

		private bool done;

		private float restSince = -1f;

		private float shake;

		private Transform model;

		private Quaternion baseRot = Quaternion.identity;

		private void Awake()
		{
			grab = GetComponent<GrahamVRNetGrabbable>();
			body = GetComponent<Rigidbody>();
			own = GetComponentsInChildren<Collider>();
			model = transform.childCount > 0 ? transform.GetChild(0) : null;
			grab.Released += delegate
			{
				armed = true;
				restSince = -1f;
			};
		}

		private void Update()
		{
			if (model)
			{
				shake = Mathf.MoveTowards(shake, 0f, Time.deltaTime * 2f);
				model.localRotation = baseRot * Quaternion.Euler(0f, shake * (Mathf.Sin(Time.time * 50f) * 12f), 0f);
			}
			if (done || !armed || grab.HeldByMe || !grab.InControl)
			{
				return;
			}
			if (body.linearVelocity.sqrMagnitude < 0.06f && Grounded(out RaycastHit ground))
			{
				if (restSince < 0f)
				{
					restSince = Time.time;
				}
				if (Time.time - restSince > settleTime)
				{
					Deploy(ground);
				}
			}
			else
			{
				restSince = -1f;
			}
		}

		private void Start()
		{
			if (model)
			{
				baseRot = model.localRotation;
			}
		}

		private bool Grounded(out RaycastHit ground)
		{
			ground = default(RaycastHit);
			RaycastHit[] hits = Physics.RaycastAll(transform.position + Vector3.up * 0.2f, Vector3.down, 0.6f, -1, QueryTriggerInteraction.Ignore);
			float best = float.MaxValue;
			foreach (RaycastHit hit in hits)
			{
				if (Array.IndexOf(own, hit.collider) < 0 && hit.normal.y >= 0.7f && hit.distance < best)
				{
					best = hit.distance;
					ground = hit;
				}
			}
			return best < float.MaxValue;
		}

		private void Deploy(RaycastHit ground)
		{
			Vector3 forward = Vector3.ProjectOnPlane(transform.forward, Vector3.up);
			if (forward.sqrMagnitude < 0.01f)
			{
				forward = Vector3.ProjectOnPlane(transform.up, Vector3.up);
			}
			if (forward.sqrMagnitude < 0.01f)
			{
				forward = Vector3.forward;
			}
			Quaternion rotation = Quaternion.LookRotation(forward.normalized, Vector3.up);
			Vector3 position = ground.point + Vector3.up * 0.05f;
			Vector3 center = position + Vector3.up * (0.5f * vehicleSize.y + 0.2f);
			Collider[] overlaps = Physics.OverlapBox(center, vehicleSize * 0.45f, rotation, -1, QueryTriggerInteraction.Ignore);
			foreach (Collider overlap in overlaps)
			{
				if (Array.IndexOf(own, overlap) < 0)
				{
					armed = false;
					shake = 1f;
					if (audioSource && blockedClip)
					{
						audioSource.PlayOneShot(blockedClip);
					}
					return;
				}
			}
			done = true;
			GameObject prefab = Resources.Load<GameObject>(vehiclePrefab);
			if (!prefab)
			{
				UnityEngine.Debug.LogWarning("[Toy Forklift] No Resources prefab " + vehiclePrefab);
				return;
			}
			if (!grab.Networked)
			{
				UnityEngine.Object.Instantiate(prefab, position, rotation);
				RPC_Pop();
				UnityEngine.Object.Destroy(gameObject);
				return;
			}
			PhotonNetwork.Instantiate(vehiclePrefab, position, rotation, 0);
			base.photonView.RPC("RPC_Pop", RpcTarget.All, Array.Empty<object>());
			StartCoroutine(DestroySoon());
		}

		[PunRPC]
		private void RPC_Pop()
		{
			if (popClip)
			{
				AudioSource.PlayClipAtPoint(popClip, transform.position);
			}
			Renderer[] renderers = GetComponentsInChildren<Renderer>();
			for (int i = 0; i < renderers.Length; i++)
			{
				renderers[i].enabled = false;
			}
			Collider[] colliders = GetComponentsInChildren<Collider>();
			for (int i = 0; i < colliders.Length; i++)
			{
				colliders[i].enabled = false;
			}
		}

		private IEnumerator DestroySoon()
		{
			yield return new WaitForSeconds(0.4f);
			if (this && base.photonView.IsMine)
			{
				PhotonNetwork.Destroy(gameObject);
			}
		}
	}
}
