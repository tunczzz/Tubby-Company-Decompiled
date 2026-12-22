using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRGoreRagdoll : MonoBehaviour, GrahamVRDamageable
	{
		[Serializable]
		public class Limb
		{
			public string name;

			public Rigidbody root;

			public Rigidbody[] bodies = new Rigidbody[0];

			public Transform stump;

			public Transform end;

			public GameObject[] stumpCaps = new GameObject[0];

			public GameObject[] endCaps = new GameObject[0];

			public float breakForce = 360f;

			public float damageToSever = 12f;

			[NonSerialized]
			public bool severed;

			[NonSerialized]
			public float force;

			[NonSerialized]
			public float heldFor;

			[NonSerialized]
			public float overFor;

			[NonSerialized]
			public float damage;

			[NonSerialized]
			public float radius = 0.04f;

			[NonSerialized]
			public float slack;

			[NonSerialized]
			public float stretch;

			[NonSerialized]
			public float taughtFor;

			[NonSerialized]
			public float nextCreak;

			[NonSerialized]
			public ConfigurableJoint stretchJoint;

			[NonSerialized]
			public Limb parent;

			[NonSerialized]
			public Limb[] parts = new Limb[0];

			[NonSerialized]
			public Rigidbody[] chain = new Rigidbody[0];

			[NonSerialized]
			public int segment;

			[NonSerialized]
			public float give = 1f;

			[NonSerialized]
			public bool forced;
		}

		private class SeamSkin
		{
			public SkinnedMeshRenderer smr;

			public Mesh original;

			public Mesh blended;

			public bool owned;

			public BoneWeight[] w;

			public Vector3[] v;

			public Vector3[] n;

			public Rigidbody[] owner;
		}

		private class Seam
		{
			public Limb limb;

			public Transform bone;

			public Transform parent;

			public Vector3[] ring;

			public Vector3 centre;

			public float band;

			public float far;
		}

		private class Cut
		{
			public Transform at;

			public Quaternion frame;

			public float radius;

			public float born;
		}

		private class Fur
		{
			public Renderer r;

			public int[] slots;

			public Cut[] cuts;
		}

		public GrahamVRGoreAssets assets;

		public Limb armL = new Limb { name = "Arm_L" };

		public Limb armR = new Limb { name = "Arm_R" };

		public Limb legL = new Limb { name = "Leg_L", breakForce = 400f };

		public Limb legR = new Limb { name = "Leg_R", breakForce = 400f };

		public Limb head = new Limb { name = "Head", breakForce = 400f, damageToSever = 16f };

		[Header("Torso")]
		public Rigidbody pelvis;

		public Rigidbody spine;

		public Rigidbody chest;

		public SkinnedMeshRenderer torsoL;

		public SkinnedMeshRenderer torsoR;

		public GameObject torsoMidL;

		public GameObject torsoMidR;

		public GameObject[] torsoCapsL = new GameObject[0];

		public GameObject[] torsoCapsR = new GameObject[0];

		[Header("Head halves")]
		public SkinnedMeshRenderer headL;

		public SkinnedMeshRenderer headR;

		public GameObject headMidL;

		public GameObject headMidR;

		public GameObject[] headCapsL = new GameObject[0];

		public GameObject[] headCapsR = new GameObject[0];

		[Header("Spine (cheese pull)")]
		public Transform[] spineBones = new Transform[0];

		public float vertebraWidth = 0.035f;

		[Header("Directions (local)")]
		public Vector3 chestFront = Vector3.forward;

		public Vector3 chestRight = Vector3.right;

		public Vector3 headRight = Vector3.right;

		[Header("Feel")]
		public float splitPull = 0.4f;

		public float holdBeforeTear = 0.25f;

		public bool randomColour = true;

		[Header("Stretch before it snaps")]
		public float maxStretch = 0.28f;

		public float stretchSpring = 1300f;

		public float stretchDamper = 40f;

		public float snapAfter = 0.12f;

		private bool torsoSplit;

		private bool headSplit;

		[NonSerialized]
		public Func<Rigidbody[], bool> ExtraHeld;

		[NonSerialized]
		public bool blockAutoSever;

		private bool forcing;

		[NonSerialized]
		public int goreSeed;

		private Rigidbody halfL;

		private Rigidbody halfR;

		private Transform debris;

		private GrahamVRGoreSpine pulledSpine;

		private readonly List<GrahamVRGrabPhysics> hands = new List<GrahamVRGrabPhysics>();

		private GrahamVRPhysicsRig rig;

		private float nextHandSearch;

		private float torsoDamage;

		private float splitBaseTorso = -1f;

		private float splitBaseHead = -1f;

		private Limb[] limbs;

		private static readonly Color[] Palette = new Color[10]
		{
			new Color(0.58f, 0.28f, 0.9f, 1f),
			new Color(0.58f, 0.28f, 0.9f, 1f),
			new Color(1f, 1f, 1f, 1f),
			new Color(0.92f, 0.2f, 0.2f, 1f),
			new Color(1f, 0.55f, 0.12f, 1f),
			new Color(0.98f, 0.86f, 0.2f, 1f),
			new Color(0.32f, 0.8f, 0.25f, 1f),
			new Color(0.16f, 0.84f, 0.92f, 1f),
			new Color(0.22f, 0.42f, 0.95f, 1f),
			new Color(1f, 0.45f, 0.75f, 1f)
		};

		private float nextCrush;

		private readonly List<SeamSkin> seamSkins = new List<SeamSkin>();

		private readonly List<Seam> seams = new List<Seam>();

		private readonly List<Mesh> cutCaps = new List<Mesh>();

		private Color skinColour = new Color(1f, 1f, 1f, 1f);

		private Material lining;

		private static readonly Color Flesh = new Color(0.2f, 0.01f, 0.015f, 1f);

		private readonly List<FixedJoint> pins = new List<FixedJoint>();

		public readonly List<Rigidbody> grips = new List<Rigidbody>();

		private readonly List<Rigidbody> held = new List<Rigidbody>();

		private float bloodTarget;

		private float bloodNow;

		private readonly List<Cut> cuts = new List<Cut>();

		private readonly List<Fur> furs = new List<Fur>();

		private readonly Matrix4x4[] cutSpace = new Matrix4x4[6];

		private readonly Vector4[] cutInfo = new Vector4[6];

		private MaterialPropertyBlock bloodBlock;

		private bool fursDirty;

		private readonly List<GameObject> bulletHoles = new List<GameObject>();

		private readonly List<SkinnedMeshRenderer> holeSkins = new List<SkinnedMeshRenderer>();

		public Limb[] AllLimbs => limbs;

		public bool IsTorsoSplit => torsoSplit;

		public Transform DebrisRoot => debris;

		public event Action<Limb> Severed;

		public event Action TorsoSplitOpen;

		public void ForceSever(Limb l, bool byHand = true)
		{
			forcing = true;
			Sever(l, byHand);
			forcing = false;
		}

		public void ForceSplitTorso()
		{
			forcing = true;
			SplitTorso();
			forcing = false;
		}

		private void Awake()
		{
			if (assets != null)
			{
				GrahamVRGoreFX.A = assets;
			}
			limbs = new Limb[5] { armL, armR, legL, legR, head };
			debris = new GameObject(base.name + " (gore)").transform;
			BuildParts();
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				for (int j = i + 1; j < componentsInChildren.Length; j++)
				{
					Physics.IgnoreCollision(componentsInChildren[i], componentsInChildren[j]);
				}
			}
			Limb[] array = limbs;
			foreach (Limb limb in array)
			{
				GameObject[] stumpCaps = limb.stumpCaps;
				foreach (GameObject gameObject in stumpCaps)
				{
					if ((bool)gameObject)
					{
						gameObject.SetActive(false);
					}
				}
				GameObject[] endCaps = limb.endCaps;
				foreach (GameObject gameObject2 in endCaps)
				{
					if ((bool)gameObject2)
					{
						gameObject2.SetActive(false);
					}
				}
				SkinnedMeshRenderer skinnedMeshRenderer = ((limb.endCaps.Length != 0 && (bool)limb.endCaps[0]) ? limb.endCaps[0].GetComponent<SkinnedMeshRenderer>() : null);
				if (skinnedMeshRenderer != null && skinnedMeshRenderer.sharedMesh != null)
				{
					Bounds bounds = skinnedMeshRenderer.sharedMesh.bounds;
					float[] array2 = new float[3]
					{
						bounds.extents.x,
						bounds.extents.y,
						bounds.extents.z
					};
					Array.Sort(array2);
					limb.radius = Mathf.Clamp((array2[1] + array2[2]) * 0.5f * ((limb == head) ? 0.6f : 0.85f), 0.02f, 0.09f);
				}
			}
			SetupSeams();
			if (assets != null && assets.lining != null)
			{
				lining = new Material(assets.lining);
				foreach (SeamSkin seamSkin in seamSkins)
				{
					List<Material> list = new List<Material>(seamSkin.smr.sharedMaterials);
					list.Add(lining);
					seamSkin.smr.sharedMaterials = list.ToArray();
				}
			}
			if (randomColour)
			{
				Paint(Palette[UnityEngine.Random.Range(0, Palette.Length)]);
			}
			else if (lining != null)
			{
				lining.color = new Color(0.3f, 0.3f, 0.3f, 1f);
			}
			Rigidbody[] componentsInChildren2 = GetComponentsInChildren<Rigidbody>();
			for (int k = 0; k < componentsInChildren2.Length; k++)
			{
				componentsInChildren2[k].gameObject.AddComponent<GrahamGoreHitRelay>().owner = this;
			}
		}

		public void OnBodyHit(Rigidbody part, Collision c)
		{
			if (Time.time < nextCrush)
			{
				return;
			}
			Rigidbody other = c.rigidbody;
			if (other == null || other.isKinematic)
			{
				return;
			}
			if (other.GetComponentInParent<GrahamVRForklift>() == null && other.mass < 150f)
			{
				return;
			}
			float speed = c.relativeVelocity.magnitude;
			if (speed < 1.6f)
			{
				return;
			}
			nextCrush = Time.time + 0.15f;
			Vector3 point = (c.contactCount > 0) ? c.GetContact(0).point : part.position;
			GrahamVRGoreFX.Burst(point, Vector3.up, (int)(speed * 10f) + 30, speed * 0.2f + 1f, debris);
			GrahamVRGoreFX.Meat(point, Vector3.up, (int)speed + 2, debris);
			if (assets != null)
			{
				GrahamVRGoreFX.Sound(assets.bone_, point, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(assets.squelch, point, 1f, 0.08f, 14f);
			}
			Bloody(0.2f);
			for (int i = limbs.Length - 1; i >= 0; i--)
			{
				Limb l = limbs[i];
				if (!l.severed && Array.IndexOf(l.bodies, part) >= 0)
				{
					Sever(l, false);
					l.root?.AddForce(c.relativeVelocity * 0.6f + Vector3.up * 2f, ForceMode.VelocityChange);
					break;
				}
			}
			if (part == pelvis || part == spine || part == chest)
			{
				if (speed > 2.5f)
				{
					SplitTorso();
				}
				else
				{
					torsoDamage += speed * 6f;
				}
			}
			if (!(speed > 4f))
			{
				return;
			}
			Limb[] array = limbs;
			for (int j = 0; j < array.Length; j++)
			{
				Limb l2 = array[j];
				if (!l2.severed && l2.root != null && Vector3.Distance(l2.root.position, point) < 0.6f && UnityEngine.Random.value < 0.6f)
				{
					Sever(l2, false);
				}
			}
		}

		private void OnDestroy()
		{
			if (debris != null)
			{
				UnityEngine.Object.Destroy(debris.gameObject);
			}
			foreach (SeamSkin seamSkin in seamSkins)
			{
				if (seamSkin.blended != null)
				{
					UnityEngine.Object.Destroy(seamSkin.blended);
				}
				if (seamSkin.owned)
				{
					UnityEngine.Object.Destroy(seamSkin.original);
				}
			}
			foreach (Mesh cutCap in cutCaps)
			{
				UnityEngine.Object.Destroy(cutCap);
			}
		}

		private void BuildParts()
		{
			List<Limb> list = new List<Limb>(limbs);
			Limb[] array = limbs;
			foreach (Limb limb in array)
			{
				limb.chain = (Rigidbody[])limb.bodies.Clone();
			}
			array = new Limb[4] { armL, armR, legL, legR };
			foreach (Limb limb2 in array)
			{
				if (limb2.root == null || limb2.bodies.Length < 2 || limb2.bodies[1] == null)
				{
					continue;
				}
				Rigidbody rigidbody = limb2.bodies[0];
				Rigidbody rigidbody2 = limb2.bodies[1];
				Transform transform = null;
				foreach (Transform item in rigidbody2.transform)
				{
					if (item.name.StartsWith("hand", StringComparison.OrdinalIgnoreCase) || item.name.StartsWith("foot", StringComparison.OrdinalIgnoreCase))
					{
						transform = item;
					}
				}
				Rigidbody rigidbody3 = ((transform != null) ? TipBody(transform, rigidbody2) : null);
				if (rigidbody3 != null)
				{
					limb2.bodies = new Rigidbody[3] { rigidbody, rigidbody2, rigidbody3 };
				}
				limb2.chain = (Rigidbody[])limb2.bodies.Clone();
				List<Limb> list2 = new List<Limb>();
				list2.Add(Part(limb2, "Lower", rigidbody2, (rigidbody3 != null) ? new Rigidbody[2] { rigidbody2, rigidbody3 } : new Rigidbody[1] { rigidbody2 }, rigidbody, 1));
				if (rigidbody3 != null)
				{
					list2.Add(Part(limb2, "Tip", rigidbody3, new Rigidbody[1] { rigidbody3 }, rigidbody2, 2));
				}
				limb2.parts = list2.ToArray();
				list.AddRange(list2);
			}
			limbs = list.ToArray();
		}

		private static Rigidbody TipBody(Transform bone, Rigidbody lower)
		{
			Rigidbody rb = bone.GetComponent<Rigidbody>();
			if (rb != null)
			{
				return rb;
			}
			Vector3 sum = Vector3.zero;
			Transform[] kids = bone.GetComponentsInChildren<Transform>(true);
			foreach (Transform t in kids)
			{
				sum += bone.InverseTransformPoint(t.position);
			}
			Vector3 lossy = bone.lossyScale;
			BoxCollider box = bone.gameObject.AddComponent<BoxCollider>();
			Vector3 centre = sum / kids.Length * 0.8f;
			box.center = centre;
			float scale = Mathf.Max(lossy.x, 0.0001f);
			float size = Mathf.Clamp(centre.magnitude * scale * 2.4f, 0.07f, 0.13f);
			box.size = Vector3.one * size / scale;
			if (bone.name.StartsWith("hand", StringComparison.OrdinalIgnoreCase) && lower.GetComponent<Collider>() is CapsuleCollider cap)
			{
				float p = bone.localPosition[cap.direction];
				float lo = cap.center[cap.direction] + cap.height * -0.5f;
				float hi = cap.center[cap.direction] + cap.height * 0.5f;
				float r = cap.radius * 0.3f;
				if (p > cap.center[cap.direction])
				{
					hi = Mathf.Min(hi, p + r);
				}
				else
				{
					lo = Mathf.Max(lo, p - r);
				}
				Vector3 c = cap.center;
				c[cap.direction] = (hi + lo) * 0.5f;
				cap.center = c;
				cap.height = Mathf.Max(cap.radius * 2f, hi - lo);
			}
			rb = bone.gameObject.AddComponent<Rigidbody>();
			rb.mass = 0.3f;
			rb.interpolation = RigidbodyInterpolation.Interpolate;
			rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
			rb.maxDepenetrationVelocity = 2f;
			rb.linearDamping = 0.05f;
			rb.angularDamping = 0.4f;
			GrahamVRGrabData grab = bone.gameObject.AddComponent<GrahamVRGrabData>();
			grab.canGrab = true;
			grab.allowTwoHanded = true;
			Joint(bone.gameObject.AddComponent<ConfigurableJoint>(), lower, 40f, 25f, 25f);
			return rb;
		}

		private static Limb Part(Limb main, string label, Rigidbody root, Rigidbody[] bodies, Rigidbody onto, int segment)
		{
			Vector3 at = root.transform.position;
			Vector3 dir = (at - onto.transform.position).normalized;
			Transform stump = new GameObject(label + " Stump").transform;
			stump.SetParent(onto.transform, true);
			stump.SetPositionAndRotation(at, Quaternion.LookRotation(dir));
			Transform end = new GameObject(label + " End").transform;
			end.SetParent(root.transform, true);
			end.SetPositionAndRotation(at, Quaternion.LookRotation(-dir));
			return new Limb
			{
				name = main.name + " " + label,
				root = root,
				bodies = bodies,
				chain = main.chain,
				stump = stump,
				end = end,
				parent = main,
				breakForce = ((segment == 1) ? 0.75f : 0.55f) * main.breakForce,
				damageToSever = main.damageToSever,
				segment = segment,
				give = ((segment == 1) ? 0.7f : 0.5f)
			};
		}

		private void SetupSeams()
		{
			HashSet<GameObject> hashSet = new HashSet<GameObject>();
			hashSet.Add(torsoMidL);
			hashSet.Add(torsoMidR);
			hashSet.Add(headMidL);
			hashSet.Add(headMidR);
			Limb[] array = limbs;
			foreach (Limb limb in array)
			{
				GameObject[] stumpCaps = limb.stumpCaps;
				foreach (GameObject item in stumpCaps)
				{
					hashSet.Add(item);
				}
				stumpCaps = limb.endCaps;
				foreach (GameObject item2 in stumpCaps)
				{
					hashSet.Add(item2);
				}
			}
			GameObject[] array2 = torsoCapsL;
			foreach (GameObject item3 in array2)
			{
				hashSet.Add(item3);
			}
			array2 = torsoCapsR;
			foreach (GameObject item4 in array2)
			{
				hashSet.Add(item4);
			}
			array2 = headCapsL;
			foreach (GameObject item5 in array2)
			{
				hashSet.Add(item5);
			}
			array2 = headCapsR;
			foreach (GameObject item6 in array2)
			{
				hashSet.Add(item6);
			}
			SkinnedMeshRenderer[] componentsInChildren = GetComponentsInChildren<SkinnedMeshRenderer>(true);
			foreach (SkinnedMeshRenderer skinnedMeshRenderer in componentsInChildren)
			{
				if (!hashSet.Contains(skinnedMeshRenderer.gameObject) && !(skinnedMeshRenderer.sharedMesh == null) && skinnedMeshRenderer.sharedMesh.isReadable)
				{
					BoneWeight[] boneWeights = skinnedMeshRenderer.sharedMesh.boneWeights;
					Vector3[] vertices = skinnedMeshRenderer.sharedMesh.vertices;
					if (boneWeights.Length == vertices.Length)
					{
						seamSkins.Add(new SeamSkin
						{
							smr = skinnedMeshRenderer,
							original = skinnedMeshRenderer.sharedMesh,
							w = boneWeights,
							v = vertices,
							n = skinnedMeshRenderer.sharedMesh.normals
						});
					}
				}
			}
			Dictionary<Transform, Matrix4x4> dictionary = new Dictionary<Transform, Matrix4x4>();
			foreach (SeamSkin seamSkin in seamSkins)
			{
				Transform[] bones = seamSkin.smr.bones;
				Matrix4x4[] bindposes = seamSkin.original.bindposes;
				for (int j = 0; j < bones.Length && j < bindposes.Length; j++)
				{
					if (bones[j] != null)
					{
						dictionary[bones[j]] = bindposes[j];
					}
				}
			}
			Rigidbody[] componentsInChildren2 = GetComponentsInChildren<Rigidbody>(true);
			foreach (SeamSkin seamSkin2 in seamSkins)
			{
				List<Transform> list = new List<Transform>(seamSkin2.smr.bones);
				List<Matrix4x4> list2 = new List<Matrix4x4>(seamSkin2.original.bindposes);
				if (list.Count == list2.Count)
				{
					foreach (Rigidbody rigidbody in componentsInChildren2)
					{
						if (!list.Contains(rigidbody.transform) && dictionary.TryGetValue(rigidbody.transform, out var value))
						{
							list.Add(rigidbody.transform);
							list2.Add(value);
						}
					}
				}
				if (list.Count != seamSkin2.smr.bones.Length)
				{
					seamSkin2.original = UnityEngine.Object.Instantiate(seamSkin2.original);
					seamSkin2.original.name = seamSkin2.smr.sharedMesh.name;
					seamSkin2.original.bindposes = list2.ToArray();
					seamSkin2.owned = true;
					seamSkin2.smr.bones = list.ToArray();
					seamSkin2.smr.sharedMesh = seamSkin2.original;
				}
				seamSkin2.owner = new Rigidbody[list.Count];
				for (int k = 0; k < list.Count; k++)
				{
					seamSkin2.owner[k] = ((list[k] != null) ? list[k].GetComponentInParent<Rigidbody>(true) : null);
				}
			}
			array = limbs;
			foreach (Limb limb2 in array)
			{
				if (limb2.parent == null || limb2.segment != 2)
				{
					continue;
				}
				BoxCollider boxCollider = limb2.root.GetComponent<Collider>() as BoxCollider;
				if (boxCollider == null)
				{
					continue;
				}
				bool flag = false;
				Bounds bounds = default(Bounds);
				foreach (SeamSkin seamSkin3 in seamSkins)
				{
					int num = Array.IndexOf(seamSkin3.smr.bones, limb2.root.transform);
					if (num < 0)
					{
						continue;
					}
					Matrix4x4 matrix4x = seamSkin3.original.bindposes[num];
					for (int l = 0; l < seamSkin3.v.Length; l++)
					{
						if (!(seamSkin3.owner[seamSkin3.w[l].boneIndex0] != limb2.root))
						{
							Vector3 vector = matrix4x.MultiplyPoint3x4(seamSkin3.v[l]);
							if (flag)
							{
								bounds.Encapsulate(vector);
								continue;
							}
							bounds = new Bounds(vector, Vector3.zero);
							flag = true;
						}
					}
				}
				if (flag)
				{
					boxCollider.center = bounds.center;
					boxCollider.size = bounds.size * 0.9f;
				}
			}
			Dictionary<Vector3Int, List<Vector2Int>> dictionary2 = new Dictionary<Vector3Int, List<Vector2Int>>();
			for (int m = 0; m < seamSkins.Count; m++)
			{
				Vector3[] v = seamSkins[m].v;
				for (int n = 0; n < v.Length; n++)
				{
					Vector3Int key = Vector3Int.RoundToInt(v[n] * 4000f);
					if (!dictionary2.TryGetValue(key, out var value2))
					{
						value2 = (dictionary2[key] = new List<Vector2Int>(2));
					}
					value2.Add(new Vector2Int(m, n));
				}
			}
			HashSet<Rigidbody> hashSet2 = new HashSet<Rigidbody>();
			hashSet2.Add(pelvis);
			hashSet2.Add(spine);
			hashSet2.Add(chest);
			Dictionary<Limb, List<Vector3>> dictionary3 = new Dictionary<Limb, List<Vector3>>();
			foreach (List<Vector2Int> value4 in dictionary2.Values)
			{
				if (value4.Count < 2)
				{
					continue;
				}
				bool flag2 = false;
				for (int num2 = 1; num2 < value4.Count; num2++)
				{
					if (value4[num2].x != value4[0].x)
					{
						flag2 = true;
						break;
					}
				}
				if (!flag2)
				{
					continue;
				}
				Vector3 zero = Vector3.zero;
				foreach (Vector2Int item7 in value4)
				{
					SeamSkin seamSkin4 = seamSkins[item7.x];
					if (seamSkin4.n.Length == seamSkin4.v.Length)
					{
						zero += seamSkin4.n[item7.y];
					}
				}
				zero = zero.normalized;
				foreach (Vector2Int item8 in value4)
				{
					SeamSkin seamSkin5 = seamSkins[item8.x];
					if (seamSkin5.n.Length == seamSkin5.v.Length && zero != Vector3.zero)
					{
						seamSkin5.n[item8.y] = zero;
					}
				}
				array = limbs;
				foreach (Limb limb3 in array)
				{
					if (limb3.parent != null || limb3.root == null)
					{
						continue;
					}
					bool flag3 = false;
					bool flag4 = false;
					foreach (Vector2Int item9 in value4)
					{
						SeamSkin seamSkin6 = seamSkins[item9.x];
						Rigidbody rigidbody2 = seamSkin6.owner[seamSkin6.w[item9.y].boneIndex0];
						if (!(rigidbody2 == null))
						{
							if (Array.IndexOf(limb3.chain, rigidbody2) >= 0)
							{
								flag3 = true;
							}
							else
							{
								flag4 |= hashSet2.Contains(rigidbody2);
							}
						}
					}
					if (flag3 && flag4)
					{
						if (!dictionary3.TryGetValue(limb3, out var value3))
						{
							value3 = (dictionary3[limb3] = new List<Vector3>());
						}
						value3.Add(seamSkins[value4[0].x].v[value4[0].y]);
					}
				}
			}
			array = limbs;
			foreach (Limb limb4 in array)
			{
				if (limb4.parent != null)
				{
					limb4.radius = limb4.parent.radius * ((limb4.segment == 1) ? 0.8f : 0.62f);
				}
				else
				{
					if (limb4.root == null || !dictionary3.TryGetValue(limb4, out var value5) || value5.Count < 3)
					{
						continue;
					}
					ConfigurableJoint component = limb4.root.GetComponent<ConfigurableJoint>();
					if (component == null || component.connectedBody == null)
					{
						continue;
					}
					Vector3 zero2 = Vector3.zero;
					foreach (Vector3 item10 in value5)
					{
						zero2 += item10;
					}
					zero2 /= (float)value5.Count;
					float num3 = 0f;
					float num4 = 0f;
					foreach (Vector3 item11 in value5)
					{
						float num5 = Vector3.Distance(item11, zero2);
						num4 += num5;
						num3 = Mathf.Max(num3, num5);
					}
					float num6 = num4 / (float)value5.Count * ((limb4 == head) ? 2.2f : 1.7f);
					seams.Add(new Seam
					{
						limb = limb4,
						bone = limb4.root.transform,
						parent = component.connectedBody.transform,
						ring = value5.ToArray(),
						centre = zero2,
						band = num6,
						far = num3 + num6
					});
				}
			}
			ApplySeams();
		}

		private static BoneWeight Sorted(Dictionary<int, float> d)
		{
			List<KeyValuePair<int, float>> list = new List<KeyValuePair<int, float>>(d);
			list.Sort((KeyValuePair<int, float> x, KeyValuePair<int, float> y) => y.Value.CompareTo(x.Value));
			BoneWeight result = default(BoneWeight);
			if (list.Count < 1)
			{
				return result;
			}
			float total = 0f;
			for (int i = 0; i < list.Count; i++)
			{
				total += list[i].Value;
				if (i > 2)
				{
					break;
				}
			}
			if (total <= 0f || list.Count < 1)
			{
				return result;
			}
			result.boneIndex0 = list[0].Key;
			result.weight0 = list[0].Value / total;
			if (list.Count >= 2)
			{
				result.boneIndex1 = list[1].Key;
				result.weight1 = list[1].Value / total;
				if (list.Count >= 3)
				{
					result.boneIndex2 = list[2].Key;
					result.weight2 = list[2].Value / total;
					if (list.Count >= 4)
					{
						result.boneIndex3 = list[3].Key;
						result.weight3 = list[3].Value / total;
					}
				}
			}
			return result;
		}

		private static BoneWeight Blend(BoneWeight a, BoneWeight b, float t)
		{
			Dictionary<int, float> d = new Dictionary<int, float>();
			Add(a.boneIndex0, (1f - t) * a.weight0);
			Add(a.boneIndex1, (1f - t) * a.weight1);
			Add(a.boneIndex2, (1f - t) * a.weight2);
			Add(a.boneIndex3, (1f - t) * a.weight3);
			Add(b.boneIndex0, b.weight0 * t);
			Add(b.boneIndex1, b.weight1 * t);
			Add(b.boneIndex2, b.weight2 * t);
			Add(b.boneIndex3, b.weight3 * t);
			return Sorted(d);
			void Add(int i, float x)
			{
				if (x > 0f)
				{
					d.TryGetValue(i, out var value);
					d[i] = value + x;
				}
			}
		}

		private static BoneWeight Mix(BoneWeight b, int bone, float share)
		{
			BoneWeight to = default(BoneWeight);
			to.boneIndex0 = bone;
			to.weight0 = 1f;
			return Blend(b, to, share);
		}

		private static BoneWeight Move(BoneWeight b, Rigidbody[] owner, HashSet<Rigidbody> set, bool inside, int target)
		{
			Dictionary<int, float> d = new Dictionary<int, float>();
			Add(b.boneIndex0, b.weight0);
			Add(b.boneIndex1, b.weight1);
			Add(b.boneIndex2, b.weight2);
			Add(b.boneIndex3, b.weight3);
			return Sorted(d);
			void Add(int i, float x)
			{
				if (x > 0f)
				{
					if (set.Contains(owner[i]) == inside)
					{
						i = target;
					}
					d.TryGetValue(i, out var value);
					d[i] = value + x;
				}
			}
		}

		private void ApplySeams()
		{
			HashSet<Rigidbody> torso = new HashSet<Rigidbody>();
			torso.Add(pelvis);
			torso.Add(spine);
			torso.Add(chest);
			foreach (SeamSkin s in seamSkins)
			{
				if (s.smr == null)
				{
					continue;
				}
				Transform[] bones = s.smr.bones;
				BoneWeight[] w = null;
				for (int pass = 0; pass < 2; pass++)
				{
					foreach (Seam seam in seams)
					{
						if (seam.limb.severed || torsoSplit || (seam.limb == head && headSplit))
						{
							continue;
						}
						int a = Array.IndexOf(bones, seam.bone);
						int b = Array.IndexOf(bones, seam.parent);
						if (a < 0 || b < 0)
						{
							continue;
						}
						float farSq = seam.far * seam.far;
						float inner = seam.band * 0.01f;
						for (int i = 0; i < s.v.Length; i++)
						{
							if ((s.v[i] - seam.centre).sqrMagnitude > farSq)
							{
								continue;
							}
							Rigidbody o = s.owner[s.w[i].boneIndex0];
							if (o == null || (Array.IndexOf(seam.limb.chain, o) < 0 && !torso.Contains(o)))
							{
								continue;
							}
							float best = float.MaxValue;
							Vector3[] ring = seam.ring;
							foreach (Vector3 r in ring)
							{
								float sq = (r - s.v[i]).sqrMagnitude;
								if (sq < best)
								{
									best = sq;
								}
							}
							float dist = Mathf.Sqrt(best);
							if (dist >= seam.band || (pass == 1) == (dist > inner))
							{
								continue;
							}
							if (w == null)
							{
								w = (BoneWeight[])s.w.Clone();
							}
							if (pass == 1)
							{
								BoneWeight half = default(BoneWeight);
								half.boneIndex0 = a;
								half.weight0 = 0.5f;
								half.boneIndex1 = b;
								half.weight1 = 0.5f;
								w[i] = half;
							}
							else
							{
								float share = Mathf.SmoothStep(1f, 0f, dist / seam.band) * 0.5f;
								float rest = Mathf.Max(1f - share, 0.0001f);
								w[i] = Mix(Mix(w[i], a, share / rest), b, share);
							}
						}
					}
				}
				if (w != null)
				{
					if (s.blended == null)
					{
						s.blended = UnityEngine.Object.Instantiate(s.original);
						s.blended.name = s.original.name + " (seamed)";
						if (s.n.Length == s.v.Length)
						{
							s.blended.normals = s.n;
						}
					}
					s.blended.boneWeights = w;
					s.smr.sharedMesh = s.blended;
				}
				else
				{
					s.smr.sharedMesh = s.original;
				}
			}
		}

		private void SplitSkin(Limb part)
		{
			ConfigurableJoint joint = part.root.GetComponent<ConfigurableJoint>();
			if (joint == null || joint.connectedBody == null)
			{
				return;
			}
			HashSet<Rigidbody> set = new HashSet<Rigidbody>(part.bodies);
			SeamSkin[] skins = seamSkins.ToArray();
			bool capped = false;
			for (int k = 0; k < skins.Length; k++)
			{
				SeamSkin ss = skins[k];
				if (ss.smr == null || ss.original.subMeshCount != 1)
				{
					continue;
				}
				Transform[] bones = ss.smr.bones;
				Mesh src = ss.original;
				Matrix4x4[] poses = src.bindposes;
				int a = Array.IndexOf(bones, joint.connectedBody.transform);
				int b = Array.IndexOf(bones, part.root.transform);
				if (a < 0 || b < 0 || poses.Length != bones.Length)
				{
					continue;
				}
				Vector3 pB = poses[b].inverse.MultiplyPoint3x4(Vector3.zero);
				Vector3 pA = poses[a].inverse.MultiplyPoint3x4(Vector3.zero);
				float len = Vector3.Distance(pB, pA);
				Vector3 axis = (pB - pA).normalized;
				int count = ss.v.Length;
				float[] s = new float[count];
				float near = len * 0.6f;
				for (int i = 0; i < count; i++)
				{
					Vector3 p = ss.v[i] - pB;
					if (p.sqrMagnitude < near * near)
					{
						s[i] = Vector3.Dot(axis, p);
					}
					else
					{
						s[i] = set.Contains(ss.owner[ss.w[i].boneIndex0]) ? len * 0.6f : -near;
					}
					if (Mathf.Abs(s[i]) < 1E-06f)
					{
						s[i] = 1E-06f;
					}
				}
				List<Vector3> V = new List<Vector3>(ss.v);
				Vector3[] srcN = ss.n;
				if (srcN.Length != count)
				{
					srcN = src.normals;
				}
				List<Vector3> N = new List<Vector3>(srcN);
				List<Vector4> T = new List<Vector4>(src.tangents);
				List<Vector2> U = new List<Vector2>(src.uv);
				List<Vector2> U2 = new List<Vector2>(src.uv2);
				List<Color32> C = new List<Color32>(src.colors32);
				List<BoneWeight> W = new List<BoneWeight>(ss.w);
				bool hasN = N.Count == count;
				bool hasT = T.Count == count;
				bool hasU = U.Count == count;
				bool hasU2 = U2.Count == count;
				bool hasC = C.Count == count;
				Dictionary<long, int> made = new Dictionary<long, int>();
				Dictionary<int, List<int>> link = new Dictionary<int, List<int>>();
				int[] tris = src.triangles;
				List<int> nearTris = new List<int>(tris.Length);
				List<int> farTris = new List<int>();
				for (int t = 0; t < tris.Length; t += 3)
				{
					int pos = 0;
					for (int j = 0; j < 3; j++)
					{
						if (s[tris[t + j]] > 0f)
						{
							pos++;
						}
					}
					if (pos == 0)
					{
						nearTris.Add(tris[t]);
						nearTris.Add(tris[t + 1]);
						nearTris.Add(tris[t + 2]);
						continue;
					}
					if (pos == 3)
					{
						farTris.Add(tris[t]);
						farTris.Add(tris[t + 1]);
						farTris.Add(tris[t + 2]);
						continue;
					}
					int lone = 0;
					for (int j = 0; j < 3; j++)
					{
						if ((pos != 1) != (s[tris[t + j]] > 0f))
						{
							lone = j;
						}
					}
					int i0 = tris[t + lone];
					int i1 = tris[t + (lone + 1) % 3];
					int i2 = tris[t + (lone + 2) % 3];
					int c1 = Cut(i0, i1);
					int c2 = Cut(i0, i2);
					List<int> loneSide = (pos == 1) ? farTris : nearTris;
					List<int> otherSide = (pos == 1) ? nearTris : farTris;
					loneSide.Add(i0);
					loneSide.Add(c1);
					loneSide.Add(c2);
					otherSide.Add(c1);
					otherSide.Add(i1);
					otherSide.Add(i2);
					otherSide.Add(c1);
					otherSide.Add(i2);
					otherSide.Add(c2);
					link[c1].Add(c2);
					link[c2].Add(c1);
				}
				if (farTris.Count == 0 || nearTris.Count == 0)
				{
					continue;
				}
				BoneWeight[] wNear = new BoneWeight[V.Count];
				BoneWeight[] wFar = new BoneWeight[V.Count];
				for (int i = 0; i < V.Count; i++)
				{
					wNear[i] = Move(W[i], ss.owner, set, true, a);
					wFar[i] = Move(W[i], ss.owner, set, false, b);
				}
				Mesh nearMesh = Remade(nearTris, wNear, " (near)");
				Mesh farMesh = Remade(farTris, wFar, " (far)");
				GameObject go = new GameObject(ss.smr.name + " " + part.name);
				go.layer = ss.smr.gameObject.layer;
				go.transform.SetParent(ss.smr.transform.parent, false);
				go.transform.SetLocalPositionAndRotation(ss.smr.transform.localPosition, ss.smr.transform.localRotation);
				go.transform.localScale = ss.smr.transform.localScale;
				SkinnedMeshRenderer farSkin = go.AddComponent<SkinnedMeshRenderer>();
				farSkin.bones = bones;
				farSkin.rootBone = part.root.transform;
				farSkin.sharedMesh = farMesh;
				farSkin.sharedMaterials = ss.smr.sharedMaterials;
				farSkin.updateWhenOffscreen = true;
				farSkin.shadowCastingMode = ss.smr.shadowCastingMode;
				farSkin.receiveShadows = ss.smr.receiveShadows;
				farSkin.quality = ss.smr.quality;
				MaterialPropertyBlock block = new MaterialPropertyBlock();
				for (int i = 0; i < farSkin.sharedMaterials.Length; i++)
				{
					ss.smr.GetPropertyBlock(block, i);
					farSkin.SetPropertyBlock(block, i);
				}
				if (ss.blended != null)
				{
					UnityEngine.Object.Destroy(ss.blended);
				}
				if (ss.owned)
				{
					UnityEngine.Object.Destroy(ss.original);
				}
				Vector3[] verts = V.ToArray();
				Vector3[] norms = hasN ? N.ToArray() : new Vector3[0];
				ss.blended = null;
				ss.original = nearMesh;
				ss.owned = true;
				ss.w = wNear;
				ss.v = verts;
				ss.n = norms;
				ss.smr.sharedMesh = nearMesh;
				seamSkins.Add(new SeamSkin
				{
					smr = farSkin,
					original = farMesh,
					owned = true,
					w = wFar,
					v = verts,
					n = norms,
					owner = ss.owner
				});
				HashSet<int> seen = new HashSet<int>();
				foreach (int start in link.Keys)
				{
					if (!seen.Add(start))
					{
						continue;
					}
					List<int> ring = new List<int> { start };
					int prev = -1;
					int cur = start;
					bool closed = false;
					while (true)
					{
						List<int> nb = link[cur];
						if (nb.Count != 2)
						{
							break;
						}
						int next = (nb[0] == prev) ? nb[1] : nb[0];
						if (next == start)
						{
							closed = true;
							break;
						}
						if (next < 0 || !seen.Add(next))
						{
							break;
						}
						ring.Add(next);
						prev = cur;
						cur = next;
					}
					if (!closed || ring.Count < 3)
					{
						continue;
					}
					CutCap(ss.smr, poses, V, ring, wNear, a, axis, capped ? null : part.stump, part);
					CutCap(farSkin, poses, V, ring, wFar, b, -axis, capped ? null : part.end, null);
					capped = true;
				}

				int Cut(int i, int j)
				{
					long key = (i < j) ? (((long)i << 32) | (uint)j) : (((long)j << 32) | (uint)i);
					if (made.TryGetValue(key, out int found))
					{
						return found;
					}
					float f = Mathf.Clamp01(s[i] / (s[i] - s[j]));
					V.Add(Vector3.LerpUnclamped(V[i], V[j], f));
					if (hasN)
					{
						N.Add(Vector3.LerpUnclamped(N[i], N[j], f).normalized);
					}
					if (hasT)
					{
						T.Add(Vector4.LerpUnclamped(T[i], T[j], f));
					}
					if (hasU)
					{
						U.Add(Vector2.LerpUnclamped(U[i], U[j], f));
					}
					if (hasU2)
					{
						U2.Add(Vector2.LerpUnclamped(U2[i], U2[j], f));
					}
					if (hasC)
					{
						C.Add(Color32.LerpUnclamped(C[i], C[j], f));
					}
					W.Add(Blend(W[i], W[j], f));
					made[key] = V.Count - 1;
					link[V.Count - 1] = new List<int>(2);
					return V.Count - 1;
				}

				Mesh Remade(List<int> tl, BoneWeight[] bw, string label)
				{
					Mesh m = new Mesh();
					m.name = src.name + label;
					m.SetVertices(V);
					if (hasN)
					{
						m.SetNormals(N);
					}
					if (hasT)
					{
						m.SetTangents(T);
					}
					if (hasU)
					{
						m.SetUVs(0, U);
					}
					if (hasU2)
					{
						m.SetUVs(1, U2);
					}
					if (hasC)
					{
						m.SetColors(C);
					}
					m.boneWeights = bw;
					m.bindposes = poses;
					m.SetTriangles(tl, 0);
					m.RecalculateBounds();
					return m;
				}
			}
		}

		private void CutCap(SkinnedMeshRenderer skin, Matrix4x4[] poses, List<Vector3> V, List<int> ring, BoneWeight[] w, int bone, Vector3 outward, Transform mark, Limb sized)
		{
			int n = ring.Count;
			Vector3 centre = Vector3.zero;
			foreach (int i in ring)
			{
				centre += V[i];
			}
			centre /= (float)n;
			float total = 0f;
			foreach (int i in ring)
			{
				total += Vector3.Distance(V[i], centre);
			}
			Vector3 helper = (Mathf.Abs(outward.y) >= 0.9f) ? Vector3.right : Vector3.up;
			Vector3 u = Vector3.Cross(outward, helper).normalized;
			Vector3[] verts = new Vector3[2 * n + 1];
			float radius = total / (float)n;
			Vector3[] normals = new Vector3[verts.Length];
			Vector4[] tangents = new Vector4[verts.Length];
			Vector2[] uv = new Vector2[verts.Length];
			BoneWeight[] bw = new BoneWeight[verts.Length];
			BoneWeight solid = default(BoneWeight);
			solid.boneIndex0 = bone;
			solid.weight0 = 1f;
			for (int i = 0; i < n; i++)
			{
				Vector3 d = V[ring[i]] - centre;
				verts[i] = V[ring[i]];
				float ang = Mathf.Atan2(Vector3.Dot(Vector3.Cross(outward, u), d), Vector3.Dot(u, d));
				Vector2 dir = new Vector2(Mathf.Cos(ang), Mathf.Sin(ang));
				uv[i] = dir * 0.48f + new Vector2(0.5f, 0.5f);
				bw[i] = w[ring[i]];
				verts[n + i] = centre + d * 0.5f + outward * (radius * 0.07f);
				uv[n + i] = dir * 0.24f + new Vector2(0.5f, 0.5f);
				bw[n + i] = solid;
			}
			verts[2 * n] = centre + outward * (radius * 0.1f);
			uv[2 * n] = new Vector2(0.5f, 0.5f);
			bw[2 * n] = solid;
			for (int i = 0; i < verts.Length; i++)
			{
				normals[i] = outward;
				tangents[i] = new Vector4(u.x, u.y, u.z, 1f);
			}
			int[] tris = new int[9 * n];
			float winding = 0f;
			for (int i = 0, k = 0; i < n; i++, k += 9)
			{
				int j = (k == 9 * n - 9) ? 0 : (i + 1);
				tris[k] = i;
				tris[k + 1] = j;
				tris[k + 2] = j + n;
				tris[k + 3] = i;
				tris[k + 4] = j + n;
				tris[k + 5] = n + i;
				tris[k + 6] = n + i;
				tris[k + 7] = j + n;
				tris[k + 8] = 2 * n;
				winding += Vector3.Dot(outward, Vector3.Cross(verts[j] - verts[i], verts[j + n] - verts[i]));
			}
			if (winding < 0f)
			{
				for (int k = 0; k < tris.Length; k += 3)
				{
					int tmp = tris[k + 1];
					tris[k + 1] = tris[k + 2];
					tris[k + 2] = tmp;
				}
			}
			Mesh mesh = new Mesh();
			mesh.name = "Cut Cap";
			mesh.vertices = verts;
			mesh.normals = normals;
			mesh.tangents = tangents;
			mesh.uv = uv;
			mesh.boneWeights = bw;
			mesh.bindposes = poses;
			mesh.triangles = tris;
			mesh.RecalculateBounds();
			cutCaps.Add(mesh);
			GameObject go = new GameObject("Cut Cap");
			go.layer = skin.gameObject.layer;
			go.transform.SetParent(skin.transform.parent, false);
			go.transform.SetLocalPositionAndRotation(skin.transform.localPosition, skin.transform.localRotation);
			go.transform.localScale = skin.transform.localScale;
			SkinnedMeshRenderer capSkin = go.AddComponent<SkinnedMeshRenderer>();
			capSkin.bones = skin.bones;
			capSkin.rootBone = skin.bones[bone];
			capSkin.sharedMesh = mesh;
			capSkin.updateWhenOffscreen = true;
			capSkin.sharedMaterial = (assets != null && assets.cutCap != null) ? assets.cutCap : ((assets != null) ? assets.meat : null);
			capSkin.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			if (mark == null)
			{
				return;
			}
			Matrix4x4 toWorld = skin.bones[bone].localToWorldMatrix * poses[bone];
			Vector3 outW = toWorld.MultiplyVector(outward);
			Vector3 centreW = toWorld.MultiplyPoint3x4(centre);
			mark.SetPositionAndRotation(centreW, Quaternion.LookRotation(outW));
			if (sized != null)
			{
				sized.radius = radius * outW.magnitude;
			}
		}

		private void ModelledWound(Transform at, GameObject[] caps, float fallbackRadius, int seed, bool windpipe, float shrink, float flare)
		{
			if (at == null)
			{
				return;
			}
			Bounds bounds = default(Bounds);
			bool has = false;
			for (int i = 0; i < caps.Length; i++)
			{
				GameObject g = caps[i];
				Renderer r = (g ? g.GetComponent<Renderer>() : null);
				if (r == null)
				{
					continue;
				}
				if (has)
				{
					bounds.Encapsulate(r.bounds);
				}
				else
				{
					bounds = r.bounds;
				}
				has = true;
			}
			float radius = fallbackRadius;
			if (has)
			{
				float[] e = new float[3] { bounds.extents.x, bounds.extents.y, bounds.extents.z };
				Array.Sort(e);
				radius = (e[1] + e[2]) * 0.5f * 0.97f;
			}
			Transform stump = GrahamVRGoreInsides.Stump(at, Mathf.Clamp(radius * shrink, 0.025f, 0.25f), seed, windpipe, flare);
			if (stump == null)
			{
				return;
			}
			if (has)
			{
				Vector3 d = bounds.center - at.position;
				Vector3 f = at.forward;
				stump.position = d - f * Vector3.Dot(d, f) + stump.position;
			}
			for (int j = 0; j < caps.Length; j++)
			{
				GameObject g2 = caps[j];
				Renderer r2 = (g2 ? g2.GetComponent<Renderer>() : null);
				if (r2 == null)
				{
					continue;
				}
				Material[] mats = r2.sharedMaterials;
				for (int k = 0; k < mats.Length; k++)
				{
					mats[k] = GrahamVRGoreInsides.CapMaterial;
				}
				r2.sharedMaterials = mats;
			}
		}

		private void CapBone(GameObject[] caps, Transform mark, Vector2 uv, float share)
		{
			Matrix4x4 m = default(Matrix4x4);
			for (int c = 0; c < caps.Length; c++)
			{
				GameObject g = caps[c];
				SkinnedMeshRenderer smr = ((g != null) ? g.GetComponent<SkinnedMeshRenderer>() : null);
				Mesh mesh = ((smr != null) ? smr.sharedMesh : null);
				if (mesh == null || !mesh.isReadable)
				{
					continue;
				}
				Vector2[] uvs = mesh.uv;
				int[] tris = mesh.triangles;
				Vector3[] verts = mesh.vertices;
				BoneWeight[] weights = mesh.boneWeights;
				Matrix4x4[] binds = mesh.bindposes;
				Transform[] bones = smr.bones;
				if (uvs.Length != verts.Length || weights.Length != uvs.Length)
				{
					continue;
				}
				for (int i = 0; i < tris.Length; i += 3)
				{
					int i0 = tris[i];
					int i1 = tris[i + 1];
					int i2 = tris[i + 2];
					Vector2 a = uvs[i0];
					Vector2 b = uvs[i1];
					Vector2 cc = uvs[i2];
					float det = (a.x - cc.x) * (b.y - cc.y) + (cc.x - b.x) * (a.y - cc.y);
					if (Mathf.Abs(det) < 1E-09f)
					{
						continue;
					}
					float l0 = ((uv.x - cc.x) * (b.y - cc.y) + (cc.x - b.x) * (uv.y - cc.y)) / det;
					if (l0 < 0f)
					{
						continue;
					}
					float l1 = ((uv.x - cc.x) * (cc.y - a.y) + (a.x - cc.x) * (uv.y - cc.y)) / det;
					if (l1 < 0f)
					{
						continue;
					}
					float l2 = 1f - l0 - l1;
					if (l2 < 0f)
					{
						continue;
					}
					int bi = weights[i0].boneIndex0;
					if (bi >= bones.Length || bi >= binds.Length || bones[bi] == null)
					{
						continue;
					}
					m = bones[bi].localToWorldMatrix * binds[bi];
					Vector3 p0 = m.MultiplyPoint3x4(verts[tris[i]]);
					Vector3 p1 = m.MultiplyPoint3x4(verts[tris[i + 1]]);
					Vector3 p2 = m.MultiplyPoint3x4(verts[tris[i + 2]]);
					Vector3 size = mesh.bounds.size;
					float wide = size.x + size.y + size.z - Mathf.Min(size.x, Mathf.Min(size.y, size.z));
					float radius = m.lossyScale.x * (wide * 0.5f / 0.92f);
					GrahamVRGoreFX.BoneStub(mark, p0 * l0 + p1 * l1 + p2 * l2, radius * share);
					return;
				}
			}
		}

		public void Pin()
		{
			if (pins.Count > 0)
			{
				return;
			}
			Rigidbody[] array = new Rigidbody[2] { pelvis, chest };
			foreach (Rigidbody rb in array)
			{
				if (rb != null)
				{
					pins.Add(rb.gameObject.AddComponent<FixedJoint>());
				}
			}
		}

		public void Unpin()
		{
			foreach (FixedJoint pin in pins)
			{
				if (pin != null)
				{
					UnityEngine.Object.Destroy(pin);
				}
			}
			pins.Clear();
		}

		public void AutoPull(Limb l)
		{
			StartCoroutine(Pull(l, 1f));
		}

		public void AutoPull(Limb main, int part)
		{
			if (main.parts.Length > part)
			{
				StartCoroutine(Pull(main.parts[part], 1f));
			}
		}

		public void AutoSplit()
		{
			StartCoroutine(PullApart(1f));
		}

		public void AutoPullAll()
		{
			StartCoroutine(PullAll());
		}

		private IEnumerator PullAll()
		{
			yield return new WaitForSeconds(1f);
			Limb[] array = new Limb[4] { armL, armR, legL, legR };
			foreach (Limb l in array)
			{
				for (int i = l.parts.Length - 1; i >= 0; i--)
				{
					yield return Pull(l.parts[i], 0.3f);
				}
				yield return Pull(l, 0.3f);
			}
			yield return Pull(head, 0.4f);
			yield return PullApart(0.6f);
		}

		private IEnumerator Pull(Limb l, float wait)
		{
			yield return new WaitForSeconds(wait);
			if (l.severed || l.root == null || chest == null || l.bodies.Length == 0)
			{
				yield break;
			}
			ConfigurableJoint j = l.root.GetComponent<ConfigurableJoint>();
			if (j == null || j.connectedBody == null)
			{
				yield break;
			}
			bool pinned = pins.Count > 0;
			Pin();
			Rigidbody grip = l.bodies[l.bodies.Length - 1];
			Limb main = l.parent ?? l;
			Vector3 right = chest.transform.TransformDirection(chestRight).normalized;
			Vector3 front = chest.transform.TransformDirection(chestFront).normalized;
			Vector3 dir = grip.worldCenterOfMass - j.connectedBody.worldCenterOfMass;
			if (main == legL || main == legR)
			{
				float side = ((Vector3.Dot(grip.worldCenterOfMass - chest.worldCenterOfMass, right) >= 0f) ? 1f : (-1f));
				dir = front * 0.5f + right * side * 0.7f + Vector3.up * 0.25f;
			}
			dir.Normalize();
			l.forced = true;
			Vector3 target = grip.position;
			WaitForFixedUpdate step = new WaitForFixedUpdate();
			float t = 0f;
			float after = 0f;
			while (grip != null && after < ((l == head) ? 7f : 1.1f))
			{
				if (!l.severed && t > 10f)
				{
					ForceSever(l);
				}
				if (l.severed)
				{
					after += Time.fixedDeltaTime;
				}
				if (l == head && l.severed && after > 0.5f && (pulledSpine == null || pulledSpine.Done))
				{
					break;
				}
				t += Time.fixedDeltaTime;
				float speed = (l.severed ? 0.22f : 0.09f);
				target += dir * speed * Time.fixedDeltaTime;
				grip.linearVelocity = Vector3.ClampMagnitude((target - grip.position) * 15f, 3f);
				grip.angularVelocity *= 0.8f;
				yield return step;
			}
			l.forced = false;
			if (!pinned)
			{
				Unpin();
			}
		}

		private IEnumerator PullApart(float wait)
		{
			yield return new WaitForSeconds(wait);
			if (torsoSplit || chest == null)
			{
				yield break;
			}
			Vector3 rightW = chest.transform.TransformDirection(chestRight).normalized;
			Unpin();
			ForceSplitTorso();
			WaitForFixedUpdate step = new WaitForFixedUpdate();
			for (float t = 0f; t < 3.5f; t += Time.fixedDeltaTime)
			{
				if (halfL == null || halfR == null)
				{
					break;
				}
				halfL.linearVelocity = rightW * -0.14f;
				halfR.linearVelocity = rightW * 0.14f;
				halfL.angularVelocity *= 0.7f;
				halfR.angularVelocity *= 0.7f;
				yield return step;
			}
		}

		public void Paint(Color c)
		{
			skinColour = c;
			if (lining != null)
			{
				lining.color = ((bloodTarget > 0f) ? Flesh : new Color(c.r * 0.3f, c.g * 0.3f, c.b * 0.3f, 1f));
			}
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			SkinnedMeshRenderer[] componentsInChildren = GetComponentsInChildren<SkinnedMeshRenderer>(true);
			foreach (SkinnedMeshRenderer skinnedMeshRenderer in componentsInChildren)
			{
				Material[] sharedMaterials = skinnedMeshRenderer.sharedMaterials;
				for (int j = 0; j < sharedMaterials.Length; j++)
				{
					if (sharedMaterials[j] != null && sharedMaterials[j].HasProperty("_ColorMap"))
					{
						skinnedMeshRenderer.GetPropertyBlock(materialPropertyBlock, j);
						materialPropertyBlock.SetColor("_Color", c);
						skinnedMeshRenderer.SetPropertyBlock(materialPropertyBlock, j);
					}
				}
			}
		}

		private void FindHands()
		{
			if (Time.unscaledTime < nextHandSearch)
			{
				return;
			}
			nextHandSearch = Time.unscaledTime + 1f;
			hands.Clear();
			GrahamVRGrabPhysics[] all = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics h in all)
			{
				if (h.GetComponentInParent<Networking.GrahamVRNetworkPlayer>() == null)
				{
					hands.Add(h);
				}
			}
			if (rig != null)
			{
				return;
			}
			GrahamVRPhysicsRig[] rigs = UnityEngine.Object.FindObjectsByType<GrahamVRPhysicsRig>(FindObjectsSortMode.None);
			foreach (GrahamVRPhysicsRig r in rigs)
			{
				if (r.GetComponentInParent<Networking.GrahamVRNetworkPlayer>() == null)
				{
					rig = r;
					break;
				}
			}
		}

		private static bool Holds(GrahamVRGrabPhysics h, Rigidbody[] bodies)
		{
			if (h == null || !h.isGrabbing || h.fixedJoint == null)
			{
				return false;
			}
			Rigidbody body = h.fixedJoint.connectedBody;
			if (body != null)
			{
				return Array.IndexOf(bodies, body) >= 0;
			}
			return false;
		}

		private void FindHeld()
		{
			held.Clear();
			foreach (GrahamVRGrabPhysics h in hands)
			{
				if (h != null && h.isGrabbing && h.fixedJoint != null && h.fixedJoint.connectedBody != null)
				{
					held.Add(h.fixedJoint.connectedBody);
				}
			}
			foreach (Rigidbody grip in grips)
			{
				if (grip != null)
				{
					held.Add(grip);
				}
			}
		}

		private bool Held(Rigidbody[] bodies)
		{
			foreach (Rigidbody item in held)
			{
				if (Array.IndexOf(bodies, item) >= 0)
				{
					return true;
				}
			}
			if (ExtraHeld != null)
			{
				return ExtraHeld(bodies);
			}
			return false;
		}

		private bool Gripped(Limb l)
		{
			if (l.forced)
			{
				return true;
			}
			Limb main = l.parent ?? l;
			if (main.parts.Length == 0)
			{
				return Held(l.bodies);
			}
			int cut = main.chain.Length;
			Limb[] parts = main.parts;
			foreach (Limb p in parts)
			{
				if (p.severed)
				{
					cut = Mathf.Min(cut, p.segment);
				}
			}
			int count = 0;
			int lo = int.MaxValue;
			int hi = -1;
			foreach (Rigidbody item in held)
			{
				int i = Array.IndexOf(main.chain, item);
				if (i >= 0)
				{
					lo = Mathf.Min(lo, i);
					hi = Mathf.Max(hi, i);
					if (i < cut)
					{
						count++;
					}
				}
			}
			if (l.parent != null)
			{
				if (hi > lo)
				{
					return l.segment == hi;
				}
			}
			else
			{
				bool span = hi > lo && hi < cut;
				if (count >= 1 && !span)
				{
					return true;
				}
				if (ExtraHeld != null)
				{
					return ExtraHeld(l.bodies);
				}
			}
			return false;
		}

		private void Rumble(Rigidbody[] bodies, float amplitude, float seconds)
		{
			if (!Networking.GrahamVRSettingsData.Haptics)
			{
				return;
			}
			foreach (GrahamVRGrabPhysics h in hands)
			{
				if (Holds(h, bodies))
				{
					UnityEngine.XR.InputDevices.GetDeviceAtXRNode((h.eh != easyInputs.EasyHand.LeftHand) ? UnityEngine.XR.XRNode.RightHand : UnityEngine.XR.XRNode.LeftHand).SendHapticImpulse(0u, amplitude, seconds);
				}
			}
		}

		private Vector3 ControllerOf(GrahamVRGrabPhysics h)
		{
			if (rig != null)
			{
				Transform c = ((h.eh != easyInputs.EasyHand.LeftHand) ? rig.rightController : rig.leftController);
				if (c != null)
				{
					return c.position;
				}
			}
			return h.transform.position;
		}

		private void FixedUpdate()
		{
			FindHands();
			FindHeld();
			float dt = Time.fixedDeltaTime;
			for (int i = 0; i < limbs.Length; i++)
			{
				Limb l = limbs[i];
				if (l.severed || l.root == null)
				{
					continue;
				}
				ConfigurableJoint j = l.root.GetComponent<ConfigurableJoint>();
				if (j == null || j.connectedBody == null)
				{
					continue;
				}
				l.force += (j.currentForce.magnitude - l.force) * 0.35f;
				if (Gripped(l))
				{
					l.heldFor += dt;
					if (Stretch(l, j, l.heldFor > holdBeforeTear, dt))
					{
						continue;
					}
					if (l.heldFor <= holdBeforeTear || l.stretch <= maxStretch * l.give * 0.6f)
					{
						l.overFor = 0f;
						continue;
					}
					if (l.force > l.breakForce)
					{
						l.overFor += dt;
					}
					else
					{
						l.overFor = 0f;
					}
					if (l.overFor > 0.05f || l.force > l.breakForce * 1.2f)
					{
						Sever(l, byHand: true);
					}
				}
				else
				{
					l.heldFor = 0f;
					if (!Stretch(l, j, pulling: false, dt))
					{
						l.overFor = 0f;
					}
				}
			}
			if (!torsoSplit && pelvis != null)
			{
				CheckSplit(new Rigidbody[3] { pelvis, spine, chest }, ref splitBaseTorso, SplitTorso);
			}
		}

		private bool Stretch(Limb l, ConfigurableJoint j, bool pulling, float dt)
		{
			if (l.stretchJoint != j)
			{
				l.stretchJoint = j;
				l.slack = 0f;
				Vector3 world = j.transform.TransformPoint(j.anchor);
				j.autoConfigureConnectedAnchor = false;
				j.connectedAnchor = j.connectedBody.transform.InverseTransformPoint(world);
				JointDrive drive = default(JointDrive);
				drive.positionSpring = stretchSpring;
				drive.positionDamper = stretchDamper;
				drive.maximumForce = float.MaxValue;
				j.xDrive = (j.yDrive = (j.zDrive = drive));
				j.targetPosition = Vector3.zero;
			}
			float max = maxStretch * l.give;
			l.slack = Mathf.MoveTowards(l.slack, pulling ? max : 0f, (pulling ? 2.5f : 0.6f) * dt);
			ConfigurableJointMotion motion = ((l.slack > 0.002f) ? ConfigurableJointMotion.Limited : ConfigurableJointMotion.Locked);
			if (j.xMotion != motion)
			{
				j.xMotion = (j.yMotion = (j.zMotion = motion));
			}
			if (l.slack > 0.002f)
			{
				SoftJointLimit limit = default(SoftJointLimit);
				limit.limit = l.slack;
				j.linearLimit = limit;
			}
			Vector3 a = j.transform.TransformPoint(j.anchor);
			Vector3 b = j.connectedBody.transform.TransformPoint(j.connectedAnchor);
			Vector3 d = a - b;
			l.stretch = d.magnitude;
			float r = l.stretch / Mathf.Max(max, 0.01f);
			if (pulling && r > 0.2f)
			{
				Rumble(l.bodies, Mathf.Lerp(0.12f, 0.67f, r), 0.05f);
			}
			if (pulling && r > 0.5f && Time.time > l.nextCreak && assets != null)
			{
				GrahamVRGoreFX.Sound(assets.squelch, a, r * 0.35f + 0.25f, 0.08f, 14f);
				l.nextCreak = Time.time + Mathf.Lerp(0.35f, 0.12f, r);
			}
			l.taughtFor = ((pulling && r > 0.85f) ? (l.taughtFor + dt) : 0f);
			if (l.taughtFor < snapAfter || blockAutoSever)
			{
				return false;
			}
			Vector3 dir = ((d.sqrMagnitude > 1E-06f) ? d.normalized : Vector3.up);
			Rigidbody root = l.root;
			Rigidbody other = j.connectedBody;
			Sever(l, byHand: true);
			if (root != null)
			{
				root.AddForce(dir * 2.2f, ForceMode.VelocityChange);
			}
			if (other != null)
			{
				other.AddForce(dir * -1.2f, ForceMode.VelocityChange);
			}
			return true;
		}

		private void CheckSplit(Rigidbody[] bodies, ref float baseDist, Action split)
		{
			GrahamVRGrabPhysics a = null;
			GrahamVRGrabPhysics b = null;
			foreach (GrahamVRGrabPhysics h in hands)
			{
				if (Holds(h, bodies))
				{
					if (a == null)
					{
						a = h;
					}
					else if (h.eh != a.eh)
					{
						b = h;
						break;
					}
				}
			}
			if (a == null || b == null)
			{
				baseDist = -1f;
				return;
			}
			Vector3 right = chest.transform.TransformDirection(chestRight).normalized;
			float da = Vector3.Dot(a.transform.position - chest.position, right);
			float db = Vector3.Dot(b.transform.position - chest.position, right);
			if (da * db >= 0f || Mathf.Min(Mathf.Abs(da), Mathf.Abs(db)) < 0.03f)
			{
				baseDist = -1f;
				return;
			}
			float dist = Mathf.Abs(Vector3.Dot(ControllerOf(a) - ControllerOf(b), right));
			if (baseDist < 0f)
			{
				baseDist = dist;
				return;
			}
			baseDist = Mathf.Min(baseDist, dist);
			if (!(dist - baseDist <= splitPull))
			{
				baseDist = -1f;
				split();
			}
		}

		private void Bloody(float amount)
		{
			bloodTarget = Mathf.Min(bloodTarget + amount * 1.6f, 1f);
			if (lining != null)
			{
				lining.color = Flesh;
			}
		}

		private void Bleed(Transform at, float radius)
		{
			if (at == null)
			{
				return;
			}
			cuts.Add(new Cut
			{
				at = at,
				radius = radius,
				born = Time.time,
				frame = Quaternion.Inverse(at.rotation) * Quaternion.FromToRotation(Vector3.up, Vector3.down)
			});
			fursDirty = true;
		}

		private Transform Piece(Transform t)
		{
			while (t != null && t.parent != null && t.parent != base.transform && t.parent != debris)
			{
				t = t.parent;
			}
			return t;
		}

		private void AddFur(Renderer r, Transform piece)
		{
			Material[] mats = r.sharedMaterials;
			List<int> slots = new List<int>();
			for (int i = 0; i < mats.Length; i++)
			{
				if (mats[i] != null && mats[i].HasProperty("_DeadAmount"))
				{
					slots.Add(i);
				}
			}
			if (slots.Count == 0)
			{
				return;
			}
			Vector3 centre = r.bounds.center;
			List<Cut> near = cuts.FindAll((Cut c) => Piece(c.at) == piece);
			near.Sort((Cut a, Cut b) => (a.at.position - centre).sqrMagnitude.CompareTo((b.at.position - centre).sqrMagnitude));
			if (near.Count > 6)
			{
				near.RemoveRange(6, near.Count - 6);
			}
			furs.Add(new Fur
			{
				r = r,
				slots = slots.ToArray(),
				cuts = near.ToArray()
			});
		}

		private void FindFurs()
		{
			fursDirty = false;
			furs.Clear();
			cuts.RemoveAll((Cut c) => c.at == null);
			foreach (SeamSkin seamSkin in seamSkins)
			{
				if (seamSkin.smr == null || !seamSkin.smr.gameObject.activeInHierarchy)
				{
					continue;
				}
				Transform[] bones = seamSkin.smr.bones;
				int[] count = new int[bones.Length];
				int best = 0;
				for (int i = 0; i < seamSkin.w.Length; i += 5)
				{
					int b = seamSkin.w[i].boneIndex0;
					if (b < count.Length)
					{
						count[b]++;
						if (count[b] > count[best])
						{
							best = b;
						}
					}
				}
				Transform t = (bones.Length != 0 && bones[best] != null) ? bones[best] : seamSkin.smr.transform;
				AddFur(seamSkin.smr, Piece(t));
			}
			if (debris != null)
			{
				MeshRenderer[] componentsInChildren = debris.GetComponentsInChildren<MeshRenderer>();
				foreach (MeshRenderer meshRenderer in componentsInChildren)
				{
					AddFur(meshRenderer, Piece(meshRenderer.transform));
				}
			}
		}

		private void LateUpdate()
		{
			if (cuts.Count == 0 || assets == null || assets.skinBlood == null)
			{
				return;
			}
			if (fursDirty)
			{
				FindFurs();
			}
			if (bloodBlock == null)
			{
				bloodBlock = new MaterialPropertyBlock();
			}
			bloodNow = Mathf.MoveTowards(bloodNow, bloodTarget, Time.deltaTime * 0.6f);
			float time = Time.time;
			foreach (Fur fur in furs)
			{
				if (fur.r == null)
				{
					continue;
				}
				int n = 0;
				for (int i = 0; i < fur.cuts.Length; i++)
				{
					Cut cut = fur.cuts[i];
					if (!(cut.at == null))
					{
						float age = time - cut.born;
						float pop = Mathf.Pow(1f - Mathf.Clamp01(age / 1.5f), 3f);
						cutSpace[n] = Matrix4x4.TRS(cut.at.position, cut.at.rotation * cut.frame, Vector3.one * (Mathf.Lerp(0.45f, 1f, 1f - pop) * cut.radius)).inverse;
						cutInfo[n] = new Vector4(Mathf.SmoothStep(0f, 1f, (age - 0.4f) / 9f), 0f, 0f, 0f);
						n++;
					}
				}
				for (int j = n; j < 6; j++)
				{
					cutSpace[j] = Matrix4x4.identity;
					cutInfo[j] = Vector4.zero;
				}
				int[] slots = fur.slots;
				foreach (int slot in slots)
				{
					fur.r.GetPropertyBlock(bloodBlock, slot);
					bloodBlock.SetFloat("_isDead", (n > 0) ? 1f : 0f);
					bloodBlock.SetFloat("_DeadAmount", Mathf.Lerp(0.3f, 1f, bloodNow));
					bloodBlock.SetTexture("_DeadOverlay", assets.skinBlood);
					bloodBlock.SetVector("_DeadOverlay_ST", new Vector4(1.7f, 1.7f, 0f, 0f));
					bloodBlock.SetFloat("_GoreWoundCount", n);
					bloodBlock.SetMatrixArray("_GoreWounds", cutSpace);
					bloodBlock.SetVectorArray("_GoreWoundInfo", cutInfo);
					fur.r.SetPropertyBlock(bloodBlock, slot);
				}
			}
		}

		public void Sever(Limb l, bool byHand)
		{
			if (l.severed || l.root == null || (blockAutoSever && !forcing))
			{
				return;
			}
			l.severed = true;
			if (byHand)
			{
				Rumble(l.bodies, 1f, 0.22f);
			}
			Limb parent = l.parent;
			if (parent != null)
			{
				SplitSkin(l);
				for (int i = 0; i < limbs.Length; i++)
				{
					Limb other = limbs[i];
					if (other != l && Array.IndexOf(other.bodies, l.root) >= 0)
					{
						other.bodies = Array.FindAll(other.bodies, (Rigidbody x) => Array.IndexOf(l.bodies, x) < 0);
					}
				}
				ApplySeams();
				Bloody(0.15f);
			}
			else
			{
				ApplySeams();
				Bloody(0.35f);
			}
			ConfigurableJoint joint = l.root.GetComponent<ConfigurableJoint>();
			if (joint != null)
			{
				UnityEngine.Object.Destroy(joint);
			}
			l.root.transform.SetParent(debris, true);
			GameObject[] stumpCaps = l.stumpCaps;
			for (int j = 0; j < stumpCaps.Length; j++)
			{
				GameObject cap = stumpCaps[j];
				if ((bool)cap)
				{
					cap.SetActive(true);
				}
			}
			GameObject[] endCaps = l.endCaps;
			for (int k = 0; k < endCaps.Length; k++)
			{
				GameObject cap2 = endCaps[k];
				if ((bool)cap2)
				{
					cap2.SetActive(true);
				}
			}
			GrahamVRGoreAssets A = assets;
			Vector3 pos = (l.stump != null) ? l.stump.position : l.root.position;
			Vector3 dir = (l.stump != null) ? l.stump.forward : Vector3.up;
			if (A != null)
			{
				GrahamVRGoreFX.Sound(A.tear, pos, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.bone_, pos, 0.9f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.blood, pos, 0.7f, 0.08f, 14f);
			}
			GrahamVRGoreFX.Burst(pos, dir, (parent != null) ? 60 : 110, (parent != null) ? 1f : 1.3f, debris);
			if (l.end != null)
			{
				GrahamVRGoreFX.Burst(l.end.position, l.end.forward, 25, 0.8f, debris);
			}
			GrahamVRGoreFX.Spurt(l.stump, 16f, 1.4f);
			GrahamVRGoreFX.Spurt(l.end, 9f, 1f);
			if (parent != null)
			{
				GrahamVRGoreFX.BoneStub(l.stump, l.stump.position, l.radius * 0.22f);
				GrahamVRGoreFX.BoneStub(l.end, l.end.position, l.radius * 0.22f);
			}
			else if (l != head)
			{
				float u = 0.5f;
				float v = 0.569f;
				float share = 0.09f;
				if (l == armL)
				{
					u = 0.524f;
					v = 0.529f;
					share = 0.105f;
				}
				else if (l == armR)
				{
					u = 0.476f;
					v = 0.529f;
					share = 0.105f;
				}
				CapBone(l.stumpCaps, l.stump, new Vector2(u, v), share);
				CapBone(l.endCaps, l.end, new Vector2(u, v), share);
			}
			ModelledWound(l.stump, l.stumpCaps, (l == head) ? (l.radius / 0.6f * 1.5f) : (l.radius * 1.08f), goreSeed + Array.IndexOf(limbs, l) * 2 + 11, l == head, (l == head) ? 0.9f : 0.86f, 1f);
			ModelledWound(l.end, l.endCaps, (l == head) ? (l.radius / 0.6f * 1.3f) : (l.radius * 1.08f), goreSeed + Array.IndexOf(limbs, l) * 2 + 12, false, (l == head) ? 0.8f : 0.86f, 1f);
			float bleed = Mathf.Clamp(l.radius * 2.6f, 0.11f, 0.22f);
			Bleed(l.stump, bleed);
			Bleed(l.end, bleed);
			GrahamVRGoreFX.Pool(l.stump, 14f);
			GrahamVRGoreFX.Pool(l.end, 12f);
			GrahamVRGoreFX.Meat(pos, dir, 3, debris);
			int count;
			int ribbons;
			if (parent != null)
			{
				count = 7;
				ribbons = 2;
			}
			else
			{
				ribbons = 3;
				count = (l == head) ? 10 : 13;
			}
			GrahamVRGoreFX.Strands(l.stump, l.end, count, debris, l.radius, ribbons);
			if (l == head && byHand && !torsoSplit && chest != null && spineBones.Length >= 2)
			{
				pulledSpine = GrahamVRGoreSpine.Begin(head.root, head.end, head.stump, spineBones, chest.transform.TransformDirection(chestFront), debris, TorsoColliders());
				if (pulledSpine != null)
				{
					pulledSpine.Popped = () => Rumble(head.bodies, 0.6f, 0.05f);
				}
			}
			Severed?.Invoke(l);
		}

		private Collider[] TorsoColliders()
		{
			List<Collider> list = new List<Collider>();
			Rigidbody[] array = new Rigidbody[5] { pelvis, spine, chest, halfL, halfR };
			foreach (Rigidbody rigidbody in array)
			{
				if (rigidbody != null)
				{
					list.AddRange(rigidbody.GetComponentsInChildren<Collider>());
				}
			}
			return list.ToArray();
		}

		public void SplitTorso()
		{
			if (torsoSplit || chest == null || (blockAutoSever && !forcing))
			{
				return;
			}
			torsoSplit = true;
			Rumble(new Rigidbody[3] { pelvis, spine, chest }, 1f, 0.3f);
			Transform a = null;
			Transform b = null;
			if (spineBones.Length >= 2)
			{
				a = spineBones[0];
				b = spineBones[spineBones.Length - 1];
			}
			float torsoLen = (a != null && b != null) ? Vector3.Distance(a.position, b.position) : 0.3f;
			Vector3 mid = (a != null && b != null) ? ((a.position + b.position) * 0.5f) : chest.position;
			TorsoSplitOpen?.Invoke();
			ApplySeams();
			Bloody(0.6f);
			if (pulledSpine != null && !pulledSpine.Done)
			{
				pulledSpine.ReleaseAll();
			}
			GrahamVRGoreAssets A = assets;
			Vector3 rightW = chest.transform.TransformDirection(chestRight).normalized;
			Vector3 frontW = chest.transform.TransformDirection(chestFront).normalized;
			Vector3 chestUpW = Vector3.Cross(frontW, rightW).normalized;
			Vector3 splitPos = ((spine != null) ? spine : chest).position;
			Vector3 centre = chest.position;
			Vector3 vel = chest.linearVelocity;
			float mass = (pelvis ? pelvis.mass : 0f) + (spine ? spine.mass : 0f) + chest.mass;
			Dictionary<GameObject, GameObject> map = new Dictionary<GameObject, GameObject>();
			halfL = MakeHalf("Torso Left", torsoL, torsoMidL, torsoCapsL, mass * 0.5f, vel, map);
			halfR = MakeHalf("Torso Right", torsoR, torsoMidR, torsoCapsR, mass * 0.5f, vel, map);
			List<Collider> halves = new List<Collider>();
			halves.AddRange(halfL.GetComponentsInChildren<Collider>());
			halves.AddRange(halfR.GetComponentsInChildren<Collider>());
			for (int i = 0; i < limbs.Length; i++)
			{
				Rigidbody[] bodies = limbs[i].bodies;
				for (int j = 0; j < bodies.Length; j++)
				{
					Rigidbody body = bodies[j];
					if (!(body != null))
					{
						continue;
					}
					Collider[] cols = body.GetComponentsInChildren<Collider>();
					for (int k = 0; k < cols.Length; k++)
					{
						Collider c = cols[k];
						foreach (Collider o in halves)
						{
							Physics.IgnoreCollision(c, o);
						}
					}
				}
			}
			if (pulledSpine != null)
			{
				pulledSpine.PassThrough(halves);
			}
			Reattach(armL, halfL);
			Reattach(legL, halfL);
			Reattach(armR, halfR);
			Reattach(legR, halfR);
			Reattach(head, halfL);
			for (int m = 0; m < limbs.Length; m++)
			{
				Limb l = limbs[m];
				if (l.severed)
				{
					continue;
				}
				GameObject[] endCaps = l.endCaps;
				for (int n = 0; n < endCaps.Length; n++)
				{
					GameObject cap = endCaps[n];
					if ((bool)cap)
					{
						cap.SetActive(true);
					}
				}
			}
			Limb[] left = new Limb[3] { armL, legL, head };
			for (int p = 0; p < left.Length; p++)
			{
				Limb l2 = left[p];
				if ((bool)l2.root)
				{
					l2.root.transform.SetParent(halfL.transform, true);
				}
			}
			Limb[] right = new Limb[2] { armR, legR };
			for (int q = 0; q < right.Length; q++)
			{
				Limb l3 = right[q];
				if ((bool)l3.root)
				{
					l3.root.transform.SetParent(halfR.transform, true);
				}
			}
			for (int s = 0; s < limbs.Length; s++)
			{
				Limb l4 = limbs[s];
				for (int t = 0; t < l4.stumpCaps.Length; t++)
				{
					if ((bool)l4.stumpCaps[t] && map.TryGetValue(l4.stumpCaps[t], out var copy))
					{
						l4.stumpCaps[t] = copy;
					}
				}
			}
			TransferHands(new Rigidbody[3] { pelvis, spine, chest }, halfL, halfR, rightW, centre);
			GameObject[] hide = new GameObject[4]
			{
				torsoL ? torsoL.gameObject : null,
				torsoR ? torsoR.gameObject : null,
				torsoMidL,
				torsoMidR
			};
			for (int u = 0; u < hide.Length; u++)
			{
				GameObject g = hide[u];
				if ((bool)g)
				{
					g.SetActive(false);
				}
			}
			GameObject[] capsL = torsoCapsL;
			for (int v = 0; v < capsL.Length; v++)
			{
				GameObject g2 = capsL[v];
				if ((bool)g2)
				{
					g2.SetActive(false);
				}
			}
			GameObject[] capsR = torsoCapsR;
			for (int w = 0; w < capsR.Length; w++)
			{
				GameObject g3 = capsR[w];
				if ((bool)g3)
				{
					g3.SetActive(false);
				}
			}
			KillBody(chest);
			KillBody(spine);
			KillBody(pelvis);
			pelvis = null;
			spine = null;
			chest = null;
			halfL.AddForce(Vector3.up * 0.5f - rightW * 1.8f, ForceMode.VelocityChange);
			halfR.AddForce(rightW * 1.8f + Vector3.up * 0.5f, ForceMode.VelocityChange);
			if (A != null && A.organMaterial != null && !GrahamVRGoreInsides.Ready)
			{
				Quaternion rot = Quaternion.LookRotation(frontW, chestUpW);
				float scale = torsoLen / 0.45f;
				GrahamVRGoreFX.Organ("Heart", P(0.04f, 0.02f, 0.08f), rot, scale, vel + frontW * 0.8f, debris, halfR, 7f);
				GrahamVRGoreFX.Organ("LungR", P(-0.17f, 0.06f, 0.02f), rot, scale, vel, debris, halfL);
				GrahamVRGoreFX.Organ("LungL", P(0.17f, 0.06f, 0.02f), rot, scale, vel, debris, halfR);
				GrahamVRGoreFX.Organ("Liver", P(-0.08f, -0.2f, 0.08f), rot, scale, vel + frontW * 0.5f, debris, halfL);
				GrahamVRGoreFX.Organ("Stomach", P(0.1f, -0.22f, 0.08f), rot, scale, vel + frontW * 0.5f, debris, halfR);
				GrahamVRGoreFX.Organ("Kidney", P(-0.1f, -0.36f, -0.04f), rot, scale, vel, debris, halfL);
				GrahamVRGoreFX.Organ("Kidney", P(0.1f, -0.36f, -0.04f), rot * Quaternion.Euler(0f, 180f, 0f), scale, vel, debris, halfR);
				GrahamVRGoreFX.Organ("Guts", P(0f, -0.48f, 0.1f), rot, scale, vel + frontW * 1.2f, debris);
			}
			Vector3 at = splitPos + frontW * 0.05f;
			if (A != null)
			{
				GrahamVRGoreFX.Sound(A.guts, at, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.squelch, centre, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.tear, centre, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.bone_, centre, 0.8f, 0.08f, 14f);
			}
			GrahamVRGoreFX.Meat(at, frontW, 5, debris);
			GrahamVRGoreFX.Burst(at, frontW, 160, 1.5f, debris);
			GrahamVRGoreFX.Burst(centre, rightW, 35, 1f, debris);
			GrahamVRGoreFX.Burst(centre, -rightW, 35, 1f, debris);
			Transform woundL = Wound(halfL, centre, rightW);
			Transform woundR = Wound(halfR, centre, -rightW);
			for (int i2 = -1; i2 <= 1; i2++)
			{
				Vector3 p2 = mid + chestUpW * (torsoLen * (float)i2 * 0.33f);
				Bleed(Wound(halfL, p2, rightW), 0.2f);
				Bleed(Wound(halfR, p2, -rightW), 0.2f);
			}
			GrahamVRGoreFX.Spurt(woundL, 14f, 1.3f);
			GrahamVRGoreFX.Spurt(woundR, 14f, 1.3f);
			GrahamVRGoreFX.Pool(woundL, 16f);
			GrahamVRGoreFX.Pool(woundR, 16f);
			GrahamVRGoreFX.Strands(woundL, woundR, 24, debris, 0.15f, 7);
			if (A != null)
			{
				Transform capL = torsoMidL ? halfL.transform.Find(torsoMidL.name) : null;
				Transform insL = GrahamVRGoreInsides.Build(halfL, capL, mid, rightW, chestUpW, frontW, goreSeed * 2, false);
				Transform capR = torsoMidR ? halfR.transform.Find(torsoMidR.name) : null;
				Transform insR = GrahamVRGoreInsides.Build(halfR, capR, mid, -rightW, chestUpW, frontW, goreSeed * 2 + 1, true);
				GrahamVRGoreInsides.Bridge(insL, insR, torsoLen);
				CutInsides(halfL, mid, rightW, chestUpW, frontW, A, torsoLen, pulledSpine is null, insL == null);
				CutInsides(halfR, mid, -rightW, chestUpW, frontW, A, torsoLen, false, insR == null);
			}
			Vector3 P(float r, float u, float f)
			{
				return centre + (rightW * r + chestUpW * u + frontW * f) * torsoLen;
			}
		}

		private static void CutInsides(Rigidbody half, Vector3 centre, Vector3 outward, Vector3 up, Vector3 front, GrahamVRGoreAssets A, float length, bool spine, bool meat = true)
		{
			if (half == null)
			{
				return;
			}
			Transform transform = new GameObject("Cut Insides").transform;
			transform.SetParent(half.transform, true);
			Quaternion rot = Quaternion.LookRotation(front, up);
			Vector3 basePos = centre - outward * 0.012f;
			if (meat)
			{
				Piece(transform, PrimitiveType.Sphere, A.meat, basePos + front * 0.01f - outward * 0.02f, rot, new Vector3(0.04f, length * 0.8f, length * 0.36f), new Color(0.45f, 0.02f, 0.03f, 1f), 0.92f);
			}
			if (!spine || !(A.spineMaterial != null) || A.spineSlices == null || A.spineSlices.Length == 0)
			{
				return;
			}
			float step = length / (float)A.spineSlices.Length;
			Vector3 top = basePos - front * (length * 0.17f) + up * (length * 0.5f);
			for (int i = 0; i < A.spineSlices.Length; i++)
			{
				GameObject gameObject = new GameObject("Spine " + i);
				gameObject.transform.SetParent(transform, false);
				gameObject.transform.SetPositionAndRotation(top - up * (step * ((float)i + 0.5f)), rot);
				gameObject.transform.localScale = Vector3.one * length / Mathf.Max(transform.lossyScale.x, 0.0001f);
				GrahamVRGoreFX.Model(gameObject, A.spineSlices[i], A.spineMaterial);
				if (!meat)
				{
					MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
					materialPropertyBlock.SetColor("_Color", new Color(0.9f, 0.5f, 0.45f, 1f));
					Renderer[] componentsInChildren = gameObject.GetComponentsInChildren<Renderer>();
					for (int j = 0; j < componentsInChildren.Length; j++)
					{
						componentsInChildren[j].SetPropertyBlock(materialPropertyBlock);
					}
				}
			}
		}

		private static void Piece(Transform parent, PrimitiveType type, Material mat, Vector3 at, Quaternion rot, Vector3 size, Color tint, float gloss)
		{
			GameObject gameObject = GameObject.CreatePrimitive(type);
			UnityEngine.Object.Destroy(gameObject.GetComponent<Collider>());
			gameObject.name = "Inside";
			gameObject.transform.SetParent(parent, true);
			gameObject.transform.SetPositionAndRotation(at, rot);
			Vector3 lossyScale = parent.lossyScale;
			gameObject.transform.localScale = new Vector3(size.x / Mathf.Max(lossyScale.x, 0.0001f), size.y / Mathf.Max(lossyScale.y, 0.0001f), size.z / Mathf.Max(lossyScale.z, 0.0001f));
			MeshRenderer component = gameObject.GetComponent<MeshRenderer>();
			component.sharedMaterial = mat;
			component.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			materialPropertyBlock.SetColor("_Color", tint);
			materialPropertyBlock.SetFloat("_GlossMapScale", gloss);
			component.SetPropertyBlock(materialPropertyBlock);
		}

		public void SplitHead()
		{
			if (headSplit)
			{
				return;
			}
			if (head.root == null || (blockAutoSever && !forcing))
			{
				return;
			}
			headSplit = true;
			ApplySeams();
			Rigidbody root = head.root;
			GrahamVRGoreAssets A = assets;
			Vector3 right = root.transform.TransformDirection(headRight).normalized;
			Vector3 centre = root.worldCenterOfMass;
			ConfigurableJoint cj = head.severed ? null : root.GetComponent<ConfigurableJoint>();
			Rigidbody neck = null;
			if (cj != null)
			{
				neck = cj.connectedBody;
			}
			Dictionary<GameObject, GameObject> map = new Dictionary<GameObject, GameObject>();
			Rigidbody left = MakeHalf("Head Left", headL, headMidL, headCapsL, root.mass * 0.5f, root.linearVelocity, map);
			Rigidbody rightHalf = MakeHalf("Head Right", headR, headMidR, headCapsR, root.mass * 0.5f, root.linearVelocity, map);
			for (int i = 0; i < head.endCaps.Length; i++)
			{
				if ((bool)head.endCaps[i] && map.TryGetValue(head.endCaps[i], out var copy))
				{
					head.endCaps[i] = copy;
				}
			}
			if (neck != null)
			{
				HangOff(left, neck, 260f);
				HangOff(rightHalf, neck, 260f);
			}
			ConfigurableJoint[] joints = UnityEngine.Object.FindObjectsByType<ConfigurableJoint>(FindObjectsSortMode.None);
			for (int j = 0; j < joints.Length; j++)
			{
				ConfigurableJoint joint = joints[j];
				if (joint.connectedBody == root && joint.GetComponent<Rigidbody>() != root)
				{
					Vector3 world = joint.transform.TransformPoint(joint.anchor);
					joint.autoConfigureConnectedAnchor = false;
					joint.connectedBody = left;
					joint.connectedAnchor = left.transform.InverseTransformPoint(world);
				}
			}
			TransferHands(new Rigidbody[1] { root }, left, rightHalf, right, centre);
			GameObject[] hide = new GameObject[4]
			{
				headL ? headL.gameObject : null,
				headR ? headR.gameObject : null,
				headMidL,
				headMidR
			};
			for (int k = 0; k < hide.Length; k++)
			{
				if ((bool)hide[k])
				{
					hide[k].SetActive(false);
				}
			}
			GameObject[] array = headCapsL;
			foreach (GameObject g in array)
			{
				if ((bool)g)
				{
					g.SetActive(false);
				}
			}
			array = headCapsR;
			foreach (GameObject g2 in array)
			{
				if ((bool)g2)
				{
					g2.SetActive(false);
				}
			}
			if (head.end != null)
			{
				head.end.SetParent(left.transform, true);
			}
			KillBody(root);
			head.root = null;
			head.severed = true;
			left.AddForce(right * -0.8f, ForceMode.VelocityChange);
			rightHalf.AddForce(right * 0.8f, ForceMode.VelocityChange);
			if (A != null)
			{
				GrahamVRGoreFX.Sound(A.bone_, centre, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.squelch, centre, 1f, 0.08f, 14f);
				GrahamVRGoreFX.Sound(A.guts, centre, 0.7f, 0.08f, 14f);
			}
			GrahamVRGoreFX.Burst(centre, right, 30, 1f, debris);
			GrahamVRGoreFX.Burst(centre, -right, 30, 1f, debris);
			GrahamVRGoreFX.Spurt(Wound(left, centre, right), 3f, 0.7f);
			GrahamVRGoreFX.Spurt(Wound(rightHalf, centre, -right), 3f, 0.7f);
		}

		private static void Organ(Rigidbody half, Mesh mesh, Material mat, Vector3 at, float size, Color tint)
		{
			GameObject go = new GameObject("Organ");
			go.transform.SetParent(half.transform, false);
			go.transform.SetPositionAndRotation(at, UnityEngine.Random.rotation);
			go.transform.localScale = Vector3.one * size;
			go.AddComponent<MeshFilter>().sharedMesh = mesh;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterial = mat;
			MaterialPropertyBlock block = new MaterialPropertyBlock();
			block.SetColor("_Color", tint);
			mr.SetPropertyBlock(block);
		}

		private Transform Wound(Rigidbody half, Vector3 at, Vector3 outward)
		{
			Transform transform = new GameObject("Wound").transform;
			transform.SetParent(half.transform, false);
			transform.SetPositionAndRotation(at, Quaternion.LookRotation(outward));
			return transform;
		}

		private Rigidbody MakeHalf(string n, SkinnedMeshRenderer skin, GameObject mid, GameObject[] caps, float mass, Vector3 vel, Dictionary<GameObject, GameObject> map)
		{
			GameObject gameObject = new GameObject(n);
			gameObject.transform.SetParent(debris, false);
			gameObject.transform.SetPositionAndRotation(skin.transform.position, skin.transform.rotation);
			GameObject baked = Bake(skin, gameObject.transform, true);
			if (mid != null)
			{
				Bake(mid.GetComponent<SkinnedMeshRenderer>(), gameObject.transform, true);
			}
			foreach (GameObject cap in caps)
			{
				if (!(cap == null))
				{
					GameObject b = Bake(cap.GetComponent<SkinnedMeshRenderer>(), gameObject.transform, true);
					if (b != null)
					{
						map[cap] = b;
					}
				}
			}
			MeshCollider meshCollider = baked.AddComponent<MeshCollider>();
			meshCollider.sharedMesh = baked.GetComponent<MeshFilter>().sharedMesh;
			meshCollider.convex = true;
			GrahamVRGrabData grabData = baked.AddComponent<GrahamVRGrabData>();
			grabData.canGrab = true;
			grabData.allowTwoHanded = true;
			Rigidbody rigidbody = gameObject.AddComponent<Rigidbody>();
			rigidbody.mass = Mathf.Max(mass, 0.3f);
			rigidbody.interpolation = RigidbodyInterpolation.Interpolate;
			rigidbody.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
			rigidbody.linearVelocity = vel;
			GrahamGoreDebris goreDebris = gameObject.AddComponent<GrahamGoreDebris>();
			goreDebris.life = 120f;
			MeshFilter[] componentsInChildren = gameObject.GetComponentsInChildren<MeshFilter>(true);
			foreach (MeshFilter meshFilter in componentsInChildren)
			{
				if (meshFilter.sharedMesh != null)
				{
					goreDebris.owned.Add(meshFilter.sharedMesh);
				}
			}
			return rigidbody;
		}

		private static GameObject Bake(SkinnedMeshRenderer smr, Transform parent, bool active)
		{
			if (smr == null)
			{
				return null;
			}
			bool wasActive = smr.gameObject.activeSelf;
			if (!wasActive)
			{
				smr.gameObject.SetActive(true);
			}
			Mesh mesh = new Mesh();
			mesh.name = smr.name + " (baked)";
			smr.BakeMesh(mesh, true);
			GameObject go = new GameObject(smr.name);
			go.transform.SetPositionAndRotation(smr.transform.position, smr.transform.rotation);
			go.transform.SetParent(parent, true);
			go.AddComponent<MeshFilter>().sharedMesh = mesh;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterials = smr.sharedMaterials;
			MaterialPropertyBlock block = new MaterialPropertyBlock();
			for (int i = 0; i < smr.sharedMaterials.Length; i++)
			{
				smr.GetPropertyBlock(block, i);
				mr.SetPropertyBlock(block, i);
			}
			if (!wasActive)
			{
				smr.gameObject.SetActive(false);
			}
			go.SetActive(active);
			return go;
		}

		private void Reattach(Limb l, Rigidbody to)
		{
			if (l.severed || l.root == null || to == null)
			{
				return;
			}
			ConfigurableJoint component = l.root.GetComponent<ConfigurableJoint>();
			float x = component ? component.highAngularXLimit.limit : 45f;
			float y = component ? component.angularYLimit.limit : 40f;
			float z = component ? component.angularZLimit.limit : 40f;
			if ((bool)component)
			{
				UnityEngine.Object.DestroyImmediate(component);
			}
			l.root.transform.SetParent(debris, true);
			Joint(l.root.gameObject.AddComponent<ConfigurableJoint>(), to, x, y, z);
		}

		private static void HangOff(Rigidbody piece, Rigidbody to, float breakForce)
		{
			ConfigurableJoint j = piece.gameObject.AddComponent<ConfigurableJoint>();
			Joint(j, to, 40f, 35f, 35f);
			j.breakForce = breakForce;
			j.breakTorque = breakForce;
		}

		public static void Joint(ConfigurableJoint j, Rigidbody to, float x, float y, float z)
		{
			j.connectedBody = to;
			j.autoConfigureConnectedAnchor = true;
			j.xMotion = ConfigurableJointMotion.Locked;
			j.yMotion = ConfigurableJointMotion.Locked;
			j.zMotion = ConfigurableJointMotion.Locked;
			j.angularXMotion = ConfigurableJointMotion.Limited;
			j.angularYMotion = ConfigurableJointMotion.Limited;
			j.angularZMotion = ConfigurableJointMotion.Limited;
			j.lowAngularXLimit = new SoftJointLimit
			{
				limit = 0f - x
			};
			j.highAngularXLimit = new SoftJointLimit
			{
				limit = x
			};
			j.angularYLimit = new SoftJointLimit
			{
				limit = y
			};
			j.angularZLimit = new SoftJointLimit
			{
				limit = z
			};
			j.projectionMode = JointProjectionMode.PositionAndRotation;
			j.projectionDistance = 0.02f;
			j.projectionAngle = 6f;
			j.enablePreprocessing = false;
			j.enableCollision = false;
		}

		private void TransferHands(Rigidbody[] from, Rigidbody left, Rigidbody right, Vector3 rightW, Vector3 centre)
		{
			foreach (GrahamVRGrabPhysics hand in hands)
			{
				if (!Holds(hand, from))
				{
					continue;
				}
				Rigidbody rigidbody = ((Vector3.Dot(rightW, hand.transform.position - centre) > 0f) ? right : left);
				hand.fixedJoint.connectedBody = rigidbody;
				hand.fixedJoint.connectedAnchor = rigidbody.transform.InverseTransformPoint(hand.transform.position);
				Collider componentInChildren = rigidbody.GetComponentInChildren<Collider>();
				if (componentInChildren != null && hand.handCollider != null)
				{
					Physics.IgnoreCollision(hand.handCollider, componentInChildren);
				}
				GrahamVRGrabData grabData = ((componentInChildren != null) ? componentInChildren.GetComponent<GrahamVRGrabData>() : null);
				if (grabData != null)
				{
					grabData.IsHeld = true;
				}
			}
		}

		private static void KillBody(Rigidbody rb)
		{
			if (rb == null)
			{
				return;
			}
			Joint[] components = rb.GetComponents<Joint>();
			for (int i = 0; i < components.Length; i++)
			{
				UnityEngine.Object.DestroyImmediate(components[i]);
			}
			Collider[] components2 = rb.GetComponents<Collider>();
			for (int i = 0; i < components2.Length; i++)
			{
				UnityEngine.Object.Destroy(components2[i]);
			}
			GrahamVRGrabData[] components3 = rb.GetComponents<GrahamVRGrabData>();
			for (int i = 0; i < components3.Length; i++)
			{
				UnityEngine.Object.Destroy(components3[i]);
			}
			UnityEngine.Object.Destroy(rb);
		}

		public void BulletHole(Vector3 point)
		{
			holeSkins.Clear();
			GetComponentsInChildren(false, holeSkins);
			if (debris != null && !debris.IsChildOf(base.transform))
			{
				holeSkins.AddRange(debris.GetComponentsInChildren<SkinnedMeshRenderer>());
			}
			holeSkins.RemoveAll((SkinnedMeshRenderer s) => s == null || s.name.StartsWith("Cap_") || s.name == "Regrow" || s.name == "Blood Soak");
			if (!GrahamVRGoreFX.SkinPoint(holeSkins, point, 0.35f, out var pos, out var normal, out var bone) || bone == null)
			{
				return;
			}
			if (bulletHoles.Count >= 24)
			{
				if ((bool)bulletHoles[0])
				{
					UnityEngine.Object.Destroy(bulletHoles[0]);
				}
				bulletHoles.RemoveAt(0);
			}
			Transform hole = GrahamVRGoreFX.BulletHole(bone, pos, normal, UnityEngine.Random.Range(0.022f, 0.032f), goreSeed + Time.frameCount + bulletHoles.Count * 7);
			if (!(hole == null))
			{
				bulletHoles.Add(hole.gameObject);
				if (bulletHoles.Count <= 4)
				{
					Bleed(hole, UnityEngine.Random.Range(0.05f, 0.08f));
				}
			}
		}

		public void TakeDamage(float amount, Vector3 point)
		{
			Collider[] cols = GetComponentsInChildren<Collider>();
			Collider best = null;
			float bestDist = float.MaxValue;
			foreach (Collider col in cols)
			{
				float d = (col.ClosestPoint(point) - point).sqrMagnitude;
				if (d < bestDist)
				{
					bestDist = d;
					best = col;
				}
			}
			if (best == null)
			{
				return;
			}
			Vector3 hit = best.ClosestPoint(point);
			Vector3 dir = hit - best.bounds.center;
			dir = ((dir.sqrMagnitude > 1E-06f) ? dir.normalized : Vector3.up);
			GrahamVRGoreFX.Burst(hit, dir, (amount >= 25f) ? 30 : 14, 0.8f, debris);
			if (assets != null)
			{
				GrahamVRGoreFX.Sound(assets.squelch, hit, 0.6f, 0.08f, 14f);
			}
			Bloody((amount >= 25f) ? 0.3f : 0.1f);
			if (amount < 25f)
			{
				BulletHole(point);
				Rigidbody rb = best.attachedRigidbody;
				for (int num = limbs.Length - 1; num >= 0; num--)
				{
					Limb l = limbs[num];
					if (!l.severed && Array.IndexOf(l.bodies, rb) >= 0)
					{
						l.damage += amount;
						if (l.damage >= l.damageToSever)
						{
							Sever(l, false);
						}
						return;
					}
				}
				if (rb != null && (rb == pelvis || rb == spine || rb == chest))
				{
					torsoDamage += amount;
					if (torsoDamage >= 32f)
					{
						SplitTorso();
					}
				}
				return;
			}
			Limb[] array = limbs;
			foreach (Limb limb in array)
			{
				if (!limb.severed && !(limb.root == null))
				{
					float near = Mathf.Clamp01(1.4f - Vector3.Distance(point, limb.root.position) * 0.5f);
					if (UnityEngine.Random.value < amount / 70f * near)
					{
						Sever(limb, false);
					}
				}
			}
			if (!torsoSplit && amount > 40f && chest != null && Vector3.Distance(point, chest.position) < 1.3f && UnityEngine.Random.value < 0.75f)
			{
				SplitTorso();
			}
			Rigidbody[] bodies = debris.GetComponentsInChildren<Rigidbody>();
			for (int i = 0; i < bodies.Length; i++)
			{
				bodies[i].AddExplosionForce(amount * 0.06f, point, 4f, 0.4f, ForceMode.VelocityChange);
			}
		}
	}
}
