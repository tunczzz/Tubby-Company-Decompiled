using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Oculus.Platform;
using Oculus.Platform.Models;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Networking
{
	public class GrahamVRATM : MonoBehaviour
	{
		[Serializable]
		public class Pack
		{
			public string sku;

			public int gold;

			public string tag;

			public GrahamVRATMKey key;

			public TMP_Text goldText;

			public TMP_Text priceText;

			public TMP_Text tagText;

			public Graphic rowFrame;

			public Graphic arrow;

			[NonSerialized]
			public string price;
		}

		public enum State
		{
			Idle = 0,
			Packs = 1,
			Busy = 2,
			Done = 3,
			Failed = 4
		}

		[Header("Screens")]
		public GameObject idleScreen;

		public GameObject packsScreen;

		public GameObject busyScreen;

		public GameObject doneScreen;

		public GameObject failedScreen;

		[Header("Idle")]
		public RectTransform logo;

		public float logoSpinSpeed = 1.1f;

		public TMP_Text touchText;

		[Header("Packs")]
		public Pack[] packs = new Pack[4];

		public TMP_Text[] balanceTexts = new TMP_Text[0];

		[Header("Busy / done")]
		public RectTransform busyCoin;

		public RectTransform busyBar;

		public float busyBarTravel = 0.1f;

		public TMP_Text busyText;

		public TMP_Text busyAmount;

		public TMP_Text doneAmount;

		public TMP_Text doneBalance;

		public RectTransform doneBurst;

		public TMP_Text failedText;

		[Header("Timing")]
		public float packsTimeout = 45f;

		public float doneTime = 5f;

		public float failedTime = 3.5f;

		public float serverTimeout = 25f;

		[Header("Look")]
		public Color liveColour = new Color(1f, 0.8f, 0.22f, 1f);

		public Color sleepColour = new Color(1f, 1f, 1f, 0.22f);

		private static bool checkoutOpen;

		private float stateSince;

		private float lastPress;

		private int picked = -1;

		private Coroutine flow;

		public State Current { get; private set; }

		private void Start()
		{
			for (int i = 0; i < packs.Length; i++)
			{
				int k = i;
				if (packs[i] != null && (bool)packs[i].key)
				{
					packs[i].key.Pressed += delegate
					{
						Press(k);
					};
				}
			}
			GrahamVRPlayFab.Changed += RefreshBalance;
			GrahamVRPlayFab.InventoryUpdated += RefreshBalance;
			if (GrahamVRMetaAuth.Instance != null)
			{
				if (GrahamVRMetaAuth.Instance.IsAuthComplete)
				{
					FetchPrices();
				}
				else
				{
					GrahamVRMetaAuth.Instance.OnAuthComplete += FetchPrices;
				}
			}
			DrawPacks();
			Show(State.Idle);
		}

		private void OnDestroy()
		{
			GrahamVRPlayFab.Changed -= RefreshBalance;
			GrahamVRPlayFab.InventoryUpdated -= RefreshBalance;
			if (GrahamVRMetaAuth.Instance != null)
			{
				GrahamVRMetaAuth.Instance.OnAuthComplete -= FetchPrices;
			}
		}

		private void Press(int i)
		{
			lastPress = Time.time;
			switch (Current)
			{
			case State.Idle:
				Sound((GrahamVRIAPSounds x) => x.Press);
				Show(State.Packs);
				break;
			case State.Packs:
				if (i >= 0 && i < packs.Length && packs[i] != null && !string.IsNullOrWhiteSpace(packs[i].sku))
				{
					picked = i;
					Buy();
				}
				else
				{
					Sound((GrahamVRIAPSounds x) => x.Denied);
				}
				break;
			case State.Done:
			case State.Failed:
				Sound((GrahamVRIAPSounds x) => x.Press);
				picked = -1;
				Show(State.Idle);
				break;
			default:
				Sound((GrahamVRIAPSounds x) => x.Denied);
				break;
			}
		}

		private void Buy()
		{
			if (picked < 0 || picked >= packs.Length || packs[picked] == null || checkoutOpen)
			{
				Sound((GrahamVRIAPSounds x) => x.Denied);
				return;
			}
			if (flow != null)
			{
				StopCoroutine(flow);
			}
			flow = StartCoroutine(BuyFlow(packs[picked]));
		}

		private void Show(State s)
		{
			Current = s;
			stateSince = Time.time;
			lastPress = Time.time;
			if ((bool)idleScreen)
			{
				idleScreen.SetActive(s == State.Idle);
			}
			if ((bool)packsScreen)
			{
				packsScreen.SetActive(s == State.Packs);
			}
			if ((bool)busyScreen)
			{
				busyScreen.SetActive(s == State.Busy);
			}
			if ((bool)doneScreen)
			{
				doneScreen.SetActive(s == State.Done);
			}
			if ((bool)failedScreen)
			{
				failedScreen.SetActive(s == State.Failed);
			}
			if (s == State.Packs)
			{
				DrawPacks();
			}
			else if (s == State.Idle)
			{
				picked = -1;
			}
			LightRows(s == State.Packs);
			RefreshBalance();
		}

		private void LightRows(bool live)
		{
			Pack[] array = packs;
			foreach (Pack pack in array)
			{
				if (pack != null)
				{
					bool flag = live && !string.IsNullOrWhiteSpace(pack.sku);
					if ((bool)pack.rowFrame)
					{
						pack.rowFrame.color = (flag ? liveColour : sleepColour);
					}
					if ((bool)pack.arrow)
					{
						pack.arrow.gameObject.SetActive(flag);
					}
				}
			}
		}

		private void Update()
		{
			float num = Time.time - stateSince;
			switch (Current)
			{
			case State.Idle:
				if ((bool)logo)
				{
					float num2 = Mathf.Max(Mathf.Abs(Mathf.Cos(Time.time * logoSpinSpeed)), 0.04f);
					float num3 = 1f + Mathf.Sin(Time.time * 1.7f) * 0.03f;
					logo.localScale = new Vector3(num2 * num3, num3, num3);
				}
				if ((bool)touchText)
				{
					touchText.alpha = 0.45f + Mathf.Abs(Mathf.Sin(Time.time * 2.2f)) * 0.55f;
				}
				break;
			case State.Packs:
				if (Time.time - lastPress > packsTimeout)
				{
					Show(State.Idle);
				}
				break;
			case State.Busy:
				if ((bool)busyCoin)
				{
					busyCoin.localScale = new Vector3(Mathf.Max(Mathf.Abs(Mathf.Cos(Time.time * 5f)), 0.06f), 1f, 1f);
				}
				if ((bool)busyBar)
				{
					float time = Time.time;
					busyBar.anchoredPosition = new Vector2(Mathf.Sin(time * 2.2f) * busyBarTravel, busyBar.anchoredPosition.y);
				}
				break;
			case State.Done:
				if ((bool)doneBurst)
				{
					float num4 = Mathf.Clamp01(num / 0.6f);
					doneBurst.localScale = Vector3.one * Mathf.Lerp(0.3f, 1.25f, 1f - (1f - num4) * (1f - num4));
					doneBurst.localRotation = Quaternion.Euler(0f, 0f, num * 25f);
					Graphic component = doneBurst.GetComponent<Graphic>();
					if ((bool)component)
					{
						Color color = component.color;
						color.a = Mathf.Lerp(0.9f, 0.18f, num4);
						component.color = color;
					}
				}
				if (num > doneTime)
				{
					Show(State.Idle);
				}
				break;
			case State.Failed:
				if (num > failedTime)
				{
					Show(State.Idle);
				}
				break;
			}
		}

		private IEnumerator BuyFlow(Pack p)
		{
			bool paid = false;
			bool finished = false;
			int got = 0;
			Sound((GrahamVRIAPSounds x) => x.Press);
			Show(State.Busy);
			if ((bool)busyText)
			{
				busyText.text = "OPENING CHECKOUT...";
			}
			if ((bool)busyAmount)
			{
				busyAmount.text = N(p.gold) + " GD";
			}
			if (!Core.IsInitialized())
			{
				Fail("META ISN'T READY");
				GrahamVRPurchaseNotice.Failed(N(p.gold) + " GD", "Meta isn't ready yet.", base.transform.position);
				yield break;
			}
			paid = false;
			finished = false;
			checkoutOpen = true;
			IAP.LaunchCheckoutFlow(p.sku).OnComplete(delegate(Message<Purchase> msg)
			{
				checkoutOpen = false;
				paid = !msg.IsError;
				if (msg.IsError)
				{
					UnityEngine.Debug.LogWarning("[Graham ATM] Checkout: " + msg.GetError().Message);
				}
				finished = true;
			});
			float giveUp = Time.time + 600f;
			while (!finished && Time.time < giveUp)
			{
				yield return null;
			}
			checkoutOpen = false;
			if (!paid)
			{
				Fail("PURCHASE CANCELLED");
				GrahamVRPurchaseNotice.Failed(N(p.gold) + " GD", null, base.transform.position);
				yield break;
			}
			if ((bool)busyText)
			{
				busyText.text = "CHECKING PURCHASE...";
			}
			finished = false;
			got = 0;
			GrahamVRPlayFab.RedeemGoldPacks(delegate(int g)
			{
				got = g;
				finished = true;
			});
			giveUp = Time.time + serverTimeout;
			while (!finished && Time.time < giveUp)
			{
				yield return null;
			}
			if (got >= 1)
			{
				Done(got, GrahamVRPlayFab.Gold);
				yield break;
			}
			Fail("PAID! YOUR GOLD ARRIVES\nON YOUR NEXT LOGIN");
			GrahamVRPurchaseNotice.Show("PURCHASE PENDING", "Paid! Your " + N(p.gold) + " GD arrives on your next login.", GrahamVRPurchaseNotice.Kind.Info, base.transform.position);
		}

		private void Done(int gold, int balance)
		{
			Sound((GrahamVRIAPSounds x) => x.Purchased);
			GrahamVRPurchaseNotice.Success(N(gold) + " GD", base.transform.position);
			Show(State.Done);
			if (flow != null)
			{
				StopCoroutine(flow);
			}
			flow = StartCoroutine(CountUp(gold, balance));
		}

		private IEnumerator CountUp(int gold, int balance)
		{
			float t = 0f;
			while (t < 1f)
			{
				t += Time.deltaTime / 1.4f;
				float num = 1f - Mathf.Pow(1f - Mathf.Clamp01(t), 3f);
				if ((bool)doneAmount)
				{
					doneAmount.text = "+" + N(Mathf.RoundToInt(num * (float)gold)) + " GD";
					doneAmount.transform.localScale = Vector3.one * (1f + Mathf.Sin(Mathf.Clamp01(t) * (float)Math.PI) * 0.12f);
				}
				yield return null;
			}
			if ((bool)doneAmount)
			{
				doneAmount.text = "+" + N(gold) + " GD";
				doneAmount.transform.localScale = Vector3.one;
			}
			if ((bool)doneBalance)
			{
				doneBalance.text = "NEW BALANCE  " + N(balance) + " GD";
			}
		}

		private void Fail(string why)
		{
			Sound((GrahamVRIAPSounds x) => x.Failed);
			Show(State.Failed);
			if ((bool)failedText)
			{
				failedText.text = why;
			}
		}

		private string Price(Pack p)
		{
			if (!string.IsNullOrEmpty(p.price))
			{
				return p.price;
			}
			return "";
		}

		private void FetchPrices()
		{
			if (!Core.IsInitialized())
			{
				return;
			}
			List<string> list = new List<string>();
			Pack[] array = packs;
			foreach (Pack pack in array)
			{
				if (pack != null && !string.IsNullOrWhiteSpace(pack.sku))
				{
					list.Add(pack.sku);
				}
			}
			if (list.Count == 0)
			{
				return;
			}
			IAP.GetProductsBySKU(list.ToArray()).OnComplete(delegate(Message<ProductList> msg)
			{
				if (msg.IsError)
				{
					UnityEngine.Debug.LogWarning("[Graham ATM] Prices: " + msg.GetError().Message);
					return;
				}
				foreach (Product datum in msg.Data)
				{
					Pack[] array2 = packs;
					foreach (Pack pack2 in array2)
					{
						if (pack2 != null && pack2.sku == datum.Sku)
						{
							pack2.price = datum.FormattedPrice;
						}
					}
				}
				DrawPacks();
			});
		}

		private void DrawPacks()
		{
			Pack[] array = packs;
			foreach (Pack pack in array)
			{
				if (pack != null)
				{
					if ((bool)pack.goldText)
					{
						pack.goldText.text = N(pack.gold) + " GD";
					}
					if ((bool)pack.priceText)
					{
						pack.priceText.text = Price(pack);
					}
					if ((bool)pack.tagText)
					{
						pack.tagText.text = pack.tag ?? "";
						pack.tagText.gameObject.SetActive(!string.IsNullOrEmpty(pack.tag));
					}
				}
			}
		}

		private void RefreshBalance()
		{
			string text = (GrahamVRPlayFab.LoggedIn ? ("BALANCE  " + N(GrahamVRPlayFab.Gold) + " GD") : "NOT SIGNED IN");
			TMP_Text[] array = balanceTexts;
			foreach (TMP_Text tMP_Text in array)
			{
				if ((bool)tMP_Text)
				{
					tMP_Text.text = text;
				}
			}
		}

		private static string N(int v)
		{
			return v.ToString("N0", System.Globalization.CultureInfo.InvariantCulture);
		}

		private void Sound(Func<GrahamVRIAPSounds, AudioSource> which)
		{
			GrahamVRIAPSounds.Play(which, base.transform.position);
		}
	}
}
