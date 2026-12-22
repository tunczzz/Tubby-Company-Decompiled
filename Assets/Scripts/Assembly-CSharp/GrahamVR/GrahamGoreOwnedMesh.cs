using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreOwnedMesh : MonoBehaviour
	{
		public Mesh mesh;

		private void OnDestroy()
		{
			if (mesh != null)
			{
				Object.Destroy(mesh);
			}
		}
	}
}
