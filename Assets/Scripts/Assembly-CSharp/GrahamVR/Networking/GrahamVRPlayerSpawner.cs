using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRPlayerSpawner : MonoBehaviourPunCallbacks
	{
		public string PrefabLocation = "GrahamNetworking/NetworkTubby";

		public Transform PlayerParent;

		private GameObject playerInstance;

		public static GrahamVRPlayerSpawner Instance { get; private set; }

		private void Awake()
		{
			if (Instance != null && Instance != this)
			{
				Destroy(gameObject);
			}
			else
			{
				Instance = this;
			}
		}

		public override void OnJoinedRoom()
		{
			SpawnPlayer();
		}

		public override void OnLeftRoom()
		{
			DestroyPlayer();
		}

		public override void OnDisconnected(DisconnectCause cause)
		{
			playerInstance = null;
		}

		private void SpawnPlayer()
		{
			if (playerInstance != null)
			{
				return;
			}
			Vector3 position = (GrahamVRNetworkManager.Instance != null && GrahamVRNetworkManager.Instance.Head != null) ? GrahamVRNetworkManager.Instance.Head.position : Vector3.zero;
			playerInstance = PhotonNetwork.Instantiate(PrefabLocation, position, Quaternion.identity, 0);
			if (playerInstance != null && PlayerParent != null)
			{
				playerInstance.transform.SetParent(PlayerParent, true);
			}
		}

		public void DestroyPlayer()
		{
			if (playerInstance != null && PhotonNetwork.IsConnected)
			{
				PhotonNetwork.Destroy(playerInstance);
			}
			playerInstance = null;
		}

		public GameObject GetPlayerInstance()
		{
			return playerInstance;
		}
	}
}
