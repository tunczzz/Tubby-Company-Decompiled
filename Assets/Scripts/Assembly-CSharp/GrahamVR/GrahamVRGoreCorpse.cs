using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR
{
	[RequireComponent(typeof(PhotonView))]
	public class GrahamVRGoreCorpse : MonoBehaviourPun, IPunObservable
	{
		private class Part
		{
			public HumanBodyBones id;

			public Transform bone;

			public Rigidbody rb;

			public Part parent;

			public Transform origParent;

			public Vector3 lp;

			public Quaternion lr;

			public float jx;

			public float jy;

			public float jz;
		}

		private class Limb
		{
			public int index;

			public Part root;

			public List<Part> parts = new List<Part>();

			public Transform stump;

			public Transform end;

			public float radius;

			public float heldFor;

			public float slack;

			public float taughtFor;

			public float nextCreak;

			public ConfigurableJoint configured;

			public SkinnedMeshRenderer piece;
		}

		public const int ArmL = 0;

		public const int ArmR = 1;

		public const int LegL = 2;

		public const int LegR = 3;

		public const int Head = 4;

		public GrahamVRGoreAssets assets;

		public Animator animator;

		public SkinnedMeshRenderer skin;

		public float mass = 45f;

		[Header("Ripping")]
		public float holdBeforeTear = 0.25f;

		public float maxStretch = 0.25f;

		public float stretchSpring = 1400f;

		public float stretchDamper = 40f;

		public float snapAfter = 0.12f;

		public float yankForce = 650f;

		[Header("Reset")]
		public float resetAfter = 120f;

		private readonly List<Part> parts = new List<Part>();

		private readonly Limb[] limbs = new Limb[5];

		private readonly Dictionary<Rigidbody, Part> byBody = new Dictionary<Rigidbody, Part>();

		private readonly List<GrahamVRGrabPhysics> hands = new List<GrahamVRGrabPhysics>();

		private Transform debris;

		private Mesh originalMesh;

		private Mesh bodyMesh;

		private Transform[] allBones;

		private Vector3[] bonePos;

		private Quaternion[] boneRot;

		private Transform[] boneParent;

		private int ripped;

		private float firstRipTime = -1f;

		private float nextHandSearch;

		private bool built;

		private Vector3[] netPos;

		private Quaternion[] netRot;

		private bool haveNet;

		private bool Networked => PhotonNetwork.InRoom && base.photonView != null && base.photonView.ViewID != 0;

		private bool InControl => !Networked || base.photonView.IsMine;

		private void Awake()
		{
			if (assets != null)
			{
				GrahamVRGoreFX.A = assets;
			}
			if (animator == null)
			{
				animator = GetComponentInChildren<Animator>();
			}
			if (skin == null)
			{
				skin = GetComponentInChildren<SkinnedMeshRenderer>();
			}
			if (animator == null || !animator.isHuman || skin == null)
			{
				UnityEngine.Debug.LogWarning(base.name + ": GrahamGoreCorpse needs a humanoid Animator + SkinnedMeshRenderer", this);
				base.enabled = false;
				return;
			}
			if (!skin.sharedMesh.isReadable)
			{
				UnityEngine.Debug.LogWarning(base.name + ": enable Read/Write on " + skin.sharedMesh.name + " or limbs can't be cut off", this);
			}
			animator.enabled = false;
			skin.updateWhenOffscreen = true;
			originalMesh = skin.sharedMesh;
			if (originalMesh.isReadable)
			{
				originalMesh = HeadOnItsBone(originalMesh);
			}
			skin.sharedMesh = originalMesh;
			debris = new GameObject(base.name + " (gore)").transform;
			allBones = animator.GetComponentsInChildren<Transform>(true);
			bonePos = new Vector3[allBones.Length];
			boneRot = new Quaternion[allBones.Length];
			boneParent = new Transform[allBones.Length];
			for (int i = 0; i < allBones.Length; i++)
			{
				bonePos[i] = allBones[i].localPosition;
				boneRot[i] = allBones[i].localRotation;
				boneParent[i] = allBones[i].parent;
			}
			Build();
			netPos = new Vector3[parts.Count];
			netRot = new Quaternion[parts.Count];
		}

		private Transform B(HumanBodyBones b)
		{
			return animator.GetBoneTransform(b);
		}

		private Mesh HeadOnItsBone(Mesh src)
		{
			Transform[] bones = skin.bones;
			int head = Array.IndexOf(bones, animator.GetBoneTransform(HumanBodyBones.Head));
			int neck = Array.IndexOf(bones, (animator.GetBoneTransform(HumanBodyBones.Neck) != null) ? animator.GetBoneTransform(HumanBodyBones.Neck) : animator.GetBoneTransform(HumanBodyBones.Head).parent);
			if (head < 0 || neck < 0)
			{
				return src;
			}
			BoneWeight[] boneWeights = src.boneWeights;
			float onHead = 0f;
			for (int i = 0; i < boneWeights.Length; i++)
			{
				BoneWeight bw = boneWeights[i];
				if (bw.boneIndex0 == head)
				{
					onHead += bw.weight0;
				}
				if (bw.boneIndex1 == head)
				{
					onHead += bw.weight1;
				}
				if (bw.boneIndex2 == head)
				{
					onHead += bw.weight2;
				}
				if (bw.boneIndex3 == head)
				{
					onHead += bw.weight3;
				}
			}
			if (onHead > (float)boneWeights.Length * 0.03f)
			{
				return src;
			}
			Matrix4x4[] bindposes = src.bindposes;
			Vector3 a = bindposes[neck].inverse.MultiplyPoint3x4(Vector3.zero);
			Vector3 axis = bindposes[head].inverse.MultiplyPoint3x4(Vector3.zero) - a;
			float len = axis.magnitude;
			if (len < 1E-05f)
			{
				return src;
			}
			Vector3[] vertices = src.vertices;
			BoneWeight[] result = new BoneWeight[boneWeights.Length];
			Vector3 dir = axis / len;
			float r = len * 0.35f;
			for (int j = 0; j < vertices.Length; j++)
			{
				float t = Mathf.SmoothStep(0f, 1f, Mathf.InverseLerp(0f - r, r, Vector3.Dot(vertices[j] - a, dir)));
				if (t <= 0f)
				{
					result[j] = boneWeights[j];
				}
				else if (t >= 1f)
				{
					result[j] = new BoneWeight
					{
						boneIndex0 = head,
						weight0 = 1f
					};
				}
				else
				{
					result[j] = GrahamGoreRagdollMix(boneWeights[j], head, t);
				}
			}
			Mesh mesh = UnityEngine.Object.Instantiate(src);
			mesh.name = src.name + " (head)";
			mesh.boneWeights = result;
			return mesh;
		}

		private static BoneWeight GrahamGoreRagdollMix(BoneWeight b, int bone, float share)
		{
			Dictionary<int, float> d = new Dictionary<int, float>();
			Add(b.boneIndex0, (1f - share) * b.weight0);
			Add(b.boneIndex1, (1f - share) * b.weight1);
			Add(b.boneIndex2, (1f - share) * b.weight2);
			Add(b.boneIndex3, (1f - share) * b.weight3);
			Add(bone, share);
			List<KeyValuePair<int, float>> list = new List<KeyValuePair<int, float>>(d);
			list.Sort((KeyValuePair<int, float> x, KeyValuePair<int, float> y) => y.Value.CompareTo(x.Value));
			float total = 0f;
			for (int i = 0; i < list.Count && i < 4; i++)
			{
				total += list[i].Value;
			}
			BoneWeight result = default(BoneWeight);
			if (list.Count > 0)
			{
				result.boneIndex0 = list[0].Key;
				result.weight0 = list[0].Value / total;
				if (list.Count > 1)
				{
					result.boneIndex1 = list[1].Key;
					result.weight1 = list[1].Value / total;
					if (list.Count > 2)
					{
						result.boneIndex2 = list[2].Key;
						result.weight2 = list[2].Value / total;
						if (list.Count > 3)
						{
							result.boneIndex3 = list[3].Key;
							result.weight3 = list[3].Value / total;
						}
					}
				}
			}
			return result;
			void Add(int i, float x)
			{
				if (x > 0f)
				{
					d.TryGetValue(i, out var value);
					d[i] = value + x;
				}
			}
		}

		private void Build()
		{
			parts.Clear();
			byBody.Clear();
			Transform hips = animator.GetBoneTransform(HumanBodyBones.Hips);
			Transform chest = animator.GetBoneTransform(HumanBodyBones.Chest);
			Transform spine = animator.GetBoneTransform(HumanBodyBones.Spine);
			// RECON: lossyScale is read and discarded in the binary
			_ = skin.transform.lossyScale;
			float h = Vector3.Distance(hips.position, animator.GetBoneTransform(HumanBodyBones.Head).position);
			Add(HumanBodyBones.Hips, spine, h * 0.17f, 0.18f, 0f, 0f, 0f);
			if (spine != null && chest != null)
			{
				Add(HumanBodyBones.Spine, chest, h * 0.17f, 0.12f, 25f, 20f, 20f);
			}
			Add((chest != null) ? HumanBodyBones.Chest : HumanBodyBones.Spine, animator.GetBoneTransform(HumanBodyBones.Neck) ?? animator.GetBoneTransform(HumanBodyBones.Head), h * 0.19f, 0.2f, 25f, 20f, 20f);
			Part head = Add(HumanBodyBones.Head, null, h * 0.16f, 0.08f, 40f, 35f, 35f);
			Part upperArmL = Add(HumanBodyBones.LeftUpperArm, animator.GetBoneTransform(HumanBodyBones.LeftLowerArm), h * 0.07f, 0.04f, 80f, 70f, 70f);
			Part lowerArmL = Add(HumanBodyBones.LeftLowerArm, animator.GetBoneTransform(HumanBodyBones.LeftHand), h * 0.06f, 0.035f, 70f, 10f, 10f);
			Part upperArmR = Add(HumanBodyBones.RightUpperArm, animator.GetBoneTransform(HumanBodyBones.RightLowerArm), h * 0.07f, 0.04f, 80f, 70f, 70f);
			Part lowerArmR = Add(HumanBodyBones.RightLowerArm, animator.GetBoneTransform(HumanBodyBones.RightHand), h * 0.06f, 0.035f, 70f, 10f, 10f);
			Part upperLegL = Add(HumanBodyBones.LeftUpperLeg, animator.GetBoneTransform(HumanBodyBones.LeftLowerLeg), h * 0.09f, 0.07f, 60f, 30f, 30f);
			Part lowerLegL = Add(HumanBodyBones.LeftLowerLeg, animator.GetBoneTransform(HumanBodyBones.LeftFoot), h * 0.075f, 0.05f, 70f, 5f, 5f);
			Part upperLegR = Add(HumanBodyBones.RightUpperLeg, animator.GetBoneTransform(HumanBodyBones.RightLowerLeg), h * 0.09f, 0.07f, 60f, 30f, 30f);
			Part lowerLegR = Add(HumanBodyBones.RightLowerLeg, animator.GetBoneTransform(HumanBodyBones.RightFoot), h * 0.075f, 0.05f, 70f, 5f, 5f);
			foreach (Part part in parts)
			{
				MakeJoint(part);
			}
			Collider[] cols = animator.GetComponentsInChildren<Collider>(true);
			for (int i = 0; i < cols.Length; i++)
			{
				for (int j = i + 1; j < cols.Length; j++)
				{
					Physics.IgnoreCollision(cols[i], cols[j]);
				}
			}
			limbs[0] = L(0, upperArmL, lowerArmL);
			limbs[1] = L(1, upperArmR, lowerArmR);
			limbs[2] = L(2, upperLegL, lowerLegL);
			limbs[3] = L(3, upperLegR, lowerLegR);
			limbs[4] = L(4, head);
			built = true;
			Part Add(HumanBodyBones id, Transform toward, float radius, float share, float jx, float jy, float jz)
			{
				Transform bone = animator.GetBoneTransform(id);
				if (bone == null)
				{
					return null;
				}
				Part p = new Part
				{
					id = id,
					bone = bone,
					origParent = bone.parent,
					lp = bone.localPosition,
					lr = bone.localRotation,
					jx = jx,
					jy = jy,
					jz = jz
				};
				Transform t = bone.parent;
				while (t != null && p.parent == null)
				{
					foreach (Part q in parts)
					{
						if (q.bone == t)
						{
							p.parent = q;
							break;
						}
					}
					t = t.parent;
				}
				Rigidbody rb = bone.GetComponent<Rigidbody>();
				if (rb == null)
				{
					rb = bone.gameObject.AddComponent<Rigidbody>();
				}
				rb.mass = mass * share;
				rb.interpolation = RigidbodyInterpolation.Interpolate;
				rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
				rb.angularDamping = 0.6f;
				p.rb = rb;
				Vector3 local = bone.InverseTransformPoint((toward != null) ? toward.position : (bone.position + bone.up * radius * 3f));
				CapsuleCollider capsule = bone.gameObject.AddComponent<CapsuleCollider>();
				float length = local.magnitude;
				Vector3 dir = ((length > 1E-05f) ? (local / length) : Vector3.up);
				int axis = ((Mathf.Abs(dir.x) > Mathf.Abs(dir.y) && Mathf.Abs(dir.x) > Mathf.Abs(dir.z)) ? 0 : ((Mathf.Abs(dir.y) > Mathf.Abs(dir.z)) ? 1 : 2));
				float r = radius / Mathf.Max(bone.lossyScale.x, 0.0001f);
				capsule.direction = axis;
				capsule.center = local * 0.5f;
				capsule.radius = r;
				capsule.height = length + r * 2f;
				GrahamVRGrabData grabData = bone.gameObject.AddComponent<GrahamVRGrabData>();
				grabData.canGrab = true;
				grabData.allowTwoHanded = true;
				parts.Add(p);
				byBody[rb] = p;
				return p;
			}
			static Limb L(int i, params Part[] ps)
			{
				if (ps[0] == null)
				{
					return null;
				}
				Limb limb = new Limb
				{
					index = i,
					root = ps[0]
				};
				foreach (Part part2 in ps)
				{
					if (part2 != null)
					{
						limb.parts.Add(part2);
					}
				}
				limb.radius = Mathf.Clamp(limb.root.bone.GetComponent<CapsuleCollider>().radius * limb.root.bone.lossyScale.x * ((i == 4) ? 0.5f : 1f), 0.02f, 0.1f);
				return limb;
			}
		}

		private void MakeJoint(Part p)
		{
			if (p.parent != null)
			{
				GrahamVRGoreRagdoll.Joint(p.bone.gameObject.AddComponent<ConfigurableJoint>(), p.parent.rb, p.jx, p.jy, p.jz);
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
			GrahamVRGrabPhysics[] found = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics g in found)
			{
				if (g.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
				{
					hands.Add(g);
				}
			}
		}

		private Part HeldPart(GrahamVRGrabPhysics hnd)
		{
			if (hnd == null || !hnd.isGrabbing || hnd.fixedJoint == null || hnd.fixedJoint.connectedBody == null)
			{
				return null;
			}
			byBody.TryGetValue(hnd.fixedJoint.connectedBody, out var value);
			return value;
		}

		private bool AnyLocalHold()
		{
			foreach (GrahamVRGrabPhysics hand in hands)
			{
				if (HeldPart(hand) != null)
				{
					return true;
				}
			}
			return false;
		}

		private bool Held(Limb l)
		{
			foreach (GrahamVRGrabPhysics hand in hands)
			{
				Part part = HeldPart(hand);
				if (part != null && l.parts.Contains(part))
				{
					return true;
				}
			}
			return false;
		}

		private void FixedUpdate()
		{
			if (!built)
			{
				return;
			}
			FindHands();
			bool held = AnyLocalHold();
			if (held && Networked && !base.photonView.IsMine)
			{
				base.photonView.RequestOwnership();
			}
			bool control = held || InControl;
			foreach (Part part in parts)
			{
				if (part.rb != null && part.rb.isKinematic == control)
				{
					part.rb.isKinematic = !control;
				}
			}
			if (control)
			{
				float dt = Time.fixedDeltaTime;
				for (int i = 0; i < limbs.Length; i++)
				{
					Limb l = limbs[i];
					if (l == null || ((ripped >> l.index) & 1) != 0)
					{
						continue;
					}
					ConfigurableJoint j = l.root.bone.GetComponent<ConfigurableJoint>();
					if (j == null || j.connectedBody == null)
					{
						continue;
					}
					bool snap;
					if (Held(l))
					{
						l.heldFor += dt;
						bool pulling = l.heldFor > holdBeforeTear;
						snap = Stretch(l, j, pulling, dt) || (pulling && l.slack > maxStretch * 0.5f && j.currentForce.magnitude > yankForce);
					}
					else
					{
						l.heldFor = 0f;
						snap = Stretch(l, j, pulling: false, dt);
					}
					if (snap)
					{
						Vector3 d = j.transform.TransformPoint(j.anchor) - j.connectedBody.transform.TransformPoint(j.connectedAnchor);
						Rip(l.index, (d.sqrMagnitude > 1E-06f) ? d.normalized : Vector3.up);
					}
				}
				if (resetAfter > 0f && firstRipTime > 0f && Time.time - firstRipTime > resetAfter && (!Networked || PhotonNetwork.IsMasterClient) && !held)
				{
					if (Networked)
					{
						base.photonView.RPC("RPC_Reset", RpcTarget.All);
					}
					else
					{
						ResetBody();
					}
				}
			}
			else if (haveNet)
			{
				for (int k = 0; k < parts.Count; k++)
				{
					Rigidbody rb = parts[k].rb;
					if (!(rb == null))
					{
						rb.MovePosition(Vector3.Lerp(rb.position, netPos[k], 0.35f));
						rb.MoveRotation(Quaternion.Slerp(rb.rotation, netRot[k], 0.35f));
					}
				}
			}
		}

		private bool Stretch(Limb l, ConfigurableJoint j, bool pulling, float dt)
		{
			if (l.configured != j)
			{
				l.configured = j;
				l.slack = 0f;
				Vector3 position = j.transform.TransformPoint(j.anchor);
				j.autoConfigureConnectedAnchor = false;
				j.connectedAnchor = j.connectedBody.transform.InverseTransformPoint(position);
				j.xDrive = (j.yDrive = (j.zDrive = new JointDrive
				{
					positionSpring = stretchSpring,
					positionDamper = stretchDamper,
					maximumForce = float.MaxValue
				}));
				j.targetPosition = Vector3.zero;
			}
			l.slack = Mathf.MoveTowards(l.slack, pulling ? maxStretch : 0f, (pulling ? 2.5f : 0.6f) * dt);
			ConfigurableJointMotion motion = ((l.slack > 0.002f) ? ConfigurableJointMotion.Limited : ConfigurableJointMotion.Locked);
			if (j.xMotion != motion)
			{
				j.xMotion = (j.yMotion = (j.zMotion = motion));
			}
			if (l.slack > 0.002f)
			{
				j.linearLimit = new SoftJointLimit
				{
					limit = l.slack
				};
			}
			Vector3 at = j.transform.TransformPoint(j.anchor);
			float stretch = Vector3.Distance(at, j.connectedBody.transform.TransformPoint(j.connectedAnchor)) / Mathf.Max(maxStretch, 0.01f);
			if (stretch > 0.5f && pulling && Time.time > l.nextCreak && assets != null)
			{
				GrahamVRGoreFX.Sound(assets.squelch, at, stretch * 0.35f + 0.25f);
				l.nextCreak = Time.time + Mathf.Lerp(0.35f, 0.12f, stretch);
			}
			l.taughtFor = ((stretch > 0.85f && pulling) ? (l.taughtFor + dt) : 0f);
			return l.taughtFor >= snapAfter;
		}

		private void Rip(int index, Vector3 dir)
		{
			if (((ripped >> index) & 1) == 0)
			{
				if (Networked)
				{
					base.photonView.RPC("RPC_Rip", RpcTarget.Others, (byte)index, dir);
				}
				ApplyRip(index, dir, fx: true, local: true);
			}
		}

		[PunRPC]
		private void RPC_Rip(byte index, Vector3 dir, PhotonMessageInfo info)
		{
			ApplyRip(index, dir, fx: true, local: false);
		}

		private void ApplyRip(int index, Vector3 dir, bool fx, bool local)
		{
			Limb l = limbs[index];
			if (l == null || (ripped & (1 << index)) != 0)
			{
				return;
			}
			ripped |= 1 << index;
			if (firstRipTime < 0f)
			{
				firstRipTime = Time.time;
			}
			ConfigurableJoint j = l.root.bone.GetComponent<ConfigurableJoint>();
			Rigidbody parentBody = ((j != null) ? j.connectedBody : l.root.parent?.rb);
			Vector3 at = l.root.bone.position;
			if (j != null)
			{
				UnityEngine.Object.Destroy(j);
			}
			l.configured = null;
			CutMesh(l);
			l.root.bone.SetParent(debris, true);
			Vector3 n = ((parentBody != null) ? (at - parentBody.worldCenterOfMass).normalized : dir);
			l.stump = Point("Stump", (parentBody != null) ? parentBody.transform : debris, at, n);
			l.end = Point("End", l.root.bone, at, -n);
			if (local)
			{
				if (l.root.rb != null)
				{
					l.root.rb.AddForce(dir * 2.2f, ForceMode.VelocityChange);
				}
				if (parentBody != null)
				{
					parentBody.AddForce(dir * -1.2f, ForceMode.VelocityChange);
				}
			}
			if (fx)
			{
				GrahamVRGoreAssets a = GrahamVRGoreFX.A;
				if (a != null)
				{
					GrahamVRGoreFX.Sound(a.tear, at, 1f);
					GrahamVRGoreFX.Sound(a.bone_, at, 0.9f);
					GrahamVRGoreFX.Sound(a.blood, at, 0.7f);
				}
				GrahamVRGoreFX.Burst(at, n, 110, 1.3f, debris);
				GrahamVRGoreFX.Burst(at, -n, 25, 0.8f, debris);
				GrahamVRGoreFX.Spurt(l.stump, 14f, 1.4f);
				GrahamVRGoreFX.Spurt(l.end, 8f);
				GrahamVRGoreFX.Wound3D(l.stump, l.radius, index != 4);
				GrahamVRGoreFX.Wound3D(l.end, l.radius, index != 4);
				GrahamVRGoreFX.Pool(l.stump, 14f);
				GrahamVRGoreFX.Pool(l.end, 12f);
				// RECON: the container argument is unused by Strands and was optimised out of the binary; debris assumed
				GrahamVRGoreFX.Strands(l.stump, l.end, 12, debris, l.radius, 3);
			}
			else
			{
				GrahamVRGoreFX.Wound3D(l.stump, l.radius, index != 4);
				GrahamVRGoreFX.Wound3D(l.end, l.radius, index != 4);
			}
		}

		private Transform Point(string n, Transform parent, Vector3 at, Vector3 forward)
		{
			Transform t = new GameObject(n).transform;
			t.SetParent(parent, true);
			t.SetPositionAndRotation(at, Quaternion.LookRotation((forward.sqrMagnitude > 1E-06f) ? forward : Vector3.up));
			Vector3 lossyScale = parent.lossyScale;
			t.localScale = new Vector3(1f / Mathf.Max(lossyScale.x, 0.0001f), 1f / Mathf.Max(lossyScale.y, 0.0001f), 1f / Mathf.Max(lossyScale.z, 0.0001f));
			return t;
		}

		private void CutMesh(Limb l)
		{
			Mesh src = skin.sharedMesh;
			if (src == null || !src.isReadable)
			{
				return;
			}
			Transform[] bones = skin.bones;
			bool[] inLimb = new bool[bones.Length];
			for (int i = 0; i < bones.Length; i++)
			{
				inLimb[i] = bones[i] != null && bones[i].IsChildOf(l.root.bone);
			}
			int keep = Array.IndexOf(bones, l.root.bone.parent);
			if (keep < 0)
			{
				keep = Array.IndexOf(bones, skin.rootBone);
			}
			int limbRoot = Array.IndexOf(bones, l.root.bone);
			BoneWeight[] boneWeights = src.boneWeights;
			float[] share = new float[boneWeights.Length];
			for (int j = 0; j < boneWeights.Length; j++)
			{
				BoneWeight bw = boneWeights[j];
				float s = 0f;
				if (inLimb[bw.boneIndex0])
				{
					s += bw.weight0;
				}
				if (inLimb[bw.boneIndex1])
				{
					s += bw.weight1;
				}
				if (inLimb[bw.boneIndex2])
				{
					s += bw.weight2;
				}
				if (inLimb[bw.boneIndex3])
				{
					s += bw.weight3;
				}
				share[j] = s;
			}
			Mesh body = UnityEngine.Object.Instantiate(src);
			body.name = originalMesh.name + " (cut)";
			Mesh piece = UnityEngine.Object.Instantiate(src);
			piece.name = originalMesh.name + " (" + l.root.bone.name + ")";
			for (int k = 0; k < src.subMeshCount; k++)
			{
				int[] tris = src.GetTriangles(k);
				List<int> bodyTris = new List<int>(tris.Length);
				List<int> pieceTris = new List<int>();
				for (int m = 0; m < tris.Length; m += 3)
				{
					List<int> dst = (((share[tris[m]] + share[tris[m + 1]] + share[tris[m + 2]]) / 3f > 0.5f) ? pieceTris : bodyTris);
					dst.Add(tris[m]);
					dst.Add(tris[m + 1]);
					dst.Add(tris[m + 2]);
				}
				body.SetTriangles(bodyTris, k);
				piece.SetTriangles(pieceTris, k);
			}
			BoneWeight[] bodyWeights = new BoneWeight[boneWeights.Length];
			BoneWeight[] pieceWeights = new BoneWeight[boneWeights.Length];
			for (int n = 0; n < boneWeights.Length; n++)
			{
				bodyWeights[n] = Only(boneWeights[n], inLimb, limb: false, Mathf.Max(0, keep));
				pieceWeights[n] = Only(boneWeights[n], inLimb, limb: true, limbRoot);
			}
			body.boneWeights = bodyWeights;
			piece.boneWeights = pieceWeights;
			if (bodyMesh != null)
			{
				UnityEngine.Object.Destroy(bodyMesh);
			}
			bodyMesh = body;
			skin.sharedMesh = body;
			GameObject go = new GameObject(skin.name + " " + l.root.bone.name);
			go.transform.SetParent(skin.transform.parent, false);
			go.transform.SetLocalPositionAndRotation(skin.transform.localPosition, skin.transform.localRotation);
			go.transform.localScale = skin.transform.localScale;
			SkinnedMeshRenderer r = go.AddComponent<SkinnedMeshRenderer>();
			r.sharedMesh = piece;
			r.bones = bones;
			r.rootBone = l.root.bone;
			r.sharedMaterials = skin.sharedMaterials;
			r.updateWhenOffscreen = true;
			MaterialPropertyBlock mpb = new MaterialPropertyBlock();
			for (int num = 0; num < skin.sharedMaterials.Length; num++)
			{
				skin.GetPropertyBlock(mpb, num);
				r.SetPropertyBlock(mpb, num);
			}
			l.piece = r;
		}

		private static BoneWeight Only(BoneWeight b, bool[] inLimb, bool limb, int fallback)
		{
			int[] idx = new int[4] { b.boneIndex0, b.boneIndex1, b.boneIndex2, b.boneIndex3 };
			float[] w = new float[4] { b.weight0, b.weight1, b.weight2, b.weight3 };
			float sum = 0f;
			for (int i = 0; i < 4; i++)
			{
				if (inLimb[idx[i]] != limb)
				{
					w[i] = 0f;
				}
				sum += w[i];
			}
			if (sum < 1E-05f)
			{
				return new BoneWeight
				{
					boneIndex0 = Mathf.Max(0, fallback),
					weight0 = 1f
				};
			}
			return new BoneWeight
			{
				boneIndex0 = idx[0],
				weight0 = w[0] / sum,
				boneIndex1 = idx[1],
				weight1 = w[1] / sum,
				boneIndex2 = idx[2],
				weight2 = w[2] / sum,
				boneIndex3 = idx[3],
				weight3 = w[3] / sum
			};
		}

		[PunRPC]
		private void RPC_Reset()
		{
			ResetBody();
		}

		private void ResetBody()
		{
			foreach (GrahamVRGrabPhysics hand in hands)
			{
				if (HeldPart(hand) != null)
				{
					hand.ForceRelease();
				}
			}
			for (int i = 0; i < limbs.Length; i++)
			{
				Limb l = limbs[i];
				if (l != null)
				{
					if (l.piece != null)
					{
						UnityEngine.Object.Destroy(l.piece.gameObject);
					}
					l.piece = null;
					if ((bool)l.stump)
					{
						UnityEngine.Object.Destroy(l.stump.gameObject);
					}
					if ((bool)l.end)
					{
						UnityEngine.Object.Destroy(l.end.gameObject);
					}
					l.configured = null;
					l.heldFor = 0f;
					l.slack = 0f;
					l.taughtFor = 0f;
				}
			}
			foreach (Part part in parts)
			{
				ConfigurableJoint[] joints = part.bone.GetComponents<ConfigurableJoint>();
				for (int j = 0; j < joints.Length; j++)
				{
					UnityEngine.Object.DestroyImmediate(joints[j]);
				}
			}
			if (debris != null)
			{
				for (int num = debris.childCount - 1; num >= 0; num--)
				{
					Transform child = debris.GetChild(num);
					bool isPart = false;
					foreach (Part part2 in parts)
					{
						isPart |= part2.bone == child;
					}
					if (!isPart)
					{
						UnityEngine.Object.Destroy(child.gameObject);
					}
				}
			}
			for (int k = 0; k < allBones.Length; k++)
			{
				if (!(allBones[k] == null))
				{
					if (allBones[k].parent != boneParent[k])
					{
						allBones[k].SetParent(boneParent[k], false);
					}
					allBones[k].SetLocalPositionAndRotation(bonePos[k], boneRot[k]);
				}
			}
			foreach (Part part3 in parts)
			{
				if (part3.rb != null)
				{
					part3.rb.position = part3.bone.position;
					part3.rb.rotation = part3.bone.rotation;
					if (!part3.rb.isKinematic)
					{
						part3.rb.linearVelocity = Vector3.zero;
						part3.rb.angularVelocity = Vector3.zero;
					}
				}
			}
			foreach (Part part4 in parts)
			{
				MakeJoint(part4);
			}
			if (bodyMesh != null)
			{
				UnityEngine.Object.Destroy(bodyMesh);
			}
			bodyMesh = null;
			skin.sharedMesh = originalMesh;
			haveNet = false;
			ripped = 0;
			firstRipTime = -1f;
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (!built)
			{
				return;
			}
			if (stream.IsWriting)
			{
				stream.SendNext((byte)ripped);
				for (int i = 0; i < parts.Count; i++)
				{
					stream.SendNext(parts[i].rb.position);
					stream.SendNext(parts[i].rb.rotation);
				}
				return;
			}
			byte r = (byte)stream.ReceiveNext();
			for (int j = 0; j < parts.Count; j++)
			{
				netPos[j] = (Vector3)stream.ReceiveNext();
				netRot[j] = (Quaternion)stream.ReceiveNext();
			}
			bool had = haveNet;
			haveNet = true;
			for (int k = 0; k < limbs.Length; k++)
			{
				if ((r & (1 << k)) != 0 && (ripped & (1 << k)) == 0)
				{
					ApplyRip(k, Vector3.up, fx: false, local: false);
				}
			}
			if (!had)
			{
				for (int m = 0; m < parts.Count; m++)
				{
					parts[m].rb.position = netPos[m];
					parts[m].rb.rotation = netRot[m];
				}
			}
		}

		private void OnDestroy()
		{
			if (debris != null)
			{
				UnityEngine.Object.Destroy(debris.gameObject);
			}
			if (bodyMesh != null)
			{
				UnityEngine.Object.Destroy(bodyMesh);
			}
		}
	}
}
