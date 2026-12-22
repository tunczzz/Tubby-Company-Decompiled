using System.Collections.Generic;
using GrahamVR.Networking;
using UnityEngine;
using UnityEngine.Rendering;
using UnityEngine.XR;
using easyInputs;

namespace GrahamVR
{
	[RequireComponent(typeof(GrahamVRForklift))]
	public class GrahamVRForkliftLevers : MonoBehaviour
	{
		private class Lever
		{
			public Transform pivot;

			public Transform knob;

			public Transform glowInner;

			public Transform glowOuter;

			public Renderer knobR;

			public Renderer innerR;

			public Renderer outerR;

			public Light light;

			public Color color;

			public float angle;

			public float highlight;

			public GrahamVRGrabPhysics holder;

			public int lastTick;

			public float Value(float max)
			{
				float num = angle / max;
				if (Mathf.Abs(num) < 0.12f)
				{
					return 0f;
				}
				return (num - Mathf.Sign(num) * 0.12f) / 0.88f;
			}
		}

		public Vector3 liftLeverOffset = new Vector3(-0.28f, 0.62f, 0.25f);

		public Vector3 tiltLeverOffset = new Vector3(0.28f, 0.62f, 0.25f);

		public bool sideShiftLever;

		public Vector3 shiftLeverOffset = new Vector3(0.3f, 0.78f, 0.55f);

		[HideInInspector]
		public float leverLength = 0.3f;

		[Header("Dash placement (levers stand on the dash beside the steering column)")]
		public float dashSideOffset = 0.2f;

		public float dashBack = 0.05f;

		public float stickLength = 0.42f;

		public bool manualPlacement;

		public float restLean = 25f;

		public float maxAngle = 28f;

		public float grabRadius = 0.1f;

		public float highlightRadius = 0.28f;

		public Color knobColor = new Color(0.05f, 0.05f, 0.05f, 1f);

		public Color liftColor = new Color(1f, 0.25f, 0.1f, 1f);

		public Color tiltColor = new Color(0.15f, 0.55f, 1f, 1f);

		public Color shiftColor = new Color(0.2f, 1f, 0.35f, 1f);

		private GrahamVRForklift fork;

		private Lever lift;

		private Lever tilt;

		private Lever shift;

		private GrahamVRGrabPhysics[] hands = new GrahamVRGrabPhysics[0];

		private float nextHandSearch;

		private float prevLift;

		private float prevTilt;

		private float prevShift;

		private static Material glowMat;

		private void Awake()
		{
			fork = GetComponent<GrahamVRForklift>();
			leverLength = stickLength;
			Transform seat = ((fork.driverSeat != null) ? fork.driverSeat : base.transform);
			lift = Build("Lift Lever", seat, liftLeverOffset, liftColor);
			tilt = Build("Tilt Lever", seat, tiltLeverOffset, tiltColor);
			shift = Build("Side Shift Lever", seat, shiftLeverOffset, shiftColor);
			shift.pivot.gameObject.SetActive(sideShiftLever);
			prevLift = fork.ForkLift;
			prevTilt = fork.ForkTilt;
			prevShift = fork.ForkShift;
		}

