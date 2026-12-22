using System.Collections.Generic;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRPlayerPool : MonoBehaviourPunCallbacks, IPunPrefabPool
	{
		public string[] PrefabIds = new string[1] { "GrahamNetworking/NetworkTubby" };

		public int PreloadCount = 4;

		private readonly Dictionary<string, Queue<GameObject>> pool = new Dictionary<string, Queue<GameObject>>();

		private readonly Dictionary<string, GameObject> prefabCache = new Dictionary<string, GameObject>();

		private bool preloaded;

		public static GrahamVRPlayerPool Instance { get; private set; }

		private void Awake()
		{
			if (Instance != null && Instance != this)
			{
				Destroy(gameObject);
				return;
			}
			Instance = this;
			PhotonNetwork.PrefabPool = this;
		}

		public override void OnJoinedRoom()
		{
			if (preloaded)
			{
				return;
			}
			preloaded = true;
			for (int i = 0; i < PrefabIds.Length; i++)
			{
				string id = PrefabIds[i];
				Queue<GameObject> queue = QueueFor(id);
				for (int count = queue.Count; count < PreloadCount; count++)
				{
					GameObject go = Create(id, Vector3.zero, Quaternion.identity);
					if (go == null)
					{
						break;
					}
					queue.Enqueue(go);
				}
			}
		}

		public GameObject Instantiate(string prefabId, Vector3 position, Quaternion rotation)
		{
			if (!IsPooled(prefabId))
			{
				return Create(prefabId, position, rotation);
			}
			Queue<GameObject> queue = QueueFor(prefabId);
			while (queue.Count > 0)
			{
				GameObject go = queue.Dequeue();
				if (!(go == null))
				{
					go.transform.SetPositionAndRotation(position, rotation);
					return go;
				}
			}
			return Create(prefabId, position, rotation);
		}

		public void Destroy(GameObject obj)
		{
			if (obj == null)
			{
				return;
			}
			obj.SetActive(false);
			GrahamVRPooledObject pooled = obj.GetComponent<GrahamVRPooledObject>();
			if (pooled == null || !IsPooled(pooled.PrefabId))
			{
				UnityEngine.Object.Destroy(obj);
				return;
			}
			obj.transform.SetParent(transform, false);
			QueueFor(pooled.PrefabId).Enqueue(obj);
		}

		private bool IsPooled(string id)
		{
			if (PrefabIds == null)
			{
				return false;
			}
			return System.Array.IndexOf(PrefabIds, id) >= 0;
		}

		private Queue<GameObject> QueueFor(string id)
		{
			if (pool.TryGetValue(id, out Queue<GameObject> queue))
			{
				return queue;
			}
			queue = new Queue<GameObject>();
			pool[id] = queue;
			return queue;
		}

		private GameObject Create(string prefabId, Vector3 position, Quaternion rotation)
		{
			if (!prefabCache.TryGetValue(prefabId, out GameObject prefab))
			{
				prefab = Resources.Load<GameObject>(prefabId);
				if (prefab == null)
				{
					Debug.LogError("[Graham Networking] Can't find Resources/" + prefabId);
					return null;
				}
				prefabCache[prefabId] = prefab;
			}
			bool wasActive = prefab.activeSelf;
			if (wasActive)
			{
				prefab.SetActive(false);
			}
			GameObject go = (!IsPooled(prefabId)) ? UnityEngine.Object.Instantiate(prefab, position, rotation) : UnityEngine.Object.Instantiate(prefab, position, rotation, transform);
			if (wasActive)
			{
				prefab.SetActive(true);
			}
			go.name = prefab.name;
			GrahamVRPooledObject pooled = go.GetComponent<GrahamVRPooledObject>();
			if (pooled == null)
			{
				pooled = go.AddComponent<GrahamVRPooledObject>();
			}
			pooled.PrefabId = prefabId;
			return go;
		}
	}
}
