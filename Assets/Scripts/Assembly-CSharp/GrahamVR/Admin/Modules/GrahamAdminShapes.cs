using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Admin.Modules
{
	public static class GrahamAdminShapes
	{
		private static readonly Vector3 LightDirection = new Vector3(0.35f, 0.85f, 0.4f).normalized;

		public static GameObject Create(GrahamVRAdminPanel panel, PrimitiveType type, Color32 color, string name, bool collider)
		{
			GameObject gameObject = new GameObject(name);
			gameObject.layer = 0;
			Mesh mesh = ((type == PrimitiveType.Sphere) ? BuildSphere(color, 16, 10) : BuildCube(color));
			mesh.name = name;
			gameObject.AddComponent<MeshFilter>().sharedMesh = mesh;
			MeshRenderer meshRenderer = gameObject.AddComponent<MeshRenderer>();
			meshRenderer.shadowCastingMode = ShadowCastingMode.Off;
			meshRenderer.sharedMaterial = SharedMaterial(panel);
			if (collider)
			{
				if (type == PrimitiveType.Sphere)
				{
					gameObject.AddComponent<SphereCollider>().radius = 0.5f;
				}
				else
				{
					gameObject.AddComponent<BoxCollider>();
				}
			}
			return gameObject;
		}

		public static void Destroy(GameObject go)
		{
			if (!(go == null))
			{
				MeshFilter component = go.GetComponent<MeshFilter>();
				if (component != null && component.sharedMesh != null)
				{
					Object.Destroy(component.sharedMesh);
				}
				Object.Destroy(go);
			}
		}

		private static Material SharedMaterial(GrahamVRAdminPanel panel)
		{
			return panel.SharedShapeMaterial;
		}

		private static Color32 Shade(Color32 color, Vector3 normal)
		{
			float light = Mathf.Max(0f, Vector3.Dot(normal, LightDirection));
			float k = light * 0.45f + 0.55f;
			return new Color32((byte)((float)(int)color.r * k), (byte)((float)(int)color.g * k), (byte)((float)(int)color.b * k), color.a);
		}

		private static Mesh BuildCube(Color32 color)
		{
			Vector3[] faces = new Vector3[6]
			{
				Vector3.right,
				Vector3.left,
				Vector3.up,
				Vector3.down,
				Vector3.forward,
				Vector3.back
			};
			Vector3[] vertices = new Vector3[24];
			Color32[] colors = new Color32[24];
			int[] triangles = new int[36];
			for (int i = 0; i < 6; i++)
			{
				Vector3 n = faces[i];
				Vector3 t = ((Mathf.Abs(n.y) > 0.5f) ? Vector3.right : Vector3.up);
				Vector3 b = Vector3.Cross(n, t);
				int v = i * 4;
				vertices[v] = (n - t - b) * 0.5f;
				vertices[v + 1] = (n + t - b) * 0.5f;
				vertices[v + 2] = (n + t + b) * 0.5f;
				vertices[v + 3] = (n - t + b) * 0.5f;
				Color32 shade = Shade(color, n);
				for (int j = 0; j < 4; j++)
				{
					colors[v + j] = shade;
				}
				int k = i * 6;
				triangles[k] = v;
				triangles[k + 1] = v + 1;
				triangles[k + 2] = v + 2;
				triangles[k + 3] = v;
				triangles[k + 4] = v + 2;
				triangles[k + 5] = v + 3;
			}
			Mesh mesh = new Mesh();
			mesh.vertices = vertices;
			mesh.colors32 = colors;
			mesh.triangles = triangles;
			mesh.RecalculateBounds();
			return mesh;
		}

		private static Mesh BuildSphere(Color32 color, int segments, int rings)
		{
			Vector3[] vertices = new Vector3[(segments + 1) * (rings + 1)];
			Color32[] colors = new Color32[vertices.Length];
			int index = 0;
			for (int r = 0; r <= rings; r++)
			{
				float lat = (float)r * Mathf.PI / (float)rings;
				float sinLat = Mathf.Sin(lat);
				float cosLat = Mathf.Cos(lat);
				for (int s = 0; s <= segments; s++)
				{
					float lon = (float)s * (Mathf.PI * 2f) / (float)segments;
					Vector3 n = new Vector3(sinLat * Mathf.Cos(lon), cosLat, sinLat * Mathf.Sin(lon));
					vertices[index + s] = n * 0.5f;
					colors[index + s] = Shade(color, n);
				}
				index += segments + 1;
			}
			int[] triangles = new int[6 * segments * rings];
			int t = 0;
			for (int r2 = 0; r2 < rings; r2++)
			{
				for (int s2 = 0; s2 < segments; s2++)
				{
					int a = r2 * (segments + 1) + s2;
					int b = a + segments + 1;
					triangles[t++] = a;
					triangles[t++] = a + 1;
					triangles[t++] = b;
					triangles[t++] = a + 1;
					triangles[t++] = b + 1;
					triangles[t++] = b;
				}
			}
			Mesh mesh = new Mesh();
			mesh.vertices = vertices;
			mesh.colors32 = colors;
			mesh.triangles = triangles;
			mesh.RecalculateBounds();
			return mesh;
		}
	}
}
