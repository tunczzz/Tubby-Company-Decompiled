using System;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.CompilerServices;
using PlayFab;
using PlayFab.ClientModels;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRPlayFab : MonoBehaviour
	{
		public const string CatalogVersion = "Main";

		public static readonly GetPlayerCombinedInfoRequestParams LoginInfo = new GetPlayerCombinedInfoRequestParams
		{
			GetUserAccountInfo = true,
			GetPlayerProfile = true,
			GetUserInventory = true,
			GetUserVirtualCurrency = true
		};

		public static GrahamVRPlayFab Instance { get; private set; }

		public static string PlayFabId { get; private set; }

		public static string Status { get; private set; } = "Not signed in";

		public static bool LoggedIn => PlayFabClientAPI.IsClientLoggedIn();

		public static List<ItemInstance> OwnedItems { get; private set; } = new List<ItemInstance>();

		public static List<CatalogItem> Catalog { get; private set; } = new List<CatalogItem>();

		public static int Gold { get; private set; }

		public static int Scrap { get; private set; }

		public static bool IsModerator => Owns("MODERATOR");

		public static bool IsVIP => Owns("VIP");

		public static bool Syncing { get; private set; }

		public static event Action Changed;

		public static event Action InventoryUpdated;

		public static event Action<string> DateGiftReceived;

		public static event Action<string[]> ItemsRemoved;

		public static event Action<string> RandomBundleOpened;

		public static event Action<int> GoldPacksRedeemed;

		public static bool Owns(string itemId)
		{
			if (string.IsNullOrEmpty(itemId) || OwnedItems == null)
			{
				return false;
			}
			return OwnedItems.Any((ItemInstance i) => i.ItemId == itemId);
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
			if (!(Instance != null))
			{
				GameObject gameObject = new GameObject("[Graham PlayFab]");
				UnityEngine.Object.DontDestroyOnLoad(gameObject);
				Instance = gameObject.AddComponent<GrahamVRPlayFab>();
			}
		}

		private void Start()
		{
			Set(string.IsNullOrEmpty(PlayFabSettings.staticSettings.TitleId) ? "No PlayFab Title ID set" : "Signing in...");
		}

		public void OnSignedIn(LoginResult r)
		{
			PlayFabId = r.PlayFabId;
			GetPlayerCombinedInfoResultPayload infoResultPayload = r.InfoResultPayload;
			if (infoResultPayload != null)
			{
				OwnedItems = infoResultPayload.UserInventory ?? new List<ItemInstance>();
				ReadCurrency(infoResultPayload.UserVirtualCurrency);
			}
			Set("Signed in");
			InventoryUpdated?.Invoke();
			LoadCatalog();
			SyncMetaPurchases();
			CancelInvoke("CheckDateGifts");
			InvokeRepeating("CheckDateGifts", 3f, 600f);
		}

		private void CheckDateGifts()
		{
			ClaimDateGifts();
		}

		public static void ClaimDateGifts(Action<string[]> done = null)
		{
			if (!LoggedIn)
			{
				done?.Invoke(new string[0]);
				return;
			}
			int num = (int)Math.Round(TimeZoneInfo.Local.GetUtcOffset(DateTime.UtcNow).TotalMinutes);
			RunCloud("claimDateGifts", new Dictionary<string, object> { { "utcOffsetMinutes", num } }, delegate(bool ok, Dictionary<string, object> res)
			{
				List<string> got = new List<string>();
				List<string[]> notices = new List<string[]>();
				if (ok && res != null && res.TryGetValue("granted", out object value) && value is IList<object> list)
				{
					foreach (object item in list)
					{
						if (item is IDictionary<string, object> dictionary && dictionary.TryGetValue("item", out object value2) && value2 != null)
						{
							got.Add(value2.ToString());
							string[] array = new string[2];
							array[0] = (dictionary.TryGetValue("title", out object value3) ? value3?.ToString() : "GIFT");
							array[1] = (dictionary.TryGetValue("text", out object value4) ? value4?.ToString() : value2.ToString());
							notices.Add(array);
						}
					}
				}
				if (got.Count > 0)
				{
					RefreshInventory(delegate
					{
						for (int i = 0; i < got.Count; i++)
						{
							GrahamVRPurchaseNotice.Show(notices[i][0], notices[i][1], GrahamVRPurchaseNotice.Kind.Success);
							DateGiftReceived?.Invoke(got[i]);
						}
						done?.Invoke(got.ToArray());
					});
				}
				else
				{
					done?.Invoke(new string[0]);
				}
			});
		}

		private void LoadCatalog()
		{
			PlayFabClientAPI.GetCatalogItems(new GetCatalogItemsRequest
			{
				CatalogVersion = "Main"
			}, delegate(GetCatalogItemsResult r)
			{
				Catalog = r.Catalog ?? new List<CatalogItem>();
				InventoryUpdated?.Invoke();
			}, delegate(PlayFabError e)
			{
				Debug.LogWarning("[Graham PlayFab] Catalog: " + e.ErrorMessage);
			});
		}

		public static void RefreshInventory(Action onComplete = null)
		{
			if (!LoggedIn)
			{
				onComplete?.Invoke();
				return;
			}
			PlayFabClientAPI.GetUserInventory(new GetUserInventoryRequest(), delegate(GetUserInventoryResult r)
			{
				OwnedItems = r.Inventory ?? new List<ItemInstance>();
				ReadCurrency(r.VirtualCurrency);
				InventoryUpdated?.Invoke();
				Changed?.Invoke();
				onComplete?.Invoke();
			}, delegate(PlayFabError e)
			{
				Debug.LogWarning("[Graham PlayFab] Inventory: " + e.ErrorMessage);
				onComplete?.Invoke();
			});
		}

		public static void PurchaseItem(string itemId, int price, Action<bool> onComplete = null)
		{
			if (!LoggedIn)
			{
				onComplete?.Invoke(false);
				return;
			}
			PlayFabClientAPI.PurchaseItem(new PurchaseItemRequest
			{
				ItemId = itemId,
				Price = price,
				VirtualCurrency = "GD",
				CatalogVersion = "Main"
			}, delegate
			{
				RefreshInventory(delegate
				{
					onComplete?.Invoke(true);
				});
			}, delegate(PlayFabError e)
			{
				Debug.LogWarning("[Graham PlayFab] Purchase: " + e.ErrorMessage);
				onComplete?.Invoke(false);
			});
		}

		public static void SyncMetaPurchases(Action<bool> done = null)
		{
			if (!LoggedIn)
			{
				done?.Invoke(false);
				return;
			}
			GrahamVRMetaAuth auth = GrahamVRMetaAuth.Instance;
			if (auth == null || string.IsNullOrEmpty(auth.MetaUserId) || auth.MetaUserId.StartsWith("EDITOR_"))
			{
				done?.Invoke(false);
				return;
			}
			Syncing = true;
			auth.GetUserProof(delegate(string nonce)
			{
				if (string.IsNullOrEmpty(nonce))
				{
					Syncing = false;
					done?.Invoke(false);
					return;
				}
				RunCloud("syncMetaPurchases", new Dictionary<string, object>
				{
					{ "metaUserId", auth.MetaUserId },
					{ "nonce", nonce }
				}, delegate(bool ok, Dictionary<string, object> res)
				{
					Syncing = false;
					if (res != null && ok && res.TryGetValue("removed", out object value) && value is IList<object> list && list.Count >= 1)
					{
						string[] array = list.Select((object x) => x.ToString()).ToArray();
						Debug.Log("[Graham PlayFab] Refunded, removed: " + string.Join(", ", array));
						ItemsRemoved?.Invoke(array);
					}
					RefreshInventory(delegate
					{
						done?.Invoke(ok);
					});
					if (res != null && ok && res.TryGetValue("unopenedRandom", out object value2) && value2 is bool flag && flag)
					{
						RedeemRandomBundle(null);
					}
					if (res != null && ok && res.TryGetValue("unredeemedGold", out object value3) && value3 is bool flag2 && flag2)
					{
						RedeemGoldPacks(null);
					}
				});
			});
		}

		public static void RedeemRandomBundle(Action<string> done)
		{
			GrahamVRMetaAuth auth = GrahamVRMetaAuth.Instance;
			if (!LoggedIn || auth == null || string.IsNullOrEmpty(auth.MetaUserId))
			{
				done?.Invoke(null);
				return;
			}
			auth.GetUserProof(delegate(string nonce)
			{
				if (string.IsNullOrEmpty(nonce))
				{
					done?.Invoke(null);
					return;
				}
				RunCloud("redeemRandomBundle", new Dictionary<string, object>
				{
					{ "metaUserId", auth.MetaUserId },
					{ "nonce", nonce }
				}, delegate(bool ok, Dictionary<string, object> res)
				{
					string prize = ((res != null && ok && res.TryGetValue("prize", out object value) && value != null) ? value.ToString() : null);
					RefreshInventory(delegate
					{
						if (!string.IsNullOrEmpty(prize))
						{
							RandomBundleOpened?.Invoke(prize);
						}
						done?.Invoke(prize);
					});
				});
			});
		}

		public static void RedeemGoldPacks(Action<int> done)
		{
			GrahamVRMetaAuth auth = GrahamVRMetaAuth.Instance;
			if (!LoggedIn || auth == null || string.IsNullOrEmpty(auth.MetaUserId))
			{
				done?.Invoke(0);
				return;
			}
			auth.GetUserProof(delegate(string nonce)
			{
				if (string.IsNullOrEmpty(nonce))
				{
					done?.Invoke(0);
					return;
				}
				RunCloud("redeemGoldPacks", new Dictionary<string, object>
				{
					{ "metaUserId", auth.MetaUserId },
					{ "nonce", nonce }
				}, delegate(bool ok, Dictionary<string, object> res)
				{
					int gold = 0;
					if (res != null && ok && res.TryGetValue("gold", out object value) && value != null)
					{
						int.TryParse(value.ToString(), out gold);
					}
					RefreshInventory(delegate
					{
						if (gold >= 1)
						{
							GoldPacksRedeemed?.Invoke(gold);
						}
						done?.Invoke(gold);
					});
				});
			});
		}

		public static void RunCloud(string fn, Dictionary<string, object> args, Action<bool, Dictionary<string, object>> done)
		{
			PlayFabClientAPI.ExecuteCloudScript(new ExecuteCloudScriptRequest
			{
				FunctionName = fn,
				FunctionParameter = args,
				GeneratePlayStreamEvent = true
			}, delegate(ExecuteCloudScriptResult r)
			{
				if (r.Error != null)
				{
					Debug.LogWarning("[Graham PlayFab] " + fn + ": " + r.Error.Error + " " + r.Error.Message);
					done?.Invoke(false, null);
					return;
				}
				Dictionary<string, object> arg;
				try
				{
					ISerializerPlugin plugin = PluginManager.GetPlugin<ISerializerPlugin>(PluginContract.PlayFab_Serializer, "");
					arg = ((r.FunctionResult != null) ? plugin.DeserializeObject<Dictionary<string, object>>(plugin.SerializeObject(r.FunctionResult)) : new Dictionary<string, object>());
				}
				catch (Exception)
				{
					arg = new Dictionary<string, object>();
				}
				done?.Invoke(true, arg);
			}, delegate(PlayFabError e)
			{
				Debug.LogWarning("[Graham PlayFab] " + fn + ": " + e.ErrorMessage);
				done?.Invoke(false, null);
			});
		}

		private static void ReadCurrency(Dictionary<string, int> vc)
		{
			if (vc != null)
			{
				Gold = (vc.TryGetValue("GD", out int value) ? value : 0);
				Scrap = (vc.TryGetValue("SP", out int value2) ? value2 : 0);
			}
		}

		public static void ApplyScrap(int balance)
		{
			if (balance >= 0 && Scrap != balance)
			{
				Scrap = balance;
				Changed?.Invoke();
			}
		}

		private static void Set(string s)
		{
			Status = s;
			Changed?.Invoke();
		}
	}
}
