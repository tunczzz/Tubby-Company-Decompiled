using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Bots
{
	public class GrahamVRMonsterSoak : MonoBehaviour
	{
		private class Wound
		{
			public Transform at;

			public float radius;

			public float born;

			public float scale0;
		}

		private const int Max = 16;

		private static readonly int SoakP = Shader.PropertyToID("_SoakP");

		private static Material mat;

		private readonly List<Wound> wounds = new List<Wound>();

		private readonly List<SkinnedMeshRenderer> sources = new List<SkinnedMeshRenderer>();

		private readonly List<SkinnedMeshRenderer> covers = new List<SkinnedMeshRenderer>();

		private readonly Vector4[] data = new Vector4[16];

		private MaterialPropertyBlock block;

		public static Material Mat
		{
			get
			{
				if (mat == null)
				{
					mat = Resources.Load<Material>("Gore/MonsterBloodSoak");
				}
				return mat;
			}
		}

		public void Cover(SkinnedMeshRenderer src)
		{
			if (src == null || Mat == null || sources.Contains(src))
			{
				return;
			}
			GameObject go = new GameObject("Blood Soak");
			go.layer = src.gameObject.layer;
			go.transform.SetParent(src.transform, false);
			SkinnedMeshRenderer cover = go.AddComponent<SkinnedMeshRenderer>();
			cover.sharedMesh = src.sharedMesh;
			cover.bones = src.bones;
			cover.rootBone = src.rootBone;
			cover.localBounds = src.localBounds;
			cover.updateWhenOffscreen = true;
			cover.quality = src.quality;
			Material[] materials = new Material[Mathf.Max(1, src.sharedMesh.subMeshCount)];
			for (int i = 0; i < materials.Length; i++)
			{
				materials[i] = Mat;
			}
			cover.sharedMaterials = materials;
			cover.shadowCastingMode = ShadowCastingMode.Off;
			cover.receiveShadows = false;
			cover.enabled = false;
			sources.Add(src);
			covers.Add(cover);
		}

		public void Bleed(Transform at, float radius)
		{
			if (!(at == null))
			{
				if (wounds.Count >= 16)
				{
					wounds.RemoveAt(0);
				}
				wounds.Add(new Wound
				{
					at = at,
					radius = radius,
					born = Time.time,
					scale0 = Mathf.Max(at.lossyScale.x, 1E-05f)
				});
			}
		}

		private void LateUpdate()
		{
			for (int i = wounds.Count - 1; i >= 0; i--)
			{
				if (wounds[i].at == null)
				{
					wounds.RemoveAt(i);
				}
			}
			int count = wounds.Count;
			for (int j = 0; j < covers.Count; j++)
			{
				if (!(covers[j] == null))
				{
					bool on = count >= 1 && sources[j] != null && sources[j].enabled && sources[j].gameObject.activeInHierarchy;
					if (on != covers[j].enabled)
					{
						covers[j].enabled = on;
					}
				}
			}
			if (count < 1)
			{
				return;
			}
			for (int k = 0; k < 16; k++)
			{
				if (k < wounds.Count)
				{
					Wound wound = wounds[k];
					float t = Mathf.Clamp01((Time.time - wound.born) / 5f);
					float shrink = Mathf.Clamp01(wound.at.lossyScale.x / wound.scale0);
					Vector3 position = wound.at.position;
					float ease = 3f * t * t - 2f * t * t * t;
					data[k] = new Vector4(position.x, position.y, position.z, (ease + (1f - ease) * 0.3f) * wound.radius * shrink);
				}
				else
				{
					data[k] = Vector4.zero;
				}
			}
			if (block == null)
			{
				block = new MaterialPropertyBlock();
			}
			block.SetVectorArray(SoakP, data);
			foreach (SkinnedMeshRenderer cover in covers)
			{
				if (cover != null && cover.enabled)
				{
					cover.SetPropertyBlock(block);
				}
			}
		}
	}
}
