using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.Networking;

namespace GrahamVR.Networking
{
	public class GrahamVRPlayerName : MonoBehaviour
	{
		public float Offset = 0.3f;

		public Transform Head;

		[Header("Parts")]
		public TMP_Text NameText;

		public Renderer Panel;

		public Renderer Avatar;

		public TMP_Text Initial;

		[Header("Layout (metres)")]
		public float AvatarSize = 0.15f;

		public float Gap = 0.035f;

		public Vector2 Padding = new Vector2(0.03f, 0.03f);

		public float MaxNameWidth = 0.75f;

		public float CenterY = 0.08f;

		public Color NoPictureTile = new Color(0.2f, 0.23f, 0.28f, 1f);

		[Header("Distance")]
		public float GrowFrom = 4f;

		public float MaxGrow = 2.2f;

		public float CullDistance = 30f;

		[Header("Staff tag (OWNER / ADMIN / MODERATOR pill above the card)")]
		public float StaffTextScale = 0.55f;

		public Vector2 StaffPadding = new Vector2(0.035f, 0.018f);

		public float StaffGap = 0.02f;

		[Header("Local player")]
		public bool HideOwnTag = true;

		private static readonly Dictionary<string, Texture2D> pictures = new Dictionary<string, Texture2D>();

		private static readonly int RectId = Shader.PropertyToID("_Rect");

		private static readonly int MainTexId = Shader.PropertyToID("_MainTex");

		private static readonly int FillTopId = Shader.PropertyToID("_FillTop");

		private static readonly int FillBottomId = Shader.PropertyToID("_FillBottom");

		private static readonly int BorderId = Shader.PropertyToID("_Border");

		private static readonly int RadiusId = Shader.PropertyToID("_Radius");

		private static readonly Color[] OwnerColours = new Color[4]
		{
			new Color(1f, 0.8f, 0.12f, 1f),
			new Color(1f, 0.42f, 0.1f, 1f),
			new Color(1f, 0.22f, 0.62f, 1f),
			new Color(0.62f, 0.36f, 1f, 1f)
		};

		private string staffRole;

		private Renderer staffPanel;

		private TMP_Text staffText;

		private MaterialPropertyBlock staffBlock;

		private Vector2 staffSize;

		private PhotonView view;

		private Renderer[] renderers;

		private string lastName;

		private int hiddenState = -1;

		private MaterialPropertyBlock block;

		private Vector3 baseScale = Vector3.one;

		private bool gotBase;

		private float currentGrow = -1f;

		private string wantedUrl;

		private Texture2D picture;

		private Coroutine loading;

		private void Awake()
		{
			view = GetComponentInParent<PhotonView>();
			renderers = GetComponentsInChildren<Renderer>(true);
			if (!gotBase)
			{
				baseScale = transform.localScale;
				gotBase = true;
			}
		}

		private void OnEnable()
		{
			lastName = null;
			hiddenState = -1;
			currentGrow = -1f;
			if (!string.IsNullOrEmpty(wantedUrl) && picture == null && !IsHidden())
			{
				loading = StartCoroutine(LoadPicture(wantedUrl));
			}
		}

		private void OnDisable()
		{
			loading = null;
		}

		private bool IsHidden()
		{
			if (!HideOwnTag)
			{
				return false;
			}
			if (view == null)
			{
				return false;
			}
			return view.IsMine;
		}

		private void LateUpdate()
		{
			if (IsHidden())
			{
				if (hiddenState != 1)
				{
					SetVisible(false);
				}
				return;
			}
			if (Head == null)
			{
				if (hiddenState != 0)
				{
					SetVisible(true);
				}
				return;
			}
			transform.position = Head.position + Vector3.up * Offset;
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			Transform cam;
			if (manager != null && manager.Head != null)
			{
				cam = manager.Head;
			}
			else
			{
				cam = null;
				if (Camera.main != null)
				{
					cam = Camera.main.transform;
				}
			}
			if (cam == null)
			{
				return;
			}
			Vector3 d = transform.position - cam.position;
			float sq = d.sqrMagnitude;
			if (hiddenState == 2)
			{
				if (CullDistance > 0f && sq > CullDistance * 0.9f * (CullDistance * 0.9f))
				{
					return;
				}
			}
			else if (CullDistance > 0f && sq > CullDistance * CullDistance)
			{
				SetVisible(false);
				hiddenState = 2;
				return;
			}
			if (hiddenState != 0)
			{
				SetVisible(true);
			}
			if (NameText != null && NameText.text != lastName)
			{
				Fit();
			}
			if (d.x * d.x + d.z * d.z > 1E-06f)
			{
				transform.rotation = Quaternion.Slerp(transform.rotation, Quaternion.LookRotation(new Vector3(d.x, 0f, d.z)), Time.deltaTime * 10f);
			}
			float grow = Mathf.Round(Mathf.Clamp(Mathf.Sqrt(sq) / Mathf.Max(GrowFrom, 0.01f), 1f, MaxGrow) * 10f) / 10f;
			if (grow != currentGrow)
			{
				currentGrow = grow;
				transform.localScale = baseScale * grow;
			}
			if (staffRole != null && staffPanel != null)
			{
				ColourStaffTag();
			}
		}

