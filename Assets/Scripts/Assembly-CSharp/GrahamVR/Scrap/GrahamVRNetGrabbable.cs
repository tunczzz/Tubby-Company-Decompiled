using System;
using System.Runtime.CompilerServices;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Scrap
{
	[RequireComponent(typeof(Rigidbody))]
	public class GrahamVRNetGrabbable : MonoBehaviourPun
	{
		private GrahamVRGrabData[] grabs;

		private Rigidbody body;

		public bool HeldByMe { get; private set; }

		public bool EverHeldByMe { get; private set; }

		public bool Networked
		{
			get
			{
				if (!PhotonNetwork.InRoom || !(photonView != null))
				{
					return false;
				}
				return photonView.ViewID != 0;
			}
		}

		public bool InControl
		{
			get
			{
				if (!Networked)
				{
					return true;
				}
				return photonView.IsMine;
			}
		}

		public event Action Grabbed;

		public event Action Released;

		private void Awake()
		{
			grabs = GetComponentsInChildren<GrahamVRGrabData>(true);
			body = GetComponent<Rigidbody>();
		}

		private void Update()
		{
			for (int i = 0; i < grabs.Length; i++)
			{
				GrahamVRGrabData grab = grabs[i];
				if ((bool)grab && grab.IsHeld)
				{
					if (!HeldByMe)
					{
						EverHeldByMe = true;
						Grabbed?.Invoke();
					}
					HeldByMe = true;
					if (Networked && !photonView.IsMine)
					{
						photonView.RequestOwnership();
					}
					return;
				}
			}
			if (HeldByMe)
			{
				Released?.Invoke();
			}
			HeldByMe = false;
			if (Networked)
			{
				body.isKinematic = !photonView.IsMine;
			}
		}
	}
}
