using Photon.Pun;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVROfflineRig : MonoBehaviour
	{
		public SkinnedMeshRenderer[] OfflineRigParts;

		private void FixedUpdate()
		{
			if (PhotonNetwork.InRoom)
			{
				for (int i = 0; i < OfflineRigParts.Length; i++)
				{
					OfflineRigParts[i].enabled = false;
				}
			}
			else
			{
				for (int j = 0; j < OfflineRigParts.Length; j++)
				{
					OfflineRigParts[j].enabled = true;
				}
			}
		}
	}
}
