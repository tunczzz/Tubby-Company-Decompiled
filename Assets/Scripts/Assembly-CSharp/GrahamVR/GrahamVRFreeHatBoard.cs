using System.Collections;
using System.Collections.Generic;
using GrahamVR.Networking;
using TMPro;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRFreeHatBoard : MonoBehaviour
	{
		private class Relay : MonoBehaviour
		{
			public GrahamVRFreeHatBoard board;

			private void OnTriggerEnter(Collider other)
			{
				if ((bool)board && other.CompareTag("HandTag"))
				{
					board.PressFree();
				}
			}
		}

		public Collider freeButton;

		public Transform hatModel;

		public float spinSpeed = 40f;

		[Header("Review")]
		public string storeUrl = "https://www.meta.com/experiences/REDACTED/";

		public string itemId = "TubbyHat";

		public float cooldownTime = 3f;

		public float returnDelay = 2f;

		public TMP_Text statusText;

		private const string OpenedKey = "GrahamVRFreeHatStoreOpened";

		private const string Mark = "<color=#5dff8a>[!]</color> ";

		private float nextPress;

		private Vector3 buttonRest;

		private bool waitingForReturn;

		private bool claiming;

		private void Awake()
		{
			if (!statusText)
			{
				Transform status = base.transform.Find("Board UI/Status");
				if ((bool)status)
				{
					statusText = status.GetComponent<TMP_Text>();
				}
			}
			if ((bool)freeButton)
			{
				freeButton.isTrigger = true;
				buttonRest = freeButton.transform.localPosition;
				freeButton.gameObject.AddComponent<Relay>().board = this;
			}
		}

		private void OnEnable()
		{
			GrahamVRPlayFab.InventoryUpdated += ShowIdle;
			ShowIdle();
		}

		private void OnDisable()
		{
			GrahamVRPlayFab.InventoryUpdated -= ShowIdle;
		}

		private void Update()
		{
			if ((bool)hatModel)
			{
				hatModel.Rotate(Vector3.up, spinSpeed * Time.deltaTime, Space.World);
			}
		}

		private void Status(string s)
		{
			if ((bool)statusText)
			{
				statusText.text = "<color=#5dff8a>[!]</color> " + s;
			}
		}

		private void ShowIdle()
		{
			if (!waitingForReturn && !claiming)
			{
				Status(GrahamVRPlayFab.Owns(itemId) ? "CLAIMED" : "PRESS TO CLAIM");
			}
		}

		private void PressFree()
		{
			if (Time.unscaledTime < nextPress)
			{
				return;
			}
			nextPress = Time.unscaledTime + cooldownTime;
			GrahamVRUISound.Play(freeButton.transform.position);
			StartCoroutine(Push());
			if (claiming || GrahamVRPlayFab.Owns(itemId))
			{
				return;
			}
			if (!GrahamVRPlayFab.LoggedIn)
			{
				Status("NOT SIGNED IN YET");
				return;
			}
			if (PlayerPrefs.GetInt("GrahamVRFreeHatStoreOpened", 0) == 1)
			{
				Claim();
				return;
			}
			Application.OpenURL(storeUrl);
			PlayerPrefs.SetInt("GrahamVRFreeHatStoreOpened", 1);
			PlayerPrefs.Save();
			waitingForReturn = true;
			Status("LEAVE A REVIEW, THEN COME BACK");
		}

		private void OnApplicationFocus(bool hasFocus)
		{
			if (hasFocus && waitingForReturn)
			{
				waitingForReturn = false;
				StartCoroutine(ClaimAfterDelay());
			}
		}

		private IEnumerator ClaimAfterDelay()
		{
			claiming = true;
			Status("CLAIMING...");
			yield return new WaitForSecondsRealtime(returnDelay);
			Claim();
		}

		private void Claim()
		{
			claiming = true;
			Status("CLAIMING...");
			GrahamVRPlayFab.RunCloud("claimFreeHat", null, delegate(bool ok, Dictionary<string, object> res)
			{
				bool got;
				bool owned;
				if (ok && res != null)
				{
					got = res.TryGetValue("granted", out object granted) && object.Equals(granted, true);
					owned = res.TryGetValue("owned", out object ownedValue) && object.Equals(ownedValue, true);
				}
				else
				{
					owned = false;
					got = false;
				}
				if (got || owned)
				{
					GrahamVRPlayFab.RefreshInventory(delegate
					{
						claiming = false;
						Status("CLAIMED");
						if (got)
						{
							GrahamVRPurchaseNotice.Show("FREE TUBBY HAT", "You got the Tubby Hat! Thanks for the review.", GrahamVRPurchaseNotice.Kind.Success);
						}
					});
				}
				else
				{
					claiming = false;
					Status("FAILED, PRESS TO TRY AGAIN");
				}
			});
		}

		private IEnumerator Push()
		{
			Transform t = freeButton.transform;
			for (float k = 0f; k < 1f; k += Time.deltaTime / 0.18f)
			{
				t.localPosition = buttonRest + Vector3.forward * Mathf.Sin(k * Mathf.PI) * 0.015f;
				yield return null;
			}
			t.localPosition = buttonRest;
		}
	}
}
