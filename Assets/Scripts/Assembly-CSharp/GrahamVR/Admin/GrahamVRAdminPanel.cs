using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.InputSystem;

namespace GrahamVR.Admin
{
	[DefaultExecutionOrder(100)]
	[DisallowMultipleComponent]
	public class GrahamVRAdminPanel : MonoBehaviour
	{
		private struct SettingsSnapshot
		{
			public GrahamAdminButton toggleButton;

			public GrahamAdminButton toggleModifier;

			public GrahamAdminHand pointerHand;

			public GrahamAdminAnchor anchor;

			public float panelScale;

			public float backgroundOpacity;

			public float brightness;

			public float pointerSmoothing;

			public float pointerTilt;

			public bool rayFromVisibleHand;

			public bool particles;

			public bool haptics;

			public bool alwaysOnTop;

			public bool animations;

			public bool hoverSounds;

			public float uiVolume;
		}

		public const string Version = "2.0";

		private const string PrefsPrefix = "GrahamAdminPanel.";

		private const float OpenSeconds = 0.26f;

		private const float CloseSeconds = 0.17f;

		private static readonly List<GrahamVRAdminModule> pending = new List<GrahamVRAdminModule>();

		[Header("Controls")]
		public GrahamAdminButton toggleButton = GrahamAdminButton.LeftMenu;

		public GrahamAdminButton toggleModifier;

		[Range(0f, 2f)]
		public float toggleHoldTime;

		public GrahamAdminHand pointerHand = GrahamAdminHand.Right;

		[Range(0f, 135f)]
		public float pointerTilt = 90f;

		public bool rayFromVisibleHand = true;

		public Vector3 pointerRotationOffset = Vector3.zero;

		public Vector3 pointerPositionOffset = new Vector3(0f, -0.03f, -0.03f);

		[Range(0f, 0.95f)]
		public float pointerSmoothing = 0.45f;

		public float maxPointerDistance = 4f;

		public bool haptics = true;

		public Key desktopToggleKey = Key.F2;

		public bool rememberSettings = true;

		[Header("Placement")]
		public GrahamAdminAnchor anchor;

		public float openDistance = 0.62f;

		public float openHeight = -0.12f;

		[Range(0.5f, 1.6f)]
		public float panelScale = 1f;

		public float metersPerUnit = 0.00062f;

		public Vector2 panelSize = new Vector2(920f, 600f);

		public int renderLayer = 5;

		public bool alwaysOnTop;

		[Header("Look")]
		public string title = "Tubby VR";

		public Texture2D logo;

		public TMP_FontAsset font;

		public Material material;

		public Material outlineMaterial;

		public Material wireframeMaterial;

		public Material trailMaterial;

		public Material mirrorMaterial;

		public GrahamVRAdminWireLibrary wireLibrary;

		public bool particles;

		[Range(0f, 160f)]
		public int particleCount = 40;

		[Range(0.2f, 1f)]
		public float backgroundOpacity = 1f;

		[Range(0.5f, 2.5f)]
		public float brightness = 1.5f;

		public bool animations = true;

		public GrahamVRAdminStyle style = new GrahamVRAdminStyle();

		[Header("Soundboard")]
		public AudioClip[] soundboardClips;

		[Header("Sound")]
		public AudioClip openSound;

		public AudioClip closeSound;

		public AudioClip hoverSound;

		public AudioClip pressSound;

		public AudioClip releaseSound;

		public AudioClip clickSound;

		[Range(0f, 1f)]
		public float uiVolume = 0.6f;

		[Range(0f, 1f)]
		public float clickVolume = 0.25f;

		public bool hoverSounds = true;

		[Header("Moderation")]
		public bool masterClientIsModerator;

		public bool adminOnly = true;

		public bool editorIsAdmin = true;

		public string[] moderatorUserIds = new string[0];

		[Header("World")]
		public Transform[] teleportPoints = new Transform[0];

		private readonly List<GrahamVRAdminModule> modules = new List<GrahamVRAdminModule>();

		private readonly List<GrahamVRAdminModule> tickers = new List<GrahamVRAdminModule>();

		private readonly Dictionary<GrahamVRAdminModule, GrahamVRAdminSection> sections = new Dictionary<GrahamVRAdminModule, GrahamVRAdminSection>();

		private readonly List<GrahamVRAdminSection> shownNow = new List<GrahamVRAdminSection>();

		private readonly List<GrahamVRAdminSection> shownBefore = new List<GrahamVRAdminSection>();

		private GrahamVRAdminModule[] tickArray = new GrahamVRAdminModule[0];

		private bool tickDirty;

		private bool modulesReady;

		private GameObject window;

		private Transform windowTransform;

		private Material panelMaterial;

		private Material shapeMaterial;

		private GrahamVRAdminDrawList draw;

		private GrahamVRAdminGui gui;

		private GrahamVRAdminWindow ui;

		private GrahamVRAdminHud hud;

		private GrahamVRAdminDebugDraw debugDraw;

		private AudioSource audioSource;

		private SettingsSnapshot inspectorSettings;

		private string factoryStyle;

		private float factoryHoldTime;

		private bool factoryResetPending;

		private bool placed;

		private Vector3 bodyLocalPosition;

		private Quaternion bodyLocalRotation = Quaternion.identity;

		private Vector3 worldPosition;

		private Quaternion worldRotation = Quaternion.identity;

		private bool dragging;

		private bool gripDragging;

		private Vector3 dragLocalPosition;

		private Vector3 smoothPosition;

		private Quaternion smoothRotation = Quaternion.identity;

		private float settle;

		private float draggedDistance = -1f;

		private float draggedHeight;

		private bool visible;

		private float openAmount;

		private float shownFade = -1f;

		private bool toggleWasDown;

		private bool toggleConsumed;

		private float toggleDownTime;

		private bool triggerDown;

		private bool gripDown;

		private bool hasRay;

		private bool pointerOnPlane;

		private Vector2 smoothedPointer;

		private Vector3 rayOrigin;

		private Vector3 rayEnd;

		private Vector3 rayDirection = Vector3.forward;

		private bool rayHitsPanel;

		private float rayAlpha;

		private int lastHotId;

		private int nudgeDirection;

		private float nextNudge;

		private float lastClickTime = -10f;

		private float pressAmount;

		private float nextHoverSound;

		private bool wasActive;

		private float nextProfileRefresh;

		public static GrahamVRAdminPanel Instance { get; private set; }

		public bool IsOpen { get; private set; }

		public GrahamVRAdminRig Rig { get; private set; }

		public GrahamVRAdminNet Net { get; private set; }

		public GrahamVRAdminStats Stats { get; private set; }

		public GrahamAdminFont Font { get; private set; }

		public GrahamVRAdminHud Hud => hud;

		public GrahamVRAdminWindow Window => ui;

		public bool PointerOverPanel { get; private set; }

		public bool HasPointer => IsOpen && hasRay;

		public Ray PointerRay => new Ray(rayOrigin, rayDirection);