		private Lever Build(string n, Transform seat, Vector3 offset, Color col)
		{
			if (glowMat == null)
			{
				glowMat = new Material(Shader.Find("Sprites/Default"));
			}
			Lever lever = new Lever();
			lever.color = col;
			lever.pivot = new GameObject(n).transform;
			lever.pivot.SetParent(base.transform, false);
			Vector3 position = ((!manualPlacement && !(fork.steeringWheel == null)) ? OnDash((offset.x < 0f) ? (-1f) : 1f) : (seat.position + base.transform.right * offset.x + base.transform.up * offset.y + base.transform.forward * offset.z));
			lever.pivot.position = position;
			lever.pivot.rotation = base.transform.rotation;
			Prim(PrimitiveType.Cylinder, lever.pivot, Vector3.zero, new Vector3(0.06f, 0.015f, 0.06f), new Color(0.08f, 0.08f, 0.08f, 1f)).name = "Boot";
			Prim(PrimitiveType.Cylinder, lever.pivot, Vector3.up * leverLength * 0.5f, new Vector3(0.018f, leverLength * 0.5f, 0.018f), new Color(0.15f, 0.15f, 0.15f, 1f)).name = "Shaft";
			lever.knob = Prim(PrimitiveType.Sphere, lever.pivot, Vector3.up * leverLength, new Vector3(0.065f, 0.075f, 0.065f), knobColor).transform;
			lever.knob.name = "Knob";
			lever.knobR = lever.knob.GetComponent<Renderer>();
			lever.glowInner = Prim(PrimitiveType.Sphere, lever.knob, Vector3.zero, Vector3.one * 1.5f, default(Color)).transform;
			lever.glowOuter = Prim(PrimitiveType.Sphere, lever.knob, Vector3.zero, Vector3.one * 2.4f, default(Color)).transform;
			lever.innerR = lever.glowInner.GetComponent<Renderer>();
			lever.outerR = lever.glowOuter.GetComponent<Renderer>();
			lever.outerR.enabled = false;
			lever.innerR.enabled = false;
			lever.light = lever.knob.gameObject.AddComponent<Light>();
			lever.light.type = LightType.Point;
			lever.light.color = col;
			lever.light.range = 0.8f;
			lever.light.intensity = 0f;
			lever.light.shadows = LightShadows.None;
			lever.light.enabled = false;
			return lever;
		}

		private Vector3 OnDash(float side)
		{
			Vector3 vector = base.transform.InverseTransformPoint(fork.steeringWheel.position);
			Vector3 vector2 = ((fork.driverSeat != null) ? base.transform.InverseTransformPoint(fork.driverSeat.position) : Vector3.zero);
			float num = ((vector2.z - vector.z < 0f) ? (-dashBack) : dashBack);
			Vector3 vector3 = base.transform.TransformPoint(new Vector3(vector.x + dashSideOffset * side, vector.y + 0.3f, vector.z + num));
			Vector3 up = base.transform.up;
			RaycastHit[] array = Physics.RaycastAll(vector3, -base.transform.up, 1.5f, -1, QueryTriggerInteraction.Ignore);
			Vector3 result = vector3 - up * 0.45f;
			float num2 = float.MaxValue;
			RaycastHit[] array2 = array;
			for (int i = 0; i < array2.Length; i++)
			{
				RaycastHit raycastHit = array2[i];
				Transform root = raycastHit.collider.transform.root;
				if ((!(root != base.transform.root) || !(root.name != base.name + " (Mesh Collision)")) && !(raycastHit.collider is WheelCollider) && !raycastHit.collider.transform.IsChildOf(fork.steeringWheel) && raycastHit.distance < num2)
				{
					num2 = raycastHit.distance;
					result = raycastHit.point;
				}
			}
			return result;
		}

		private static GameObject Prim(PrimitiveType t, Transform parent, Vector3 localPos, Vector3 localScale, Color c)
		{
			GameObject gameObject = GameObject.CreatePrimitive(t);
			Object.Destroy(gameObject.GetComponent<Collider>());
			gameObject.transform.SetParent(parent, false);
			gameObject.transform.localPosition = localPos;
			gameObject.transform.localScale = localScale;
			Renderer component = gameObject.GetComponent<Renderer>();
			component.sharedMaterial = glowMat;
			component.shadowCastingMode = ShadowCastingMode.Off;
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			materialPropertyBlock.SetColor("_Color", c);
			component.SetPropertyBlock(materialPropertyBlock);
			return gameObject;
		}

