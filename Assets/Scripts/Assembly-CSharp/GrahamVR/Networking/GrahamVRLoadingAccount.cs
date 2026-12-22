using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using GrahamVR.Company;
using TMPro;
using UnityEngine;
using UnityEngine.Networking;
using UnityEngine.UI;

namespace GrahamVR.Networking
{
	public class GrahamVRLoadingAccount : MonoBehaviour
	{
		public RawImage Avatar;

		public TMP_Text NameText;

		public TMP_Text PlayFabText;

		public TMP_Text MetaIdText;

		public TMP_Text GoldText;

		public TMP_Text ScrapText;

		public TMP_Text OwnedText;

		public Image ColourPreview;

		public List<GrahamVRPokeButton> Swatches = new List<GrahamVRPokeButton>();

		public List<Color> Colours = new List<Color>();

		public GrahamVRPokeButton RandomButton;

		public GrahamVRWardrobeCatalog Catalog;

		private bool avatarAsked;

		private float nextRefresh;

		private void Start()
		{
			for (int i = 0; i < Swatches.Count && i < Colours.Count; i++)
			{
				Color c = Colours[i];
				if ((bool)Swatches[i])
				{
					Swatches[i].OnPressed.AddListener(delegate
					{
						SetColour(c);
					});
				}
			}
			if ((bool)RandomButton)
			{
				RandomButton.OnPressed.AddListener(delegate
				{
					SetColour(Color.HSVToRGB(UnityEngine.Random.value, UnityEngine.Random.Range(0.45f, 0.9f), UnityEngine.Random.Range(0.75f, 1f)));
				});
			}
			Refresh();
		}

		private void Update()
		{
			if (Time.unscaledTime >= nextRefresh)
			{
				nextRefresh = Time.unscaledTime + 0.5f;
				Refresh();
			}
		}

		private static Color CurrentColour()
		{
			try
			{
				if (GrahamVRNetworkManager.Manager != null)
				{
					return GrahamVRNetworkManager.Manager.Colour;
				}
				string @string = PlayerPrefs.GetString("Colour");
				if (!string.IsNullOrEmpty(@string))
				{
					return JsonUtility.FromJson<Color>(@string);
				}
			}
			catch
			{
			}
			return Color.white;
		}

		private static void SetColour(Color c)
		{
			if (GrahamVRNetworkManager.Manager != null)
			{
				GrahamVRNetworkManager.SetColour(c);
				return;
			}
			PlayerPrefs.SetString("Colour", JsonUtility.ToJson(c));
			PlayerPrefs.Save();
		}

		private void Refresh()
		{
			GrahamVRMetaAuth instance = GrahamVRMetaAuth.Instance;
			string text = ((instance != null && !string.IsNullOrEmpty(instance.MetaDisplayName)) ? instance.MetaDisplayName : ((!(instance != null) || string.IsNullOrEmpty(instance.MetaUserName)) ? PlayerPrefs.GetString("Username", "Player") : instance.MetaUserName));
			if ((bool)NameText)
			{
				NameText.text = text;
			}
			if ((bool)MetaIdText)
			{
				MetaIdText.text = ((instance != null && !string.IsNullOrEmpty(instance.MetaUserId)) ? instance.MetaUserId : "Not signed in");
			}
			if ((bool)PlayFabText)
			{
				PlayFabText.text = (string.IsNullOrEmpty(GrahamVRPlayFab.PlayFabId) ? GrahamVRPlayFab.Status : GrahamVRPlayFab.PlayFabId);
			}
			if ((bool)GoldText)
			{
				GoldText.text = (GrahamVRPlayFab.LoggedIn ? GrahamVRPlayFab.Gold.ToString() : "-");
			}
			if ((bool)ScrapText)
			{
				ScrapText.text = (GrahamVRPlayFab.LoggedIn ? GrahamVRPlayFab.Scrap.ToString() : "-");
			}
			if ((bool)OwnedText && Catalog != null)
			{
				int num = 0;
				foreach (GrahamVRWardrobeCatalog.Item item in Catalog.items)
				{
					if (item != null && GrahamVRWardrobeCatalog.Owns(item))
					{
						num++;
					}
				}
				OwnedText.text = num + " / " + Catalog.items.Count;
			}
			if ((bool)ColourPreview)
			{
				ColourPreview.color = CurrentColour();
			}
			if (!avatarAsked && (bool)Avatar && instance != null)
			{
				string text2 = (string.IsNullOrEmpty(instance.MetaImageUrl) ? instance.MetaSmallImageUrl : instance.MetaImageUrl);
				if (!string.IsNullOrEmpty(text2))
				{
					avatarAsked = true;
					StartCoroutine(LoadAvatar(text2));
				}
			}
		}

		private IEnumerator LoadAvatar(string url)
		{
			using (UnityWebRequest req = UnityWebRequestTexture.GetTexture(url))
			{
				yield return req.SendWebRequest();
				if (req.result == UnityWebRequest.Result.Success && (bool)Avatar)
				{
					Avatar.texture = DownloadHandlerTexture.GetContent(req);
					Avatar.color = Color.white;
				}
			}
		}
	}
}
