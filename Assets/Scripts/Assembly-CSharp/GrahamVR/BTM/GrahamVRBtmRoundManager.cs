using System;
using System.Collections;
using System.Collections.Generic;
using System.Linq;
using Photon.Pun;
using GrahamVR.Company;
using GrahamVR.Networking;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.BTM
{
	[RequireComponent(typeof(PhotonView))]
	public class GrahamVRBtmRoundManager : MonoBehaviourPunCallbacks
	{
		[Serializable]
		public class MapEntry
		{
			public string id = "map";

			public string displayName = "Map";

			public bool enabled = true;

			public GameObject root;

			public Transform[] survivorSpawns = new Transform[0];

			public Transform[] monsterSpawns = new Transform[0];

			public Transform[] tvShots = new Transform[0];
		}

		[Header("Maps")]
		public List<MapEntry> maps = new List<MapEntry>();

		[Header("Waiting room")]
		public Transform lobbySpawn;

		[Header("Timing (seconds)")]
		public int roundDuration = 300;

		public float prepDuration = 15f;

		public float voteDuration = 15f;

		public float intermission = 10f;

		public float deathDelay = 3f;

		[Header("Rules")]
		public int minPlayers = 2;

		public int playersPerMonster = 5;

		private BtmRound round;

		private double seenStart = -1.0;

		private bool seenActive;

		private bool endQueued;

		private int[] lastOrder = Array.Empty<int>();

		private readonly Dictionary<GameObject, bool> rootWasActive = new Dictionary<GameObject, bool>();

		private Coroutine monsterArrival;

		[Header("Where you should be")]
		public Vector3 lobbyMin = new Vector3(-15f, 28.5f, -43.5f);

		public Vector3 lobbyMax = new Vector3(16.5f, 37f, -12.5f);

		private float nextPlaceCheck;

		private float placeGraceUntil;

		private float wrongSince = -1f;

		private GameObject boundsFor;

		private Bounds mapBounds;

		private readonly HashSet<int> gone = new HashSet<int>();

		private readonly HashSet<int> escapedNow = new HashSet<int>();

		private float masterWaitUntil;

		private Coroutine makeSure;

		public static GrahamVRBtmRoundManager Instance { get; private set; }

		public BtmRound Round => round;

		public bool LocalIsMonster => Contains(round.monsters, LocalActor);

		public bool LocalIsSurvivor => Contains(round.survivors, LocalActor);

		public static int LocalActor
		{
			get
			{
				if (PhotonNetwork.LocalPlayer == null)
				{
					return -1;
				}
				return PhotonNetwork.LocalPlayer.ActorNumber;
			}
		}

		private bool AnyEscaped
		{
			get
			{
				if (escapedNow.Count <= 0)
				{
					if (round.escaped != null)
					{
						return round.escaped.Length != 0;
					}
					return false;
				}
				return true;
			}
		}

		public event Action<int[], int[], string> RoundStarted;

		public event Action<string> RoundEnded;

		public event Action<int, int> PlayerKilled;

		public event Action LocalPlayerKilled;

		public event Action<int> PlayerEscaped;

		private void Awake()
		{
			Instance = this;
		}

		private void OnDestroy()
		{
			if (Instance == this)
			{
				Instance = null;
			}
		}

		public MapEntry FindMap(string id)
		{
			return maps.Find((MapEntry m) => m != null && m.id == id);
		}

		private void Update()
		{
			if (PhotonNetwork.InRoom)
			{
				GrahamVRBtmRoundProps.TryRead(out round);
				round.survivors = Alive(round.survivors);
				ApplyRoundChanges();
				KeepInRightPlace();
				if (PhotonNetwork.IsMasterClient)
				{
					MasterTick();
				}
			}
		}

		private bool InLobby(Vector3 p)
		{
			if (p.x > lobbyMin.x && p.x < lobbyMax.x && p.y > lobbyMin.y && p.y < lobbyMax.y && p.z > lobbyMin.z)
			{
				return p.z < lobbyMax.z;
			}
			return false;
		}

		private void KeepInRightPlace()
		{
			if (Time.unscaledTime < nextPlaceCheck)
			{
				return;
			}
			nextPlaceCheck = Time.unscaledTime + 0.5f;
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (!body || Time.unscaledTime < placeGraceUntil || BtmLocalFreeze.Active || lobbySpawn == null)
			{
				wrongSince = -1f;
				return;
			}
			bool flag = InLobby(body.position);
			Transform transform = null;
			bool flag2;
			if (round.active)
			{
				bool flag3 = LocalIsSurvivor || (LocalIsMonster && GrahamVRBtmRoundProps.PrepLeft(round) <= 0f);
				flag2 = LocalIsSurvivor || LocalIsMonster;
				MapEntry mapEntry = FindMap(round.map);
				if (mapEntry != null)
				{
					bool flag4 = mapEntry.root != null && !OnMap(mapEntry, body.position);
					if (flag3 && (flag || flag4))
					{
						transform = (LocalIsSurvivor ? Pick(mapEntry.survivorSpawns, round.survivors, LocalActor) : Pick(mapEntry.monsterSpawns, round.monsters, LocalActor));
						goto IL_check;
					}
				}
			}
			else
			{
				flag2 = false;
			}
			if (!flag2 && !flag && !GrahamVRBtmTestRoom.LocalTesting)
			{
				transform = lobbySpawn;
			}
			IL_check:
			if (transform == null)
			{
				wrongSince = -1f;
				return;
			}
			float unscaledTime = Time.unscaledTime;
			if (wrongSince < 0f)
			{
				wrongSince = unscaledTime;
			}
			else if (unscaledTime - wrongSince >= 1f)
			{
				Debug.Log("[BTM] In the wrong place for this point of the round: teleporting to " + transform.name);
				wrongSince = -1f;
				placeGraceUntil = Time.unscaledTime + 3f;
				TeleportTo(transform);
			}
		}

		private bool OnMap(MapEntry map, Vector3 p)
		{
			if (boundsFor != map.root)
			{
				Renderer[] componentsInChildren = map.root.GetComponentsInChildren<Renderer>(false);
				if (componentsInChildren.Length == 0)
				{
					return true;
				}
				mapBounds = componentsInChildren[0].bounds;
				for (int i = 0; i < componentsInChildren.Length; i++)
				{
					Renderer renderer = componentsInChildren[i];
					if (!(renderer is ParticleSystemRenderer) && renderer.bounds.size.sqrMagnitude < 1E+07f)
					{
						mapBounds.Encapsulate(renderer.bounds);
					}
				}
				mapBounds.Expand(6f);
				boundsFor = map.root;
			}
			return mapBounds.Contains(p);
		}

		private int[] Alive(int[] team)
		{
			for (int i = 0; i < team.Length; i++)
			{
				if (gone.Contains(team[i]))
				{
					return team.Where((int x) => !gone.Contains(x)).ToArray();
				}
			}
			return team;
		}

		private void MasterWait()
		{
			masterWaitUntil = Time.unscaledTime + 1.5f;
		}

		private void MasterTick()
		{
			if (Time.unscaledTime < masterWaitUntil)
			{
				return;
			}
			int playerCount = PhotonNetwork.CurrentRoom.PlayerCount;
			if (round.active)
			{
				if (endQueued)
				{
					return;
				}
				if (GrahamVRBtmRoundProps.RoundLeft(round) > 0f && round.monsters.Length != 0)
				{
					if (round.survivors.Length == 0)
					{
						endQueued = true;
						StartCoroutine(EndSoon(null));
					}
				}
				else
				{
					MasterEnd("survivors");
				}
				return;
			}
			endQueued = false;
			if (GrahamVRBtmRoundProps.IntermissionLeft(round, intermission) > 0f)
			{
				return;
			}
			double num = GrahamVRBtmRoundProps.VoteOpenedAt();
			if (playerCount < minPlayers)
			{
				if (!(num <= 0.0))
				{
					GrahamVRBtmRoundProps.SetVoteOpenedAt(0.0);
					GrahamVRBtmRoundProps.SetVoteMaps(null);
					MasterWait();
				}
			}
			else if (num <= 0.0)
			{
				string[] array = (from m in maps
					where m != null && m.enabled
					orderby UnityEngine.Random.value
					select m).Take(GrahamVRBtmRoundProps.MaxVoteMaps).Select((MapEntry m) => m.id).ToArray();
				if (array.Length != 0)
				{
					GrahamVRBtmRoundProps.SetVoteMaps(array);
					GrahamVRBtmRoundProps.SetVoteOpenedAt(PhotonNetwork.Time);
					MasterWait();
				}
			}
			else if (PhotonNetwork.Time - num >= (double)voteDuration)
			{
				MasterStart(TallyVotes());
			}
		}

		private string TallyVotes()
		{
			string[] array = GrahamVRBtmRoundProps.VoteMaps();
			Dictionary<string, int> dictionary = new Dictionary<string, int>();
			Player[] playerList = PhotonNetwork.PlayerList;
			foreach (Player p in playerList)
			{
				string text = GrahamVRBtmRoundProps.VoteOf(p);
				if (Array.IndexOf(array, text) >= 0)
				{
					dictionary[text] = (dictionary.TryGetValue(text, out var value) ? (value + 1) : 1);
				}
			}
			if (dictionary.Count > 0)
			{
				int max = dictionary.Values.Max();
				string[] array2 = (from kv in dictionary
					where kv.Value == max
					select kv.Key).ToArray();
				return array2[UnityEngine.Random.Range(0, array2.Length)];
			}
			if (array.Length == 0)
			{
				return maps[0].id;
			}
			return array[UnityEngine.Random.Range(0, array.Length)];
		}

		private void MasterStart(string mapId)
		{
			int[] array = PhotonNetwork.PlayerList.Select((Player p) => p.ActorNumber).Distinct().ToArray();
			List<int> source = array.OrderBy(delegate(int a)
			{
				int num2 = Array.IndexOf(lastOrder, a);
				return (num2 < 0) ? (-1f) : ((float)num2 + UnityEngine.Random.value * 0.5f);
			}).ToList();
			int num = Mathf.Max(1, array.Length / Mathf.Max(2, playersPerMonster));
			int[] array2 = source.Take(num).ToArray();
			int[] array3 = source.Skip(num).ToArray();
			List<int> list = new List<int>(array3);
			list.AddRange(array2);
			lastOrder = list.ToArray();
			endQueued = false;
			GrahamVRBtmRoundProps.SetVoteOpenedAt(0.0);
			GrahamVRBtmRoundProps.SetVoteMaps(null);
			GrahamVRBtmRoundProps.StartRound(roundDuration, prepDuration, array2, array3, mapId);
			masterWaitUntil = Time.unscaledTime + 1.5f;
			base.photonView.RPC("RPC_ClearVote", RpcTarget.All);
			Debug.Log("[BTM] Round started on " + mapId + ": " + array2.Length + " monster(s), " + array3.Length + " survivor(s)");
		}

		private IEnumerator EndSoon(string winner)
		{
			yield return new WaitForSeconds(3f);
			if (winner == null)
			{
				winner = (AnyEscaped ? "survivors" : "monsters");
			}
			MasterEnd(winner);
		}

		public void MasterEnd(string winner)
		{
			if (PhotonNetwork.IsMasterClient && round.active)
			{
				endQueued = true;
				GrahamVRBtmRoundProps.EndRound(winner);
				masterWaitUntil = Time.unscaledTime + 1.5f;
				Debug.Log("[BTM] Round over: " + winner + " win");
			}
		}

		public void DebugStartNow(bool localIsMonster)
		{
			if (!PhotonNetwork.IsMasterClient)
			{
				return;
			}
			int me = LocalActor;
			int[] source = PhotonNetwork.PlayerList.Select((Player p) => p.ActorNumber).ToArray();
			int[] monsters = (localIsMonster ? new int[1] { me } : source.Where((int a) => me != a).Take(1).ToArray());
			int[] survivors = source.Where((int a) => !Photon.Realtime.Extensions.Contains(monsters, a)).ToArray();
			MapEntry mapEntry = maps.FirstOrDefault((MapEntry x) => x != null && x.enabled);
			endQueued = false;
			GrahamVRBtmRoundProps.SetVoteOpenedAt(0.0);
			GrahamVRBtmRoundProps.StartRound(roundDuration, prepDuration, monsters, survivors, (mapEntry != null) ? mapEntry.id : "");
		}

		public void MasterStartWith(int[] monsterActors, string mapId)
		{
			if (!PhotonNetwork.IsMasterClient)
			{
				return;
			}
			int[] all = PhotonNetwork.PlayerList.Select((Player p) => p.ActorNumber).Distinct().ToArray();
			if (monsterActors == null)
			{
				monsterActors = new int[0];
			}
			int[] monsters = monsterActors.Where((int a) => Photon.Realtime.Extensions.Contains(all, a)).Distinct().ToArray();
			if (monsters.Length == 0)
			{
				IOrderedEnumerable<int> source = all.OrderBy((int a) => (float)Array.IndexOf(lastOrder, a));
				monsters = source.Take(Mathf.Max(1, all.Length / Mathf.Max(2, playersPerMonster))).ToArray();
			}
			int[] array = all.Where((int a) => !Photon.Realtime.Extensions.Contains(monsters, a)).ToArray();
			MapEntry mapEntry = FindMap(mapId);
			if (mapEntry == null || !mapEntry.enabled)
			{
				mapEntry = maps.FirstOrDefault((MapEntry x) => x != null && x.enabled);
			}
			List<int> list = new List<int>(array);
			list.AddRange(monsters);
			lastOrder = list.ToArray();
			endQueued = false;
			GrahamVRBtmRoundProps.SetVoteOpenedAt(0.0);
			GrahamVRBtmRoundProps.SetVoteMaps(null);
			GrahamVRBtmRoundProps.StartRound(roundDuration, prepDuration, monsters, array, (mapEntry != null) ? mapEntry.id : "");
			masterWaitUntil = Time.unscaledTime + 1.5f;
			base.photonView.RPC("RPC_ClearVote", RpcTarget.All);
			Debug.Log("[BTM] Round started from Tubby Sim on " + ((mapEntry != null) ? mapEntry.id : "?") + ": monsters " + string.Join(",", monsters));
		}

		[ContextMenu("Test: start round as monster")]
		private void TestMonster()
		{
			DebugStartNow(true);
		}

		[ContextMenu("Test: start round as survivor")]
		private void TestSurvivor()
		{
			DebugStartNow(false);
		}

		[ContextMenu("Test: end round")]
		private void TestEnd()
		{
			MasterEnd("survivors");
		}

		[PunRPC]
		private void RPC_ClearVote()
		{
			GrahamVRBtmRoundProps.Vote("");
		}

		public void RequestKill(int victim)
		{
			if (round.active && Contains(round.monsters, LocalActor))
			{
				base.photonView.RPC("RPC_RequestKill", RpcTarget.MasterClient, victim);
			}
		}

		[PunRPC]
		private void RPC_RequestKill(int victim, PhotonMessageInfo info)
		{
			if (info.Sender != null && Contains(round.monsters, info.Sender.ActorNumber))
			{
				MasterKill(victim, info.Sender.ActorNumber);
			}
		}

		public void RequestEscape()
		{
			if (round.active && Contains(round.survivors, LocalActor))
			{
				base.photonView.RPC("RPC_RequestEscape", RpcTarget.MasterClient);
			}
		}

		[PunRPC]
		private void RPC_RequestEscape(PhotonMessageInfo info)
		{
			if (!PhotonNetwork.IsMasterClient || info.Sender == null)
			{
				return;
			}
			int actorNumber = info.Sender.ActorNumber;
			if (round.active && Contains(round.survivors, actorNumber) && GrahamVRBtmGenerator.AllDone(round.map) && gone.Add(actorNumber))
			{
				escapedNow.Add(actorNumber);
				GrahamVRBtmRoundProps.WriteEscape(Alive(round.survivors), round.escaped.Union(escapedNow).ToArray());
				base.photonView.RPC("RPC_Escaped", RpcTarget.All, actorNumber);
				Debug.Log("[BTM] Actor " + actorNumber + " escaped");
			}
		}

		[PunRPC]
		private void RPC_Escaped(int actor)
		{
			this.PlayerEscaped?.Invoke(actor);
			if (LocalActor == actor)
			{
				TeleportTo(lobbySpawn);
			}
		}

		public void MasterKill(int victim, int killer)
		{
			if (PhotonNetwork.IsMasterClient && round.active && Contains(round.survivors, victim) && gone.Add(victim))
			{
				round.survivors = Alive(round.survivors);
				base.photonView.RPC("RPC_Killed", RpcTarget.All, victim, killer);
				GrahamVRBtmRoundProps.WriteTeams(round.survivors, round.monsters);
			}
		}

		[PunRPC]
		private void RPC_Killed(int victim, int killer)
		{
			this.PlayerKilled?.Invoke(victim, killer);
			if (LocalActor == victim)
			{
				placeGraceUntil = Time.unscaledTime + 3f;
				this.LocalPlayerKilled?.Invoke();
				StartCoroutine(BackToLobbyAfter(0f));
			}
		}

		private IEnumerator BackToLobbyAfter(float delay)
		{
			yield return new WaitForSeconds(delay);
			TeleportToLobby();
		}

		private void ApplyRoundChanges()
		{
			if (round.active)
			{
				if (!seenActive || round.startTime != seenStart)
				{
					seenStart = round.startTime;
					seenActive = true;
					OnRoundStartLocal();
				}
			}
			else if (seenActive)
			{
				seenActive = false;
				OnRoundEndLocal();
			}
		}

		private void OnRoundStartLocal()
		{
			gone.Clear();
			escapedNow.Clear();
			placeGraceUntil = Time.unscaledTime + 3f;
			MapEntry mapEntry = FindMap(round.map);
			if (mapEntry != null && mapEntry.root != null)
			{
				rootWasActive[mapEntry.root] = mapEntry.root.activeSelf;
				mapEntry.root.SetActive(true);
			}
			int localActor = LocalActor;
			if (mapEntry != null)
			{
				if (Contains(round.survivors, localActor))
				{
					TeleportTo(Pick(mapEntry.survivorSpawns, round.survivors, localActor));
				}
				else if (Contains(round.monsters, localActor))
				{
					if (monsterArrival != null)
					{
						StopCoroutine(monsterArrival);
					}
					monsterArrival = StartCoroutine(MonsterArrives(Pick(mapEntry.monsterSpawns, round.monsters, localActor)));
				}
			}
			this.RoundStarted?.Invoke(round.monsters, round.survivors, round.map);
		}

		private IEnumerator MonsterArrives(Transform spawn)
		{
			if (!GrahamVRLocalPlayer.Body || !InLobby(GrahamVRLocalPlayer.Body.position))
			{
				TeleportToLobby();
			}
			while (round.active && GrahamVRBtmRoundProps.PrepLeft(round) > 0f)
			{
				yield return null;
			}
			if (round.active && LocalIsMonster)
			{
				TeleportTo(spawn);
			}
			monsterArrival = null;
		}

		private void OnRoundEndLocal()
		{
			placeGraceUntil = Time.unscaledTime + 3f;
			if (monsterArrival != null)
			{
				StopCoroutine(monsterArrival);
				monsterArrival = null;
			}
			foreach (KeyValuePair<GameObject, bool> item in rootWasActive)
			{
				if (item.Key != null)
				{
					item.Key.SetActive(item.Value);
				}
			}
			rootWasActive.Clear();
			gone.Clear();
			escapedNow.Clear();
			if (!GrahamVRLocalPlayer.Body || !InLobby(GrahamVRLocalPlayer.Body.position))
			{
				TeleportTo(lobbySpawn);
			}
			this.RoundEnded?.Invoke(round.winner);
		}

		public void TeleportToLobby()
		{
			TeleportTo(lobbySpawn);
		}

		private static void TeleportTo(Transform t)
		{
			if (t == null)
			{
				Debug.LogWarning("[BTM] Teleport target missing (check the map's spawn points / lobby spawn).");
				return;
			}
			BtmLocalFreeze.Release(Vector3.zero);
			LetGoOfEverything();
			_ = t.position;
			GrahamVRLocalPlayer.TeleportTo(SafeSpot(t.position), t.rotation);
			if ((bool)Instance)
			{
				if (Instance.makeSure != null)
				{
					Instance.StopCoroutine(Instance.makeSure);
				}
				Instance.makeSure = Instance.StartCoroutine(Instance.MakeSureTeleported(t));
			}
		}

		private static Vector3 SafeSpot(Vector3 p)
		{
			Physics.SyncTransforms();
			Transform transform = null;
			if ((bool)GrahamVRLocalPlayer.Root)
			{
				transform = GrahamVRLocalPlayer.Root.root;
			}
			RaycastHit[] array = Physics.RaycastAll(p + Vector3.up * 1.8f, Vector3.down, 8f, -1, QueryTriggerInteraction.Ignore);
			Array.Sort(array, (RaycastHit a, RaycastHit b) => a.distance.CompareTo(b.distance));
			RaycastHit[] array2 = array;
			for (int i = 0; i < array2.Length; i++)
			{
				RaycastHit raycastHit = array2[i];
				if (!transform || !raycastHit.collider.transform.IsChildOf(transform))
				{
					Rigidbody attachedRigidbody = raycastHit.collider.attachedRigidbody;
					if (!attachedRigidbody || attachedRigidbody.isKinematic)
					{
						return raycastHit.point + Vector3.up * 0.05f;
					}
				}
			}
			Debug.LogWarning("[BTM] No floor under spawn point " + p.ToString() + " - check it in the scene.");
			return p;
		}

		private static void LetGoOfEverything()
		{
			GrahamVRForklift.ForceLocalExit();
			GrahamVRGrabPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
			{
				if ((bool)grahamVRGrabPhysics && grahamVRGrabPhysics.isGrabbing && !grahamVRGrabPhysics.GetComponentInParent<GrahamVRNetworkPlayer>())
				{
					grahamVRGrabPhysics.ForceRelease();
				}
			}
		}

		private IEnumerator MakeSureTeleported(Transform t)
		{
			for (int i = 0; i < 8; i++)
			{
				yield return new WaitForSeconds(0.25f);
				Rigidbody body = GrahamVRLocalPlayer.Body;
				if (!body || !t)
				{
					yield break;
				}
				Vector3 position = body.position;
				Vector3 position2 = t.position;
				float num = position.x - position2.x;
				float num2 = position.z - position2.z;
				float num3 = Mathf.Sqrt(num * num + num2 * num2);
				if (num3 < 3f)
				{
					yield break;
				}
				Debug.Log("[BTM] Teleport didn't stick (" + num3.ToString("F1") + " m off), trying again");
				// RECON: the binary has a catch (Exception) that swallows errors here; its exact try range was inferred (Release + LetGoOfEverything).
				try
				{
					BtmLocalFreeze.Release(Vector3.zero);
					LetGoOfEverything();
				}
				catch (Exception)
				{
				}
				GrahamVRLocalPlayer.TeleportTo(SafeSpot(t.position), t.rotation);
			}
			makeSure = null;
		}

		private static Transform Pick(Transform[] points, int[] team, int me)
		{
			if (points == null || points.Length == 0)
			{
				return null;
			}
			int num = Mathf.Max(0, Array.IndexOf(team, me)) % points.Length;
			return points[num];
		}

		private static bool Contains(int[] a, int x)
		{
			if (a != null)
			{
				return Array.IndexOf(a, x) >= 0;
			}
			return false;
		}

		public override void OnJoinedRoom()
		{
			GrahamVRBtmRoundProps.TryRead(out round);
			seenActive = round.active;
			seenStart = round.startTime;
		}

		public override void OnLeftRoom()
		{
			if (seenActive)
			{
				OnRoundEndLocal();
			}
			seenActive = false;
		}

		public override void OnPlayerLeftRoom(Player other)
		{
			if (PhotonNetwork.IsMasterClient && round.active)
			{
				int actor = other.ActorNumber;
				gone.Add(actor);
				GrahamVRBtmRoundProps.WriteTeams(Alive(round.survivors), round.monsters.Where((int x) => x != actor).ToArray());
			}
		}
	}
}
