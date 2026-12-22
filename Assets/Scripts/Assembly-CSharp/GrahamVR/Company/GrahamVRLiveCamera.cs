using System.Collections.Generic;
using System.Reflection;
using Liv.Lck;
using Liv.Lck.DependencyInjection;
using Liv.Lck.Settings;
using Liv.Lck.Tablet;
using UnityEngine;
using UnityEngine.Rendering.PostProcessing;
using UnityEngine.XR;

namespace GrahamVR.Company
{
	[DefaultExecutionOrder(1000)]
	public class GrahamVRLiveCamera : MonoBehaviour
	{
		public enum Side
		{
			Left = 0,
			Right = 1
		}

		private sealed class HandState
		{
			public readonly XRNode node;

			public readonly GrahamVRHandFollower.Hand side;

			public Transform transform;

			public float nextSearch;

			public bool gripDown;

			public Vector3 holdPosition;

			public Quaternion holdRotation;

			public HandState(XRNode node, GrahamVRHandFollower.Hand side)
			{
				this.node = node;
				this.side = side;
			}
		}

		public GameObject tabletPrefab;

		public GameObject serviceHelperPrefab;

		public GameObject tablet;

		public Transform head;

		[Header("Placement (first Turn On + Reset Position)")]
		public Side side = Side.Right;

		public float sideDistance = 0.45f;

		public float sideGap = 0.04f;

		[Header("Grabbing")]
		public bool grabbable = true;

		public float grabReach = 0.07f;

		[Range(0f, 1f)]
		public float hapticStrength = 0.3f;

		[Header("LIV setup")]
		public string handTag = "HandTag";

		public string tabletLayer = "LCK Tablet";

		private readonly HandState[] hands = new HandState[2]
		{
			new HandState(XRNode.LeftHand, GrahamVRHandFollower.Hand.Left),
			new HandState(XRNode.RightHand, GrahamVRHandFollower.Hand.Right)
		};

		private GameObject live;

		private Rigidbody body;

		private readonly List<Collider> handles = new List<Collider>();

		private Bounds fallbackHandle;

		private float tabletHalfWidth;

		private bool placedOnce;

		private HandState holder;

		private RigidbodyInterpolation interpolationBeforeHold;

		public static GrahamVRLiveCamera Instance { get; private set; }

		public bool HasTablet => live != null || tabletPrefab != null;

		public bool IsOn => live != null && live.activeSelf;

		public bool IsHeld => holder != null;

		private Transform Head
		{
			get
			{
				if (head != null)
				{
					return head;
				}
				if (Camera.main != null)
				{
					return Camera.main.transform;
				}
				return null;
			}
		}

		private void Awake()
		{
			if (Instance != null && Instance != this)
			{
				Debug.LogWarning("[GrahamLiveCamera] More than one GrahamLiveCamera in the scene.");
			}
			Instance = this;
			LckSettings settings = LckSettings.Instance;
			if (settings != null && !string.IsNullOrEmpty(handTag))
			{
				settings.TriggerEnterTag = handTag;
			}
			live = FindTablet();
			if (live != null)
			{
				Prepare();
				live.SetActive(false);
			}
			else if (tabletPrefab == null)
			{
				Debug.LogWarning("[GrahamLiveCamera] No Tablet Prefab set. Run Tools > Tubby > Graham Menu > Rebuild In Main Scene.");
			}
		}

		private bool EnsureTablet()
		{
			if (live != null)
			{
				return true;
			}
			if (tabletPrefab == null)
			{
				return false;
			}
			if (serviceHelperPrefab != null && Object.FindAnyObjectByType<LckServiceInitializer>(FindObjectsInactive.Include) == null)
			{
				GameObject helper = Object.Instantiate(serviceHelperPrefab);
				helper.name = serviceHelperPrefab.name;
			}
			live = Object.Instantiate(tabletPrefab);
			live.name = tabletPrefab.name;
			Prepare();
			return true;
		}

