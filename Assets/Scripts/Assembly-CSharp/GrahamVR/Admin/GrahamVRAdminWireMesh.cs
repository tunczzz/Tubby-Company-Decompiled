using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Admin
{
	public static class GrahamVRAdminWireMesh
	{
		private struct PositionKey
		{
			public int x;

			public int y;

			public int z;
		}

		private sealed class PositionComparer : IEqualityComparer<PositionKey>
		{
			public bool Equals(PositionKey a, PositionKey b)
			{
				return a.x == b.x && a.y == b.y && a.z == b.z;
			}

			public int GetHashCode(PositionKey k)
			{
				return (k.x * 73856093) ^ (k.y * 19349663) ^ (k.z * 83492791);
			}
		}

		public const float DefaultCreaseAngle = 25f;

		public static bool CanRead(Mesh mesh)
		{
			if (mesh == null)
			{
				return false;
			}
			if (mesh.isReadable)
			{
				return true;
			}
			if (Application.isEditor)
			{
				return !Application.isPlaying;
			}
			return false;
		}

		public static Mesh Build(Mesh source, float creaseAngle = 25f)
		{
			if (source == null)
			{
				return null;
			}
			Vector3[] vertices = source.vertices;
			Vector3[] normals = source.normals;
			BoneWeight[] boneWeights = source.boneWeights;
			int vertexCount = vertices.Length;
			if (vertexCount == 0)
			{
				return null;
			}
			List<int> triangles = new List<int>();
			List<int> buffer = new List<int>();
			for (int i = 0; i < source.subMeshCount; i++)
			{
				if (source.GetTopology(i) == MeshTopology.Triangles)
				{
					buffer.Clear();
					source.GetTriangles(buffer, i);
					triangles.AddRange(buffer);
				}
			}
			int indexCount = triangles.Count;
			if (indexCount < 3)
			{
				return null;
			}
			int triangleCount = indexCount / 3;
			bool[] hidden = FindHiddenEdges(vertices, triangles, triangleCount, creaseAngle);
			int count = triangleCount * 3;
			bool hasNormals = normals != null && normals.Length == vertexCount;
			bool hasBoneWeights = boneWeights != null && boneWeights.Length == vertexCount;
			Vector3[] newVertices = new Vector3[count];
			Vector3[] newNormals = hasNormals ? new Vector3[count] : null;
			Color32[] colors = new Color32[count];
			BoneWeight[] newBoneWeights = hasBoneWeights ? new BoneWeight[count] : null;
			int[] indices = new int[count];
			int[] map = new int[count];
			for (int t = 0; t < triangleCount; t++)
			{
				byte alpha = (byte)(((uint)t * 2654435761u) >> 24);
				int i0 = t * 3;
				int i1 = i0 + 1;
				int i2 = i0 + 2;
				for (int k = 0; k < 3; k++)
				{
					int index = i0 + k;
					int src = triangles[index];
					map[index] = src;
					newVertices[index] = vertices[src];
					if (hasNormals)
					{
						newNormals[index] = normals[src];
					}
					if (hasBoneWeights)
					{
						newBoneWeights[index] = boneWeights[src];
					}
					byte r = (byte)((k == 0 || hidden[i0]) ? 255 : 0);
					byte g = (byte)((k == 1 || hidden[i1]) ? 255 : 0);
					byte b = (byte)((k == 2 || hidden[i2]) ? 255 : 0);
					colors[index] = new Color32(r, g, b, alpha);
					indices[index] = index;
				}
			}
			Mesh mesh = new Mesh();
			mesh.name = source.name + " (wire)";
			mesh.indexFormat = indexCount > 65000 ? IndexFormat.UInt32 : IndexFormat.UInt16;
			mesh.vertices = newVertices;
			if (hasNormals)
			{
				mesh.normals = newNormals;
			}
			mesh.colors32 = colors;
			if (hasBoneWeights)
			{
				mesh.boneWeights = newBoneWeights;
				mesh.bindposes = source.bindposes;
			}
			mesh.subMeshCount = 1;
			mesh.SetIndices(indices, MeshTopology.Triangles, 0);
			CopyBlendShapes(source, mesh, map, vertexCount);
			mesh.bounds = source.bounds;
			return mesh;
		}

		private static bool[] FindHiddenEdges(Vector3[] positions, List<int> triangles, int triangleCount, float creaseAngle)
		{
			bool[] hidden = new bool[triangleCount * 3];
			if (creaseAngle <= 0f)
			{
				return hidden;
			}
			Dictionary<PositionKey, int> keys = new Dictionary<PositionKey, int>(positions.Length, new PositionComparer());
			int[] remap = new int[positions.Length];
			for (int i = 0; i < positions.Length; i++)
			{
				Vector3 p = positions[i];
				PositionKey key = new PositionKey
				{
					x = Mathf.RoundToInt(p.x * 10000f),
					y = Mathf.RoundToInt(p.y * 10000f),
					z = Mathf.RoundToInt(p.z * 10000f)
				};
				if (!keys.TryGetValue(key, out int id))
				{
					id = keys.Count;
					keys.Add(key, id);
				}
				remap[i] = id;
			}
			Vector3[] faceNormals = new Vector3[triangleCount];
			int[] longestEdge = new int[triangleCount];
			for (int t = 0; t < triangleCount; t++)
			{
				Vector3 a = positions[triangles[t * 3]];
				Vector3 b = positions[triangles[t * 3 + 1]];
				Vector3 c = positions[triangles[t * 3 + 2]];
				faceNormals[t] = Vector3.Cross(b - a, c - a).normalized;
				float e0 = (b - c).sqrMagnitude;
				float e1 = (c - a).sqrMagnitude;
				float e2 = (a - b).sqrMagnitude;
				longestEdge[t] = (e0 >= e1 && e0 >= e2) ? 0 : (e1 >= e2 ? 1 : 2);
			}
			float cosLimit = Mathf.Cos(creaseAngle * Mathf.Deg2Rad);
			Dictionary<long, int> edges = new Dictionary<long, int>(triangleCount * 2);
			for (int t = 0; t < triangleCount; t++)
			{
				for (int e = 0; e < 3; e++)
				{
					int a = remap[triangles[t * 3 + (e + 1) % 3]];
					int b = remap[triangles[t * 3 + (e + 2) % 3]];
					long edgeKey = a < b ? (((long)a << 32) | (uint)b) : (((long)b << 32) | (uint)a);
					if (edges.TryGetValue(edgeKey, out int other))
					{
						if (other < 0)
						{
							continue;
						}
						edges[edgeKey] = -1;
						if (longestEdge[t] == e)
						{
							int otherTri = other / 3;
							if (longestEdge[otherTri] == other % 3 && Vector3.Dot(faceNormals[t], faceNormals[otherTri]) >= cosLimit)
							{
								hidden[t * 3 + e] = true;
								hidden[other] = true;
							}
						}
					}
					else
					{
						edges.Add(edgeKey, t * 3 + e);
					}
				}
			}
			return hidden;
		}

		private static void CopyBlendShapes(Mesh source, Mesh target, int[] map, int sourceCount)
		{
			int shapeCount = source.blendShapeCount;
			if (shapeCount == 0)
			{
				return;
			}
			Vector3[] deltaVertices = new Vector3[sourceCount];
			Vector3[] deltaNormals = new Vector3[sourceCount];
			Vector3[] deltaTangents = new Vector3[sourceCount];
			Vector3[] newDeltaVertices = new Vector3[map.Length];
			Vector3[] newDeltaNormals = new Vector3[map.Length];
			for (int shape = 0; shape < shapeCount; shape++)
			{
				string shapeName = source.GetBlendShapeName(shape);
				int frameCount = source.GetBlendShapeFrameCount(shape);
				for (int frame = 0; frame < frameCount; frame++)
				{
					source.GetBlendShapeFrameVertices(shape, frame, deltaVertices, deltaNormals, deltaTangents);
					for (int i = 0; i < map.Length; i++)
					{
						newDeltaVertices[i] = deltaVertices[map[i]];
						newDeltaNormals[i] = deltaNormals[map[i]];
					}
					float weight = source.GetBlendShapeFrameWeight(shape, frame);
					target.AddBlendShapeFrame(shapeName, weight, newDeltaVertices, newDeltaNormals, null);
				}
			}
		}
	}
}