		public bool PointerClickedOffPanel { get; private set; }

		public bool InVR => UnityEngine.XR.XRSettings.isDeviceActive;

		public IList<GrahamVRAdminModule> Modules => modules;

		public string CurrentTab => (ui != null && ui.CurrentTab >= 0 && ui.CurrentTab < ui.Tabs.Count) ? ui.Tabs[ui.CurrentTab].Name : string.Empty;

		public GrahamVRAdminDebugDraw DebugDraw
		{
			get
			{
				if (debugDraw == null && material != null)
				{
					debugDraw = new GrahamVRAdminDebugDraw(material, renderLayer);
				}
				return debugDraw;
			}
		}

		public Material SharedShapeMaterial
		{
			get
			{
				if (shapeMaterial == null && material != null)
				{
					shapeMaterial = new Material(material);
					shapeMaterial.name = "GrahamAdminPanel Shapes";
					shapeMaterial.renderQueue = 2450;
					shapeMaterial.SetFloat("_ZTest", 4f);
					shapeMaterial.SetFloat("_ZWrite", 1f);
					shapeMaterial.SetFloat("_Cull", 2f);
					shapeMaterial.SetFloat("_Fade", 1f);
				}
				return shapeMaterial;
			}
		}

		public Transform HeadTransform
		{
			get
			{
				if (Rig != null && Rig.Refresh())
				{
					return Rig.Head;
				}
				Camera main = Camera.main;
				if (main != null)
				{
					return main.transform;
				}
				return null;
			}
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			Instance = null;
			pending.Clear();
		}

		public static void Register(GrahamVRAdminModule module)
		{
			if (module == null)
			{
				return;
			}
			if (Instance != null && Instance.modulesReady)
			{
				Instance.AddModule(module);
				Instance.BuildTabs();
			}
			else if (!pending.Contains(module))
			{
				pending.Add(module);
			}
		}

		public T GetModule<T>() where T : GrahamVRAdminModule
		{
			for (int i = 0; i < modules.Count; i++)
			{
				if (modules[i] is T result)
				{
					return result;
				}
			}
			return null;
		}

		private void Awake()
		{
			if (Instance != null && Instance != this)
			{
				Debug.LogWarning("[GrahamAdminPanel] More than one GrahamAdminPanel in the scene; disabling " + base.name + ".");
				base.enabled = false;
				return;
			}
			Instance = this;
			GrahamVRAdminDrawList.LinearColorSpace = QualitySettings.activeColorSpace == ColorSpace.Linear;
			inspectorSettings = CaptureSettings();
			factoryStyle = JsonUtility.ToJson(style);
			factoryHoldTime = toggleHoldTime;
			LoadSettings();
			Rig = new GrahamVRAdminRig();
			Net = new GrahamVRAdminNet(this);
			Stats = new GrahamVRAdminStats();
			Font = GrahamAdminFont.Create(font);
			if (!Font.Valid)
			{
				Debug.LogWarning("[GrahamAdminPanel] No usable font: assign a TextMeshPro SDF font asset with a static ASCII atlas. Text will be missing.");
			}
			if (material == null)
			{
				Shader shader = Shader.Find("GrahamVR/Admin Panel UI");
				if (shader != null)
				{
					material = new Material(shader);
				}
				else
				{
					Debug.LogError("[GrahamAdminPanel] No material assigned and the Graham/Admin Panel UI shader wasn't found.");
				}
			}
			draw = new GrahamVRAdminDrawList("GrahamAdminPanel");
			draw.Font = Font;
			gui = new GrahamVRAdminGui();
			gui.DL = draw;
			gui.Style = style;
			ui = new GrahamVRAdminWindow();
			ui.Title = string.IsNullOrEmpty(title) ? "Tubby VR" : title;
			ui.HasLogo = logo != null;
			ui.Version = "Admin  v. 2.0.0";
			ui.Width = panelSize.x;
			ui.Height = panelSize.y;
			CreateWindow();
			if (material != null)
			{
				hud = new GrahamVRAdminHud(material, Font, renderLayer);
				ApplyLook();
			}
		}

		private void Start()
		{
			if (!(Instance != this))
			{
				Rig.Refresh();
				EnsureModules();
			}
		}

		private void OnEnable()
		{
			if (Instance == this && Net != null)
			{
				Net.Enable();
			}
		}

		private void OnDisable()
		{
			if (Instance != this)
			{
				return;
			}
			SetOpen(open: false);
			HideWindowNow();
			if (Net != null)
			{
				Net.Disable();
			}
			for (int i = 0; i < modules.Count; i++)
			{
				try
				{
					modules[i].OnShutdown();
				}
				catch (Exception exception)
				{
					Debug.LogException(exception);
				}
			}
			if (Rig != null)
			{
				Rig.ResetGravity();
			}
		}

		private void OnDestroy()
		{
			if (Instance != this)
			{
				return;
			}
			Instance = null;
			if (window != null)
			{
				UnityEngine.Object.Destroy(window);
			}
			if (audioSource != null)
			{
				UnityEngine.Object.Destroy(audioSource.gameObject);
			}
			if (draw != null)
			{
				UnityEngine.Object.Destroy(draw.Mesh);
			}
			if (panelMaterial != null)
			{
				UnityEngine.Object.Destroy(panelMaterial);
			}
			if (shapeMaterial != null)
			{
				UnityEngine.Object.Destroy(shapeMaterial);
			}
			if (hud != null)
			{
				hud.Destroy();
			}
			if (debugDraw != null)
			{
				debugDraw.Destroy();
			}
		}

		private void Update()
		{
			if (factoryResetPending)
			{
				factoryResetPending = false;
				DoFactoryReset();
			}
			PollToggle();
			if (Net.Frozen)
			{
				Net.Tick();
			}
			if (tickDirty)
			{
				tickArray = tickers.ToArray();
				tickDirty = false;
			}
			for (int i = 0; i < tickArray.Length; i++)
			{
				GrahamVRAdminModule module = tickArray[i];
				try
				{
					module.OnUpdate();
				}
				catch (Exception e)
				{
					ModuleFailed(module, e);
				}
			}
			if (visible || (hud != null && hud.ShowFps))
			{
				Stats.Sample(Time.unscaledDeltaTime);
			}
		}

		private void FixedUpdate()
		{
			if (Rig.Player != null && Rig.NeedsFixedTick)
			{
				Rig.FixedTick();
			}
			for (int i = 0; i < tickArray.Length; i++)
			{
				GrahamVRAdminModule module = tickArray[i];
				try
				{
					module.OnFixedUpdate();
				}
				catch (Exception e)
				{
					ModuleFailed(module, e);
				}
			}
		}

