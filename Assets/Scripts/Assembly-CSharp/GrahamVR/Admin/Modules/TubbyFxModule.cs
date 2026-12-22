using System.Collections.Generic;
using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Admin.Modules
{
	public sealed class TubbyFxModule : GrahamVRAdminModule, IInRoomCallbacks
	{
		private sealed class Overlay
		{
			public Renderer source;

			public SkinnedMeshRenderer sourceSkin;

			public Renderer renderer;

			public SkinnedMeshRenderer skin;

			public int shapes;

			public bool hidSource;

			public int wireFrom;
		}

		private sealed class Target
		{
			public int key;

			public bool seen;

			public bool offline;

			public Transform root;

			public TubbyFxSettings settings;

			public Material wire;

			public Material trail;

			public readonly List<Overlay> overlays = new List<Overlay>();

			public TrailRenderer leftTrail;

			public TrailRenderer rightTrail;

			public Transform leftHand;

			public Transform rightHand;
		}

		public const string OverlayName = "GrahamAdminPanel FX";

		public const string TrailName = "GrahamAdminPanel Trail";

		public const string PropertyKey = "dp.fx";

		private const string PrefsKey = "GrahamAdminPanel.apefx";

		private const int OfflineKey = -1;

		private static readonly string[] ModeNames = new string[4] { "Off", "RGB wireframe", "Hologram (wire only)", "Neon glow" };

		private static readonly string[] PaletteNames = new string[8] { "Rainbow", "Synthwave", "Fire", "Ice", "Toxic", "Gold", "Purple", "Single colour" };

		private static readonly Color[] PaletteColors = new Color[21]
		{
			new Color(1f, 1f, 1f),
			new Color(1f, 1f, 1f),
			new Color(1f, 1f, 1f),
			new Color(1f, 0.2f, 0.75f),
			new Color(0.1f, 0.85f, 1f),
			new Color(0.55f, 0.2f, 1f),
			new Color(1f, 0.15f, 0.02f),
			new Color(1f, 0.55f, 0.05f),
			new Color(1f, 0.9f, 0.3f),
			new Color(0.3f, 0.8f, 1f),
			new Color(0.85f, 0.97f, 1f),
			new Color(0.2f, 0.4f, 1f),
			new Color(0.3f, 1f, 0.2f),
			new Color(0.8f, 1f, 0.1f),
			new Color(0.1f, 0.7f, 0.3f),
			new Color(1f, 0.75f, 0.2f),
			new Color(1f, 0.95f, 0.6f),
			new Color(0.8f, 0.45f, 0.05f),
			new Color(0.63f, 0.47f, 0.96f),
			new Color(0.85f, 0.7f, 1f),
			new Color(0.4f, 0.22f, 0.85f)
		};

		private static readonly int ColorAId = Shader.PropertyToID("_ColorA");

		private static readonly int ColorBId = Shader.PropertyToID("_ColorB");

		private static readonly int ColorCId = Shader.PropertyToID("_ColorC");

		private static readonly int RainbowId = Shader.PropertyToID("_Rainbow");

		private static readonly int SpeedId = Shader.PropertyToID("_Speed");

		private static readonly int SpreadId = Shader.PropertyToID("_Spread");

		private static readonly int LinesId = Shader.PropertyToID("_Lines");

		private static readonly int LineWidthId = Shader.PropertyToID("_LineWidth");

		private static readonly int IntensityId = Shader.PropertyToID("_Intensity");

		private static readonly int GlowId = Shader.PropertyToID("_Glow");

		private static readonly int RimId = Shader.PropertyToID("_Rim");

		private static readonly int InflateId = Shader.PropertyToID("_Inflate");

		private static readonly int CullId = Shader.PropertyToID("_Cull");

		private static readonly int BandsId = Shader.PropertyToID("_Bands");

		private readonly Dictionary<int, Target> targets = new Dictionary<int, Target>();

		private readonly List<int> removeKeys = new List<int>();

		private readonly List<Renderer> sources = new List<Renderer>();

		private readonly List<Renderer> found = new List<Renderer>();

		private readonly Dictionary<Mesh, Mesh> runtimeWire = new Dictionary<Mesh, Mesh>();

		private readonly HashSet<Mesh> unreadable = new HashSet<Mesh>();

		private readonly Dictionary<int, GrahamVRNetworkPlayer> avatars = new Dictionary<int, GrahamVRNetworkPlayer>();

		private TubbyFxSettings mine = TubbyFxSettings.Default;

		private TubbyFxSettings published = TubbyFxSettings.Default;

		private bool publishedShared;

		private bool share = true;

		private bool showOthers = true;

		private bool dirty;

		private bool waitingForAvatars;

		private bool publishPending;

		private float publishAt;

		private float nextReconcile;

		private float nextAvatarScan;

		private MaterialPropertyBlock noLines;

		private AnimationCurve trailWidthCurve;

		private Gradient trailGradient;

		public override string Tab => "Style";

		public override string Name => "Tubby FX";

		public override int Order => 0;

		public override string Description => "Glowing RGB wireframe and hand trails on your tubby. Everyone in the room sees it.";

		protected override void OnInit()
		{
			noLines = new MaterialPropertyBlock();
			noLines.SetFloat(LinesId, 0f);
			trailWidthCurve = new AnimationCurve(new Keyframe(0f, 1f), new Keyframe(1f, 0f));
			trailGradient = new Gradient();
			trailGradient.SetKeys(new GradientColorKey[2]
			{
				new GradientColorKey(Color.white, 0f),
				new GradientColorKey(Color.white, 1f)
			}, new GradientAlphaKey[3]
			{
				new GradientAlphaKey(1f, 0f),
				new GradientAlphaKey(0.6f, 0.35f),
				new GradientAlphaKey(0f, 1f)
			});
			mine = TubbyFxSettings.FromPrefs(PlayerPrefs.GetString("GrahamAdminPanel.apefx", string.Empty));
			share = PlayerPrefs.GetInt("GrahamAdminPanel.apefx.share", 1) == 1;
			showOthers = PlayerPrefs.GetInt("GrahamAdminPanel.apefx.others", 1) == 1;
			PhotonNetwork.AddCallbackTarget(this);
			if (mine.Active)
			{
				Changed(structural: true);
			}
		}

		public override void OnShutdown()
		{
			PhotonNetwork.RemoveCallbackTarget(this);
			foreach (KeyValuePair<int, Target> target in targets)
			{
				RemoveTarget(target.Value);
			}
			targets.Clear();
			foreach (KeyValuePair<Mesh, Mesh> item in runtimeWire)
			{
				Object.Destroy(item.Value);
			}
			runtimeWire.Clear();
			if (PhotonNetwork.InRoom && PhotonNetwork.LocalPlayer != null && publishedShared)
			{
				Hashtable hashtable = new Hashtable();
				hashtable["dp.fx"] = null;
				PhotonNetwork.LocalPlayer.SetCustomProperties(hashtable);
			}
			publishedShared = false;
			Ticking = false;
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminStyle style = gui.Style;
			if (Panel.wireframeMaterial == null)
			{
				gui.Text("Assign the wireframe material on the GrahamAdminPanel.", style.error);
			}
			gui.SeparatorText("Effect");
			int mode = mine.mode;
			if (gui.Dropdown("Effect##fx", ref mode, ModeNames))
			{
				mine.mode = mode;
				Changed(structural: true);
			}
			int palette = mine.palette;
			if (gui.Dropdown("Colours##fx", ref palette, PaletteNames))
			{
				mine.palette = palette;
				Changed(structural: false);
			}
			if (mine.palette == 7)
			{
				SliderInt(gui, "Hue##fx", ref mine.hue, 0, 360, " deg");
			}
			SliderInt(gui, "Colour speed##fx", ref mine.speed, 0, 300, " %");
			SliderInt(gui, "Colour bands##fx", ref mine.spread, 10, 400, " %");
			float lineWidth = (float)mine.width / 10f;
			if (gui.Slider("Line width##fx", ref lineWidth, 0.5f, 5f, 1, " px"))
			{
				mine.width = Mathf.RoundToInt(lineWidth * 10f);
				Changed(structural: false);
			}
			SliderInt(gui, "Brightness##fx", ref mine.brightness, 20, 300, " %");
			SliderInt(gui, "Glow##fx", ref mine.glow, 0, 300, " %");
			SliderInt(gui, "Rim glow##fx", ref mine.rim, 0, 300, " %");
			gui.SeparatorText("Hand trails");
			bool trails = mine.trails != 0;
			if (gui.Toggle("Glowing hand trails##fx", ref trails))
			{
				mine.trails = (trails ? 1 : 0);
				Changed(structural: true);
			}
			float trailLength = (float)mine.trailLength / 100f;
			if (gui.Slider("Trail length##fx", ref trailLength, 0.1f, 2f, 2, " s"))
			{
				mine.trailLength = Mathf.RoundToInt(trailLength * 100f);
				Changed(structural: false);
			}
			SliderInt(gui, "Trail width##fx", ref mine.trailWidth, 1, 12, " cm");
			gui.SeparatorText("Presets");
			float width = gui.SplitWidth(4);
			if (gui.Button("Gamer RGB", width))
			{
				Preset(1, 0, 130, 160, trails: true);
			}
			gui.SameLine();
			if (gui.Button("Hologram", width))
			{
				Preset(2, 3, 60, 120, trails: false);
			}
			gui.SameLine();
			if (gui.Button("Inferno", width))
			{
				Preset(3, 2, 150, 120, trails: true);
			}
			gui.SameLine();
			if (gui.Button("All off##fx", width))
			{
				mine.mode = 0;
				mine.trails = 0;
				Changed(structural: true);
			}
			gui.SeparatorText("Sharing");
			if (gui.Toggle("Other players see my FX", ref share))
			{
				PlayerPrefs.SetInt("GrahamAdminPanel.apefx.share", share ? 1 : 0);
				Changed(structural: false);
			}
			if (gui.Toggle("Show other players' FX", ref showOthers))
			{
				PlayerPrefs.SetInt("GrahamAdminPanel.apefx.others", showOthers ? 1 : 0);
				MarkDirty();
			}
			gui.Value("Tubbies with FX", targets.Count);
			WireStatus(gui, style);
		}

		public override void OnUpdate()
		{
			float unscaledTime = Time.unscaledTime;
			if (publishPending && unscaledTime >= publishAt)
			{
				Publish();
			}
			if (dirty || unscaledTime >= nextReconcile)
			{
				dirty = false;
				nextReconcile = unscaledTime + 1f;
				Reconcile();
			}
			Ticking = targets.Count > 0 || mine.Active || publishPending || waitingForAvatars || dirty;
		}

		public override void OnLateUpdate()
		{
			foreach (KeyValuePair<int, Target> target in targets)
			{
				Target value = target.Value;
				for (int i = 0; i < value.overlays.Count; i++)
				{
					Overlay overlay = value.overlays[i];
					if (overlay.source == null || overlay.renderer == null)
					{
						dirty = true;
						continue;
					}
					bool enabled = overlay.source.enabled;
					if (enabled != overlay.renderer.enabled)
					{
						overlay.renderer.enabled = enabled;
					}
					if (overlay.hidSource && !overlay.source.forceRenderingOff)
					{
						overlay.source.forceRenderingOff = true;
					}
					for (int j = 0; j < overlay.shapes; j++)
					{
						overlay.skin.SetBlendShapeWeight(j, overlay.sourceSkin.GetBlendShapeWeight(j));
					}
				}
			}
		}

		public void OnPlayerEnteredRoom(Player newPlayer)
		{
			MarkDirty();
		}

		public void OnPlayerLeftRoom(Player otherPlayer)
		{
			MarkDirty();
		}

		public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
		{
		}

		public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
		{
			if (changedProps != null && changedProps.ContainsKey("dp.fx"))
			{
				MarkDirty();
			}
		}

		public void OnMasterClientSwitched(Player newMasterClient)
		{
		}

		private void SliderInt(GrahamVRAdminGui gui, string label, ref int value, int min, int max, string suffix)
		{
			if (gui.SliderInt(label, ref value, min, max, suffix))
			{
				Changed(structural: false);
			}
		}

		private void Preset(int mode, int palette, int speed, int glow, bool trails)
		{
			mine.mode = mode;
			mine.palette = palette;
			mine.speed = speed;
			mine.spread = 100;
			mine.width = 15;
			mine.brightness = 100;
			mine.glow = glow;
			mine.rim = 100;
			mine.trails = (trails ? 1 : 0);
			mine.trailLength = 60;
			mine.trailWidth = 4;
			Changed(structural: true);
		}

		private void Changed(bool structural)
		{
			if (!structural && targets.TryGetValue(LocalKey(), out var value))
			{
				value.settings = mine;
				ApplyLook(value);
				UpdateTrailShape(value);
			}
			else
			{
				dirty = true;
			}
			publishPending = true;
			publishAt = Time.unscaledTime + 0.35f;
			Ticking = true;
		}

		private void MarkDirty()
		{
			dirty = true;
			Ticking = true;
		}

		private void Publish()
		{
			publishPending = false;
			PlayerPrefs.SetString("GrahamAdminPanel.apefx", mine.ToPrefs());
			bool flag = share && mine.Active;
			if ((flag != publishedShared || (flag && !published.Equals(mine))) && PhotonNetwork.LocalPlayer != null)
			{
				Hashtable hashtable = new Hashtable();
				hashtable["dp.fx"] = (flag ? mine.Pack() : null);
				PhotonNetwork.LocalPlayer.SetCustomProperties(hashtable);
				publishedShared = flag;
				published = mine;
			}
		}

		private static int LocalKey()
		{
			if (!PhotonNetwork.InRoom || PhotonNetwork.LocalPlayer == null)
			{
				return -1;
			}
			return PhotonNetwork.LocalPlayer.ActorNumber;
		}

		private void Reconcile()
		{
			foreach (KeyValuePair<int, Target> target in targets)
			{
				target.Value.seen = false;
			}
			waitingForAvatars = false;
			Room currentRoom = PhotonNetwork.CurrentRoom;
			bool flag = PhotonNetwork.InRoom & (currentRoom != null);
			if (mine.Active)
			{
				if (!flag)
				{
					Ensure(-1, mine, null, offline: true);
				}
				else
				{
					GrahamVRNetworkPlayer grahamVRNetworkPlayer = Avatar(PhotonNetwork.LocalPlayer.ActorNumber);
					if (grahamVRNetworkPlayer != null)
					{
						Ensure(PhotonNetwork.LocalPlayer.ActorNumber, mine, grahamVRNetworkPlayer, offline: false);
					}
					else
					{
						waitingForAvatars = true;
					}
				}
			}
			if (flag && showOthers)
			{
				foreach (KeyValuePair<int, Player> player in currentRoom.Players)
				{
					Player value = player.Value;
					if (value != null && !value.IsLocal && value.CustomProperties != null && value.CustomProperties.TryGetValue("dp.fx", out var value2) && TubbyFxSettings.TryUnpack(value2, out var s) && s.Active)
					{
						GrahamVRNetworkPlayer grahamVRNetworkPlayer2 = Avatar(value.ActorNumber);
						if (grahamVRNetworkPlayer2 != null)
						{
							Ensure(value.ActorNumber, s, grahamVRNetworkPlayer2, offline: false);
						}
						else
						{
							waitingForAvatars = true;
						}
					}
				}
			}
			removeKeys.Clear();
			foreach (KeyValuePair<int, Target> target2 in targets)
			{
				if (!target2.Value.seen)
				{
					removeKeys.Add(target2.Key);
				}
			}
			for (int i = 0; i < removeKeys.Count; i++)
			{
				RemoveTarget(targets[removeKeys[i]]);
				targets.Remove(removeKeys[i]);
			}
		}

		private void Ensure(int key, TubbyFxSettings settings, GrahamVRNetworkPlayer avatar, bool offline)
		{
			bool flag = targets.TryGetValue(key, out var value);
			if (!flag)
			{
				value = new Target();
				value.key = key;
				if (Panel.wireframeMaterial != null)
				{
					value.wire = new Material(Panel.wireframeMaterial);
					value.wire.name = "GrahamAdminPanel FX (Instance)";
				}
				if (Panel.trailMaterial != null)
				{
					value.trail = new Material(Panel.trailMaterial);
					value.trail.name = "GrahamAdminPanel Trail (Instance)";
				}
				targets.Add(key, value);
			}
			value.seen = true;
			Transform transform = null;
			if (avatar != null)
			{
				transform = avatar.transform;
			}
			bool flag2 = flag && value.settings.mode == settings.mode && !(value.root != transform) && value.offline == offline;
			value.root = transform;
			value.settings = settings;
			value.offline = offline;
			ApplyLook(value);
			if (!flag2)
			{
				ClearOverlays(value);
			}
			if (settings.mode != 0 && value.wire != null)
			{
				SyncOverlays(value);
			}
			else
			{
				ClearOverlays(value);
			}
			if (settings.trails != 0 && value.trail != null)
			{
				EnsureTrails(value, avatar);
			}
			else
			{
				RemoveTrails(value);
			}
		}

		private void RemoveTarget(Target t)
		{
			ClearOverlays(t);
			RemoveTrails(t);
			if (t.wire != null)
			{
				Object.Destroy(t.wire);
			}
			if (t.trail != null)
			{
				Object.Destroy(t.trail);
			}
		}

		private GrahamVRNetworkPlayer Avatar(int actor)
		{
			if (avatars.TryGetValue(actor, out var value) && value != null)
			{
				return value;
			}
			if (Time.unscaledTime < nextAvatarScan)
			{
				return null;
			}
			nextAvatarScan = Time.unscaledTime + 1f;
			avatars.Clear();
			GrahamVRNetworkPlayer[] array = Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None);
			for (int i = 0; i < array.Length; i++)
			{
				PhotonView photonView = array[i].photonView;
				if (photonView != null && photonView.Owner != null)
				{
					avatars[photonView.Owner.ActorNumber] = array[i];
				}
			}
			avatars.TryGetValue(actor, out value);
			return value;
		}

		private void SyncOverlays(Target t)
		{
			sources.Clear();
			CollectSources(t, sources);
			for (int num = t.overlays.Count - 1; num >= 0; num--)
			{
				Overlay overlay = t.overlays[num];
				if (overlay.source == null || overlay.renderer == null || !sources.Contains(overlay.source))
				{
					DestroyOverlay(overlay);
					t.overlays.RemoveAt(num);
				}
			}
			for (int i = 0; i < sources.Count; i++)
			{
				if (!HasOverlay(t, sources[i]))
				{
					Overlay overlay2 = CreateOverlay(t, sources[i]);
					if (overlay2 != null)
					{
						t.overlays.Add(overlay2);
					}
				}
			}
		}

		private void CollectSources(Target t, List<Renderer> list)
		{
			if (t.root != null)
			{
				AddRenderers(t.root, list, requireKnown: false);
			}
			else
			{
				if (!t.offline)
				{
					return;
				}
				GrahamVRNetworkManager instance = GrahamVRNetworkManager.Instance;
				if (instance != null && instance.OfflineColourObjects != null)
				{
					for (int i = 0; i < instance.OfflineColourObjects.Count; i++)
					{
						SkinnedMeshRenderer skinnedMeshRenderer = instance.OfflineColourObjects[i];
						if (skinnedMeshRenderer != null && Accept(skinnedMeshRenderer, requireKnown: false) && !list.Contains(skinnedMeshRenderer))
						{
							list.Add(skinnedMeshRenderer);
						}
					}
				}
				GrahamVROfflineRig grahamVROfflineRig = Object.FindAnyObjectByType<GrahamVROfflineRig>();
				if (grahamVROfflineRig != null)
				{
					AddRenderers(grahamVROfflineRig.transform, list, requireKnown: true);
				}
			}
		}

		private void AddRenderers(Transform root, List<Renderer> list, bool requireKnown)
		{
			if (root == null)
			{
				return;
			}
			found.Clear();
			root.GetComponentsInChildren(includeInactive: true, found);
			for (int i = 0; i < found.Count; i++)
			{
				if (Accept(found[i], requireKnown) && !list.Contains(found[i]))
				{
					list.Add(found[i]);
				}
			}
		}

		private bool Accept(Renderer r, bool requireKnown)
		{
			if (r == null)
			{
				return false;
			}
			string text = r.gameObject.name;
			if (text == "GrahamAdminPanel FX" || text == "GrahamAdminPanel Trail")
			{
				return false;
			}
			SkinnedMeshRenderer skinnedMeshRenderer = r as SkinnedMeshRenderer;
			if (skinnedMeshRenderer != null)
			{
				return skinnedMeshRenderer.sharedMesh != null;
			}
			if (!(r is MeshRenderer))
			{
				return false;
			}
			if (r.GetComponent<TMP_Text>() != null)
			{
				return false;
			}
			MeshFilter component = r.GetComponent<MeshFilter>();
			if (component == null)
			{
				return false;
			}
			if (component.sharedMesh == null)
			{
				return false;
			}
			if (!requireKnown)
			{
				return true;
			}
			if (Panel.wireLibrary == null)
			{
				return false;
			}
			return Panel.wireLibrary.Find(component.sharedMesh) != null;
		}

		private static bool HasOverlay(Target t, Renderer source)
		{
			for (int i = 0; i < t.overlays.Count; i++)
			{
				if (t.overlays[i].source == source)
				{
					return true;
				}
			}
			return false;
		}

		private Overlay CreateOverlay(Target t, Renderer source)
		{
			SkinnedMeshRenderer skinnedMeshRenderer = source as SkinnedMeshRenderer;
			Mesh mesh = ((!(skinnedMeshRenderer != null)) ? source.GetComponent<MeshFilter>().sharedMesh : skinnedMeshRenderer.sharedMesh);
			int mode = t.settings.mode;
			int from = 0;
			Mesh mesh2 = ((mode == 1 || mode == 2) ? Wire(mesh, out from) : null);
			bool flag = mesh2 != null;
			Mesh mesh3 = ((mesh2 == null) ? mesh : mesh2);
			GameObject gameObject = new GameObject("GrahamAdminPanel FX");
			gameObject.layer = source.gameObject.layer;
			gameObject.transform.SetParent(source.transform, worldPositionStays: false);
			Overlay overlay = new Overlay();
			overlay.source = source;
			overlay.sourceSkin = skinnedMeshRenderer;
			overlay.wireFrom = from;
			Renderer renderer;
			if (skinnedMeshRenderer != null)
			{
				SkinnedMeshRenderer skinnedMeshRenderer2 = gameObject.AddComponent<SkinnedMeshRenderer>();
				skinnedMeshRenderer2.sharedMesh = mesh3;
				skinnedMeshRenderer2.bones = skinnedMeshRenderer.bones;
				skinnedMeshRenderer2.rootBone = skinnedMeshRenderer.rootBone;
				skinnedMeshRenderer2.localBounds = skinnedMeshRenderer.localBounds;
				skinnedMeshRenderer2.updateWhenOffscreen = skinnedMeshRenderer.updateWhenOffscreen;
				skinnedMeshRenderer2.quality = skinnedMeshRenderer.quality;
				overlay.skin = skinnedMeshRenderer2;
				overlay.shapes = Mathf.Min(mesh3.blendShapeCount, mesh.blendShapeCount);
				renderer = skinnedMeshRenderer2;
			}
			else
			{
				gameObject.AddComponent<MeshFilter>().sharedMesh = mesh3;
				renderer = gameObject.AddComponent<MeshRenderer>();
			}
			Material[] array = new Material[flag ? 1 : Mathf.Max(1, mesh3.subMeshCount)];
			for (int i = 0; i < array.Length; i++)
			{
				array[i] = t.wire;
			}
			renderer.sharedMaterials = array;
			renderer.shadowCastingMode = ShadowCastingMode.Off;
			renderer.receiveShadows = false;
			renderer.lightProbeUsage = LightProbeUsage.Off;
			renderer.reflectionProbeUsage = ReflectionProbeUsage.Off;
			renderer.motionVectorGenerationMode = MotionVectorGenerationMode.ForceNoMotion;
			renderer.allowOcclusionWhenDynamic = false;
			if (!flag)
			{
				renderer.SetPropertyBlock(noLines);
			}
			renderer.enabled = source.enabled;
			overlay.renderer = renderer;
			if (mode == 2)
			{
				source.forceRenderingOff = true;
				overlay.hidSource = true;
			}
			return overlay;
		}

		private static void DestroyOverlay(Overlay o)
		{
			if (o.hidSource && o.source != null)
			{
				o.source.forceRenderingOff = false;
			}
			if (o.renderer != null)
			{
				Object.Destroy(o.renderer.gameObject);
			}
		}

		private static void ClearOverlays(Target t)
		{
			for (int i = 0; i < t.overlays.Count; i++)
			{
				DestroyOverlay(t.overlays[i]);
			}
			t.overlays.Clear();
		}

		private Mesh Wire(Mesh source, out int from)
		{
			from = 0;
			Mesh value = ((Panel.wireLibrary != null) ? Panel.wireLibrary.Find(source) : null);
			if (value != null)
			{
				from = 1;
				return value;
			}
			if (runtimeWire.TryGetValue(source, out value))
			{
				from = 2;
				return value;
			}
			if (unreadable.Contains(source))
			{
				return null;
			}
			if (GrahamVRAdminWireMesh.CanRead(source))
			{
				value = GrahamVRAdminWireMesh.Build(source);
			}
			if (value == null)
			{
				unreadable.Add(source);
				return null;
			}
			runtimeWire[source] = value;
			from = 2;
			return value;
		}

		private void WireStatus(GrahamVRAdminGui gui, GrahamVRAdminStyle style)
		{
			if (!targets.TryGetValue(LocalKey(), out var value) || value.overlays.Count == 0)
			{
				return;
			}
			bool flag = value.settings.mode == 1 || value.settings.mode == 2;
			int baked = 0;
			int built = 0;
			int missing = 0;
			for (int i = 0; i < value.overlays.Count; i++)
			{
				int wireFrom = value.overlays[i].wireFrom;
				if (wireFrom == 2)
				{
					built++;
				}
				else if (wireFrom == 1)
				{
					baked++;
				}
				else if (flag)
				{
					missing++;
				}
			}
			if (flag)
			{
				gui.Value("Wire meshes", gui.Fmt.Clear().Append(baked).Append(" baked, ")
					.Append(built)
					.Append(" built now, ")
					.Append(missing)
					.Append(" missing"));
				if (missing >= 1)
				{
					gui.TextWrapped("Missing meshes glow without lines. Bake them in the editor: Tools > Tubby > Admin Panel > Bake Tubby Wireframes.", style.warning);
				}
			}
		}

		private void ApplyLook(Target t)
		{
			TubbyFxSettings settings = t.settings;
			Color colorA;
			Color colorB;
			Color colorC;
			float rainbow;
			if (settings.palette == 0)
			{
				colorA = Color.white;
				colorB = Color.white;
				colorC = Color.white;
				rainbow = 1f;
			}
			else if (settings.palette == 7)
			{
				Color color = Color.HSVToRGB((float)settings.hue / 360f, 0.85f, 1f);
				colorA = color;
				colorB = Color.Lerp(color, Color.white, 0.45f);
				colorC = color * 0.65f;
				rainbow = 0f;
			}
			else
			{
				int num = Mathf.Clamp(settings.palette, 0, PaletteColors.Length / 3 - 1) * 3;
				colorA = PaletteColors[num];
				colorB = PaletteColors[num + 1];
				colorC = PaletteColors[num + 2];
				rainbow = 0f;
			}
			float speed = (float)settings.speed * 0.45f / 100f;
			float intensity = (float)settings.brightness / 100f;
			if (t.wire != null)
			{
				Material wire = t.wire;
				wire.SetColor(ColorAId, colorA);
				wire.SetColor(ColorBId, colorB);
				wire.SetColor(ColorCId, colorC);
				wire.SetFloat(RainbowId, rainbow);
				wire.SetFloat(SpeedId, speed);
				wire.SetFloat(SpreadId, (float)settings.spread * 1.2f / 100f);
				wire.SetFloat(LineWidthId, (float)settings.width / 10f);
				wire.SetFloat(IntensityId, intensity * 1.6f);
				wire.SetFloat(GlowId, (float)settings.glow * 0.9f / 100f);
				float rimScale = ((settings.mode == 3) ? 1.4f : ((settings.mode == 2) ? 0.6f : 0.25f));
				wire.SetFloat(RimId, intensity * (rimScale * (float)settings.rim / 100f));
				wire.SetFloat(InflateId, (settings.mode == 3) ? 0.004f : ((settings.mode == 2) ? 0f : 0.002f));
				wire.SetFloat(CullId, (settings.mode == 2) ? 0f : 2f);
			}
			if (t.trail != null)
			{
				Material trail = t.trail;
				trail.SetColor(ColorAId, colorA);
				trail.SetColor(ColorBId, colorB);
				trail.SetColor(ColorCId, colorC);
				trail.SetFloat(RainbowId, rainbow);
				trail.SetFloat(SpeedId, speed + speed);
				trail.SetFloat(BandsId, (float)settings.spread * 1.5f / 100f);
				trail.SetFloat(IntensityId, intensity * 1.4f);
			}
		}

		private void EnsureTrails(Target t, GrahamVRNetworkPlayer avatar)
		{
			Rig.Refresh();
			Transform transform = ((avatar != null) ? avatar.LeftHand : Rig.HandFollower(GrahamAdminHand.Left));
			Transform transform2 = ((avatar != null) ? avatar.RightHand : Rig.HandFollower(GrahamAdminHand.Right));
			if (t.leftTrail == null || t.leftHand != transform)
			{
				DestroyTrail(t.leftTrail);
				t.leftTrail = CreateTrail(transform, t.trail);
				t.leftHand = transform;
			}
			if (t.rightTrail == null || t.rightHand != transform2)
			{
				DestroyTrail(t.rightTrail);
				t.rightTrail = CreateTrail(transform2, t.trail);
				t.rightHand = transform2;
			}
			UpdateTrailShape(t);
		}

		private void UpdateTrailShape(Target t)
		{
			float time = (float)t.settings.trailLength / 100f;
			float widthMultiplier = (float)t.settings.trailWidth / 100f;
			if (t.leftTrail != null)
			{
				t.leftTrail.time = time;
				t.leftTrail.widthMultiplier = widthMultiplier;
			}
			if (t.rightTrail != null)
			{
				t.rightTrail.time = time;
				t.rightTrail.widthMultiplier = widthMultiplier;
			}
		}

		private TrailRenderer CreateTrail(Transform hand, Material material)
		{
			if (hand == null)
			{
				return null;
			}
			GameObject gameObject = new GameObject("GrahamAdminPanel Trail");
			gameObject.layer = Panel.renderLayer;
			gameObject.transform.SetParent(hand, worldPositionStays: false);
			TrailRenderer trailRenderer = gameObject.AddComponent<TrailRenderer>();
			trailRenderer.sharedMaterial = material;
			trailRenderer.widthCurve = trailWidthCurve;
			trailRenderer.colorGradient = trailGradient;
			trailRenderer.minVertexDistance = 0.015f;
			trailRenderer.numCapVertices = 2;
			trailRenderer.alignment = LineAlignment.View;
			trailRenderer.textureMode = LineTextureMode.Stretch;
			trailRenderer.shadowCastingMode = ShadowCastingMode.Off;
			trailRenderer.receiveShadows = false;
			trailRenderer.generateLightingData = false;
			trailRenderer.autodestruct = false;
			trailRenderer.emitting = true;
			return trailRenderer;
		}

		private static void DestroyTrail(TrailRenderer trail)
		{
			if (trail != null)
			{
				Object.Destroy(trail.gameObject);
			}
		}

		private static void RemoveTrails(Target t)
		{
			DestroyTrail(t.leftTrail);
			DestroyTrail(t.rightTrail);
			t.leftTrail = null;
			t.rightTrail = null;
			t.leftHand = null;
			t.rightHand = null;
		}
	}
}