		private void Update()
		{
			if (fork.Dead)
			{
				SetValues(0f, 0f, 0f);
				return;
			}
			if (!fork.LocalDriving || fork.Climbing)
			{
				SetValues(0f, 0f, 0f);
				lift.holder = (tilt.holder = (shift.holder = null));
				float num = Mathf.Max(Time.deltaTime, 0.0001f);
				float num2 = Mathf.Clamp((fork.ForkLift - prevLift) / num * 3f, -1f, 1f);
				float num3 = Mathf.Clamp((fork.ForkTilt - prevTilt) / num * 2f, -1f, 1f);
				float num4 = Mathf.Clamp((fork.ForkShift - prevShift) / num * 2f, -1f, 1f);
				lift.angle = Mathf.Lerp(lift.angle, num2 * maxAngle, num * 10f);
				lift.highlight = Mathf.MoveTowards(lift.highlight, 0f, num * 4f);
				tilt.angle = Mathf.Lerp(tilt.angle, num3 * maxAngle, num * 10f);
				tilt.highlight = Mathf.MoveTowards(tilt.highlight, 0f, num * 4f);
				shift.angle = Mathf.Lerp(shift.angle, num4 * maxAngle, num * 10f);
				shift.highlight = Mathf.MoveTowards(shift.highlight, 0f, num * 4f);
			}
			else
			{
				FindHands();
				Drive(lift);
				Drive(tilt);
				if (sideShiftLever)
				{
					Drive(shift);
				}
				SetValues(lift.Value(maxAngle), tilt.Value(maxAngle), shift.Value(maxAngle));
			}
			prevLift = fork.ForkLift;
			prevTilt = fork.ForkTilt;
			prevShift = fork.ForkShift;
			Pose(lift);
			Pose(tilt);
			Pose(shift);
		}

		private void SetValues(float l, float t, float s)
		{
			fork.leverLift = l;
			fork.leverTilt = t;
			fork.leverShift = s;
		}

		private bool HeldByOther(Lever l, GrahamVRGrabPhysics h)
		{
			if (lift != l && lift.holder == h)
			{
				return true;
			}
			if (tilt != l && tilt.holder == h)
			{
				return true;
			}
			if (shift != l)
			{
				return shift.holder == h;
			}
			return false;
		}

		private void Drive(Lever l)
		{
			if (l.holder != null && (Grip(l.holder) < 0.35f || Vector3.Distance(l.holder.transform.position, l.knob.position) > grabRadius * 3f))
			{
				Haptic(l.holder, 0.1f, 0.03f);
				l.holder = null;
			}
			GrahamVRGrabPhysics grahamVRGrabPhysics = null;
			float num = 99f;
			GrahamVRGrabPhysics[] array = hands;
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics2 in array)
			{
				if (!(grahamVRGrabPhysics2 == null) && !HeldByOther(l, grahamVRGrabPhysics2))
				{
					float num2 = Vector3.Distance(grahamVRGrabPhysics2.transform.position, l.knob.position);
					if (num2 < num)
					{
						num = num2;
						grahamVRGrabPhysics = grahamVRGrabPhysics2;
					}
				}
			}
			if (l.holder == null && grahamVRGrabPhysics != null && num < grabRadius && Grip(grahamVRGrabPhysics) > 0.6f)
			{
				l.holder = grahamVRGrabPhysics;
				Haptic(grahamVRGrabPhysics, 0.5f, 0.06f);
				l.lastTick = 0;
			}
			if (l.holder != null)
			{
				Vector3 vector = base.transform.InverseTransformDirection(l.holder.transform.position - l.pivot.position);
				float b = Mathf.Clamp(Mathf.Atan2(-vector.z, Mathf.Max(vector.y, 0.05f)) * Mathf.Rad2Deg - restLean, -maxAngle, maxAngle);
				l.angle = Mathf.Lerp(l.angle, b, 1f - Mathf.Exp(Time.deltaTime * -25f));
				int num3 = Mathf.RoundToInt(l.angle / maxAngle * 4f);
				if (num3 != l.lastTick)
				{
					l.lastTick = num3;
					Haptic(l.holder, (Mathf.Abs(num3) == 4) ? 0.45f : 0.15f, 0.02f);
				}
			}
			else
			{
				l.angle = Mathf.MoveTowards(l.angle, 0f, Time.deltaTime * 160f);
			}
			float target = ((l.holder != null) ? 1f : ((grahamVRGrabPhysics != null) ? (Mathf.InverseLerp(highlightRadius, grabRadius, num) * 0.6f) : 0f));
			l.highlight = Mathf.MoveTowards(l.highlight, target, Time.deltaTime * 6f);
		}