		private void LateUpdate()
		{
			for (int i = 0; i < tickArray.Length; i++)
			{
				GrahamVRAdminModule module = tickArray[i];
				try
				{
					module.OnLateUpdate();
				}
				catch (Exception e)
				{
					ModuleFailed(module, e);
				}
			}
			if (debugDraw != null)
			{
				debugDraw.Flush();
			}
			if (hud != null && hud.NeedsTick)
			{
				hud.LateTick(HeadTransform, Stats, style, Rig);
			}
			if (visible)
			{
				AnimateOpen();
				if (visible)
				{
					UpdatePlacement();
					UpdatePointer();
					BuildWindow();
				}
			}
		}

		public void Toggle()
		{
			SetOpen(!IsOpen);
		}

		public void SetOpen(bool open)
		{
			if (IsOpen == open || window == null)
			{
				return;
			}
			if (!open)
			{
				IsOpen = false;
				gui.ClosePopup();
				gui.ActiveId = 0;
				if (dragging)
				{
					EndDrag();
				}
				PointerOverPanel = false;
				PointerClickedOffPanel = false;
				UpdateShown(open: false);
				for (int i = 0; i < modules.Count; i++)
				{
					SafeCall(modules[i], 1);
				}
				Play(closeSound, 1f);
				return;
			}
			if (adminOnly && !Net.LocalIsAdmin)
			{
				return;
			}
			EnsureModules();
			IsOpen = true;
			Rig.Refresh();
			if (!visible)
			{
				if (!placed || anchor != GrahamAdminAnchor.WorldLocked)
				{
					PlaceInFront();
				}
				if (!visible)
				{
					openAmount = 0f;
					smoothPosition = windowTransform.position;
					smoothRotation = windowTransform.rotation;
				}
			}
			visible = true;
			window.SetActive(value: true);
			triggerDown = true;
			gripDown = true;
			ui.OnOpened(gui);
			RefreshProfile();
			for (int j = 0; j < modules.Count; j++)
			{
				SafeCall(modules[j], 0);
			}
			Play(openSound, 1f);
			Haptic(0.3f, 0.03f);
		}

		public void SelectTab(string tabName)
		{
			if (ui != null)
			{
				ui.SelectTab(tabName);
			}
		}

		public void Notify(string message)
		{
			if (hud != null)
			{
				hud.Notify(message);
			}
			if (ui != null && !string.IsNullOrEmpty(message))
			{
				ui.Notices.Add(new GrahamAdminNotice
				{
					Text = message,
					Time = Time.unscaledTime
				});
				if (ui.Notices.Count > 30)
				{
					ui.Notices.RemoveAt(0);
				}
				ui.UnseenNotices++;
			}
			Debug.Log("[GrahamAdminPanel] " + message);
		}

		public void Haptic(float amplitude, float seconds)
		{
			if (haptics && UnityEngine.XR.XRSettings.isDeviceActive)
			{
				GrahamVRAdminInput.Haptic(pointerHand, amplitude, seconds);
			}
		}

		public void ResetPlacement()
		{
			placed = false;
			draggedDistance = -1f;
			if (IsOpen)
			{
				PlaceInFront();
				smoothPosition = windowTransform.position;
				smoothRotation = windowTransform.rotation;
			}
		}

		public void ApplyLook()
		{
			if (panelMaterial != null)
			{
				panelMaterial.SetFloat("_ZTest", alwaysOnTop ? 8f : 4f);
				ApplyBrightness(panelMaterial);
			}
			if (hud != null)
			{
				ApplyBrightness(hud.Material);
			}
			if (gui != null)
			{
				gui.AnimationsEnabled = animations;
			}
		}

		private void ApplyBrightness(Material target)
		{
			float num = Mathf.Clamp(brightness, 0.25f, 4f);
			target.SetFloat("_Brightness", num);
			target.SetFloat("_Lift", 1f / Mathf.Sqrt(num));
		}

		public void SaveSettings()
		{
			ApplyLook();
			if (rememberSettings)
			{
				PlayerPrefs.SetInt("GrahamAdminPanel.toggleButton", (int)toggleButton);
				PlayerPrefs.SetInt("GrahamAdminPanel.toggleModifier", (int)toggleModifier);
				PlayerPrefs.SetInt("GrahamAdminPanel.pointerHand", (int)pointerHand);
				PlayerPrefs.SetInt("GrahamAdminPanel.anchor", (int)anchor);
				PlayerPrefs.SetFloat("GrahamAdminPanel.panelScale", panelScale);
				PlayerPrefs.SetFloat("GrahamAdminPanel.backgroundOpacity2", backgroundOpacity);
				PlayerPrefs.SetFloat("GrahamAdminPanel.brightness", brightness);
				PlayerPrefs.SetFloat("GrahamAdminPanel.pointerSmoothing", pointerSmoothing);
				PlayerPrefs.SetFloat("GrahamAdminPanel.pointerTilt", pointerTilt);
				PlayerPrefs.SetInt("GrahamAdminPanel.rayFromVisibleHand", rayFromVisibleHand ? 1 : 0);
				PlayerPrefs.SetInt("GrahamAdminPanel.particles2", particles ? 1 : 0);
				PlayerPrefs.SetInt("GrahamAdminPanel.haptics", haptics ? 1 : 0);
				PlayerPrefs.SetInt("GrahamAdminPanel.alwaysOnTop", alwaysOnTop ? 1 : 0);
				PlayerPrefs.SetInt("GrahamAdminPanel.animations", animations ? 1 : 0);
				PlayerPrefs.SetInt("GrahamAdminPanel.hoverSounds", hoverSounds ? 1 : 0);
				PlayerPrefs.SetFloat("GrahamAdminPanel.uiVolume", uiVolume);
				PlayerPrefs.SetInt("GrahamAdminPanel.saved", 1);
				PlayerPrefs.Save();
			}
		}

		public void ResetSettings()
		{
			toggleButton = inspectorSettings.toggleButton;
			toggleModifier = inspectorSettings.toggleModifier;
			pointerHand = inspectorSettings.pointerHand;
			anchor = inspectorSettings.anchor;
			panelScale = inspectorSettings.panelScale;
			backgroundOpacity = inspectorSettings.backgroundOpacity;
			brightness = inspectorSettings.brightness;
			pointerSmoothing = inspectorSettings.pointerSmoothing;
			pointerTilt = inspectorSettings.pointerTilt;
			rayFromVisibleHand = inspectorSettings.rayFromVisibleHand;
			particles = inspectorSettings.particles;
			haptics = inspectorSettings.haptics;
			alwaysOnTop = inspectorSettings.alwaysOnTop;
			animations = inspectorSettings.animations;
			hoverSounds = inspectorSettings.hoverSounds;
			uiVolume = inspectorSettings.uiVolume;
			PlayerPrefs.DeleteKey("GrahamAdminPanel.saved");
			PlayerPrefs.Save();
			ApplyLook();
			ResetPlacement();
		}

		public void FactoryReset()
		{
			factoryResetPending = true;
		}

