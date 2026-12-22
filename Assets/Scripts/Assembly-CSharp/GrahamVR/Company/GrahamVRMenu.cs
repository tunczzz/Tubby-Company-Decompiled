using System;
using System.Collections.Generic;
using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	[DisallowMultipleComponent]
	[AddComponentMenu("Graham Company/Graham Menu")]
	public class GrahamVRMenu : MonoBehaviourPunCallbacks, IOnEventCallback
	{
		public enum ToggleInput
		{
			LeftMenuButton = 0,
			Y = 1,
			X = 2,
			B = 3,
			A = 4
		}

		public enum TextGlow
		{
			None = 0,
			Soft = 1,
			Strong = 2
		}

		[Serializable]
		public class TeamMember
		{
			public string name;

			public string pronouns;

			public string role;

			[TextArea]
			public string bio;

			public Sprite picture;

			public Sprite banner;

			public float pictureScale = 1f;
		}

		public const string MetaIdKey = "MetaID";

		public const string PlayFabIdKey = "PlayFabID";

		public const string MetaPfpKey = "MetaPfp";

		private const string HideIdsPref = "GrahamMenu.HideIds";

		private const string ColourPref = "Colour";

		public const byte KickEventCode = 151;

		[Header("Open / Close")]
		public ToggleInput toggleButton;

		public KeyCode editorToggleKey = KeyCode.M;

		public bool startOpen;

		[Header("Placement")]
		public Transform head;

		public Transform followRoot;

		public float distance = 0.55f;

		public bool followWhileOpen = true;

		public float followAngle = 50f;

		public float followSpeed = 6f;

		public float heightOffset = -0.15f;

		public float tiltDegrees = 15f;

		public float unitSize = 0.001f;

		[Header("Look")]
		public TMP_FontAsset font;

		public Material glowMaterial;

		public Material softGlowMaterial;

		public Sprite outlineSprite;

		public Sprite glowSprite;

		public Sprite radialSprite;

		public Sprite discSprite;

		public Sprite ringSprite;

		public Sprite fadeSprite;

		[Header("Text (used when the UI is built)")]
		public string logoText = "=(G)=";

		public string menuTitle = "Tubby VR";

		public Sprite titleLogo;

		public string taglineText = "Building the future of VR gaming";

		public string footerText = "(c) 2026 Graham VR. All rights reserved.";

		[Header("Updates (PlayFab)")]
		public string motdKey = "MOTD";

		[Header("Team (used when the UI is built)")]
		public List<TeamMember> team = DefaultTeam();

		[Header("Character colours (Account tab)")]
		public List<Color> characterColors = new List<Color>
		{
			Color.white,
			new Color(0.92f, 0.2f, 0.2f),
			new Color(1f, 0.55f, 0.12f),
			new Color(0.98f, 0.86f, 0.2f),
			new Color(0.32f, 0.8f, 0.25f),
			new Color(0.16f, 0.84f, 0.92f),
			new Color(0.22f, 0.42f, 0.95f),
			new Color(0.58f, 0.28f, 0.9f),
			new Color(1f, 0.45f, 0.75f)
		};

		[Header("GrahamVR Remote (moderators)")]
		public List<string> moderatorIds = new List<string>();

		public string moderatorsKey = "Moderators";

		[Header("Buttons")]
		public string handTag = "HandTag";

		public string buttonLayer = "Ignore Raycast";

		public AudioClip pressSound;

		public AudioClip openSound;

		[Range(0f, 1f)]
		public float hapticStrength = 0.3f;

		[SerializeField]
		[HideInInspector]
		private RectTransform panel;

		[SerializeField]
		[HideInInspector]
		private GrahamVRMenuButton[] tabs;

		[SerializeField]
		[HideInInspector]
		private GrahamVRMenuPage[] pages;

		[SerializeField]
		[HideInInspector]
		private int remotePageIndex = -1;

		private const float Width = 720f;

		private const float Height = 480f;

		private const float TopBarY = 210f;

		private const float TopBarBottom = 180f;

		private const float FooterTop = -206f;

		private const float TabGap = 4f;

		private const float PressFront = 14f;

		private const float PressBack = 6f;

		private const float ButtonGlowReach = 10f;

		private const float BorderThickness = 1.5f;

		private CanvasGroup panelGroup;

		private CanvasGroup[] pageGroups;

		private AudioSource audioSource;

		private int currentPage;

		private int buttonLayerIndex;

		private float openAnimT = 1f;

		private float pageAnimT = 1f;

		private float pressLockUntil;

		private bool catchingUp;

		private float roomMessageTime = -100f;

		private bool toggleWasDown;

		private const string DistancePref = "GrahamMenu.Distance";

		private const float MinDistance = 0.3f;

		private const float MaxDistance = 0.65f;

		private float nextTick;

		private string publishedMetaId;

		private string publishedPlayFabId;

		private string publishedPictureUrl;

		private bool remoteTabShown = true;

		private readonly HashSet<string> titleModerators = new HashSet<string>(StringComparer.OrdinalIgnoreCase);

		private bool titleDataInFlight;

		private float nextTitleDataFetch;

		private float lastTitleDataFetch = -1000f;

		public const float FooterRoom = 64f;

		public static GrahamVRMenu Instance { get; private set; }

		public bool IsOpen { get; private set; }

		public bool IsBuilt => panel != null;

		public Transform PanelTransform => panel;

		public float PanelHalfWidth => unitSize * 360f;

		public GrahamVRMenuAvatars Avatars { get; private set; }

		public bool HideIds
		{
			get
			{
				return PlayerPrefs.GetInt(HideIdsPref, 0) == 1;
			}
			set
			{
				PlayerPrefs.SetInt(HideIdsPref, value ? 1 : 0);
				PlayerPrefs.Save();
			}
		}

		public bool HasCharacterColour => !string.IsNullOrEmpty(PlayerPrefs.GetString(ColourPref));

		public Color CharacterColour
		{
			get
			{
				string json = PlayerPrefs.GetString(ColourPref);
				if (string.IsNullOrEmpty(json))
				{
					return Color.white;
				}
				return JsonUtility.FromJson<Color>(json);
			}
		}

		public Sprite OutlineSprite => (outlineSprite != null) ? outlineSprite : GrahamVRMenuTheme.Outline;

		public Sprite GlowSprite => (glowSprite != null) ? glowSprite : GrahamVRMenuTheme.SoftGlow;

		public Sprite RadialSprite => (radialSprite != null) ? radialSprite : GrahamVRMenuTheme.Radial;

		public Sprite DiscSprite => (discSprite != null) ? discSprite : GrahamVRMenuTheme.Disc;

		public Sprite RingSprite => (ringSprite != null) ? ringSprite : GrahamVRMenuTheme.Ring;

		public Sprite FadeSprite => (fadeSprite != null) ? fadeSprite : GrahamVRMenuTheme.Fade;

		public string RoomMessage { get; private set; }

		public bool RoomMessageIsError { get; private set; }

		public bool HasFreshRoomMessage => !string.IsNullOrEmpty(RoomMessage) && Time.unscaledTime - roomMessageTime < 6f;

		public string Motd { get; private set; } = "";

		public bool UpdatesLoaded { get; private set; }

		public bool UpdatesFailed { get; private set; }

		public bool IsPlayFabLoggedIn => PlayFab.PlayFabClientAPI.IsClientLoggedIn();

		private Transform Head
		{
			get
			{
				if (head != null)
				{
					return head;
				}
				if (!(Camera.main != null))
				{
					return null;
				}
				return Camera.main.transform;
			}
		}

		public string LocalPlayFabId => GrahamVR.Networking.GrahamVRPlayFab.PlayFabId;

		public string LocalMetaId
		{
			get
			{
				if (!(GrahamVR.Networking.GrahamVRMetaAuth.Instance != null))
				{
					return null;
				}
				return GrahamVR.Networking.GrahamVRMetaAuth.Instance.MetaUserId;
			}
		}

		public string LocalMetaName
		{
			get
			{
				if (!(GrahamVR.Networking.GrahamVRMetaAuth.Instance != null))
				{
					return null;
				}
				return GrahamVR.Networking.GrahamVRMetaAuth.Instance.MetaDisplayName;
			}
		}

		public string LocalPictureUrl
		{
			get
			{
				if (!(GrahamVR.Networking.GrahamVRMetaAuth.Instance != null))
				{
					return null;
				}
				return GrahamVR.Networking.GrahamVRMetaAuth.Instance.MetaImageUrl;
			}
		}

		private string LocalSmallPictureUrl
		{
			get
			{
				GrahamVR.Networking.GrahamVRMetaAuth auth = GrahamVR.Networking.GrahamVRMetaAuth.Instance;
				if (auth == null)
				{
					return null;
				}
				if (!string.IsNullOrEmpty(auth.MetaSmallImageUrl))
				{
					return auth.MetaSmallImageUrl;
				}
				return auth.MetaImageUrl;
			}
		}

		public bool IsLocalModerator => GrahamVR.Networking.GrahamVRModPass.LocalIsModerator;

		public static List<TeamMember> DefaultTeam()
		{
			return new List<TeamMember>
			{
				new TeamMember
				{
					name = "Graham",
					pronouns = "he/him",
					role = "Owner & Developer",
					bio = "Made Graham Company."
				},
				new TeamMember
				{
					name = "Dia",
					pronouns = "she/her",
					role = "Artist",
					bio = "Draws the art.",
					pictureScale = 1.2f
				},
				new TeamMember
				{
					name = "JJ",
					pronouns = "he/him",
					role = "Modeler",
					bio = "Makes the models."
				}
			};
		}

		public Vector3 PanelEdge(bool right)
		{
			return panel.TransformPoint(new Vector3(right ? 360f : -360f, 0f, 0f));
		}

		public void SetCharacterColour(Color colour)
		{
			colour.a = 1f;
			if (GrahamVR.Networking.GrahamVRNetworkManager.Instance != null)
			{
				GrahamVR.Networking.GrahamVRNetworkManager.SetColour(colour);
				return;
			}
			PlayerPrefs.SetString(ColourPref, JsonUtility.ToJson(colour));
			PlayerPrefs.Save();
		}

		public Color RandomCharacterColour()
		{
			float H = 0f;
			if (HasCharacterColour)
			{
				Color.RGBToHSV(CharacterColour, out H, out float _, out float _);
			}
			float hue = Mathf.Repeat(H + UnityEngine.Random.Range(0.12f, 0.88f), 1f);
			return Color.HSVToRGB(hue, UnityEngine.Random.Range(0.55f, 1f), UnityEngine.Random.Range(0.75f, 1f));
		}

		public string DisplayId(string id, bool isYours)
		{
			if (isYours && HideIds)
			{
				return "Hidden";
			}
			if (string.IsNullOrEmpty(id))
			{
				return "-";
			}
			return id;
		}

		private void Awake()
		{
			if (Instance != null && Instance != this)
			{
				UnityEngine.Debug.LogWarning("[GrahamMenu] More than one GrahamMenu in the scene.");
			}
			Instance = this;
			Avatars = new GrahamVRMenuAvatars(this);
			if (IsBuilt)
			{
				MakeFooterRoom();
			}
			else
			{
				BuildUI();
			}
			Bind();
			distance = Mathf.Clamp(PlayerPrefs.GetFloat(DistancePref, 0.55f), MinDistance, MaxDistance);
			SetOpen(startOpen, false);
		}

		public override void OnDisable()
		{
			base.OnDisable();
			if (panel != null)
			{
				panel.gameObject.SetActive(false);
			}
			IsOpen = false;
		}

		private void OnDestroy()
		{
			if (Application.isPlaying && panel != null)
			{
				UnityEngine.Object.Destroy(panel.gameObject);
			}
			Avatars?.Clear();
			if (Instance == this)
			{
				Instance = null;
			}
		}

		private void Update()
		{
			HandleToggleInput();
			if (Time.unscaledTime >= nextTick)
			{
				nextTick = Time.unscaledTime + 1f;
				PublishIdsIfChanged();
				FetchTitleDataIfDue();
				UpdateRemoteTab();
			}
			if (!IsOpen)
			{
				return;
			}
			if (followWhileOpen)
			{
				FollowPlayer();
			}
			if (openAnimT < 1f)
			{
				openAnimT = Mathf.Min(openAnimT + Time.unscaledDeltaTime / 0.18f, 1f);
				float e = EaseOut(openAnimT);
				panelGroup.alpha = e;
				panel.localScale = Vector3.one * (Mathf.Lerp(0.94f, 1f, e) * unitSize);
			}
			if (pageAnimT < 1f)
			{
				pageAnimT = Mathf.Min(pageAnimT + Time.unscaledDeltaTime / 0.35f, 1f);
				float e2 = EaseOut(pageAnimT);
				if (pageGroups != null && pageGroups[currentPage] != null)
				{
					pageGroups[currentPage].alpha = e2;
				}
				((RectTransform)pages[currentPage].transform).anchoredPosition = new Vector2(0f, (1f - e2) * -14f);
			}
		}

		private static float EaseOut(float t)
		{
			return 1f - (1f - t) * (1f - t) * (1f - t);
		}

		private void Bind()
		{
			LoadDefaults();
			panelGroup = panel.GetComponent<CanvasGroup>();
			GrahamVRMenuButton[] buttons = panel.GetComponentsInChildren<GrahamVRMenuButton>(true);
			for (int i = 0; i < buttons.Length; i++)
			{
				buttons[i].menu = this;
			}
			for (int j = 0; j < tabs.Length; j++)
			{
				int index = j;
				tabs[j].onPressed.AddListener(delegate
				{
					ShowPage(index, true);
				});
			}
			pageGroups = new CanvasGroup[pages.Length];
			for (int k = 0; k < pages.Length; k++)
			{
				pageGroups[k] = (pages[k] != null) ? (pages[k].GetComponent<CanvasGroup>() ?? pages[k].gameObject.AddComponent<CanvasGroup>()) : null;
			}
			for (int l = 0; l < pages.Length; l++)
			{
				if (!(pages[l] == null))
				{
					pages[l].Bind(this);
				}
			}
			audioSource = panel.GetComponent<AudioSource>();
			if (audioSource == null && (pressSound != null || openSound != null))
			{
				audioSource = panel.gameObject.AddComponent<AudioSource>();
				audioSource.playOnAwake = false;
				audioSource.spatialBlend = 1f;
			}
			UpdateRemoteTab();
			Transform bar = panel.Find("Distance Bar");
			if (bar != null)
			{
				UnityEngine.Object.Destroy(bar.gameObject);
			}
		}

		public void Toggle()
		{
			SetOpen(!IsOpen, true);
		}

		public void SetOpen(bool open, bool playSound)
		{
			IsOpen = open;
			if (open)
			{
				PlaceInFrontOfPlayer();
				panel.gameObject.SetActive(true);
				openAnimT = 0f;
				panelGroup.alpha = 0f;
				pressLockUntil = Time.unscaledTime + 0.4f;
				ShowPage(currentPage, true);
			}
			else
			{
				panel.gameObject.SetActive(false);
			}
			if (playSound && openSound != null && audioSource != null)
			{
				audioSource.PlayOneShot(openSound);
			}
		}

		private void HandleToggleInput()
		{
			bool down = ReadToggleButton();
			if (down && !toggleWasDown)
			{
				SetOpen(!IsOpen, true);
			}
			toggleWasDown = down;
			UnityEngine.InputSystem.Keyboard keyboard = UnityEngine.InputSystem.Keyboard.current;
			if (keyboard != null && editorToggleKey != KeyCode.None && Enum.TryParse<UnityEngine.InputSystem.Key>(editorToggleKey.ToString(), true, out var key) && key != UnityEngine.InputSystem.Key.None && keyboard[key].wasPressedThisFrame)
			{
				SetOpen(!IsOpen, true);
			}
		}

		private bool ReadToggleButton()
		{
			UnityEngine.XR.InputFeatureUsage<bool> usage;
			switch (toggleButton)
			{
			case ToggleInput.Y:
			case ToggleInput.B:
				usage = UnityEngine.XR.CommonUsages.secondaryButton;
				break;
			case ToggleInput.X:
			case ToggleInput.A:
				usage = UnityEngine.XR.CommonUsages.primaryButton;
				break;
			default:
				usage = UnityEngine.XR.CommonUsages.menuButton;
				break;
			}
			return GrahamVRPCInput.Button((toggleButton == ToggleInput.B || toggleButton == ToggleInput.A) ? UnityEngine.XR.XRNode.RightHand : UnityEngine.XR.XRNode.LeftHand, usage);
		}

		private void PlaceInFrontOfPlayer()
		{
			Transform h = Head;
			if (h == null)
			{
				UnityEngine.Debug.LogWarning("[GrahamMenu] No head/camera found to place the menu in front of.");
				return;
			}
			Transform parent = (followRoot != null) ? followRoot : FindFollowRoot(h);
			panel.SetParent(parent, false);
			InFrontOf(h, out var position, out var rotation);
			panel.SetPositionAndRotation(position, rotation);
			panel.localScale = Vector3.one * unitSize;
			catchingUp = false;
		}

		private void InFrontOf(Transform h, out Vector3 position, out Quaternion rotation)
		{
			Vector3 forward = Vector3.ProjectOnPlane(h.forward, Vector3.up);
			if (forward.sqrMagnitude < 0.001f)
			{
				forward = Vector3.ProjectOnPlane(h.up, Vector3.up);
			}
			forward = forward.normalized;
			float scale = (panel.parent != null) ? panel.parent.lossyScale.y : 1f;
			position = h.position + scale * (forward * distance + Vector3.up * heightOffset);
			rotation = Quaternion.LookRotation(forward, Vector3.up) * Quaternion.Euler(tiltDegrees, 0f, 0f);
		}

		private void FollowPlayer()
		{
			Transform h = Head;
			if (h == null)
			{
				return;
			}
			InFrontOf(h, out var position, out var rotation);
			if (!catchingUp)
			{
				float scale = (panel.parent != null) ? panel.parent.lossyScale.y : 1f;
				Vector3 offset = panel.position - h.position;
				Vector3 flat = Vector3.ProjectOnPlane(offset, Vector3.up);
				Vector3 targetFlat = Vector3.ProjectOnPlane(position - h.position, Vector3.up);
				bool needsCatchUp = Vector3.Angle(flat, targetFlat) > followAngle;
				if (Mathf.Abs(flat.magnitude / scale - distance) > 0.35f)
				{
					needsCatchUp = true;
				}
				if (Mathf.Abs(offset.y / scale - heightOffset) > 0.35f)
				{
					needsCatchUp = true;
				}
				catchingUp = needsCatchUp;
				if (!catchingUp)
				{
					return;
				}
			}
			float t = 1f - Mathf.Exp(-followSpeed * Time.unscaledDeltaTime);
			panel.SetPositionAndRotation(Vector3.Lerp(panel.position, position, t), Quaternion.Slerp(panel.rotation, rotation, t));
			LockPresses(0.2f);
			if ((panel.position - position).sqrMagnitude < 0.0004f && Quaternion.Angle(panel.rotation, rotation) < 2f)
			{
				catchingUp = false;
			}
		}

		private static Transform FindFollowRoot(Transform camera)
		{
			if (camera.parent == null)
			{
				return null;
			}
			if (!(camera.parent.parent != null))
			{
				return camera.parent;
			}
			return camera.parent.parent;
		}

		public void ShowPage(int index, bool animate)
		{
			currentPage = Mathf.Clamp(index, 0, pages.Length - 1);
			if (currentPage == remotePageIndex && !remoteTabShown)
			{
				currentPage = 0;
			}
			for (int i = 0; i < pages.Length; i++)
			{
				pages[i].gameObject.SetActive(i == currentPage);
				tabs[i].Selected = i == currentPage;
				((RectTransform)pages[i].transform).anchoredPosition = Vector2.zero;
				if (pageGroups != null && pageGroups[i] != null)
				{
					pageGroups[i].alpha = 1f;
				}
			}
			pageAnimT = (animate ? 0f : 1f);
			if (pageGroups != null && pageGroups[currentPage] != null)
			{
				pageGroups[currentPage].alpha = pageAnimT;
			}
			LockPresses(0.25f);
		}

		public bool RemoveTab(string tabName)
		{
			if (tabs == null || pages == null)
			{
				return false;
			}
			int num = Array.FindIndex(tabs, (GrahamVRMenuButton t) => t != null && t.name == tabName + " Tab");
			if (num < 0)
			{
				return false;
			}
			List<GrahamVRMenuButton> tabList = new List<GrahamVRMenuButton>(tabs);
			List<GrahamVRMenuPage> pageList = new List<GrahamVRMenuPage>(pages);
			GrahamVRMenuButton tab = tabList[num];
			GrahamVRMenuPage page = (num < pageList.Count) ? pageList[num] : null;
			tabList.RemoveAt(num);
			if (num < pageList.Count)
			{
				pageList.RemoveAt(num);
			}
			tabs = tabList.ToArray();
			pages = pageList.ToArray();
			if (remotePageIndex > num)
			{
				remotePageIndex--;
			}
			if ((bool)tab)
			{
				UnityEngine.Object.DestroyImmediate(tab.gameObject);
			}
			if ((bool)page)
			{
				UnityEngine.Object.DestroyImmediate(page.gameObject);
			}
			LayoutTabs();
			for (int i = 0; i < pages.Length; i++)
			{
				pages[i].gameObject.SetActive(i == 0);
				tabs[i].Selected = i == 0;
				tabs[i].SnapVisuals();
			}
			currentPage = 0;
			return true;
		}

		private void LayoutTabs()
		{
			float x = 340f;
			for (int i = tabs.Length - 1; i >= 0; i--)
			{
				if (tabs[i].gameObject.activeSelf)
				{
					RectTransform rt = (RectTransform)tabs[i].transform;
					float width = rt.sizeDelta.x;
					rt.anchoredPosition = new Vector2(x - width * 0.5f, rt.anchoredPosition.y);
					x -= width + TabGap;
				}
			}
		}

		private void UpdateRemoteTab()
		{
			if (remotePageIndex < 0 || remotePageIndex >= tabs.Length)
			{
				return;
			}
			bool show = IsLocalModerator;
			if (remoteTabShown != show)
			{
				remoteTabShown = show;
				tabs[remotePageIndex].gameObject.SetActive(show);
				LayoutTabs();
				if (!show && IsOpen && currentPage == remotePageIndex)
				{
					ShowPage(0, true);
				}
			}
		}

		public void LockPresses(float seconds)
		{
			pressLockUntil = Mathf.Max(pressLockUntil, Time.unscaledTime + seconds);
		}

		public bool TryBeginPress()
		{
			if (!IsOpen)
			{
				return false;
			}
			if (Time.unscaledTime < pressLockUntil)
			{
				return false;
			}
			pressLockUntil = Time.unscaledTime + 0.12f;
			return true;
		}

		public void PlayPressFeedback(bool leftHand)
		{
			if (hapticStrength > 0f)
			{
				UnityEngine.XR.InputDevices.GetDeviceAtXRNode(leftHand ? UnityEngine.XR.XRNode.LeftHand : UnityEngine.XR.XRNode.RightHand).SendHapticImpulse(0u, hapticStrength, 0.04f);
			}
		}

		public void JoinCode(string code)
		{
			if (GrahamVR.Networking.GrahamVRNetworkManager.Instance == null)
			{
				PostRoomMessage("No GrahamNetworkManager in this scene", true);
				return;
			}
			if (PhotonNetwork.InRoom && PhotonNetwork.CurrentRoom.Name == code)
			{
				PostRoomMessage("You're already in " + code);
				return;
			}
			PostRoomMessage("Joining " + code + "...");
			GrahamVR.Networking.GrahamVRNetworkManager.JoinRoomByCode(code);
		}

		public void LeaveToPublic()
		{
			if (GrahamVR.Networking.GrahamVRNetworkManager.Instance == null)
			{
				PostRoomMessage("No GrahamNetworkManager in this scene", true);
				return;
			}
			PostRoomMessage("Finding a public room...");
			GrahamVR.Networking.GrahamVRNetworkManager.JoinPublicRoom();
		}

		public void LeaveRoom()
		{
			if (PhotonNetwork.IsConnected)
			{
				PostRoomMessage("You left the room");
				GrahamVR.Networking.GrahamVRNetworkManager.GoOffline();
			}
			else
			{
				PostRoomMessage("You're not in a room");
			}
		}

		public void PostRoomMessage(string message, bool isError = false)
		{
			RoomMessage = message;
			RoomMessageIsError = isError;
			roomMessageTime = Time.unscaledTime;
		}

		public override void OnJoinedRoom()
		{
			publishedMetaId = null;
			publishedPlayFabId = null;
			publishedPictureUrl = null;
			nextTick = 0f;
			PostRoomMessage("Joined " + PhotonNetwork.CurrentRoom.Name);
		}

		public override void OnJoinRoomFailed(short returnCode, string message)
		{
			switch (returnCode)
			{
			case ErrorCode.GameClosed:
				RoomMessage = "That room is closed";
				break;
			case ErrorCode.GameFull:
				RoomMessage = "That room is full";
				break;
			default:
				RoomMessage = "Couldn't join: " + message;
				break;
			}
			RoomMessageIsError = true;
			roomMessageTime = Time.unscaledTime;
		}

		private void PublishIdsIfChanged()
		{
			if (PhotonNetwork.LocalPlayer == null)
			{
				return;
			}
			string localMetaId = LocalMetaId;
			string localPlayFabId = LocalPlayFabId;
			string localSmallPictureUrl = LocalSmallPictureUrl;
			if (localMetaId == publishedMetaId && localPlayFabId == publishedPlayFabId && localSmallPictureUrl == publishedPictureUrl)
			{
				return;
			}
			Hashtable props = new Hashtable();
			if (!string.IsNullOrEmpty(localMetaId))
			{
				props[MetaIdKey] = localMetaId;
			}
			if (!string.IsNullOrEmpty(localPlayFabId))
			{
				props[PlayFabIdKey] = localPlayFabId;
			}
			if (!string.IsNullOrEmpty(localSmallPictureUrl))
			{
				props[MetaPfpKey] = localSmallPictureUrl;
			}
			if (props.Count != 0)
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(props);
				publishedMetaId = localMetaId;
				publishedPlayFabId = localPlayFabId;
				publishedPictureUrl = localSmallPictureUrl;
			}
		}

		public static string GetPlayerProperty(Player player, string key)
		{
			if (player == null || player.CustomProperties == null)
			{
				return null;
			}
			if (!player.CustomProperties.TryGetValue(key, out var value))
			{
				return null;
			}
			return value?.ToString();
		}

		public void RequestUpdates()
		{
			if (Time.unscaledTime - lastTitleDataFetch > 60f)
			{
				nextTitleDataFetch = 0f;
			}
		}

		private void FetchTitleDataIfDue()
		{
			if (titleDataInFlight || Time.unscaledTime < nextTitleDataFetch || !IsPlayFabLoggedIn)
			{
				return;
			}
			List<string> keys = new List<string>();
			if (!string.IsNullOrEmpty(motdKey))
			{
				keys.Add(motdKey);
			}
			if (!string.IsNullOrEmpty(moderatorsKey))
			{
				keys.Add(moderatorsKey);
			}
			if (keys.Count == 0)
			{
				return;
			}
			titleDataInFlight = true;
			lastTitleDataFetch = Time.unscaledTime;
			nextTitleDataFetch = Time.unscaledTime + 300f;
			PlayFab.PlayFabClientAPI.GetTitleData(new PlayFab.ClientModels.GetTitleDataRequest
			{
				Keys = keys
			}, delegate(PlayFab.ClientModels.GetTitleDataResult result)
			{
				titleDataInFlight = false;
				UpdatesLoaded = true;
				UpdatesFailed = false;
				string motd = null;
				if (!string.IsNullOrEmpty(motdKey) && result.Data != null)
				{
					result.Data.TryGetValue(motdKey, out motd);
				}
				Motd = (string.IsNullOrEmpty(motd) ? "" : motd.Replace("\\n", "\n").Trim());
				titleModerators.Clear();
				if (!string.IsNullOrEmpty(moderatorsKey) && result.Data != null && result.Data.TryGetValue(moderatorsKey, out var mods) && !string.IsNullOrEmpty(mods))
				{
					string[] array = mods.Split(new char[8] { ',', ';', '\n', ' ', '\t', '"', '[', ']' });
					foreach (string text in array)
					{
						if (!string.IsNullOrWhiteSpace(text))
						{
							titleModerators.Add(text.Trim());
						}
					}
				}
				UpdateRemoteTab();
			}, delegate(PlayFab.PlayFabError error)
			{
				titleDataInFlight = false;
				UpdatesFailed = true;
				nextTitleDataFetch = Time.unscaledTime + 30f;
				UnityEngine.Debug.LogWarning("[GrahamMenu] Couldn't load title data: " + error.GenerateErrorReport());
			});
		}

		public bool IsModeratorId(string id)
		{
			if (string.IsNullOrWhiteSpace(id))
			{
				return false;
			}
			string trimmed = id.Trim();
			if (titleModerators.Contains(trimmed))
			{
				return true;
			}
			foreach (string moderatorId in moderatorIds)
			{
				if (!string.IsNullOrWhiteSpace(moderatorId) && string.Equals(moderatorId.Trim(), trimmed, StringComparison.OrdinalIgnoreCase))
				{
					return true;
				}
			}
			return false;
		}

		public bool IsModerator(Player player)
		{
			return GrahamVR.Networking.GrahamVRModPass.IsModerator(player);
		}

		public bool KickPlayer(Player target)
		{
			if (target == null || !IsLocalModerator)
			{
				return false;
			}
			if (target.IsLocal || !PhotonNetwork.InRoom)
			{
				return false;
			}
			return PhotonNetwork.RaiseEvent(KickEventCode, target.ActorNumber, new RaiseEventOptions
			{
				TargetActors = new int[1] { target.ActorNumber }
			}, SendOptions.SendReliable);
		}

		public void OnEvent(EventData photonEvent)
		{
			if (photonEvent.Code != KickEventCode || !PhotonNetwork.InRoom)
			{
				return;
			}
			Player sender = PhotonNetwork.CurrentRoom.GetPlayer(photonEvent.Sender);
			if (!IsModerator(sender))
			{
				UnityEngine.Debug.LogWarning("[GrahamMenu] Ignored a kick from " + (sender?.NickName ?? "unknown") + " (not a moderator).");
				return;
			}
			UnityEngine.Debug.Log("[GrahamMenu] Kicked by moderator " + sender.NickName + ".");
			PostRoomMessage("You were kicked by a moderator", true);
			PhotonNetwork.Disconnect();
		}

		private void LoadDefaults()
		{
			if (font == null)
			{
				font = Resources.Load<TMP_FontAsset>("KodeMono-VariableFont_wght SDF");
			}
			if (font == null)
			{
				UnityEngine.Debug.LogWarning("[GrahamMenu] Kode Mono font asset not found, using the TMP default font.");
				font = TMP_Settings.defaultFontAsset;
			}
			if (glowMaterial == null)
			{
				glowMaterial = Resources.Load<Material>("GrahamMenu/KodeMono Glow");
			}
			if (softGlowMaterial == null)
			{
				softGlowMaterial = Resources.Load<Material>("GrahamMenu/KodeMono Glow Soft");
			}
			if (glowMaterial != null && glowMaterial.mainTexture != font.material.mainTexture)
			{
				glowMaterial = null;
			}
			if (softGlowMaterial != null && softGlowMaterial.mainTexture != font.material.mainTexture)
			{
				softGlowMaterial = null;
			}
			buttonLayerIndex = LayerMask.NameToLayer(buttonLayer);
			if (buttonLayerIndex < 0)
			{
				buttonLayerIndex = base.gameObject.layer;
			}
		}

		public void BuildUI()
		{
			LoadDefaults();
			if (panel != null)
			{
				if (Application.isPlaying)
				{
					UnityEngine.Object.Destroy(panel.gameObject);
				}
				else
				{
					UnityEngine.Object.DestroyImmediate(panel.gameObject);
				}
			}
			GameObject root = new GameObject("Graham Menu UI", typeof(RectTransform));
			root.layer = base.gameObject.layer;
			panel = (RectTransform)root.transform;
			panel.SetParent(base.transform, false);
			panel.sizeDelta = new Vector2(Width, Height);
			panel.localScale = Vector3.one * unitSize;
			Canvas canvas = root.AddComponent<Canvas>();
			canvas.renderMode = RenderMode.WorldSpace;
			canvas.additionalShaderChannels |= AdditionalCanvasShaderChannels.TexCoord1 | AdditionalCanvasShaderChannels.Normal | AdditionalCanvasShaderChannels.Tangent;
			CanvasGroup canvasGroup = root.AddComponent<CanvasGroup>();
			canvasGroup.interactable = false;
			canvasGroup.blocksRaycasts = false;
			Rigidbody body = root.AddComponent<Rigidbody>();
			body.isKinematic = true;
			body.useGravity = false;
			Image glow = CreateImage("Glow", panel, GlowSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.22f));
			MakeSliced(glow, 0.8f);
			Stretch(glow.rectTransform, 30f);
			CreateImage("Background", panel, null, GrahamVRMenuTheme.Background);
			Image bloom = CreateImage("Bloom", panel, RadialSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.07f));
			Place(bloom.rectTransform, new Vector2(0f, 70f), new Vector2(700f, 380f));
			MakeSliced(CreateImage("Border", panel, OutlineSprite, GrahamVRMenuTheme.Line), GrahamVRMenuTheme.OutlinePx / BorderThickness);
			Image logoGlow = CreateImage("Logo Glow", panel, RadialSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.12f));
			Place(logoGlow.rectTransform, new Vector2(-294f, TopBarY), new Vector2(150f, 70f));
			CreateText("Logo", panel, logoText, new Vector2(-278f, TopBarY), new Vector2(120f, 44f), 22f, GrahamVRMenuTheme.Cyan, TextAlignmentOptions.Left, TextGlow.Strong, true).characterSpacing = 6f;
			string[] tabNames = new string[6] { "Updates", "Room", "Wardrobe", "Camera", "Settings", "Account" };
			tabs = new GrahamVRMenuButton[tabNames.Length];
			for (int i = 0; i < tabNames.Length; i++)
			{
				tabs[i] = CreateButton(tabNames[i] + " Tab", panel, tabNames[i], new Vector2(0f, TopBarY), new Vector2(Mathf.Ceil((float)tabNames[i].Length * 8.32f + 16f), 44f), GrahamVRMenuButton.Style.Tab, 13f);
			}
			LayoutTabs();
			CreateLine("Top Bar Line", panel, new Vector2(0f, TopBarBottom), new Vector2(Width, BorderThickness), GrahamVRMenuTheme.Line);
			CreateLine("Footer Line", panel, new Vector2(0f, FooterTop), new Vector2(Width, BorderThickness), GrahamVRMenuTheme.Line);
			CreateText("Footer", panel, footerText, new Vector2(0f, -223f), new Vector2(680f, 24f), 11f, GrahamVRMenuTheme.CyanFaint).characterSpacing = 6f;
			RectTransform content = CreateRect("Pages", panel, new Vector2(0f, -13f), new Vector2(Width, 386f));
			pages = new GrahamVRMenuPage[6]
			{
				AddPage<GrahamVRMenuUpdatesPage>(content, "Updates"),
				AddPage<GrahamVRMenuRoomPage>(content, "Room"),
				AddPage<GrahamVRMenuWardrobePage>(content, "Wardrobe"),
				AddPage<GrahamVRMenuCameraPage>(content, "Camera"),
				AddPage<GrahamVRMenuSettingsPage>(content, "Settings"),
				AddPage<GrahamVRMenuAccountPage>(content, "Account")
			};
			remotePageIndex = -1;
			for (int j = 0; j < pages.Length; j++)
			{
				pages[j].gameObject.SetActive(j == 0);
				tabs[j].Selected = j == 0;
				tabs[j].SnapVisuals();
			}
			currentPage = 0;
			MakeFooterRoom();
		}

		public void MakeFooterRoom()
		{
			if (panel == null || panel.sizeDelta.y > 481f)
			{
				return;
			}
			panel.sizeDelta = new Vector2(Width, Height + FooterRoom);
			panel.localPosition -= panel.localRotation * Vector3.up * (panel.localScale.y * 32f);
			foreach (RectTransform child in panel)
			{
				if (child.anchorMin == child.anchorMax)
				{
					child.anchoredPosition += new Vector2(0f, 32f);
				}
			}
			RectTransform footerLine = panel.Find("Footer Line") as RectTransform;
			if (footerLine != null)
			{
				footerLine.anchoredPosition = new Vector2(0f, -238f);
			}
			RectTransform footer = panel.Find("Footer") as RectTransform;
			if (footer != null)
			{
				footer.anchoredPosition = new Vector2(0f, -255f);
			}
		}

		private T AddPage<T>(RectTransform content, string pageName) where T : GrahamVRMenuPage
		{
			RectTransform rt = CreateRect(pageName + " Page", content, Vector2.zero, content.sizeDelta);
			CanvasGroup canvasGroup = rt.gameObject.AddComponent<CanvasGroup>();
			canvasGroup.interactable = false;
			canvasGroup.blocksRaycasts = false;
			T page = rt.gameObject.AddComponent<T>();
			page.Build(this);
			return page;
		}

		public bool RebuildPage<T>() where T : GrahamVRMenuPage
		{
			if (pages == null)
			{
				return false;
			}
			LoadDefaults();
			GrahamVRMenuPage[] array = pages;
			foreach (GrahamVRMenuPage page in array)
			{
				if (page is T)
				{
					for (int num = page.transform.childCount - 1; num >= 0; num--)
					{
						GameObject child = page.transform.GetChild(num).gameObject;
						if (Application.isPlaying)
						{
							UnityEngine.Object.Destroy(child);
						}
						else
						{
							UnityEngine.Object.DestroyImmediate(child);
						}
					}
					page.Build(this);
					return true;
				}
			}
			return false;
		}

		public RectTransform CreateRect(string objectName, Transform parent, Vector2 center, Vector2 size)
		{
			GameObject go = new GameObject(objectName, typeof(RectTransform));
			go.layer = base.gameObject.layer;
			RectTransform rt = (RectTransform)go.transform;
			rt.SetParent(parent, false);
			Place(rt, center, size);
			return rt;
		}

		public Image CreateImage(string objectName, Transform parent, Sprite sprite, Color color)
		{
			RectTransform rt = CreateRect(objectName, parent, Vector2.zero, Vector2.zero);
			Stretch(rt, 0f);
			Image image = rt.gameObject.AddComponent<Image>();
			image.sprite = sprite;
			image.color = color;
			image.raycastTarget = false;
			return image;
		}

		public Image CreateLine(string objectName, Transform parent, Vector2 center, Vector2 size, Color color)
		{
			Image image = CreateImage(objectName, parent, null, color);
			Place(image.rectTransform, center, size);
			return image;
		}

		public TextMeshProUGUI CreateText(string objectName, Transform parent, string text, Vector2 center, Vector2 size, float fontSize, Color color, TextAlignmentOptions alignment = TextAlignmentOptions.Center, TextGlow glow = TextGlow.None, bool bold = false)
		{
			TextMeshProUGUI tmp = CreateRect(objectName, parent, center, size).gameObject.AddComponent<TextMeshProUGUI>();
			tmp.font = font;
			tmp.fontSharedMaterial = MaterialFor(glow);
			tmp.text = text;
			tmp.fontSize = fontSize;
			tmp.color = color;
			tmp.alignment = alignment;
			tmp.fontStyle = (bold ? FontStyles.Bold : FontStyles.Normal);
			tmp.textWrappingMode = TextWrappingModes.NoWrap;
			tmp.overflowMode = TextOverflowModes.Ellipsis;
			tmp.raycastTarget = false;
			return tmp;
		}

		public Material MaterialFor(TextGlow glow)
		{
			Material material = glow switch
			{
				TextGlow.Strong => glowMaterial,
				TextGlow.Soft => softGlowMaterial,
				_ => null,
			};
			if (!(material != null))
			{
				return font.material;
			}
			return material;
		}

		public void AddFrame(RectTransform box, out Image glow, out Image fill, out Image border)
		{
			glow = CreateImage("Glow", box, GlowSprite, Color.clear);
			MakeSliced(glow, GrahamVRMenuTheme.GlowPx / ButtonGlowReach);
			Stretch(glow.rectTransform, ButtonGlowReach);
			fill = CreateImage("Fill", box, null, Color.clear);
			border = CreateImage("Border", box, OutlineSprite, GrahamVRMenuTheme.Line);
			MakeSliced(border, GrahamVRMenuTheme.OutlinePx / BorderThickness);
		}

		public GrahamVRMenuButton CreateButton(string objectName, Transform parent, string text, Vector2 center, Vector2 size, GrahamVRMenuButton.Style style, float fontSize)
		{
			RectTransform rt = CreateRect(objectName, parent, center, size);
			rt.gameObject.layer = buttonLayerIndex;
			GrahamVRMenuButton button = rt.gameObject.AddComponent<GrahamVRMenuButton>();
			button.HandTag = handTag;
			button.menu = this;
			button.style = style;
			BoxCollider boxCollider = rt.GetComponent<BoxCollider>();
			boxCollider.isTrigger = true;
			boxCollider.size = new Vector3(size.x, size.y, 20f);
			boxCollider.center = new Vector3(0f, 0f, -4f);
			if (style != GrahamVRMenuButton.Style.Tab)
			{
				AddFrame(rt, out button.glow, out button.fill, out button.border);
			}
			else
			{
				button.fill = CreateImage("Fill", rt, null, Color.clear);
				button.underline = CreateLine("Underline", rt, new Vector2(0f, -15f), new Vector2(size.x - 24f, 2f), Color.clear);
			}
			TextGlow textGlow = ((style == GrahamVRMenuButton.Style.Primary) ? TextGlow.Soft : TextGlow.None);
			button.label = CreateText("Label", rt, text, Vector2.zero, new Vector2(size.x - 12f, size.y), fontSize, GrahamVRMenuTheme.CyanSoft, TextAlignmentOptions.Center, textGlow);
			button.label.characterSpacing = 4f;
			button.SetLabelMaterials(MaterialFor(textGlow), MaterialFor(TextGlow.Soft));
			button.SnapVisuals();
			return button;
		}

		public void CreatePager(Transform parent, float y, out GrahamVRMenuButton prev, out TextMeshProUGUI label, out GrahamVRMenuButton next)
		{
			prev = CreateButton("Prev Page", parent, "<", new Vector2(232f, y), new Vector2(44f, 32f), GrahamVRMenuButton.Style.Card, 16f);
			label = CreateText("Page", parent, "1/3", new Vector2(284f, y), new Vector2(52f, 20f), 13f, GrahamVRMenuTheme.CyanSoft);
			next = CreateButton("Next Page", parent, ">", new Vector2(336f, y), new Vector2(44f, 32f), GrahamVRMenuButton.Style.Card, 16f);
		}

		public static int UpdatePager(int page, int itemCount, int perPage, GrahamVRMenuButton prev, TextMeshProUGUI label, GrahamVRMenuButton next)
		{
			int pageCount = Mathf.Max(1, Mathf.CeilToInt((float)itemCount / (float)perPage));
			page = Mathf.Clamp(page, 0, pageCount - 1);
			label.text = page + 1 + "/" + pageCount;
			prev.Interactable = page > 0;
			next.Interactable = page < pageCount - 1;
			return page;
		}

		public GrahamAvatarView CreateAvatar(Transform parent, Vector2 center, float size)
		{
			GrahamAvatarView view = new GrahamAvatarView();
			view.root = CreateRect("Avatar", parent, center, new Vector2(size, size));
			Place(CreateImage("Halo", view.root, RadialSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.16f)).rectTransform, Vector2.zero, new Vector2(size * 1.6f, size * 1.6f));
			CreateImage("Background", view.root, DiscSprite, new Color(0.02f, 0.07f, 0.09f, 1f));
			view.initials = CreateText("Initial", view.root, "?", Vector2.zero, new Vector2(size, size), size * 0.42f, GrahamVRMenuTheme.CyanDim, TextAlignmentOptions.Center, TextGlow.None, true);
			view.initials.richText = false;
			view.picture = CreateImage("Picture", view.root, null, Color.white);
			Place(view.picture.rectTransform, Vector2.zero, new Vector2(size - 4f, size - 4f));
			view.picture.enabled = false;
			CreateImage("Ring", view.root, RingSprite, GrahamVRMenuTheme.WithAlpha(GrahamVRMenuTheme.Cyan, 0.8f));
			return view;
		}

		public static void Place(RectTransform rt, Vector2 center, Vector2 size)
		{
			rt.anchorMin = (rt.anchorMax = (rt.pivot = new Vector2(0.5f, 0.5f)));
			rt.anchoredPosition = center;
			rt.sizeDelta = size;
		}

		public static void Stretch(RectTransform rt, float outset)
		{
			rt.anchorMin = Vector2.zero;
			rt.anchorMax = Vector2.one;
			rt.pivot = new Vector2(0.5f, 0.5f);
			rt.offsetMin = new Vector2(0f - outset, 0f - outset);
			rt.offsetMax = new Vector2(outset, outset);
		}

		private static void MakeSliced(Image image, float pixelsPerUnitMultiplier)
		{
			image.type = Image.Type.Sliced;
			image.fillCenter = true;
			image.pixelsPerUnitMultiplier = pixelsPerUnitMultiplier;
		}
	}
}
