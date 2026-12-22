using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuTeamPage : GrahamVRMenuPage
	{
		private const float BannerHeight = 110f;

		private const float AvatarSize = 84f;

		private const float AvatarOverlap = 28f;

		protected override void BuildUI(RectTransform root)
		{
			if (!base.Embedded)
			{
				base.Menu.CreateText("Title", root, "Team", new Vector2(0f, 165f), new Vector2(560f, 44f), 32f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Strong, bold: true).characterSpacing = 4f;
			}
			base.Menu.CreateText("Lead", root, "The people behind " + base.Menu.menuTitle, new Vector2(0f, 128f), new Vector2(560f, 22f), 14f, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.Center).richText = false;
			List<GrahamVRMenu.TeamMember> team = base.Menu.team;
			int count = team.Count;
			if (count >= 1)
			{
				float width = Mathf.Min((660f - (float)(count - 1) * 24f) / (float)count, 300f);
				float step = width + 24f;
				for (int i = 0; i < count; i++)
				{
					BuildCard(root, team[i], new Vector2(((float)i - (float)(count - 1) / 2f) * step, -38f), new Vector2(width, 296f));
				}
			}
		}

		private void BuildCard(RectTransform root, GrahamVRMenu.TeamMember member, Vector2 center, Vector2 size)
		{
			string name = (string.IsNullOrEmpty(member.name) ? "?" : member.name);
			RectTransform card = base.Menu.CreateRect("Member " + name, root, center, size);
			base.Menu.AddFrame(card, out Image glow, out Image fill, out Image border);
			fill.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.035f);
			glow.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.1f);
			border.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.35f);
			float top = size.y * 0.5f + -3f;
			float bannerWidth = size.x + -6f;
			RectTransform banner = base.Menu.CreateRect("Banner", card, new Vector2(0f, top + -55f), new Vector2(bannerWidth, 110f));
			if (member.banner != null)
			{
				RawImage rawImage = banner.gameObject.AddComponent<RawImage>();
				rawImage.texture = member.banner.texture;
				rawImage.uvRect = CoverUv(member.banner.texture, bannerWidth, 110f);
				rawImage.raycastTarget = false;
			}
			else
			{
				Image placeholder = base.Menu.CreateImage("Placeholder", banner, base.Menu.RadialSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.18f));
				GrahamVRMenu.Place(placeholder.rectTransform, Vector2.zero, new Vector2(bannerWidth * 1.2f, 220f));
				base.Menu.CreateText("N/A", banner, "N/A", new Vector2(0f, 18f), new Vector2(bannerWidth, 40f), 28f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Soft, bold: true).characterSpacing = 6f;
			}
			Image fade = base.Menu.CreateImage("Fade", banner, base.Menu.FadeSprite, new Color(0f, 0f, 0f, 0.85f));
			GrahamVRMenu.Place(fade.rectTransform, new Vector2(0f, -27.5f), new Vector2(bannerWidth, 55f));
			float avatarY = top + -110f + 28f + -42f;
			RectTransform avatar = base.Menu.CreateRect("Avatar", card, new Vector2(0f, avatarY), new Vector2(84f, 84f));
			Image halo = base.Menu.CreateImage("Halo", avatar, base.Menu.RadialSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.22f));
			GrahamVRMenu.Place(halo.rectTransform, Vector2.zero, new Vector2(142.8f, 142.8f));
			base.Menu.CreateImage("Background", avatar, base.Menu.DiscSprite, new Color(0.02f, 0.07f, 0.09f, 1f));
			bool needsRing;
			if (member.picture != null && member.pictureScale > 1f)
			{
				base.Menu.CreateImage("Ring", avatar, base.Menu.RingSprite, GrahamVRMenuTheme.Cyan);
				needsRing = false;
			}
			else
			{
				needsRing = true;
			}
			if (member.picture != null)
			{
				float pictureSize = Mathf.Max(member.pictureScale, 0.1f) * 78f;
				if (needsRing)
				{
					Image circle = base.Menu.CreateImage("Circle", avatar, base.Menu.DiscSprite, new Color(1f, 1f, 1f, 1f));
					GrahamVRMenu.Place(circle.rectTransform, Vector2.zero, new Vector2(78f, 78f));
					circle.gameObject.AddComponent<Mask>().showMaskGraphic = false;
					Rect rect = member.picture.rect;
					float aspect = ((rect.height > 0f) ? (rect.width / rect.height) : 1f);
					Vector2 pictureDims = ((aspect < 1f) ? new Vector2(pictureSize, pictureSize / aspect) : new Vector2(pictureSize * aspect, pictureSize));
					Image picture = base.Menu.CreateImage("Picture", circle.transform, member.picture, new Color(1f, 1f, 1f, 1f));
					GrahamVRMenu.Place(picture.rectTransform, Vector2.zero, pictureDims);
					base.Menu.CreateImage("Ring", avatar, base.Menu.RingSprite, GrahamVRMenuTheme.Cyan);
				}
				else
				{
					Image picture2 = base.Menu.CreateImage("Picture", avatar, member.picture, new Color(1f, 1f, 1f, 1f));
					picture2.preserveAspect = true;
					GrahamVRMenu.Place(picture2.rectTransform, Vector2.zero, new Vector2(pictureSize, pictureSize));
				}
			}
			else
			{
				string initials = ((name.Length >= 2) ? name.Substring(0, 2) : name).ToUpperInvariant();
				base.Menu.CreateText("Initials", avatar, initials, Vector2.zero, new Vector2(84f, 40f), 20f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Soft, bold: true).characterSpacing = 6f;
				if (needsRing)
				{
					base.Menu.CreateImage("Ring", avatar, base.Menu.RingSprite, GrahamVRMenuTheme.Cyan);
				}
			}
			float textWidth = size.x + -30f;
			float y = avatarY + -42f + -19f;
			base.Menu.CreateText("Name", card, name, new Vector2(0f, y), new Vector2(textWidth, 30f), 22f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Center, GrahamVRMenu.TextGlow.Soft).characterSpacing = 4f;
			y += -26f;
			if (!string.IsNullOrEmpty(member.pronouns))
			{
				float pillWidth = Mathf.Min(textWidth, (float)member.pronouns.Length * 11f * 0.64f + 22f);
				RectTransform pill = base.Menu.CreateRect("Pronouns", card, new Vector2(0f, y), new Vector2(pillWidth, 20f));
				base.Menu.AddFrame(pill, out Image _, out Image pillFill, out Image pillBorder);
				pillFill.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.08f);
				pillBorder.color = GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.5f);
				TextMeshProUGUI pronouns = base.Menu.CreateText("Text", pill, member.pronouns, Vector2.zero, new Vector2(pillWidth + -8f, 20f), 11f, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.Center);
				pronouns.characterSpacing = 4f;
				pronouns.richText = false;
				y += -23f;
			}
			base.Menu.CreateText("Role", card, member.role, new Vector2(0f, y), new Vector2(textWidth, 18f), 13f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.Center).characterSpacing = 6f;
			base.Menu.CreateText("Bio", card, member.bio, new Vector2(0f, y + -12f + -20f), new Vector2(textWidth, 40f), 12f, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.Top).textWrappingMode = TextWrappingModes.Normal;
		}

		private static Rect CoverUv(Texture texture, float width, float height)
		{
			float textureAspect = (float)texture.width / (float)texture.height;
			float aspect = width / height;
			if (textureAspect > aspect)
			{
				float w = aspect / textureAspect;
				return new Rect((1f - w) * 0.5f, 0f, w, 1f);
			}
			float h = textureAspect / aspect;
			return new Rect(0f, 1f - h, 1f, h);
		}

		protected override void OnBind()
		{
		}

		public override void Refresh()
		{
		}
	}
}