		private void DoFactoryReset()
		{
			List<GrahamVRAdminModule> list = new List<GrahamVRAdminModule>();
			for (int i = 0; i < modules.Count; i++)
			{
				modules[i].OnShutdown();
				modules[i].ForceStopTicking();
				if (modules[i].GetType().IsDefined(typeof(GrahamAdminModuleIgnoreAttribute), inherit: false))
				{
					list.Add(modules[i]);
				}
			}
			if (Net != null)
			{
				Net.SetFrozen(frozen: false);
			}
			if (Rig != null)
			{
				Rig.ResetGravity();
			}
			tickers.Clear();
			tickDirty = true;
			modules.Clear();
			sections.Clear();
			shownBefore.Clear();
			shownNow.Clear();
			string[] array = new string[23]
			{
				"saved", "toggleButton", "toggleModifier", "pointerHand", "anchor", "panelScale", "backgroundOpacity2", "brightness", "pointerSmoothing", "pointerTilt",
				"rayFromVisibleHand", "particles2", "haptics", "alwaysOnTop", "animations", "hoverSounds", "uiVolume", "favorites", "collapsed", "theme",
				"apefx", "apefx.share", "apefx.others"
			};
			for (int j = 0; j < array.Length; j++)
			{
				PlayerPrefs.DeleteKey("GrahamAdminPanel." + array[j]);
			}
			GrahamVR.Networking.GrahamVRStaffTag.LocalShown = true;
			JsonUtility.FromJsonOverwrite(factoryStyle, style);
			toggleHoldTime = factoryHoldTime;
			ResetSettings();
			modulesReady = false;
			for (int k = 0; k < list.Count; k++)
			{
				if (!pending.Contains(list[k]))
				{
					pending.Add(list[k]);
				}
			}
			EnsureModules();
			Notify("Admin panel reset to factory settings");
		}

		internal void SetTicking(GrahamVRAdminModule module, bool on)
		{
			if (on)
			{
				if (!tickers.Contains(module))
				{
					tickers.Add(module);
				}
			}
			else
			{
				tickers.Remove(module);
			}
			tickDirty = true;
		}

		internal static void ConfigureRenderer(MeshRenderer renderer)
		{
			renderer.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			renderer.receiveShadows = false;
			renderer.lightProbeUsage = UnityEngine.Rendering.LightProbeUsage.Off;
			renderer.reflectionProbeUsage = UnityEngine.Rendering.ReflectionProbeUsage.Off;
			renderer.motionVectorGenerationMode = MotionVectorGenerationMode.ForceNoMotion;
			renderer.allowOcclusionWhenDynamic = false;
		}

		private void EnsureModules()
		{
			if (modulesReady)
			{
				return;
			}
			modulesReady = true;
			List<Type> list = FindModuleTypes();
			for (int i = 0; i < list.Count; i++)
			{
				AddModule((GrahamVRAdminModule)Activator.CreateInstance(list[i]));
			}
			for (int j = 0; j < pending.Count; j++)
			{
				AddModule(pending[j]);
			}
			pending.Clear();
			BuildTabs();
		}

		private void AddModule(GrahamVRAdminModule module)
		{
			if (modules.Contains(module))
			{
				return;
			}
			modules.Add(module);
			try
			{
				module.Attach(this);
			}
			catch (Exception e)
			{
				ModuleFailed(module, e);
			}
			GrahamVRAdminSection section = new GrahamVRAdminSection();
			section.Owner = module;
			section.Key = module.GetType().FullName;
			section.Name = module.Name;
			section.Tab = string.IsNullOrEmpty(module.Tab) ? "Experimental" : module.Tab;
			section.Description = module.Description;
			section.Keywords = module.Keywords;
			section.Wide = module.Wide;
			section.Id = Hash(section.Key);
			section.Collapsed = !module.DefaultOpen;
			section.Visible = () => module.Visible;
			section.Draw = delegate(GrahamVRAdminGui g)
			{
				DrawModule(module, g);
			};
			sections[module] = section;
		}

		private void BuildTabs()
		{
			modules.Sort(CompareModules);
			string currentTab = CurrentTab;
			ui.Tabs.Clear();
			for (int i = 0; i < GrahamAdminTabs.BuiltIn.Length; i++)
			{
				GetTab(GrahamAdminTabs.BuiltIn[i]);
			}
			for (int j = 0; j < modules.Count; j++)
			{
				GrahamVRAdminSection section = sections[modules[j]];
				if (section.Tab != "Settings")
				{
					GetTab(section.Tab).Sections.Add(section);
				}
			}
			GetTab("Favorites");
			GrahamAdminTabInfo tab = GetTab("Settings");
			for (int k = 0; k < modules.Count; k++)
			{
				GrahamVRAdminSection section2 = sections[modules[k]];
				if (section2.Tab == "Settings")
				{
					tab.Sections.Add(section2);
				}
			}
			LoadCardState();
			if (!string.IsNullOrEmpty(currentTab))
			{
				ui.SelectTab(currentTab);
			}
		}

		private GrahamAdminTabInfo GetTab(string tabName)
		{
			for (int i = 0; i < ui.Tabs.Count; i++)
			{
				if (ui.Tabs[i].Name == tabName)
				{
					return ui.Tabs[i];
				}
			}
			GrahamAdminTabInfo tab = new GrahamAdminTabInfo();
			tab.Name = tabName;
			tab.Icon = GrahamVRAdminIcons.ForTab(tabName);
			tab.Group = GrahamAdminTabs.GroupOf(tabName);
			int index = ui.Tabs.Count;
			if (tab.Group <= 2)
			{
				for (int j = 0; j < ui.Tabs.Count; j++)
				{
					if (ui.Tabs[j].Group > tab.Group)
					{
						index = j;
						break;
					}
				}
			}
			ui.Tabs.Insert(index, tab);
			return tab;
		}

		private static int CompareModules(GrahamVRAdminModule a, GrahamVRAdminModule b)
		{
			int num = a.Order.CompareTo(b.Order);
			if (num != 0)
			{
				return num;
			}
			return string.CompareOrdinal(a.Name, b.Name);
		}

		private static int Hash(string text)
		{
			int num = -2128831035;
			for (int i = 0; i < text.Length; i++)
			{
				num = (num ^ text[i]) * 16777619;
			}
			return num;
		}

		private void DrawModule(GrahamVRAdminModule module, GrahamVRAdminGui g)
		{
			if (!module.Failed)
			{
				try
				{
					module.OnGUI(g);
					return;
				}
				catch (Exception e)
				{
					ModuleFailed(module, e);
					return;
				}
			}
			g.Text("This tool threw an exception (see the log) and was switched off.", style.error);
			if (g.Button("Retry"))
			{
				module.Failed = false;
			}
		}

		private static List<Type> FindModuleTypes()
		{
			List<Type> list = new List<Type>();
			Type typeFromHandle = typeof(GrahamVRAdminModule);
			Type[] types;
			try
			{
				types = typeFromHandle.Assembly.GetTypes();
			}
			catch (System.Reflection.ReflectionTypeLoadException ex)
			{
				types = ex.Types;
			}
			foreach (Type type in types)
			{
				if (type != null && !type.IsAbstract && !type.ContainsGenericParameters && typeFromHandle.IsAssignableFrom(type) && !type.IsDefined(typeof(GrahamAdminModuleIgnoreAttribute), inherit: false) && type.GetConstructor(Type.EmptyTypes) != null)
				{
					list.Add(type);
				}
			}
			return list;
		}