		private GameObject FindTablet()
		{
			if (tablet != null && tablet.scene.IsValid())
			{
				return tablet;
			}
			if (tablet != null && tabletPrefab == null)
			{
				tabletPrefab = tablet;
			}
			LCKCameraController controller = Object.FindAnyObjectByType<LCKCameraController>(FindObjectsInactive.Include);
			if (controller != null)
			{
				return controller.gameObject;
			}
			return null;
		}

		private void OnEnable()
		{
			Application.onBeforeRender += FollowHolder;
		}

		private void OnDisable()
		{
			Application.onBeforeRender -= FollowHolder;
			Drop(false);
		}

		private void OnDestroy()
		{
			if (Instance == this)
			{
				Instance = null;
			}
		}

		private void Update()
		{
			bool blocked = !grabbable || !IsOn;
			for (int i = 0; i < hands.Length; i++)
			{
				HandState hand = hands[i];
				bool wasDown = hand.gripDown;
				hand.gripDown = ReadGrip(hand);
				if (blocked)
				{
					continue;
				}
				if (holder == null && !wasDown && hand.gripDown && IsNearHandle(hand))
				{
					PickUp(hand);
				}
				else if (holder == hand && !hand.gripDown)
				{
					Drop(true);
				}
			}
			if (blocked && holder != null)
			{
				Drop(false);
			}
			FollowHolder();
		}

		public void Toggle()
		{
			SetOn(!IsOn);
		}

		public void SetOn(bool on)
		{
			if (IsOn == on)
			{
				return;
			}
			if (on)
			{
				if (!EnsureTablet())
				{
					return;
				}
			}
			else
			{
				if (live == null)
				{
					return;
				}
				Drop(false);
				StopCapture();
			}
			live.SetActive(on);
			if (on && !placedOnce)
			{
				PlaceBesideMenu();
			}
		}

		public void ResetPosition()
		{
			if (EnsureTablet())
			{
				Drop(false);
				if (!IsOn)
				{
					live.SetActive(true);
				}
				PlaceBesideMenu();
			}
		}

		private void Prepare()
		{
			body = live.GetComponent<Rigidbody>();
			if (body == null)
			{
				body = live.AddComponent<Rigidbody>();
			}
			body.isKinematic = true;
			body.useGravity = false;
			Collider[] colliders = live.GetComponentsInChildren<Collider>(true);
			for (int i = 0; i < colliders.Length; i++)
			{
				colliders[i].isTrigger = true;
			}
			handles.Clear();
			Transform[] transforms = live.GetComponentsInChildren<Transform>(true);
			for (int j = 0; j < transforms.Length; j++)
			{
				Transform t = transforms[j];
				if (t.name == "GrabHandles")
				{
					handles.AddRange(t.GetComponentsInChildren<Collider>(true));
				}
			}
			fallbackHandle = MeasureTablet(live.transform);
			tabletHalfWidth = MeasureHalfWidth();
			int layer = LayerMask.NameToLayer(tabletLayer);
			Transform h = Head;
			Camera headCamera = (h != null) ? h.GetComponent<Camera>() : null;
			if (layer >= 0 && headCamera != null)
			{
				headCamera.cullingMask |= 1 << layer;
			}
			AddPostProcessing(headCamera);
		}

		private void AddPostProcessing(Camera headCamera)
		{
			PostProcessLayer source = (headCamera != null) ? headCamera.GetComponent<PostProcessLayer>() : null;
			if (source == null)
			{
				return;
			}
			FieldInfo field = typeof(PostProcessLayer).GetField("m_Resources", BindingFlags.Instance | BindingFlags.NonPublic);
			PostProcessResources resources = (field != null) ? (field.GetValue(source) as PostProcessResources) : null;
			if (resources == null)
			{
				Debug.LogWarning("[GrahamLiveCamera] Couldn't read the post-processing resources off the headset camera: the live cameras stay without post-processing.");
				return;
			}
			Camera[] cameras = live.GetComponentsInChildren<Camera>(true);
			foreach (Camera cam in cameras)
			{
				if (!(cam == headCamera) && !(cam.GetComponent<PostProcessLayer>() != null))
				{
					PostProcessLayer layer = cam.gameObject.AddComponent<PostProcessLayer>();
					layer.Init(resources);
					layer.volumeTrigger = cam.transform;
					layer.volumeLayer = source.volumeLayer;
					layer.antialiasingMode = source.antialiasingMode;
					layer.stopNaNPropagation = source.stopNaNPropagation;
				}
			}
		}

