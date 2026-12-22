using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRNetworkPlayer : MonoBehaviourPunCallbacks
	{
		[Serializable]
		public class CosmeticSlot
		{
			public string SlotName;

			public Transform Object;
		}

		[Serializable]
		public class CharacterBody
		{
			public string Id;

			public GameObject[] Objects = new GameObject[0];
		}

		[Serializable]
		public class MaterialTarget
		{
			public Renderer Renderer;

			public int MaterialIndex;
		}

		[Header("Tracking")]
		public Transform Head;

		public Transform Body;

		public Transform LeftHand;

		public Transform RightHand;

		[Header("Appearance")]
		public List<SkinnedMeshRenderer> ColourObjects = new List<SkinnedMeshRenderer>();

		public TextMeshPro NameText;

		public GrahamVRPlayerName NameTag;

		public bool HideLocalPlayer;

		[Header("Cosmetics")]
		public List<CosmeticSlot> CosmeticSlots = new List<CosmeticSlot>();

		[Header("Skins")]
		public List<MaterialTarget> SkinTargets = new List<MaterialTarget>();

		public List<Material> Skins = new List<Material>();

		[Header("Eyes")]
		public List<MaterialTarget> EyeTargets = new List<MaterialTarget>();

		public List<Material> Eyes = new List<Material>();

		[Header("Away screen (player is in the Meta menu / idle)")]
		public GameObject AwayScreen;

		public TMP_Text AwayText;

		[Header("Optimization")]
		public LODGroup PlayerLOD;

		public Action<int> OnLODChange;

		[Header("Characters (player models)")]
		public List<CharacterBody> Characters = new List<CharacterBody>();

		private static readonly int BaseColorId = Shader.PropertyToID("_BaseColor");

		private static readonly int ColorId = Shader.PropertyToID("_Color");

		private static readonly int ColorMapId = Shader.PropertyToID("_ColorMap");

		private MaterialPropertyBlock block;

		private MaterialPropertyBlock clearBlock;

		private readonly Dictionary<(Renderer, int), Material> originalMaterials = new Dictionary<(Renderer, int), Material>();

		private bool hiddenAsLocal;

		private Coroutine rainbowRoutine;

		public bool canTrack { get; set; } = true;

		private void Awake()
		{
			block = new MaterialPropertyBlock();
			clearBlock = new MaterialPropertyBlock();
			if (ColourObjects == null || ColourObjects.Count == 0)
			{
				ColourObjects = FindColourRenderers();
			}
			if (GetComponent<GrahamVRNetworkFingers>() == null)
			{
				gameObject.AddComponent<GrahamVRNetworkFingers>();
			}
			if (GetComponent<GrahamVRNetworkSounds>() == null)
			{
				gameObject.AddComponent<GrahamVRNetworkSounds>();
			}
			if (GetComponentInChildren<GrahamVRLODBlendShapes>(true) == null)
			{
				LODGroup componentInChildren = GetComponentInChildren<LODGroup>(true);
				((componentInChildren != null) ? ((Component)componentInChildren) : ((Component)this)).gameObject.AddComponent<GrahamVRLODBlendShapes>();
			}
		}

		public override void OnEnable()
		{
			base.OnEnable();
			canTrack = true;
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager != null && !manager.Players.Contains(this))
			{
				manager.Players.Add(this);
			}
			if (!photonView.IsMine)
			{
				SetBodyVisible(true);
				if (PlayerLOD != null)
				{
					InvokeRepeating("CheckLOD", 1f, 1f);
				}
			}
			else
			{
				if (manager != null)
				{
					manager.LocalPlayer = this;
				}
				if (HideLocalPlayer)
				{
					SetBodyVisible(false);
				}
			}
			StartCoroutine(WaitForOwnerAndRefresh());
		}

		public override void OnDisable()
		{
			base.OnDisable();
			CancelInvoke();
			rainbowRoutine = null;
			transform.SetPositionAndRotation(Vector3.zero, Quaternion.identity);
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager != null)
			{
				manager.Players.Remove(this);
				if (manager.LocalPlayer == this)
				{
					manager.LocalPlayer = null;
				}
			}
		}

		private IEnumerator WaitForOwnerAndRefresh()
		{
			while (photonView == null || photonView.Owner == null)
			{
				yield return new WaitForSeconds(0.1f);
			}
			RefreshPlayerValuesLocal();
		}

		private void Update()
		{
			if (photonView.IsMine && canTrack)
			{
				GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
				if (manager != null)
				{
					Copy(manager.Head, Head);
					Copy(manager.LeftHand, LeftHand);
					Copy(manager.RightHand, RightHand);
				}
			}
		}

		private static void Copy(Transform src, Transform dst)
		{
			if (src == null || dst == null)
			{
				return;
			}
			dst.SetPositionAndRotation(src.position, src.rotation);
		}

		private void SetBodyVisible(bool visible)
		{
			if (!visible || hiddenAsLocal)
			{
				if (Head != null)
				{
					Head.gameObject.SetActive(visible);
				}
				if (Body != null)
				{
					Body.gameObject.SetActive(visible);
				}
				if (LeftHand != null)
				{
					LeftHand.gameObject.SetActive(visible);
				}
				if (RightHand != null)
				{
					RightHand.gameObject.SetActive(visible);
				}
				if (NameText != null)
				{
					NameText.gameObject.SetActive(visible);
				}
				hiddenAsLocal = !visible;
			}
		}

		public void RefreshPlayerValues()
		{
			photonView.RPC("RPCRefreshPlayerValues", RpcTarget.All, Array.Empty<object>());
		}

		[PunRPC]
		private void RPCRefreshPlayerValues()
		{
			RefreshPlayerValuesLocal();
		}

		public override void OnPlayerPropertiesUpdate(Player target, ExitGames.Client.Photon.Hashtable changed)
		{
			if (photonView != null && photonView.Owner == target)
			{
				RefreshPlayerValuesLocal();
			}
		}

		public void RefreshPlayerValuesLocal()
		{
			if (photonView == null || photonView.Owner == null)
			{
				return;
			}
			ExitGames.Client.Photon.Hashtable customProperties = photonView.Owner.CustomProperties;
			if (NameText != null)
			{
				NameText.text = photonView.Owner.NickName;
			}
			if (NameTag == null)
			{
				NameTag = GetComponentInChildren<GrahamVRPlayerName>(true);
			}
			if (NameTag != null)
			{
				string url = ((customProperties.TryGetValue("Avatar", out object value) && value is string text) ? text : null);
				NameTag.SetAvatar(url, photonView.Owner.NickName);
				NameTag.SetStaffTag(GrahamVRStaffTag.ShownRole(photonView.Owner));
			}
			float scale = 1f;
			if (customProperties.TryGetValue("Scale", out object value2) && value2 is float num && num > 0f)
			{
				scale = num;
			}
			transform.localScale = scale * Vector3.one;
			int away = ((customProperties.TryGetValue("Away", out object value3) && value3 is int num2) ? num2 : 0);
			if (AwayScreen != null)
			{
				AwayScreen.SetActive((away == 1 || away == 3) && !photonView.IsMine);
			}
			if (AwayText != null)
			{
				AwayText.text = ((away == 2) ? "AWAY" : ((away == 0) ? "" : "IN MENU"));
				AwayText.color = ((away == 2) ? new Color(1f, 0.81f, 0.23f, 1f) : new Color(0.6f, 0.77f, 1f, 1f));
			}
			ApplyCosmetics(ReadCosmetics());
			if (customProperties.TryGetValue("Colour", out object value4) && value4 is string json)
			{
				Color colour;
				try
				{
					colour = JsonUtility.FromJson<Color>(json);
				}
				catch (Exception)
				{
					// RECON: catch type is a filtered runtime check in the binary; assumed System.Exception
					colour = Color.white;
				}
				ApplyColour(colour);
			}
			else
			{
				ApplyColour(null);
			}
		}

		private GrahamVRCosmeticsData ReadCosmetics()
		{
			if (photonView.Owner.CustomProperties.TryGetValue("Cosmetics", out object value) && value is string json)
			{
				GrahamVRCosmeticsData grahamVRCosmeticsData = JsonUtility.FromJson<GrahamVRCosmeticsData>(json);
				if (grahamVRCosmeticsData != null)
				{
					return grahamVRCosmeticsData;
				}
			}
			return new GrahamVRCosmeticsData();
		}

		private void ApplyCosmetics(GrahamVRCosmeticsData cosmetics)
		{
			foreach (CosmeticSlot cosmeticSlot in CosmeticSlots)
			{
				if (cosmeticSlot != null)
				{
					ApplySlot(cosmeticSlot.Object, cosmetics.Get(cosmeticSlot.SlotName));
				}
			}
			ApplyCharacter(cosmetics.Character);
			ApplyMaterials(SkinTargets, Skins, cosmetics.Skin, "Skin");
			ApplyMaterials(EyeTargets, Eyes, cosmetics.Eye, "Eye");
		}

		private static void ApplySlot(Transform parent, string value)
		{
			if (parent == null)
			{
				return;
			}
			HashSet<string> hashSet = null;
			if (!string.IsNullOrWhiteSpace(value))
			{
				hashSet = new HashSet<string>();
				hashSet.Add(value.Trim());
				string[] array = value.Split(',');
				foreach (string text in array)
				{
					if (text.Trim().Length > 0)
					{
						hashSet.Add(text.Trim());
					}
				}
			}
			foreach (Transform item in parent)
			{
				item.gameObject.SetActive(hashSet != null && hashSet.Contains(item.name));
			}
		}

		private void ApplyMaterials(List<MaterialTarget> targets, List<Material> options, string value, string what)
		{
			if (targets == null || targets.Count == 0)
			{
				return;
			}
			string wanted = (string.IsNullOrWhiteSpace(value) ? null : value.Trim());
			Material material = null;
			if (options != null && wanted != null)
			{
				material = options.Find((Material x) => x != null && x.name == wanted);
			}
			if (wanted != null && material == null && !wanted.StartsWith("DEFAULT", StringComparison.OrdinalIgnoreCase))
			{
				UnityEngine.Debug.LogWarning("[Graham Networking] No " + what + " material named \"" + wanted + "\".", this);
			}
			foreach (MaterialTarget target in targets)
			{
				Renderer renderer = target?.Renderer;
				if (renderer == null)
				{
					continue;
				}
				Material[] sharedMaterials = renderer.sharedMaterials;
				if (target.MaterialIndex >= 0 && target.MaterialIndex < sharedMaterials.Length)
				{
					(Renderer, int) key = (renderer, target.MaterialIndex);
					if (!originalMaterials.ContainsKey(key))
					{
						originalMaterials[key] = sharedMaterials[target.MaterialIndex];
					}
					sharedMaterials[target.MaterialIndex] = ((material != null) ? material : originalMaterials[key]);
					renderer.sharedMaterials = sharedMaterials;
				}
			}
		}

		[PunRPC]
		public void SetRGBMonkey(bool on)
		{
			if (rainbowRoutine != null)
			{
				StopCoroutine(rainbowRoutine);
				rainbowRoutine = null;
			}
			if (on)
			{
				rainbowRoutine = StartCoroutine(Rainbow());
			}
			else
			{
				RefreshPlayerValuesLocal();
			}
		}

		private IEnumerator Rainbow()
		{
			float t = 0f;
			while (true)
			{
				t += Time.deltaTime;
				ApplyColour(Color.HSVToRGB(Mathf.Repeat(t / 5f, 1f), 1f, 1f));
				yield return null;
			}
		}

		private List<SkinnedMeshRenderer> FindColourRenderers()
		{
			List<SkinnedMeshRenderer> list = new List<SkinnedMeshRenderer>();
			SkinnedMeshRenderer[] componentsInChildren = GetComponentsInChildren<SkinnedMeshRenderer>(true);
			foreach (SkinnedMeshRenderer skinnedMeshRenderer in componentsInChildren)
			{
				Material[] sharedMaterials = skinnedMeshRenderer.sharedMaterials;
				foreach (Material material in sharedMaterials)
				{
					if (material != null && material.HasProperty(ColorMapId))
					{
						list.Add(skinnedMeshRenderer);
						break;
					}
				}
			}
			return list;
		}

		private void ApplyColour(Color? colour)
		{
			if (ColourObjects == null)
			{
				return;
			}
			if (colour.HasValue)
			{
				block.SetColor(BaseColorId, colour.Value);
				block.SetColor(ColorId, colour.Value);
			}
			MaterialPropertyBlock properties = (colour.HasValue ? block : clearBlock);
			foreach (SkinnedMeshRenderer colourObject in ColourObjects)
			{
				if (colourObject == null)
				{
					continue;
				}
				Material[] sharedMaterials = colourObject.sharedMaterials;
				for (int i = 0; i < sharedMaterials.Length; i++)
				{
					colourObject.SetPropertyBlock((sharedMaterials[i] != null && sharedMaterials[i].HasProperty(ColorMapId)) ? properties : null, i);
				}
			}
		}

		private void ApplyCharacter(string id)
		{
			if (Characters == null || Characters.Count == 0)
			{
				return;
			}
			int num = 0;
			for (int i = 0; i < Characters.Count; i++)
			{
				if (Characters[i] != null && !string.IsNullOrEmpty(id) && string.Equals(Characters[i].Id, id.Trim(), StringComparison.OrdinalIgnoreCase))
				{
					num = i;
				}
			}
			for (int j = 0; j < Characters.Count; j++)
			{
				if (Characters[j] == null || j == num)
				{
					continue;
				}
				GameObject[] objects = Characters[j].Objects;
				foreach (GameObject gameObject in objects)
				{
					if (gameObject != null)
					{
						gameObject.SetActive(false);
					}
				}
			}
			if (Characters[num] != null)
			{
				GameObject[] objects = Characters[num].Objects;
				foreach (GameObject gameObject2 in objects)
				{
					if (gameObject2 != null)
					{
						gameObject2.SetActive(true);
					}
				}
			}
			foreach (CosmeticSlot cosmeticSlot in CosmeticSlots)
			{
				if (cosmeticSlot != null && cosmeticSlot.Object != null && (cosmeticSlot.SlotName == "Head" || cosmeticSlot.SlotName == "Face" || cosmeticSlot.SlotName == "Body"))
				{
					cosmeticSlot.Object.gameObject.SetActive(num == 0);
				}
			}
		}

		private void CheckLOD()
		{
			if (PlayerLOD == null || OnLODChange == null || Camera.main == null)
			{
				return;
			}
			LOD[] lODs = PlayerLOD.GetLODs();
			Vector3 position = Camera.main.transform.position;
			Vector3 position2 = ((Head != null) ? Head : PlayerLOD.transform).position;
			float num = PlayerLOD.size / Math.Max(Vector3.Distance(position, position2), 0.001f);
			int i = 0;
			while (i < lODs.Length && num < lODs[i].screenRelativeTransitionHeight)
			{
				i++;
			}
			OnLODChange(i);
		}
	}
}