		private void UpdateShown(bool open)
		{
			shownNow.Clear();
			if (open)
			{
				ui.GatherShown(shownNow);
			}
			for (int i = 0; i < shownBefore.Count; i++)
			{
				if (!shownNow.Contains(shownBefore[i]))
				{
					SafeCall((GrahamVRAdminModule)shownBefore[i].Owner, 3);
				}
			}
			for (int j = 0; j < shownNow.Count; j++)
			{
				if (!shownBefore.Contains(shownNow[j]))
				{
					SafeCall((GrahamVRAdminModule)shownNow[j].Owner, 2);
				}
			}
			shownBefore.Clear();
			shownBefore.AddRange(shownNow);
		}

		private void SafeCall(GrahamVRAdminModule module, int callback)
		{
			if (module == null || module.Failed)
			{
				return;
			}
			try
			{
				switch (callback)
				{
				case 0:
					module.OnPanelOpened();
					break;
				case 1:
					module.OnPanelClosed();
					break;
				case 2:
					module.OnTabShown();
					break;
				case 3:
					module.OnTabHidden();
					break;
				}
			}
			catch (Exception e)
			{
				ModuleFailed(module, e);
			}
		}

		private void ModuleFailed(GrahamVRAdminModule module, Exception e)
		{
			if (!module.Failed)
			{
				Debug.LogError("[GrahamAdminPanel] Tool '" + module.Name + "' threw and was switched off.");
				Debug.LogException(e);
			}
			module.Failed = true;
			module.ForceStopTicking();
			SetTicking(module, on: false);
		}

		private void LoadCardState()
		{
			ui.Favorites.Clear();
			string text = PlayerPrefs.GetString("GrahamAdminPanel.favorites", string.Empty);
			if (text.Length > 0)
			{
				string[] array = text.Split('|');
				for (int i = 0; i < array.Length; i++)
				{
					if (array[i].Length > 0)
					{
						ui.Favorites.Add(array[i]);
					}
				}
			}
			string text2 = PlayerPrefs.GetString("GrahamAdminPanel.collapsed", null);
			if (text2 == null)
			{
				return;
			}
			foreach (KeyValuePair<GrahamVRAdminModule, GrahamVRAdminSection> section in sections)
			{
				section.Value.Collapsed = text2.IndexOf("|" + section.Value.Key + "|", StringComparison.Ordinal) >= 0;
			}
		}

		private void SaveCardState(bool favorites, bool collapsed)
		{
			if (favorites)
			{
				PlayerPrefs.SetString("GrahamAdminPanel.favorites", string.Join("|", ui.Favorites));
			}
			if (collapsed)
			{
				System.Text.StringBuilder stringBuilder = new System.Text.StringBuilder("|");
				foreach (KeyValuePair<GrahamVRAdminModule, GrahamVRAdminSection> section in sections)
				{
					if (section.Value.Collapsed)
					{
						stringBuilder.Append(section.Value.Key).Append('|');
					}
				}
				PlayerPrefs.SetString("GrahamAdminPanel.collapsed", stringBuilder.ToString());
			}
			PlayerPrefs.Save();
		}

		private void PollToggle()
		{
			bool flag = toggleButton != GrahamAdminButton.None && GrahamVRAdminInput.Get(toggleButton) && (toggleModifier == GrahamAdminButton.None || GrahamVRAdminInput.Get(toggleModifier));
			if (flag)
			{
				if (!toggleWasDown)
				{
					toggleDownTime = Time.unscaledTime;
				}
				if (!toggleConsumed && Time.unscaledTime - toggleDownTime >= toggleHoldTime)
				{
					toggleConsumed = true;
					SetOpen(!IsOpen);
				}
			}
			else
			{
				toggleConsumed = false;
			}
			toggleWasDown = flag;
		}

		private void UpdatePointer()
		{
			bool flag = UnityEngine.XR.XRSettings.isDeviceActive && Rig.Valid;
			Vector3 vector = Vector3.zero;
			Vector3 vector2 = Vector3.forward;
			Vector2 vector3 = Vector2.zero;
			bool flag2 = triggerDown;
			bool flag3 = gripDown;
			hasRay = false;
			bool flag4 = false;
			bool flag5 = false;
			bool flag6 = true;
			if (!IsOpen)
			{
				triggerDown = false;
			}
			else if (!flag)
			{
				triggerDown = false;
				gripDown = false;
			}
			else
			{
				Transform transform = Rig.Hand(pointerHand);
				Transform transform2 = (rayFromVisibleHand ? Rig.HandFollower(pointerHand) : null);
				if (transform != null)
				{
					Quaternion rotation = transform.rotation;
					Vector3 position = ((transform2 != null) ? transform2 : transform).position;
					vector = position + rotation * pointerPositionOffset;
					vector2 = rotation * Quaternion.Euler(pointerTilt, 0f, 0f) * Quaternion.Euler(pointerRotationOffset) * Vector3.forward;
					hasRay = true;
				}
				float num = GrahamVRAdminInput.Trigger(pointerHand);
				triggerDown = (triggerDown ? (num > 0.35f) : (num > 0.65f));
				float num2 = GrahamVRAdminInput.Grip(pointerHand);
				gripDown = (gripDown ? (num2 > 0.45f) : (num2 > 0.7f));
				vector3 = GrahamVRAdminInput.Stick(pointerHand);
				if (hasRay)
				{
					Vector3 forward = windowTransform.forward;
					float num3 = Vector3.Dot(vector2, forward);
					if (Mathf.Abs(num3) > 1E-05f)
					{
						float num4 = Vector3.Dot(windowTransform.position - vector, forward) / num3;
						if (num4 > 0f && num4 < maxPointerDistance)
						{
							Vector3 vector4 = windowTransform.InverseTransformPoint(vector + vector2 * num4);
							Vector2 vector5 = panelSize * 0.5f;
							Vector2 vector6 = new Vector2(vector5.x + vector4.x, vector5.y - vector4.y);
							if (pointerOnPlane && pointerSmoothing > 0f)
							{
								float t = Mathf.Clamp01(1f - Mathf.Pow(pointerSmoothing, Time.unscaledDeltaTime * 60f));
								vector6 = Vector2.Lerp(smoothedPointer, vector6, t);
							}
							smoothedPointer = vector6;
							pointerOnPlane = true;
							flag5 = ui.Contains(vector6);
							flag4 = true;
							flag6 = false;
						}
					}
				}
			}
			if (flag6)
			{
				pointerOnPlane = false;
			}
			PointerOverPanel = flag5;
			gui.Mouse = smoothedPointer;
			gui.MouseValid = flag4;
			gui.MouseInWindow = flag5 && !dragging;
			gui.MouseDown = triggerDown && !dragging;
			gui.MouseClicked = triggerDown && !flag2 && flag5 && !dragging;
			if (gripDown && !flag3 && flag5 && !dragging)
			{
				BeginDrag(fromGrip: true);
			}
			else if (dragging && !gripDown && gripDragging)
			{
				EndDrag();
			}
			gui.ScrollInput = 0f;
			gui.Nudge = 0;
			if (!dragging)
			{
				int num5 = 0;
				if (flag5)
				{
					if (Mathf.Abs(vector3.y) > 0.25f && Mathf.Abs(vector3.y) > Mathf.Abs(vector3.x))
					{
						gui.ScrollInput = vector3.y;
					}
					if (vector3.x > 0.6f)
					{
						num5 = 1;
					}
					else if (vector3.x < -0.6f)
					{
						num5 = -1;
					}
				}
				if (num5 != 0)
				{
					if (num5 == nudgeDirection)
					{
						if (Time.unscaledTime >= nextNudge)
						{
							gui.Nudge = num5;
							nextNudge = Time.unscaledTime + 0.08f;
						}
					}
					else
					{
						nudgeDirection = num5;
						gui.Nudge = num5;
						nextNudge = Time.unscaledTime + 0.4f;
					}
				}
				else
				{
					nudgeDirection = 0;
				}
			}
			else if (Mathf.Abs(vector3.y) > 0.25f)
			{
				float magnitude = dragLocalPosition.magnitude;
				float unscaledDeltaTime = Time.unscaledDeltaTime;
				if (magnitude > 0.0001f)
				{
					float num6 = Mathf.Clamp(magnitude * (1f + vector3.y * unscaledDeltaTime * 1.6f), 0.25f, 2.5f);
					dragLocalPosition *= num6 / magnitude;
				}
			}
			rayOrigin = vector;
			rayDirection = vector2;
			PointerClickedOffPanel = IsOpen && hasRay && triggerDown && !flag2 && !flag5 && gui.ActiveId == 0;
			if (flag6 || flag5)
			{
				rayHitsPanel = !flag6;
			}
			else
			{
				rayHitsPanel = gui.ActiveId != 0 || dragging;
			}
			if (rayHitsPanel)
			{
				rayEnd = windowTransform.TransformPoint(smoothedPointer.x - panelSize.x * 0.5f, panelSize.y * 0.5f - smoothedPointer.y, 0f);
			}
			else
			{
				rayEnd = vector + vector2 * 0.4f;
			}
			if (gui.MouseClicked)
			{
				lastClickTime = Time.unscaledTime;
			}
			if (!triggerDown)
			{
				if (wasActive)
				{
					Play(releaseSound, 0.8f);
				}
				wasActive = false;
			}
			else
			{
				wasActive = gui.ActiveId != 0;
			}
		}

