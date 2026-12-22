using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminDebugDraw
	{
		private const int MaxVertices = 60000;

		private const MeshUpdateFlags UploadFlags = MeshUpdateFlags.DontValidateIndices | MeshUpdateFlags.DontResetBoneBounds | MeshUpdateFlags.DontNotifyMeshUsers | MeshUpdateFlags.DontRecalculateBounds;

		private readonly GameObject gameObject;

		private readonly Mesh mesh;

		private readonly Material material;

		private GrahamAdminVertex[] verts = new GrahamAdminVertex[2048];

		private int count;

		private int meshCapacity;

		private bool xray;

		public int LineCount => count / 2;

		public bool XRay
		{
			get
			{
				return xray;
			}
			set
			{
				xray = value;
				material.SetFloat("_ZTest", value ? 8f : 4f);
			}
		}

		public GrahamVRAdminDebugDraw(Material source, int layer)
		{
			gameObject = new GameObject("GrahamAdminPanel Debug Lines");
			gameObject.layer = layer;
			mesh = new Mesh();
			mesh.name = "GrahamAdminPanel Debug Lines";
			mesh.MarkDynamic();
			material = new Material(source);
			material.name = "GrahamAdminPanel Debug Lines";
			material.renderQueue = 3090;
			material.SetFloat("_ZTest", 4f);
			gameObject.AddComponent<MeshFilter>().sharedMesh = mesh;
			MeshRenderer meshRenderer = gameObject.AddComponent<MeshRenderer>();
			meshRenderer.sharedMaterial = material;
			GrahamVRAdminPanel.ConfigureRenderer(meshRenderer);
			gameObject.SetActive(false);
		}

		public void Line(Vector3 a, Vector3 b, Color32 color)
		{
			if (count + 2 > verts.Length)
			{
				if (verts.Length >= 60000)
				{
					return;
				}
				System.Array.Resize(ref verts, Mathf.Min(verts.Length * 2, 60000));
			}
			Vector4 zero = Vector4.zero;
			verts[count++] = new GrahamAdminVertex
			{
				position = a,
				color = color,
				uv = zero
			};
			verts[count++] = new GrahamAdminVertex
			{
				position = b,
				color = color,
				uv = zero
			};
		}

		public void Ray(Vector3 origin, Vector3 vector, Color32 color)
		{
			Line(origin, origin + vector, color);
		}

		public void Circle(Vector3 center, Vector3 axisA, Vector3 axisB, float radius, Color32 color, int segments = 20)
		{
			if (segments >= 1)
			{
				Vector3 prev = center + axisA * radius;
				for (int i = 1; i <= segments; i++)
				{
					float angle = (float)i * Mathf.PI * 2f / (float)segments;
					Vector3 next = center + (axisA * Mathf.Cos(angle) + axisB * Mathf.Sin(angle)) * radius;
					Line(prev, next, color);
					prev = next;
				}
			}
		}

		public void WireSphere(Vector3 center, float radius, Color32 color, int segments = 20)
		{
			Circle(center, Vector3.right, Vector3.forward, radius, color, segments);
			Circle(center, Vector3.right, Vector3.up, radius, color, segments);
			Circle(center, Vector3.forward, Vector3.up, radius, color, segments);
		}

		public void WireBox(Vector3 center, Quaternion rotation, Vector3 size, Color32 color)
		{
			Vector3 x = rotation * new Vector3(size.x * 0.5f, 0f, 0f);
			Vector3 y = rotation * new Vector3(0f, size.y * 0.5f, 0f);
			Vector3 z = rotation * new Vector3(0f, 0f, size.z * 0.5f);
			Vector3 p0 = center - x - y - z;
			Vector3 p1 = center + x - y - z;
			Vector3 p2 = center + x - y + z;
			Vector3 p3 = center - x - y + z;
			Vector3 p4 = center - x + y - z;
			Vector3 p5 = center + x + y - z;
			Vector3 p6 = center + x + y + z;
			Vector3 p7 = center - x + y + z;
			Line(p0, p1, color);
			Line(p1, p2, color);
			Line(p2, p3, color);
			Line(p3, p0, color);
			Line(p4, p5, color);
			Line(p5, p6, color);
			Line(p6, p7, color);
			Line(p7, p4, color);
			Line(p0, p4, color);
			Line(p1, p5, color);
			Line(p2, p6, color);
			Line(p3, p7, color);
		}

		public void WireCapsule(Vector3 a, Vector3 b, float radius, Color32 color)
		{
			Vector3 axis = b - a;
			Vector3 dir = (axis.sqrMagnitude > 1E-08f) ? axis.normalized : Vector3.up;
			Vector3 reference = (Mathf.Abs(dir.y) >= 0.9f) ? Vector3.right : Vector3.up;
			Vector3 u = Vector3.Cross(dir, reference).normalized;
			Vector3 v = Vector3.Cross(dir, u);
			// RECON: the order of the two Circle axes (u, v) could not be read with certainty from the register spills; the drawn circles are the same either way.
			Circle(a, u, v, radius, color, 16);
			Circle(b, u, v, radius, color, 16);
			Line(a + u * radius, b + u * radius, color);
			Line(a - u * radius, b - u * radius, color);
			Line(a + v * radius, b + v * radius, color);
			Line(a - v * radius, b - v * radius, color);
			HalfCircle(b, u, dir, radius, color);
			HalfCircle(b, v, dir, radius, color);
			HalfCircle(a, u, -dir, radius, color);
			HalfCircle(a, v, -dir, radius, color);
		}

		public void Collider(Collider collider, Color32 color)
		{
			if (collider == null)
			{
				return;
			}
			Transform t = collider.transform;
			Vector3 scale = t.lossyScale;
			BoxCollider box = collider as BoxCollider;
			if (box != null)
			{
				WireBox(t.TransformPoint(box.center), t.rotation, Vector3.Scale(box.size, scale), color);
				return;
			}
			SphereCollider sphere = collider as SphereCollider;
			if (sphere != null)
			{
				float sphereScale = Mathf.Max(Mathf.Abs(scale.x), Mathf.Max(Mathf.Abs(scale.y), Mathf.Abs(scale.z)));
				WireSphere(t.TransformPoint(sphere.center), sphereScale * sphere.radius, color, 16);
				return;
			}
			CapsuleCollider capsule = collider as CapsuleCollider;
			if (capsule != null)
			{
				Vector3 axis = (capsule.direction == 0) ? Vector3.right : ((capsule.direction == 1) ? Vector3.up : Vector3.forward);
				float axisScale = Mathf.Abs((capsule.direction == 0) ? scale.x : ((capsule.direction == 1) ? scale.y : scale.z));
				float radiusScale = (capsule.direction == 0) ? Mathf.Max(Mathf.Abs(scale.y), Mathf.Abs(scale.z)) : ((capsule.direction == 1) ? Mathf.Max(Mathf.Abs(scale.x), Mathf.Abs(scale.z)) : Mathf.Max(Mathf.Abs(scale.x), Mathf.Abs(scale.y)));
				float radius = radiusScale * capsule.radius;
				float half = Mathf.Max(0f, axisScale * capsule.height * 0.5f - radius);
				Vector3 c = t.TransformPoint(capsule.center);
				Vector3 offset = t.rotation * axis * half;
				WireCapsule(c - offset, c + offset, radius, color);
			}
			else
			{
				Bounds bounds = collider.bounds;
				WireBox(bounds.center, Quaternion.identity, bounds.size, color);
			}
		}

		internal void Flush()
		{
			if (count == 0)
			{
				if (gameObject.activeSelf)
				{
					gameObject.SetActive(false);
				}
				return;
			}
			if (count > meshCapacity)
			{
				int capacity = Mathf.Max(meshCapacity, 1024);
				while (capacity < count)
				{
					capacity *= 2;
				}
				capacity = Mathf.Min(capacity, 60000);
				ushort[] indices = new ushort[capacity];
				for (int i = 0; i < capacity; i++)
				{
					indices[i] = (ushort)i;
				}
				mesh.SetVertexBufferParams(capacity, GrahamVRAdminDrawList.Layout);
				mesh.SetIndexBufferParams(capacity, IndexFormat.UInt16);
				mesh.SetIndexBufferData(indices, 0, 0, capacity, UploadFlags);
				mesh.subMeshCount = 1;
				meshCapacity = capacity;
			}
			Bounds bounds = new Bounds(Vector3.zero, Vector3.one * 100000f);
			mesh.SetVertexBufferData(verts, 0, 0, count, 0, UploadFlags);
			SubMeshDescriptor desc = new SubMeshDescriptor(0, count, MeshTopology.Lines);
			desc.bounds = bounds;
			desc.vertexCount = count;
			mesh.SetSubMesh(0, desc, UploadFlags);
			mesh.bounds = bounds;
			if (!gameObject.activeSelf)
			{
				gameObject.SetActive(true);
			}
			count = 0;
		}

		internal void Destroy()
		{
			Object.Destroy(gameObject);
			Object.Destroy(mesh);
			Object.Destroy(material);
		}

		private void HalfCircle(Vector3 center, Vector3 axisA, Vector3 axisB, float radius, Color32 color)
		{
			Vector3 prev = center + axisA * radius;
			for (int i = 1; i <= 8; i++)
			{
				float angle = (float)i * Mathf.PI / 8f;
				Vector3 next = center + (axisA * Mathf.Cos(angle) + axisB * Mathf.Sin(angle)) * radius;
				Line(prev, next, color);
				prev = next;
			}
		}
	}
}
