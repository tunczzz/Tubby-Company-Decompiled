using System.Collections.Generic;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRGunData : GrahamVRGrabData, IPunOwnershipCallbacks
	{
		public Transform shootPoint;

		public string projectilePrefabPath;

		public bool isAutomatic;

		public float fireRate;

		public float recoilForce;

		public float triggerThreshold;

		public float hapticAmplitude;

		public float hapticDuration;

		private float dwo;

		private Rigidbody dwp;

		private PhotonView dwq;

		private bool dwr;

		private float dws;

		private InputDevice dwt;

		private void Awake()
		{
			dwp = GetComponent<Rigidbody>();
			dwq = GetComponent<PhotonView>();
			dws = 1f / fireRate;
			se();
		}

		private void OnEnable()
		{
			PhotonNetwork.AddCallbackTarget(this);
		}

		private void OnDisable()
		{
			PhotonNetwork.RemoveCallbackTarget(this);
		}

		private void Update()
		{
			if (!dwq)
			{
				return;
			}
			if (!dwq.IsMine)
			{
				se();
			}
			else
			{
				if (!dwt.isValid || !IsHeld)
				{
					return;
				}
				float value = 0f;
				if (dwt.TryGetFeatureValue(CommonUsages.trigger, out value) && value >= triggerThreshold)
				{
					if (isAutomatic)
					{
						sf();
					}
					else if (dwr)
					{
						sf();
						dwr = false;
					}
				}
				else if (!isAutomatic && value < triggerThreshold)
				{
					dwr = true;
				}
			}
		}

		private void se()
		{
			List<InputDevice> list = new List<InputDevice>();
			InputDevices.GetDevicesWithCharacteristics(InputDeviceCharacteristics.HeldInHand | InputDeviceCharacteristics.Controller, list);
			if (list.Count > 0)
			{
				dwt = list[0];
				Debug.Log("..." + dwt.name);
			}
		}

		private void sf()
		{
			if (Time.time >= dwo)
			{
				sh();
				sg();
				dwo = Time.time + dws;
			}
		}

		private void sh()
		{
			if ((bool)shootPoint)
			{
				PhotonNetwork.Instantiate(projectilePrefabPath, shootPoint.position, shootPoint.rotation, 0);
				if (dwp != null && shootPoint != null)
				{
					dwp.AddForce(-shootPoint.forward * recoilForce, ForceMode.Impulse);
				}
			}
		}

		private void sg()
		{
			if (dwt.isValid)
			{
				dwt.SendHapticImpulse(0u, hapticAmplitude, hapticDuration);
			}
		}

		public void OnOwnershipRequest(PhotonView targetView, Player requestingPlayer)
		{
		}

		public void OnOwnershipTransfered(PhotonView targetView, Player previousOwner)
		{
		}

		public void OnOwnershipTransferFailed(PhotonView targetView, Player senderOfFailedRequest)
		{
		}
	}
}
