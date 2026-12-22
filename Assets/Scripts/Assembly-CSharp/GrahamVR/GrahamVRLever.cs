using System.Collections.Generic;
using easyInputs;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRLever : MonoBehaviourPun, IPunObservable
	{
		[Header("Set by Tools > Tubby > Add Lever + Gate")]
		public Transform handle;

		[HideInInspector]
		public Vector3 axisLocal = Vector3.right;

		public float throwAngle = 70f;

		public Vector3 tipLocal = Vector3.up;

		[HideInInspector]
		public float grabRadius = 0.1f;

		public bool startDown;

		public bool openWhenDown = true;

		[Header("Gate")]
		public GrahamVRGate gate;

		[Header("Audio")]
		public AudioClip clunkUp;

		public AudioClip clunkDown;

		public AudioClip moveLoop;

		[Range(0f, 1f)]
		public float volume = 0.9f;

		[Header("Feel")]
		public float snapSpeed = 300f;

		public float handleMass = 1.5f;

		private float angle;

		private float netAngle;

		private float angleVel;

		private float lastAngle;

		private Rigidbody rb;

		private Vector3 axisW;

		private Vector3 upDirW;

		private Vector3 pivotW;

		private Quaternion upRotW;

		private Vector3 upPosW;

		private AudioSource oneShots;

		private AudioSource loopSource;

		private GrahamVRGrabPhysics[] hands = new GrahamVRGrabPhysics[0];

		private float nextHandSearch;

		private GrahamVRGrabPhysics holder;

		private int lastEnd = -1;

		private bool gateSent;

		private bool lastSentDown;

		public bool IsDown { get; private set; }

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
				if (Networked)
				{
					return base.photonView.IsMine;
				}
				return true;
			}
		}

		private void Awake()
		{
			oneShots = MakeSource(false);
			if (moveLoop != null)
			{
				loopSource = MakeSource(true);
				loopSource.clip = moveLoop;
			}
			if (handle == null)
			{
				return;
			}
			pivotW = handle.position;
			upDirW = (handle.TransformPoint(tipLocal) - pivotW).normalized;
			axisW = Vector3.Cross(Vector3.up, upDirW);
			if (axisW.sqrMagnitude < 1E-06f)
			{
				axisW = transform.right;
			}
			axisW = axisW.normalized;
			float tilt = Vector3.Angle(upDirW, Vector3.up);
			throwAngle = Mathf.Clamp((90f - tilt) * 2f, 30f, 160f);
			axisLocal = transform.InverseTransformDirection(axisW);
			upRotW = handle.rotation;
			upPosW = handle.position;
			Collider handleCollider = handle.GetComponent<Collider>();
			if (handleCollider == null)
			{
				BoxCollider boxCollider = handle.gameObject.AddComponent<BoxCollider>();
				handleCollider = boxCollider;
				MeshFilter meshFilter = handle.GetComponent<MeshFilter>();
				if (meshFilter != null && meshFilter.sharedMesh != null)
				{
					Bounds bounds = meshFilter.sharedMesh.bounds;
					Vector3 scale = handle.lossyScale;
					Vector3 pad = new Vector3(0.025f / Mathf.Max(Mathf.Abs(scale.x), 0.0001f), 0.025f / Mathf.Max(Mathf.Abs(scale.y), 0.0001f), 0.025f / Mathf.Max(Mathf.Abs(scale.z), 0.0001f));
					boxCollider.center = bounds.center;
					boxCollider.size = bounds.size + pad;
				}
			}
			GrahamVRGrabData grabData = handle.GetComponent<GrahamVRGrabData>();
			if (grabData == null)
			{
				grabData = handle.gameObject.AddComponent<GrahamVRGrabData>();
			}
			grabData.canGrab = true;
			Collider[] colliders = GetComponentsInChildren<Collider>(true);
			foreach (Collider other in colliders)
			{
				if (other != handleCollider)
				{
					Physics.IgnoreCollision(handleCollider, other, true);
				}
			}
			rb = handle.GetComponent<Rigidbody>();
			if (rb == null)
			{
				rb = handle.gameObject.AddComponent<Rigidbody>();
			}
			rb.mass = handleMass;
			rb.useGravity = false;
			rb.angularDamping = 6f;
			rb.linearDamping = 2f;
			rb.interpolation = RigidbodyInterpolation.Interpolate;
			SetAngle(throwAngle * 0.5f, true);
			HingeJoint hinge = handle.gameObject.AddComponent<HingeJoint>();
			hinge.autoConfigureConnectedAnchor = true;
			hinge.anchor = Vector3.zero;
			hinge.axis = handle.InverseTransformDirection(axisW);
			hinge.useLimits = true;
			hinge.limits = new JointLimits
			{
				min = (0f - throwAngle) * 0.5f,
				max = throwAngle * 0.5f,
				bounciness = 0f
			};
			hinge.enablePreprocessing = false;
			IsDown = startDown;
			float start = (IsDown ? throwAngle : 0f);
			lastAngle = start;
			angle = start;
			netAngle = start;
			SetAngle(start, true);
			rb.isKinematic = true;
			lastEnd = (IsDown ? 1 : 0);
		}

		private AudioSource MakeSource(bool loop)
		{
			AudioSource audioSource = gameObject.AddComponent<AudioSource>();
			audioSource.playOnAwake = false;
			audioSource.loop = loop;
			audioSource.spatialBlend = 1f;
			audioSource.rolloffMode = AudioRolloffMode.Linear;
			audioSource.minDistance = 1f;
			audioSource.maxDistance = 18f;
			return audioSource;
		}

		private void SetAngle(float a, bool teleport)
		{
			Quaternion q = Quaternion.AngleAxis(a, axisW);
			Vector3 position = pivotW + q * (upPosW - pivotW);
			Quaternion rotation = q * upRotW;
			if (!teleport && !(rb == null) && rb.isKinematic)
			{
				rb.MovePosition(position);
				rb.MoveRotation(rotation);
				return;
			}
			handle.SetPositionAndRotation(position, rotation);
			if (rb != null)
			{
				rb.position = position;
				rb.rotation = rotation;
			}
		}

		private float MeasureAngle()
		{
			return Vector3.Angle(upDirW, handle.TransformPoint(tipLocal) - handle.position);
		}

		private GrahamVRGrabPhysics HeldBy()
		{
			if (Time.unscaledTime >= nextHandSearch)
			{
				nextHandSearch = Time.unscaledTime + 2f;
				GrahamVRGrabPhysics[] all = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
				List<GrahamVRGrabPhysics> local = new List<GrahamVRGrabPhysics>();
				foreach (GrahamVRGrabPhysics grab in all)
				{
					if (grab.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
					{
						local.Add(grab);
					}
				}
				hands = local.ToArray();
			}
			GrahamVRGrabPhysics[] array = hands;
			foreach (GrahamVRGrabPhysics hand in array)
			{
				if (hand != null && hand.isGrabbing && hand.fixedJoint != null && hand.fixedJoint.connectedBody == rb)
				{
					return hand;
				}
			}
			return null;
		}

		private void FixedUpdate()
		{
			if (handle == null || rb == null)
			{
				return;
			}
			GrahamVRGrabPhysics held = HeldBy();
			if (held != null && holder == null && Networked && !base.photonView.IsMine)
			{
				base.photonView.RequestOwnership();
			}
			if (held == null && holder != null)
			{
				IsDown = angle > throwAngle * 0.5f;
			}
			holder = held;
			if (holder != null)
			{
				angle = Mathf.Clamp(MeasureAngle(), 0f, throwAngle);
				if (angle >= throwAngle * 0.97f)
				{
					IsDown = true;
				}
				else if (angle <= throwAngle * 0.03f)
				{
					IsDown = false;
				}
			}
			else
			{
				rb.isKinematic = true;
				if (InControl)
				{
					angle = Mathf.MoveTowards(angle, IsDown ? throwAngle : 0f, snapSpeed * Time.fixedDeltaTime);
				}
				else
				{
					angle = Mathf.SmoothDamp(angle, netAngle, ref angleVel, 0.06f, float.PositiveInfinity, Time.fixedDeltaTime);
				}
				SetAngle(angle, false);
			}
			if (gate != null && (!gateSent || lastSentDown != IsDown))
			{
				lastSentDown = IsDown;
				gateSent = true;
				gate.Target = ((openWhenDown == IsDown) ? 1f : 0f);
			}
			UpdateAudio();
		}

		private static void Buzz(GrahamVRGrabPhysics h, float a, float t)
		{
			if (!(h == null))
			{
				InputDevice device = InputDevices.GetDeviceAtXRNode((h.eh != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
				if (device.isValid)
				{
					device.SendHapticImpulse(0u, a, t);
				}
			}
		}

		private void UpdateAudio()
		{
			int end;
			bool moving;
			if (angle >= throwAngle * 0.97f)
			{
				end = 1;
				moving = false;
				if (lastEnd == 2)
				{
					AudioClip clip = ((clunkDown != null) ? clunkDown : clunkUp);
					if (clip != null)
					{
						oneShots.pitch = Random.Range(0.95f, 1.05f);
						oneShots.PlayOneShot(clip, volume);
					}
					Buzz(holder, 0.7f, 0.08f);
				}
			}
			else if (angle > throwAngle * 0.03f)
			{
				end = 2;
				moving = true;
			}
			else
			{
				end = 0;
				moving = false;
				if (lastEnd == 2)
				{
					AudioClip clip2 = clunkUp;
					if (clip2 != null)
					{
						oneShots.pitch = Random.Range(0.95f, 1.05f);
						oneShots.PlayOneShot(clip2, volume);
					}
					Buzz(holder, 0.7f, 0.08f);
				}
			}
			lastEnd = end;
			if (loopSource != null)
			{
				float dt = Time.fixedDeltaTime;
				float current = loopSource.volume;
				float target = 0f;
				if (moving)
				{
					target = Mathf.Clamp01(Mathf.Abs(angle - lastAngle) / Mathf.Max(dt, 0.0001f) / 150f) * volume * 0.6f;
				}
				loopSource.volume = Mathf.MoveTowards(current, target, Time.fixedDeltaTime * 5f);
				if (loopSource.volume > 0.01f && !loopSource.isPlaying)
				{
					loopSource.Play();
				}
				else if (loopSource.volume <= 0.01f && loopSource.isPlaying)
				{
					loopSource.Stop();
				}
			}
			lastAngle = angle;
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (stream.IsWriting)
			{
				stream.SendNext((short)Mathf.RoundToInt(angle * 100f));
				stream.SendNext(IsDown);
				return;
			}
			netAngle = (float)(short)stream.ReceiveNext() / 100f;
			bool down = (bool)stream.ReceiveNext();
			if (holder == null)
			{
				IsDown = down;
			}
		}
	}
}
