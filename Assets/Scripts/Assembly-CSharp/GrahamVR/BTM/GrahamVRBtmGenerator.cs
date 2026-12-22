using System.Collections.Generic;
using easyInputs;
using GrahamVR.Networking;
using GrahamVR.Quests;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmGenerator : MonoBehaviour
	{
		public string mapId = "facility";

		public int index;

		[Header("Parts (set by Tools > Tubby > BTM > Place Generators)")]
		public Transform wheel;

		public Renderer statusLight;

		public TMP_Text label;

		[Header("Crank")]
		public float degreesToFinish = 3600f;

		public float wheelMass = 0.5f;

		public float turnsToStart = 2f;

		public int catchPercent = 15;

		public float autoSeconds = 20f;

		public float assistTorque = 0.12f;

		public bool anyDirection = true;

		[Header("Audio")]
		public AudioClip crankLoop;

		public AudioClip startUp;

		public AudioClip runLoop;

		[Range(0f, 1f)]
		public float volume = 0.9f;

		public static readonly List<GrahamVRBtmGenerator> All = new List<GrahamVRBtmGenerator>();

		private Rigidbody rb;

		private Vector3 axisLocal;

		private Vector3 centreLocal;

		private Vector3 axisW;

		private Vector3 centreW;

		private Vector3 refDirW;

		private float lastMeasured;

		private float localDegrees;

		private float spinVisual;

		private float crankSpeed;

		private float nextWrite;

		private float nextHandSearch;

		private int shownPercent = -1;

		private int lastSentPercent;

		private bool wasDone;

		private bool held;

		private int lastShared;

		private double localAutoStart;

		private Vector3 wheelLocalPos;

		private Quaternion wheelLocalRot;

		private HingeJoint hingeJoint;

		private GrahamVRGrabPhysics[] hands = new GrahamVRGrabPhysics[0];

		private GrahamVRGrabPhysics holder;

		private AudioSource crankSrc;

		private AudioSource runSrc;

		private AudioSource oneShot;

		private MaterialPropertyBlock lightBlock;

		private static readonly Color Red = new Color(1f, 0.12f, 0.08f, 1f);

		private static readonly Color Green = new Color(0.15f, 1f, 0.3f, 1f);

		private static readonly Color Amber = new Color(1f, 0.7f, 0.1f, 1f);


		public string Key => "gen_" + mapId + "_" + index;

		public int Percent { get; private set; }

		public bool Done => Percent > 99;

		private double Now
		{
			get
			{
				if (PhotonNetwork.InRoom)
				{
					return PhotonNetwork.Time;
				}
				return Time.timeAsDouble;
			}
		}

		private double AutoStart
		{
			get
			{
				if (!PhotonNetwork.InRoom)
				{
					return localAutoStart;
				}
				return GrahamVRBtmRoundProps.GenAutoStart(Key);
			}
		}

		public bool Running
		{
			get
			{
				if (AutoStart > 0.0)
				{
					return !Done;
				}
				return false;
			}
		}

		private void OnEnable()
		{
			if (!All.Contains(this))
			{
				All.Add(this);
			}
		}

		private void OnDisable()
		{
			All.Remove(this);
		}

		public static bool AllDone(string map)
		{
			int num = 0;
			foreach (GrahamVRBtmGenerator item in All)
			{
				if (item != null && item.mapId == map)
				{
					num++;
					if (!item.Done)
					{
						return false;
					}
				}
			}
			return num > 0;
		}

		public static int CountDone(string map, out int total)
		{
			total = 0;
			int num = 0;
			foreach (GrahamVRBtmGenerator item in All)
			{
				if (item != null && item.mapId == map)
				{
					total++;
					if (item.Done)
					{
						num++;
					}
				}
			}
			return num;
		}

		private void Awake()
		{
			crankSrc = Source(loop: true, 8f);
			crankSrc.clip = crankLoop;
			runSrc = Source(loop: true, 14f);
			runSrc.clip = runLoop;
			oneShot = Source(loop: false, 25f);
			lightBlock = new MaterialPropertyBlock();
			if (wheel == null)
			{
				return;
			}
			HingeJoint component = wheel.GetComponent<HingeJoint>();
			MeshFilter component2 = wheel.GetComponent<MeshFilter>();
			Bounds bounds = ((component2 != null && component2.sharedMesh != null) ? component2.sharedMesh.bounds : new Bounds(Vector3.zero, Vector3.one * 0.5f));
			if (component != null)
			{
				centreLocal = component.anchor;
				axisLocal = component.axis.normalized;
			}
			else
			{
				centreLocal = bounds.center;
				Vector3 size = bounds.size;
				axisLocal = ((size.x <= size.y && size.x <= size.z) ? Vector3.right : ((size.y <= size.z) ? Vector3.up : Vector3.forward));
			}
			axisW = wheel.TransformDirection(axisLocal).normalized;
			centreW = wheel.TransformPoint(centreLocal);
			refDirW = Vector3.ProjectOnPlane(wheel.TransformDirection(Perp(axisLocal)), axisW).normalized;
			Collider collider = wheel.GetComponent<Collider>();
			if (collider == null)
			{
				BoxCollider boxCollider = wheel.gameObject.AddComponent<BoxCollider>();
				boxCollider.center = bounds.center;
				boxCollider.size = bounds.size;
				collider = boxCollider;
			}
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			foreach (Collider collider2 in componentsInChildren)
			{
				if (collider2 != collider)
				{
					Physics.IgnoreCollision(collider, collider2, true);
				}
			}
			if (wheel.GetComponent<GrahamVRGrabData>() == null)
			{
				wheel.gameObject.AddComponent<GrahamVRGrabData>().canGrab = true;
			}
			rb = wheel.GetComponent<Rigidbody>();
			if (rb == null)
			{
				rb = wheel.gameObject.AddComponent<Rigidbody>();
				rb.useGravity = false;
				rb.mass = wheelMass;
			}
			rb.maxAngularVelocity = 30f;
			rb.mass = wheelMass;
			rb.linearDamping = 0f;
			rb.angularDamping = 0.05f;
			if (component == null)
			{
				component = wheel.gameObject.AddComponent<HingeJoint>();
				component.anchor = centreLocal;
				component.axis = axisLocal;
				component.useLimits = false;
				component.enablePreprocessing = false;
			}
			hingeJoint = component;
			wheelLocalPos = base.transform.InverseTransformPoint(wheel.position);
			wheelLocalRot = Quaternion.Inverse(base.transform.rotation) * wheel.rotation;
			lastMeasured = Measure();
		}

		private void Start()
		{
			if (!(wheel == null) && !(rb == null))
			{
				wheel.SetPositionAndRotation(base.transform.TransformPoint(wheelLocalPos), base.transform.rotation * wheelLocalRot);
				rb.position = wheel.position;
				rb.rotation = wheel.rotation;
				rb.linearVelocity = Vector3.zero;
				rb.angularVelocity = Vector3.zero;
				Rigidbody connectedBody = ((hingeJoint != null) ? hingeJoint.connectedBody : null);
				if (hingeJoint != null)
				{
					Object.DestroyImmediate(hingeJoint);
				}
				Physics.SyncTransforms();
				hingeJoint = wheel.gameObject.AddComponent<HingeJoint>();
				hingeJoint.connectedBody = connectedBody;
				hingeJoint.anchor = centreLocal;
				hingeJoint.axis = axisLocal;
				hingeJoint.useLimits = false;
				hingeJoint.enablePreprocessing = false;
				axisW = wheel.TransformDirection(axisLocal).normalized;
				centreW = wheel.TransformPoint(centreLocal);
				refDirW = Vector3.ProjectOnPlane(wheel.TransformDirection(Perp(axisLocal)), axisW).normalized;
				lastMeasured = Measure();
			}
		}

		private static Vector3 Perp(Vector3 a)
		{
			if (!(Mathf.Abs(a.x) > 0.5f))
			{
				return Vector3.right;
			}
			return Vector3.up;
		}

		private AudioSource Source(bool loop, float maxDist)
		{
			AudioSource audioSource = base.gameObject.AddComponent<AudioSource>();
			audioSource.playOnAwake = false;
			audioSource.loop = loop;
			audioSource.spatialBlend = 1f;
			audioSource.dopplerLevel = 0f;
			audioSource.rolloffMode = AudioRolloffMode.Linear;
			audioSource.minDistance = 1.5f;
			audioSource.maxDistance = maxDist;
			return audioSource;
		}

		private float Measure()
		{
			Vector3 to = Vector3.ProjectOnPlane(wheel.TransformDirection(Perp(axisLocal)), axisW);
			return Vector3.SignedAngle(refDirW, to, axisW);
		}

		private GrahamVRGrabPhysics HeldBy()
		{
			if (Time.unscaledTime >= nextHandSearch)
			{
				nextHandSearch = Time.unscaledTime + 2f;
				List<GrahamVRGrabPhysics> list = new List<GrahamVRGrabPhysics>();
				GrahamVRGrabPhysics[] array = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
				foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
				{
					if (grahamVRGrabPhysics.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
					{
						list.Add(grahamVRGrabPhysics);
					}
				}
				hands = list.ToArray();
			}
			GrahamVRGrabPhysics[] array2 = hands;
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics2 in array2)
			{
				if (grahamVRGrabPhysics2 != null && grahamVRGrabPhysics2.isGrabbing && grahamVRGrabPhysics2.fixedJoint != null && grahamVRGrabPhysics2.fixedJoint.connectedBody == rb)
				{
					return grahamVRGrabPhysics2;
				}
			}
			return null;
		}

		private static bool LocalMayCrank()
		{
			if (!PhotonNetwork.InRoom)
			{
				return true;
			}
			GrahamVRBtmRoundManager instance = GrahamVRBtmRoundManager.Instance;
			if (instance == null)
			{
				return false;
			}
			if (instance.Round.active)
			{
				return instance.LocalIsSurvivor;
			}
			return false;
		}

		private void FixedUpdate()
		{
			if (wheel == null || rb == null)
			{
				return;
			}
			holder = HeldBy();
			bool flag = holder != null;
			if (flag && !held)
			{
				lastMeasured = Measure();
			}
			held = flag;
			float num = Measure();
			float num2 = Mathf.DeltaAngle(lastMeasured, num);
			lastMeasured = num;
			float num3 = Mathf.Abs(num2);
			crankSpeed = Mathf.Lerp(crankSpeed, num3 / Time.fixedDeltaTime, 0.2f);
			double autoStart = AutoStart;
			if (held)
			{
				if (Done || autoStart > 0.0)
				{
					return;
				}
				if (LocalMayCrank())
				{
					float num4 = (anyDirection ? num3 : Mathf.Max(0f, num2));
					localDegrees += num4;
					if (num3 > 0.2f)
					{
						rb.AddTorque(axisW * Mathf.Sign(num2) * assistTorque);
					}
					if (num4 > 0.5f && Random.value < 0.15f)
					{
						Buzz(holder, 0.25f, 0.03f);
					}
					return;
				}
			}
			if (autoStart > 0.0 && !held && !Done && !rb.isKinematic)
			{
				rb.angularVelocity = axisW * 7f;
				crankSpeed = Mathf.Max(crankSpeed, 300f);
			}
			else
			{
				if (held || Mathf.Abs(spinVisual) <= 0.01f)
				{
					return;
				}
				float num5 = Mathf.Clamp(spinVisual, -720f * Time.fixedDeltaTime, 720f * Time.fixedDeltaTime);
				spinVisual -= num5;
				if (rb.isKinematic)
				{
					Quaternion quaternion = Quaternion.AngleAxis(num5, axisW);
					rb.MovePosition(centreW + quaternion * (wheel.position - centreW));
					rb.MoveRotation(quaternion * wheel.rotation);
				}
				else
				{
					rb.angularVelocity = axisW * (num5 / Time.fixedDeltaTime * Mathf.Deg2Rad);
				}
				crankSpeed = Mathf.Max(crankSpeed, Mathf.Abs(num5) / Time.fixedDeltaTime);
			}
		}

		private void Update()
		{
			int num = GrahamVRBtmRoundProps.GenProgress(Key);
			if (!PhotonNetwork.InRoom)
			{
				num = lastSentPercent;
			}
			if (num < lastShared)
			{
				localDegrees = 0f;
				lastSentPercent = num;
				localAutoStart = 0.0;
			}
			lastShared = num;
			double autoStart = AutoStart;
			int num2 = ((catchPercent > 0) ? Mathf.Min(catchPercent, 100) : Mathf.Clamp(Mathf.RoundToInt(turnsToStart * 360f / degreesToFinish * 100f), 1, 100));
			int num3 = Mathf.FloorToInt(localDegrees / degreesToFinish * 100f);
			if (autoStart > 0.0)
			{
				localDegrees = 0f;
				if (num < 100)
				{
					float num4 = (float)((Now - autoStart) / (double)Mathf.Max(autoSeconds, 1f));
					num = Mathf.Min(100, num + Mathf.FloorToInt((float)(100 - num) * num4));
				}
			}
			else if (num3 >= 1 && Time.unscaledTime >= nextWrite)
			{
				nextWrite = Time.unscaledTime + 0.25f;
				num = Mathf.Min(100, num + num3);
				lastSentPercent = num;
				localDegrees -= degreesToFinish * (float)num3 / 100f;
				if (num >= num2)
				{
					if (PhotonNetwork.InRoom)
					{
						GrahamVRBtmRoundProps.SetGenAutoStart(Key, num);
					}
					else
					{
						localAutoStart = Time.timeAsDouble;
					}
					GrahamVRQuests.Report("generator");
					localDegrees = 0f;
					Buzz(holder, 0.7f, 0.15f);
				}
				else if (PhotonNetwork.InRoom)
				{
					GrahamVRBtmRoundProps.SetGenProgress(Key, num);
				}
				lastShared = num;
			}
			if (num > Percent && !held && autoStart <= 0.0)
			{
				spinVisual += degreesToFinish * (float)(num - Percent) / 100f * 0.25f;
			}
			Percent = num;
			if (num != shownPercent)
			{
				shownPercent = num;
				if (label != null)
				{
					label.text = ((Percent < 100) ? (Percent + "%") : "<color=#33FF55>100%</color>\n<size=60%>ON</size>");
					label.color = ((Percent < 100) ? Color.Lerp(Red, Amber, (float)Percent / 100f) : Color.white);
				}
			}
			if (Done != wasDone)
			{
				TurnOn(Done);
			}
			wasDone = Done;
			if (statusLight != null)
			{
				Color color = (Done ? Green : ((crankSpeed > 20f && Mathf.Repeat(Time.time * 6f, 1f) < 0.5f) ? Amber : Red));
				lightBlock.SetColor("_Color", color);
				lightBlock.SetColor("_EmissionColor", color * 3f);
				statusLight.SetPropertyBlock(lightBlock);
			}
			if (label != null && Camera.main != null)
			{
				Vector3 vector = label.transform.position - Camera.main.transform.position;
				if (vector.x * vector.x + vector.z * vector.z > 0.0001f)
				{
					label.transform.rotation = Quaternion.LookRotation(new Vector3(vector.x, 0f, vector.z));
				}
			}
			if (!(crankSrc.clip != null))
			{
				return;
			}
			float num5 = (Done ? 0f : Mathf.Clamp01(crankSpeed / 400f));
			crankSrc.volume = Mathf.MoveTowards(crankSrc.volume, num5 * volume * 0.7f, Time.deltaTime * 4f);
			crankSrc.pitch = Mathf.Lerp(0.85f, 1.15f, num5);
			if (crankSrc.volume > 0.01f && !crankSrc.isPlaying)
			{
				crankSrc.Play();
			}
			else if (crankSrc.volume <= 0.01f && crankSrc.isPlaying)
			{
				crankSrc.Stop();
			}
		}

		private void TurnOn(bool on)
		{
			if (!on)
			{
				runSrc.Stop();
				return;
			}
			if (startUp != null)
			{
				oneShot.PlayOneShot(startUp, volume);
			}
			if (runSrc.clip != null)
			{
				runSrc.volume = volume * 0.55f;
				runSrc.PlayDelayed((startUp != null) ? Mathf.Min(startUp.length * 0.6f, 1.5f) : 0f);
			}
			Buzz(holder, 0.9f, 0.25f);
		}

		private static void Buzz(GrahamVRGrabPhysics h, float a, float t)
		{
			if (!(h == null))
			{
				InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode((h.eh != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
				if (deviceAtXRNode.isValid)
				{
					deviceAtXRNode.SendHapticImpulse(0u, a, t);
				}
			}
		}

		[ContextMenu("Test: finish this generator")]
		private void TestFinish()
		{
			localDegrees = degreesToFinish * 1.01f;
		}
	}
}
