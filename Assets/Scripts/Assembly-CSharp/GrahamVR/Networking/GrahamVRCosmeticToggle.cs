using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRCosmeticToggle : MonoBehaviour
	{
		[Header("Cosmetic")]
		public CosmeticType CosmeticType;

		public string CosmeticName;

		public bool RequiresOwnership;

		public string ItemId;

		[Header("Visuals")]
		public Color Pressed = new Color(0f, 1f, 0f, 1f);

		public Color UnPressed = new Color(1f, 1f, 1f, 1f);

		public Color Locked = new Color(0.5f, 0.5f, 0.5f, 1f);

		public Renderer targetRenderer;

		[Header("Hand Trigger")]
		public float pressCooldown = 0.5f;

		public AudioSource pressAudio;

		public AudioClip pressSound;

		private float nextPressTime;

		private bool Unlocked
		{
			get
			{
				if (!RequiresOwnership)
				{
					return true;
				}
				return GrahamVRInventory.Owns(string.IsNullOrWhiteSpace(ItemId) ? CosmeticName : ItemId);
			}
		}

		private bool IsWorn
		{
			get
			{
				GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
				if (manager == null)
				{
					return false;
				}
				string slotName = ((CosmeticType == CosmeticType.BothHands) ? "LeftHand" : CosmeticType.ToString());
				string text = manager.Cosmetics.Get(slotName);
				if (string.IsNullOrEmpty(text))
				{
					return false;
				}
				string[] array = text.Split(',');
				for (int i = 0; i < array.Length; i++)
				{
					if (array[i].Trim() == CosmeticName)
					{
						return true;
					}
				}
				return false;
			}
		}

		private void Start()
		{
			if (targetRenderer == null)
			{
				targetRenderer = GetComponent<Renderer>();
			}
			GrahamVRInventory.OnChanged += RefreshVisual;
			RefreshVisual();
		}

		private void OnDestroy()
		{
			GrahamVRInventory.OnChanged -= RefreshVisual;
		}

		private void OnTriggerEnter(Collider other)
		{
			if (!other.CompareTag("HandTag") || Time.time < nextPressTime)
			{
				return;
			}
			nextPressTime = Time.time + pressCooldown;
			GrahamVR.GrahamVRUISound.Play(base.transform.position);
			if (!Unlocked || GrahamVRNetworkManager.Manager == null)
			{
				RefreshVisual();
				return;
			}
			bool isWorn = IsWorn;
			string cosmeticId = ((CosmeticType > CosmeticType.Body) ? (isWorn ? "" : CosmeticName) : Stack(GrahamVRNetworkManager.Manager.Cosmetics.Get(CosmeticType.ToString()), CosmeticName, !isWorn));
			GrahamVRNetworkManager.SetCosmetic(CosmeticType, cosmeticId);
			RefreshVisual();
		}

		private static string Stack(string current, string item, bool add)
		{
			List<string> list = new List<string>();
			if (!string.IsNullOrEmpty(current))
			{
				string[] array = current.Split(',');
				foreach (string text in array)
				{
					if (text.Trim().Length > 0 && text.Trim() != item)
					{
						list.Add(text.Trim());
					}
				}
			}
			if (add)
			{
				list.Add(item);
			}
			return string.Join(",", list);
		}

		private void RefreshVisual()
		{
			if (!(targetRenderer == null))
			{
				Material material = targetRenderer.material;
				if (Unlocked)
				{
					material.color = (IsWorn ? Pressed : UnPressed);
				}
				else
				{
					material.color = Locked;
				}
			}
		}
	}
}
