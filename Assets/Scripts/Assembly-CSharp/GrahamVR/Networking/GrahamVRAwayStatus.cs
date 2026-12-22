using ExitGames.Client.Photon;
using GrahamVR.Company;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRAwayStatus : MonoBehaviour
	{
		public enum AwayState
		{
			Here = 0,
			InMenu = 1,
			Idle = 2,
			GameMenu = 3
		}

		public float IdleSeconds = 90f;

		public float MoveThreshold = 0.03f;

		public float TurnThreshold = 4f;

		private bool focused = true;

		private bool paused;

		private float lastActive;

		private Vector3 lastPos;

		private Quaternion lastRot;

		private AwayState sent = (AwayState)(-1);

		public static AwayState Current { get; private set; }

		private void Start()
		{
			lastActive = Time.unscaledTime;
		}

		private void OnApplicationFocus(bool hasFocus)
		{
			focused = hasFocus;
			Push();
		}

		private void OnApplicationPause(bool isPaused)
		{
			paused = isPaused;
			Push();
		}

		private void Update()
		{
			Transform transform = ((GrahamVRNetworkManager.Manager != null) ? GrahamVRNetworkManager.Manager.Head : null);
			if (transform != null && (Vector3.Distance(transform.position, lastPos) > MoveThreshold || Quaternion.Angle(transform.rotation, lastRot) > TurnThreshold))
			{
				lastPos = transform.position;
				lastRot = transform.rotation;
				lastActive = Time.unscaledTime;
			}
			Push();
		}

		private void Push()
		{
			AwayState awayState = ((!focused || paused) ? AwayState.InMenu : ((GrahamVRMenu.Instance != null && GrahamVRMenu.Instance.IsOpen) ? AwayState.GameMenu : ((IdleSeconds > 0f && Time.unscaledTime - lastActive > IdleSeconds) ? AwayState.Idle : AwayState.Here)));
			Current = awayState;
			if (awayState != sent && PhotonNetwork.IsConnected && PhotonNetwork.LocalPlayer != null)
			{
				sent = awayState;
				Hashtable hashtable = new Hashtable();
				hashtable["Away"] = (int)awayState;
				PhotonNetwork.LocalPlayer.SetCustomProperties(hashtable);
				PhotonNetwork.SendAllOutgoingCommands();
			}
		}

		private void OnEnable()
		{
			sent = (AwayState)(-1);
		}
	}
}
