using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	public class GrahamVRGoreIntestine : MonoBehaviour
	{
		private Rigidbody[] nodes = new Rigidbody[0];

		private readonly List<Vector3> pts = new List<Vector3>();

		private readonly List<float> rad = new List<float>();

		private Mesh mesh;

		private float radius;

		private Transform[] lumps = new Transform[0];

		private int[] lumpNode = new int[0];

		private float born;

		private readonly bool[] endFree = new bool[2];

		public static GrahamVRGoreIntestine Create(Rigidbody a, Vector3 aPoint, Rigidbody b, Vector3 bPoint, int segments, float radius, Transform container)
		{
			GrahamVRGoreAssets A = GrahamVRGoreFX.A;
			GameObject go = new GameObject("Intestines");
			go.transform.SetParent(container, false);
			go.transform.SetPositionAndRotation(Vector3.zero, Quaternion.identity);
			GrahamVRGoreIntestine g = go.AddComponent<GrahamVRGoreIntestine>();
			g.radius = radius;
			g.born = Time.time;
			g.mesh = new Mesh
			{
				name = "Intestine"
			};
			go.AddComponent<MeshFilter>().sharedMesh = g.mesh;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterial = ((A != null) ? A.intestine : null);
			mr.shadowCastingMode = ShadowCastingMode.Off;
			g.nodes = new Rigidbody[segments];
			float dist = Vector3.Distance(aPoint, bPoint);
			float seg = Mathf.Max(dist * 1.6f / (float)segments, 0.035f);
			Vector3 dir = (bPoint - aPoint).normalized;
			Vector3 side = Vector3.Cross(dir, Vector3.up);
			if (side.sqrMagnitude < 0.0001f)
			{
				side = Vector3.right;
			}
			List<Collider> cols = new List<Collider>();
			for (int i = 0; i < segments; i++)
			{
				float t = (float)i / (float)(segments - 1);
				float sag = Mathf.Sin(t * Mathf.PI);
				float wiggle = Mathf.Sin(t * Mathf.PI * 3f);
				GameObject n = new GameObject("Gut " + i);
				n.transform.SetParent(go.transform, false);
				n.transform.position = Vector3.Lerp(aPoint, bPoint, t) + Vector3.down * sag * dist * 0.35f + side.normalized * wiggle * 0.04f;
				SphereCollider sc = n.AddComponent<SphereCollider>();
				sc.radius = radius * 0.9f;
				cols.Add(sc);
				Rigidbody rb = n.AddComponent<Rigidbody>();
				rb.mass = 0.04f;
				rb.linearDamping = 0.6f;
				rb.angularDamping = 2f;
				rb.interpolation = RigidbodyInterpolation.Interpolate;
				GrahamVRGrabData grab = n.AddComponent<GrahamVRGrabData>();
				grab.canGrab = true;
				grab.allowTwoHanded = true;
				g.nodes[i] = rb;
				if (i > 0)
				{
					Link(rb, g.nodes[i - 1], seg, 0f, Vector3.zero);
				}
			}
			for (int j = 0; j < cols.Count; j++)
			{
				for (int k = j + 1; k < cols.Count; k++)
				{
					Physics.IgnoreCollision(cols[j], cols[k]);
				}
			}
			if (a != null)
			{
				Link(g.nodes[0], a, 0.004f, 220f, a.transform.InverseTransformPoint(aPoint));
				IgnoreAll(cols, a);
			}
			if (b != null)
			{
				Link(g.nodes[segments - 1], b, 0.004f, 220f, b.transform.InverseTransformPoint(bPoint));
				IgnoreAll(cols, b);
			}
			if (A == null)
			{
				return g;
			}
			List<Transform> lumpList = new List<Transform>();
			List<int> lumpIdx = new List<int>();
			for (int l = 2; l < segments - 2; l += 3)
			{
				GameObject poo = new GameObject("Poo inside");
				poo.transform.SetParent(go.transform, false);
				poo.AddComponent<MeshFilter>().sharedMesh = GrahamVRGoreMeshes.PooLog(l % 3);
				poo.AddComponent<MeshRenderer>().sharedMaterial = A.poo;
				poo.transform.localScale = new Vector3(radius * 3.2f, seg * 1.6f, radius * 3.2f);
				lumpList.Add(poo.transform);
				lumpIdx.Add(l);
			}
			g.lumps = lumpList.ToArray();
			g.lumpNode = lumpIdx.ToArray();
			return g;
		}

		private static void IgnoreAll(List<Collider> cols, Rigidbody body)
		{
			Collider[] componentsInChildren = body.GetComponentsInChildren<Collider>();
			foreach (Collider c in componentsInChildren)
			{
				foreach (Collider other in cols)
				{
					Physics.IgnoreCollision(c, other);
				}
			}
		}

		private static ConfigurableJoint Link(Rigidbody rb, Rigidbody to, float length, float breakForce, Vector3 anchorOnTo)
		{
			ConfigurableJoint j = rb.gameObject.AddComponent<ConfigurableJoint>();
			j.connectedBody = to;
			j.autoConfigureConnectedAnchor = false;
			j.anchor = Vector3.zero;
			j.connectedAnchor = anchorOnTo;
			j.xMotion = (j.yMotion = (j.zMotion = ConfigurableJointMotion.Limited));
			j.linearLimit = new SoftJointLimit
			{
				limit = Mathf.Max(length, 0.002f)
			};
			j.angularXMotion = (j.angularYMotion = (j.angularZMotion = ConfigurableJointMotion.Free));
			j.projectionMode = JointProjectionMode.PositionAndRotation;
			j.projectionDistance = 0.05f;
			j.enableCollision = false;
			if (breakForce > 0f)
			{
				j.breakForce = breakForce;
				j.breakTorque = breakForce;
			}
			return j;
		}

		private void FixedUpdate()
		{
			for (int e = 0; e < 2; e++)
			{
				Rigidbody end = nodes[(e == 0) ? 0 : (nodes.Length - 1)];
				if (end == null)
				{
					continue;
				}
				bool attached = false;
				ConfigurableJoint[] components = end.GetComponents<ConfigurableJoint>();
				foreach (ConfigurableJoint j in components)
				{
					if (j.connectedBody != null)
					{
						attached |= System.Array.IndexOf(nodes, j.connectedBody) < 0;
					}
				}
				if (attached)
				{
					endFree[e] = false;
				}
				else if (!endFree[e] && Time.time - born > 0.5f)
				{
					endFree[e] = true;
					GrahamVRGoreFX.Sound((GrahamVRGoreFX.A != null) ? GrahamVRGoreFX.A.squelch : null, end.position, 0.9f, 0.08f, 14f);
					GrahamVRGoreFX.Poo(end.position, Vector3.down, 2, base.transform.parent);
					GrahamVRGoreFX.Burst(end.position, Vector3.down, 10, 0.5f, base.transform.parent);
				}
			}
		}

		private void OnDestroy()
		{
			if (mesh != null)
			{
				Object.Destroy(mesh);
			}
		}

		private void LateUpdate()
		{
			pts.Clear();
			rad.Clear();
			int alive = 0;
			for (int i = 0; i < nodes.Length; i++)
			{
				alive += ((nodes[i] != null) ? 1 : 0);
			}
			if (alive < 2)
			{
				Object.Destroy(base.gameObject);
				return;
			}
			for (int j = 0; j < nodes.Length - 1; j++)
			{
				Vector3 p0 = nodes[Mathf.Max(j - 1, 0)].position;
				Vector3 p1 = nodes[j].position;
				Vector3 p2 = nodes[j + 1].position;
				Vector3 p3 = nodes[Mathf.Min(j + 2, nodes.Length - 1)].position;
				for (int s = 0; s < 3; s++)
				{
					float t = (float)s / 3f;
					float t2 = t * t;
					float t3 = t * t2;
					pts.Add(0.5f * (2f * p1 + (p2 - p0) * t + (2f * p0 - 5f * p1 + 4f * p2 - p3) * t2 + (-p0 + 3f * p1 - 3f * p2 + p3) * t3));
					float r = 1f + Mathf.Sin((float)(s + 3 * j) * 1.3f) * 0.18f;
					int[] array = lumpNode;
					foreach (int k in array)
					{
						if (Mathf.Abs(j - k) <= 1)
						{
							r += (1f - Mathf.Abs((float)s / 3f + (float)j - (float)k)) * 0.25f;
						}
					}
					rad.Add(r * radius);
				}
			}
			pts.Add(nodes[nodes.Length - 1].position);
			rad.Add(radius * 0.8f);
			GrahamVRGoreMeshes.Tube(mesh, pts, rad, 8, true);
			for (int l = 0; l < lumps.Length; l++)
			{
				int n = lumpNode[l];
				if (!(lumps[l] == null) && !(nodes[n] == null))
				{
					Vector3 next = nodes[Mathf.Min(n + 1, nodes.Length - 1)].position;
					Vector3 prev = nodes[Mathf.Max(n - 1, 0)].position;
					Vector3 d = next - prev;
					if (d.sqrMagnitude <= 1E-06f)
					{
						d = Vector3.up;
					}
					lumps[l].SetPositionAndRotation(nodes[n].position, Quaternion.FromToRotation(Vector3.up, d));
				}
			}
			if (Time.time - born > 90f)
			{
				Object.Destroy(base.gameObject);
			}
		}
	}
}
