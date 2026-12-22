using System.Collections.Generic;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRNetworkFingers : MonoBehaviourPun, IPunObservable
	{
		private GrahamVRFingerPoser[] posers = new GrahamVRFingerPoser[0];

		private readonly float[] curls = new float[6];

		private void Awake()
		{
			posers = GetComponentsInChildren<GrahamVRFingerPoser>(true);
			PhotonView photonView = base.photonView;
			if (photonView != null)
			{
				if (photonView.ObservedComponents == null)
				{
					photonView.ObservedComponents = new List<Component>();
				}
				if (!photonView.ObservedComponents.Contains(this))
				{
					photonView.ObservedComponents.Add(this);
				}
			}
		}

		private void OnEnable()
		{
			for (int i = 0; i < curls.Length; i++)
			{
				curls[i] = 0f;
			}
			GrahamVRFingerPoser[] array = posers;
			foreach (GrahamVRFingerPoser grahamVRFingerPoser in array)
			{
				if (grahamVRFingerPoser != null)
				{
					grahamVRFingerPoser.SetRemoteCurls(curls);
				}
			}
		}

		private GrahamVRFingerPoser Active()
		{
			GrahamVRFingerPoser[] array = posers;
			foreach (GrahamVRFingerPoser grahamVRFingerPoser in array)
			{
				if (grahamVRFingerPoser != null && grahamVRFingerPoser.isActiveAndEnabled)
				{
					return grahamVRFingerPoser;
				}
			}
			return null;
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (stream.IsWriting)
			{
				GrahamVRFingerPoser grahamVRFingerPoser = Active();
				float[] array = ((grahamVRFingerPoser != null) ? grahamVRFingerPoser.GetCurls() : curls);
				byte[] array2 = new byte[6];
				for (int i = 0; i < 6; i++)
				{
					array2[i] = (byte)Mathf.RoundToInt(Mathf.Clamp01(array[i]) * 255f);
				}
				stream.SendNext(array2);
				return;
			}
			if (!(stream.ReceiveNext() is byte[] array3) || array3.Length != 6)
			{
				return;
			}
			for (int j = 0; j < 6; j++)
			{
				curls[j] = (float)(int)array3[j] / 255f;
			}
			GrahamVRFingerPoser[] array4 = posers;
			foreach (GrahamVRFingerPoser grahamVRFingerPoser2 in array4)
			{
				if (grahamVRFingerPoser2 != null)
				{
					grahamVRFingerPoser2.SetRemoteCurls(curls);
				}
			}
		}
	}
}