		private void CreateWindow()
		{
			window = new GameObject("GrahamAdminPanel Window");
			window.layer = renderLayer;
			windowTransform = window.transform;
			window.AddComponent<MeshFilter>().sharedMesh = draw.Mesh;
			MeshRenderer meshRenderer = window.AddComponent<MeshRenderer>();
			ConfigureRenderer(meshRenderer);
			if (material != null)
			{
				panelMaterial = new Material(material);
				panelMaterial.name = "GrahamAdminPanel (Instance)";
				if (Font.Valid)
				{
					panelMaterial.mainTexture = Font.Atlas;
				}
				if (logo != null)
				{
					panelMaterial.SetTexture("_LogoTex", logo);
				}
				meshRenderer.sharedMaterial = panelMaterial;
			}
			GameObject gameObject = new GameObject("GrahamAdminPanel Audio");
			audioSource = gameObject.AddComponent<AudioSource>();
			audioSource.playOnAwake = false;
			audioSource.spatialBlend = 0.35f;
			audioSource.dopplerLevel = 0f;
			audioSource.minDistance = 0.6f;
			audioSource.maxDistance = 6f;
			audioSource.rolloffMode = AudioRolloffMode.Linear;
			draw.SetCanvas(panelSize.x, panelSize.y, 10f);
			ApplyLook();
			window.SetActive(value: false);
		}

		private void Play(AudioClip clip, float volume)
		{
			if (clip != null && audioSource != null && uiVolume > 0f)
			{
				audioSource.transform.position = windowTransform.position;
				audioSource.PlayOneShot(clip, uiVolume * volume);
			}
		}

		private void AnimateOpen()
		{
			float unscaledDeltaTime = Time.unscaledDeltaTime;
			if (IsOpen)
			{
				openAmount = (animations ? Mathf.Min(openAmount + unscaledDeltaTime / 0.26f, 1f) : 1f);
				return;
			}
			if (animations)
			{
				float num = openAmount - unscaledDeltaTime / 0.17f;
				if (num >= 0f)
				{
					openAmount = num;
					if (num > 0f)
					{
						return;
					}
					HideWindowNow();
					return;
				}
			}
			openAmount = 0f;
			HideWindowNow();
		}

		private void HideWindowNow()
		{
			visible = false;
			openAmount = 0f;
			if (window != null)
			{
				window.SetActive(value: false);
			}
		}

		private void PlaceInFront()
		{
			Transform headTransform = HeadTransform;
			if (headTransform == null)
			{
				return;
			}
			Vector3 vector = headTransform.forward;
			if (vector.x * vector.x + vector.z * vector.z < 0.0001f)
			{
				vector = headTransform.up;
			}
			Vector3 normalized = new Vector3(vector.x, 0f, vector.z).normalized;
			float num = ((draggedDistance > 0f) ? draggedDistance : openDistance);
			float num2 = ((draggedDistance > 0f) ? draggedHeight : openHeight);
			Vector3 vector2 = headTransform.position + normalized * num + Vector3.up * num2;
			Quaternion quaternion = FaceAway(vector2, headTransform.position);
			windowTransform.SetPositionAndRotation(vector2, quaternion);
			worldPosition = vector2;
			worldRotation = quaternion;
			StoreBodyPose(vector2, quaternion);
			placed = true;
		}

		private void StoreBodyPose(Vector3 position, Quaternion rotation)
		{
			worldPosition = position;
			worldRotation = rotation;
			if (!(Rig.Root == null))
			{
				Quaternion quaternion = Quaternion.Inverse(Rig.Root.rotation);
				bodyLocalPosition = quaternion * (position - Rig.Root.position);
				bodyLocalRotation = quaternion * rotation;
			}
		}

