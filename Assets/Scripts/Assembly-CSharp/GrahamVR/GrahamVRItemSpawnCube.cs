using System.IO;
using Photon.Pun;
using TMPro;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRItemSpawnCube : MonoBehaviour
	{
		public string prefabName = "Weapons/Graham AR";

		public float spawnHeight = 0.45f;

		public float cooldown = 1f;

		public bool keepOnlyLatest = true;

		public Vector3 spawnOffsetLocal = Vector3.zero;

		public bool snapToGround;

		private GameObject spawned;

		private float nextSpawn;

		private void Start()
		{
			TextMeshPro label = GetComponentInChildren<TextMeshPro>();
			if (label != null)
			{
				label.text = Path.GetFileName(prefabName).ToUpper();
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			if (other.GetComponentInParent<GrahamVRGrabPhysics>() != null || other.GetComponentInChildren<GrahamVRGrabPhysics>() != null || other.name.ToLower().Contains("hand"))
			{
				Spawn();
			}
		}

		private void OnMouseDown()
		{
			Spawn();
		}

		public void Spawn()
		{
			if (Time.time < nextSpawn)
			{
				return;
			}
			nextSpawn = Time.time + cooldown;
			if (keepOnlyLatest && spawned != null)
			{
				PhotonView spawnedView = spawned.GetComponent<PhotonView>();
				if (spawnedView != null && PhotonNetwork.InRoom)
				{
					if (spawnedView.IsMine)
					{
						PhotonNetwork.Destroy(spawned);
					}
				}
				else
				{
					Object.Destroy(spawned);
				}
				spawned = null;
			}
			Quaternion rotation = Quaternion.Euler(0f, transform.eulerAngles.y, 0f);
			Vector3 position;
			if (spawnOffsetLocal != Vector3.zero)
			{
				position = transform.position + rotation * spawnOffsetLocal;
			}
			else
			{
				position = transform.position + Vector3.up * spawnHeight;
			}
			if (snapToGround)
			{
				RaycastHit[] hits = Physics.RaycastAll(position + Vector3.up * 3f, Vector3.down, 20f, -1, QueryTriggerInteraction.Ignore);
				float closest = float.MaxValue;
				for (int i = 0; i < hits.Length; i++)
				{
					RaycastHit hit = hits[i];
					if (hit.distance < closest && hit.collider.GetComponentInParent<GrahamVRItemSpawnCube>() == null)
					{
						closest = hit.distance;
						position = hit.point + Vector3.up * 0.05f;
					}
				}
			}
			GameObject prefab = Resources.Load<GameObject>(prefabName);
			if (prefab == null && !prefabName.Contains("/"))
			{
				prefab = Resources.Load<GameObject>("Weapons/" + prefabName);
				if (prefab != null)
				{
					prefabName = "Weapons/" + prefabName;
				}
			}
			if (prefab == null)
			{
				UnityEngine.Debug.LogWarning("[SpawnCube] No Resources prefab called \"" + prefabName + "\"");
			}
			else if (PhotonNetwork.InRoom && prefab.GetComponent<PhotonView>() != null)
			{
				spawned = PhotonNetwork.Instantiate(prefabName, position, rotation, 0);
			}
			else
			{
				spawned = Object.Instantiate(prefab, position, rotation);
			}
		}
	}
}
