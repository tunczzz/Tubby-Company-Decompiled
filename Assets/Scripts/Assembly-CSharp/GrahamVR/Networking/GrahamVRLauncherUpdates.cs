using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Networking
{
	public class GrahamVRLauncherUpdates : MonoBehaviour
	{
		[Serializable]
		public class Post
		{
			public string Tag = "UPDATE";

			public string Date = "19 DEC 2026";

			public string Title = "TUBBY VR IS OUT";

			public Sprite Picture;

			[TextArea(4, 12)]
			public string Body;
		}

		public List<Post> Posts = new List<Post>();

		public TMP_FontAsset Font;

		public Sprite RoundFill;

		public Sprite RoundBorder;

		public Sprite White;

		public Sprite Fallback;

		public GrahamVRLauncher Launcher;

		public Vector3 PopupPosition = new Vector3(0.38f, 1.4f, 1.18f);

		private const float Unit = 0.0014f;

		private static readonly Color Line = new Color(1f, 1f, 1f, 0.16f);

		private static readonly Color Grey = new Color(0.72f, 0.72f, 0.72f, 1f);

		private static readonly Color Dim = new Color(0.5f, 0.5f, 0.5f, 1f);

		private CanvasGroup popup;

		private TMP_Text popTag;

		private TMP_Text popDate;

		private TMP_Text popTitle;

		private TMP_Text popBody;

		private Image popPicture;

		private RectTransform popTagBox;

		private bool bWas;

		public bool IsOpen
		{
			get
			{
				if (popup != null)
				{
					return popup.gameObject.activeSelf;
				}
				return false;
			}
		}

		private void Awake()
		{
			if (Launcher == null)
			{
				Launcher = UnityEngine.Object.FindAnyObjectByType<GrahamVRLauncher>();
			}
			base.gameObject.layer = 5;
			CanvasGroup item = BuildPanel();
			if (Launcher != null && !Launcher.Panels.Contains(item))
			{
				Launcher.Panels.Add(item);
			}
			BuildPopup();
			Close();
		}

		private CanvasGroup BuildPanel()
		{
			RectTransform rectTransform = Canvas("Updates Panel", base.transform, new Vector2(420f, 820f));
			CanvasGroup result = rectTransform.gameObject.AddComponent<CanvasGroup>();
			Img(rectTransform, "Background", RoundFill, new Color(0f, 0f, 0f, 0.92f), Vector2.zero, Vector2.zero, stretch: true, Image.Type.Sliced);
			Img(rectTransform, "Border", RoundBorder, Line, Vector2.zero, Vector2.zero, stretch: true, Image.Type.Sliced);
			Txt(rectTransform, "Label", "UPDATES", 24f, Grey, new Vector2(-30f, 370f), new Vector2(330f, 34f), TextAlignmentOptions.Left).characterSpacing = 6f;
			float num = 300f;
			for (int i = 0; i < Posts.Count && i <= 5; i++)
			{
				int idx = i;
				Post post = Posts[i];
				RectTransform component = new GameObject("Post " + i, typeof(RectTransform), typeof(Image)).GetComponent<RectTransform>();
				component.SetParent(rectTransform, worldPositionStays: false);
				component.anchoredPosition = new Vector2(0f, num - 50f);
				component.sizeDelta = new Vector2(380f, 116f);
				Image component2 = component.GetComponent<Image>();
				component2.sprite = RoundFill;
				component2.type = Image.Type.Sliced;
				component2.color = new Color(1f, 1f, 1f, 0f);
				Image border = Img(component, "Border", RoundBorder, new Color(1f, 1f, 1f, 0f), Vector2.zero, Vector2.zero, stretch: true, Image.Type.Sliced);
				component.gameObject.AddComponent<BoxCollider>().size = new Vector3(380f, 116f, 20f);
				component.gameObject.layer = base.gameObject.layer;
				RectTransform rectTransform2 = TagBox(component, post.Tag, new Vector2(-175f, 28f), 17f);
				Txt(component, "Date", post.Date, 18f, Dim, new Vector2(rectTransform2.sizeDelta.x + -175f + 12f + 90f, 28f), new Vector2(180f, 26f), TextAlignmentOptions.Left).characterSpacing = 2f;
				Txt(component, "Title", post.Title, 30f, Color.white, new Vector2(0f, -14f), new Vector2(350f, 40f), TextAlignmentOptions.Left).characterSpacing = 3f;
				Dashes(component, new Vector2(0f, -54f), 350f);
				GrahamVRPokeButton grahamVRPokeButton = component.gameObject.AddComponent<GrahamVRPokeButton>();
				grahamVRPokeButton.Border = border;
				grahamVRPokeButton.Fill = component2;
				grahamVRPokeButton.Idle = new Color(1f, 1f, 1f, 0f);
				grahamVRPokeButton.Hover = new Color(1f, 1f, 1f, 0.5f);
				grahamVRPokeButton.FillIdle = new Color(1f, 1f, 1f, 0f);
				grahamVRPokeButton.FillHover = new Color(1f, 1f, 1f, 0.04f);
				grahamVRPokeButton.FillPress = new Color(1f, 1f, 1f, 0.15f);
				if (Launcher != null)
				{
					grahamVRPokeButton.Audio = Launcher.GetComponent<AudioSource>();
				}
				grahamVRPokeButton.OnPressed.AddListener(delegate
				{
					Open(idx);
				});
				num -= 128f;
			}
			if (Posts.Count == 0)
			{
				Txt(rectTransform, "Empty", "No news yet.", 20f, Dim, new Vector2(0f, 250f), new Vector2(360f, 30f), TextAlignmentOptions.Center);
			}
			return result;
		}

		private void BuildPopup()
		{
			GameObject gameObject = new GameObject("Update Popup", typeof(RectTransform));
			gameObject.transform.SetParent(base.transform, worldPositionStays: false);
			gameObject.layer = base.gameObject.layer;
			gameObject.transform.position = PopupPosition;
			gameObject.transform.rotation = Quaternion.identity;
			RectTransform rectTransform = (RectTransform)gameObject.transform;
			rectTransform.sizeDelta = new Vector2(900f, 780f);
			rectTransform.localScale = Vector3.one * 0.0014f / Mathf.Max(base.transform.lossyScale.x, 0.0001f);
			UnityEngine.Canvas canvas = gameObject.AddComponent<UnityEngine.Canvas>();
			canvas.renderMode = RenderMode.WorldSpace;
			canvas.sortingOrder = 20;
			popup = gameObject.AddComponent<CanvasGroup>();
			Image image = Img(rectTransform, "Solid", White, new Color(0f, 0f, 0f, 1f), Vector2.zero, Vector2.zero, stretch: true, Image.Type.Simple);
			image.rectTransform.offsetMin = new Vector2(6f, 6f);
			image.rectTransform.offsetMax = new Vector2(-6f, -6f);
			Img(rectTransform, "Background", RoundFill, new Color(0f, 0f, 0f, 1f), Vector2.zero, Vector2.zero, stretch: true, Image.Type.Sliced);
			Img(rectTransform, "Border", RoundBorder, new Color(1f, 1f, 1f, 0.7f), Vector2.zero, Vector2.zero, stretch: true, Image.Type.Sliced);
			GameObject gameObject2 = new GameObject("Blocker", typeof(RectTransform));
			gameObject2.layer = base.gameObject.layer;
			gameObject2.transform.SetParent(rectTransform, worldPositionStays: false);
			BoxCollider boxCollider = gameObject2.AddComponent<BoxCollider>();
			boxCollider.isTrigger = true;
			boxCollider.center = new Vector3(0f, 0f, 14f);
			boxCollider.size = new Vector3(8000f, 8000f, 4f);
			popTagBox = TagBox(rectTransform, "UPDATE", new Vector2(-410f, 340f), 18f);
			popTag = popTagBox.GetComponentInChildren<TMP_Text>();
			popDate = Txt(rectTransform, "Date", "", 20f, Grey, new Vector2(-120f, 340f), new Vector2(360f, 30f), TextAlignmentOptions.Left);
			popDate.characterSpacing = 3f;
			Txt(rectTransform, "Hint", "B  CLOSE", 15f, Dim, new Vector2(250f, 340f), new Vector2(160f, 30f), TextAlignmentOptions.Right).characterSpacing = 4f;
			RectTransform component = new GameObject("Close", typeof(RectTransform), typeof(Image)).GetComponent<RectTransform>();
			component.SetParent(rectTransform, worldPositionStays: false);
			component.anchoredPosition = new Vector2(395f, 340f);
			component.sizeDelta = new Vector2(54f, 54f);
			component.gameObject.layer = base.gameObject.layer;
			Image component2 = component.GetComponent<Image>();
			component2.sprite = RoundFill;
			component2.type = Image.Type.Sliced;
			component2.color = new Color(1f, 1f, 1f, 0f);
			Image border = Img(component, "Border", RoundBorder, new Color(1f, 1f, 1f, 0.6f), Vector2.zero, Vector2.zero, stretch: true, Image.Type.Sliced);
			TMP_Text label = Txt(component, "X", "X", 26f, Color.white, Vector2.zero, new Vector2(54f, 54f), TextAlignmentOptions.Center);
			component.gameObject.AddComponent<BoxCollider>().size = new Vector3(54f, 54f, 20f);
			GrahamVRPokeButton grahamVRPokeButton = component.gameObject.AddComponent<GrahamVRPokeButton>();
			grahamVRPokeButton.Border = border;
			grahamVRPokeButton.Fill = component2;
			grahamVRPokeButton.Label = label;
			grahamVRPokeButton.Idle = new Color(1f, 1f, 1f, 0.6f);
			grahamVRPokeButton.Hover = Color.white;
			grahamVRPokeButton.LabelIdle = Color.white;
			grahamVRPokeButton.LabelHover = Color.white;
			grahamVRPokeButton.FillIdle = new Color(1f, 1f, 1f, 0f);
			grahamVRPokeButton.FillHover = new Color(1f, 1f, 1f, 0.08f);
			grahamVRPokeButton.FillPress = new Color(1f, 1f, 1f, 0.3f);
			if (Launcher != null)
			{
				grahamVRPokeButton.Audio = Launcher.GetComponent<AudioSource>();
			}
			grahamVRPokeButton.OnPressed.AddListener(Close);
			Dashes(rectTransform, new Vector2(0f, 302f), 820f);
			popTitle = Txt(rectTransform, "Title", "", 42f, Color.white, new Vector2(0f, 258f), new Vector2(820f, 56f), TextAlignmentOptions.Left);
			popTitle.characterSpacing = 5f;
			popTitle.fontStyle = FontStyles.Bold;
			Image image2 = Img(rectTransform, "Picture Frame", RoundFill, new Color(1f, 1f, 1f, 0.05f), new Vector2(0f, 100f), new Vector2(820f, 240f), stretch: false, Image.Type.Sliced);
			popPicture = Img(image2.rectTransform, "Picture", null, Color.white, Vector2.zero, new Vector2(820f, 240f), stretch: false, Image.Type.Simple);
			popPicture.preserveAspect = true;
			popBody = Txt(rectTransform, "Body", "", 21f, Color.white, new Vector2(0f, -205f), new Vector2(820f, 320f), TextAlignmentOptions.TopLeft);
			popBody.textWrappingMode = TextWrappingModes.Normal;
			popBody.lineSpacing = 8f;
		}

		public void Open(int i)
		{
			if (i >= 0 && i < Posts.Count && !(popup == null))
			{
				Post post = Posts[i];
				popTag.text = post.Tag.ToUpperInvariant();
				popTagBox.sizeDelta = new Vector2(TagWidth(post.Tag, 18f), popTagBox.sizeDelta.y);
				popTagBox.anchoredPosition = new Vector2(popTagBox.sizeDelta.x * 0.5f + -410f, 340f);
				popDate.rectTransform.anchoredPosition = new Vector2(popTagBox.sizeDelta.x + -410f + 14f + 180f, 340f);
				popDate.text = post.Date;
				popTitle.text = post.Title;
				popBody.text = post.Body;
				popPicture.sprite = ((post.Picture != null) ? post.Picture : Fallback);
				popPicture.enabled = popPicture.sprite != null;
				popup.gameObject.SetActive(value: true);
				popup.alpha = 1f;
			}
		}

		public void Close()
		{
			if (popup != null)
			{
				popup.gameObject.SetActive(value: false);
			}
		}

		private void Update()
		{
			bool value = false;
			if (IsOpen)
			{
				UnityEngine.XR.InputDevice deviceAtXRNode = UnityEngine.XR.InputDevices.GetDeviceAtXRNode(UnityEngine.XR.XRNode.RightHand);
				if (deviceAtXRNode.isValid)
				{
					deviceAtXRNode.TryGetFeatureValue(UnityEngine.XR.CommonUsages.secondaryButton, out value);
				}
				if (Input.GetKeyDown(KeyCode.Escape))
				{
					value = true;
				}
				if (value && !bWas)
				{
					Close();
				}
			}
			bWas = value;
		}

		private RectTransform Canvas(string name, Transform parent, Vector2 size)
		{
			GameObject gameObject = new GameObject(name, typeof(RectTransform));
			gameObject.layer = base.gameObject.layer;
			RectTransform obj = (RectTransform)gameObject.transform;
			obj.SetParent(parent, worldPositionStays: false);
			obj.sizeDelta = size;
			obj.localScale = Vector3.one * 0.0014f / Mathf.Max(parent.lossyScale.x, 0.0001f);
			gameObject.AddComponent<UnityEngine.Canvas>().renderMode = RenderMode.WorldSpace;
			gameObject.AddComponent<CanvasScaler>().dynamicPixelsPerUnit = 4f;
			return obj;
		}

		private RectTransform TagBox(RectTransform parent, string tag, Vector2 left, float size)
		{
			float num = TagWidth(tag, size);
			RectTransform rectTransform = Img(parent, "Tag", RoundBorder, new Color(1f, 1f, 1f, 0.8f), new Vector2(left.x + num * 0.5f, left.y), new Vector2(num, size + 14f), stretch: false, Image.Type.Sliced).rectTransform;
			Txt(rectTransform, "Text", (tag ?? "").ToUpperInvariant(), size, Color.white, Vector2.zero, new Vector2(num, size + 14f), TextAlignmentOptions.Center).characterSpacing = 3f;
			return rectTransform;
		}

		private static float TagWidth(string tag, float size)
		{
			return (float)(tag ?? "").Length * size * 0.66f + 20f;
		}

		private void Dashes(RectTransform parent, Vector2 centre, float width)
		{
			int num = Mathf.RoundToInt(width / 22f);
			for (int i = 0; i < num; i++)
			{
				Img(parent, "Dash", White, Line, new Vector2(centre.x + width * -0.5f + 11f + (float)(i * 22), centre.y), new Vector2(13f, 2f), stretch: false, Image.Type.Simple);
			}
		}

		private Image Img(RectTransform parent, string name, Sprite s, Color c, Vector2 pos, Vector2 size, bool stretch, Image.Type type)
		{
			GameObject gameObject = new GameObject(name, typeof(RectTransform), typeof(Image));
			gameObject.layer = base.gameObject.layer;
			RectTransform rectTransform = (RectTransform)gameObject.transform;
			rectTransform.SetParent(parent, worldPositionStays: false);
			if (stretch)
			{
				rectTransform.anchorMin = Vector2.zero;
				rectTransform.anchorMax = Vector2.one;
				rectTransform.offsetMax = Vector2.zero;
				rectTransform.offsetMin = Vector2.zero;
			}
			else
			{
				rectTransform.anchoredPosition = pos;
				rectTransform.sizeDelta = size;
			}
			Image component = gameObject.GetComponent<Image>();
			component.sprite = s;
			component.type = ((s != null) ? type : Image.Type.Simple);
			component.color = c;
			component.raycastTarget = false;
			return component;
		}

		private TMP_Text Txt(RectTransform parent, string name, string text, float size, Color c, Vector2 pos, Vector2 box, TextAlignmentOptions align)
		{
			GameObject gameObject = new GameObject(name, typeof(RectTransform));
			gameObject.layer = base.gameObject.layer;
			RectTransform obj = (RectTransform)gameObject.transform;
			obj.SetParent(parent, worldPositionStays: false);
			obj.anchoredPosition = pos;
			obj.sizeDelta = box;
			TextMeshProUGUI textMeshProUGUI = gameObject.AddComponent<TextMeshProUGUI>();
			if ((bool)Font)
			{
				textMeshProUGUI.font = Font;
			}
			textMeshProUGUI.text = text;
			textMeshProUGUI.fontSize = size;
			textMeshProUGUI.color = c;
			textMeshProUGUI.alignment = align;
			textMeshProUGUI.raycastTarget = false;
			textMeshProUGUI.textWrappingMode = TextWrappingModes.NoWrap;
			textMeshProUGUI.overflowMode = TextOverflowModes.Overflow;
			return textMeshProUGUI;
		}
	}
}
