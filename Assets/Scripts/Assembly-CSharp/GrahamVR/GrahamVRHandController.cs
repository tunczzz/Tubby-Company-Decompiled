using Photon.Pun;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRHandController : MonoBehaviourPun, IPunObservable
	{
		public bool leftController;

		public bool offlineMode;

		public PhotonView playerPhotonView;

		public Transform[] indexBones;

		public bool indexTriggerPressed;

		public float indexRotationAmount;

		public float indexLerpValue;

		public Transform[] gripBones;

		public bool gripPressed;

		public float gripRotationAmount;

		public float gripLerpValue;

		public Transform[] thumbBones;

		public bool thumbPressed;

		public float thumbRotationAmount;

		public float thumbLerpValue;

		public float lerpSpeed = 5f;

		public float triggerThreshold;

		public float gripThreshold;

		public Vector3 indexCurlAxis = new Vector3(0f, 0f, 1f);

		public Vector3 gripCurlAxis = new Vector3(0f, 0f, 1f);

		public Vector3 thumbCurlAxis = new Vector3(1f, 0f, 0f);

		private Quaternion[] initialIndexRotations;

		private Quaternion[] initialGripRotations;

		private Quaternion[] initialThumbRotations;

		private bool isOwner;

		private bool sync_indexPressed;

		private bool sync_gripPressed;

		private bool sync_thumbPressed;

		private void Start()
		{
			if (playerPhotonView == null)
			{
				playerPhotonView = GetComponent<PhotonView>();
				if (playerPhotonView == null)
				{
					playerPhotonView = transform.root.GetComponent<PhotonView>();
				}
			}
			if (offlineMode)
			{
				isOwner = true;
			}
			else if (playerPhotonView != null)
			{
				isOwner = playerPhotonView.IsMine;
			}
			else
			{
				isOwner = false;
			}
			initialIndexRotations = new Quaternion[indexBones.Length];
			for (int i = 0; i < indexBones.Length; i++)
			{
				if (indexBones[i] != null)
				{
					initialIndexRotations[i] = indexBones[i].localRotation;
				}
			}
			initialGripRotations = new Quaternion[gripBones.Length];
			for (int j = 0; j < gripBones.Length; j++)
			{
				if (gripBones[j] != null)
				{
					initialGripRotations[j] = gripBones[j].localRotation;
				}
			}
			initialThumbRotations = new Quaternion[thumbBones.Length];
			for (int k = 0; k < thumbBones.Length; k++)
			{
				if (thumbBones[k] != null)
				{
					initialThumbRotations[k] = thumbBones[k].localRotation;
				}
			}
		}

		private void Update()
		{
			if (isOwner)
			{
				PollInputDevice();
			}
			bool index;
			bool grip;
			bool thumb;
			if (isOwner)
			{
				index = indexTriggerPressed;
				grip = gripPressed;
				thumb = thumbPressed;
			}
			else
			{
				index = sync_indexPressed;
				grip = sync_gripPressed;
				thumb = sync_thumbPressed;
			}
			float step = Time.deltaTime * lerpSpeed;
			indexLerpValue = Mathf.MoveTowards(indexLerpValue, index ? 1f : 0f, step);
			gripLerpValue = Mathf.MoveTowards(gripLerpValue, grip ? 1f : 0f, step);
			thumbLerpValue = Mathf.MoveTowards(thumbLerpValue, thumb ? 1f : 0f, step);
			ApplyFingerRotations();
		}

		private void PollInputDevice()
		{
			XRNode node = leftController ? XRNode.LeftHand : XRNode.RightHand;
			indexTriggerPressed = GrahamVRPCInput.Trigger(node) >= Mathf.Max(triggerThreshold, 0.01f);
			gripPressed = GrahamVRPCInput.Grip(node) >= Mathf.Max(gripThreshold, 0.01f);
			thumbPressed = GrahamVRPCInput.Button(node, CommonUsages.primaryButton) || GrahamVRPCInput.Button(node, CommonUsages.secondaryButton);
		}

		private void ApplyFingerRotations()
		{
			for (int i = 0; i < indexBones.Length; i++)
			{
				if (!(indexBones[i] == null))
				{
					Quaternion curled = initialIndexRotations[i] * Quaternion.AngleAxis(indexRotationAmount * 57.29578f, indexCurlAxis);
					indexBones[i].localRotation = Quaternion.Lerp(initialIndexRotations[i], curled, indexLerpValue);
				}
			}
			for (int j = 0; j < gripBones.Length; j++)
			{
				if (!(gripBones[j] == null))
				{
					Quaternion curled2 = initialGripRotations[j] * Quaternion.AngleAxis(gripRotationAmount * 57.29578f, gripCurlAxis);
					gripBones[j].localRotation = Quaternion.Lerp(initialGripRotations[j], curled2, gripLerpValue);
				}
			}
			for (int k = 0; k < thumbBones.Length; k++)
			{
				if (!(thumbBones[k] == null))
				{
					Quaternion curled3 = initialThumbRotations[k] * Quaternion.AngleAxis(thumbRotationAmount * 57.29578f, thumbCurlAxis);
					thumbBones[k].localRotation = Quaternion.Lerp(initialThumbRotations[k], curled3, thumbLerpValue);
				}
			}
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (stream.IsWriting)
			{
				stream.SendNext(leftController);
				stream.SendNext(indexTriggerPressed);
				stream.SendNext(gripPressed);
				stream.SendNext(thumbPressed);
				return;
			}
			if ((bool)stream.ReceiveNext() != leftController)
			{
				return;
			}
			sync_indexPressed = (bool)stream.ReceiveNext();
			sync_gripPressed = (bool)stream.ReceiveNext();
			sync_thumbPressed = (bool)stream.ReceiveNext();
		}
	}
}
