using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Company
{
	public static class GrahamVRBulletEffects
	{
		private class DecalFader : MonoBehaviour
		{
			private void Update()
			{
				if (decals == null)
				{
					return;
				}
				float now = Time.time;
				for (int i = 0; i < decals.Length; i++)
				{
					Transform t = decals[i];
					if (t == null || !t.gameObject.activeSelf)
					{
						continue;
					}
					float age = now - decalBorn[i];
					if (age > DecalLifetime)
					{
						t.gameObject.SetActive(false);
						t.SetParent(transform, false);
						continue;
					}
					float k = Mathf.Clamp01(DecalLifetime - age);
					if (k < 1f)
					{
						t.localScale = decalScale[i] * k;
					}
				}
			}
		}

		private const int DecalCount = 64;

		private const int AudioCount = 6;

		private static GameObject root;

		private static Transform[] decals;

		private static MeshRenderer[] decalRenderers;

		private static int nextDecal;

		private static float[] decalBorn;

		private static Vector3[] decalScale;

		public static float DecalLifetime = 8f;

		private static AudioSource[] voices;

		private static int nextVoice;

		private static Mesh quad;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			root = null;
			decals = null;
			decalRenderers = null;
			voices = null;
			quad = null;
			nextDecal = 0;
			nextVoice = 0;
		}

		private static void EnsureRoot()
		{
			if (root != null && decals != null)
			{
				return;
			}
			root = new GameObject("Bullet Effects");
			decals = new Transform[DecalCount];
			decalRenderers = new MeshRenderer[DecalCount];
			decalBorn = new float[DecalCount];
			decalScale = new Vector3[DecalCount];
			root.AddComponent<DecalFader>();
			voices = new AudioSource[AudioCount];
			for (int i = 0; i < AudioCount; i++)
			{
				GameObject go = new GameObject("Impact Sound " + i);
				go.transform.SetParent(root.transform, false);
				AudioSource source = go.AddComponent<AudioSource>();
				source.playOnAwake = false;
				source.spatialBlend = 1f;
				source.dopplerLevel = 0f;
				source.rolloffMode = AudioRolloffMode.Logarithmic;
				source.minDistance = 2f;
				source.maxDistance = 40f;
				voices[i] = source;
			}
		}

		public static void Decal(Material material, Vector3 point, Vector3 normal, float size, Transform parent)
		{
			if (material == null || size <= 0f)
			{
				return;
			}
			EnsureRoot();
			int i = nextDecal;
			nextDecal = (nextDecal + 1) % DecalCount;
			if (decals[i] == null)
			{
				GameObject go = new GameObject("Bullet Hole");
				go.transform.SetParent(root.transform, false);
				go.AddComponent<MeshFilter>().sharedMesh = Quad();
				MeshRenderer meshRenderer = go.AddComponent<MeshRenderer>();
				meshRenderer.shadowCastingMode = ShadowCastingMode.Off;
				meshRenderer.receiveShadows = false;
				meshRenderer.lightProbeUsage = LightProbeUsage.Off;
				meshRenderer.reflectionProbeUsage = ReflectionProbeUsage.Off;
				decals[i] = go.transform;
				decalRenderers[i] = meshRenderer;
			}
			Transform t = decals[i];
			decalRenderers[i].sharedMaterial = material;
			t.SetParent(root.transform, false);
			Vector3 up = (Mathf.Abs(Vector3.Dot(normal, Vector3.up)) > 0.95f) ? Vector3.forward : Vector3.up;
			t.SetPositionAndRotation(point + normal * 0.004f, Quaternion.AngleAxis(Random.Range(0f, 360f), normal) * Quaternion.LookRotation(-normal, up));
			t.localScale = Vector3.one * size * Random.Range(0.85f, 1.15f);
			if (parent != null)
			{
				Vector3 scale = t.localScale;
				t.SetParent(parent, true);
				Vector3 parentScale = parent.lossyScale;
				if (parentScale.x != 0f)
				{
					scale.x /= Mathf.Abs(parentScale.x);
				}
				if (parentScale.y != 0f)
				{
					scale.y /= Mathf.Abs(parentScale.y);
				}
				if (parentScale.z != 0f)
				{
					scale.z /= Mathf.Abs(parentScale.z);
				}
				t.localScale = scale;
			}
			decalBorn[i] = Time.time;
			decalScale[i] = t.localScale;
			t.gameObject.SetActive(true);
		}

		public static void Sound(AudioClip clip, Vector3 point, float volume, float pitch)
		{
			if (!(clip == null))
			{
				EnsureRoot();
				AudioSource source = voices[nextVoice];
				nextVoice = (nextVoice + 1) % AudioCount;
				source.transform.position = point;
				source.pitch = pitch;
				source.PlayOneShot(clip, volume);
			}
		}

		private static Mesh Quad()
		{
			if (quad != null)
			{
				return quad;
			}
			quad = new Mesh();
			quad.name = "Bullet Hole Quad";
			quad.vertices = new Vector3[4]
			{
				new Vector3(-0.5f, -0.5f, 0f),
				new Vector3(0.5f, -0.5f, 0f),
				new Vector3(-0.5f, 0.5f, 0f),
				new Vector3(0.5f, 0.5f, 0f)
			};
			quad.uv = new Vector2[4]
			{
				new Vector2(0f, 0f),
				new Vector2(1f, 0f),
				new Vector2(0f, 1f),
				new Vector2(1f, 1f)
			};
			quad.normals = new Vector3[4]
			{
				Vector3.back,
				Vector3.back,
				Vector3.back,
				Vector3.back
			};
			quad.colors32 = new Color32[4]
			{
				new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, byte.MaxValue),
				new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, byte.MaxValue),
				new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, byte.MaxValue),
				new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, byte.MaxValue)
			};
			quad.triangles = new int[6] { 0, 2, 1, 2, 3, 1 };
			quad.bounds = new Bounds(Vector3.zero, new Vector3(1f, 1f, 0.01f));
			return quad;
		}
	}
}
