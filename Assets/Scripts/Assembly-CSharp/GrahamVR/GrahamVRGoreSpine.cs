using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR
{
	[DefaultExecutionOrder(32061)]
	public class GrahamVRGoreSpine : MonoBehaviour
	{
		private const float Grip = 0.55f;

		private const float Centring = 30f;

		private const float Clear = 0.004f;

		public Action Popped;

		private Rigidbody head;

		private Transform headBase;

		private Transform stump;

		private Transform root;

		private Transform[] guides;

		private Rigidbody[] guideBodies;

		private Vector3[] line;

		private Collider[] avoid;

		private Collider[] headCols;

		private readonly List<Rigidbody> links = new List<Rigidbody>();

		private readonly List<Collider> cols = new List<Collider>();

		private readonly List<(Collider link, Collider other)> through = new List<(Collider, Collider)>();

		private bool[] isOut;

		private ParticleSystem drips;

		private float spacing;

		private float length;

		private float born;

		private float nextSound;

		private float nextDrip;

		private float nextMark;

		private float nextSolid;

		private float solidAt = float.MaxValue;

		private int stains;

		private bool free;

		public bool Done => free;

		private static bool Lean => Application.isMobilePlatform;

		public static GrahamVRGoreSpine Begin(Rigidbody head, Transform headBase, Transform stump, Transform[] spineBones, Vector3 frontWorld, Transform container, Collider[] avoid)
		{
			GrahamVRGoreAssets A = GrahamVRGoreFX.A;
			if (A == null)
			{
				return null;
			}
			Mesh[] slices = A.spineSlices;
			if (slices == null || slices.Length == 0)
			{
				return null;
			}
			if (head == null || headBase == null || stump == null)
			{
				return null;
			}
			List<Transform> chain = new List<Transform>();
			chain.Add(stump);
			Vector3 down = -stump.forward;
			float next = 0.03f;
			foreach (Transform bone in spineBones)
			{
				if (!(bone == null))
				{
					float d = Vector3.Dot(bone.position - stump.position, down);
					if (d >= next)
					{
						chain.Add(bone);
						next = d + 0.03f;
					}
				}
			}
			if (chain.Count <= 1)
			{
				return null;
			}
			GrahamVRGoreSpine s = head.gameObject.AddComponent<GrahamVRGoreSpine>();
			s.head = head;
			s.headBase = headBase;
			s.stump = stump;
			s.avoid = avoid;
			s.headCols = head.GetComponentsInChildren<Collider>();
			s.born = Time.time;
			s.guides = chain.ToArray();
			s.guideBodies = new Rigidbody[chain.Count];
			s.line = new Vector3[chain.Count];
			for (int i = 0; i < chain.Count; i++)
			{
				s.guideBodies[i] = chain[i].GetComponentInParent<Rigidbody>();
			}
			s.ReadLine();
			for (int j = 1; j < s.line.Length; j++)
			{
				s.length += Vector3.Distance(s.line[j - 1], s.line[j]);
			}
			int n = slices.Length;
			s.spacing = s.length / n;
			s.isOut = new bool[n];
			s.root = new GameObject("Gore Spine").transform;
			s.root.SetParent(container, false);
			if (head.mass < 3f)
			{
				head.mass = 3f;
			}
			Vector3 p = headBase.position;
			Vector3 f = headBase.forward;
			Vector3 look = Vector3.ProjectOnPlane(frontWorld, f);
			if (look.sqrMagnitude <= 1E-06f)
			{
				look = headBase.up;
			}
			Quaternion rest = Quaternion.LookRotation(look, -f);
			float scale = s.length / Mathf.Max(s.root.lossyScale.x, 0.0001f);
			float half = 0.5f / n;
			Rigidbody prev = head;
			for (int k = 0; k < n; k++)
			{
				GameObject go = new GameObject("Vertebra " + k);
				go.transform.SetParent(s.root, false);
				go.transform.SetPositionAndRotation(p + f * (s.spacing * (k + 0.5f)), rest);
				go.transform.localScale = scale * Vector3.one;
				MeshRenderer mr = GrahamVRGoreFX.Model(go, slices[k], A.spineMaterial != null ? A.spineMaterial : A.bone);
				if (A.spineMaterial == null)
				{
					MaterialPropertyBlock mpb = new MaterialPropertyBlock();
					mpb.SetColor("_Color", new Color(0.72f, 0.36f, 0.32f, 1f));
					mr.SetPropertyBlock(mpb);
				}
				CapsuleCollider cc = go.AddComponent<CapsuleCollider>();
				cc.direction = 1;
				cc.radius = 0.035f;
				cc.height = half * 2f;
				cc.enabled = false;
				Rigidbody rb = go.AddComponent<Rigidbody>();
				rb.mass = 0.14f;
				rb.linearDamping = 0.15f;
				rb.angularDamping = 1.5f;
				rb.automaticInertiaTensor = false;
				rb.inertiaTensor = Vector3.one * 0.0006f;
				rb.inertiaTensorRotation = Quaternion.identity;
				rb.interpolation = RigidbodyInterpolation.Interpolate;
				rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
				rb.solverIterations = Lean ? 8 : 12;
				rb.solverVelocityIterations = Lean ? 3 : 4;
				rb.maxAngularVelocity = 20f;
				rb.maxDepenetrationVelocity = 1.5f;
				float lim = k == 0 ? 50f : 24f;
				ConfigurableJoint joint = go.AddComponent<ConfigurableJoint>();
				joint.autoConfigureConnectedAnchor = false;
				joint.connectedBody = prev;
				joint.anchor = new Vector3(0f, half, 0f);
				joint.connectedAnchor = prev == head ? head.transform.InverseTransformPoint(p) : new Vector3(0f, -half, 0f);
				joint.xMotion = (joint.yMotion = (joint.zMotion = ConfigurableJointMotion.Locked));
				joint.angularXMotion = (joint.angularYMotion = (joint.angularZMotion = ConfigurableJointMotion.Limited));
				joint.lowAngularXLimit = new SoftJointLimit
				{
					limit = -lim
				};
				joint.highAngularXLimit = new SoftJointLimit
				{
					limit = lim
				};
				joint.angularZLimit = new SoftJointLimit
				{
					limit = lim
				};
				joint.angularYLimit = new SoftJointLimit
				{
					limit = k == 0 ? 10f : 4f
				};
				joint.rotationDriveMode = RotationDriveMode.Slerp;
				joint.slerpDrive = new JointDrive
				{
					positionSpring = 3f,
					positionDamper = 0.2f,
					maximumForce = float.MaxValue
				};
				joint.projectionMode = JointProjectionMode.PositionAndRotation;
				joint.projectionDistance = 0.01f;
				joint.projectionAngle = 5f;
				joint.enableCollision = false;
				GrahamVRGrabData grab = go.AddComponent<GrahamVRGrabData>();
				grab.canGrab = false;
				grab.allowTwoHanded = true;
				go.AddComponent<GrahamGoreSpineBone>().spine = s;
				s.links.Add(rb);
				s.cols.Add(cc);
				prev = rb;
			}
			s.drips = GrahamVRGoreFX.DripSystem(s.root);
			s.Lay(rest);
			GrahamVRGoreFX.Sound(A.pull, stump.position, 1f, 0.04f);
			return s;
		}

		private void ReadLine()
		{
			for (int i = 0; i < guides.Length; i++)
			{
				if (guides[i] != null)
				{
					line[i] = guides[i].position;
				}
			}
		}

		private Vector3 Near(Vector3 x, out float depth, out Vector3 axis, out int segment)
		{
			Vector3 result = line[0];
			depth = 0f;
			axis = Vector3.down;
			segment = 0;
			float best = float.MaxValue;
			float along = 0f;
			for (int i = 0; i < line.Length - 1; i++)
			{
				Vector3 d = line[i + 1] - line[i];
				float len = d.magnitude;
				if (len < 1E-05f)
				{
					continue;
				}
				Vector3 dir = d / len;
				float t = Vector3.Dot(x - line[i], dir);
				if (t <= 0f && i > 0)
				{
					t = 0f;
				}
				if (i < line.Length - 2)
				{
					t = Mathf.Min(t, len);
				}
				Vector3 p = line[i] + dir * t;
				float sq = (x - p).sqrMagnitude;
				if (sq < best)
				{
					best = sq;
					result = p;
					depth = along + t;
					axis = dir;
					segment = i;
				}
				along += len;
			}
			return result;
		}

		private void Lay(Quaternion rest)
		{
			int n = links.Count;
			Vector3 a = headBase.position;
			Vector3 b = line[0];
			float h = Vector3.Distance(a, b) * 0.4f;
			Vector3 up = rest * Vector3.up;
			Vector3 dir = (line[1] - line[0]).normalized;
			Vector3 c1 = a - up * h;
			Vector3 c2 = b - dir * h;
			List<Vector3> pts = new List<Vector3>();
			for (int i = 0; i < 16; i++)
			{
				float t = i / 16f;
				float u = 1f - t;
				pts.Add(a * (u * u * u) + c1 * (3f * u * u * t) + c2 * (3f * u * t * t) + b * (t * t * t));
			}
			pts.AddRange(line);
			Vector3 last = line[line.Length - 1];
			Vector3 ext = (last - line[line.Length - 2]).normalized;
			pts.Add(last + ext * length);
			float curve = 0f;
			for (int j = 0; j < 16; j++)
			{
				curve += Vector3.Distance(pts[j], pts[j + 1]);
			}
			Vector3[] pos = new Vector3[n + 1];
			float acc = 0f;
			int seg = 0;
			for (int k = 0; k <= n; k++)
			{
				float target = spacing * k;
				float segLen = Vector3.Distance(pts[seg], pts[seg + 1]);
				while (seg < pts.Count - 2 && acc + segLen < target)
				{
					acc += segLen;
					seg++;
					segLen = Vector3.Distance(pts[seg], pts[seg + 1]);
				}
				Vector3 at = pts[seg];
				if (segLen > 1E-06f)
				{
					at = Vector3.Lerp(at, pts[seg + 1], (target - acc) / segLen);
				}
				pos[k] = at;
			}
			Vector3 prevDir = rest * Vector3.up;
			Quaternion rot = rest;
			for (int m = 0; m < n; m++)
			{
				Vector3 d = pos[m] - pos[m + 1];
				Vector3 nd = prevDir;
				if (d.sqrMagnitude > 1E-10f)
				{
					nd = d.normalized;
				}
				Quaternion q = Quaternion.FromToRotation(prevDir, nd) * rot;
				Rigidbody rb = links[m];
				Vector3 mid = (pos[m] + pos[m + 1]) * 0.5f;
				rb.transform.SetPositionAndRotation(mid, q);
				rb.position = mid;
				rb.rotation = q;
				rb.linearVelocity = head.linearVelocity;
				rb.angularVelocity = Vector3.zero;
				if ((m + 0.5f) * spacing < curve - Clear)
				{
					Emerge(m);
				}
				prevDir = nd;
				rot = q;
			}
			Physics.SyncTransforms();
		}

		private void Emerge(int i)
		{
			isOut[i] = true;
			Collider c = cols[i];
			c.enabled = true;
			Collider[] array = headCols;
			for (int j = 0; j < array.Length; j++)
			{
				Ignore(c, array[j]);
			}
			for (int k = 0; k < cols.Count; k++)
			{
				if (k != i)
				{
					Ignore(c, cols[k]);
				}
			}
			array = avoid;
			foreach (Collider other in array)
			{
				if (Ignore(c, other))
				{
					through.Add((c, other));
				}
			}
			GrahamVRGrabData grab = links[i].GetComponent<GrahamVRGrabData>();
			if (grab != null)
			{
				grab.canGrab = true;
			}
		}

		private static bool Ignore(Collider a, Collider b)
		{
			if (a == null || b == null)
			{
				return false;
			}
			if (!a.enabled || !b.enabled || !a.gameObject.activeInHierarchy || !b.gameObject.activeInHierarchy)
			{
				return false;
			}
			Physics.IgnoreCollision(a, b);
			return true;
		}

		public void PassThrough(List<Collider> others)
		{
			foreach (Collider c in cols)
			{
				foreach (Collider other in others)
				{
					if (Ignore(c, other))
					{
						through.Add((c, other));
					}
				}
			}
		}

		private void Shed(int i, Vector3 outward)
		{
			Emerge(i);
			GrahamVRGoreAssets A = GrahamVRGoreFX.A;
			Rigidbody rb = links[i];
			GrahamVRGoreFX.Fling(drips, line[0], outward * 0.7f + rb.linearVelocity * 0.35f, Lean ? 4 : 9, 0.6f);
			if (Time.time >= nextSound && A != null)
			{
				GrahamVRGoreFX.Sound(UnityEngine.Random.value < 0.55f ? A.squelch : A.bone_, line[0], 0.8f);
				nextSound = Time.time + 0.16f;
			}
			if (i % (Lean ? 3 : 2) == 0)
			{
				GrahamVRGoreStrings.Make(stump, rb.transform, 1, 0.03f);
			}
			Popped?.Invoke();
		}

		private void Free()
		{
			if (free)
			{
				return;
			}
			free = true;
			solidAt = Time.time + 0.4f;
			for (int i = 0; i < links.Count; i++)
			{
				if (!isOut[i] && links[i] != null)
				{
					Emerge(i);
				}
			}
			GrahamVRGoreAssets A = GrahamVRGoreFX.A;
			Transform first = links.Count > 0 && links[0] != null ? links[0].transform : null;
			if (!(stump == null) && !(first == null))
			{
				if (A != null)
				{
					GrahamVRGoreFX.Sound(A.tear, stump.position);
					GrahamVRGoreFX.Sound(A.bone_, stump.position, 0.9f);
				}
				GrahamVRGoreFX.Burst(stump.position, stump.forward, 30, 1f, root);
				GrahamVRGoreFX.Spurt(stump, 4f, 0.8f);
				GrahamVRGoreFX.Pool(first, 15f);
				GrahamVRGoreStrings.Make(stump, first, 4, 0.04f);
			}
		}

		public void ReleaseAll()
		{
			Free();
		}

		private void FixedUpdate()
		{
			if (head == null || links.Count == 0 || links[0] == null)
			{
				UnityEngine.Object.Destroy(this);
				return;
			}
			Slide();
			Bleed();
			if (through.Count == 0 || Time.time < solidAt || Time.time < nextSolid)
			{
				return;
			}
			nextSolid = Time.time + 0.1f;
			for (int i = through.Count - 1; i >= 0; i--)
			{
				(Collider link, Collider other) = through[i];
				if (link == null || other == null || !other.enabled)
				{
					through.RemoveAt(i);
				}
				else
				{
					Vector3 p = link.attachedRigidbody.position;
					if ((other.ClosestPoint(p) - p).sqrMagnitude >= 0.0004f)
					{
						Physics.IgnoreCollision(link, other, false);
						through.RemoveAt(i);
					}
				}
			}
		}

		private void Slide()
		{
			if (free)
			{
				return;
			}
			if (stump == null || headBase == null)
			{
				Free();
				return;
			}
			ReadLine();
			if (Vector3.Distance(headBase.position, line[0]) > length * 1.15f)
			{
				Free();
				return;
			}
			bool any = false;
			for (int i = 0; i < links.Count; i++)
			{
				Rigidbody rb = links[i];
				if (rb == null || isOut[i])
				{
					continue;
				}
				Vector3 p = Near(rb.position, out var depth, out var axis, out var segment);
				if (depth < -Clear)
				{
					Shed(i, -axis);
					continue;
				}
				Rigidbody guide = guideBodies[segment];
				Vector3 v = guide != null ? guide.GetPointVelocity(rb.position) : Vector3.zero;
				v += axis * (Vector3.Dot(rb.linearVelocity - v, axis) * Grip);
				rb.linearVelocity = (p - rb.position) * Centring + v;
				rb.angularVelocity = guide != null ? guide.angularVelocity : Vector3.zero;
				rb.MoveRotation(Quaternion.Slerp(rb.rotation, Quaternion.FromToRotation(rb.rotation * Vector3.up, -axis) * rb.rotation, 0.4f));
				rb.AddForce(-Physics.gravity * rb.mass);
				any = true;
			}
			if (!any)
			{
				Free();
			}
		}

		private void Bleed()
		{
			if (Time.time < nextDrip)
			{
				return;
			}
			int i = UnityEngine.Random.Range(0, links.Count);
			Rigidbody rb = links[i];
			if (rb == null || !isOut[i])
			{
				nextDrip = Time.time + 0.05f;
				return;
			}
			float age = Time.time - born;
			float speed = rb.linearVelocity.magnitude;
			Vector3 at = rb.position + rb.transform.right * UnityEngine.Random.Range(-0.03f, 0.03f);
			if (age < 60f && speed > 3.5f)
			{
				GrahamVRGoreFX.Fling(drips, at, rb.linearVelocity * 0.8f, 2, 0.25f);
				nextDrip = Time.time + 0.16f;
			}
			else if (age < 16f)
			{
				GrahamVRGoreFX.Drip(drips, at, 1, 0.2f);
				nextDrip = Time.time + Mathf.Lerp(Lean ? 0.12f : 0.07f, 0.9f, Mathf.Sqrt(age / 16f));
			}
			else
			{
				nextDrip = Time.time + 0.5f;
			}
		}

		internal void Hit(Collision c)
		{
			float speed = c.relativeVelocity.magnitude;
			if (speed < 1.1f || c.contactCount == 0 || Time.time < nextMark)
			{
				return;
			}
			nextMark = Time.time + 0.08f;
			ContactPoint cp = c.GetContact(0);
			float t = Mathf.Clamp01((speed - 1.1f) / 5.9f);
			if ((c.rigidbody == null || c.rigidbody.isKinematic) && stains < 40)
			{
				stains++;
				GrahamVRGoreFX.Decal(cp.point, cp.normal, Mathf.Lerp(0.06f, 0.16f, t), false, -c.relativeVelocity);
			}
			GrahamVRGoreFX.Fling(drips, cp.point + cp.normal * 0.01f, cp.normal * Mathf.Lerp(1.4f, 3.6f, t), Mathf.RoundToInt(Mathf.Lerp(4f, 12f, t)), 0.8f);
			GrahamVRGoreAssets A = GrahamVRGoreFX.A;
			if (!(A == null))
			{
				GrahamVRGoreFX.Sound(A.splat, cp.point, Mathf.Lerp(0.3f, 1f, t));
				if (t > 0.5f)
				{
					GrahamVRGoreFX.Sound(A.bone_, cp.point, Mathf.Lerp(0.5f, 1f, t));
				}
			}
		}

		private void OnDestroy()
		{
			if (root != null)
			{
				UnityEngine.Object.Destroy(root.gameObject);
			}
		}
	}
}
