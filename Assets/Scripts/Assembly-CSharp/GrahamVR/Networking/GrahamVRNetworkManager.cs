using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRNetworkManager : MonoBehaviourPunCallbacks
	{
		[Header("Player (local rig transforms the network player copies)")]
		public Transform Head;

		public Transform LeftHand;

		public Transform RightHand;

		public Color Colour = Color.white;

		public List<SkinnedMeshRenderer> OfflineColourObjects = new List<SkinnedMeshRenderer>();

		[Header("Networking")]
		public string Region = "";

		public string DefaultQueue = "Default";

		public int DefaultRoomLimit = 10;

		public bool ConnectOnStart = true;

		public bool JoinRoomOnConnect = true;

		[NonSerialized]
		public GrahamVRNetworkPlayer LocalPlayer;

		[NonSerialized]
		public readonly List<GrahamVRNetworkPlayer> Players = new List<GrahamVRNetworkPlayer>();

		private static readonly int ColourId = Shader.PropertyToID("_Color");

		private static readonly int BaseColourId = Shader.PropertyToID("_BaseColor");

		private static readonly int ColourMapId = Shader.PropertyToID("_ColorMap");

		private MaterialPropertyBlock offlineBlock;

		private RoomOptions options;

		private bool hasJoinedRoomOnConnect;

		private bool hasEverJoinedRoom;

		private static string pendingRoomCode;

		private static bool pendingPublicRoom;

		public static GrahamVRNetworkManager Manager { get; private set; }

		public static GrahamVRNetworkManager Instance => Manager;

		public GrahamVRCosmeticsData Cosmetics { get; private set; } = new GrahamVRCosmeticsData();

		public ConnectionState State { get; private set; }

		public string CurrentUsername => PlayerPrefs.GetString("Username");

		public static string LocalPlayerName
		{
			get
			{
				GrahamVRMetaAuth instance = GrahamVRMetaAuth.Instance;
				string text = ((instance != null && !string.IsNullOrEmpty(instance.MetaDisplayName)) ? instance.MetaDisplayName : ((!(instance != null) || string.IsNullOrEmpty(instance.MetaUserName)) ? PlayerPrefs.GetString("Username", "Player") : instance.MetaUserName));
				string text2 = (text ?? "").Trim();
				if (text2.Length == 0)
				{
					text2 = "Player";
				}
				if (text2.Length > 24)
				{
					return text2.Substring(0, 24);
				}
				return text2;
			}
		}

		public static string LocalAvatarUrl
		{
			get
			{
				GrahamVRMetaAuth instance = GrahamVRMetaAuth.Instance;
				if (instance == null)
				{
					return "";
				}
				if (!string.IsNullOrEmpty(instance.MetaSmallImageUrl))
				{
					return instance.MetaSmallImageUrl;
				}
				return instance.MetaImageUrl ?? "";
			}
		}

		public static bool HasSecureLogin
		{
			get
			{
				if (PhotonNetwork.AuthValues != null)
				{
					return PhotonNetwork.AuthValues.AuthType == CustomAuthenticationType.Custom;
				}
				return false;
			}
		}

		public static event Action<string> OnQueueChanged;

		private void Awake()
		{
			if (Manager != null && Manager != this)
			{
				Debug.LogError("[Graham Networking] There can only be one GrahamNetworkManager in a scene.");
				UnityEngine.Object.Destroy(base.gameObject);
				return;
			}
			Manager = this;
			if (string.IsNullOrEmpty(PlayerPrefs.GetString("Username")))
			{
				PlayerPrefs.SetString("Username", "TUBBY" + UnityEngine.Random.Range(1000, 9999));
			}
			if (!string.IsNullOrEmpty(PlayerPrefs.GetString("Colour")))
			{
				Colour = JsonUtility.FromJson<Color>(PlayerPrefs.GetString("Colour"));
			}
			string text = PlayerPrefs.GetString("Cosmetics");
			if (!string.IsNullOrEmpty(text) && text.TrimStart().StartsWith("{"))
			{
				try
				{
					Cosmetics = JsonUtility.FromJson<GrahamVRCosmeticsData>(text) ?? new GrahamVRCosmeticsData();
				}
				catch (Exception)
				{
					Cosmetics = new GrahamVRCosmeticsData();
				}
			}
			if (Cosmetics != null && !GrahamVRAntennaColour.Fits(Cosmetics.Head, Colour, Cosmetics.Skin))
			{
				Cosmetics.Head = "";
			}
		}

		private void Start()
		{
			ApplyOfflineColour(Colour);
			if (ConnectOnStart && HasSecureLogin)
			{
				if (PhotonNetwork.IsConnectedAndReady && !PhotonNetwork.InRoom && PhotonNetwork.NetworkClientState == ClientState.ConnectedToMasterServer && JoinRoomOnConnect)
				{
					State = ConnectionState.Connected;
					hasJoinedRoomOnConnect = true;
					JoinRandomRoom(DefaultQueue, DefaultRoomLimit);
				}
				else
				{
					Connect();
				}
			}
		}

		private void OnDestroy()
		{
			if (Manager == this)
			{
				Manager = null;
			}
		}

		public static bool Connect()
		{
			if (Manager == null)
			{
				Debug.LogError("[Graham Networking] Connect() called before the manager was ready.");
				return false;
			}
			if (PhotonNetwork.IsConnected)
			{
				return true;
			}
			if (!HasSecureLogin)
			{
				Debug.Log("[Graham Networking] Waiting for secure login before connecting.");
				return false;
			}
			AppSettings appSettings = PhotonNetwork.PhotonServerSettings.AppSettings;
			if (string.IsNullOrEmpty(appSettings.AppIdRealtime))
			{
				Debug.LogError("[Graham Networking] No Photon App Id. Put it in Window > Photon Unity Networking > Highlight Server Settings.");
			}
			if (!string.IsNullOrEmpty(Manager.Region))
			{
				appSettings.FixedRegion = Manager.Region;
			}
			Manager.State = ConnectionState.Connecting;
			PhotonNetwork.ConnectUsingSettings();
			Debug.Log("[Graham Networking] Connecting...");
			return true;
		}

		public void Disconnect()
		{
			PhotonNetwork.Disconnect();
		}

		public static void SyncLocalName()
		{
			if (!PhotonNetwork.IsConnected || PhotonNetwork.LocalPlayer == null)
			{
				return;
			}
			string localPlayerName = LocalPlayerName;
			string localAvatarUrl = LocalAvatarUrl;
			bool flag = PhotonNetwork.LocalPlayer.CustomProperties.TryGetValue("Avatar", out object value) && value as string == localAvatarUrl;
			if (flag && PhotonNetwork.LocalPlayer.NickName == localPlayerName)
			{
				return;
			}
			PhotonNetwork.LocalPlayer.NickName = localPlayerName;
			if (!flag)
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { ["Avatar"] = localAvatarUrl });
			}
			if (PhotonNetwork.InRoom)
			{
				RefreshLocal();
			}
		}

		public static void SetUsername(string name)
		{
			PlayerPrefs.SetString("Username", name);
			PlayerPrefs.Save();
			SyncLocalName();
		}

		public static void SetColour(Color colour)
		{
			Manager.Colour = colour;
			if (Manager.Cosmetics != null && !GrahamVRAntennaColour.Fits(Manager.Cosmetics.Head, colour, Manager.Cosmetics.Skin))
			{
				Manager.Cosmetics.Head = "";
				SaveAndSendCosmetics();
			}
			PlayerPrefs.SetString("Colour", JsonUtility.ToJson(colour));
			PlayerPrefs.Save();
			Manager.ApplyOfflineColour(colour);
			if (PhotonNetwork.IsConnected)
			{
				Hashtable customProperties = PhotonNetwork.LocalPlayer.CustomProperties;
				customProperties["Colour"] = JsonUtility.ToJson(colour);
				PhotonNetwork.LocalPlayer.SetCustomProperties(customProperties);
				RefreshLocal();
			}
		}

		public static void SetCosmetics(GrahamVRCosmeticsData cosmetics)
		{
			Manager.Cosmetics = cosmetics ?? new GrahamVRCosmeticsData();
			SaveAndSendCosmetics();
		}

		public static void SetCosmetic(CosmeticType type, string cosmeticId)
		{
			if (type == CosmeticType.Skin)
			{
				if (Manager.Cosmetics != null && !GrahamVRAntennaColour.Fits(Manager.Cosmetics.Head, Manager.Colour, cosmeticId))
				{
					Manager.Cosmetics.Head = "";
				}
			}
			else if (type == CosmeticType.Head && GrahamVRAntennaColour.MyProblem(cosmeticId) != null)
			{
				bool flag = GrahamVRAntennaColour.PlainFur(Manager.Cosmetics.Skin);
				GrahamVRPurchaseNotice.Show(flag ? "WRONG FUR COLOUR" : "TAKE OFF YOUR SKIN", flag ? ("This antenna needs " + GrahamVRAntennaColour.Needs(cosmeticId) + " fur") : "Antennas only go with normal fur", GrahamVRPurchaseNotice.Kind.Info);
				return;
			}
			Manager.Cosmetics.Set(type, cosmeticId);
			SaveAndSendCosmetics();
		}

		public static void SetCosmetic(string slotName, string cosmeticId)
		{
			if (string.IsNullOrEmpty(slotName) || char.IsDigit(slotName[0]) || !Enum.TryParse<CosmeticType>(slotName, ignoreCase: true, out var result) || !Enum.IsDefined(typeof(CosmeticType), result))
			{
				Debug.LogWarning("[Graham Networking] Unknown cosmetic slot \"" + slotName + "\".");
			}
			else
			{
				SetCosmetic(result, cosmeticId);
			}
		}

		private static void SaveAndSendCosmetics()
		{
			string text = JsonUtility.ToJson(Manager.Cosmetics);
			PlayerPrefs.SetString("Cosmetics", text);
			PlayerPrefs.Save();
			if (PhotonNetwork.IsConnected)
			{
				Hashtable customProperties = PhotonNetwork.LocalPlayer.CustomProperties;
				customProperties["Cosmetics"] = text;
				PhotonNetwork.LocalPlayer.SetCustomProperties(customProperties);
				RefreshLocal();
			}
		}

		private static void RefreshLocal()
		{
			if (PhotonNetwork.InRoom && Manager != null && Manager.LocalPlayer != null)
			{
				Manager.LocalPlayer.RefreshPlayerValues();
			}
		}

		public void ApplyOfflineColour(Color colour)
		{
			if (OfflineColourObjects == null)
			{
				return;
			}
			if (offlineBlock == null)
			{
				offlineBlock = new MaterialPropertyBlock();
			}
			offlineBlock.SetColor(ColourId, colour);
			offlineBlock.SetColor(BaseColourId, colour);
			foreach (SkinnedMeshRenderer offlineColourObject in OfflineColourObjects)
			{
				if (offlineColourObject == null)
				{
					continue;
				}
				Material[] sharedMaterials = offlineColourObject.sharedMaterials;
				for (int i = 0; i < sharedMaterials.Length; i++)
				{
					if (sharedMaterials[i] != null && sharedMaterials[i].HasProperty(ColourMapId))
					{
						offlineColourObject.SetPropertyBlock(offlineBlock, i);
					}
				}
			}
		}

		public static void JoinRandomRoom(string queue)
		{
			JoinRandomRoom(queue, Manager.DefaultRoomLimit);
		}

		public static void JoinRandomRoom(string queue, int maxPlayers)
		{
			Manager.State = ConnectionState.JoiningRoom;
			Hashtable hashtable = new Hashtable
			{
				{ "queue", queue },
				{ "version", Application.version }
			};
			Manager.options = new RoomOptions
			{
				CustomRoomProperties = hashtable,
				IsVisible = true,
				IsOpen = true,
				MaxPlayers = maxPlayers,
				PublishUserId = true,
				CustomRoomPropertiesForLobby = new string[2] { "queue", "version" }
			};
			PhotonNetwork.JoinRandomRoom(hashtable, maxPlayers, MatchmakingMode.RandomMatching, null, null);
			Debug.Log("[Graham Networking] Joining a random '" + queue + "' room");
		}

		public static void JoinPrivateRoom(string roomId)
		{
			JoinPrivateRoom(roomId, Manager.DefaultRoomLimit);
		}

		public static void JoinPrivateRoom(string roomId, int maxPlayers)
		{
			RoomOptions roomOptions = new RoomOptions
			{
				IsVisible = false,
				IsOpen = true,
				PublishUserId = true,
				MaxPlayers = maxPlayers
			};
			PhotonNetwork.JoinOrCreateRoom(roomId, roomOptions, null);
			Debug.Log("[Graham Networking] Joining private room " + roomId);
		}

		public static void JoinRoomByCode(string roomCode)
		{
			if (Manager == null || string.IsNullOrWhiteSpace(roomCode))
			{
				return;
			}
			string text = roomCode.Trim().ToUpperInvariant();
			pendingPublicRoom = false;
			if (PhotonNetwork.InRoom)
			{
				if (!(PhotonNetwork.CurrentRoom.Name == text))
				{
					pendingRoomCode = text;
					Manager.State = ConnectionState.JoiningRoom;
					PhotonNetwork.LeaveRoom();
				}
			}
			else if (PhotonNetwork.NetworkClientState == ClientState.ConnectedToMasterServer)
			{
				pendingRoomCode = null;
				Manager.State = ConnectionState.JoiningRoom;
				JoinPrivateRoom(text);
			}
			else
			{
				pendingRoomCode = text;
				if (!PhotonNetwork.IsConnected)
				{
					Connect();
				}
			}
		}

		public static void JoinPublicRoom()
		{
			if (Manager == null)
			{
				return;
			}
			pendingRoomCode = null;
			if (PhotonNetwork.InRoom)
			{
				pendingPublicRoom = true;
				Manager.State = ConnectionState.JoiningRoom;
				PhotonNetwork.LeaveRoom();
			}
			else if (PhotonNetwork.NetworkClientState != ClientState.ConnectedToMasterServer)
			{
				pendingPublicRoom = true;
				if (!PhotonNetwork.IsConnected)
				{
					Connect();
				}
			}
			else
			{
				pendingPublicRoom = false;
				JoinRandomRoom(Manager.DefaultQueue);
			}
		}

		public static void GoOffline()
		{
			pendingRoomCode = null;
			pendingPublicRoom = false;
			if (PhotonNetwork.IsConnected)
			{
				PhotonNetwork.Disconnect();
			}
		}

		public override void OnConnectedToMaster()
		{
			State = ConnectionState.Connected;
			Debug.Log("[Graham Networking] Connected (" + PhotonNetwork.CloudRegion + ")");
			PhotonNetwork.LocalPlayer.NickName = LocalPlayerName;
			PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable
			{
				["Colour"] = JsonUtility.ToJson(Colour),
				["Cosmetics"] = JsonUtility.ToJson(Cosmetics),
				["Avatar"] = LocalAvatarUrl
			});
			if (string.IsNullOrEmpty(pendingRoomCode))
			{
				if (pendingPublicRoom || (JoinRoomOnConnect && !hasJoinedRoomOnConnect))
				{
					pendingPublicRoom = false;
					hasJoinedRoomOnConnect = true;
					JoinRandomRoom(DefaultQueue, DefaultRoomLimit);
				}
			}
			else
			{
				string roomId = pendingRoomCode;
				pendingRoomCode = null;
				State = ConnectionState.JoiningRoom;
				JoinPrivateRoom(roomId);
			}
		}

		public override void OnJoinedRoom()
		{
			if (!string.IsNullOrEmpty(pendingRoomCode) && PhotonNetwork.CurrentRoom.Name != pendingRoomCode)
			{
				PhotonNetwork.LeaveRoom();
				return;
			}
			pendingRoomCode = null;
			State = ConnectionState.InRoom;
			hasEverJoinedRoom = true;
			Debug.Log("[Graham Networking] Joined room " + PhotonNetwork.CurrentRoom.Name + " (" + PhotonNetwork.CurrentRoom.PlayerCount + " players)");
			OnQueueChanged?.Invoke(GetCurrentQueue());
		}

		public override void OnJoinRandomFailed(short returnCode, string message)
		{
			string text = CreateRoomCode();
			Debug.Log("[Graham Networking] No open room, creating " + text);
			PhotonNetwork.CreateRoom(text, options, null);
		}

		public override void OnJoinRoomFailed(short returnCode, string message)
		{
			Debug.LogWarning("[Graham Networking] Join room failed (" + returnCode + "): " + message);
			State = ConnectionState.Connected;
			if (JoinRoomOnConnect)
			{
				JoinRandomRoom(DefaultQueue, DefaultRoomLimit);
			}
		}

		public override void OnCustomAuthenticationResponse(Dictionary<string, object> data)
		{
			GrahamVRModPass.OnAuthResponse(data);
		}

		public override void OnCustomAuthenticationFailed(string debugMessage)
		{
			Debug.LogWarning("[Graham Networking] Server refused login: " + debugMessage);
			GrahamVRSecureLogin instance = GrahamVRSecureLogin.Instance;
			if ((object)instance != null)
			{
				instance.OnPhotonAuthFailed(debugMessage);
			}
		}

		public override void OnDisconnected(DisconnectCause cause)
		{
			State = ConnectionState.Disconnected;
			Debug.Log("[Graham Networking] Disconnected: " + cause);
			if (!hasEverJoinedRoom)
			{
				hasJoinedRoomOnConnect = false;
			}
			OnQueueChanged?.Invoke("");
		}

		public override void OnRoomPropertiesUpdate(Hashtable changed)
		{
			if (changed != null && changed.ContainsKey("queue"))
			{
				OnQueueChanged?.Invoke(GetCurrentQueue());
			}
		}

		public string CreateRoomCode()
		{
			char[] array = new char[5];
			for (int i = 0; i < array.Length; i++)
			{
				array[i] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[UnityEngine.Random.Range(0, "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789".Length)];
			}
			return new string(array);
		}

		public GrahamVRNetworkPlayer GetPlayerByActorId(int actorId)
		{
			foreach (GrahamVRNetworkPlayer player in Players)
			{
				if (player != null && player.photonView.OwnerActorNr == actorId)
				{
					return player;
				}
			}
			return null;
		}

		public static string GetCurrentQueue()
		{
			if (!PhotonNetwork.InRoom)
			{
				return "";
			}
			if (PhotonNetwork.CurrentRoom.CustomProperties.TryGetValue("queue", out object value) && value is string result)
			{
				return result;
			}
			return "";
		}
	}
}