		private void Pose(Lever l)
		{
			float highlight = l.highlight;
			l.pivot.localRotation = Quaternion.AngleAxis(-(l.angle + restLean), Vector3.right);
			l.outerR.enabled = highlight > 0.01f;
			l.innerR.enabled = highlight > 0.01f;
			l.light.enabled = highlight > 0.01f;
			float num = Mathf.Sin(Time.time * ((l.holder != null) ? 18f : 7f)) * 0.5f + 0.5f;
			float num2 = ((l.holder != null) ? 1f : 0f);
			float num3 = highlight * (num * 0.25f);
			Color color = Color.Lerp(l.color, Color.white, Mathf.Clamp01(num3 + num2 * 0.35f));
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			materialPropertyBlock.SetColor("_Color", Color.Lerp(knobColor, color * 1.6f, highlight));
			l.knobR.SetPropertyBlock(materialPropertyBlock);
			if (highlight > 0.01f)
			{
				materialPropertyBlock.SetColor("_Color", new Color(color.r, color.g, color.b, highlight * (num * 0.25f + 0.35f)));
				l.innerR.SetPropertyBlock(materialPropertyBlock);
				materialPropertyBlock.SetColor("_Color", new Color(l.color.r, l.color.g, l.color.b, highlight * (num * 0.18f + 0.12f)));
				l.outerR.SetPropertyBlock(materialPropertyBlock);
				l.glowInner.localScale = Vector3.one * (num3 + 1.4f);
				l.glowOuter.localScale = Vector3.one * (highlight * (num * 0.9f) + 2.2f + num2 * 0.6f);
				l.light.intensity = highlight * (num * 2.5f + 1.5f + num2 * 2f);
				l.light.range = highlight * 0.6f + 0.6f;
			}
			l.knob.localScale = new Vector3(0.065f, 0.075f, 0.065f) * (highlight * 0.25f + 1f + highlight * (num * 0.08f));
		}

		private void OnDrawGizmos()
		{
			if (Application.isPlaying || !manualPlacement)
			{
				return;
			}
			GrahamVRForklift component = GetComponent<GrahamVRForklift>();
			Transform transform = ((component != null && component.driverSeat != null) ? component.driverSeat : base.transform);
			Color[] array = new Color[3] { liftColor, tiltColor, shiftColor };
			Vector3[] array2 = new Vector3[3] { liftLeverOffset, tiltLeverOffset, shiftLeverOffset };
			for (int i = 0; i < (sideShiftLever ? 3 : 2); i++)
			{
				Vector3 vector = transform.position + base.transform.right * array2[i].x + base.transform.up * array2[i].y + base.transform.forward * array2[i].z;
				Vector3 vector2 = vector + Quaternion.AngleAxis(-restLean, base.transform.right) * base.transform.up * leverLength;
				Gizmos.color = array[i];
				Gizmos.DrawLine(vector, vector2);
				Gizmos.DrawSphere(vector2, 0.035f);
			}
		}

		private void FindHands()
		{
			if (!(Time.unscaledTime < nextHandSearch))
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
		}

		private static InputDevice Dev(GrahamVRGrabPhysics h)
		{
			return InputDevices.GetDeviceAtXRNode((h.eh != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
		}

		private static float Grip(GrahamVRGrabPhysics h)
		{
			InputDevice inputDevice = Dev(h);
			if (inputDevice.isValid && inputDevice.TryGetFeatureValue(CommonUsages.grip, out float value))
			{
				return value;
			}
			return 0f;
		}

		private static void Haptic(GrahamVRGrabPhysics h, float a, float t)
		{
			if (!(h == null))
			{
				InputDevice inputDevice = Dev(h);
				if (inputDevice.isValid)
				{
					inputDevice.SendHapticImpulse(0u, a, t);
				}
			}
		}

		private void OnDisable()
		{
			if (fork != null)
			{
				SetValues(0f, 0f, 0f);
			}
		}
	}
}
