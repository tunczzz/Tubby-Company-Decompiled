using System;
using System.Collections.Generic;
using GrahamVR.Company;
using GrahamVR.Networking;
using RootMotion.FinalIK;
using UnityEngine;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(31000)]
	public class GrahamVRBtmGoreBody : MonoBehaviour
	{
		private class Fist
		{
			public int monster;

			public bool left;

			public Transform hand;

			public Rigidbody rb;

			public ConfigurableJoint joint;
		}

		private class Freed
		{
			public GrahamVRGoreRagdoll.Limb limb;

			public Transform parent;

			public float back = -1f;
		}

		private class Tug
		{
			public GrahamVRGoreRagdoll.Limb limb;

			public Transform hand;

			public Rigidbody grabbed;

			public Vector3 grabLocal;

			public bool holding;

			public float amount;

			public float taught;

			public Vector3 dir;

			public Quaternion turn = Quaternion.identity;
		}

		public static readonly Dictionary<int, GrahamVRBtmGoreBody> Worn = new Dictionary<int, GrahamVRBtmGoreBody>();

		private static GameObject prefab;

		private GrahamVRNetworkPlayer player;

		private VRIK ik;

		private Transform goreBone;

		private Transform srcBone;

		private Transform srcHead;

		private readonly List<KeyValuePair<Transform, Transform>> pairs = new List<KeyValuePair<Transform, Transform>>();

		private readonly Dictionary<Transform, Transform> srcOf = new Dictionary<Transform, Transform>();

		private readonly HashSet<Transform> loose = new HashSet<Transform>();

		private SkinnedMeshRenderer[] playerSkins = new SkinnedMeshRenderer[0];

		private readonly List<Renderer> hidden = new List<Renderer>();

		private Vector3 lastPelvis;

		private Vector3 pelvisVel;

		private bool goreShown = true;

		private readonly List<Renderer> goreRenderers = new List<Renderer>();

		private float concealAt = -1f;

		private Transform shoulderL;

		private Transform shoulderR;

		private Transform upArmL;

		private Transform upArmR;

		private Transform srcUpArmL;

		private Transform srcUpArmR;

		private Quaternion shoulderRestL;

		private Quaternion shoulderRestR;

		private readonly List<Fist> fists = new List<Fist>();

		private readonly List<Freed> freed = new List<Freed>();

		private float deadUntil;

		private Vector3 deadAt;

		private readonly List<Tug> tugs = new List<Tug>();

		public float maxArmTurn = 50f;

		public float maxLegTurn = 25f;

		public float maxHeadTurn = 12f;

		public int Actor { get; private set; }

		public GrahamVRGoreRagdoll Rag { get; private set; }

		public bool Dead { get; private set; }

		public GrahamVRNetworkPlayer Player => player;

		public bool IsDummy { get; private set; }

		public Transform DummyPose => IsDummy ? srcBone : null;

		public bool GoreShown => goreShown;

		public bool Hides(Renderer r)
		{
			return hidden.Contains(r);
		}

		public static GrahamVRBtmGoreBody Get(int actor)
		{
			if (!Worn.TryGetValue(actor, out GrahamVRBtmGoreBody body))
			{
				return null;
			}
			if (!body)
			{
				return null;
			}
			return body.Dead ? null : body;
		}

		public static GrahamVRBtmGoreBody Wear(GrahamVRNetworkPlayer p, int actor)
		{
			if (!p)
			{
				return null;
			}
			GrahamVRBtmGoreBody existing = Get(actor);
			if (existing && existing.player == p)
			{
				return existing;
			}
			if (existing)
			{
				existing.Remove();
			}
			VRIK activeIk = GrahamVRBtmMonsterAvatars.FindActiveIk(p.transform);
			if (!activeIk)
			{
				return null;
			}
			Transform src = Find(activeIk.transform, "Bone");
			if (!src)
			{
				return null;
			}
			if (!src.parent)
			{
				return null;
			}
			if (!prefab)
			{
				prefab = Resources.Load<GameObject>("Gore/GoreTubby");
			}
			if (!prefab)
			{
				return null;
			}
			GameObject go = UnityEngine.Object.Instantiate(prefab, activeIk.transform.position, activeIk.transform.rotation);
			go.name = "BTM Gore Body " + actor.ToString();
			GrahamVRGoreRagdoll rag = go.GetComponent<GrahamVRGoreRagdoll>();
			if (!rag)
			{
				UnityEngine.Object.Destroy(go);
				return null;
			}
			if (GrahamVRGoreFX.A == null && rag.assets)
			{
				GrahamVRGoreFX.A = rag.assets;
			}
			GrahamVRBtmGoreBody body = go.AddComponent<GrahamVRBtmGoreBody>();
			body.Init(p, activeIk, actor, rag, src);
			Worn[actor] = body;
			return body;
		}

		private void Init(GrahamVRNetworkPlayer p, VRIK ik, int actor, GrahamVRGoreRagdoll rag, Transform src)
		{
			player = p;
			this.ik = ik;
			Actor = actor;
			Rag = rag;
			srcBone = src;
			rag.goreSeed = actor;
			srcHead = Find(ik.transform, "Bone.005");
			rag.blockAutoSever = true;
			rag.ExtraHeld = HeldByFist;
			rag.maxStretch = 0.09f;
			rag.stretchSpring = 3800f;
			float srcScale = src.parent.lossyScale.y;
			float refScale = 1f;
			if (prefab.transform.Find("Model/Armature"))
			{
				refScale = prefab.transform.Find("Model/Armature").lossyScale.y;
			}
			refScale = Mathf.Max(refScale, 0.0001f);
			base.transform.localScale = prefab.transform.localScale * (srcScale / refScale);
			if (TryColour(p, out Color c))
			{
				rag.Paint(c);
			}
			GrahamVRGrabData[] grabs = GetComponentsInChildren<GrahamVRGrabData>(true);
			foreach (GrahamVRGrabData g in grabs)
			{
				UnityEngine.Object.Destroy(g);
			}
			Rigidbody[] bodies = GetComponentsInChildren<Rigidbody>(true);
			foreach (Rigidbody rb in bodies)
			{
				rb.isKinematic = true;
				rb.detectCollisions = false;
				rb.interpolation = RigidbodyInterpolation.None;
			}
			SkinnedMeshRenderer[] skins = GetComponentsInChildren<SkinnedMeshRenderer>(true);
			foreach (SkinnedMeshRenderer s in skins)
			{
				s.updateWhenOffscreen = true;
			}
			Dictionary<string, Transform> byName = new Dictionary<string, Transform>();
			Transform[] srcBones = ik.transform.GetComponentsInChildren<Transform>(true);
			foreach (Transform t in srcBones)
			{
				if (!byName.ContainsKey(t.name))
				{
					byName[t.name] = t;
				}
			}
			goreBone = Find(base.transform, "Bone");
			if (goreBone)
			{
				Transform[] goreBones = goreBone.GetComponentsInChildren<Transform>(true);
				foreach (Transform t in goreBones)
				{
					if (byName.TryGetValue(t.name, out Transform s))
					{
						pairs.Add(new KeyValuePair<Transform, Transform>(t, s));
						srcOf[t] = s;
					}
				}
			}
			ReStump(rag.armL, "shouder.L");
			ReStump(rag.armR, "shouder.R");
			ReStump(rag.head, "Bone.004");
			playerSkins = p.GetComponentsInChildren<SkinnedMeshRenderer>(true);
			IgnorePlayers(GetComponentsInChildren<Collider>(true));
			CacheShoulders();
			ConcealGore();
			Follow();
			lastPelvis = (goreBone ? goreBone : base.transform).position;
		}

		public static GrahamVRBtmGoreBody SpawnDummy(int actor, Vector3 pos, Quaternion rot, float scale, Color colour)
		{
			if (!prefab)
			{
				prefab = Resources.Load<GameObject>("Gore/GoreTubby");
			}
			if (!prefab)
			{
				return null;
			}
			GrahamVRBtmGoreBody existing = Get(actor);
			if (existing)
			{
				existing.Remove();
			}
			GameObject go = UnityEngine.Object.Instantiate(prefab, pos, rot);
			go.name = "BTM Test Dummy " + actor.ToString();
			GrahamVRGoreRagdoll rag = go.GetComponent<GrahamVRGoreRagdoll>();
			if (rag)
			{
				if (GrahamVRGoreFX.A == null && rag.assets)
				{
					GrahamVRGoreFX.A = rag.assets;
				}
				GrahamVRBtmGoreBody body = go.AddComponent<GrahamVRBtmGoreBody>();
				if (body.InitDummy(actor, rag, scale, colour))
				{
					Worn[actor] = body;
					return body;
				}
			}
			UnityEngine.Object.Destroy(go);
			return null;
		}

		private bool InitDummy(int actor, GrahamVRGoreRagdoll rag, float scale, Color colour)
		{
			Rag = rag;
			IsDummy = true;
			Actor = actor;
			rag.goreSeed = actor;
			rag.blockAutoSever = true;
			rag.ExtraHeld = HeldByFist;
			rag.maxStretch = 0.09f;
			rag.stretchSpring = 3800f;
			base.transform.localScale = prefab.transform.localScale * scale;
			rag.Paint(colour);
			GrahamVRGrabData[] grabs = GetComponentsInChildren<GrahamVRGrabData>(true);
			foreach (GrahamVRGrabData g in grabs)
			{
				UnityEngine.Object.Destroy(g);
			}
			Rigidbody[] bodies = GetComponentsInChildren<Rigidbody>(true);
			foreach (Rigidbody rb in bodies)
			{
				rb.isKinematic = true;
				rb.detectCollisions = false;
				rb.interpolation = RigidbodyInterpolation.None;
			}
			SkinnedMeshRenderer[] skins = GetComponentsInChildren<SkinnedMeshRenderer>(true);
			foreach (SkinnedMeshRenderer s in skins)
			{
				s.updateWhenOffscreen = true;
			}
			goreBone = Find(base.transform, "Bone");
			if (!goreBone)
			{
				return false;
			}
			srcBone = Mirror(goreBone, null);
			srcBone.name = base.name + " Pose";
			IgnorePlayers(GetComponentsInChildren<Collider>(true));
			Follow();
			lastPelvis = goreBone.position;
			return true;
		}

		private Transform Mirror(Transform t, Transform parent)
		{
			GameObject go = new GameObject(parent ? "p" : t.name);
			Transform m = go.transform;
			if (parent)
			{
				m.SetParent(parent, false);
				m.localPosition = t.localPosition;
				m.localRotation = t.localRotation;
				m.localScale = t.localScale;
			}
			else
			{
				m.SetPositionAndRotation(t.position, t.rotation);
			}
			pairs.Add(new KeyValuePair<Transform, Transform>(t, m));
			srcOf[t] = m;
			foreach (Transform child in t)
			{
				if (IsBone(child))
				{
					Mirror(child, m);
				}
			}
			return m;
		}

		private static bool IsBone(Transform t)
		{
			if (t.name.StartsWith("Stump"))
			{
				return false;
			}
			return !t.name.StartsWith("End_");
		}

		private void ReStump(GrahamVRGoreRagdoll.Limb l, string bone)
		{
			Transform t = Find(base.transform, bone);
			if (l.stump && t)
			{
				l.stump.SetParent(t, true);
			}
		}

		private static void IgnorePlayers(Collider[] cols)
		{
			List<Collider> others = new List<Collider>();
			if (GrahamVRLocalPlayer.Root)
			{
				others.AddRange(GrahamVRLocalPlayer.Root.root.GetComponentsInChildren<Collider>(true));
			}
			GrahamVRNetworkPlayer[] players = UnityEngine.Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None);
			foreach (GrahamVRNetworkPlayer np in players)
			{
				others.AddRange(np.GetComponentsInChildren<Collider>(true));
			}
			foreach (Collider c in cols)
			{
				if (!c)
				{
					continue;
				}
				foreach (Collider o in others)
				{
					if (o && o != c)
					{
						Physics.IgnoreCollision(c, o, true);
					}
				}
			}
		}

		private void HideOriginal()
		{
			SkinnedMeshRenderer[] skins = playerSkins;
			foreach (SkinnedMeshRenderer r in skins)
			{
				if (r && r.enabled)
				{
					r.enabled = false;
					if (!hidden.Contains(r))
					{
						hidden.Add(r);
					}
				}
			}
		}

		private void LateUpdate()
		{
			if (Dead)
			{
				if (hidden.Count == 0)
				{
					return;
				}
				if (player && player.Head && (player.Head.position - deadAt).sqrMagnitude <= 16f && Time.time <= deadUntil)
				{
					HideOriginal();
					return;
				}
				foreach (Renderer r in hidden)
				{
					if (r)
					{
						r.enabled = true;
					}
				}
				hidden.Clear();
				return;
			}
			if (IsDummy)
			{
				if (!srcBone)
				{
					Remove();
					return;
				}
			}
			else
			{
				if (!player || !ik || !srcBone || !player.isActiveAndEnabled)
				{
					Remove();
					return;
				}
				if (goreShown)
				{
					HideOriginal();
				}
				if (goreShown && concealAt < 0f && Untouched())
				{
					concealAt = Time.time + 1.5f;
				}
				else if (!Untouched())
				{
					concealAt = -1f;
				}
				if (concealAt > 0f && Time.time > concealAt)
				{
					ConcealGore();
				}
			}
			Follow();
			EaseBack();
			ApplyTugs();
			if (goreBone && Time.deltaTime > 0f)
			{
				Vector3 velocity = (goreBone.position - lastPelvis) / Time.deltaTime;
				pelvisVel = Vector3.Lerp(pelvisVel, velocity, 0.5f);
				lastPelvis = goreBone.position;
			}
		}

		private void Follow()
		{
			for (int i = 0; i < pairs.Count; i++)
			{
				Transform gore = pairs[i].Key;
				Transform src = pairs[i].Value;
				if (!gore || !src || loose.Contains(gore))
				{
					continue;
				}
				if (gore == goreBone)
				{
					gore.SetPositionAndRotation(src.position, src.rotation);
					continue;
				}
				gore.localPosition = src.localPosition;
				gore.localRotation = src.localRotation;
			}
			HoldShoulder(shoulderL, shoulderRestL, upArmL, srcUpArmL);
			HoldShoulder(shoulderR, shoulderRestR, upArmR, srcUpArmR);
		}

		private void HoldShoulder(Transform shoulder, Quaternion rest, Transform upArm, Transform srcUpArm)
		{
			if (shoulder && upArm && srcUpArm && !loose.Contains(shoulder) && !loose.Contains(upArm))
			{
				shoulder.localRotation = rest;
				upArm.rotation = srcUpArm.rotation;
			}
		}

		private void CacheShoulders()
		{
			shoulderL = Find(base.transform, "shouder.L");
			shoulderR = Find(base.transform, "shouder.R");
			upArmL = Find(base.transform, "uparm.L");
			upArmR = Find(base.transform, "uparm.R");
			if (shoulderL)
			{
				shoulderRestL = shoulderL.localRotation;
			}
			if (shoulderR)
			{
				shoulderRestR = shoulderR.localRotation;
			}
			if (upArmL)
			{
				srcOf.TryGetValue(upArmL, out srcUpArmL);
			}
			if (upArmR)
			{
				srcOf.TryGetValue(upArmR, out srcUpArmR);
			}
		}

		public void ShowGore()
		{
			concealAt = -1f;
			if (goreShown)
			{
				return;
			}
			goreShown = true;
			foreach (Renderer r in goreRenderers)
			{
				if (r)
				{
					r.enabled = true;
				}
			}
			goreRenderers.Clear();
			Follow();
			HideOriginal();
		}

		private void ConcealGore()
		{
			concealAt = -1f;
			if (!goreShown || IsDummy || Dead)
			{
				return;
			}
			goreShown = false;
			goreRenderers.Clear();
			Renderer[] renderers = GetComponentsInChildren<Renderer>();
			foreach (Renderer r in renderers)
			{
				if (r.enabled)
				{
					r.enabled = false;
					goreRenderers.Add(r);
				}
			}
			foreach (Renderer r in hidden)
			{
				if (r)
				{
					r.enabled = true;
				}
			}
			hidden.Clear();
		}

		private bool Untouched()
		{
			if (Dead)
			{
				return false;
			}
			if (fists.Count > 0 || tugs.Count > 0 || freed.Count > 0 || loose.Count > 0)
			{
				return false;
			}
			if (Rag.IsTorsoSplit)
			{
				return false;
			}
			for (int i = 0; i < 5; i++)
			{
				GrahamVRGoreRagdoll.Limb l = LimbOf(i);
				if (l != null && l.severed)
				{
					return false;
				}
			}
			return true;
		}

		private void EaseBack()
		{
			for (int i = freed.Count - 1; i >= 0; i--)
			{
				Freed f = freed[i];
				if (f.back < 0f)
				{
					continue;
				}
				GrahamVRGoreRagdoll.Limb l = f.limb;
				if (!l.severed && l.root)
				{
					f.back += Time.deltaTime / 0.3f;
					float t = Mathf.SmoothStep(0f, 1f, Mathf.Clamp01(f.back));
					Transform[] bones = l.root.GetComponentsInChildren<Transform>(true);
					foreach (Transform b in bones)
					{
						if (srcOf.TryGetValue(b, out Transform s))
						{
							b.localPosition = Vector3.Lerp(b.localPosition, s.localPosition, t);
							b.localRotation = Quaternion.Slerp(b.localRotation, s.localRotation, t);
						}
					}
					if (f.back < 1f)
					{
						continue;
					}
					Transform[] done = l.root.GetComponentsInChildren<Transform>(true);
					foreach (Transform b in done)
					{
						loose.Remove(b);
					}
				}
				freed.RemoveAt(i);
			}
		}

		private void ApplyTugs()
		{
			float dt = Time.deltaTime;
			for (int i = tugs.Count - 1; i >= 0; i--)
			{
				Tug t = tugs[i];
				GrahamVRGoreRagdoll.Limb l = t.limb;
				if (l.severed || !l.root || !t.grabbed)
				{
					tugs.RemoveAt(i);
					continue;
				}
				Transform root = l.root.transform;
				bool held = t.holding && t.hand && HeldByFist(l.bodies);
				Vector3 dir = t.dir;
				Quaternion turn = Quaternion.identity;
				float target;
				float rate;
				if (held)
				{
					Vector3 from = t.grabbed.transform.TransformPoint(t.grabLocal) - root.position;
					Vector3 to = t.hand.position - root.position;
					if (from.sqrMagnitude > 1E-06f && to.sqrMagnitude > 1E-06f)
					{
						turn = Quaternion.FromToRotation(from, to);
						float angle = Quaternion.Angle(turn, Quaternion.identity);
						float max = ((l == Rag.head) ? maxHeadTurn : ((l == Rag.legL || l == Rag.legR) ? maxLegTurn : maxArmTurn));
						if (angle > max)
						{
							turn = Quaternion.Slerp(Quaternion.identity, turn, max / angle);
						}
					}
					Vector3 pull = t.hand.position - (root.position + turn * from);
					target = Mathf.Clamp(pull.magnitude * 0.6f, 0f, Rag.maxStretch);
					rate = 16f;
					if (pull.sqrMagnitude > 1E-06f)
					{
						dir = pull.normalized;
					}
				}
				else
				{
					target = 0f;
					rate = 7f;
				}
				float k = 1f - Mathf.Exp((0f - rate) * dt);
				t.turn = Quaternion.Slerp(t.turn, turn, k);
				t.amount = Mathf.Lerp(t.amount, target, k);
				t.dir = Vector3.Slerp((t.dir.sqrMagnitude > 0f) ? t.dir : dir, dir, k);
				root.rotation = t.turn * root.rotation;
				root.position += t.dir * t.amount;
				if (held)
				{
					t.taught = ((t.amount > Rag.maxStretch * 0.85f) ? (t.taught + dt) : 0f);
					continue;
				}
				t.taught = 0f;
				if (t.amount < 0.002f && Quaternion.Angle(t.turn, Quaternion.identity) < 0.5f)
				{
					tugs.RemoveAt(i);
				}
			}
		}

		private Tug TugOf(GrahamVRGoreRagdoll.Limb l)
		{
			foreach (Tug t in tugs)
			{
				if (t.limb == l)
				{
					return t;
				}
			}
			return null;
		}

		public GrahamVRGoreRagdoll.Limb LimbOf(int part)
		{
			return part switch
			{
				0 => Rag.armL,
				1 => Rag.armR,
				2 => Rag.legL,
				3 => Rag.legR,
				4 => Rag.head,
				_ => null,
			};
		}

		private void Free(GrahamVRGoreRagdoll.Limb l)
		{
			if (l == null || !l.root || l.severed)
			{
				return;
			}
			foreach (Freed f in freed)
			{
				if (f.limb == l)
				{
					if (f.back >= 0f)
					{
						f.back = -1f;
						// RECON: SetPhysics' 2nd argument was dropped by the native compiler (unused in its body); the value passed here is a guess and has no effect.
						SetPhysics(l.root, Rag.DebrisRoot);
					}
					return;
				}
			}
			freed.Add(new Freed
			{
				limb = l,
				parent = l.root.transform.parent
			});
			Transform[] bones = l.root.GetComponentsInChildren<Transform>(true);
			foreach (Transform t in bones)
			{
				loose.Add(t);
			}
			SetPhysics(l.root, Rag.DebrisRoot);
		}

		private void SetPhysics(Rigidbody root, Transform parent)
		{
			// RECON: native body reads Rag.debris directly (not the parameter).
			root.transform.SetParent(Rag.DebrisRoot, true);
			Rigidbody[] bodies = root.GetComponentsInChildren<Rigidbody>(true);
			foreach (Rigidbody rb in bodies)
			{
				rb.isKinematic = false;
				rb.detectCollisions = true;
				rb.interpolation = RigidbodyInterpolation.Interpolate;
				rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
				rb.solverIterations = 30;
				rb.solverVelocityIterations = 10;
				rb.linearVelocity = pelvisVel;
				rb.angularVelocity = Vector3.zero;
			}
		}

		private void Unfree(Freed f)
		{
			GrahamVRGoreRagdoll.Limb l = f.limb;
			if (!l.root || l.severed)
			{
				return;
			}
			Rigidbody[] bodies = l.root.GetComponentsInChildren<Rigidbody>(true);
			foreach (Rigidbody rb in bodies)
			{
				rb.isKinematic = true;
				rb.detectCollisions = false;
				rb.interpolation = RigidbodyInterpolation.None;
			}
			if (f.parent)
			{
				l.root.transform.SetParent(f.parent, true);
			}
			f.back = 0f;
		}

		public void Grip(int monster, bool left, Transform hand, int part)
		{
			GrahamVRGoreRagdoll.Limb l = LimbOf(part);
			if (Dead || l == null || !l.root || l.severed || !hand)
			{
				return;
			}
			ShowGore();
			Rigidbody best = null;
			float bestDist = float.MaxValue;
			Rigidbody[] bodies = l.bodies;
			foreach (Rigidbody b in bodies)
			{
				if (b)
				{
					float d = (b.worldCenterOfMass - hand.position).sqrMagnitude;
					if (d < bestDist)
					{
						bestDist = d;
						best = b;
					}
				}
			}
			if (best)
			{
				Attach(monster, left, hand, best);
				Tug t = TugOf(l);
				if (t == null)
				{
					t = new Tug
					{
						limb = l
					};
					tugs.Add(t);
				}
				t.hand = hand;
				t.grabbed = best;
				t.taught = 0f;
				t.holding = true;
				t.grabLocal = best.transform.InverseTransformPoint(hand.position);
			}
		}

		private void Attach(int monster, bool left, Transform hand, Rigidbody target)
		{
			ReleaseFist(monster, left, Vector3.zero, fling: false);
			GameObject go = new GameObject("BTM Fist " + monster.ToString() + (left ? "L" : "R"));
			go.transform.SetPositionAndRotation(hand.position, hand.rotation);
			Rigidbody rb = go.AddComponent<Rigidbody>();
			rb.isKinematic = true;
			rb.interpolation = RigidbodyInterpolation.None;
			ConfigurableJoint joint = go.AddComponent<ConfigurableJoint>();
			joint.autoConfigureConnectedAnchor = false;
			joint.anchor = Vector3.zero;
			joint.connectedBody = target;
			joint.connectedAnchor = target.transform.InverseTransformPoint(hand.position);
			joint.xMotion = joint.yMotion = joint.zMotion = ConfigurableJointMotion.Free;
			joint.angularXMotion = joint.angularYMotion = joint.angularZMotion = ConfigurableJointMotion.Free;
			JointDrive drive = new JointDrive
			{
				positionSpring = 3000f,
				positionDamper = 60f,
				maximumForce = 1200f
			};
			joint.xDrive = joint.yDrive = joint.zDrive = drive;
			joint.rotationDriveMode = RotationDriveMode.Slerp;
			joint.slerpDrive = new JointDrive
			{
				positionSpring = 40f,
				positionDamper = 3f,
				maximumForce = 200f
			};
			joint.enableCollision = false;
			fists.Add(new Fist
			{
				monster = monster,
				left = left,
				hand = hand,
				rb = rb,
				joint = joint
			});
		}

		public void ReleaseFist(int monster, bool left, Vector3 velocity, bool fling = true)
		{
			for (int i = fists.Count - 1; i >= 0; i--)
			{
				Fist f = fists[i];
				if (f.monster != monster || f.left != left)
				{
					continue;
				}
				Rigidbody held = (f.joint ? f.joint.connectedBody : null);
				if (f.rb)
				{
					UnityEngine.Object.Destroy(f.rb.gameObject);
				}
				fists.RemoveAt(i);
				if (held && fling && velocity.sqrMagnitude > 0.01f && !held.isKinematic)
				{
					held.linearVelocity = Vector3.ClampMagnitude(velocity, 14f);
				}
				if (Dead || !held)
				{
					continue;
				}
				foreach (Freed fr in freed)
				{
					if (fr.back < 0f && Array.IndexOf(fr.limb.bodies, held) >= 0 && !HeldByFist(fr.limb.bodies))
					{
						Unfree(fr);
					}
				}
			}
		}

		public void DropAllIn(Transform[] roots)
		{
			for (int i = fists.Count - 1; i >= 0; i--)
			{
				Rigidbody held = (fists[i].joint ? fists[i].joint.connectedBody : null);
				if (!held)
				{
					continue;
				}
				foreach (Transform r in roots)
				{
					if (r && held.transform.IsChildOf(r))
					{
						ReleaseFist(fists[i].monster, fists[i].left, Vector3.zero, fling: false);
						break;
					}
				}
			}
		}

		public Rigidbody FistHolds(int monster, bool left)
		{
			foreach (Fist f in fists)
			{
				if (f.monster == monster && f.left == left && f.joint)
				{
					return f.joint.connectedBody;
				}
			}
			return null;
		}

		public bool HasFist(int monster, bool left)
		{
			foreach (Fist f in fists)
			{
				if (f.monster == monster && f.left == left)
				{
					return true;
				}
			}
			return false;
		}

		private bool HeldByFist(Rigidbody[] bodies)
		{
			foreach (Fist f in fists)
			{
				if (f.joint && f.joint.connectedBody && Array.IndexOf(bodies, f.joint.connectedBody) >= 0)
				{
					return true;
				}
			}
			return false;
		}

		private void FixedUpdate()
		{
			for (int i = fists.Count - 1; i >= 0; i--)
			{
				Fist f = fists[i];
				if (f.rb && f.hand && f.joint && f.joint.connectedBody)
				{
					f.rb.MovePosition(f.hand.position);
					f.rb.MoveRotation(f.hand.rotation);
					continue;
				}
				if (f.rb)
				{
					UnityEngine.Object.Destroy(f.rb.gameObject);
				}
				fists.RemoveAt(i);
			}
		}

		public float StretchOf(int part)
		{
			GrahamVRGoreRagdoll.Limb l = LimbOf(part);
			if (l == null || l.severed)
			{
				return 0f;
			}
			Tug t = TugOf(l);
			if (t == null)
			{
				return 0f;
			}
			return Mathf.Clamp01(t.amount / Mathf.Max(Rag.maxStretch, 0.01f));
		}

		public bool ReadyToTear(int part, float mul = 1f)
		{
			GrahamVRGoreRagdoll.Limb l = LimbOf(part);
			if (l == null || l.severed)
			{
				return false;
			}
			Tug t = TugOf(l);
			if (t == null)
			{
				return false;
			}
			return t.taught >= Rag.snapAfter / Mathf.Max(mul, 0.5f);
		}

		public Rigidbody Rip(int part)
		{
			GrahamVRGoreRagdoll.Limb l = LimbOf(part);
			if (Dead || l == null || !l.root || l.severed)
			{
				return null;
			}
			ShowGore();
			bool heldByFist = HeldByFist(l.bodies);
			int killer = -1;
			bool leftHand = false;
			bool rightHand = false;
			foreach (Fist f in fists)
			{
				if (f.joint && f.joint.connectedBody && Array.IndexOf(l.bodies, f.joint.connectedBody) >= 0)
				{
					killer = f.monster;
					leftHand |= f.left;
					rightHand |= !f.left;
				}
			}
			Vector3 at = l.root.position;
			if (killer == -77)
			{
				killer = GrahamVRBtmRoundManager.LocalActor;
			}
			GrahamVRBtmBloodSplash.Splash(at, killer, Actor, part == 4, leftHand, rightHand);
			tugs.RemoveAll((Tug t) => t.limb == l);
			Free(l);
			Vector3 position = l.root.position;
			Vector3 from = (l.stump ? l.stump.position : position);
			Vector3 delta = position - from;
			Vector3 dir = ((delta.sqrMagnitude > 1E-06f) ? delta.normalized : Vector3.up);
			Rigidbody root = l.root;
			Rag.ForceSever(l, part == 4);
			freed.RemoveAll((Freed f) => f.limb == l);
			root.AddForce(dir * (heldByFist ? 2.2f : 3f) + (heldByFist ? Vector3.zero : Vector3.up), ForceMode.VelocityChange);
			if (part == 4)
			{
				HideOnPlayerHead();
			}
			return root;
		}

		private void HideOnPlayerHead()
		{
			if (!srcHead)
			{
				return;
			}
			Renderer[] renderers = srcHead.GetComponentsInChildren<Renderer>();
			foreach (Renderer r in renderers)
			{
				if (r.enabled)
				{
					r.enabled = false;
					if (!hidden.Contains(r))
					{
						hidden.Add(r);
					}
				}
			}
		}

		public void Split(int killer, Transform leftHand, Transform rightHand)
		{
			if (Rag.IsTorsoSplit)
			{
				return;
			}
			ShowGore();
			Vector3 at = (goreBone ? goreBone : base.transform).position;
			int splashKiller = killer;
			if (killer == -77)
			{
				splashKiller = GrahamVRBtmRoundManager.LocalActor;
			}
			GrahamVRBtmBloodSplash.Splash(at, splashKiller, Actor, kill: true, leftHand: true, rightHand: true);
			Die(Vector3.zero);
			ReleaseFist(killer, left: true, Vector3.zero, fling: false);
			ReleaseFist(killer, left: false, Vector3.zero, fling: false);
			Rag.ForceSplitTorso();
			GrahamVRGrabData[] grabs = Rag.DebrisRoot.GetComponentsInChildren<GrahamVRGrabData>(true);
			foreach (GrahamVRGrabData g in grabs)
			{
				UnityEngine.Object.Destroy(g);
			}
			Rigidbody halfL = null;
			Rigidbody halfR = null;
			foreach (Transform child in Rag.DebrisRoot)
			{
				if (child.name == "Torso Left")
				{
					halfL = child.GetComponent<Rigidbody>();
				}
				else if (child.name == "Torso Right")
				{
					halfR = child.GetComponent<Rigidbody>();
				}
			}
			if (halfL && halfR && leftHand && rightHand)
			{
				Vector3 a = halfL.worldCenterOfMass;
				Vector3 b = halfR.worldCenterOfMass;
				float keep = (a - leftHand.position).sqrMagnitude + (b - rightHand.position).sqrMagnitude;
				float swap = (b - leftHand.position).sqrMagnitude + (a - rightHand.position).sqrMagnitude;
				Attach(killer, left: true, leftHand, (keep <= swap) ? halfL : halfR);
				Attach(killer, left: false, rightHand, (keep <= swap) ? halfR : halfL);
			}
			IgnorePlayers(Rag.DebrisRoot.GetComponentsInChildren<Collider>(true));
		}

		public void Die(Vector3 fling)
		{
			if (Dead)
			{
				return;
			}
			ShowGore();
			Dead = true;
			if (Worn.TryGetValue(Actor, out GrahamVRBtmGoreBody body) && body == this)
			{
				Worn.Remove(Actor);
			}
			loose.Clear();
			freed.Clear();
			Rigidbody[] bodies = GetComponentsInChildren<Rigidbody>(true);
			foreach (Rigidbody rb in bodies)
			{
				rb.isKinematic = false;
				rb.detectCollisions = true;
				rb.interpolation = RigidbodyInterpolation.Interpolate;
				rb.linearVelocity = fling + pelvisVel;
			}
			Rag.blockAutoSever = false;
			deadUntil = Time.time + 6f;
			deadAt = ((player && player.Head) ? player.Head : base.transform).position;
		}

		public void Remove()
		{
			if (Worn.TryGetValue(Actor, out GrahamVRBtmGoreBody body) && body == this)
			{
				Worn.Remove(Actor);
			}
			if (this && base.gameObject)
			{
				UnityEngine.Object.Destroy(base.gameObject);
			}
		}

		private void OnDestroy()
		{
			foreach (Fist f in fists)
			{
				if (f.rb)
				{
					UnityEngine.Object.Destroy(f.rb.gameObject);
				}
			}
			fists.Clear();
			foreach (Renderer r in hidden)
			{
				if (r)
				{
					r.enabled = true;
				}
			}
			hidden.Clear();
			if (IsDummy && srcBone)
			{
				UnityEngine.Object.Destroy(srcBone.gameObject);
			}
			if (Worn.TryGetValue(Actor, out GrahamVRBtmGoreBody body) && body == this)
			{
				Worn.Remove(Actor);
			}
		}

		public static void RemoveAll()
		{
			foreach (GrahamVRBtmGoreBody body in new List<GrahamVRBtmGoreBody>(Worn.Values))
			{
				if (body)
				{
					body.Remove();
				}
			}
			Worn.Clear();
		}

		private static Transform Find(Transform root, string name)
		{
			Transform[] all = root.GetComponentsInChildren<Transform>(true);
			foreach (Transform t in all)
			{
				if (t.name == name)
				{
					return t;
				}
			}
			return null;
		}

		private static bool TryColour(GrahamVRNetworkPlayer p, out Color c)
		{
			c = Color.white;
			try
			{
				if (!p.photonView)
				{
					return false;
				}
				Photon.Realtime.Player owner = p.photonView.Owner;
				if (owner == null)
				{
					return false;
				}
				if (owner.CustomProperties.TryGetValue("Colour", out object value) && value is string json)
				{
					c = JsonUtility.FromJson<Color>(json);
					c.a = 1f;
					return true;
				}
				return false;
			}
			catch (Exception)
			{
				// RECON: catch class not resolvable from the landing pad; System.Exception assumed.
				return false;
			}
		}
	}
}