		private void PlaceBesideMenu()
		{
			Transform h = Head;
			if (h == null || live == null)
			{
				return;
			}
			float scale = Mathf.Max(h.lossyScale.y, 0.01f);
			float sign = (side == Side.Right) ? 1f : (-1f);
			GrahamVRMenu menu = GrahamVRMenu.Instance;
			Vector3 forward;
			Vector3 edge;
			float height;
			if (menu != null && menu.IsOpen && menu.PanelTransform != null)
			{
				Transform panel = menu.PanelTransform;
				forward = Flat(panel.position - h.position, h);
				edge = menu.PanelEdge(side == Side.Right);
				height = panel.position.y;
			}
			else
			{
				forward = Flat(h.forward, h);
				float dist = (menu != null) ? menu.distance : 0.38f;
				float up = (menu != null) ? menu.heightOffset : (-0.15f);
				float halfWidth = (menu != null) ? menu.PanelHalfWidth : 0.36f;
				Vector3 center = h.position + (forward * dist + Vector3.up * up) * scale;
				edge = center + Vector3.Cross(Vector3.up, forward) * (sign * halfWidth * scale);
				height = center.y;
			}
			float distance = sideDistance * scale;
			Vector3 toEdge = Flat(edge - h.position, h);
			float edgeAngle = Mathf.Max(sign * Vector3.SignedAngle(forward, toEdge, Vector3.up), 0f);
			float gapAngle = Mathf.Atan2(tabletHalfWidth + sideGap, distance) * 57.29578f;
			Vector3 direction = Quaternion.AngleAxis(sign * (edgeAngle + gapAngle), Vector3.up) * forward;
			Vector3 position = h.position + direction * distance;
			position.y = height;
			SetPose(position, Quaternion.LookRotation(h.position - position, Vector3.up));
			placedOnce = true;
		}

		private static Vector3 Flat(Vector3 v, Transform h)
		{
			v = Vector3.ProjectOnPlane(v, Vector3.up);
			if (v.sqrMagnitude < 0.001f)
			{
				v = Vector3.ProjectOnPlane(h.up, Vector3.up);
			}
			return v.normalized;
		}

		private float MeasureHalfWidth()
		{
			float halfWidth = Mathf.Max(Mathf.Abs(fallbackHandle.min.x), Mathf.Abs(fallbackHandle.max.x));
			foreach (Collider handle in handles)
			{
				if (!(handle is BoxCollider box))
				{
					continue;
				}
				for (int i = 0; i < 8; i++)
				{
					Vector3 center = box.center;
					Vector3 half = box.size * 0.5f;
					Vector3 corner = center + new Vector3(((i & 1) == 0) ? (-half.x) : half.x, ((i & 2) == 0) ? (-half.y) : half.y, ((i & 4) == 0) ? (-half.z) : half.z);
					Vector3 local = live.transform.InverseTransformPoint(box.transform.TransformPoint(corner));
					halfWidth = Mathf.Max(halfWidth, Mathf.Abs(local.x));
				}
			}
			return halfWidth * live.transform.lossyScale.x;
		}

		private void SetPose(Vector3 position, Quaternion rotation)
		{
			live.transform.SetPositionAndRotation(position, rotation);
			if (body != null)
			{
				body.position = position;
				body.rotation = rotation;
			}
		}

		private static void StopCapture()
		{
			LckDiContainer container = LckDiContainer.Instance;
			if (container == null || !container.HasService<ILckService>())
			{
				return;
			}
			ILckService service = container.GetService<ILckService>();
			if (service != null)
			{
				LckResult<bool> recording = service.IsRecording();
				if (recording.Success && recording.Result)
				{
					service.StopRecording();
				}
				LckResult<bool> streaming = service.IsStreaming();
				if (streaming.Success && streaming.Result)
				{
					service.StopStreaming();
				}
			}
		}

