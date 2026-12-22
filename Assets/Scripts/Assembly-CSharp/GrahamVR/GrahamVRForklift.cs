using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Photon.Pun;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	[RequireComponent(typeof(Rigidbody))]
	public class GrahamVRForklift : MonoBehaviourPun, IPunObservable, GrahamVRDamageable
	{
		[Header("Parts (set by Tools > Tubby > Build Forklift)")]
		public WheelCollider frontLeft;

		[Header("Parts (set by Tools > Tubby > Build Forklift)")]
		public WheelCollider frontRight;

		[Header("Parts (set by Tools > Tubby > Build Forklift)")]
		public WheelCollider rearLeft;

		[Header("Parts (set by Tools > Tubby > Build Forklift)")]
		public WheelCollider rearRight;

		public Transform frontLeftMesh;

		public Transform frontRightMesh;

		public Transform rearLeftMesh;

		public Transform rearRightMesh;

		public Transform steeringWheel;

		public Vector3 steeringAxisLocal = Vector3.up;

		public float steeringRadius = 0.13f;

		public Transform forks;

		public float forkMaxLift = 1.3f;

		public Transform driverSeat;

		public float roofHeightLocal = 2.2f;

		public Vector3 centerOfMassLocal = new Vector3(0f, 0.45f, -0.3f);

		[Header("Driving")]
		public float maxSpeed = 13f;

		public float maxReverseSpeed = 6f;

		public float motorTorque = 4200f;

		public float brakeTorque = 6000f;

		public float idleBrakeTorque = 120f;

		public float parkBrakeTorque = 8000f;

		public float maxSteerAngle = 48f;

		[Range(0.1f, 1f)]
		public float highSpeedSteer = 0.3f;

		public float steerRate = 120f;

		[Header("Stability")]
		public float antiRoll = 26000f;

		public float uprightAssist = 6f;

		public float steeringWheelLock = 420f;

		public float forkSpeed = 0.5f;

		public float forkMaxTilt = 10f;

		public float forkTiltSpeed = 0.6f;

		public float forkMaxShift = 0.12f;

		public float forkShiftSpeed = 0.15f;

		[Header("Steering wheel (physics)")]
		public float steeringLockDegrees = 160f;

		public float steeringWheelMass = 4f;

		[Header("Engine")]
		public float engineIdleShutoff = 30f;

		[Header("Health")]
		public float maxHealth = 100f;

		public float despawnDelay = 2.5f;

		[Header("Respawn (forklifts placed in the scene)")]
		public bool respawnAtStart = true;

		public float respawnDelay = 20f;

		[Header("Tail light (the red strip at the back)")]
		public string tailLightMaterial = "Red";

		[ColorUsage(false, true)]
		public Color tailLightOff = new Color(0.25f, 0f, 0f, 1f);

		[ColorUsage(false, true)]
		public Color tailLightOn = new Color(1.2f, 0f, 0f, 1f);

		[ColorUsage(false, true)]
		public Color tailLightReverse = new Color(4f, 0.55f, 0.35f, 1f);

		public Color tailLightLens = new Color(0.3f, 0.03f, 0.03f, 1f);

		public float reverseFlashOffset = 0.345f;

		public float reverseFlashPeriod = 0.9985f;

		public float reverseFlashOn = 0.56f;

		[Header("Audio (CC0 recordings in Audio/Forklift)")]
		public AudioClip engineIdle;

		public AudioClip engineRev;

		public AudioClip hydraulics;

		public AudioClip reverseBeep;

		public AudioClip horn;

		[Range(0f, 1f)]
		public float volume = 0.85f;

		private float steer;

		private float rearSteerAngle;

		private bool playerWasKinematic;

		private float throttle;

		private float forkLift;

		private float forkTilt;

		private float forkShift;

		[NonSerialized]
		public float leverLift;

		[NonSerialized]
		public float leverTilt;

		[NonSerialized]
		public float leverShift;

		private bool hornOn;

		private int driverActor = -1;

		private Rigidbody body;

		private float scale = 1f;

		private float wheelAngle;

		private Quaternion steeringRest;

		private Quaternion forksRestRot;

		private Vector3 forksRest;

		private float netForkLift;

		private float forkVel;

		private float netSteer;

		private float steerVel;

		private float netForkTilt;

		private float tiltVel;

		private float netForkShift;

		private float shiftVel;

		private float remoteSpeed;

		private Vector3 lastPos;

		private float[] spin = new float[4];

		private AudioSource idleSrc;

		private AudioSource revSrc;

		private AudioSource hydSrc;

		private AudioSource beepSrc;

		private AudioSource hornSrc;

		private readonly List<Collider> myColliders = new List<Collider>();

		private Rigidbody wheelBody;

		private GrahamVRGrabData wheelGrab;

		private HingeJoint wheelHinge;

		private float hingeSign = 1f;

		private bool wheelWasHeld;

		private Vector3 wheelRefLocal;

		private Vector3 wheelRefRestRoot;

		private Vector3 wheelHomePos;

		private Quaternion wheelHomeRot;

		private GameObject proxy;

		private Rigidbody proxyBody;

		private readonly List<(Transform src, Transform dst)> proxyParts = new List<(Transform src, Transform dst)>();

		private readonly List<Collider> boxColliders = new List<Collider>();

		private UnityEngine.Object ignoredRig;

		private float lastActiveTime = -9999f;

		private float health;

		private bool dead;

		private float lastHitTime = -999f;

		private bool placedInScene;

		private Vector3 homePos;

		private Quaternion homeRot;

		private float deadSince;

		private bool hidden;

		private byte life;

		private readonly Dictionary<Renderer, bool> hiddenRenderers = new Dictionary<Renderer, bool>();

		private readonly Dictionary<Collider, bool> hiddenColliders = new Dictionary<Collider, bool>();

		private readonly Dictionary<Canvas, bool> hiddenCanvases = new Dictionary<Canvas, bool>();

		private Renderer tailRenderer;

		private int tailSlot = -1;

		private MaterialPropertyBlock tailBlock;

		private Color tailGlow;

		private bool tailApplied;

		private bool reversingNow;

		private static readonly int EmissionId = Shader.PropertyToID("_EmissionColor");

		private static readonly int ColorId = Shader.PropertyToID("_Color");

		private static GrahamVRForklift localDriving;

		public static Func<bool> LocalMayDrive;

		private bool iDrive;

		private Rigidbody playerBody;

		private GrahamVRContinuousMovementPhysics playerMove;

		private GrahamVRTurn playerTurn;

		private Transform playerHead;

		private Vector3 seatOffsetLocal;

		private Quaternion seatRotOffset;

		[Header("Getting in / out")]
		public float climbTime = 0.9f;

		public float climbArc = 0.35f;

		private bool climbing;

		private bool climbingOut;

		private float climbT;

		private Vector3 climbFrom;

		private Vector3 climbTo;

		private Quaternion climbFromRot;

		private Quaternion climbToRot;

		private bool stepBuzzed;

		private readonly List<Collider> playerColliders = new List<Collider>();

		private GrahamVRGrabPhysics[] hands = new GrahamVRGrabPhysics[0];

		private readonly Dictionary<GrahamVRGrabPhysics, float> handAngle = new Dictionary<GrahamVRGrabPhysics, float>();

		private float nextHandSearch;

		private float exitBlockUntil;

		private bool hornWasDown;

		[Header("Seated driver")]
		public float seatedEyeHeight = 1.12f;

		public float seatRaise = 0.15f;

		private static PhysicsMaterial slippery;

		private static readonly List<GrahamVRForklift> allForklifts = new List<GrahamVRForklift>();

		[Header("Destroyed look")]
		public Texture2D[] destroyedTextures = new Texture2D[0];

		public Color burntTint = new Color(0.45f, 0.42f, 0.4f, 1f);

		private float respawnBlockedSince = -1f;

		private Quaternion[] meshFix;

		public float enterHoldTime = 0.8f;

		private int lastTick;

		private float hydVol;

		private float prevFork;

		private float prevTilt;

		private float prevShift;

		public bool LocalDriving => iDrive;

		public bool Occupied => driverActor != -1;

		public int DriverActor => driverActor;

		public bool Climbing => climbing;

		public float Speed
		{
			get
			{
				if (InControl && !body.isKinematic)
				{
					return Vector3.Dot(body.linearVelocity, transform.forward);
				}
				return remoteSpeed;
			}
		}

		public float ForkLift => forkLift;

		public float ForkTilt => forkTilt;

		public float ForkShift => forkShift;

		public float Health01 => Mathf.Clamp01(health / Mathf.Max(1f, maxHealth));

		public float LastHitTime => lastHitTime;

		public bool Dead => dead;

		public bool EngineOn
		{
			get
			{
				if (dead)
				{
					return false;
				}
				return Time.time - lastActiveTime < engineIdleShutoff;
			}
		}

		public bool Reversing => reversingNow;

		public float Throttle => throttle;

		private bool Networked
		{
			get
			{
				if (PhotonNetwork.InRoom && base.photonView != null)
				{
					return base.photonView.ViewID != 0;
				}
				return false;
			}
		}

		private bool InControl
		{
			get
			{
				if (!Networked)
				{
					return true;
				}
				return base.photonView.IsMine;
			}
		}

		private static PhysicsMaterial Slippery
		{
			get
			{
				if (slippery == null)
				{
					slippery = new PhysicsMaterial("Forklift Body (no friction)");
					slippery.dynamicFriction = 0f;
					slippery.staticFriction = 0f;
					slippery.bounciness = 0f;
					slippery.frictionCombine = PhysicsMaterialCombine.Minimum;
					slippery.bounceCombine = PhysicsMaterialCombine.Minimum;
				}
				return slippery;
			}
		}

		private bool Respawns => placedInScene && respawnAtStart;

		public float EnterProgress { get; private set; }

		public static event Action<GrahamVRForklift, Vector3> Exploded;

		private static byte PackSigned(float v)
		{
			return (byte)(Mathf.Clamp(Mathf.RoundToInt(v * 127f), -127, 127) + 128);
		}

		private static float UnpackSigned(object o)
		{
			return (float)((byte)o - 128) / 127f;
		}

		private static bool MayDrive()
		{
			if (LocalMayDrive == null)
			{
				return true;
			}
			try
			{
				return LocalMayDrive();
			}
			catch
			{
				return true;
			}
		}

		public static void ForceLocalExit()
		{
			if (localDriving != null)
			{
				localDriving.FinishExit();
			}
		}

		public bool LocalHandNearWheel(float extra = 0.12f)
		{
			if (steeringWheel == null)
			{
				return false;
			}
			FindHands();
			Vector3 normalized = transform.TransformDirection(steeringAxisLocal).normalized;
			GrahamVRGrabPhysics[] array = hands;
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
			{
				if (!(grahamVRGrabPhysics == null))
				{
					Vector3 vector = grahamVRGrabPhysics.transform.position - steeringWheel.position;
					float num = Vector3.Dot(vector, normalized);
					if (Mathf.Abs(num) < extra + 0.14f && (vector - normalized * num).magnitude < steeringRadius * scale + 0.14f + extra)
					{
						return true;
					}
				}
			}
			return false;
		}

		private void Awake()
		{
			if (GetComponent<GrahamVRForkliftSeat>() == null)
			{
				base.gameObject.AddComponent<GrahamVRForkliftSeat>();
			}
			if (GetComponent<GrahamVRForkliftLevers>() == null)
			{
				base.gameObject.AddComponent<GrahamVRForkliftLevers>();
			}
			Vector3 localScale = transform.localScale;
			float num = Mathf.Min(localScale.x, Mathf.Min(localScale.y, localScale.z));
			if (Mathf.Abs(localScale.x - localScale.y) > 0.001f || Mathf.Abs(localScale.y - localScale.z) > 0.001f)
			{
				UnityEngine.Debug.LogWarning("[Forklift] " + base.name + " had an uneven scale " + localScale.ToString("F2") + "; using " + num.ToString("F2") + " on every axis (set it evenly in the scene).", this);
				transform.localScale = Vector3.one * num;
			}
			scale = transform.lossyScale.y;
			body = GetComponent<Rigidbody>();
			body.interpolation = RigidbodyInterpolation.Interpolate;
			body.centerOfMass = centerOfMassLocal * scale;
			if (steeringWheel != null)
			{
				steeringRest = steeringWheel.localRotation;
			}
			if (forks != null)
			{
				forksRest = forks.localPosition;
				forksRestRot = forks.localRotation;
			}
			health = maxHealth;
			PhotonView component = GetComponent<PhotonView>();
			placedInScene = component != null && component.sceneViewId != 0;
			homePos = transform.position;
			homeRot = transform.rotation;
			TuneWheels();
			AddWheelGuards();
			GetComponentsInChildren(true, boxColliders);
			boxColliders.RemoveAll((Collider c) => c is WheelCollider);
			foreach (Collider boxCollider in boxColliders)
			{
				if (boxCollider != null && !boxCollider.isTrigger)
				{
					boxCollider.sharedMaterial = Slippery;
				}
			}
			SetupSteeringWheel();
			GetComponentsInChildren(true, myColliders);
			if (steeringWheel != null)
			{
				Collider component2 = steeringWheel.GetComponent<Collider>();
				if (component2 != null && !myColliders.Contains(component2))
				{
					myColliders.Add(component2);
				}
			}
			BuildCollisionProxy();
			foreach (var proxyPart in proxyParts)
			{
				Collider component3 = proxyPart.dst.GetComponent<Collider>();
				foreach (Collider myCollider in myColliders)
				{
					if (myCollider != null)
					{
						Physics.IgnoreCollision(component3, myCollider, true);
					}
				}
			}
			foreach (var proxyPart2 in proxyParts)
			{
				myColliders.Add(proxyPart2.dst.GetComponent<Collider>());
			}
			lastPos = transform.position;
			idleSrc = Src(engineIdle, true, 3f, 40f);
			revSrc = Src(engineRev, true, 3f, 40f);
			hydSrc = Src(hydraulics, true, 1.5f, 20f);
			beepSrc = Src(reverseBeep, true, 2f, 35f);
			hornSrc = Src(horn, false, 3f, 50f);
			idleSrc.volume = 0f;
			revSrc.volume = 0f;
			FindTailLight();
		}

		private void TuneWheels()
		{
			body.inertiaTensor = body.inertiaTensor * 1.4f;
			WheelCollider[] array = new WheelCollider[4] { frontLeft, frontRight, rearLeft, rearRight };
			foreach (WheelCollider wheelCollider in array)
			{
				if (!(wheelCollider == null))
				{
					wheelCollider.suspensionDistance = 0.1f;
					wheelCollider.suspensionSpring = new JointSpring
					{
						spring = 75000f,
						damper = 7500f,
						targetPosition = 0.45f
					};
					wheelCollider.forceAppPointDistance = 0.05f;
					WheelFrictionCurve forwardFriction = wheelCollider.forwardFriction;
					forwardFriction.stiffness = 2f;
					wheelCollider.forwardFriction = forwardFriction;
					WheelFrictionCurve sidewaysFriction = wheelCollider.sidewaysFriction;
					sidewaysFriction.stiffness = 1.55f;
					wheelCollider.sidewaysFriction = sidewaysFriction;
				}
			}
			if (frontLeft != null)
			{
				frontLeft.ConfigureVehicleSubsteps(5f, 12, 15);
			}
		}

		private void AddWheelGuards()
		{
			if (transform.Find("WheelGuard L") != null)
			{
				return;
			}
			Transform[] array = new Transform[4] { frontLeftMesh, frontRightMesh, rearLeftMesh, rearRightMesh };
			Bounds bounds = default(Bounds);
			bool flag = false;
			foreach (Transform transform in array)
			{
				Renderer renderer = ((transform != null) ? transform.GetComponentInChildren<Renderer>() : null);
				if (!(renderer == null))
				{
					Vector3 center = this.transform.InverseTransformPoint(renderer.bounds.center);
					Vector3 vector = this.transform.InverseTransformVector(renderer.bounds.extents);
					vector = new Vector3(Mathf.Abs(vector.x), Mathf.Abs(vector.y), Mathf.Abs(vector.z));
					Bounds bounds2 = new Bounds(center, vector * 2f);
					if (flag)
					{
						bounds.Encapsulate(bounds2);
						continue;
					}
					bounds = bounds2;
					flag = true;
				}
			}
			if (!flag)
			{
				return;
			}
			float y = bounds.max.y;
			float num = Mathf.Lerp(bounds.min.y, bounds.center.y, 0.6f);
			float y2 = (y + num) * 0.5f;
			float y3 = Mathf.Max(y - num, 0.05f);
			int[] array2 = new int[2] { -1, 1 };
			foreach (int num2 in array2)
			{
				GameObject gameObject = new GameObject((num2 < 0) ? "WheelGuard L" : "WheelGuard R");
				gameObject.layer = base.gameObject.layer;
				gameObject.transform.SetParent(this.transform, false);
				BoxCollider boxCollider = gameObject.AddComponent<BoxCollider>();
				float num3 = ((num2 < 0) ? (0f - bounds.min.x) : bounds.max.x);
				float num4 = Mathf.Max(num3 * 0.35f, 0.08f);
				boxCollider.center = new Vector3((num3 - num4 * 0.5f) * (float)num2, y2, bounds.center.z);
				boxCollider.size = new Vector3(num4, y3, bounds.size.z);
			}
		}

		private void SetupSteeringWheel()
		{
			if (steeringWheel == null)
			{
				return;
			}
			Vector3 normalized = transform.TransformDirection(steeringAxisLocal).normalized;
			Vector3 normalized2 = steeringWheel.InverseTransformDirection(normalized).normalized;
			Vector3 rhs = ((Mathf.Abs(Vector3.Dot(normalized2, Vector3.right)) < 0.9f) ? Vector3.right : Vector3.up);
			wheelRefLocal = Vector3.Cross(normalized2, rhs).normalized;
			wheelRefRestRoot = transform.InverseTransformDirection(steeringWheel.TransformDirection(wheelRefLocal));
			wheelHomePos = transform.InverseTransformPoint(steeringWheel.position);
			wheelHomeRot = Quaternion.Inverse(transform.rotation) * steeringWheel.rotation;
			steeringWheel.SetParent(null, true);
			Collider collider = steeringWheel.GetComponent<Collider>();
			if (collider == null)
			{
				BoxCollider boxCollider = steeringWheel.gameObject.AddComponent<BoxCollider>();
				collider = boxCollider;
				MeshFilter component = steeringWheel.GetComponent<MeshFilter>();
				if (component != null && component.sharedMesh != null)
				{
					Bounds bounds = component.sharedMesh.bounds;
					boxCollider.center = bounds.center;
					Vector3 size = bounds.size;
					boxCollider.size = new Vector3(Mathf.Max(size.x, 0.06f), Mathf.Max(size.y, 0.06f), Mathf.Max(size.z, 0.06f));
				}
			}
			wheelGrab = steeringWheel.GetComponent<GrahamVRGrabData>();
			if (wheelGrab == null)
			{
				wheelGrab = steeringWheel.gameObject.AddComponent<GrahamVRGrabData>();
			}
			wheelGrab.canGrab = true;
			wheelGrab.allowTwoHanded = true;
			wheelBody = steeringWheel.GetComponent<Rigidbody>();
			if (wheelBody == null)
			{
				wheelBody = steeringWheel.gameObject.AddComponent<Rigidbody>();
			}
			wheelBody.mass = steeringWheelMass;
			wheelBody.useGravity = false;
			wheelBody.angularDamping = 4f;
			wheelBody.linearDamping = 1f;
			wheelBody.interpolation = RigidbodyInterpolation.Interpolate;
			wheelBody.maxAngularVelocity = 20f;
			HingeJoint hingeJoint = steeringWheel.GetComponent<HingeJoint>();
			if (hingeJoint == null)
			{
				hingeJoint = steeringWheel.gameObject.AddComponent<HingeJoint>();
			}
			hingeJoint.connectedBody = body;
			hingeJoint.anchor = Vector3.zero;
			hingeJoint.axis = normalized2;
			hingeJoint.useLimits = true;
			hingeJoint.limits = new JointLimits
			{
				min = 0f - steeringLockDegrees,
				max = steeringLockDegrees,
				bounciness = 0f
			};
			hingeJoint.enablePreprocessing = false;
			wheelHinge = hingeJoint;
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			foreach (Collider collider2 in componentsInChildren)
			{
				if (collider2 != collider)
				{
					Physics.IgnoreCollision(collider, collider2, true);
				}
			}
		}

		private float WheelAngle()
		{
			if (steeringWheel == null)
			{
				return 0f;
			}
			Vector3 normalized = transform.TransformDirection(steeringAxisLocal).normalized;
			return Vector3.SignedAngle(transform.TransformDirection(wheelRefRestRoot), steeringWheel.TransformDirection(wheelRefLocal), normalized);
		}

		private void BuildCollisionProxy()
		{
			proxy = new GameObject(base.name + " (Mesh Collision)");
			proxy.layer = 2;
			proxy.transform.SetPositionAndRotation(transform.position, transform.rotation);
			proxyBody = proxy.AddComponent<Rigidbody>();
			proxyBody.isKinematic = true;
			proxyBody.interpolation = RigidbodyInterpolation.Interpolate;
			proxy.AddComponent<GrahamDamageLink>().target = this;
			HashSet<Transform> hashSet = new HashSet<Transform>();
			hashSet.Add(frontLeftMesh);
			hashSet.Add(frontRightMesh);
			hashSet.Add(rearLeftMesh);
			hashSet.Add(rearRightMesh);
			hashSet.Add(steeringWheel);
			MeshFilter[] componentsInChildren = GetComponentsInChildren<MeshFilter>(true);
			foreach (MeshFilter meshFilter in componentsInChildren)
			{
				if (!(meshFilter.sharedMesh == null) && meshFilter.sharedMesh.isReadable && !hashSet.Contains(meshFilter.transform) && !(meshFilter.GetComponent<Renderer>() == null))
				{
					GameObject gameObject = new GameObject(meshFilter.name);
					gameObject.layer = 2;
					gameObject.transform.SetParent(proxy.transform, false);
					gameObject.AddComponent<MeshCollider>().sharedMesh = meshFilter.sharedMesh;
					proxyParts.Add((meshFilter.transform, gameObject.transform));
				}
			}
			SyncProxy(true);
		}

		private void SyncProxy(bool snap)
		{
			if (proxy == null)
			{
				return;
			}
			foreach (var proxyPart in proxyParts)
			{
				if (!(proxyPart.src == null))
				{
					proxyPart.dst.localPosition = transform.InverseTransformPoint(proxyPart.src.position);
					proxyPart.dst.localRotation = Quaternion.Inverse(transform.rotation) * proxyPart.src.rotation;
					proxyPart.dst.localScale = proxyPart.src.lossyScale;
				}
			}
			if (snap)
			{
				proxy.transform.SetPositionAndRotation(transform.position, transform.rotation);
				return;
			}
			proxyBody.MovePosition(body.position);
			proxyBody.MoveRotation(body.rotation);
		}

		private void OnDestroy()
		{
			if (proxy != null)
			{
				UnityEngine.Object.Destroy(proxy);
			}
			if (steeringWheel != null && steeringWheel.parent == null)
			{
				UnityEngine.Object.Destroy(steeringWheel.gameObject);
			}
		}

		public static bool IsDriver(int actor)
		{
			foreach (GrahamVRForklift allForklift in allForklifts)
			{
				if (allForklift != null && allForklift.driverActor == actor)
				{
					return true;
				}
			}
			return false;
		}

		private void OnEnable()
		{
			if (!allForklifts.Contains(this))
			{
				allForklifts.Add(this);
			}
			if (steeringWheel != null)
			{
				steeringWheel.gameObject.SetActive(true);
			}
			if (proxy != null)
			{
				proxy.SetActive(true);
			}
		}

		private void PoseWheelFromSteer()
		{
			if (!(steeringWheel == null))
			{
				Quaternion quaternion = Quaternion.AngleAxis(steer * steeringLockDegrees, steeringAxisLocal.normalized);
				steeringWheel.SetPositionAndRotation(transform.TransformPoint(wheelHomePos), transform.rotation * quaternion * wheelHomeRot);
			}
		}

		private void LateUpdate()
		{
			if (iDrive)
			{
				CarryPlayer(Time.deltaTime);
			}
			if (steeringWheel != null && InControl && (steeringWheel.position - transform.TransformPoint(wheelHomePos)).sqrMagnitude > 0.04f)
			{
				if (wheelBody != null)
				{
					wheelBody.linearVelocity = Vector3.zero;
					wheelBody.angularVelocity = Vector3.zero;
				}
				PoseWheelFromSteer();
			}
		}

		private void IgnoreBoxesForLocalPlayer()
		{
			if (proxyParts.Count == 0)
			{
				return;
			}
			GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics = FindLocalMove();
			if (grahamVRContinuousMovementPhysics == null || grahamVRContinuousMovementPhysics == ignoredRig)
			{
				return;
			}
			ignoredRig = grahamVRContinuousMovementPhysics;
			Collider[] componentsInChildren = grahamVRContinuousMovementPhysics.transform.root.GetComponentsInChildren<Collider>(true);
			foreach (Collider collider in componentsInChildren)
			{
				foreach (Collider boxCollider in boxColliders)
				{
					if (collider != null && boxCollider != null)
					{
						Physics.IgnoreCollision(collider, boxCollider, true);
					}
				}
			}
		}

		public void TakeDamage(float amount, Vector3 point)
		{
			if (!(amount <= 0f) && !dead)
			{
				if (!Networked)
				{
					RPC_Damage(amount);
					return;
				}
				base.photonView.RPC("RPC_Damage", RpcTarget.All, amount);
			}
		}

		[PunRPC]
		private void RPC_Damage(float amount)
		{
			if (!dead)
			{
				health = Mathf.Max(0f, health - amount);
				lastHitTime = Time.time;
				if (health <= 0f)
				{
					Explode(true);
				}
			}
		}

		private Texture BurntFor(Material m)
		{
			if (m == null || destroyedTextures == null)
			{
				return null;
			}
			if (!m.HasProperty("_MainTex"))
			{
				return null;
			}
			Texture texture = m.GetTexture("_MainTex");
			if (texture == null)
			{
				return null;
			}
			Texture2D[] array = destroyedTextures;
			foreach (Texture2D texture2D in array)
			{
				if (texture2D != null && string.Equals(texture2D.name, texture.name, StringComparison.OrdinalIgnoreCase))
				{
					return texture2D;
				}
			}
			return null;
		}

		private void Explode(bool withEffects)
		{
			if (dead)
			{
				return;
			}
			health = 0f;
			dead = true;
			deadSince = Time.time;
			if (iDrive)
			{
				FinishExit();
			}
			throttle = 0f;
			hornOn = false;
			driverActor = -1;
			if (wheelGrab != null)
			{
				wheelGrab.canGrab = false;
			}
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			Renderer[] componentsInChildren = GetComponentsInChildren<Renderer>(true);
			foreach (Renderer renderer in componentsInChildren)
			{
				if (renderer is ParticleSystemRenderer || renderer.GetComponentInParent<Canvas>() != null)
				{
					continue;
				}
				Material[] sharedMaterials = renderer.sharedMaterials;
				for (int j = 0; j < sharedMaterials.Length; j++)
				{
					renderer.GetPropertyBlock(materialPropertyBlock, j);
					Texture texture = BurntFor(sharedMaterials[j]);
					if (texture != null)
					{
						materialPropertyBlock.SetTexture("_MainTex", texture);
						materialPropertyBlock.SetColor("_Color", burntTint);
					}
					else
					{
						materialPropertyBlock.SetColor("_Color", new Color(0.12f, 0.11f, 0.1f, 1f));
					}
					renderer.SetPropertyBlock(materialPropertyBlock, j);
				}
			}
			AudioSource[] array = new AudioSource[5] { idleSrc, revSrc, hydSrc, beepSrc, hornSrc };
			foreach (AudioSource audioSource in array)
			{
				if (audioSource != null)
				{
					audioSource.Stop();
				}
			}
			if (!withEffects)
			{
				return;
			}
			try
			{
				GrahamVRForklift.Exploded?.Invoke(this, transform.position + transform.up * 0.9f);
			}
			catch (Exception exception)
			{
				UnityEngine.Debug.LogException(exception);
			}
			if (!InControl)
			{
				return;
			}
			Vector3 position = transform.position + transform.up * 0.9f;
			if (Networked)
			{
				PhotonNetwork.Instantiate("Weapons/IGexplosion", position, Quaternion.identity, 0);
			}
			else
			{
				GameObject gameObject = Resources.Load<GameObject>("Weapons/IGexplosion");
				if (gameObject != null)
				{
					UnityEngine.Object.Instantiate(gameObject, position, Quaternion.identity);
				}
			}
			body.AddForce(Vector3.up * 6f + UnityEngine.Random.insideUnitSphere * 1.5f, ForceMode.VelocityChange);
			body.AddTorque(UnityEngine.Random.insideUnitSphere * 2.5f, ForceMode.VelocityChange);
			if (!Respawns)
			{
				StartCoroutine(RemoveWreck());
			}
		}

		private void UpdateRespawn()
		{
			float num = Time.time - deadSince;
			if (!hidden && num >= despawnDelay)
			{
				SetHidden(true);
				if (Networked)
				{
					base.photonView.RPC("RPC_Hide", RpcTarget.Others);
				}
			}
			if (hidden && num >= despawnDelay + respawnDelay)
			{
				if (HomeBlocked() && (respawnBlockedSince < 0f || Time.time - respawnBlockedSince < 10f))
				{
					if (respawnBlockedSince < 0f)
					{
						respawnBlockedSince = Time.time;
					}
				}
				else
				{
					respawnBlockedSince = -1f;
					Respawn();
				}
			}
		}

		private bool HomeBlocked()
		{
			Collider[] array = Physics.OverlapSphere(homePos + homeRot * Vector3.up * 1.2f, 1.8f, -1, QueryTriggerInteraction.Ignore);
			foreach (Collider collider in array)
			{
				if (!collider.transform.IsChildOf(transform) && (!(proxy != null) || !collider.transform.IsChildOf(proxy.transform)))
				{
					Rigidbody attachedRigidbody = collider.attachedRigidbody;
					if (attachedRigidbody != null && attachedRigidbody != body)
					{
						return true;
					}
				}
			}
			return false;
		}

		private void Respawn()
		{
			life++;
			body.linearVelocity = Vector3.zero;
			body.angularVelocity = Vector3.zero;
			PutHome();
			Revive();
			if (Networked)
			{
				Smooth.SmoothSyncPUN2 component = GetComponent<Smooth.SmoothSyncPUN2>();
				if (component != null)
				{
					component.teleportOwnedObjectFromOwner();
				}
				base.photonView.RPC("RPC_Respawn", RpcTarget.Others, life);
			}
		}

		private void PutHome()
		{
			body.position = homePos;
			body.rotation = homeRot;
			transform.SetPositionAndRotation(homePos, homeRot);
			SyncProxy(true);
			PoseWheelFromSteer();
		}

		[PunRPC]
		private void RPC_Hide()
		{
			if (!dead)
			{
				Explode(false);
			}
			SetHidden(true);
		}

		[PunRPC]
		private void RPC_Respawn(byte newLife)
		{
			if (life != newLife)
			{
				life = newLife;
				PutHome();
				Revive();
			}
		}

		private void SetHidden(bool h)
		{
			if (hidden == h)
			{
				return;
			}
			hidden = h;
			if (h)
			{
				hiddenRenderers.Clear();
				hiddenColliders.Clear();
				hiddenCanvases.Clear();
				Renderer[] componentsInChildren = GetComponentsInChildren<Renderer>(true);
				foreach (Renderer renderer in componentsInChildren)
				{
					hiddenRenderers[renderer] = renderer.enabled;
					renderer.enabled = false;
				}
				Collider[] componentsInChildren2 = GetComponentsInChildren<Collider>(true);
				foreach (Collider collider in componentsInChildren2)
				{
					hiddenColliders[collider] = collider.enabled;
					collider.enabled = false;
				}
				Canvas[] componentsInChildren3 = GetComponentsInChildren<Canvas>(true);
				foreach (Canvas canvas in componentsInChildren3)
				{
					hiddenCanvases[canvas] = canvas.enabled;
					canvas.enabled = false;
				}
				body.isKinematic = true;
			}
			else
			{
				foreach (KeyValuePair<Renderer, bool> hiddenRenderer in hiddenRenderers)
				{
					if (hiddenRenderer.Key != null)
					{
						hiddenRenderer.Key.enabled = hiddenRenderer.Value;
					}
				}
				foreach (KeyValuePair<Collider, bool> hiddenCollider in hiddenColliders)
				{
					if (hiddenCollider.Key != null)
					{
						hiddenCollider.Key.enabled = hiddenCollider.Value;
					}
				}
				foreach (KeyValuePair<Canvas, bool> hiddenCanvase in hiddenCanvases)
				{
					if (hiddenCanvase.Key != null)
					{
						hiddenCanvase.Key.enabled = hiddenCanvase.Value;
					}
				}
			}
			if (proxy != null)
			{
				proxy.SetActive(!h);
			}
			if (steeringWheel != null && steeringWheel.parent == null)
			{
				steeringWheel.gameObject.SetActive(!h);
			}
		}

		private void Revive()
		{
			SetHidden(false);
			dead = false;
			lastHitTime = -999f;
			driverActor = -1;
			health = maxHealth;
			steer = 0f;
			hornOn = false;
			throttle = 0f;
			forkTilt = 0f;
			lastActiveTime = -9999f;
			MaterialPropertyBlock properties = new MaterialPropertyBlock();
			Renderer[] componentsInChildren = GetComponentsInChildren<Renderer>(true);
			foreach (Renderer renderer in componentsInChildren)
			{
				if (!(renderer is ParticleSystemRenderer) && !(renderer.GetComponentInParent<Canvas>() != null))
				{
					for (int j = 0; j < renderer.sharedMaterials.Length; j++)
					{
						renderer.SetPropertyBlock(properties, j);
					}
				}
			}
			tailApplied = false;
		}

		private IEnumerator RemoveWreck()
		{
			yield return new WaitForSeconds(despawnDelay);
			if (!Networked)
			{
				UnityEngine.Object.Destroy(base.gameObject);
			}
			else if (base.photonView.IsMine)
			{
				PhotonNetwork.Destroy(base.gameObject);
			}
		}

		private AudioSource Src(AudioClip clip, bool loop, float min, float max)
		{
			AudioSource audioSource = base.gameObject.AddComponent<AudioSource>();
			audioSource.clip = clip;
			audioSource.loop = loop;
			audioSource.playOnAwake = false;
			audioSource.spatialBlend = 1f;
			audioSource.rolloffMode = AudioRolloffMode.Linear;
			audioSource.minDistance = min;
			audioSource.maxDistance = max;
			audioSource.dopplerLevel = 0.3f;
			return audioSource;
		}

		private void OnDisable()
		{
			allForklifts.Remove(this);
			if (iDrive)
			{
				FinishExit();
			}
			if (steeringWheel != null && steeringWheel.parent == null)
			{
				steeringWheel.gameObject.SetActive(false);
			}
			if (proxy != null)
			{
				proxy.SetActive(false);
			}
		}

		private void Update()
		{
			bool inControl = InControl;
			body.isKinematic = !inControl;
			if (dead && Respawns && inControl)
			{
				UpdateRespawn();
			}
			if (hidden)
			{
				body.isKinematic = true;
				return;
			}
			if (iDrive && !MayDrive())
			{
				FinishExit();
			}
			if (iDrive)
			{
				DriverInput();
			}
			else if (MayDrive())
			{
				TryEnter();
			}
			else
			{
				EnterProgress = 0f;
			}
			if (driverActor != -1 || Mathf.Abs(Speed) > 0.3f)
			{
				lastActiveTime = Time.time;
			}
			if (Time.frameCount % 120 == 0)
			{
				IgnoreBoxesForLocalPlayer();
			}
			if (wheelGrab != null)
			{
				wheelGrab.canGrab = !dead && (driverActor == -1 || iDrive);
			}
			if (inControl)
			{
				HoldWheelStill();
			}
			else
			{
				forkLift = Mathf.SmoothDamp(forkLift, netForkLift, ref forkVel, 0.12f);
				forkTilt = Mathf.SmoothDamp(forkTilt, netForkTilt, ref tiltVel, 0.12f);
				forkShift = Mathf.SmoothDamp(forkShift, netForkShift, ref shiftVel, 0.12f);
				steer = Mathf.SmoothDamp(steer, netSteer, ref steerVel, 0.08f);
				if (wheelBody != null)
				{
					wheelBody.isKinematic = true;
				}
				PoseWheelFromSteer();
			}
			if (forks != null)
			{
				forks.localPosition = forksRest + forks.parent.InverseTransformDirection(transform.up) * (forkLift * forkMaxLift) + forks.parent.InverseTransformDirection(transform.right) * (forkShift * forkMaxShift);
				forks.localRotation = Quaternion.AngleAxis(0f - forkTilt * forkMaxTilt, forks.parent.InverseTransformDirection(transform.right)) * forksRestRot;
			}
			UpdateWheelMeshes(inControl);
			UpdateAudio();
			UpdateTailLight();
		}

		private void HoldWheelStill()
		{
			if (wheelBody == null)
			{
				return;
			}
			if (wheelBody.isKinematic && !IsWheelHeld())
			{
				wheelBody.isKinematic = false;
			}
			bool flag = IsWheelHeld();
			if (wheelHinge != null)
			{
				if (flag)
				{
					wheelHinge.useSpring = false;
					float num = WheelAngle();
					if (Mathf.Abs(num) > 8f && Mathf.Abs(wheelHinge.angle) > 8f)
					{
						hingeSign = ((num * wheelHinge.angle < 0f) ? (-1f) : 1f);
					}
				}
				else
				{
					wheelHinge.spring = new JointSpring
					{
						spring = 60f,
						damper = 3f,
						targetPosition = hingeSign * steer * steeringLockDegrees
					};
					wheelHinge.useSpring = true;
				}
			}
			if (!flag && wheelWasHeld)
			{
				wheelBody.angularVelocity = Vector3.zero;
			}
			wheelWasHeld = flag;
		}

		private bool IsWheelHeld()
		{
			FindHands();
			GrahamVRGrabPhysics[] array = hands;
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
			{
				if (grahamVRGrabPhysics != null && grahamVRGrabPhysics.isGrabbing && grahamVRGrabPhysics.fixedJoint != null && grahamVRGrabPhysics.fixedJoint.connectedBody == wheelBody)
				{
					return true;
				}
			}
			return false;
		}

		private void FixedUpdate()
		{
			SyncProxy(false);
			if (!dead && InControl)
			{
				Drive();
			}
		}

		private void Drive()
		{
			float num = Vector3.Dot(body.linearVelocity, transform.forward);
			float num2 = Mathf.Abs(num);
			float num3 = 0f;
			float num4;
			if (driverActor == -1)
			{
				num4 = ((num2 > 0.6f) ? idleBrakeTorque : parkBrakeTorque);
			}
			else
			{
				num4 = idleBrakeTorque;
				if (throttle > 0.02f)
				{
					if (num < -0.5f)
					{
						num4 = throttle * brakeTorque;
					}
					else if (num < maxSpeed)
					{
						num3 = throttle * motorTorque;
						num4 = 0f;
					}
				}
				else if (throttle < -0.02f)
				{
					if (num > 0.5f)
					{
						num4 = (0f - throttle) * brakeTorque;
					}
					else if (num > 0f - maxReverseSpeed)
					{
						num3 = throttle * (motorTorque * 0.7f);
						num4 = 0f;
					}
				}
			}
			WheelCollider[] array = new WheelCollider[2] { frontLeft, frontRight };
			foreach (WheelCollider wheelCollider in array)
			{
				if (wheelCollider != null)
				{
					wheelCollider.motorTorque = num3 * 0.5f;
					wheelCollider.brakeTorque = num4;
				}
			}
			float target = (0f - steer * maxSteerAngle) * Mathf.Lerp(1f, highSpeedSteer, Mathf.InverseLerp(1.5f, maxSpeed, num2));
			rearSteerAngle = Mathf.MoveTowards(rearSteerAngle, target, steerRate * Time.fixedDeltaTime);
			array = new WheelCollider[2] { rearLeft, rearRight };
			foreach (WheelCollider wheelCollider2 in array)
			{
				if (wheelCollider2 != null)
				{
					wheelCollider2.motorTorque = 0f;
					wheelCollider2.brakeTorque = num4 * 0.4f;
					wheelCollider2.steerAngle = rearSteerAngle;
				}
			}
			body.AddForce(-transform.up * num2 * 60f);
			AntiRoll(frontLeft, frontRight);
			AntiRoll(rearLeft, rearRight);
			Vector3 vector = Vector3.Cross(transform.up, Vector3.up);
			Vector3 vector2 = Vector3.ProjectOnPlane(body.angularVelocity, transform.up);
			body.AddTorque((vector * uprightAssist + vector2 * uprightAssist * -0.35f) * body.mass, ForceMode.Force);
		}

		private void AntiRoll(WheelCollider l, WheelCollider r)
		{
			if (l == null || r == null)
			{
				return;
			}
			WheelHit hit;
			bool groundHit = l.GetGroundHit(out hit);
			WheelHit hit2;
			bool groundHit2 = r.GetGroundHit(out hit2);
			float num = 1f;
			float num2 = 1f;
			if (groundHit)
			{
				num = (0f - l.transform.InverseTransformPoint(hit.point).y - l.radius) / Mathf.Max(l.suspensionDistance, 0.01f);
			}
			if (groundHit2)
			{
				num2 = (0f - r.transform.InverseTransformPoint(hit2.point).y - r.radius) / Mathf.Max(r.suspensionDistance, 0.01f);
			}
			float num3 = (num - num2) * antiRoll;
			if (groundHit)
			{
				body.AddForceAtPosition(l.transform.up * (0f - num3), l.transform.position);
			}
			if (groundHit2)
			{
				body.AddForceAtPosition(r.transform.up * num3, r.transform.position);
			}
		}

		private void UpdateWheelMeshes(bool control)
		{
			WheelCollider[] array = new WheelCollider[4] { frontLeft, frontRight, rearLeft, rearRight };
			Transform[] array2 = new Transform[4] { frontLeftMesh, frontRightMesh, rearLeftMesh, rearRightMesh };
			Vector3 lhs = transform.position - lastPos;
			lastPos = transform.position;
			float b = ((Time.deltaTime > 0f) ? (Vector3.Dot(lhs, transform.forward) / Time.deltaTime) : 0f);
			remoteSpeed = Mathf.Lerp(remoteSpeed, b, 0.2f);
			for (int i = 0; i < 4; i++)
			{
				WheelCollider wheelCollider = array[i];
				Transform transform = array2[i];
				if (wheelCollider == null || transform == null)
				{
					continue;
				}
				Vector3 pos;
				Quaternion quat;
				if (control && !body.isKinematic)
				{
					wheelCollider.GetWorldPose(out pos, out quat);
					quat *= MeshFix(i);
				}
				else
				{
					spin[i] += Time.deltaTime * (remoteSpeed / Mathf.Max(wheelCollider.radius, 0.05f) * 57.29578f);
					float y = ((i >= 2) ? (0f - steer * maxSteerAngle) : 0f);
					quat = this.transform.rotation * Quaternion.Euler(0f, y, 0f) * Quaternion.Euler(spin[i], 0f, 0f) * MeshFix(i);
					pos = wheelCollider.transform.position - this.transform.up * (wheelCollider.suspensionDistance * 0.5f);
				}
				transform.SetPositionAndRotation(pos, quat);
			}
		}

		private Quaternion MeshFix(int i)
		{
			if (meshFix == null)
			{
				meshFix = new Quaternion[4];
				Transform[] array = new Transform[4] { frontLeftMesh, frontRightMesh, rearLeftMesh, rearRightMesh };
				for (int j = 0; j < 4; j++)
				{
					meshFix[j] = ((array[j] != null) ? (Quaternion.Inverse(transform.rotation) * array[j].rotation) : Quaternion.identity);
				}
			}
			return meshFix[i];
		}

		private void FindHands()
		{
			if (!(Time.unscaledTime < nextHandSearch))
			{
				nextHandSearch = Time.unscaledTime + 2f;
				GrahamVRGrabPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
				List<GrahamVRGrabPhysics> list = new List<GrahamVRGrabPhysics>();
				GrahamVRGrabPhysics[] array2 = array;
				foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array2)
				{
					if (grahamVRGrabPhysics.GetComponentInParent<Networking.GrahamVRNetworkPlayer>() == null)
					{
						list.Add(grahamVRGrabPhysics);
					}
				}
				hands = list.ToArray();
			}
		}

		private static InputDevice Dev(bool left)
		{
			return InputDevices.GetDeviceAtXRNode(left ? XRNode.LeftHand : XRNode.RightHand);
		}

		private static float Axis1(bool left, InputFeatureUsage<float> u)
		{
			InputDevice inputDevice = Dev(left);
			if (inputDevice.isValid && inputDevice.TryGetFeatureValue(u, out var value))
			{
				return value;
			}
			return 0f;
		}

		private static bool Button(bool left, InputFeatureUsage<bool> u)
		{
			InputDevice inputDevice = Dev(left);
			if (inputDevice.isValid && inputDevice.TryGetFeatureValue(u, out var value))
			{
				return value;
			}
			return false;
		}

		private static Vector2 Stick(bool left)
		{
			InputDevice inputDevice = Dev(left);
			if (inputDevice.isValid && inputDevice.TryGetFeatureValue(CommonUsages.primary2DAxis, out var value))
			{
				return value;
			}
			return Vector2.zero;
		}

		private bool HandOnWheel(GrahamVRGrabPhysics h, out float angle)
		{
			angle = 0f;
			if (steeringWheel == null || h == null)
			{
				return false;
			}
			if (Axis1(h.eh == easyInputs.EasyHand.LeftHand, CommonUsages.grip) < 0.55f)
			{
				return false;
			}
			Vector3 normalized = transform.TransformDirection(steeringAxisLocal).normalized;
			Vector3 vector = h.transform.position - steeringWheel.position;
			float num = Vector3.Dot(normalized, vector);
			if (Mathf.Abs(num) > 0.14f)
			{
				return false;
			}
			Vector3 vector2 = vector - normalized * num;
			if (vector2.magnitude > steeringRadius * scale + 0.14f)
			{
				return false;
			}
			angle = Vector3.SignedAngle(Vector3.ProjectOnPlane(transform.forward, normalized).normalized, vector2, normalized);
			return true;
		}

		private void TryEnter()
		{
			if (!dead && localDriving == null && !(Time.unscaledTime < exitBlockUntil) && (driverActor == -1 || !Networked || PhotonNetwork.CurrentRoom == null || PhotonNetwork.CurrentRoom.GetPlayer(driverActor) == null))
			{
				FindHands();
				GrahamVRGrabPhysics[] array = hands;
				foreach (GrahamVRGrabPhysics h in array)
				{
					if (HandOnWheel(h, out var _))
					{
						EnterProgress = Mathf.MoveTowards(EnterProgress, 1f, Time.deltaTime / Mathf.Max(enterHoldTime, 0.05f));
						int num = Mathf.FloorToInt(EnterProgress * 4f);
						if (num > lastTick)
						{
							lastTick = num;
							Haptic((float)num * 0.06f + 0.08f, 0.03f);
						}
						if (EnterProgress >= 1f)
						{
							EnterProgress = 0f;
							Enter();
						}
						return;
					}
				}
			}
			lastTick = 0;
			EnterProgress = Mathf.MoveTowards(EnterProgress, 0f, Time.deltaTime * 3f);
		}

		private void Enter()
		{
			GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics = FindLocalMove();
			if (grahamVRContinuousMovementPhysics == null)
			{
				return;
			}
			playerMove = grahamVRContinuousMovementPhysics;
			playerBody = ((grahamVRContinuousMovementPhysics.rb != null) ? grahamVRContinuousMovementPhysics.rb : grahamVRContinuousMovementPhysics.GetComponent<Rigidbody>());
			if (playerBody == null)
			{
				return;
			}
			Camera componentInChildren = grahamVRContinuousMovementPhysics.GetComponentInChildren<Camera>();
			playerHead = ((componentInChildren != null) ? componentInChildren.transform : grahamVRContinuousMovementPhysics.directionSource);
			playerTurn = grahamVRContinuousMovementPhysics.GetComponent<GrahamVRTurn>();
			if (Networked && !base.photonView.IsMine)
			{
				base.photonView.RequestOwnership();
			}
			iDrive = true;
			localDriving = this;
			driverActor = (Networked ? PhotonNetwork.LocalPlayer.ActorNumber : 0);
			handAngle.Clear();
			playerMove.enabled = false;
			if (playerTurn != null)
			{
				playerTurn.enabled = false;
			}
			playerWasKinematic = playerBody.isKinematic;
			playerBody.linearVelocity = Vector3.zero;
			playerBody.isKinematic = true;
			playerColliders.Clear();
			playerBody.transform.root.GetComponentsInChildren(true, playerColliders);
			foreach (Collider playerCollider in playerColliders)
			{
				foreach (Collider myCollider in myColliders)
				{
					if (playerCollider != null && myCollider != null)
					{
						Physics.IgnoreCollision(playerCollider, myCollider, true);
					}
				}
			}
			Vector3 position = ((driverSeat != null) ? driverSeat : transform).position;
			Quaternion quaternion = Quaternion.FromToRotation(Flat(((playerHead != null) ? playerHead : playerBody.transform).forward), Flat(transform.forward));
			Vector3 vector = ((playerHead != null) ? playerHead.position : playerBody.position);
			Vector3 vector2 = quaternion * (playerBody.position - vector);
			Quaternion quaternion2 = quaternion * playerBody.rotation;
			Vector3 vector3 = vector + vector2;
			float y = transform.TransformPoint(0f, roofHeightLocal, 0f).y;
			float num = position.y + (vector.y - vector3.y);
			float num2 = ((num > y - 0.2f) ? (num - (y - 0.2f)) : 0f);
			float num3 = position.y - vector3.y - num2;
			float num4 = position.y + (seatedEyeHeight + seatRaise) * Mathf.Max(playerBody.transform.lossyScale.y, 0.3f);
			float num5 = ((vector.y + num3 > num4) ? (vector.y + num3 - num4) : 0f);
			seatOffsetLocal = transform.InverseTransformPoint(new Vector3(position.x - vector.x + vector3.x, vector3.y + (num3 - num5), position.z - vector.z + vector3.z));
			seatRotOffset = Quaternion.Inverse(YawOnly(transform.rotation)) * quaternion2;
			StartClimb(transform.InverseTransformPoint(playerBody.position), Quaternion.Inverse(YawOnly(transform.rotation)) * playerBody.rotation, seatOffsetLocal, seatRotOffset, false);
			Haptic(0.35f, 0.1f);
		}

		private void Exit()
		{
			if (!climbingOut)
			{
				throttle = 0f;
				hornOn = false;
				driverActor = -1;
				if (playerBody == null)
				{
					FinishExit();
					return;
				}
				float num = OutsideHalfWidth();
				StartClimb(seatOffsetLocal, seatRotOffset, new Vector3(0f - (num + 0.55f), 0.03f, seatOffsetLocal.z), Quaternion.AngleAxis(-35f, Vector3.up) * seatRotOffset, true);
				Haptic(0.25f, 0.08f);
			}
		}

		private float OutsideHalfWidth()
		{
			float num = 0.6f;
			foreach (Collider myCollider in myColliders)
			{
				if (myCollider != null && !(myCollider is WheelCollider) && !myCollider.isTrigger)
				{
					num = Mathf.Max(num, Mathf.Abs(transform.InverseTransformPoint(myCollider.bounds.min).x), Mathf.Abs(transform.InverseTransformPoint(myCollider.bounds.max).x));
				}
			}
			return num;
		}

		private void StartClimb(Vector3 fromLocal, Quaternion fromRot, Vector3 toLocal, Quaternion toRot, bool outwards)
		{
			climbFrom = fromLocal;
			climbFromRot = fromRot;
			climbTo = toLocal;
			climbToRot = toRot;
			climbingOut = outwards;
			climbing = true;
			climbT = 0f;
			stepBuzzed = false;
		}

		private void BeginExitForced()
		{
			FinishExit();
		}

		private void FinishExit()
		{
			iDrive = false;
			climbing = false;
			if (localDriving == this)
			{
				localDriving = null;
			}
			throttle = 0f;
			driverActor = -1;
			hornOn = false;
			exitBlockUntil = Time.unscaledTime + 1.5f;
			if (playerBody != null)
			{
				playerBody.isKinematic = playerWasKinematic;
				if (!playerBody.isKinematic)
				{
					playerBody.linearVelocity = Vector3.zero;
				}
			}
			foreach (Collider playerCollider in playerColliders)
			{
				foreach (Collider myCollider in myColliders)
				{
					if (playerCollider != null && myCollider != null)
					{
						Physics.IgnoreCollision(playerCollider, myCollider, false);
					}
				}
			}
			if (playerMove != null)
			{
				playerMove.enabled = true;
			}
			if (playerTurn != null)
			{
				playerTurn.enabled = true;
			}
		}

		private void SetBody(Vector3 pos, Quaternion rot)
		{
			playerBody.position = pos;
			playerBody.rotation = rot;
			playerBody.transform.SetPositionAndRotation(pos, rot);
		}

		private void CarryPlayer(float dt)
		{
			if (playerBody == null)
			{
				FinishExit();
				return;
			}
			Vector3 position;
			Quaternion quaternion;
			if (climbing)
			{
				climbT = Mathf.Min(climbT + dt / Mathf.Max(climbTime, 0.1f), 1f);
				float num = climbT * 1.6f;
				if (!climbingOut)
				{
					num -= 0.6f;
				}
				float t = Mathf.SmoothStep(0f, 1f, Mathf.Clamp01(num));
				float num2 = climbT * climbT * (3f - 2f * climbT);
				Vector3 vector = Vector3.Lerp(climbFrom, climbTo, t);
				float y = Mathf.Lerp(climbFrom.y, climbTo.y, num2) + Mathf.Sin(num2 * (float)Math.PI) * climbArc;
				position = new Vector3(vector.x, y, vector.z);
				quaternion = Quaternion.Slerp(climbFromRot, climbToRot, num2);
				if (!stepBuzzed && climbT > 0.45f)
				{
					stepBuzzed = true;
					Haptic(0.3f, 0.06f);
				}
				if (climbT >= 1f)
				{
					climbing = false;
					if (climbingOut)
					{
						SetBody(transform.TransformPoint(climbTo), YawOnly(transform.rotation) * climbToRot);
						FinishExit();
						return;
					}
				}
			}
			else
			{
				position = seatOffsetLocal;
				quaternion = seatRotOffset;
			}
			Vector3 vector2 = transform.TransformPoint(position);
			Quaternion quaternion2 = YawOnly(transform.rotation) * quaternion;
			Vector3 position2 = playerBody.position;
			Quaternion rotation = playerBody.rotation;
			_ = playerBody.linearVelocity;
			playerBody.position = vector2;
			playerBody.rotation = quaternion2;
			playerBody.transform.SetPositionAndRotation(vector2, quaternion2);
			Vector3 linearVelocity = (body.isKinematic ? Vector3.zero : body.GetPointVelocity(vector2));
			if (!playerBody.isKinematic)
			{
				playerBody.linearVelocity = linearVelocity;
				playerBody.angularVelocity = Vector3.zero;
			}
			Quaternion quaternion3 = quaternion2 * Quaternion.Inverse(rotation);
			FindHands();
			GrahamVRGrabPhysics[] array = hands;
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
			{
				if (grahamVRGrabPhysics == null || grahamVRGrabPhysics.transform.IsChildOf(playerBody.transform))
				{
					continue;
				}
				Rigidbody component = grahamVRGrabPhysics.GetComponent<Rigidbody>();
				if (!(component == null) && !component.isKinematic)
				{
					Vector3 vector3 = vector2 + quaternion3 * (component.position - position2);
					Quaternion quaternion4 = quaternion3 * component.rotation;
					component.position = vector3;
					component.rotation = quaternion4;
					grahamVRGrabPhysics.transform.SetPositionAndRotation(vector3, quaternion4);
				}
			}
		}

		private void DriverInput()
		{
			if (climbing)
			{
				throttle = 0f;
				return;
			}
			if (Button(true, CommonUsages.primaryButton))
			{
				Exit();
				return;
			}
			if (Networked && !base.photonView.IsMine && Time.unscaledTime > exitBlockUntil + 3f && base.photonView.Owner != null && base.photonView.Owner.ActorNumber != PhotonNetwork.LocalPlayer.ActorNumber && driverActor != PhotonNetwork.LocalPlayer.ActorNumber)
			{
				Exit();
				return;
			}
			if (IsWheelHeld())
			{
				float num = WheelAngle();
				float num2 = ((Mathf.Abs(num) < 2f) ? 0f : (num - ((num >= 0f) ? 2f : (-2f))));
				float b = Mathf.Clamp(num2 / Mathf.Max(steeringLockDegrees - 2f, 1f), -1f, 1f);
				steer = Mathf.Lerp(steer, b, 1f - Mathf.Exp(-20f * Time.deltaTime));
			}
			float num3 = Axis1(false, CommonUsages.trigger);
			float num4 = Axis1(true, CommonUsages.trigger);
			throttle = ((Mathf.Max(Mathf.Abs(num3), Mathf.Abs(num4)) > 0.05f) ? (num3 - num4) : 0f);
			float num5 = leverLift;
			if (Mathf.Abs(num5) < 0.01f)
			{
				num5 = Stick(false).y;
				if (Mathf.Abs(num5) < 0.25f)
				{
					num5 = 0f;
				}
			}
			if (num5 != 0f)
			{
				forkLift = Mathf.Clamp01(forkLift + num5 * forkSpeed / forkMaxLift * Time.deltaTime);
			}
			if (leverTilt != 0f)
			{
				forkTilt = Mathf.Clamp(forkTilt + leverTilt * forkTiltSpeed * Time.deltaTime, -1f, 1f);
			}
			if (leverShift != 0f)
			{
				forkShift = Mathf.Clamp(forkShift + leverShift * forkShiftSpeed / Mathf.Max(forkMaxShift, 0.01f) * Time.deltaTime, -1f, 1f);
			}
			bool flag = Button(false, CommonUsages.primaryButton);
			if (flag && !hornWasDown)
			{
				Haptic(0.2f, 0.05f);
			}
			hornWasDown = flag;
			hornOn = flag;
		}

		private GrahamVRContinuousMovementPhysics FindLocalMove()
		{
			GrahamVRContinuousMovementPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRContinuousMovementPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics in array)
			{
				if (grahamVRContinuousMovementPhysics.GetComponentInParent<Networking.GrahamVRNetworkPlayer>() == null)
				{
					return grahamVRContinuousMovementPhysics;
				}
			}
			return null;
		}

		private static Vector3 Flat(Vector3 v)
		{
			v.y = 0f;
			if (v.sqrMagnitude < 0.0001f)
			{
				return Vector3.forward;
			}
			return v.normalized;
		}

		private static Quaternion YawOnly(Quaternion q)
		{
			return Quaternion.LookRotation(Flat(q * Vector3.forward), Vector3.up);
		}

		private static void Haptic(float a, float t)
		{
			bool[] array = new bool[2] { true, false };
			foreach (bool left in array)
			{
				InputDevice inputDevice = Dev(left);
				if (inputDevice.isValid)
				{
					inputDevice.SendHapticImpulse(0u, a, t);
				}
			}
		}

		private void UpdateAudio()
		{
			float f = ((InControl && !body.isKinematic) ? Vector3.Dot(body.linearVelocity, transform.forward) : remoteSpeed);
			int num = driverActor;
			bool flag;
			if (dead || Time.time - lastActiveTime >= engineIdleShutoff)
			{
				idleSrc.volume = Mathf.MoveTowards(idleSrc.volume, 0f, Time.deltaTime * 0.8f);
				revSrc.volume = Mathf.MoveTowards(revSrc.volume, 0f, Time.deltaTime * 2f);
				if (idleSrc.volume <= 0.001f && idleSrc.isPlaying)
				{
					idleSrc.Stop();
				}
				if (revSrc.volume <= 0.001f && revSrc.isPlaying)
				{
					revSrc.Stop();
				}
				flag = false;
			}
			else
			{
				if (idleSrc.clip != null && !idleSrc.isPlaying)
				{
					idleSrc.time = UnityEngine.Random.Range(0f, idleSrc.clip.length * 0.5f);
					idleSrc.Play();
				}
				if (revSrc.clip != null && !revSrc.isPlaying)
				{
					revSrc.time = UnityEngine.Random.Range(0f, revSrc.clip.length * 0.5f);
					revSrc.Play();
				}
				flag = true;
			}
			float num2 = Mathf.Clamp01(Mathf.Abs(throttle) * 0.7f + Mathf.Abs(f) / maxSpeed * 0.5f);
			if (idleSrc.clip != null && flag)
			{
				idleSrc.volume = Mathf.MoveTowards(idleSrc.volume, ((num != -1) ? 0.55f : 0.32f) * volume, Time.deltaTime);
				idleSrc.pitch = Mathf.Lerp(idleSrc.pitch, ((num != -1) ? 0.95f : 0.85f) + num2 * 0.55f, Time.deltaTime * 4f);
			}
			if (revSrc.clip != null && flag)
			{
				revSrc.volume = Mathf.MoveTowards(revSrc.volume, (num != -1) ? (num2 * 0.75f * volume) : 0f, Time.deltaTime * 1.5f);
				revSrc.pitch = Mathf.Lerp(revSrc.pitch, num2 * 0.4f + 0.85f, Time.deltaTime * 4f);
			}
			bool flag2 = num != -1 && (throttle < -0.05f || (InControl ? Vector3.Dot(body.linearVelocity, transform.forward) : remoteSpeed) < -0.3f);
			reversingNow = flag2 && !dead;
			if (beepSrc.clip != null)
			{
				if (flag2)
				{
					if (!beepSrc.isPlaying)
					{
						beepSrc.volume = volume * 0.6f;
						beepSrc.Play();
					}
				}
				else if (beepSrc.isPlaying)
				{
					beepSrc.Stop();
				}
			}
			float num3 = (Mathf.Abs(forkLift - prevFork) + Mathf.Abs(forkTilt - prevTilt) * 0.3f + Mathf.Abs(forkShift - prevShift) * 0.3f) / Mathf.Max(Time.deltaTime, 0.0001f);
			prevFork = forkLift;
			prevTilt = forkTilt;
			prevShift = forkShift;
			if (hydSrc.clip != null)
			{
				float target = ((num3 > 0.02f) ? (volume * 0.7f) : 0f);
				hydVol = Mathf.MoveTowards(hydVol, target, Time.deltaTime * 3f);
				hydSrc.volume = hydVol;
				if (hydVol > 0.01f && !hydSrc.isPlaying)
				{
					hydSrc.time = UnityEngine.Random.Range(0f, hydSrc.clip.length * 0.8f);
					hydSrc.Play();
				}
				else if (hydVol <= 0.01f && hydSrc.isPlaying)
				{
					hydSrc.Stop();
				}
			}
			if (!(hornSrc.clip == null))
			{
				if (hornOn && !hornSrc.isPlaying)
				{
					hornSrc.volume = volume;
					hornSrc.Play();
				}
				else if (!hornOn && hornSrc.isPlaying && hornSrc.time > 0.25f)
				{
					hornSrc.Stop();
				}
			}
		}

		private void FindTailLight()
		{
			tailBlock = new MaterialPropertyBlock();
			Renderer[] componentsInChildren = GetComponentsInChildren<Renderer>(true);
			foreach (Renderer renderer in componentsInChildren)
			{
				if (renderer is ParticleSystemRenderer)
				{
					continue;
				}
				Material[] sharedMaterials = renderer.sharedMaterials;
				for (int j = 0; j < sharedMaterials.Length; j++)
				{
					if (sharedMaterials[j] != null && sharedMaterials[j].name == tailLightMaterial)
					{
						tailRenderer = renderer;
						tailSlot = j;
						return;
					}
				}
			}
		}

		private void UpdateTailLight()
		{
			if (tailRenderer == null)
			{
				return;
			}
			Color color;
			if (dead)
			{
				color = Color.black;
			}
			else if (reversingNow)
			{
				color = ((!(Mathf.Repeat(((beepSrc != null && beepSrc.clip != null && beepSrc.isPlaying) ? beepSrc.time : Time.time) - reverseFlashOffset, reverseFlashPeriod) < reverseFlashOn)) ? tailLightOff : tailLightReverse);
			}
			else
			{
				color = ((!(Time.time - lastActiveTime < engineIdleShutoff)) ? tailLightOff : tailLightOn);
			}
			if (!dead)
			{
				color = Color.Lerp(tailGlow, color, 1f - Mathf.Exp(-30f * Time.deltaTime));
			}
			if (!tailApplied || !(Mathf.Max(Mathf.Max(color.r - tailGlow.r, color.g - tailGlow.g), color.b - tailGlow.b) < 0.002f) || !(Mathf.Max(Mathf.Max(tailGlow.r - color.r, tailGlow.g - color.g), tailGlow.b - color.b) < 0.002f))
			{
				tailGlow = color;
				tailApplied = true;
				tailRenderer.GetPropertyBlock(tailBlock, tailSlot);
				tailBlock.SetColor(EmissionId, tailGlow);
				if (!dead)
				{
					tailBlock.SetColor(ColorId, tailLightLens);
				}
				tailRenderer.SetPropertyBlock(tailBlock, tailSlot);
			}
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (stream.IsWriting)
			{
				stream.SendNext(PackSigned(steer));
				stream.SendNext(PackSigned(throttle));
				stream.SendNext((byte)Mathf.RoundToInt(forkLift * 255f));
				stream.SendNext(hornOn);
				stream.SendNext(driverActor);
				stream.SendNext((byte)Mathf.CeilToInt(Health01 * 255f));
				stream.SendNext(PackSigned(forkTilt));
				stream.SendNext(PackSigned(forkShift));
				stream.SendNext(life);
				stream.SendNext(hidden);
				return;
			}
			netSteer = UnpackSigned(stream.ReceiveNext());
			throttle = UnpackSigned(stream.ReceiveNext());
			netForkLift = (float)(int)(byte)stream.ReceiveNext() / 255f;
			hornOn = (bool)stream.ReceiveNext();
			int num = (int)stream.ReceiveNext();
			if (!iDrive)
			{
				driverActor = num;
			}
			float num2 = maxHealth * ((float)(int)(byte)stream.ReceiveNext() / 255f);
			netForkTilt = UnpackSigned(stream.ReceiveNext());
			netForkShift = UnpackSigned(stream.ReceiveNext());
			byte b = (byte)stream.ReceiveNext();
			bool flag = (bool)stream.ReceiveNext();
			if (b != life)
			{
				life = b;
				Revive();
				if (!iDrive)
				{
					driverActor = num;
				}
			}
			if (num2 < health)
			{
				health = num2;
				lastHitTime = Time.time;
			}
			if (health <= 0f && !dead)
			{
				Explode(false);
			}
			if (flag && dead)
			{
				SetHidden(true);
			}
		}
	}
}