		public void SetStaffTag(string role)
		{
			if (role != "owner" && role != "admin" && role != "moderator")
			{
				role = null;
			}
			if (role == staffRole)
			{
				return;
			}
			staffRole = role;
			if (role != null && staffPanel == null)
			{
				BuildStaffTag();
			}
			if (staffPanel == null || staffText == null)
			{
				staffRole = null;
				return;
			}
			staffPanel.gameObject.SetActive(role != null);
			staffText.gameObject.SetActive(role != null);
			if (role != null)
			{
				staffText.text = role.ToUpperInvariant();
				staffText.color = ((role == "owner") ? new Color(0.07f, 0.04f, 0.02f, 1f) : new Color(1f, 1f, 1f, 1f));
				Fit();
				ColourStaffTag();
			}
		}

		private void BuildStaffTag()
		{
			if (Panel == null || NameText == null)
			{
				return;
			}
			staffPanel = UnityEngine.Object.Instantiate(Panel, Panel.transform.parent);
			staffPanel.name = "StaffTagPanel";
			staffText = UnityEngine.Object.Instantiate(NameText, NameText.transform.parent);
			staffText.name = "StaffTagText";
			staffText.enableAutoSizing = false;
			staffText.fontSize = StaffTextScale * NameText.fontSize;
			staffText.fontStyle = FontStyles.Bold;
			staffText.characterSpacing = 10f;
			staffText.enableWordWrapping = false;
			staffText.alignment = TextAlignmentOptions.Center;
			staffText.rectTransform.pivot = new Vector2(0.5f, 0.5f);
			staffBlock = new MaterialPropertyBlock();
			renderers = GetComponentsInChildren<Renderer>(true);
			staffPanel.enabled = hiddenState == 0;
			Renderer[] componentsInChildren = staffText.GetComponentsInChildren<Renderer>(true);
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				componentsInChildren[i].enabled = hiddenState == 0;
			}
		}

		private void FitStaffTag(float cardHeight)
		{
			if (staffRole == null || staffPanel == null || staffText == null)
			{
				return;
			}
			staffText.ForceMeshUpdate();
			Vector2 size = staffText.GetRenderedValues(false);
			if (float.IsNaN(size.x) || size.x <= 0f || float.IsNaN(size.y) || size.y <= 0f)
			{
				size = new Vector2(0.2f, 0.05f);
			}
			staffSize = size + (StaffPadding + StaffPadding);
			float y = staffSize.y * 0.5f + (cardHeight * 0.5f + CenterY + StaffGap);
			staffPanel.transform.localPosition = new Vector3(0f, y, 0.004f);
			staffPanel.transform.localScale = new Vector3(staffSize.x, staffSize.y, 1f);
			staffText.transform.localPosition = new Vector3(0f, y, 0f);
		}

		private void ColourStaffTag()
		{
			float time = Time.time;
			Color top;
			Color bottom;
			Color border;
			if (staffRole == "owner")
			{
				top = Cycle(OwnerColours, time * 0.22f);
				bottom = Cycle(OwnerColours, time * 0.22f + 0.3f);
				border = new Color(1f, 1f, 1f, Mathf.Sin(time * 3f) * 0.4f + 0.6f);
			}
			else if (staffRole == "admin")
			{
				float t = Mathf.Clamp01(Mathf.Sin(time * 2.2f) * 0.5f + 0.5f);
				top = Color.Lerp(new Color(0.95f, 0.16f, 0.2f, 1f), new Color(1f, 0.38f, 0.3f, 1f), t);
				bottom = Color.Lerp(new Color(0.55f, 0.02f, 0.1f, 1f), new Color(0.78f, 0.06f, 0.14f, 1f), t);
				border = new Color(1f, 0.75f, 0.7f, 0.55f);
			}
			else
			{
				top = new Color(0.16f, 0.62f, 1f, 1f);
				bottom = new Color(0.08f, 0.3f, 0.86f, 1f);
				border = new Color(0.75f, 0.92f, 1f, 0.45f);
			}
			staffPanel.GetPropertyBlock(staffBlock);
			staffBlock.SetTexture(MainTexId, Texture2D.whiteTexture);
			staffBlock.SetColor(FillTopId, top);
			staffBlock.SetColor(FillBottomId, bottom);
			staffBlock.SetColor(BorderId, border);
			staffBlock.SetFloat(RadiusId, staffSize.y * 0.5f);
			staffBlock.SetVector(RectId, new Vector4(staffSize.x, staffSize.y, 0f, 0f));
			staffPanel.SetPropertyBlock(staffBlock);
		}

		private static Color Cycle(Color[] colours, float t)
		{
			int n = colours.Length;
			float f = Mathf.Repeat(t, 1f) * (float)n;
			int i = Mathf.Min((int)f, n - 1);
			return Color.Lerp(colours[i], colours[(i + 1) % n], f - (float)i);
		}

