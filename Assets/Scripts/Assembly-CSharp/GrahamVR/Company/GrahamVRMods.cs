using System;
using System.Collections.Generic;
using System.Globalization;
using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using PlayFab.ClientModels;
using TMPro;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Company
{
	[DisallowMultipleComponent]
	[AddComponentMenu("Graham Company/Graham Mods")]
	public class GrahamVRMods : MonoBehaviourPunCallbacks
	{
		[Serializable]
		public class MenuItem
		{
			public GrahamVRModMenuDisplay.MenuKind menu;

			public string playFabItemId;
		}

		public enum OpenMode
		{
			Hold = 0,
			Toggle = 1
		}

		public enum MenuButtons
		{
			XAndA = 0,
			YAndB = 1
		}

		[Header("Menus")]
		public List<GrahamVRModMenuDisplay> handMenus = new List<GrahamVRModMenuDisplay>();

		public List<MenuItem> menuItems = new List<MenuItem>
		{
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.MiniSize,
				playFabItemId = "MiniSizeMenu"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.Size,
				playFabItemId = "SMNU"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.SuperSize,
				playFabItemId = "SSZMNU"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.Mini,
				playFabItemId = "MINIMENU"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.Mod,
				playFabItemId = "MODMENU"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.Super,
				playFabItemId = "SUPERMENU"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.Seasonal,
				playFabItemId = "WINTERMENU"
			},
			new MenuItem
			{
				menu = GrahamVRModMenuDisplay.MenuKind.Punch,
				playFabItemId = "PUNCHMENU"
			}
		};

		public List<GrahamVRModMenuDisplay.MenuKind> leftPriority = new List<GrahamVRModMenuDisplay.MenuKind>
		{
			GrahamVRModMenuDisplay.MenuKind.Seasonal,
			GrahamVRModMenuDisplay.MenuKind.Super,
			GrahamVRModMenuDisplay.MenuKind.Mod,
			GrahamVRModMenuDisplay.MenuKind.Mini
		};

		public List<GrahamVRModMenuDisplay.MenuKind> stackedMenus = new List<GrahamVRModMenuDisplay.MenuKind> { GrahamVRModMenuDisplay.MenuKind.Punch };

		public float stackGap = 0.02f;

		public List<GrahamVRModMenuDisplay.MenuKind> rightPriority = new List<GrahamVRModMenuDisplay.MenuKind>
		{
			GrahamVRModMenuDisplay.MenuKind.SuperSize,
			GrahamVRModMenuDisplay.MenuKind.Size,
			GrahamVRModMenuDisplay.MenuKind.MiniSize
		};

		public bool unlockAllInEditor = true;

		[Header("Opening the menus (in game they're hidden until you press)")]
		public OpenMode openMode;

		public MenuButtons menuButtons;

		public KeyCode editorLeftKey = KeyCode.Z;

		public KeyCode editorRightKey = KeyCode.C;

		public bool forceShowMenus;

		[Header("When mods are allowed")]
		public bool requireRoomForMods;

		[Header("Speed Boost")]
		public float speedBoostMultiplier = 2f;

		public float extraSpeedBoostMultiplier = 3f;

		[Header("Long Arms")]
		public float longArmsReach = 0.25f;

		[Header("Fly (hold B)")]
		public float flySpeed = 12f;

		public float flyAcceleration = 60f;

		[Header("Gravity")]
		public float lowGravityFactor = 0.69418955f;

		[Header("Air Swimming")]
		public float airSwimAcceleration = 1.43f;

		public float airSwimMinHandSpeed = 3.5f;

		[Header("Platforms (hold grip)")]
		public GameObject platformPrefab;

		public Vector3 platformSize = new Vector3(0.3f, 0.03f, 0.3f);

		[Header("Size")]
		public float minSize = 0.25f;

		public float maxSize = 3f;

		public float sizeStep = 0.1f;

		public float sizeChangeSpeed = 2f;

		public bool limitSizeToRoom = true;

		public float playerHeight = 1.8f;

		public bool scaleGravityWithSize = true;

		[Header("Slow Mo")]
		public float slowMoTimeScale = 0.3f;

		[Header("Dash (press B + Y together)")]
		public float dashSpeed = 15f;

		public float dashCooldown = 1f;

		[Header("Size Spam")]
		public float sizeSpamMin = 0.5f;

		public float sizeSpamMax = 2.5f;

		public float sizeSpamSpeed = 2f;

		[Header("Feedback")]
		[Range(0f, 1f)]
		public float hapticStrength = 0.3f;

		private const string ScaleKey = "Scale";

		private const string LeftMenuPref = "GrahamMods.LeftMenu";

		private const string RightMenuPref = "GrahamMods.RightMenu";

		private float originalTimeScale = 1f;

		private float originalFixedDeltaTime = 0.02f;

		private float lastDashTime = -100f;

		private float sizeSpamTime;

		private float sizeBeforeSpam = 1f;

		private float nextSpamPublish;

		private readonly HashSet<GrahamVRModMenuDisplay.MenuKind> owned = new HashSet<GrahamVRModMenuDisplay.MenuKind>();

		private float nextOwnershipCheck;

		private float nextHighlight;

		private GrahamVRModMenuDisplay shownLeft;

		private GrahamVRModMenuDisplay shownRight;

		private readonly List<GrahamVRModMenuDisplay> shownStacked = new List<GrahamVRModMenuDisplay>();

		private readonly Dictionary<GrahamVRHandFollower, float> baseHeights = new Dictionary<GrahamVRHandFollower, float>();

		private GrahamVRPunch punch;

		private float pressLockUntil;

		private Vector3 originalGravity;

		private Vector3 lastWrittenGravity;

		private bool gravityOverridden;

		private GrahamVRContinuousMovementPhysics movementStored;

		private float originalWalkSpeed;

		private float originalSprintSpeed;

		private float originalStepHeight;

		private Transform scaledRoot;

		private Vector3 rootBaseScale;

		private GrahamVRPhysicsRig rig;

		private GameObject leftPlatform;

		private GameObject rightPlatform;

		private GrahamVRNetworkPlayer trackedAvatar;

		private bool trackingWritten = true;

		private bool forceTrackingWrite = true;

		private bool leftOpen;

		private bool rightOpen;

		private bool leftWasDown;

		private bool rightWasDown;

		private float rgbResendAt = -1f;

		private bool scalePublished = true;

		private float nextResizePublish;

		private readonly RaycastHit[] roomHits = new RaycastHit[16];

		private readonly Collider[] roomOverlaps = new Collider[16];

		public static GrahamVRMods Instance { get; private set; }

		public bool SpeedBoost { get; private set; }

		public bool ExtraSpeedBoost { get; private set; }

		public bool LongArms { get; private set; }

		public bool Platforms { get; private set; }

		public bool Rgb { get; private set; }

		public bool Fly { get; private set; }

		public bool LowGravity { get; private set; }

		public bool FlipGravity { get; private set; }

		public bool AirSwim { get; private set; }

		public bool GhostMonkey { get; private set; }

		public bool SlowMo { get; private set; }

		public bool Dash { get; private set; }

		public bool SizeSpam { get; private set; }

		public bool Punching { get; private set; }

		public float TargetSize { get; private set; } = 1f;

		public float CurrentSize { get; private set; } = 1f;

		public bool ModsAllowed { get; private set; } = true;

		public bool SizeLimitedByRoom { get; private set; }

		private static GrahamVRNetworkPlayer LocalAvatar => GrahamVRNetworkManager.Instance != null ? GrahamVRNetworkManager.Instance.LocalPlayer : null;

		public static string DefaultItemId(GrahamVRModMenuDisplay.MenuKind kind)
		{
			switch (kind)
			{
			case GrahamVRModMenuDisplay.MenuKind.MiniSize:
				return "MiniSizeMenu";
			case GrahamVRModMenuDisplay.MenuKind.SuperSize:
				return "SSZMNU";
			case GrahamVRModMenuDisplay.MenuKind.Size:
				return "SMNU";
			case GrahamVRModMenuDisplay.MenuKind.Mini:
				return "MINIMENU";
			case GrahamVRModMenuDisplay.MenuKind.Mod:
				return "MODMENU";
			case GrahamVRModMenuDisplay.MenuKind.Super:
				return "SUPERMENU";
			case GrahamVRModMenuDisplay.MenuKind.Xmas:
				return "XMASMENU2026";
			case GrahamVRModMenuDisplay.MenuKind.NewYear:
				return "NEWYEARMENU2027";
			case GrahamVRModMenuDisplay.MenuKind.Seasonal:
				return "WINTERMENU";
			case GrahamVRModMenuDisplay.MenuKind.Punch:
				return "PUNCHMENU";
			default:
				return kind.ToString().ToUpperInvariant();
			}
		}

		private void Awake()
		{
			Instance = this;
			originalGravity = Physics.gravity;
			originalTimeScale = Time.timeScale;
			originalFixedDeltaTime = Time.fixedDeltaTime;
			lastWrittenGravity = originalGravity;
			GrahamVRModMenuDisplay.MenuKind[] array = new GrahamVRModMenuDisplay.MenuKind[1] { GrahamVRModMenuDisplay.MenuKind.Punch };
			foreach (GrahamVRModMenuDisplay.MenuKind kind in array)
			{
				if (!menuItems.Exists((MenuItem m) => m != null && m.menu == kind))
				{
					menuItems.Add(new MenuItem
					{
						menu = kind,
						playFabItemId = DefaultItemId(kind)
					});
				}
			}
			punch = GetComponent<GrahamVRPunch>();
			if (punch == null)
			{
				punch = base.gameObject.AddComponent<GrahamVRPunch>();
			}
		}

		private void Start()
		{
			if (handMenus.Count == 0)
			{
				GrahamVRModMenuDisplay[] componentsInChildren = GetComponentsInChildren<GrahamVRModMenuDisplay>(true);
				for (int i = 0; i < componentsInChildren.Length; i++)
				{
					if (componentsInChildren[i].interactive)
					{
						handMenus.Add(componentsInChildren[i]);
					}
				}
			}
			foreach (GrahamVRModMenuDisplay handMenu in handMenus)
			{
				if (handMenu == null)
				{
					continue;
				}
				foreach (GrahamVRMenuButton pokeButton in handMenu.PokeButtons)
				{
					if (!(pokeButton == null))
					{
						string value = pokeButton.value;
						pokeButton.onPressed.AddListener(delegate
						{
							Perform(value);
						});
						pokeButton.PressGate = TryBeginPress;
						pokeButton.PressFeedback = Buzz;
					}
				}
				handMenu.ManagedByMods = true;
				handMenu.gameObject.SetActive(false);
			}
			CheckOwnership();
		}

		private void OnDestroy()
		{
			if (gravityOverridden)
			{
				Physics.gravity = originalGravity;
			}
			if (SlowMo)
			{
				RestoreTime();
			}
			if (Instance == this)
			{
				Instance = null;
			}
		}

		private void Update()
		{
			GrahamVRNetworkPlayer localAvatar = LocalAvatar;
			if (localAvatar != trackedAvatar)
			{
				OnLocalAvatarChanged(localAvatar);
			}
			bool flag = AreModsAllowed();
			if (flag != ModsAllowed)
			{
				ModsAllowed = flag;
				if (!flag)
				{
					ResetAllMods();
				}
			}
			if (Time.unscaledTime >= nextOwnershipCheck)
			{
				CheckOwnership();
			}
			ReadMenuButtons(flag, out var showLeft, out var showRight);
			UpdateMenus(showLeft, showRight);
			if (flag)
			{
				HandlePlatforms();
				HandleGhostMonkey(localAvatar);
				ProcessRgbResend();
				KeepGravity();
				if (SlowMo && IsHostOfSharedRoom())
				{
					ToggleSlowMo();
				}
			}
		}

		private void FixedUpdate()
		{
			UpdateSize();
			if (!ModsAllowed)
			{
				return;
			}
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (!(body == null) && !body.isKinematic)
			{
				if (Fly)
				{
					HandleFly(body);
				}
				if (Dash)
				{
					HandleDash(body);
				}
				if (AirSwim)
				{
					HandleAirSwim(body);
				}
			}
		}

		public void Perform(string action)
		{
			if (string.IsNullOrWhiteSpace(action) || !ModsAllowed)
			{
				return;
			}
			string text = action.Trim();
			if (text.StartsWith("Size:", StringComparison.OrdinalIgnoreCase))
			{
				if (float.TryParse(text.Substring(5), NumberStyles.Float, CultureInfo.InvariantCulture, out var result))
				{
					SetSize(result);
				}
				return;
			}
			switch (text.ToLowerInvariant())
			{
			case "speedboost":
				ToggleSpeedBoost();
				break;
			case "extraspeedboost":
				ToggleExtraSpeedBoost();
				break;
			case "longarms":
				ToggleLongArms();
				break;
			case "platforms":
				TogglePlatforms();
				break;
			case "rgb":
				ToggleRgb();
				break;
			case "fly":
				ToggleFly();
				break;
			case "lowgravity":
				ToggleLowGravity();
				break;
			case "flipgravity":
				ToggleFlipGravity();
				break;
			case "airswim":
				ToggleAirSwim();
				break;
			case "ghostmonkey":
				ToggleGhostMonkey();
				break;
			case "slowmo":
				ToggleSlowMo();
				break;
			case "dash":
				ToggleDash();
				break;
			case "punching":
				TogglePunching();
				break;
			case "sizespam":
				ToggleSizeSpam();
				break;
			case "sizeup":
				IncreaseSize();
				break;
			case "sizedown":
				DecreaseSize();
				break;
			case "sizereset":
				SetSize(1f);
				break;
			default:
				UnityEngine.Debug.LogWarning("[GrahamMods] Unknown menu action '" + action + "'.");
				break;
			}
		}

		public bool IsOn(string action)
		{
			if (string.IsNullOrWhiteSpace(action))
			{
				return false;
			}
			string text = action.Trim();
			if (text.StartsWith("Size:", StringComparison.OrdinalIgnoreCase))
			{
				if (float.TryParse(text.Substring(5), NumberStyles.Float, CultureInfo.InvariantCulture, out var result))
				{
					return Mathf.Abs(TargetSize - result) < 0.01f;
				}
				return false;
			}
			switch (text.ToLowerInvariant())
			{
			case "speedboost":
				return SpeedBoost;
			case "extraspeedboost":
				return ExtraSpeedBoost;
			case "longarms":
				return LongArms;
			case "platforms":
				return Platforms;
			case "rgb":
				return Rgb;
			case "fly":
				return Fly;
			case "lowgravity":
				return LowGravity;
			case "flipgravity":
				return FlipGravity;
			case "airswim":
				return AirSwim;
			case "ghostmonkey":
				return GhostMonkey;
			case "slowmo":
				return SlowMo;
			case "dash":
				return Dash;
			case "punching":
				return Punching;
			case "sizespam":
				return SizeSpam;
			default:
				return false;
			}
		}

		private void ReadMenuButtons(bool allowed, out bool showLeft, out bool showRight)
		{
			InputFeatureUsage<bool> usage = ((menuButtons == MenuButtons.YAndB) ? CommonUsages.secondaryButton : CommonUsages.primaryButton);
			bool flag = ReadButton(XRNode.LeftHand, usage);
			bool flag2 = ReadButton(XRNode.RightHand, usage);
			if (openMode == OpenMode.Toggle)
			{
				if (flag && !leftWasDown)
				{
					leftOpen = !leftOpen;
				}
				if (flag2 && !rightWasDown)
				{
					rightOpen = !rightOpen;
				}
			}
			else
			{
				leftOpen = flag;
				rightOpen = flag2;
			}
			leftWasDown = flag;
			rightWasDown = flag2;
			if (!allowed)
			{
				leftOpen = false;
				rightOpen = false;
			}
			bool flag3 = forceShowMenus && Application.isEditor;
			if (allowed)
			{
				showLeft = leftOpen || flag3;
				showRight = rightOpen || flag3;
			}
			else
			{
				showLeft = false;
				showRight = false;
			}
		}

		private void UpdateMenus(bool leftHeld, bool rightHeld)
		{
			GrahamVRModMenuDisplay grahamVRModMenuDisplay = (leftHeld ? (EquippedMenu("GrahamMods.LeftMenu") ?? PickMenu(leftPriority)) : null);
			GrahamVRModMenuDisplay grahamVRModMenuDisplay2 = (rightHeld ? (EquippedMenu("GrahamMods.RightMenu") ?? PickMenu(rightPriority)) : null);
			shownStacked.Clear();
			if (leftHeld)
			{
				foreach (GrahamVRModMenuDisplay.MenuKind stackedMenu in stackedMenus)
				{
					GrahamVRModMenuDisplay grahamVRModMenuDisplay3 = OwnedMenu(stackedMenu);
					if (!(grahamVRModMenuDisplay3 == null) && !(grahamVRModMenuDisplay3 == grahamVRModMenuDisplay) && !(grahamVRModMenuDisplay3 == grahamVRModMenuDisplay2))
					{
						if (grahamVRModMenuDisplay == null)
						{
							grahamVRModMenuDisplay = grahamVRModMenuDisplay3;
						}
						else
						{
							shownStacked.Add(grahamVRModMenuDisplay3);
						}
					}
				}
			}
			StackAbove(grahamVRModMenuDisplay, shownStacked);
			foreach (GrahamVRModMenuDisplay handMenu in handMenus)
			{
				if (handMenu == null)
				{
					continue;
				}
				bool flag = handMenu == grahamVRModMenuDisplay || handMenu == grahamVRModMenuDisplay2 || shownStacked.Contains(handMenu);
				if (flag != handMenu.gameObject.activeSelf)
				{
					handMenu.gameObject.SetActive(flag);
					if (flag)
					{
						pressLockUntil = Mathf.Max(pressLockUntil, Time.unscaledTime + 0.3f);
					}
				}
			}
			bool flag2 = grahamVRModMenuDisplay != shownLeft || grahamVRModMenuDisplay2 != shownRight;
			shownLeft = grahamVRModMenuDisplay;
			shownRight = grahamVRModMenuDisplay2;
			if (!flag2 && Time.unscaledTime < nextHighlight)
			{
				return;
			}
			nextHighlight = Time.unscaledTime + 0.15f;
			RefreshMenu(grahamVRModMenuDisplay);
			RefreshMenu(grahamVRModMenuDisplay2);
			foreach (GrahamVRModMenuDisplay item in shownStacked)
			{
				RefreshMenu(item);
			}
		}

		private GrahamVRModMenuDisplay OwnedMenu(GrahamVRModMenuDisplay.MenuKind kind)
		{
			if (!owned.Contains(kind))
			{
				return null;
			}
			foreach (GrahamVRModMenuDisplay handMenu in handMenus)
			{
				if (handMenu != null && handMenu.kind == kind)
				{
					return handMenu;
				}
			}
			return null;
		}

		private void StackAbove(GrahamVRModMenuDisplay bottom, List<GrahamVRModMenuDisplay> stacked)
		{
			GrahamVRHandFollower grahamVRHandFollower = ((bottom != null) ? bottom.GetComponent<GrahamVRHandFollower>() : null);
			float num = 0f;
			if (grahamVRHandFollower != null)
			{
				num = BaseHeight(grahamVRHandFollower) + bottom.BoardHeight + stackGap;
			}
			ResetHeight(bottom);
			foreach (GrahamVRModMenuDisplay item in stacked)
			{
				GrahamVRHandFollower component = item.GetComponent<GrahamVRHandFollower>();
				if (!(component == null))
				{
					BaseHeight(component);
					if (grahamVRHandFollower != null)
					{
						component.heightAboveHand = num;
						component.hand = grahamVRHandFollower.hand;
					}
					num += item.BoardHeight + stackGap;
				}
			}
		}

		private float BaseHeight(GrahamVRHandFollower f)
		{
			if (baseHeights.TryGetValue(f, out var value))
			{
				return value;
			}
			value = f.heightAboveHand;
			baseHeights[f] = value;
			return value;
		}

		private void ResetHeight(GrahamVRModMenuDisplay menu)
		{
			GrahamVRHandFollower grahamVRHandFollower = ((menu != null) ? menu.GetComponent<GrahamVRHandFollower>() : null);
			if (grahamVRHandFollower != null)
			{
				grahamVRHandFollower.heightAboveHand = BaseHeight(grahamVRHandFollower);
			}
		}

		public void EquipMenu(string itemId, bool equip)
		{
			MenuItem menuItem = FindMenuItem(itemId);
			if (menuItem == null)
			{
				UnityEngine.Debug.LogWarning("[GrahamMods] '" + itemId + "' isn't one of the Menu Items.");
				return;
			}
			string key = (GrahamVRModMenuDisplay.IsSizeKind(menuItem.menu) ? "GrahamMods.RightMenu" : "GrahamMods.LeftMenu");
			if (equip)
			{
				PlayerPrefs.SetString(key, menuItem.playFabItemId);
			}
			else if (PlayerPrefs.GetString(key) == menuItem.playFabItemId)
			{
				PlayerPrefs.DeleteKey(key);
			}
			PlayerPrefs.Save();
		}

		public bool IsMenuEquipped(string itemId)
		{
			MenuItem menuItem = FindMenuItem(itemId);
			if (menuItem == null)
			{
				return false;
			}
			return PlayerPrefs.GetString(GrahamVRModMenuDisplay.IsSizeKind(menuItem.menu) ? "GrahamMods.RightMenu" : "GrahamMods.LeftMenu") == menuItem.playFabItemId;
		}

		private MenuItem FindMenuItem(string itemId)
		{
			if (string.IsNullOrEmpty(itemId))
			{
				return null;
			}
			foreach (MenuItem menuItem in menuItems)
			{
				if (string.Equals(menuItem.playFabItemId, itemId, StringComparison.OrdinalIgnoreCase))
				{
					return menuItem;
				}
			}
			return null;
		}

		private GrahamVRModMenuDisplay EquippedMenu(string pref)
		{
			MenuItem menuItem = FindMenuItem(PlayerPrefs.GetString(pref));
			if (menuItem == null)
			{
				return null;
			}
			if (!owned.Contains(menuItem.menu))
			{
				return null;
			}
			foreach (GrahamVRModMenuDisplay handMenu in handMenus)
			{
				if (handMenu != null && handMenu.kind == menuItem.menu)
				{
					return handMenu;
				}
			}
			return null;
		}

		private GrahamVRModMenuDisplay PickMenu(List<GrahamVRModMenuDisplay.MenuKind> priority)
		{
			foreach (GrahamVRModMenuDisplay.MenuKind item in priority)
			{
				if (!owned.Contains(item))
				{
					continue;
				}
				foreach (GrahamVRModMenuDisplay handMenu in handMenus)
				{
					if (handMenu != null && handMenu.kind == item)
					{
						return handMenu;
					}
				}
			}
			return null;
		}

		private void RefreshMenu(GrahamVRModMenuDisplay menu)
		{
			if (menu == null)
			{
				return;
			}
			foreach (GrahamVRMenuButton pokeButton in menu.PokeButtons)
			{
				if (pokeButton != null)
				{
					bool flag = IsOn(pokeButton.value);
					if (flag != pokeButton.Selected)
					{
						pokeButton.Selected = flag;
					}
				}
			}
			TextMeshProUGUI sizeReadout = menu.SizeReadout;
			if (!(sizeReadout == null))
			{
				string text = "SIZE " + (SizeLimitedByRoom ? CurrentSize : TargetSize).ToString("0.00", CultureInfo.InvariantCulture) + (SizeLimitedByRoom ? "x NO ROOM" : "x");
				if (sizeReadout.text != text)
				{
					sizeReadout.text = text;
				}
			}
		}

		private void CheckOwnership()
		{
			nextOwnershipCheck = Time.unscaledTime + 2f;
			owned.Clear();
			if (Application.isEditor && unlockAllInEditor)
			{
				foreach (MenuItem menuItem in menuItems)
				{
					owned.Add(menuItem.menu);
				}
				return;
			}
			List<ItemInstance> ownedItems = GrahamVRPlayFab.OwnedItems;
			if (ownedItems == null)
			{
				return;
			}
			foreach (MenuItem item in menuItems)
			{
				if (!string.IsNullOrEmpty(item.playFabItemId) && ownedItems.Exists((ItemInstance i) => i.ItemId == item.playFabItemId))
				{
					owned.Add(item.menu);
				}
			}
		}

		private bool TryBeginPress()
		{
			float unscaledTime = Time.unscaledTime;
			float num = pressLockUntil;
			if (unscaledTime >= num)
			{
				pressLockUntil = Time.unscaledTime + 0.12f;
			}
			return unscaledTime >= num;
		}

		private void Buzz(bool leftHand)
		{
			if (hapticStrength > 0f)
			{
				InputDevices.GetDeviceAtXRNode(leftHand ? XRNode.LeftHand : XRNode.RightHand).SendHapticImpulse(0u, hapticStrength, 0.04f);
			}
		}

		private bool AreModsAllowed()
		{
			if (!requireRoomForMods)
			{
				return true;
			}
			return PhotonNetwork.InRoom;
		}

		public override void OnJoinedRoom()
		{
			if (!AreModsAllowed())
			{
				ResetAllMods();
			}
		}

		public void ToggleSpeedBoost()
		{
			SpeedBoost = !SpeedBoost;
			ApplyMovement();
		}

		public void ToggleExtraSpeedBoost()
		{
			ExtraSpeedBoost = !ExtraSpeedBoost;
			ApplyMovement();
		}

		public void ToggleLongArms()
		{
			LongArms = !LongArms;
			ApplyLongArms();
		}

		public void TogglePlatforms()
		{
			Platforms = !Platforms;
			if (!Platforms)
			{
				HidePlatforms();
			}
		}

		public void ToggleRgb()
		{
			Rgb = !Rgb;
			rgbResendAt = -1f;
			SendRgb(Rgb);
		}

		public void ToggleFly()
		{
			Fly = !Fly;
		}

		public void ToggleLowGravity()
		{
			LowGravity = !LowGravity;
			ApplyGravity();
		}

		public void ToggleFlipGravity()
		{
			FlipGravity = !FlipGravity;
			ApplyGravity();
		}

		public void ToggleAirSwim()
		{
			AirSwim = !AirSwim;
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (body != null)
			{
				body.useGravity = !AirSwim;
			}
		}

		public void ToggleGhostMonkey()
		{
			GhostMonkey = !GhostMonkey;
			forceTrackingWrite = true;
		}

		public void ToggleSlowMo()
		{
			if (!SlowMo && IsHostOfSharedRoom())
			{
				UnityEngine.Debug.Log("[GrahamMods] Slow Mo refused: you're the room host (you run the game for everyone).");
				return;
			}
			SlowMo = !SlowMo;
			if (SlowMo)
			{
				float num = Mathf.Clamp(slowMoTimeScale, 0.05f, 1f);
				Time.timeScale = originalTimeScale * num;
				Time.fixedDeltaTime = originalFixedDeltaTime * num;
			}
			else
			{
				RestoreTime();
			}
		}

		public void ToggleDash()
		{
			Dash = !Dash;
		}

		public void TogglePunching()
		{
			Punching = !Punching;
			if (punch != null)
			{
				punch.SetActive(Punching);
			}
		}

		public void ToggleSizeSpam()
		{
			SizeSpam = !SizeSpam;
			if (SizeSpam)
			{
				sizeSpamTime = 0f;
				sizeBeforeSpam = TargetSize;
			}
			else
			{
				TargetSize = sizeBeforeSpam;
			}
		}

		public void SetSize(float size)
		{
			SizeSpam = false;
			TargetSize = Mathf.Clamp(size, minSize, maxSize);
		}

		public void IncreaseSize()
		{
			SetSize(TargetSize + sizeStep);
		}

		public void DecreaseSize()
		{
			SetSize(TargetSize - sizeStep);
		}

		private void RestoreTime()
		{
			Time.timeScale = originalTimeScale;
			Time.fixedDeltaTime = originalFixedDeltaTime;
		}

		private static bool IsHostOfSharedRoom()
		{
			if (!PhotonNetwork.InRoom)
			{
				return false;
			}
			if (!PhotonNetwork.IsMasterClient)
			{
				return false;
			}
			return PhotonNetwork.CurrentRoom.PlayerCount > 1;
		}

		public void ResetAllMods()
		{
			if (Rgb)
			{
				SendRgb(false);
			}
			Rgb = false;
			rgbResendAt = -1f;
			SpeedBoost = false;
			ExtraSpeedBoost = false;
			ApplyMovement();
			LongArms = false;
			ApplyLongArms();
			Platforms = false;
			HidePlatforms();
			Fly = false;
			LowGravity = false;
			FlipGravity = false;
			ApplyGravity();
			if (AirSwim)
			{
				Rigidbody body = GrahamVRLocalPlayer.Body;
				if (body != null)
				{
					body.useGravity = true;
				}
			}
			AirSwim = false;
			GhostMonkey = false;
			forceTrackingWrite = true;
			HandleGhostMonkey(LocalAvatar);
			if (SlowMo)
			{
				RestoreTime();
			}
			SlowMo = false;
			Dash = false;
			if (Punching && punch != null)
			{
				punch.SetActive(false);
			}
			SizeSpam = false;
			Punching = false;
			TargetSize = Mathf.Clamp(1f, minSize, maxSize);
		}

		private void ApplyMovement()
		{
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (!(movement == null))
			{
				if (movement != movementStored)
				{
					movementStored = movement;
					originalWalkSpeed = movement.walkMaxSpeed;
					originalSprintSpeed = movement.sprintMaxSpeed;
					originalStepHeight = movement.stepHeight;
				}
				float num = 1f;
				if (SpeedBoost)
				{
					num = Mathf.Max(1f, speedBoostMultiplier);
				}
				if (ExtraSpeedBoost)
				{
					num = Mathf.Max(num, extraSpeedBoostMultiplier);
				}
				float num2 = Mathf.Sqrt(CurrentSize);
				movement.walkMaxSpeed = originalWalkSpeed * num * num2;
				movement.sprintMaxSpeed = originalSprintSpeed * num * num2;
				movement.stepHeight = CurrentSize * originalStepHeight;
			}
		}

		private void ApplyLongArms()
		{
			if (rig == null)
			{
				rig = UnityEngine.Object.FindAnyObjectByType<GrahamVRPhysicsRig>();
			}
			if (rig != null)
			{
				rig.handReach = (LongArms ? longArmsReach : 0f);
			}
		}

		private void ApplyGravity()
		{
			Vector3 vector = originalGravity;
			if (LowGravity)
			{
				vector *= lowGravityFactor;
			}
			if (FlipGravity)
			{
				vector = -vector;
			}
			Physics.gravity = vector;
			lastWrittenGravity = vector;
			gravityOverridden = LowGravity || FlipGravity;
		}

		private void KeepGravity()
		{
			if (gravityOverridden && Physics.gravity != lastWrittenGravity && Physics.gravity == originalGravity)
			{
				ApplyGravity();
			}
		}

		private void HandleDash(Rigidbody body)
		{
			if (Time.time - lastDashTime < dashCooldown || !ReadButton(XRNode.RightHand, CommonUsages.secondaryButton) || !ReadButton(XRNode.LeftHand, CommonUsages.secondaryButton))
			{
				return;
			}
			Transform head = GrahamVRLocalPlayer.Head;
			if (!(head == null))
			{
				lastDashTime = Time.time;
				GrahamVRLocalPlayer.SetVelocity(body.linearVelocity + head.forward * dashSpeed);
				GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
				if (movement != null)
				{
					movement.AddKnockback(0.5f);
				}
			}
		}

		private void HandleFly(Rigidbody body)
		{
			if (ReadButton(XRNode.RightHand, CommonUsages.secondaryButton))
			{
				Transform head = GrahamVRLocalPlayer.Head;
				if (!(head == null))
				{
					Vector3 target = head.forward * flySpeed;
					GrahamVRLocalPlayer.SetVelocity(Vector3.MoveTowards(body.linearVelocity, target, flyAcceleration * Time.fixedDeltaTime));
					KeepMomentum();
				}
			}
		}

		private void HandleAirSwim(Rigidbody body)
		{
			Vector3 vector = ReadVelocity(XRNode.LeftHand);
			Vector3 vector2 = ReadVelocity(XRNode.RightHand);
			if (!(vector.magnitude > airSwimMinHandSpeed) && !(vector2.magnitude > airSwimMinHandSpeed))
			{
				return;
			}
			if (rig == null)
			{
				rig = UnityEngine.Object.FindAnyObjectByType<GrahamVRPhysicsRig>();
			}
			Transform transform = ((rig != null && rig.leftController != null) ? rig.leftController.parent : body.transform);
			Vector3 vector3 = vector + vector2;
			if (transform != null)
			{
				vector3 = transform.TransformDirection(vector3);
			}
			body.AddForce(-vector3 * airSwimAcceleration, ForceMode.Acceleration);
			KeepMomentum();
		}

		private static void KeepMomentum()
		{
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (movement != null)
			{
				movement.AddKnockback(0.15f);
			}
		}

		private void HandlePlatforms()
		{
			if (Platforms)
			{
				if (rig == null)
				{
					rig = UnityEngine.Object.FindAnyObjectByType<GrahamVRPhysicsRig>();
				}
				if (!(rig == null))
				{
					UpdatePlatform(ref leftPlatform, rig.leftController, ReadGrip(XRNode.LeftHand));
					UpdatePlatform(ref rightPlatform, rig.rightController, ReadGrip(XRNode.RightHand));
				}
			}
		}

		private void UpdatePlatform(ref GameObject platform, Transform hand, bool gripHeld)
		{
			if (hand == null)
			{
				return;
			}
			if (platform == null)
			{
				platform = MakePlatform();
			}
			if (gripHeld)
			{
				if (!platform.activeSelf)
				{
					Vector3 vector = ((platformPrefab != null) ? (platformPrefab.transform.localScale * CurrentSize) : (platformSize * CurrentSize));
					Vector3 vector2 = Vector3.ProjectOnPlane(hand.forward, Vector3.up);
					if (vector2.sqrMagnitude < 0.001f)
					{
						vector2 = Vector3.ProjectOnPlane(hand.up, Vector3.up);
					}
					Quaternion rotation = Quaternion.LookRotation(vector2.normalized, Vector3.up);
					platform.transform.SetPositionAndRotation(hand.position + Vector3.down * (Mathf.Abs(vector.y) * 0.5f + CurrentSize * 0.04f), rotation);
					platform.transform.localScale = vector;
					platform.SetActive(true);
				}
			}
			else if (platform.activeSelf)
			{
				platform.SetActive(false);
			}
		}

		private GameObject MakePlatform()
		{
			GameObject gameObject;
			if (platformPrefab != null)
			{
				gameObject = UnityEngine.Object.Instantiate(platformPrefab);
			}
			else
			{
				gameObject = GameObject.CreatePrimitive(PrimitiveType.Cube);
				gameObject.name = "Mod Platform";
			}
			if (gameObject.TryGetComponent<Rigidbody>(out var component))
			{
				component.isKinematic = true;
				component.useGravity = false;
			}
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (body != null)
			{
				Collider[] componentsInChildren = body.GetComponentsInChildren<Collider>(true);
				foreach (Collider collider in componentsInChildren)
				{
					if (collider.attachedRigidbody == body)
					{
						Collider[] componentsInChildren2 = gameObject.GetComponentsInChildren<Collider>(true);
						for (int j = 0; j < componentsInChildren2.Length; j++)
						{
							Physics.IgnoreCollision(componentsInChildren2[j], collider, true);
						}
					}
				}
			}
			gameObject.SetActive(false);
			return gameObject;
		}

		private void HidePlatforms()
		{
			if (leftPlatform != null)
			{
				leftPlatform.SetActive(false);
			}
			if (rightPlatform != null)
			{
				rightPlatform.SetActive(false);
			}
		}

		private void HandleGhostMonkey(GrahamVRNetworkPlayer local)
		{
			if (!(local == null))
			{
				bool flag = !GhostMonkey || !ReadButton(XRNode.LeftHand, CommonUsages.secondaryButton);
				if (trackingWritten != flag || forceTrackingWrite)
				{
					local.canTrack = flag;
					trackingWritten = flag;
					forceTrackingWrite = false;
				}
			}
		}

		private void OnLocalAvatarChanged(GrahamVRNetworkPlayer local)
		{
			trackedAvatar = local;
			forceTrackingWrite = true;
			rgbResendAt = ((Rgb && local != null) ? (Time.unscaledTime + 2.5f) : (-1f));
			scalePublished = false;
		}

		private void ProcessRgbResend()
		{
			if (!(rgbResendAt < 0f) && Time.unscaledTime >= rgbResendAt)
			{
				rgbResendAt = ((Rgb && !SendRgb(true)) ? (Time.unscaledTime + 0.5f) : (-1f));
			}
		}

		private bool SendRgb(bool on)
		{
			GrahamVRNetworkPlayer localAvatar = LocalAvatar;
			if (localAvatar == null || localAvatar.photonView == null || localAvatar.photonView.ViewID == 0)
			{
				return false;
			}
			if (!PhotonNetwork.InRoom)
			{
				localAvatar.SetRGBMonkey(on);
				return true;
			}
			if (localAvatar.photonView.IsMine)
			{
				PhotonNetwork.RemoveBufferedRPCs(localAvatar.photonView.ViewID, "SetRGBMonkey");
			}
			localAvatar.photonView.RPC("SetRGBMonkey", on ? RpcTarget.AllBuffered : RpcTarget.All, on);
			if (!on && localAvatar.photonView.IsMine)
			{
				localAvatar.RefreshPlayerValues();
			}
			return true;
		}

		private void UpdateSize()
		{
			Rigidbody body = GrahamVRLocalPlayer.Body;
			Transform root = GrahamVRLocalPlayer.Root;
			if (body == null || root == null)
			{
				return;
			}
			if (root != scaledRoot)
			{
				scaledRoot = root;
				rootBaseScale = root.localScale;
				CurrentSize = 1f;
			}
			if (SizeSpam && ModsAllowed)
			{
				sizeSpamTime += Time.fixedDeltaTime * sizeSpamSpeed;
				float length = Mathf.Max(sizeSpamMax - sizeSpamMin, 0.01f);
				TargetSize = Mathf.Clamp(sizeSpamMin + Mathf.PingPong(sizeSpamTime, length), minSize, maxSize);
				if (Time.unscaledTime >= nextSpamPublish)
				{
					nextSpamPublish = Time.unscaledTime + 0.5f;
					PublishSize();
				}
			}
			float num = TargetSize;
			if (limitSizeToRoom && num > minSize)
			{
				num = Mathf.Min(num, Mathf.Max(CeilingRoom(body, root), 1f));
				if (num > CurrentSize && !SpaceToGrow(body, root, Mathf.MoveTowards(CurrentSize, num, 0.05f)))
				{
					num = CurrentSize;
				}
			}
			SizeLimitedByRoom = num < TargetSize - 0.01f;
			if (!Mathf.Approximately(CurrentSize, num))
			{
				CurrentSize = Mathf.MoveTowards(CurrentSize, num, sizeChangeSpeed * Mathf.Max(CurrentSize, 1f) * Time.fixedDeltaTime);
				Vector3 position = body.position;
				root.localScale = rootBaseScale * CurrentSize;
				root.position += position - body.position;
				Physics.SyncTransforms();
				ApplyMovement();
				scalePublished = false;
				GrahamVRNetworkPlayer localAvatar = LocalAvatar;
				if (localAvatar != null)
				{
					localAvatar.transform.localScale = Vector3.one * CurrentSize;
				}
				if (Time.unscaledTime >= nextResizePublish)
				{
					nextResizePublish = Time.unscaledTime + 0.3f;
					PublishSize();
				}
			}
			if (!scalePublished && Mathf.Approximately(CurrentSize, num))
			{
				PublishSize();
			}
			if (!scaleGravityWithSize || Mathf.Approximately(CurrentSize, 1f))
			{
				return;
			}
			Vector3 force = Physics.gravity * (CurrentSize - 1f);
			Rigidbody[] bodies = GrahamVRLocalPlayer.Bodies;
			foreach (Rigidbody rigidbody in bodies)
			{
				if (rigidbody != null && !rigidbody.isKinematic && rigidbody.useGravity)
				{
					rigidbody.AddForce(force, ForceMode.Acceleration);
				}
			}
		}

		private float CeilingRoom(Rigidbody body, Transform root)
		{
			float num = Mathf.Max(playerHeight, 0.5f);
			Vector3 origin = body.position + Vector3.up * (CurrentSize * 0.25f);
			float num2 = num * maxSize + 0.5f;
			int num3 = Physics.SphereCastNonAlloc(origin, Mathf.Min(CurrentSize, 1f) * 0.15f, Vector3.up, roomHits, num2, -1, QueryTriggerInteraction.Ignore);
			float num4 = num2;
			for (int i = 0; i < num3; i++)
			{
				RaycastHit raycastHit = roomHits[i];
				if (raycastHit.distance > 0f && !IsPlayerOrProp(raycastHit.collider, root) && raycastHit.distance >= Mathf.Max(CurrentSize, 0.5f) * 1.4f)
				{
					num4 = Mathf.Min(num4, raycastHit.distance);
				}
			}
			if (num4 < num2)
			{
				return (num4 + CurrentSize * 0.25f - 0.1f) / num;
			}
			return maxSize;
		}

		private bool SpaceToGrow(Rigidbody body, Transform root, float size)
		{
			float num = Mathf.Max(playerHeight, 0.5f);
			Vector3 vector = body.position + Vector3.up * (size * 0.6f);
			Vector3 vector2 = body.position + Vector3.up * (num * size - size * 0.35f);
			if (vector2.y <= vector.y)
			{
				return true;
			}
			int num2 = Physics.OverlapCapsuleNonAlloc(vector, vector2, size * 0.35f, roomOverlaps, -1, QueryTriggerInteraction.Ignore);
			for (int i = 0; i < num2; i++)
			{
				if (!IsPlayerOrProp(roomOverlaps[i], root))
				{
					return false;
				}
			}
			return true;
		}

		private bool IsPlayerOrProp(Collider c, Transform root)
		{
			if (c == null)
			{
				return true;
			}
			if (c.attachedRigidbody != null)
			{
				return true;
			}
			if (root != null && c.transform.IsChildOf(root))
			{
				return true;
			}
			if (leftPlatform != null && c.transform.IsChildOf(leftPlatform.transform))
			{
				return true;
			}
			if (rightPlatform != null)
			{
				return c.transform.IsChildOf(rightPlatform.transform);
			}
			return false;
		}

		private void PublishSize()
		{
			if (PhotonNetwork.LocalPlayer == null)
			{
				return;
			}
			Photon.Realtime.Player localPlayer = PhotonNetwork.LocalPlayer;
			Hashtable hashtable = new Hashtable();
			hashtable["Scale"] = CurrentSize;
			localPlayer.SetCustomProperties(hashtable);
			scalePublished = true;
			GrahamVRNetworkPlayer localAvatar = LocalAvatar;
			if (PhotonNetwork.InRoom && localAvatar != null && localAvatar.photonView != null && localAvatar.photonView.ViewID != 0)
			{
				localAvatar.RefreshPlayerValues();
			}
		}

		private static bool ReadButton(XRNode node, InputFeatureUsage<bool> usage)
		{
			return GrahamVRPCInput.Button(node, usage);
		}

		private static bool ReadGrip(XRNode node)
		{
			return GrahamVRPCInput.Grip(node) > 0.5f;
		}

		private static Vector3 ReadVelocity(XRNode node)
		{
			if (InputDevices.GetDeviceAtXRNode(node).TryGetFeatureValue(CommonUsages.deviceVelocity, out Vector3 value))
			{
				return value;
			}
			return Vector3.zero;
		}
	}
}
