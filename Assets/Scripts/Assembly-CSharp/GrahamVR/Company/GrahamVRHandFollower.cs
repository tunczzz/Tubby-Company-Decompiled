using UnityEngine;

namespace GrahamVR.Company
{
	[AddComponentMenu("Graham Company/Hand Follower")]
	[DefaultExecutionOrder(1000)]
	public class GrahamVRHandFollower : MonoBehaviour
	{
		public enum Hand
		{
			Left = 0,
			Right = 1
		}

		public Hand hand;

		public Transform handOverride;

		[Header("Offset (relative to the hand)")]
		public Vector3 positionOffset = new Vector3(0f, 0f, 0.05f);

		public float heightAboveHand = 0.06f;

		public Vector3 rotationOffset = Vector3.zero;

		[Header("Look")]
		public bool faceHead = true;

		public bool scaleWithPlayer = true;

		private Transform target;

		private Vector3 baseScale;

		private float nextSearch;

		public Transform Target
		{
			get
			{
				if (handOverride != null)
				{
					return handOverride;
				}
				if (target == null && Time.unscaledTime >= nextSearch)
				{
					nextSearch = Time.unscaledTime + 0.5f;
					target = FindHand(hand);
				}
				return target;
			}
		}

		private void Awake()
		{
			baseScale = transform.localScale;
		}

		private void OnEnable()
		{
			Application.onBeforeRender += Follow;
		}

		private void OnDisable()
		{
			Application.onBeforeRender -= Follow;
		}

		private void LateUpdate()
		{
			Follow();
		}

		private void Follow()
		{
			Transform t = Target;
			if (t == null)
			{
				return;
			}
			float scale = t.lossyScale.y;
			transform.position = t.TransformPoint(positionOffset) + Vector3.up * (scale * heightAboveHand);
			Transform head = GrahamVRLocalPlayer.Head;
			if (faceHead && head != null)
			{
				Vector3 away = transform.position - head.position;
				if (away.sqrMagnitude > 1E-06f)
				{
					transform.rotation = Quaternion.LookRotation(away, Vector3.up) * Quaternion.Euler(rotationOffset);
				}
			}
			else
			{
				transform.rotation = t.rotation * Quaternion.Euler(rotationOffset);
			}
			if (scaleWithPlayer)
			{
				transform.localScale = baseScale * scale;
			}
		}

		public static Transform FindHand(Hand side)
		{
			GrahamVRPhysicsRig rig = UnityEngine.Object.FindAnyObjectByType<GrahamVRPhysicsRig>();
			if (rig != null)
			{
				Transform controller = (side != Hand.Left) ? rig.rightController : rig.leftController;
				if (controller != null)
				{
					return controller;
				}
			}
			GrahamVRContinuousMovementPhysics movement = GrahamVRLocalPlayer.Movement;
			if (movement == null)
			{
				return null;
			}
			return (side != Hand.Left) ? movement.rightHand : movement.leftHand;
		}

		[ContextMenu("Use Current Placement As Offset")]
		private void UseCurrentPlacement()
		{
			Transform h = (handOverride != null) ? handOverride : FindHand(hand);
			if (h == null)
			{
				Debug.LogWarning("[GrahamHandFollower] Couldn't find the hand to measure from.");
				return;
			}
			positionOffset = h.InverseTransformPoint(transform.position);
			heightAboveHand = 0f;
			rotationOffset = (Quaternion.Inverse(h.rotation) * transform.rotation).eulerAngles;
			faceHead = false;
			Debug.Log(string.Format("[GrahamHandFollower] Offset saved from the current placement ({0} hand). Face Head turned off to keep your rotation.", hand));
		}
	}
}
