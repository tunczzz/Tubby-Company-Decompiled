using System;
using System.Globalization;
using System.Linq;
using Oculus.Platform;
using Oculus.Platform.Models;
using TMPro;
using UnityEngine;
using UnityEngine.Events;

namespace GrahamVR.Networking
{
	public class GrahamVRIAPButton : MonoBehaviour
	{
		[Header("Hand Trigger")]
		public float pressCooldown = 0.5f;

		[Header("IAP")]
		public TMP_Text price;

		public string sku;

		public string[] GrantItems = new string[0];

		public bool RandomBundle;

		public UnityEvent onPurchase = new UnityEvent();

		public GrahamVRBundleCatalog Catalog;

		public string CatalogId;

		[Header("Cooldown Settings")]
		[SerializeField]
		private float purchaseCooldown = 3f;

		private static bool checkoutOpen;

		private bool isOnCooldown;

		private float cooldownTimer;

		private float nextPressTime;

		private bool metaOwned;

		private string itemName;

		[NonSerialized]
		public bool Locked;

		private string NoticeName
		{
			get
			{
				if (RandomBundle)
				{
					return "Random Bundle";
				}
				if (!string.IsNullOrWhiteSpace(itemName))
				{
					return itemName;
				}
				if (string.IsNullOrWhiteSpace(sku))
				{
					return null;
				}
				string text = sku.Replace('_', ' ').Replace('-', ' ').Trim();
				return CultureInfo.InvariantCulture.TextInfo.ToTitleCase(text.ToLowerInvariant());
			}
		}

		public bool Owned
		{
			get
			{
				if (!RandomBundle && metaOwned)
				{
					return true;
				}
				if (GrantItems != null && GrantItems.Length != 0)
				{
					return GrantItems.All(GrahamVRPlayFab.Owns);
				}
				return false;
			}
		}

		public event Action<string> RandomOpened;

		private void Start()
		{
			if (Catalog != null && !string.IsNullOrEmpty(CatalogId))
			{
				GrahamVRBundleCatalog.Bundle bundle = Catalog.Find(CatalogId);
				if (bundle != null)
				{
					if (!string.IsNullOrWhiteSpace(bundle.DisplayName))
					{
						itemName = bundle.DisplayName;
					}
					if (!string.IsNullOrWhiteSpace(bundle.Sku))
					{
						sku = bundle.Sku;
					}
					if (bundle.GrantItems != null && bundle.GrantItems.Length != 0)
					{
						GrantItems = bundle.GrantItems;
					}
				}
			}
			SetLabel("N/A");
			if (string.IsNullOrWhiteSpace(sku))
			{
				return;
			}
			GrahamVRPlayFab.InventoryUpdated += RefreshOwned;
			if (Owned)
			{
				SetOwned();
			}
			GrahamVRMetaAuth instance = GrahamVRMetaAuth.Instance;
			if (instance != null)
			{
				if (instance.IsAuthComplete)
				{
					InitializeIAP();
				}
				else
				{
					instance.OnAuthComplete += InitializeIAP;
				}
			}
		}

		private void OnDestroy()
		{
			GrahamVRPlayFab.InventoryUpdated -= RefreshOwned;
			if (GrahamVRMetaAuth.Instance != null)
			{
				GrahamVRMetaAuth.Instance.OnAuthComplete -= InitializeIAP;
			}
		}

		private void Update()
		{
			if (isOnCooldown)
			{
				cooldownTimer -= Time.deltaTime;
				if (cooldownTimer <= 0f)
				{
					isOnCooldown = false;
				}
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			if (other.CompareTag("HandTag") && Time.time >= nextPressTime)
			{
				nextPressTime = Time.time + pressCooldown;
				BuyProduct();
			}
		}

		public void OnButtonPressed()
		{
			BuyProduct();
		}

		private void InitializeIAP()
		{
			if (!Core.IsInitialized())
			{
				Debug.LogWarning("[Graham IAP] Meta Core not initialized.");
				return;
			}
			CheckOwnership();
			FetchPrice();
		}

		private void CheckOwnership()
		{
			if (RandomBundle)
			{
				return;
			}
			IAP.GetViewerPurchases().OnComplete(delegate(Message<PurchaseList> msg)
			{
				if (msg.IsError)
				{
					Debug.LogWarning("[Graham IAP] Error checking ownership: " + msg.GetError().Message);
					return;
				}
				foreach (Purchase item in msg.Data)
				{
					if (item.Sku == sku)
					{
						metaOwned = true;
						SetOwned();
						break;
					}
				}
			});
		}

		private void FetchPrice()
		{
			IAP.GetProductsBySKU(new string[1] { sku }).OnComplete(delegate(Message<ProductList> msg)
			{
				if (msg.IsError)
				{
					Debug.LogWarning("[Graham IAP] Error fetching product info for " + sku + ": " + msg.GetError().Message);
				}
				else if (msg.Data.Count > 0 && !Owned)
				{
					SetLabel(msg.Data[0].FormattedPrice);
				}
			});
		}

		private void BuyProduct()
		{
			if (string.IsNullOrWhiteSpace(sku) || Owned || Locked)
			{
				Sound((GrahamVRIAPSounds s) => s.Denied);
				return;
			}
			if (isOnCooldown || checkoutOpen)
			{
				Sound((GrahamVRIAPSounds s) => s.Denied);
				Debug.Log("[Graham IAP] Purchase is on cooldown. Please wait...");
				return;
			}
			GrahamVRUISound.Play(base.transform.position);
			StartCooldown();
			if (Core.IsInitialized())
			{
				checkoutOpen = true;
				IAP.LaunchCheckoutFlow(sku).OnComplete(OnPurchaseComplete);
			}
		}

		private void OnPurchaseComplete(Message<Purchase> msg)
		{
			StartCooldown();
			checkoutOpen = false;
			if (msg.IsError)
			{
				Sound((GrahamVRIAPSounds s) => s.Failed);
				Debug.LogWarning("[Graham IAP] Purchase failed: " + msg.GetError().Message);
				GrahamVRPurchaseNotice.Failed(NoticeName, null, base.transform.position);
			}
			else
			{
				Reward();
			}
		}

		private void StartCooldown()
		{
			isOnCooldown = true;
			cooldownTimer = purchaseCooldown;
		}

		private void Reward()
		{
			Debug.Log("[Graham IAP] Purchase successful: " + sku);
			if (!RandomBundle)
			{
				Sound((GrahamVRIAPSounds s) => s.Purchased);
			}
			GrahamVRPurchaseNotice.Success(NoticeName, base.transform.position);
			onPurchase?.Invoke();
			if (RandomBundle)
			{
				GrahamVRPlayFab.RedeemRandomBundle(delegate(string prize)
				{
					this.RandomOpened?.Invoke(prize);
				});
			}
			else
			{
				metaOwned = true;
				SetOwned();
				GrahamVRPlayFab.SyncMetaPurchases();
			}
		}

		private void Sound(Func<GrahamVRIAPSounds, AudioSource> which)
		{
			GrahamVRIAPSounds.Play(which, base.transform.position);
		}

		private void RefreshOwned()
		{
			if (Owned)
			{
				SetOwned();
			}
		}

		private void SetOwned()
		{
			SetLabel("Owned");
		}

		private void SetLabel(string s)
		{
			if ((bool)price)
			{
				price.text = s;
			}
		}
	}
}
