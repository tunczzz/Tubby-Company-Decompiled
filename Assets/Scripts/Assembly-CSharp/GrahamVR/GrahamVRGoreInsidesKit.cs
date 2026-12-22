using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRGoreInsidesKit : ScriptableObject
	{
		public Mesh[] meshes = new Mesh[0];

		public Material flesh;

		public Material wall;

		public Matrix4x4 axis = Matrix4x4.identity;

		public Mesh Get(string name)
		{
			Mesh[] array = meshes;
			foreach (Mesh mesh in array)
			{
				if (mesh != null && mesh.name == name)
				{
					return mesh;
				}
			}
			return null;
		}
	}
}
