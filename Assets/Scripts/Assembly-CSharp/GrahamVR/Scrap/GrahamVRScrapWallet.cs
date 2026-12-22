using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR.Scrap
{
	public static class GrahamVRScrapWallet
	{
		public static bool Online => GrahamVRPlayFab.LoggedIn;

		public static int Balance => GrahamVRPlayFab.Scrap;

		public static bool Busy { get; private set; }

		public static event Action Changed;

		static GrahamVRScrapWallet()
		{
			GrahamVRPlayFab.Changed += delegate
			{
				GrahamVRScrapWallet.Changed?.Invoke();
			};
		}

		public static void Recycle(GrahamVRScrap.Kind kind, int shownValue, Action<int> done = null)
		{
			if (!Online)
			{
				done?.Invoke(0);
				return;
			}
			GrahamVRPlayFab.RunCloud("recycleScrap", new Dictionary<string, object> { { "kind", kind.ToString() } }, delegate(bool ok, Dictionary<string, object> res)
			{
				int added = 0;
				if (ok)
				{
					added = Int(res, "added");
					GrahamVRPlayFab.ApplyScrap(Int(res, "scrap", -1));
					if (res.ContainsKey("error"))
					{
						Debug.LogWarning("[Scrap] Recycle: " + res["error"]);
					}
				}
				done?.Invoke(added);
			});
		}

		public static void Buy(string item, int shownPrice, Action<bool, string> done)
		{
			if (Busy)
			{
				done(false, "ONE SEC...");
				return;
			}
			if (!Online)
			{
				done(false, "NOT SIGNED IN");
				return;
			}
			if (Balance < shownPrice)
			{
				done(false, "NEED " + (shownPrice - Balance) + " MORE SCRAP");
				return;
			}
			Busy = true;
			GrahamVRPlayFab.RunCloud("buyScrapItem", new Dictionary<string, object> { { "item", item } }, delegate(bool ok, Dictionary<string, object> res)
			{
				Busy = false;
				if (!ok)
				{
					done(false, "NO CONNECTION");
					return;
				}
				GrahamVRPlayFab.ApplyScrap(Int(res, "scrap", -1));
				if (res.TryGetValue("bought", out object bought) && bought is bool && (bool)bought)
				{
					done(true, null);
					return;
				}
				int need = Int(res, "need");
				if (need > 0)
				{
					done(false, "NEED " + need + " MORE SCRAP");
					return;
				}
				if (!res.TryGetValue("error", out object error))
				{
					done(false, "CAN'T BUY THAT");
					return;
				}
				done(false, error.ToString().ToUpper());
			});
		}

		private static int Int(Dictionary<string, object> d, string key, int fallback = 0)
		{
			if (d != null && d.TryGetValue(key, out object value) && value != null && int.TryParse(value.ToString(), out int result))
			{
				return result;
			}
			return fallback;
		}
	}
}
