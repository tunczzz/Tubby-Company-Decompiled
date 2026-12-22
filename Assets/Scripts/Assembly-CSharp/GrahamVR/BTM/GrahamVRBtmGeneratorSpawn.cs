using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmGeneratorSpawn : MonoBehaviour
	{
		public string mapId = "facility";

		public static readonly List<GrahamVRBtmGeneratorSpawn> All = new List<GrahamVRBtmGeneratorSpawn>();

		private void OnEnable()
		{
			if (!All.Contains(this))
			{
				All.Add(this);
			}
		}

		private void OnDisable()
		{
			All.Remove(this);
		}

		private void OnDrawGizmos()
		{
			Gizmos.matrix = base.transform.localToWorldMatrix;
			Gizmos.color = new Color(1f, 0.85f, 0.1f, 0.35f);
			Gizmos.DrawCube(new Vector3(0f, 0.6f, 0f), new Vector3(1.2f, 1.2f, 1.1f));
			Gizmos.color = new Color(1f, 0.85f, 0.1f, 1f);
			Gizmos.DrawWireCube(new Vector3(0f, 0.6f, 0f), new Vector3(1.2f, 1.2f, 1.1f));
		}
	}
}
