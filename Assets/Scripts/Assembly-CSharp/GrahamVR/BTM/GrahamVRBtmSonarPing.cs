using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using TMPro;
using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmSonarPing : MonoBehaviour
	{
		private struct Piece
		{
			public Mesh mesh;

			public Matrix4x4 m;

			public int sub;

			public Color c;
		}

		[Header("Timing")]
		public float interval = 90f;

		public float survivorShowTime = 4f;

		public float monsterShowTime = 2f;

		[Header("Who gets it")]
		public bool survivorsGetPing = true;

		public bool monstersGetPing = true;

		public float monsterBlur = 4f;

		public bool monstersSeeGenerators = true;

		[Header("Look")]
		public Color teamColor = new Color(0.2f, 1f, 0.35f, 1f);

		public Color enemyColor = new Color(1f, 0.15f, 0.1f, 1f);

		public Color generatorColor = new Color(1f, 0.85f, 0.1f, 1f);

		public Shader markerShader;

		private readonly List<Piece> pieces = new List<Piece>();

		private readonly List<Mesh> baked = new List<Mesh>();

		private int lastPing = -1;

		private float shownAt = -100f;

		private float showTime;

		private Material mat;

		private MaterialPropertyBlock block;

		public static GrahamVRBtmSonarPing Instance { get; private set; }

		private void Awake()
		{
			Instance = this;
			mat = new Material((markerShader != null) ? markerShader : Shader.Find("GrahamVR/BTM Sonar Marker"))
			{
				name = "Sonar Overlay"
			};
			block = new MaterialPropertyBlock();
		}

		private void OnDestroy()
		{
			Clear();
		}

		private void Update()
		{
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			if (instance != null && PhotonNetwork.InRoom)
			{
				if (instance.Round.active)
				{
					double num = PhotonNetwork.Time - GrahamVRBtmRoundProps.PlayStart(instance.Round);
					int num2 = ((!(num <= 0.0)) ? Mathf.FloorToInt((float)(num / (double)Mathf.Max(interval, 5f))) : 0);
					if (lastPing < 0)
					{
						lastPing = num2;
					}
					else if (num2 > lastPing)
					{
						lastPing = num2;
						Ping();
					}
				}
				else
				{
					lastPing = -1;
				}
			}
			Draw();
		}

		[ContextMenu("Test: ping now")]
		public void Ping()
		{
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			bool flag = instance != null && instance.LocalIsMonster;
			bool flag2 = instance != null && instance.LocalIsSurvivor;
			if (instance != null && PhotonNetwork.InRoom)
			{
				if (flag ? (!monstersGetPing) : (!flag2))
				{
					return;
				}
				if (flag2 && !survivorsGetPing)
				{
					return;
				}
			}
			Clear();
			BtmRound btmRound = ((instance != null) ? instance.Round : default(BtmRound));
			string map = btmRound.map;
			int[] monsters = btmRound.monsters;
			int[] survivors = btmRound.survivors;
			if (!flag || monstersSeeGenerators)
			{
				foreach (GrahamVRBtmGenerator item in GrahamVRBtmGenerator.All)
				{
					if (item != null && !item.Done && (string.IsNullOrEmpty(map) || item.mapId == map))
					{
						Snapshot(item.gameObject, generatorColor, Vector3.zero);
					}
				}
			}
			GrahamVRNetworkPlayer[] array = UnityEngine.Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None);
			foreach (GrahamVRNetworkPlayer grahamVRNetworkPlayer in array)
			{
				if (grahamVRNetworkPlayer == null || grahamVRNetworkPlayer.photonView == null || grahamVRNetworkPlayer.photonView.IsMine || grahamVRNetworkPlayer.photonView.Owner == null)
				{
					continue;
				}
				int actorNumber = grahamVRNetworkPlayer.photonView.Owner.ActorNumber;
				bool flag3 = Contains(monsters, actorNumber);
				bool flag4 = Contains(survivors, actorNumber);
				if (flag3 || flag4)
				{
					bool flag5 = (flag ? flag3 : flag4);
					Vector3 offset = Vector3.zero;
					if (flag && flag4 && monsterBlur > 0f)
					{
						Vector2 vector = UnityEngine.Random.insideUnitCircle * monsterBlur;
						offset = new Vector3(vector.x, 0f, vector.y);
					}
					Snapshot(grahamVRNetworkPlayer.gameObject, flag5 ? teamColor : enemyColor, offset);
				}
			}
			showTime = (flag ? monsterShowTime : survivorShowTime);
			shownAt = Time.time;
		}

		private void Snapshot(GameObject root, Color c, Vector3 offset)
		{
			Renderer[] componentsInChildren = root.GetComponentsInChildren<Renderer>();
			foreach (Renderer renderer in componentsInChildren)
			{
				if (!renderer.enabled || renderer.GetComponent<TMP_Text>() != null || renderer.name.Contains("_LOD"))
				{
					continue;
				}
				Mesh mesh;
				Matrix4x4 m;
				if (renderer is SkinnedMeshRenderer skinnedMeshRenderer)
				{
					if (skinnedMeshRenderer.sharedMesh == null)
					{
						continue;
					}
					mesh = new Mesh();
					mesh.name = "Sonar Bake";
					skinnedMeshRenderer.BakeMesh(mesh, true);
					baked.Add(mesh);
					m = Matrix4x4.TRS(renderer.transform.position + offset, renderer.transform.rotation, Vector3.one);
				}
				else
				{
					if (!(renderer is MeshRenderer))
					{
						continue;
					}
					MeshFilter component = renderer.GetComponent<MeshFilter>();
					if (component == null || component.sharedMesh == null)
					{
						continue;
					}
					mesh = component.sharedMesh;
					m = Matrix4x4.Translate(offset) * renderer.transform.localToWorldMatrix;
				}
				for (int j = 0; j < mesh.subMeshCount; j++)
				{
					pieces.Add(new Piece
					{
						mesh = mesh,
						m = m,
						sub = j,
						c = c
					});
				}
			}
		}

		private void Draw()
		{
			if (pieces.Count == 0)
			{
				return;
			}
			float num = Time.time - shownAt;
			if (num >= showTime)
			{
				Clear();
				return;
			}
			float value = Mathf.Clamp01(num / 0.08f) * Mathf.Clamp01((showTime - num) * 2f);
			float value2 = Mathf.Lerp(0.25f, 0.7f, Mathf.Clamp01(1f - num / 0.4f));
			foreach (Piece piece in pieces)
			{
				if (!(piece.mesh == null))
				{
					block.SetColor("_Color", piece.c);
					block.SetFloat("_Fade", value);
					block.SetFloat("_Fill", value2);
					Graphics.DrawMesh(piece.mesh, piece.m, mat, 0, null, piece.sub, block, false, false, false);
				}
			}
		}

		private void Clear()
		{
			pieces.Clear();
			foreach (Mesh item in baked)
			{
				if (item != null)
				{
					UnityEngine.Object.Destroy(item);
				}
			}
			baked.Clear();
		}

		private static bool Contains(int[] a, int x)
		{
			if (a != null)
			{
				return Array.IndexOf(a, x) >= 0;
			}
			return false;
		}
	}
}