		private bool ReadGrip(HandState hand)
		{
			float grip = GrahamVRPCInput.Grip(hand.node);
			if (!hand.gripDown)
			{
				return grip > 0.6f;
			}
			return grip > 0.35f;
		}

		private Transform HandTransform(HandState hand)
		{
			if (hand.transform == null && Time.unscaledTime >= hand.nextSearch)
			{
				hand.nextSearch = Time.unscaledTime + 0.5f;
				hand.transform = GrahamVRHandFollower.FindHand(hand.side);
			}
			return hand.transform;
		}

		private bool IsNearHandle(HandState hand)
		{
			Transform t = HandTransform(hand);
			if (t == null)
			{
				return false;
			}
			Vector3 position = t.position;
			float reach = grabReach * Mathf.Max(t.lossyScale.y, 0.01f);
			bool anyHandle = false;
			foreach (Collider handle in handles)
			{
				if (!(handle == null) && handle.enabled && handle.gameObject.activeInHierarchy)
				{
					anyHandle = true;
					if ((handle.ClosestPoint(position) - position).sqrMagnitude <= reach * reach)
					{
						return true;
					}
				}
			}
			if (anyHandle)
			{
				return false;
			}
			Vector3 local = live.transform.InverseTransformPoint(position);
			return (live.transform.TransformPoint(fallbackHandle.ClosestPoint(local)) - position).sqrMagnitude <= reach * reach;
		}

		private void PickUp(HandState hand)
		{
			Transform t = HandTransform(hand);
			if (!(t == null) && !(live == null))
			{
				holder = hand;
				Quaternion inverse = Quaternion.Inverse(t.rotation);
				hand.holdPosition = inverse * (live.transform.position - t.position);
				hand.holdRotation = inverse * live.transform.rotation;
				if (body != null)
				{
					interpolationBeforeHold = body.interpolation;
					body.interpolation = RigidbodyInterpolation.None;
				}
				Buzz(hand, hapticStrength);
			}
		}

		private void Drop(bool buzz)
		{
			HandState hand = holder;
			if (hand == null)
			{
				return;
			}
			holder = null;
			if (body != null)
			{
				body.interpolation = interpolationBeforeHold;
			}
			if (buzz)
			{
				Buzz(hand, hapticStrength * 0.5f);
			}
		}

		private void FollowHolder()
		{
			if (holder == null || live == null)
			{
				return;
			}
			Transform t = HandTransform(holder);
			if (t == null)
			{
				Drop(false);
			}
			else
			{
				SetPose(t.position + t.rotation * holder.holdPosition, t.rotation * holder.holdRotation);
			}
		}

		private void Buzz(HandState hand, float strength)
		{
			if (strength > 0f)
			{
				InputDevices.GetDeviceAtXRNode(hand.node).SendHapticImpulse(0u, strength, 0.06f);
			}
		}

		private static Bounds MeasureTablet(Transform root)
		{
			Bounds bounds = default(Bounds);
			bool any = false;
			Renderer[] renderers = root.GetComponentsInChildren<Renderer>();
			foreach (Renderer renderer in renderers)
			{
				if (!(renderer is MeshRenderer) && !(renderer is SkinnedMeshRenderer))
				{
					continue;
				}
				Bounds local = renderer.localBounds;
				Vector3 min = local.min;
				Vector3 max = local.max;
				for (int i = 0; i < 8; i++)
				{
					Vector3 corner = new Vector3(((i & 1) == 0) ? min.x : max.x, ((i & 2) == 0) ? min.y : max.y, ((i & 4) == 0) ? min.z : max.z);
					Vector3 point = root.InverseTransformPoint(renderer.transform.TransformPoint(corner));
					if (!any)
					{
						bounds = new Bounds(point, Vector3.zero);
						any = true;
					}
					else
					{
						bounds.Encapsulate(point);
					}
				}
			}
			if (any)
			{
				return bounds;
			}
			return new Bounds(Vector3.zero, new Vector3(0.3f, 0.2f, 0.04f));
		}
	}
}
