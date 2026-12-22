using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRIAPManager : MonoBehaviour
	{
		[Serializable]
		public class RestorableItem
		{
			public string metaSku;

			public string playFabItemId;
		}

		[Header("Restore On Login (checked on PlayFab's server)")]
		public List<RestorableItem> restorableItems = new List<RestorableItem>();

		private bool isRestoring;

		public void RestoreEntitlements()
		{
			if (!isRestoring)
			{
				isRestoring = true;
				GrahamVRPlayFab.SyncMetaPurchases(delegate(bool ok)
				{
					isRestoring = false;
					Debug.Log("[Graham IAP] Restore " + (ok ? "done" : "couldn't reach Meta/PlayFab, will retry next login"));
				});
			}
		}
	}
}
