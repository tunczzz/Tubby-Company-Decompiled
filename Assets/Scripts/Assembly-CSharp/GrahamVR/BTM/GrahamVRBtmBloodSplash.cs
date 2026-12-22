using System.Collections.Generic;
using GrahamVR.Company;
using GrahamVR.Networking;
using TMPro;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(32050)]
	public class GrahamVRBtmBloodSplash : MonoBehaviour
	{
		private class Stain
		{
			public float handL;

			public float handR;

			public float body;

			public Vector3 bodyLocal;

			public readonly Dictionary<Renderer, Renderer> overlays = new Dictionary<Renderer, Renderer>();

			public float nextScan;
		}

		public static float nearRange = 1.5f;

		public static float touchRange = 0.2f;

		private float nextTouch;

		private static GrahamVRBtmBloodSplash inst;

		private readonly Dictionary<int, Stain> stains = new Dictionary<int, Stain>();

		private Material mat;

		private MaterialPropertyBlock block;

		private readonly Vector4[] spots = new Vector4[3];

		private GrahamVRBtmRoundManager hooked;

		private static readonly int SpotsId = Shader.PropertyToID("_BloodSpots");

		public static bool Mute;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			inst = null;
		}

		public static void Splash(Vector3 at, int killer, int victim, bool kill, bool leftHand, bool rightHand)
		{
			if (!Mute && Application.isPlaying && Ensure())
			{
				inst.Add(at, killer, victim, kill, leftHand, rightHand);
			}
		}

		private static bool Ensure()
		{
			if ((bool)inst)
			{
				return true;
			}
			Shader shader = Shader.Find("GrahamVR/Gore Blood Skin");
			if (!shader)
			{
				return false;
			}
			GameObject gameObject = new GameObject("BTM Blood Splash");
			Object.DontDestroyOnLoad(gameObject);
			inst = gameObject.AddComponent<GrahamVRBtmBloodSplash>();
			inst.mat = new Material(shader);
			GrahamVRGoreAssets a = GrahamVRGoreFX.A;
			if (a != null && a.strand != null && a.strand.HasProperty("_GoreNoiseTex"))
			{
				inst.mat.SetTexture("_GoreNoiseTex", a.strand.GetTexture("_GoreNoiseTex"));
			}
			inst.block = new MaterialPropertyBlock();
			return true;
		}

		private static Vector3 Chest(GrahamVRNetworkPlayer p)
		{
			if ((bool)p.Head)
			{
				return p.Head.position + Vector3.down * 0.4f;
			}
			return p.transform.position;
		}

		private static Quaternion Yaw(GrahamVRNetworkPlayer p)
		{
			return Quaternion.LookRotation(Flat(((bool)p.Head ? p.Head : p.transform).forward));
		}

		private Stain Of(int actor)
		{
			if (stains.TryGetValue(actor, out var value))
			{
				return value;
			}
			value = new Stain();
			stains[actor] = value;
			return value;
		}

		private void Add(Vector3 at, int killer, int victim, bool kill, bool leftHand, bool rightHand)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null)
			{
				return;
			}
			float num = (kill ? 0.6f : 0.45f);
			float num2 = (kill ? 0.6f : 0.4f);
			foreach (GrahamVRNetworkPlayer player in manager.Players)
			{
				if (!player || !player.photonView)
				{
					continue;
				}
				int ownerActorNr = player.photonView.OwnerActorNr;
				if (ownerActorNr == victim)
				{
					continue;
				}
				if (ownerActorNr == killer)
				{
					Stain stain = Of(killer);
					if (leftHand)
					{
						stain.handL = Mathf.Clamp01(stain.handL + num);
					}
					if (rightHand)
					{
						stain.handR = Mathf.Clamp01(stain.handR + num);
					}
					continue;
				}
				Vector3 vector = at - Chest(player);
				float num3 = Mathf.Clamp01(1f - vector.magnitude / nearRange);
				if (num3 > 0f)
				{
					Stain stain2 = Of(ownerActorNr);
					Vector3 vector2 = Quaternion.Inverse(Yaw(player)) * ((vector.sqrMagnitude > 0.0001f) ? vector.normalized : Vector3.forward);
					Vector3 bodyLocal = vector2 * 0.16f;
					bodyLocal.y = Mathf.Clamp(bodyLocal.y, -0.2f, 0.2f);
					if (stain2.body <= 0f)
					{
						stain2.bodyLocal = bodyLocal;
					}
					stain2.body = Mathf.Clamp01(stain2.body + num2 * num3);
				}
			}
		}

		private void Touch(GrahamVRNetworkManager nm)
		{
			List<Transform> roots = GrahamVRGoreInsides.Roots;
			roots.RemoveAll((Transform r) => !r);
			if (roots.Count == 0)
			{
				return;
			}
			foreach (GrahamVRNetworkPlayer player in nm.Players)
			{
				if (!player)
				{
					continue;
				}
				for (int i = 0; i < 2; i++)
				{
					Transform transform = ((i == 0) ? player.LeftHand : player.RightHand);
					if (!transform)
					{
						continue;
					}
					foreach (Transform item in roots)
					{
						Vector3 vector = item.InverseTransformPoint(transform.position);
						vector.y -= Mathf.Clamp(vector.y, -0.3f, 0.3f);
						if (!(vector.sqrMagnitude > touchRange * touchRange))
						{
							Stain stain = Of(player.photonView.OwnerActorNr);
							if (i == 0)
							{
								stain.handL = Mathf.Clamp01(stain.handL + 0.12f);
							}
							else
							{
								stain.handR = Mathf.Clamp01(stain.handR + 0.12f);
							}
							break;
						}
					}
				}
			}
		}

		public static void Clear()
		{
			if ((bool)inst)
			{
				inst.ClearAll();
			}
		}

		public static void StageCover(Transform root, Vector3 handL, Vector3 handR, Vector3 splash, float hands, float body)
		{
			if (!Ensure())
			{
				return;
			}
			Stain stain = new Stain();
			inst.Cover(root, stain);
			// RECON: the second spot's radius is stored as a constant 0 in the binary (not HandR(hands)).
			Vector4[] values = new Vector4[3]
			{
				Spot(handL, HandR(hands)),
				Spot(handR, 0f),
				Spot(splash, BodyR(body))
			};
			MaterialPropertyBlock properties = new MaterialPropertyBlock();
			properties.SetVectorArray(SpotsId, values);
			foreach (Renderer value in stain.overlays.Values)
			{
				value.SetPropertyBlock(properties);
			}
		}

		private static float HandR(float a)
		{
			if (!(a <= 0f))
			{
				return a * 0.09f + 0.06f;
			}
			return 0f;
		}

		private static float BodyR(float a)
		{
			if (!(a <= 0f))
			{
				return a * 0.09f + 0.05f;
			}
			return 0f;
		}

		private void ClearAll()
		{
			foreach (Stain value in stains.Values)
			{
				foreach (Renderer value2 in value.overlays.Values)
				{
					if ((bool)value2)
					{
						Object.Destroy(value2.gameObject);
					}
				}
			}
			stains.Clear();
		}

		private void OnRoundStarted(int[] s, int[] m, string map)
		{
			ClearAll();
		}

		private void OnRoundEnded(string winner)
		{
			Invoke("ClearAll", 8f);
		}

		private void OnDestroy()
		{
			if ((bool)hooked)
			{
				hooked.RoundStarted -= OnRoundStarted;
				hooked.RoundEnded -= OnRoundEnded;
			}
			ClearAll();
			if ((bool)mat)
			{
				Object.Destroy(mat);
			}
		}

		private void LateUpdate()
		{
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			if (instance != hooked)
			{
				if ((bool)hooked)
				{
					hooked.RoundStarted -= OnRoundStarted;
					hooked.RoundEnded -= OnRoundEnded;
				}
				hooked = instance;
				if ((bool)hooked)
				{
					hooked.RoundStarted += OnRoundStarted;
					hooked.RoundEnded += OnRoundEnded;
				}
			}
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null)
			{
				return;
			}
			if (Time.time >= nextTouch)
			{
				nextTouch = Time.time + 0.25f;
				Touch(manager);
			}
			if (stains.Count == 0)
			{
				return;
			}
			List<int> list = null;
			foreach (KeyValuePair<int, Stain> stain in stains)
			{
				int key = stain.Key;
				Stain value = stain.Value;
				GrahamVRNetworkPlayer playerByActorId = manager.GetPlayerByActorId(key);
				if (!playerByActorId)
				{
					if (list == null)
					{
						list = new List<int>();
					}
					list.Add(key);
					continue;
				}
				if (Time.time >= value.nextScan)
				{
					value.nextScan = Time.time + 1f;
					Scan(playerByActorId, key, value);
				}
				spots[0] = ((bool)playerByActorId.LeftHand ? Spot(playerByActorId.LeftHand.position, HandR(value.handL)) : Vector4.zero);
				spots[1] = ((bool)playerByActorId.RightHand ? Spot(playerByActorId.RightHand.position, HandR(value.handR)) : Vector4.zero);
				spots[2] = Spot(Chest(playerByActorId) + Yaw(playerByActorId) * value.bodyLocal, BodyR(value.body));
				block.SetVectorArray(SpotsId, spots);
				foreach (KeyValuePair<Renderer, Renderer> overlay in value.overlays)
				{
					if ((bool)overlay.Key && (bool)overlay.Value)
					{
						bool flag = overlay.Key.enabled && overlay.Key.gameObject.activeInHierarchy;
						if (overlay.Value.enabled != flag)
						{
							overlay.Value.enabled = flag;
						}
						if (flag)
						{
							overlay.Value.SetPropertyBlock(block);
						}
					}
				}
			}
			if (list == null)
			{
				return;
			}
			foreach (int item in list)
			{
				foreach (Renderer value2 in stains[item].overlays.Values)
				{
					if ((bool)value2)
					{
						Object.Destroy(value2.gameObject);
					}
				}
				stains.Remove(item);
			}
		}

		private static Vector4 Spot(Vector3 p, float r)
		{
			return new Vector4(p.x, p.y, p.z, r);
		}

		private static Vector3 Flat(Vector3 v)
		{
			Vector3 vector = new Vector3(v.x, 0f, v.z);
			if (vector.sqrMagnitude <= 0.0001f)
			{
				return Vector3.forward;
			}
			return vector.normalized;
		}

		private void Scan(GrahamVRNetworkPlayer p, int actor, Stain s)
		{
			Cover(p.transform, s);
			if (GrahamVRBtmRoundManager.LocalActor == actor && (bool)GrahamVRLocalPlayer.Root)
			{
				Cover(GrahamVRLocalPlayer.Root.root, s);
			}
			List<Renderer> list = null;
			foreach (KeyValuePair<Renderer, Renderer> overlay in s.overlays)
			{
				if (!overlay.Key || !overlay.Value)
				{
					if (list == null)
					{
						list = new List<Renderer>();
					}
					list.Add(overlay.Key);
				}
			}
			if (list == null)
			{
				return;
			}
			foreach (Renderer item in list)
			{
				if ((bool)s.overlays[item])
				{
					Object.Destroy(s.overlays[item].gameObject);
				}
				s.overlays.Remove(item);
			}
		}

		private void Cover(Transform root, Stain s)
		{
			Renderer[] componentsInChildren = root.GetComponentsInChildren<Renderer>(false);
			foreach (Renderer renderer in componentsInChildren)
			{
				if (!renderer.enabled || s.overlays.ContainsKey(renderer) || (bool)renderer.GetComponent<BtmBloodOverlay>() || (bool)renderer.GetComponentInParent<Canvas>() || (bool)renderer.GetComponent<TMP_Text>())
				{
					continue;
				}
				Renderer renderer2 = null;
				SkinnedMeshRenderer skinnedMeshRenderer = renderer as SkinnedMeshRenderer;
				if (skinnedMeshRenderer != null && (bool)skinnedMeshRenderer.sharedMesh)
				{
					SkinnedMeshRenderer skinnedMeshRenderer2 = Make(renderer).AddComponent<SkinnedMeshRenderer>();
					skinnedMeshRenderer2.sharedMesh = skinnedMeshRenderer.sharedMesh;
					skinnedMeshRenderer2.bones = skinnedMeshRenderer.bones;
					skinnedMeshRenderer2.rootBone = skinnedMeshRenderer.rootBone;
					skinnedMeshRenderer2.localBounds = skinnedMeshRenderer.localBounds;
					skinnedMeshRenderer2.updateWhenOffscreen = skinnedMeshRenderer.updateWhenOffscreen;
					skinnedMeshRenderer2.quality = skinnedMeshRenderer.quality;
					Fill(skinnedMeshRenderer2, skinnedMeshRenderer.sharedMesh.subMeshCount);
					renderer2 = skinnedMeshRenderer2;
				}
				else if (renderer is MeshRenderer && (bool)renderer.GetComponent<MeshFilter>() && (bool)renderer.GetComponent<MeshFilter>().sharedMesh)
				{
					Mesh sharedMesh = renderer.GetComponent<MeshFilter>().sharedMesh;
					GameObject gameObject = Make(renderer);
					gameObject.AddComponent<MeshFilter>().sharedMesh = sharedMesh;
					MeshRenderer meshRenderer = gameObject.AddComponent<MeshRenderer>();
					Fill(meshRenderer, sharedMesh.subMeshCount);
					renderer2 = meshRenderer;
				}
				if ((bool)renderer2)
				{
					s.overlays[renderer] = renderer2;
				}
			}
		}

		private static GameObject Make(Renderer r)
		{
			GameObject gameObject = new GameObject("Blood");
			gameObject.layer = r.gameObject.layer;
			gameObject.transform.SetParent(r.transform, false);
			gameObject.AddComponent<BtmBloodOverlay>();
			return gameObject;
		}

		private void Fill(Renderer c, int subMeshes)
		{
			Material[] array = new Material[Mathf.Max(1, subMeshes)];
			for (int i = 0; i < array.Length; i++)
			{
				array[i] = mat;
			}
			c.sharedMaterials = array;
			c.shadowCastingMode = ShadowCastingMode.Off;
			c.receiveShadows = false;
		}
	}
}