		private bool TargetPose(out Vector3 position, out Quaternion rotation)
		{
			Transform headTransform = HeadTransform;
			position = worldPosition;
			rotation = worldRotation;
			if (dragging)
			{
				Transform transform = PointerTransform();
				if (transform == null || headTransform == null)
				{
					return false;
				}
				position = transform.position + transform.rotation * dragLocalPosition;
				rotation = FaceAway(position, headTransform.position);
				return true;
			}
			switch (anchor)
			{
			case GrahamAdminAnchor.OffHand:
			{
				Transform transform2 = (Rig.Valid ? Rig.Hand((pointerHand == GrahamAdminHand.Left) ? GrahamAdminHand.Right : GrahamAdminHand.Left) : null);
				if (transform2 != null && headTransform != null)
				{
					float num = panelSize.y * metersPerUnit * panelScale * 0.5f + 0.08f;
					position = transform2.position + Vector3.up * num;
					rotation = FaceAway(position, headTransform.position);
				}
				return true;
			}
			case GrahamAdminAnchor.FollowBody:
				if (Rig.Root != null)
				{
					position = Rig.Root.position + Rig.Root.rotation * bodyLocalPosition;
					rotation = Rig.Root.rotation * bodyLocalRotation;
				}
				return true;
			default:
				return true;
			}
		}

		private void UpdatePlacement()
		{
			TargetPose(out var position, out var rotation);
			float unscaledDeltaTime = Time.unscaledDeltaTime;
			if (dragging || settle > 0f)
			{
				float t = (animations ? (1f - Mathf.Exp(-18f * unscaledDeltaTime)) : 1f);
				smoothPosition = Vector3.Lerp(smoothPosition, position, t);
				smoothRotation = Quaternion.Slerp(smoothRotation, rotation, t);
				settle -= unscaledDeltaTime;
			}
			else
			{
				smoothPosition = position;
				smoothRotation = rotation;
			}
			float num = openAmount;
			float num2 = (IsOpen ? EaseOutBack(num) : GrahamVRAdminGui.EaseOut(num));
			Vector3 vector = smoothRotation * Vector3.up;
			float num3 = GrahamVRAdminGui.EaseOut(num);
			windowTransform.SetPositionAndRotation(smoothPosition + vector * ((1f - num3) * -0.035f), smoothRotation);
			float num4 = (IsOpen ? 0.9f : 0.95f);
			windowTransform.localScale = Vector3.one * ((num4 + num2 * (1f - num4)) * (metersPerUnit * panelScale));
			float num5 = (IsOpen ? GrahamVRAdminGui.EaseOut(num) : (num * num * (3f - 2f * num)));
			if (panelMaterial != null && Mathf.Abs(num5 - shownFade) > 0.001f)
			{
				shownFade = num5;
				panelMaterial.SetFloat("_Fade", num5);
			}
		}

		private static float EaseOutBack(float t)
		{
			float num = Mathf.Clamp01(t) - 1f;
			return 1f + 2.4f * num * num * num + 1.4f * num * num;
		}

		private void BeginDrag(bool fromGrip)
		{
			Transform transform = PointerTransform();
			if (!(transform == null))
			{
				dragging = true;
				gripDragging = fromGrip;
				dragLocalPosition = Quaternion.Inverse(transform.rotation) * (smoothPosition - transform.position);
				if (anchor == GrahamAdminAnchor.OffHand)
				{
					anchor = GrahamAdminAnchor.FollowBody;
				}
				gui.ActiveId = 0;
				Play((pressSound != null) ? pressSound : clickSound, 0.8f);
				Haptic(0.25f, 0.03f);
			}
		}

		private void EndDrag()
		{
			dragging = false;
			gripDragging = false;
			Transform transform = PointerTransform();
			Transform headTransform = HeadTransform;
			if (transform != null && headTransform != null)
			{
				Vector3 vector = transform.position + transform.rotation * dragLocalPosition;
				StoreBodyPose(vector, FaceAway(vector, headTransform.position));
				Vector3 position = headTransform.position;
				draggedHeight = Mathf.Clamp(vector.y - position.y, -0.8f, 0.6f);
				float num = vector.x - position.x;
				float num2 = vector.z - position.z;
				draggedDistance = Mathf.Clamp(Mathf.Sqrt(num * num + num2 * num2), 0.25f, 2.5f);
			}
			placed = true;
			settle = 0.35f;
			Play(releaseSound, 0.7f);
		}

		private Transform PointerTransform()
		{
			if (UnityEngine.XR.XRSettings.isDeviceActive && Rig.Valid)
			{
				return Rig.Hand(pointerHand);
			}
			Camera main = Camera.main;
			if (main == null)
			{
				return null;
			}
			return main.transform;
		}

		private static Quaternion FaceAway(Vector3 position, Vector3 eye)
		{
			Vector3 forward = position - eye;
			if (forward.sqrMagnitude <= 1E-06f)
			{
				return Quaternion.identity;
			}
			return Quaternion.LookRotation(forward, Vector3.up);
		}

		private void BuildWindow()
		{
			if (Time.unscaledTime >= nextProfileRefresh)
			{
				RefreshProfile();
			}
			gui.Style = style;
			gui.AnimationsEnabled = animations;
			ui.Width = panelSize.x;
			ui.Height = panelSize.y;
			ui.Particles = particles;
			ui.ParticleCount = particleCount;
			ui.BackgroundOpacity = backgroundOpacity;
			if (particles && panelMaterial != null)
			{
				Rect particleArea = ui.ParticleArea;
				panelMaterial.SetVector("_ParticleRect", new Vector4(particleArea.x - panelSize.x * 0.5f, panelSize.y * 0.5f - (particleArea.y + particleArea.height), particleArea.width, particleArea.height));
			}
			draw.SetCanvas(panelSize.x, panelSize.y, 10f);
			UpdateShown(IsOpen);
			ui.Build(gui, Time.unscaledTime, Time.unscaledDeltaTime);
			DrawPointer();
			draw.Upload();
			if (ui.CloseRequested)
			{
				SetOpen(open: false);
			}
			if (ui.DragStarted && !dragging)
			{
				BeginDrag(fromGrip: false);
			}
			else if (dragging && !gripDragging && !triggerDown)
			{
				EndDrag();
			}
			bool favoritesChanged = ui.FavoritesChanged;
			bool collapseChanged = ui.CollapseChanged;
			if (favoritesChanged || collapseChanged)
			{
				SaveCardState(favoritesChanged, collapseChanged);
			}
			int hotId = gui.HotId;
			if (hotId != 0 && hotId != lastHotId && IsOpen)
			{
				Haptic(0.06f, 0.01f);
				if (hoverSounds && Time.unscaledTime >= nextHoverSound)
				{
					Play(hoverSound, 0.45f);
					nextHoverSound = Time.unscaledTime + 0.06f;
				}
			}
			if (hotId != 0 && gui.MouseClicked)
			{
				Haptic(0.22f, 0.02f);
				Play((pressSound != null) ? pressSound : clickSound, (pressSound != null) ? 0.9f : (clickVolume * 4f));
			}
			lastHotId = hotId;
		}

