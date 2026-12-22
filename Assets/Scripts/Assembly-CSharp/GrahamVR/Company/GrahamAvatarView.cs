using System;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	[Serializable]
	public class GrahamAvatarView
	{
		public RectTransform root;

		public Image picture;

		public TextMeshProUGUI initials;

		public void Show(GrahamVRMenu menu, string url, string displayName)
		{
			if (root == null)
			{
				return;
			}
			Sprite sprite = (menu.Avatars != null) ? menu.Avatars.Get(url) : null;
			bool hasPicture = sprite != null;
			if (picture != null)
			{
				picture.enabled = hasPicture;
				if (hasPicture && picture.sprite != sprite)
				{
					picture.sprite = sprite;
				}
			}
			if (initials != null)
			{
				initials.enabled = !hasPicture;
				string text = string.IsNullOrEmpty(displayName) ? "?" : displayName.Substring(0, 1).ToUpperInvariant();
				if (initials.text != text)
				{
					initials.text = text;
				}
			}
		}
	}
}
