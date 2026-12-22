using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using GrahamVR.Networking;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Scrap
{
	public class GrahamVRScrapMachine : MonoBehaviour
	{
		public enum Category
		{
			All = 0,
			Consumables = 1,
			Weapons = 2,
			Utils = 3
		}

		[Serializable]
		public class Offer
		{
			public string title;

			public string prefab;

			public Category category;

			public int price;

			public Sprite icon;
		}

		[Serializable]
		public class Slot
		{
			public GameObject root;

			public GrahamVRPokeButton button;

			public Image icon;

			public TMP_Text nameText;

			public TMP_Text priceText;

			[NonSerialized]
			public int offer = -1;

			[NonSerialized]
			public float shake;
		}

		[Serializable]
		public class Tab
		{
			public Category category;

			public GrahamVRPokeButton button;

			public TMP_Text label;

			public Graphic fill;
		}

		public Offer[] offers = new Offer[0];

		[Header("Screen")]
		public Slot[] slots = new Slot[0];

		public Tab[] tabs = new Tab[0];

		public GrahamVRPokeButton prevButton;

		public GrahamVRPokeButton nextButton;

		public GrahamVRPokeButton purchaseButton;

		public TMP_Text titleText;

		public TMP_Text pageText;

		public TMP_Text purchaseText;

		public TMP_Text[] balanceTexts = new TMP_Text[0];

		public RectTransform[] gearIcons = new RectTransform[0];

		[Header("Colours")]
		public Color accent = Color.white;

		public Color affordable = new Color(0.94f, 0.94f, 0.95f, 1f);

		public Color tooExpensive = new Color(0.42f, 0.42f, 0.45f, 1f);

		public Color selectedColour = Color.white;

		public Color priceOk = new Color(0.94f, 0.94f, 0.95f, 1f);

		public Color priceBad = new Color(1f, 0.36f, 0.3f, 1f);

		public Color good = new Color(0.4f, 1f, 0.5f, 1f);

		public Color bad = new Color(1f, 0.38f, 0.3f, 1f);

		[Header("Dispensing")]
		public Transform dispensePoint;

		public float dispenseKick = 0.3f;

		public float cooldown = 1.2f;

		public AudioSource audioSource;

		public AudioClip vendClunk;

		private Category category;

		private int page;

		private int selected = -1;

		private int shownBalance;

		private float shownF;

		private float nextBuy;

		private float messageUntil;

		private string message;

		private Color messageColour;

		private readonly List<int> visible = new List<int>();

		private int Pages => Mathf.Max(1, Mathf.CeilToInt((float)visible.Count / (float)Mathf.Max(1, slots.Length)));

		private void Start()
		{
			for (int i = 0; i < slots.Length; i++)
			{
				int k = i;
				if ((bool)slots[i]?.button)
				{
					slots[i].button.OnPressed.AddListener(delegate
					{
						Pick(k);
					});
				}
			}
			Tab[] array = tabs;
			foreach (Tab tab in array)
			{
				Category c = tab.category;
				if ((bool)tab.button)
				{
					tab.button.OnPressed.AddListener(delegate
					{
						SetCategory(c);
					});
				}
			}
			if ((bool)prevButton)
			{
				prevButton.OnPressed.AddListener(delegate
				{
					Turn(-1);
				});
			}
			if ((bool)nextButton)
			{
				nextButton.OnPressed.AddListener(delegate
				{
					Turn(1);
				});
			}
			if ((bool)purchaseButton)
			{
				purchaseButton.OnPressed.AddListener(Purchase);
			}
			GrahamVRScrapWallet.Changed += Draw;
			shownBalance = GrahamVRScrapWallet.Balance;
			shownF = shownBalance;
			Draw();
		}

		private void OnDestroy()
		{
			GrahamVRScrapWallet.Changed -= Draw;
		}

		private void SetCategory(Category c)
		{
			category = c;
			page = 0;
			Draw();
		}

		private void Turn(int d)
		{
			int num = Mathf.Clamp(page + d, 0, Pages - 1);
			if (num == page)
			{
				Sound((GrahamVRIAPSounds x) => x.Denied);
				return;
			}
			page = num;
			Draw();
		}

		private void Pick(int slot)
		{
			int offer = slots[slot].offer;
			if (offer >= 0)
			{
				message = null;
				selected = ((selected == offer) ? (-1) : offer);
				Draw();
			}
		}

		[ContextMenu("Redraw")]
		public void Redraw()
		{
			Draw();
		}

		private void Draw()
		{
			visible.Clear();
			for (int i = 0; i < offers.Length; i++)
			{
				if (offers[i] != null && (category == Category.All || offers[i].category == category))
				{
					visible.Add(i);
				}
			}
			page = Mathf.Clamp(page, 0, Pages - 1);
			if ((bool)titleText)
			{
				titleText.text = "CATEGORY: " + category.ToString().ToUpper();
			}
			Tab[] array = tabs;
			foreach (Tab tab in array)
			{
				bool flag = tab.category == category;
				Color color = accent;
				if ((bool)tab.label)
				{
					tab.label.color = (flag ? color : Color.white);
				}
				Color color2 = (flag ? new Color(color.r, color.g, color.b, 0.18f) : new Color(1f, 1f, 1f, 0f));
				if ((bool)tab.fill)
				{
					tab.fill.color = color2;
				}
				if ((bool)tab.button)
				{
					tab.button.FillIdle = color2;
					if (flag)
					{
						tab.button.FillHover = new Color(color.r, color.g, color.b, 0.26f);
						tab.button.Idle = color;
						tab.button.Hover = color;
					}
					else
					{
						tab.button.FillHover = new Color(1f, 1f, 1f, 0.1f);
						tab.button.Idle = new Color(1f, 1f, 1f, 0.75f);
						tab.button.Hover = Color.white;
					}
				}
			}
			int balance = GrahamVRScrapWallet.Balance;
			for (int j = 0; j < slots.Length; j++)
			{
				Slot slot = slots[j];
				int num = j + page * slots.Length;
				slot.offer = ((num < visible.Count) ? visible[num] : (-1));
				if ((bool)slot.root)
				{
					slot.root.SetActive(slot.offer >= 0);
				}
				if (slot.offer < 0)
				{
					continue;
				}
				Offer offer = offers[slot.offer];
				bool flag2 = slot.offer == selected;
				bool flag3 = balance >= offer.price;
				if ((bool)slot.icon)
				{
					slot.icon.sprite = offer.icon;
					slot.icon.enabled = offer.icon;
					slot.icon.color = ((flag2 || flag3) ? Color.white : new Color(1f, 1f, 1f, 0.45f));
				}
				if ((bool)slot.nameText)
				{
					slot.nameText.text = offer.title;
				}
				if ((bool)slot.priceText)
				{
					slot.priceText.text = "[" + offer.price.ToString("N0") + "]";
					slot.priceText.color = (flag3 ? priceOk : priceBad);
				}
				if ((bool)slot.button)
				{
					Color color3 = (flag2 ? selectedColour : (flag3 ? affordable : tooExpensive));
					slot.button.Idle = color3;
					slot.button.Hover = Color.Lerp(color3, Color.white, 0.5f);
					slot.button.FillIdle = new Color(1f, 1f, 1f, flag2 ? 0.2f : 0f);
					slot.button.FillHover = new Color(1f, 1f, 1f, flag2 ? 0.16f : 0.06f);
				}
			}
			if ((bool)pageText)
			{
				pageText.text = "PAGE " + (page + 1) + "/" + Pages;
			}
			if ((bool)prevButton)
			{
				prevButton.Interactable = page > 0;
			}
			if ((bool)nextButton)
			{
				nextButton.Interactable = page < Pages - 1;
			}
			DrawPurchase();
		}

		private void DrawPurchase()
		{
			if ((bool)purchaseText)
			{
				if (message != null && Time.time < messageUntil)
				{
					purchaseText.text = message;
					purchaseText.color = messageColour;
					return;
				}
				message = null;
				purchaseText.color = Color.white;
				purchaseText.text = ((selected < 0) ? "PURCHASE:\nNONE" : ("PURCHASE:\n" + offers[selected].title.ToUpper() + " [" + offers[selected].price.ToString("N0") + "]"));
			}
		}

		private void Say(string s, Color c, float seconds)
		{
			message = s;
			messageColour = c;
			messageUntil = Time.time + seconds;
			DrawPurchase();
		}

		private void Purchase()
		{
			if (selected < 0)
			{
				Sound((GrahamVRIAPSounds x) => x.Denied);
				Say("PICK AN\nITEM FIRST", bad, 2f);
				return;
			}
			Offer o = offers[selected];
			if (Time.time < nextBuy || GrahamVRScrapWallet.Busy)
			{
				Sound((GrahamVRIAPSounds x) => x.Denied);
				return;
			}
			nextBuy = Time.time + cooldown;
			Say("VENDING...", Color.white, 10f);
			int which = selected;
			GrahamVRScrapWallet.Buy(o.prefab, o.price, delegate(bool bought, string error)
			{
				if (!this)
				{
					return;
				}
				if (bought)
				{
					Sound((GrahamVRIAPSounds x) => x.Purchased);
					GrahamVRPurchaseNotice.Success(o.title, base.transform.position);
					Say("ENJOY YOUR\n" + o.title.ToUpper() + "!", good, 2.5f);
					StartCoroutine(Dispense(o));
					return;
				}
				Slot[] array = slots;
				foreach (Slot slot in array)
				{
					if (slot.offer == which)
					{
						slot.shake = 1f;
					}
				}
				Sound((GrahamVRIAPSounds x) => x.Denied);
				Say(error.Replace(" MORE ", "\nMORE "), bad, 2.5f);
				if (error.StartsWith("NEED"))
				{
					GrahamVRPurchaseNotice.NotEnough(o.title, o.price, GrahamVRScrapWallet.Balance, base.transform.position, "SP", "SCRAP");
				}
				else
				{
					GrahamVRPurchaseNotice.Failed(o.title, null, base.transform.position);
				}
			});
		}

		private IEnumerator Dispense(Offer o)
		{
			yield return new WaitForSeconds(0.35f);
			GameObject gameObject = Resources.Load<GameObject>(o.prefab);
			if (!gameObject)
			{
				UnityEngine.Debug.LogWarning("[Scrap Machine] No Resources prefab " + o.prefab);
				yield break;
			}
			Transform transform = ((bool)dispensePoint ? dispensePoint : base.transform);
			if ((bool)vendClunk)
			{
				AudioSource.PlayClipAtPoint(vendClunk, transform.position);
			}
			GameObject gameObject2 = ((!PhotonNetwork.InRoom || !gameObject.GetComponent<PhotonView>()) ? UnityEngine.Object.Instantiate(gameObject, transform.position, transform.rotation) : PhotonNetwork.Instantiate(o.prefab, transform.position, transform.rotation, 0));
			Rigidbody rigidbody = ((bool)gameObject2 ? gameObject2.GetComponent<Rigidbody>() : null);
			if ((bool)rigidbody)
			{
				rigidbody.isKinematic = false;
				rigidbody.linearVelocity = transform.forward * dispenseKick;
			}
		}

		private void Update()
		{
			int balance = GrahamVRScrapWallet.Balance;
			if (shownBalance != balance)
			{
				float num = Mathf.Abs((float)balance - shownF);
				shownF = Mathf.MoveTowards(shownF, balance, Time.deltaTime * Mathf.Max(num * 6f, 20f));
				int num2 = Mathf.RoundToInt(shownF);
				if (num2 > shownBalance)
				{
					RectTransform[] array = gearIcons;
					foreach (RectTransform rectTransform in array)
					{
						if ((bool)rectTransform)
						{
							rectTransform.localScale = Vector3.one * 1.3f;
						}
					}
				}
				shownBalance = num2;
			}
			string text = shownBalance.ToString("N0");
			TMP_Text[] array2 = balanceTexts;
			foreach (TMP_Text tMP_Text in array2)
			{
				if ((bool)tMP_Text && tMP_Text.text != text)
				{
					tMP_Text.text = text;
				}
			}
			RectTransform[] array3 = gearIcons;
			foreach (RectTransform rectTransform2 in array3)
			{
				if ((bool)rectTransform2)
				{
					rectTransform2.localScale = Vector3.Lerp(rectTransform2.localScale, Vector3.one, Time.deltaTime * 8f);
					rectTransform2.localRotation = Quaternion.Euler(0f, 0f, Time.time * -30f);
				}
			}
			if (message != null && Time.time >= messageUntil)
			{
				DrawPurchase();
			}
			Slot[] array4 = slots;
			foreach (Slot slot in array4)
			{
				if (slot != null && (bool)slot.button)
				{
					slot.shake = Mathf.MoveTowards(slot.shake, 0f, Time.deltaTime * 2.5f);
					slot.button.transform.localRotation = Quaternion.Euler(0f, 0f, slot.shake * (Mathf.Sin(Time.time * 60f) * 2.5f));
				}
			}
		}

		private void Sound(Func<GrahamVRIAPSounds, AudioSource> which)
		{
			GrahamVRIAPSounds.Play(which, ((bool)purchaseButton ? purchaseButton.transform : base.transform).position);
		}
	}
}