		private void SetVisible(bool visible)
		{
			hiddenState = ((!visible) ? 1 : 0);
			if (renderers == null)
			{
				Awake();
			}
			Renderer[] array = renderers;
			for (int i = 0; i < array.Length; i++)
			{
				if (array[i] != null)
				{
					array[i].enabled = visible;
				}
			}
			if (visible)
			{
				Fit();
			}
		}

		public void SetAvatar(string url, string playerName)
		{
			if (Initial != null)
			{
				string text = (playerName ?? "").Trim();
				Initial.text = ((text.Length > 0) ? text.Substring(0, 1).ToUpperInvariant() : "?");
			}
			if (string.IsNullOrEmpty(url))
			{
				url = null;
			}
			if (url == wantedUrl)
			{
				return;
			}
			wantedUrl = url;
			picture = null;
			if (loading != null)
			{
				StopCoroutine(loading);
				loading = null;
			}
			if (url == null)
			{
				ApplyPicture();
				return;
			}
			if (pictures.TryGetValue(url, out var value) && value != null)
			{
				picture = value;
			}
			else
			{
				if (!isActiveAndEnabled || IsHidden())
				{
					ApplyPicture();
					return;
				}
				loading = StartCoroutine(LoadPicture(url));
			}
			ApplyPicture();
		}

		private IEnumerator LoadPicture(string url)
		{
			using (UnityWebRequest req = UnityWebRequestTexture.GetTexture(url))
			{
				req.timeout = 15;
				yield return req.SendWebRequest();
				if (req.result != UnityWebRequest.Result.Success)
				{
					UnityEngine.Debug.LogWarning("[Graham Networking] Couldn't load a profile picture: " + req.error);
					loading = null;
					yield break;
				}
				Texture2D content = DownloadHandlerTexture.GetContent(req);
				Texture2D texture = new Texture2D(content.width, content.height, TextureFormat.RGBA32, true, false);
				texture.SetPixels32(content.GetPixels32());
				texture.wrapMode = TextureWrapMode.Clamp;
				texture.filterMode = FilterMode.Trilinear;
				texture.anisoLevel = 2;
				texture.Apply(true, true);
				UnityEngine.Object.Destroy(content);
				pictures[url] = texture;
				if (wantedUrl == url)
				{
					picture = texture;
					ApplyPicture();
				}
			}
			loading = null;
		}

		private void ApplyPicture()
		{
			if (Initial != null)
			{
				Initial.gameObject.SetActive(picture == null);
			}
			if (Avatar == null)
			{
				return;
			}
			if (block == null)
			{
				block = new MaterialPropertyBlock();
			}
			Avatar.GetPropertyBlock(block);
			block.SetTexture(MainTexId, (picture != null) ? picture : Texture2D.whiteTexture);
			Color color = ((picture != null) ? new Color(1f, 1f, 1f, 1f) : NoPictureTile);
			block.SetColor(FillTopId, color);
			block.SetColor(BorderId, (picture != null) ? new Color(1f, 1f, 1f, 1f) : (color * 0.8f));
			block.SetVector(RectId, new Vector4(AvatarSize, AvatarSize, 0f, 0f));
			Avatar.SetPropertyBlock(block);
		}

		public void Fit()
		{
			if (NameText == null)
			{
				return;
			}
			lastName = NameText.text;
			RectTransform rectTransform = NameText.rectTransform;
			rectTransform.pivot = new Vector2(0f, 0.5f);
			rectTransform.sizeDelta = new Vector2(MaxNameWidth, rectTransform.sizeDelta.y);
			NameText.alignment = TextAlignmentOptions.Left;
			NameText.ForceMeshUpdate();
			float nameWidth = NameText.GetRenderedValues(false).x;
			if (string.IsNullOrEmpty(NameText.text) || float.IsNaN(nameWidth) || nameWidth < 0f)
			{
				nameWidth = 0.1f;
			}
			nameWidth = Mathf.Min(nameWidth, MaxNameWidth);
			if (block == null)
			{
				block = new MaterialPropertyBlock();
			}
			float width = Padding.x + (nameWidth + (AvatarSize + Padding.x + Gap));
			float height = AvatarSize + (Padding.y + Padding.y);
			if (Panel != null)
			{
				Panel.transform.localPosition = new Vector3(0f, CenterY, 0.004f);
				Panel.transform.localScale = new Vector3(width, height, 1f);
				Panel.GetPropertyBlock(block);
				block.SetVector(RectId, new Vector4(width, height, 0f, 0f));
				Panel.SetPropertyBlock(block);
			}
			float left = width * -0.5f;
			float avatarX = left + Padding.x + AvatarSize * 0.5f;
			if (Avatar != null)
			{
				Avatar.transform.localPosition = new Vector3(avatarX, CenterY, 0.002f);
				Avatar.transform.localScale = new Vector3(AvatarSize, AvatarSize, 1f);
			}
			if (Initial != null)
			{
				Initial.transform.localPosition = new Vector3(avatarX, CenterY, 0.001f);
			}
			NameText.transform.localPosition = new Vector3(left + Padding.x + AvatarSize + Gap, CenterY, 0f);
			FitStaffTag(height);
			ApplyPicture();
		}
	}
}
