using System.Collections.Generic;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Networking
{
	[DefaultExecutionOrder(-50)]
	public class GrahamVRLODBlendShapes : MonoBehaviour
	{
		public SkinnedMeshRenderer[] sources = new SkinnedMeshRenderer[0];

		public SkinnedMeshRenderer[] targets = new SkinnedMeshRenderer[0];

		public int[] targetSource = new int[0];

		[Range(0.01f, 1f)]
		public float lod0Above = 0.18f;

		[Range(0.005f, 1f)]
		public float lod1Above = 0.06f;

		[Range(0.001f, 1f)]
		public float lod2Above = 0.008f;

		private int[] shapeCounts;

		private LODGroup group;

		private GrahamVRNetworkPlayer player;

		private float lodSize;

		private float nextLod;

		private Renderer[] lowRenderers = new Renderer[0];

		private int lowHidden = -1;

		private void Awake()
		{
			Transform root = ((GetComponentInParent<GrahamVRNetworkPlayer>() != null) ? GetComponentInParent<GrahamVRNetworkPlayer>().transform : base.transform.root);
			List<SkinnedMeshRenderer> lod1 = new List<SkinnedMeshRenderer>();
			List<SkinnedMeshRenderer> lod2 = new List<SkinnedMeshRenderer>();
			SkinnedMeshRenderer tubby = null;
			SkinnedMeshRenderer tubby001 = null;
			SkinnedMeshRenderer[] componentsInChildren = root.GetComponentsInChildren<SkinnedMeshRenderer>(true);
			foreach (SkinnedMeshRenderer skinnedMeshRenderer in componentsInChildren)
			{
				if (skinnedMeshRenderer.name == "Tubby")
				{
					tubby = skinnedMeshRenderer;
				}
				else if (skinnedMeshRenderer.name == "Tubby.001")
				{
					tubby001 = skinnedMeshRenderer;
				}
				else if (skinnedMeshRenderer.name.EndsWith("_LOD1"))
				{
					lod1.Add(skinnedMeshRenderer);
				}
				else if (skinnedMeshRenderer.name.EndsWith("_LOD2"))
				{
					lod2.Add(skinnedMeshRenderer);
				}
			}
			if (tubby == null || tubby001 == null || lod1.Count == 0)
			{
				base.enabled = false;
				return;
			}
			foreach (SkinnedMeshRenderer item in lod1)
			{
				item.gameObject.SetActive(true);
				item.enabled = true;
			}
			foreach (SkinnedMeshRenderer item2 in lod2)
			{
				item2.gameObject.SetActive(true);
				item2.enabled = true;
			}
			LODGroup lodGroup = GetComponent<LODGroup>();
			if (lodGroup == null)
			{
				lodGroup = root.GetComponentInChildren<LODGroup>(true);
			}
			if (lodGroup == null)
			{
				lodGroup = base.gameObject.AddComponent<LODGroup>();
			}
			lodGroup.fadeMode = LODFadeMode.None;
			LOD[] lods = new LOD[3];
			lods[0] = new LOD(lod0Above, new Renderer[2] { tubby, tubby001 });
			lods[1] = new LOD(lod1Above, lod1.ToArray());
			lods[2] = new LOD(lod2Above, lod2.ToArray());
			lodGroup.SetLODs(lods);
			lodGroup.RecalculateBounds();
			LODGroup[] componentsInChildren2 = root.GetComponentsInChildren<LODGroup>(true);
			foreach (LODGroup lODGroup in componentsInChildren2)
			{
				if (lODGroup != lodGroup)
				{
					Object.Destroy(lODGroup);
				}
			}
			group = lodGroup;
			List<Renderer> low = new List<Renderer>();
			low.AddRange(lod1);
			low.AddRange(lod2);
			lowRenderers = low.ToArray();
			lodSize = Mathf.Max(lodGroup.size, 0.5f);
			lodGroup.ForceLOD(0);
			player = root.GetComponent<GrahamVRNetworkPlayer>();
			Material eye = ((tubby001.sharedMaterials.Length >= 2) ? tubby001.sharedMaterials[1] : null);
			if (player != null)
			{
				player.PlayerLOD = lodGroup;
				foreach (SkinnedMeshRenderer item3 in lod1)
				{
					Register(player, item3, eye);
				}
				foreach (SkinnedMeshRenderer item4 in lod2)
				{
					Register(player, item4, eye);
				}
			}
			sources = new SkinnedMeshRenderer[2] { tubby, tubby001 };
			List<SkinnedMeshRenderer> targetList = new List<SkinnedMeshRenderer>();
			List<int> sourceList = new List<int>();
			foreach (SkinnedMeshRenderer item5 in lod1)
			{
				targetList.Add(item5);
				sourceList.Add(item5.name.StartsWith("Tubby.001") ? 1 : 0);
			}
			foreach (SkinnedMeshRenderer item6 in lod2)
			{
				targetList.Add(item6);
				sourceList.Add(item6.name.StartsWith("Tubby.001") ? 1 : 0);
			}
			targets = targetList.ToArray();
			targetSource = sourceList.ToArray();
			shapeCounts = new int[targets.Length];
			for (int k = 0; k < targets.Length; k++)
			{
				SkinnedMeshRenderer target = targets[k];
				SkinnedMeshRenderer source = sources[targetSource[k]];
				shapeCounts[k] = ((target.sharedMesh != null && source.sharedMesh != null) ? Mathf.Min(targets[k].sharedMesh.blendShapeCount, source.sharedMesh.blendShapeCount) : 0);
			}
		}

		private static void Register(GrahamVRNetworkPlayer np, SkinnedMeshRenderer s, Material eye)
		{
			if (np.ColourObjects == null)
			{
				np.ColourObjects = new List<SkinnedMeshRenderer>();
			}
			if (!np.ColourObjects.Contains(s))
			{
				np.ColourObjects.Add(s);
			}
			Material[] sharedMaterials = s.sharedMaterials;
			int i;
			for (i = 0; i < sharedMaterials.Length; i++)
			{
				List<GrahamVRNetworkPlayer.MaterialTarget> list = ((sharedMaterials[i] != null && sharedMaterials[i] == eye) ? np.EyeTargets : np.SkinTargets);
				if (!list.Exists((GrahamVRNetworkPlayer.MaterialTarget x) => x.Renderer == s && x.MaterialIndex == i))
				{
					list.Add(new GrahamVRNetworkPlayer.MaterialTarget
					{
						Renderer = s,
						MaterialIndex = i
					});
				}
			}
		}

		private bool IsLocal()
		{
			if (player == null)
			{
				return true;
			}
			if (GrahamVRNetworkManager.Manager != null && GrahamVRNetworkManager.Manager.LocalPlayer == player)
			{
				return true;
			}
			if (player.photonView == null || !PhotonNetwork.InRoom)
			{
				return true;
			}
			return player.photonView.IsMine;
		}

		private int PickLOD()
		{
			if (IsLocal())
			{
				return 0;
			}
			Camera main = Camera.main;
			if (main == null)
			{
				return 0;
			}
			Vector3 position = ((player.Head != null) ? player.Head : base.transform).position;
			float num = Mathf.Max(Vector3.Distance(position, main.transform.position), 0.01f);
			float num2 = lodSize * QualitySettings.lodBias / (2f * num * Mathf.Tan(main.fieldOfView * 0.5f * Mathf.Deg2Rad));
			if (num2 >= lod0Above)
			{
				return 0;
			}
			if (num2 >= lod1Above)
			{
				return 1;
			}
			return 2;
		}

		private void LateUpdate()
		{
			if (group != null)
			{
				bool isLocal = IsLocal();
				if (isLocal)
				{
					group.ForceLOD(0);
				}
				else if (Time.unscaledTime >= nextLod)
				{
					nextLod = Time.unscaledTime + 0.2f;
					group.ForceLOD(PickLOD());
				}
				int hidden = (isLocal ? 1 : 0);
				if (lowHidden != hidden)
				{
					lowHidden = hidden;
					Renderer[] array = lowRenderers;
					foreach (Renderer renderer in array)
					{
						if (renderer != null)
						{
							renderer.forceRenderingOff = isLocal;
						}
					}
				}
			}
			if (shapeCounts == null)
			{
				return;
			}
			for (int j = 0; j < targets.Length; j++)
			{
				SkinnedMeshRenderer target = targets[j];
				if (target == null || shapeCounts[j] == 0 || !target.isVisible)
				{
					continue;
				}
				SkinnedMeshRenderer source = sources[targetSource[j]];
				for (int k = 0; k < shapeCounts[j]; k++)
				{
					float blendShapeWeight = source.GetBlendShapeWeight(k);
					if (!Mathf.Approximately(blendShapeWeight, target.GetBlendShapeWeight(k)))
					{
						target.SetBlendShapeWeight(k, blendShapeWeight);
					}
				}
			}
		}
	}
}
