using UnityEngine;

namespace GrahamVR
{
	[CreateAssetMenu(menuName = "Tubby/Gore Assets", fileName = "GoreAssets")]
	public class GrahamVRGoreAssets : ScriptableObject
	{
		[Header("Materials")]
		public Material bloodParticle;

		public Material bloodMist;

		public Texture2D skinBlood;

		public Material bloodSplat;

		public Material bloodDecal;

		public Material meat;

		public Material poo;

		public Material bone;

		public Material intestine;

		[Header("Sounds")]
		public Mesh[] spineSlices;

		public Material spineMaterial;

		public Mesh[] organs;

		public Material organMaterial;

		public Mesh boneEnd;

		public Mesh[] lods;

		public Material cutCap;

		public Material strand;

		public Shader bloodField;

		public Shader lining;

		public AudioClip[] tear;

		public AudioClip[] bone_;

		public AudioClip[] squelch;

		public AudioClip[] blood;

		public AudioClip[] splat;

		public AudioClip[] guts;

		public AudioClip[] pull;

		public Mesh Lod(Mesh mesh, int level)
		{
			if (lods == null || mesh == null)
			{
				return null;
			}
			Mesh[] array = lods;
			foreach (Mesh mesh2 in array)
			{
				if (mesh2 != null && mesh2.name == "Lod" + level + "_" + mesh.name)
				{
					return mesh2;
				}
			}
			return null;
		}

		public Mesh Organ(string name)
		{
			if (organs == null)
			{
				return null;
			}
			Mesh[] array = organs;
			foreach (Mesh mesh in array)
			{
				if (mesh != null && mesh.name == "Organ_" + name)
				{
					return mesh;
				}
			}
			return null;
		}
	}
}
