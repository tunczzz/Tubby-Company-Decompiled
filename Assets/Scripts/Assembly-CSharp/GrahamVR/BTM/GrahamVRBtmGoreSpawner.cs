using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using GrahamVR.Networking;
using Photon.Realtime;
using RootMotion.FinalIK;
using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmGoreSpawner : MonoBehaviour
	{
		public string prefabPath = "Gore/GoreTubby";

		public int maxCorpses = 4;

		public float flingSpeed = 4f;

		private GameObject prefab;

		private readonly List<GameObject> corpses = new List<GameObject>();

		private GrahamVRBtmRoundManager gm;

		private void OnEnable()
		{
			prefab = Resources.Load<GameObject>(prefabPath);
			GrahamVRGoreRagdoll grahamVRGoreRagdoll = (prefab ? prefab.GetComponent<GrahamVRGoreRagdoll>() : null);
			if ((bool)grahamVRGoreRagdoll && (bool)grahamVRGoreRagdoll.assets && GrahamVRGoreFX.A == null)
			{
				GrahamVRGoreFX.A = grahamVRGoreRagdoll.assets;
			}
			gm = GetComponent<GrahamVRBtmRoundManager>() ?? GrahamVRBtmRoundManager.Instance;
			if ((bool)gm)
			{
				gm.PlayerKilled += OnKilled;
				gm.RoundEnded += OnRoundEnded;
			}
		}

		private void OnDisable()
		{
			if ((bool)gm)
			{
				gm.PlayerKilled -= OnKilled;
				gm.RoundEnded -= OnRoundEnded;
			}
		}

		private void OnKilled(int victim, int killer)
		{
			if (!prefab)
			{
				return;
			}
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			GrahamVRNetworkPlayer grahamVRNetworkPlayer = null;
			if (manager != null)
			{
				grahamVRNetworkPlayer = manager.GetPlayerByActorId(victim);
			}
			if (!grahamVRNetworkPlayer)
			{
				return;
			}
			VRIK vRIK = GrahamVRBtmMonsterAvatars.FindActiveIk(grahamVRNetworkPlayer.transform);
			Transform transform = (((bool)vRIK && (bool)vRIK.references.pelvis) ? vRIK.references.pelvis : (grahamVRNetworkPlayer.Head ? grahamVRNetworkPlayer.Head : grahamVRNetworkPlayer.Body));
			if (!transform)
			{
				return;
			}
			GrahamVRNetworkPlayer playerByActorId = manager.GetPlayerByActorId(killer);
			Vector3 vector = ((!playerByActorId || !playerByActorId.Head) ? (-transform.forward) : Vector3.ProjectOnPlane(transform.position - playerByActorId.Head.position, Vector3.up).normalized);
			if (vector.sqrMagnitude < 0.01f)
			{
				vector = Vector3.forward;
			}
			GrahamVRBtmGoreBody grahamVRBtmGoreBody = GrahamVRBtmGoreBody.Get(victim);
			if ((bool)grahamVRBtmGoreBody)
			{
				grahamVRBtmGoreBody.Die(playerByActorId ? (vector * 1.5f) : Vector3.zero);
				grahamVRBtmGoreBody.gameObject.name = "BTM Corpse " + victim;
				if (!grahamVRBtmGoreBody.GetComponent<GrahamVRBtmCorpseSink>())
				{
					grahamVRBtmGoreBody.gameObject.AddComponent<GrahamVRBtmCorpseSink>();
				}
				corpses.Add(grahamVRBtmGoreBody.gameObject);
				Trim();
				return;
			}
			GameObject gameObject = UnityEngine.Object.Instantiate(prefab, transform.position, Quaternion.LookRotation(-vector));
			gameObject.name = "BTM Corpse " + victim;
			Rigidbody[] componentsInChildren = gameObject.GetComponentsInChildren<Rigidbody>();
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				componentsInChildren[i].linearVelocity = vector * flingSpeed + Vector3.up * flingSpeed * 0.5f;
			}
			corpses.Add(gameObject);
			gameObject.AddComponent<GrahamVRBtmCorpseSink>();
			GrahamVRGoreRagdoll component = gameObject.GetComponent<GrahamVRGoreRagdoll>();
			if ((bool)component)
			{
				if (TryColour(grahamVRNetworkPlayer, out var c))
				{
					component.Paint(c);
				}
				if ((bool)GrahamVRBtmDismember.Instance)
				{
					int num = GrahamVRBtmDismember.Instance.MaskOf(victim);
					if (num != 0)
					{
						StartCoroutine(Wound(component, num));
					}
				}
			}
			Trim();
		}

		private void Trim()
		{
			while (corpses.Count > maxCorpses)
			{
				if ((bool)corpses[0])
				{
					UnityEngine.Object.Destroy(corpses[0]);
				}
				corpses.RemoveAt(0);
			}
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
				Player owner = p.photonView.Owner;
				if (owner == null)
				{
					return false;
				}
				if (owner.CustomProperties.TryGetValue("Colour", out object value))
				{
					if (value is string json)
					{
						c = JsonUtility.FromJson<Color>(json);
						c.a = 1f;
						return true;
					}
				}
				return false;
			}
			catch (Exception)
			{
				return false;
			}
		}

		private IEnumerator Wound(GrahamVRGoreRagdoll corpse, int mask)
		{
			yield return new WaitForFixedUpdate();
			if (!corpse)
			{
				yield break;
			}
			GrahamVRGoreRagdoll.Limb[] array = new GrahamVRGoreRagdoll.Limb[5] { corpse.armL, corpse.armR, corpse.legL, corpse.legR, corpse.head };
			for (int i = 0; i < array.Length; i++)
			{
				if (((mask >> i) & 1) != 0 && array[i] != null && !array[i].severed)
				{
					corpse.Sever(array[i], false);
				}
			}
			if ((mask & 0x20) != 0)
			{
				corpse.SplitTorso();
			}
		}

		private void OnRoundEnded(string winner)
		{
			Invoke("Clear", 8f);
		}

		private void Clear()
		{
			foreach (GameObject corpse in corpses)
			{
				if ((bool)corpse)
				{
					UnityEngine.Object.Destroy(corpse);
				}
			}
			corpses.Clear();
		}
	}
}