		private void RefreshProfile()
		{
			nextProfileRefresh = Time.unscaledTime + 1f;
			string text = ((Photon.Pun.PhotonNetwork.LocalPlayer != null) ? Photon.Pun.PhotonNetwork.LocalPlayer.NickName : null);
			if (string.IsNullOrEmpty(text))
			{
				text = PlayerPrefs.GetString("Username", string.Empty);
			}
			ui.Nickname = (string.IsNullOrEmpty(text) ? "Player" : text);
			GrahamVR.Networking.GrahamVRNetworkManager instance = GrahamVR.Networking.GrahamVRNetworkManager.Instance;
			if (instance != null)
			{
				ui.AvatarColor = new Color(instance.Colour.r, instance.Colour.g, instance.Colour.b, 1f);
			}
		}

		private void DrawPointer()
		{
			float target = ((IsOpen && hasRay) ? 1f : 0f);
			rayAlpha = Mathf.MoveTowards(rayAlpha, target, Time.unscaledDeltaTime * 8f);
			float target2 = ((triggerDown && rayHitsPanel) ? 1f : 0f);
			pressAmount = Mathf.MoveTowards(pressAmount, target2, Time.unscaledDeltaTime * 12f);
			if (rayAlpha <= 0.01f)
			{
				return;
			}
			Transform headTransform = HeadTransform;
			Vector3 vector = windowTransform.InverseTransformPoint(rayOrigin);
			Vector3 vector2 = windowTransform.InverseTransformPoint(rayEnd);
			Vector3 vector3 = ((headTransform != null) ? windowTransform.InverseTransformPoint(headTransform.position) : (vector + Vector3.back));
			float num = Mathf.Max(windowTransform.lossyScale.x, 1E-06f);
			Bounds bounds = new Bounds(Vector3.zero, new Vector3(panelSize.x * 1.6f, panelSize.y * 1.6f, 10f));
			bounds.Encapsulate(vector);
			bounds.Encapsulate(vector2);
			draw.SetBounds(bounds);
			if (UnityEngine.XR.XRSettings.isDeviceActive)
			{
				Vector3 vector4 = Vector3.Cross(vector2 - vector, vector3 - vector);
				if (vector4.sqrMagnitude > 1E-08f)
				{
					vector4 = vector4.normalized;
					Color32 c = GrahamVRAdminDrawList.ToVertex(style.pointerRay);
					Color32 color = GrahamVRAdminGui.Fade(c, rayAlpha * 0.05f);
					Color32 color2 = GrahamVRAdminGui.Fade(c, rayAlpha * (rayHitsPanel ? 1f : 0f));
					float num2 = 0.0045f / num;
					Vector3 vector5 = vector4 * num2;
					draw.LocalStrip(vector + vector5, vector - vector5, vector2 - vector5, vector2 + vector5, num2 * 2f, num2, GrahamVRAdminGui.Fade(color, 0.5f), GrahamVRAdminGui.Fade(color2, 0.35f));
					float num3 = 0.0011f / num;
					Vector3 vector6 = vector4 * num3;
					draw.LocalStrip(vector + vector6, vector - vector6, vector2 - vector6, vector2 + vector6, num3 * 2f, 0f, color, color2);
				}
			}
			if (rayHitsPanel && IsOpen)
			{
				float num4 = (Time.unscaledTime - lastClickTime) / 0.35f;
				ui.DrawCursor(smoothedPointer, pressAmount, (num4 > 1f) ? (-1f) : num4, rayAlpha);
			}
		}

		private SettingsSnapshot CaptureSettings()
		{
			SettingsSnapshot result = default(SettingsSnapshot);
			result.toggleButton = toggleButton;
			result.toggleModifier = toggleModifier;
			result.pointerHand = pointerHand;
			result.anchor = anchor;
			result.panelScale = panelScale;
			result.backgroundOpacity = backgroundOpacity;
			result.brightness = brightness;
			result.pointerSmoothing = pointerSmoothing;
			result.pointerTilt = pointerTilt;
			result.rayFromVisibleHand = rayFromVisibleHand;
			result.particles = particles;
			result.haptics = haptics;
			result.alwaysOnTop = alwaysOnTop;
			result.animations = animations;
			result.hoverSounds = hoverSounds;
			result.uiVolume = uiVolume;
			return result;
		}

		private void LoadSettings()
		{
			if (rememberSettings && PlayerPrefs.GetInt("GrahamAdminPanel.saved", 0) == 1)
			{
				toggleButton = (GrahamAdminButton)Mathf.Clamp(PlayerPrefs.GetInt("GrahamAdminPanel.toggleButton", (int)toggleButton), 0, GrahamVRAdminInput.ButtonNames.Length - 1);
				toggleModifier = (GrahamAdminButton)Mathf.Clamp(PlayerPrefs.GetInt("GrahamAdminPanel.toggleModifier", (int)toggleModifier), 0, GrahamVRAdminInput.ButtonNames.Length - 1);
				pointerHand = (GrahamAdminHand)Mathf.Clamp(PlayerPrefs.GetInt("GrahamAdminPanel.pointerHand", (int)pointerHand), 0, 1);
				anchor = (GrahamAdminAnchor)Mathf.Clamp(PlayerPrefs.GetInt("GrahamAdminPanel.anchor", (int)anchor), 0, 2);
				panelScale = Mathf.Clamp(PlayerPrefs.GetFloat("GrahamAdminPanel.panelScale", panelScale), 0.5f, 1.6f);
				backgroundOpacity = Mathf.Clamp(PlayerPrefs.GetFloat("GrahamAdminPanel.backgroundOpacity2", backgroundOpacity), 0.2f, 1f);
				brightness = Mathf.Clamp(PlayerPrefs.GetFloat("GrahamAdminPanel.brightness", brightness), 0.5f, 2.5f);
				pointerSmoothing = Mathf.Clamp(PlayerPrefs.GetFloat("GrahamAdminPanel.pointerSmoothing", pointerSmoothing), 0f, 0.95f);
				pointerTilt = Mathf.Clamp(PlayerPrefs.GetFloat("GrahamAdminPanel.pointerTilt", pointerTilt), 0f, 135f);
				rayFromVisibleHand = PlayerPrefs.GetInt("GrahamAdminPanel.rayFromVisibleHand", rayFromVisibleHand ? 1 : 0) == 1;
				particles = PlayerPrefs.GetInt("GrahamAdminPanel.particles2", particles ? 1 : 0) == 1;
				haptics = PlayerPrefs.GetInt("GrahamAdminPanel.haptics", haptics ? 1 : 0) == 1;
				alwaysOnTop = PlayerPrefs.GetInt("GrahamAdminPanel.alwaysOnTop", alwaysOnTop ? 1 : 0) == 1;
				animations = PlayerPrefs.GetInt("GrahamAdminPanel.animations", animations ? 1 : 0) == 1;
				hoverSounds = PlayerPrefs.GetInt("GrahamAdminPanel.hoverSounds", hoverSounds ? 1 : 0) == 1;
				uiVolume = Mathf.Clamp01(PlayerPrefs.GetFloat("GrahamAdminPanel.uiVolume", uiVolume));
				if (toggleButton == GrahamAdminButton.None)
				{
					toggleButton = inspectorSettings.toggleButton;
				}
			}
		}
	}
}
