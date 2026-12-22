using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using RootMotion.FinalIK;
using TMPro;
using UnityEngine;
using UnityEngine.Audio;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmMonsterAvatars : MonoBehaviour
	{
		private class Swap
		{
			public string monsterId;

			public GameObject instance;

			public readonly List<Renderer> hidden = new List<Renderer>();

			public readonly List<KeyValuePair<AudioSource, AudioMixerGroup>> voice = new List<KeyValuePair<AudioSource, AudioMixerGroup>>();
		}

		public const string HolderName = "BTM Monsters";

		private readonly Dictionary<Transform, Swap> swaps = new Dictionary<Transform, Swap>();

		private float nextCheck;

		public static GrahamVRBtmMonsterCatalog.Monster LocalMonster
		{
			get
			{
				GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
				if (GrahamVRBtmTestRoom.LocalTesting)
				{
					if (!PhotonNetwork.InRoom)
					{
						return null;
					}
					GrahamVRBtmMonsterCatalog catalog = GrahamVRBtmMonsterCatalog.Load();
					if (!catalog)
					{
						return null;
					}
					return catalog.Find(GrahamVRBtmTestRoom.TestMonsterId) ?? catalog.Default;
				}
				if (!instance || !instance.Round.active || !instance.LocalIsMonster)
				{
					return null;
				}
				GrahamVRBtmMonsterCatalog catalog2 = GrahamVRBtmMonsterCatalog.Load();
				if (!catalog2)
				{
					return null;
				}
				return catalog2.Find(GrahamVRBtmMonsterCatalog.SelectedId) ?? catalog2.Default;
			}
		}

		public static GrahamVRBtmMonsterCatalog.Monster MonsterOf(Player p)
		{
			GrahamVRBtmMonsterCatalog catalog = GrahamVRBtmMonsterCatalog.Load();
			if (!catalog)
			{
				return null;
			}
			object value;
			string id = (p != null && p.CustomProperties.TryGetValue("btmMon", out value)) ? (value as string) : null;
			return catalog.Find(id) ?? catalog.Default;
		}

		private void OnEnable()
		{
			GrahamVRBtmTestRoom.Changed += Recheck;
			if (!GetComponent<GrahamVRBtmMonsterSize>())
			{
				base.gameObject.AddComponent<GrahamVRBtmMonsterSize>();
			}
		}

		private void Recheck()
		{
			nextCheck = 0f;
		}

		private void Update()
		{
			if (Time.time < nextCheck)
			{
				return;
			}
			nextCheck = Time.time + 0.25f;
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			GrahamVRNetworkManager instance2 = GrahamVRNetworkManager.Instance;
			List<Transform> keep = new List<Transform>();
			if (instance && instance.Round.active && PhotonNetwork.InRoom && instance2 != null)
			{
				int[] monsters = instance.Round.monsters;
				foreach (int actor in monsters)
				{
					GrahamVRNetworkPlayer player = instance2.GetPlayerByActorId(actor);
					if (!player)
					{
						continue;
					}
					Transform holder = player.transform.Find("BTM Monsters");
					if (!holder)
					{
						continue;
					}
					GrahamVRBtmMonsterCatalog.Monster monster = (actor == GrahamVRBtmRoundManager.LocalActor) ? LocalMonster : MonsterOf(PhotonNetwork.CurrentRoom.GetPlayer(actor));
					if (monster != null)
					{
						Transform inst = holder.Find(monster.id);
						if (inst)
						{
							keep.Add(player.transform);
							Ensure(player.transform, holder, inst.gameObject, monster.id);
						}
					}
				}
			}
			if (GrahamVRBtmTestRoom.LocalTesting && PhotonNetwork.InRoom && instance2 != null)
			{
				GrahamVRNetworkPlayer localPlayer = instance2.GetPlayerByActorId(GrahamVRBtmRoundManager.LocalActor);
				Transform holder2 = null;
				if (localPlayer)
				{
					holder2 = localPlayer.transform.Find("BTM Monsters");
				}
				GrahamVRBtmMonsterCatalog.Monster localMonster = LocalMonster;
				Transform inst2 = null;
				if (holder2 && localMonster != null)
				{
					inst2 = holder2.Find(localMonster.id);
				}
				if (inst2 && !keep.Contains(localPlayer.transform))
				{
					keep.Add(localPlayer.transform);
					Ensure(localPlayer.transform, holder2, inst2.gameObject, localMonster.id);
				}
			}
			if (PhotonNetwork.InRoom && instance2 != null)
			{
				GrahamVRBtmMonsterCatalog catalog = GrahamVRBtmMonsterCatalog.Load();
				Player[] playerList = PhotonNetwork.PlayerList;
				foreach (Player p in playerList)
				{
					if (p.IsLocal || !p.CustomProperties.TryGetValue("btmTest", out object value) || !(value is string id) || id == "")
					{
						continue;
					}
					if (instance && instance.Round.active && (Array.IndexOf(instance.Round.monsters, p.ActorNumber) >= 0 || Array.IndexOf(instance.Round.survivors, p.ActorNumber) >= 0))
					{
						continue;
					}
					GrahamVRNetworkPlayer player2 = instance2.GetPlayerByActorId(p.ActorNumber);
					Transform holder3 = null;
					if (player2)
					{
						holder3 = player2.transform.Find("BTM Monsters");
					}
					GrahamVRBtmMonsterCatalog.Monster monster2 = null;
					if (catalog)
					{
						monster2 = catalog.Find(id);
					}
					Transform inst3 = null;
					if (holder3 && monster2 != null)
					{
						inst3 = holder3.Find(monster2.id);
					}
					if (inst3 && !keep.Contains(player2.transform))
					{
						keep.Add(player2.transform);
						Ensure(player2.transform, holder3, inst3.gameObject, monster2.id);
					}
				}
			}
			foreach (Transform t in new List<Transform>(swaps.Keys))
			{
				if (!t || !keep.Contains(t))
				{
					Restore(t);
				}
			}
		}

		internal static VRIK FindActiveIk(Transform root)
		{
			VRIK best = null;
			int bestCount = 0;
			VRIK[] iks = root.GetComponentsInChildren<VRIK>();
			foreach (VRIK ik in iks)
			{
				if (!ik.gameObject.activeInHierarchy)
				{
					continue;
				}
				if (ik.transform.parent && ik.transform.parent.name == "BTM Monsters")
				{
					continue;
				}
				int count = 0;
				SkinnedMeshRenderer[] renderers = ik.GetComponentsInChildren<SkinnedMeshRenderer>();
				foreach (SkinnedMeshRenderer r in renderers)
				{
					if (r.enabled)
					{
						count++;
					}
				}
				if (count > bestCount || best == null)
				{
					bestCount = count;
					best = ik;
				}
			}
			return best;
		}

		private void Ensure(Transform root, Transform holder, GameObject inst, string id)
		{
			if (swaps.TryGetValue(root, out Swap swap) && swap.monsterId == id && swap.instance == inst && inst.activeSelf)
			{
				return;
			}
			Restore(root);
			swap = new Swap
			{
				monsterId = id,
				instance = inst
			};
			foreach (Transform child in holder)
			{
				if (child.gameObject != inst)
				{
					child.gameObject.SetActive(false);
				}
			}
			VRIK activeIk = FindActiveIk(root);
			if (activeIk)
			{
				inst.transform.SetPositionAndRotation(activeIk.transform.position, activeIk.transform.rotation);
			}
			inst.SetActive(true);
			VRIK instIk = inst.GetComponent<VRIK>();
			if (instIk && instIk.solver.initiated)
			{
				instIk.solver.Reset();
			}
			Renderer[] renderers = root.GetComponentsInChildren<Renderer>();
			foreach (Renderer r in renderers)
			{
				if (!r.transform.IsChildOf(holder) && !(r is ParticleSystemRenderer) && !r.GetComponentInParent<Canvas>() && !r.GetComponent<TMP_Text>() && (r is SkinnedMeshRenderer || (activeIk && r.transform.IsChildOf(activeIk.transform))) && r.enabled)
				{
					r.enabled = false;
					swap.hidden.Add(r);
				}
			}
			GrahamVRBtmMonsterVoice.Apply(root, id, swap.voice);
			swaps[root] = swap;
		}

		private void Restore(Transform root)
		{
			if (!swaps.TryGetValue(root, out Swap swap))
			{
				return;
			}
			swaps.Remove(root);
			if (swap.instance)
			{
				swap.instance.SetActive(false);
			}
			foreach (Renderer r in swap.hidden)
			{
				if (r)
				{
					r.enabled = true;
				}
			}
			GrahamVRBtmMonsterVoice.Restore(swap.voice);
		}

		private void OnDisable()
		{
			GrahamVRBtmTestRoom.Changed -= Recheck;
			foreach (Transform t in new List<Transform>(swaps.Keys))
			{
				Restore(t);
			}
		}
	}
}
