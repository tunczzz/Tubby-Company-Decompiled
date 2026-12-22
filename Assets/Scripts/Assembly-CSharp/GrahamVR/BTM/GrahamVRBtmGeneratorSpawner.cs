using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmGeneratorSpawner : MonoBehaviour
	{
		public GameObject generatorPrefab;

		public int perMap = 4;

		public float scale = 0.7f;

		private readonly List<GameObject> spawned = new List<GameObject>();

		private double spawnedFor = -1.0;

		private void Update()
		{
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			if (instance == null)
			{
				return;
			}
			BtmRound round = instance.Round;
			if (round.active)
			{
				if (round.startTime != spawnedFor)
				{
					Spawn(round);
				}
			}
			else if (spawnedFor >= 0.0)
			{
				Clear();
			}
		}

		private void Spawn(BtmRound r)
		{
			Clear();
			spawnedFor = r.startTime;
			if (generatorPrefab == null || string.IsNullOrEmpty(r.map))
			{
				return;
			}
			List<GrahamVRBtmGeneratorSpawn> list = new List<GrahamVRBtmGeneratorSpawn>();
			foreach (GrahamVRBtmGeneratorSpawn item in GrahamVRBtmGeneratorSpawn.All)
			{
				if (item != null && item.mapId == r.map)
				{
					list.Add(item);
				}
			}
			list.Sort((GrahamVRBtmGeneratorSpawn a, GrahamVRBtmGeneratorSpawn b) => string.CompareOrdinal(Path(a.transform), Path(b.transform)));
			System.Random random = new System.Random(r.startTime.GetHashCode() ^ r.map.GetHashCode());
			for (int num = list.Count - 1; num > 0; num--)
			{
				int index = random.Next(num + 1);
				GrahamVRBtmGeneratorSpawn value = list[num];
				list[num] = list[index];
				list[index] = value;
			}
			for (int i = 0; i < perMap && i < list.Count; i++)
			{
				Transform transform = list[i].transform;
				GameObject gameObject = Object.Instantiate(generatorPrefab, transform.position, transform.rotation, transform.parent);
				gameObject.transform.localScale = Vector3.one * scale;
				gameObject.name = "Generator " + (i + 1);
				GrahamVRBtmGenerator component = gameObject.GetComponent<GrahamVRBtmGenerator>();
				component.mapId = r.map;
				component.index = i;
				spawned.Add(gameObject);
			}
		}

		private void Clear()
		{
			foreach (GameObject item in spawned)
			{
				if (item != null)
				{
					Object.Destroy(item);
				}
			}
			spawned.Clear();
			spawnedFor = -1.0;
		}

		private static string Path(Transform t)
		{
			if (!(t.parent == null))
			{
				return Path(t.parent) + "/" + t.name;
			}
			return t.name;
		}
	}
}
