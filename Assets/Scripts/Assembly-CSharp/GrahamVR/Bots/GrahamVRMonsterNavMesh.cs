using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR.Bots
{
	[ExecuteAlways]
	[DefaultExecutionOrder(-10000)]
	public class GrahamVRMonsterNavMesh : MonoBehaviour
	{
		public NavMeshData navMesh;

		private NavMeshDataInstance instance;

		private void OnEnable()
		{
			if (navMesh == null)
			{
				Debug.LogWarning("[MonsterNavMesh] No NavMesh asset set - the monsters won't move.", this);
			}
			else if (!instance.valid)
			{
				instance = NavMesh.AddNavMeshData(navMesh, base.transform.position, base.transform.rotation);
			}
		}

		private void OnDisable()
		{
			if (instance.valid)
			{
				instance.Remove();
			}
		}
	}
}
