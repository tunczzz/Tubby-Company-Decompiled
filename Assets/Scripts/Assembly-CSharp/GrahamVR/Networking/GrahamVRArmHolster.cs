using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	[DefaultExecutionOrder(10150)]
	public class GrahamVRArmHolster : MonoBehaviourPunCallbacks
	{
		public Transform HolsterAnchor;

		public Transform HandSlot;

		public Transform GrabPoint;

		public float GrabRadius = 0.16f;

		[Range(0.1f, 1f)]
		public float GripPress = 0.6f;

		[Range(0f, 0.9f)]
		public float GripRelease = 0.35f;

		[Header("Item pose on the arm (relative to HolsterAnchor, scale kept)")]
		public Vector3 ArmPosition = Vector3.zero;

		public Vector3 ArmEuler = Vector3.zero;

		public Vector3 GrabCenter = new Vector3(0.09f, 0.17f, 0f);

		[Header("Feedback")]
		public AudioClip[] GrabSounds = new AudioClip[0];

		public AudioClip[] StowSounds = new AudioClip[0];

		[Range(0f, 1f)]
		public float Volume = 0.8f;

		[Range(0f, 1f)]
		public float Haptic = 0.35f;

		private Pose[] heldPose;

		private AudioSource audioSource;

		private bool gripWasDown;

		public bool Held { get; private set; }

		private bool IsOwner
		{
			get
			{
				if (PhotonNetwork.InRoom)
				{
					return base.photonView.IsMine;
				}
				return true;
			}
		}

		private Transform ActiveItem
		{
			get
			{
				if (HandSlot == null)
				{
					return null;
				}
				foreach (Transform item in HandSlot)
				{
					if (item.gameObject.activeSelf)
					{
						return item;
					}
				}
				return null;
			}
		}

		private Vector3 ArmWorldPoint => HolsterAnchor.TransformPoint(ArmPosition);

		private void Awake()
		{
			if (HandSlot != null)
			{
				heldPose = new Pose[HandSlot.childCount];
				for (int i = 0; i < HandSlot.childCount; i++)
				{
					Transform child = HandSlot.GetChild(i);
					heldPose[i] = new Pose(child.localPosition, child.localRotation);
				}
			}
			GameObject gameObject = ((HolsterAnchor != null) ? HolsterAnchor.gameObject : base.gameObject);
			audioSource = gameObject.GetComponent<AudioSource>();
			if (audioSource == null)
			{
				audioSource = gameObject.AddComponent<AudioSource>();
			}
			audioSource.playOnAwake = false;
			audioSource.spatialBlend = 1f;
			audioSource.minDistance = 0.5f;
			audioSource.maxDistance = 12f;
			audioSource.rolloffMode = AudioRolloffMode.Linear;
		}

		public override void OnEnable()
		{
			base.OnEnable();
			Held = false;
			gripWasDown = true;
		}

		private void Update()
		{
			if (!IsOwner || HolsterAnchor == null || GrabPoint == null)
			{
				return;
			}
			Transform activeItem = ActiveItem;
			float num = ReadGrip();
			float num2 = (gripWasDown ? GripRelease : GripPress);
			bool flag = num > num2;
			if (activeItem == null)
			{
				if (Held)
				{
					SetHeld(false, true);
				}
			}
			else if (flag && !Held && !gripWasDown && Vector3.Distance(GrabPoint.position, HolsterAnchor.TransformPoint(GrabCenter)) <= GrabRadius)
			{
				SetHeld(true, true);
			}
			else if (Held && !flag)
			{
				SetHeld(false, true);
			}
			gripWasDown = flag;
		}

		private static float ReadGrip()
		{
			InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
			if (!deviceAtXRNode.isValid)
			{
				return 0f;
			}
			if (deviceAtXRNode.TryGetFeatureValue(CommonUsages.grip, out float value))
			{
				return value;
			}
			if (deviceAtXRNode.TryGetFeatureValue(CommonUsages.gripButton, out bool value2))
			{
				return value2 ? 1f : 0f;
			}
			return 0f;
		}

		private void SetHeld(bool held, bool tellOthers)
		{
			if (Held != held)
			{
				Held = held;
				PlayFeedback(held);
				if (tellOthers && PhotonNetwork.InRoom && base.photonView.IsMine)
				{
					base.photonView.RPC("RPC_ArmHolster", RpcTarget.Others, held);
				}
			}
		}

		[PunRPC]
		private void RPC_ArmHolster(bool held, PhotonMessageInfo info)
		{
			if (info.Sender == null || info.Sender == base.photonView.Owner)
			{
				SetHeld(held, false);
			}
		}

		public override void OnPlayerEnteredRoom(Player newPlayer)
		{
			if (Held && base.photonView.IsMine)
			{
				base.photonView.RPC("RPC_ArmHolster", newPlayer, true);
			}
		}

		private void PlayFeedback(bool grabbed)
		{
			AudioClip[] array = (grabbed ? GrabSounds : StowSounds);
			if (array != null && array.Length != 0 && audioSource != null)
			{
				AudioClip audioClip = array[Random.Range(0, array.Length)];
				if (audioClip != null)
				{
					audioSource.pitch = Random.Range(0.93f, 1.07f);
					audioSource.PlayOneShot(audioClip, Volume);
				}
			}
			if (IsOwner && Haptic > 0f)
			{
				InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
				if (deviceAtXRNode.isValid)
				{
					deviceAtXRNode.SendHapticImpulse(0u, Haptic, 0.08f);
				}
			}
		}

		private void LateUpdate()
		{
			if (HandSlot == null || heldPose == null)
			{
				return;
			}
			int num = Mathf.Min(HandSlot.childCount, heldPose.Length);
			for (int i = 0; i < num; i++)
			{
				Transform child = HandSlot.GetChild(i);
				if (child.gameObject.activeSelf)
				{
					if (Held || HolsterAnchor == null)
					{
						child.SetLocalPositionAndRotation(heldPose[i].position, heldPose[i].rotation);
					}
					else
					{
						child.SetPositionAndRotation(ArmWorldPoint, HolsterAnchor.rotation * Quaternion.Euler(ArmEuler));
					}
				}
			}
		}

		private void OnDrawGizmosSelected()
		{
			if (!(HolsterAnchor == null))
			{
				Gizmos.color = new Color(0.2f, 1f, 0.8f, 0.6f);
				Gizmos.DrawWireSphere(HolsterAnchor.TransformPoint(GrabCenter), GrabRadius);
			}
		}
	}
}
