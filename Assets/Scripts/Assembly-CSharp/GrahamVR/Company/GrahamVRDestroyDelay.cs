using System.Collections;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRDestroyDelay : MonoBehaviour
	{
		public float Delay;

		private void Start()
		{
			StartCoroutine(uc());
		}

		private IEnumerator uc()
		{
			yield return new WaitForSeconds(Delay);
			PhotonView view = GetComponent<PhotonView>();
			if (view != null && view.ViewID != 0 && PhotonNetwork.InRoom)
			{
				if (view.IsMine || (PhotonNetwork.IsMasterClient && (view.Owner == null || view.Owner.IsInactive)))
				{
					PhotonNetwork.Destroy(gameObject);
					yield break;
				}
				yield return new WaitForSeconds(5f);
				if (!(this != null) || !(gameObject != null))
				{
					yield break;
				}
			}
			Object.Destroy(gameObject);
		}
	}
}
