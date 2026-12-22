using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRContinuousMovementPhysics : MonoBehaviour
	{
		public float walkMaxSpeed;

		public float sprintMaxSpeed;

		public float acceleration;

		public float drag;

		public float sprintThreshold;

		public float deadzone;

		public float directionChangeMultiplier;

		public InputActionProperty moveInputSource;

		public InputActionProperty keyboardMoveInput;

		public float stepHeight = 0.3f;

		public bool autoStepUp = true;

		public CapsuleCollider feetCollider;

		public LayerMask stepLayers = -1;

		public float slopeHold = 8f;

		public float maxStandSlope = 45f;

		[HideInInspector]
		public Vector2 debugInput;

		[HideInInspector]
		public Vector3 debugWorldDir;

		public Rigidbody rb;

		public Transform directionSource;

		public Transform leftHand;

		public Transform rightHand;

		private Vector2 dvx;

		private Vector3 dvy;

		private float dvz;

		private Vector3 dwa;

		private Vector3 dwb;

		private Vector3 dwc;

		private float knockbackUntil;

		private float sprintUntil;

		private Transform rigRoot;

		private Rigidbody feetBody;

		private readonly RaycastHit[] stepHits = new RaycastHit[16];

		public float headMaxForce = 1500f;

		public float handMaxForce = 1500f;

		public float maxClimbSlope = 55f;

		public string[] walkableNames = new string[8] { "map", "floor", "stair", "ramp", "terrain", "ground", "level", "world" };

		private float liftRemaining;

		private Rigidbody[] rigBodies;

		public void AddKnockback(float seconds)
		{
			knockbackUntil = Mathf.Max(knockbackUntil, Time.time + seconds);
		}

		private void OnEnable()
		{
			if (moveInputSource.action != null)
			{
				moveInputSource.action.Enable();
			}
			if (keyboardMoveInput.action != null)
			{
				keyboardMoveInput.action.Enable();
			}
			dvz = walkMaxSpeed;
			if ((bool)leftHand)
			{
				dwa = leftHand.localPosition;
				if ((bool)rightHand)
				{
					dwb = rightHand.localPosition;
				}
			}
		}

		private static void CapDrive(ConfigurableJoint j, float max)
		{
			if (!(j == null))
			{
				JointDrive xDrive = j.xDrive;
				xDrive.maximumForce = max;
				j.xDrive = xDrive;
				JointDrive yDrive = j.yDrive;
				yDrive.maximumForce = max;
				j.yDrive = yDrive;
				JointDrive zDrive = j.zDrive;
				zDrive.maximumForce = max;
				j.zDrive = zDrive;
			}
		}

		private void Start()
		{
			if (base.transform.root != null)
			{
				ConfigurableJoint[] componentsInChildren = base.transform.root.GetComponentsInChildren<ConfigurableJoint>(true);
				foreach (ConfigurableJoint configurableJoint in componentsInChildren)
				{
					string text = configurableJoint.name.ToLower();
					if (text.Contains("head"))
					{
						CapDrive(configurableJoint, headMaxForce);
					}
					else if (text.Contains("hand"))
					{
						CapDrive(configurableJoint, handMaxForce);
					}
				}
			}
			autoStepUp = true;
			if (rb != null)
			{
				rigRoot = rb.transform.root;
			}
			if (feetCollider == null && rigRoot != null)
			{
				CapsuleCollider[] componentsInChildren2 = rigRoot.GetComponentsInChildren<CapsuleCollider>(true);
				foreach (CapsuleCollider capsuleCollider in componentsInChildren2)
				{
					if (!capsuleCollider.isTrigger && capsuleCollider.attachedRigidbody != null && capsuleCollider.attachedRigidbody.name.ToLower().Contains("feet"))
					{
						feetCollider = capsuleCollider;
						break;
					}
				}
			}
			feetBody = ((feetCollider != null) ? feetCollider.attachedRigidbody : null);
			if (rigRoot != null)
			{
				Rigidbody[] componentsInChildren3 = rigRoot.GetComponentsInChildren<Rigidbody>(true);
				for (int i = 0; i < componentsInChildren3.Length; i++)
				{
					componentsInChildren3[i].maxDepenetrationVelocity = 3f;
				}
			}
		}

		private void OnDisable()
		{
			if (moveInputSource.action != null)
			{
				moveInputSource.action.Disable();
			}
			if (keyboardMoveInput.action != null)
			{
				keyboardMoveInput.action.Disable();
			}
		}

		private void Update()
		{
			dvx = Vector2.zero;
			if (moveInputSource.action != null && moveInputSource.action.enabled)
			{
				dvx = moveInputSource.action.ReadValue<Vector2>();
			}
			if (keyboardMoveInput.action != null && keyboardMoveInput.action.enabled)
			{
				Vector2 vector = keyboardMoveInput.action.ReadValue<Vector2>();
				if (vector.sqrMagnitude > dvx.sqrMagnitude)
				{
					dvx = vector;
				}
			}
			if (debugInput.sqrMagnitude > 0f)
			{
				dvx = debugInput;
			}
			if (dvx.magnitude < deadzone)
			{
				dvx = Vector2.zero;
			}
			float num = HandSpeed(XRNode.LeftHand, leftHand, ref dwa);
			float num2 = HandSpeed(XRNode.RightHand, rightHand, ref dwb);
			if (num > sprintThreshold || num2 > sprintThreshold)
			{
				sprintUntil = Time.time + 0.25f;
			}
			dvz = ((Time.time < sprintUntil) ? sprintMaxSpeed : walkMaxSpeed);
		}

		private float HandSpeed(XRNode node, Transform hand, ref Vector3 last)
		{
			UnityEngine.XR.InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(node);
			if (deviceAtXRNode.isValid && deviceAtXRNode.TryGetFeatureValue(UnityEngine.XR.CommonUsages.deviceVelocity, out Vector3 value))
			{
				return value.magnitude;
			}
			if (!hand)
			{
				return 0f;
			}
			float result = Vector3.Distance(hand.localPosition, last) / Mathf.Max(Time.deltaTime, 0.0001f);
			last = hand.localPosition;
			return result;
		}

		private void FixedUpdate()
		{
			ApplyLift();
			PropGuard();
			if (!directionSource)
			{
				return;
			}
			Vector3 forward = directionSource.forward;
			Quaternion quaternion = Quaternion.LookRotation(new Vector3(forward.x, 0f, forward.z).normalized, Vector3.up);
			Vector3 vector = new Vector3(dvx.x, 0f, dvx.y);
			Vector3 vector2 = quaternion * vector;
			if (debugWorldDir.sqrMagnitude > 0f && dvx.sqrMagnitude > 0f)
			{
				vector2 = debugWorldDir.normalized * dvx.magnitude;
				vector = vector2;
			}
			if (!rb)
			{
				return;
			}
			// RECON: the shipped code reads rb.linearVelocity here and discards the value.
			_ = rb.linearVelocity;
			if (dvx == Vector2.zero)
			{
				rb.linearVelocity = Vector3.Lerp(rb.linearVelocity, Vector3.zero, drag * Time.fixedDeltaTime);
				HoldOnSlope();
			}
			else
			{
				if (!rb)
				{
					return;
				}
				Vector3 linearVelocity = rb.linearVelocity;
				float magnitude = vector2.magnitude;
				Vector3 normalized = vector2.normalized;
				if (Vector3.Dot(vector.normalized, dwc.normalized) < 0.5f && dwc != Vector3.zero)
				{
					if (!rb)
					{
						return;
					}
					Vector3 linearVelocity2 = rb.linearVelocity;
					rb.linearVelocity = new Vector3(linearVelocity2.x * 0.3f, linearVelocity2.y, linearVelocity2.z * 0.3f);
				}
				// RECON: projection of the velocity onto the move direction, rebuilt from inlined math
				// (the dot product ignores velocity.y, the divisor is magnitude * magnitude).
				Vector3 vector3 = Vector3.zero;
				float num = magnitude * magnitude;
				if (num >= Mathf.Epsilon)
				{
					float num2 = Vector3.Dot(linearVelocity, new Vector3(vector2.x, 0f, vector2.z));
					vector3 = vector2 * num2 / num;
				}
				if (((Vector3.Dot(vector2, vector3) < 0f) ? 0f : vector3.magnitude) < dvz)
				{
					if (!rb)
					{
						return;
					}
					rb.AddForce(vector2 * acceleration, ForceMode.Acceleration);
				}
				if (!rb)
				{
					return;
				}
				float x = rb.linearVelocity.x;
				float fixedDeltaTime = Time.fixedDeltaTime;
				float y = rb.linearVelocity.y;
				if (!rb)
				{
					return;
				}
				float z = rb.linearVelocity.z;
				rb.linearVelocity = new Vector3(x - fixedDeltaTime * ((linearVelocity.x - vector3.x) * drag), y, z - fixedDeltaTime * ((linearVelocity.z - vector3.z) * drag));
				dwc = vector;
				if (magnitude > 1E-05f && autoStepUp)
				{
					StepUp(normalized);
					if (liftRemaining <= 0f)
					{
						ClimbSlope();
					}
				}
			}
			if (!rb)
			{
				return;
			}
			Vector3 linearVelocity3 = rb.linearVelocity;
			Vector3 vector4 = new Vector3(linearVelocity3.x, 0f, linearVelocity3.z);
			if (vector4.magnitude > dvz && Time.time >= knockbackUntil)
			{
				Vector3 vector5 = vector4.normalized * dvz;
				if ((bool)rb)
				{
					rb.linearVelocity = new Vector3(vector5.x, rb.linearVelocity.y, vector5.z);
				}
			}
		}

		private void StepUp(Vector3 dir)
		{
			if (feetCollider == null || rb == null || stepHeight <= 0.01f)
			{
				return;
			}
			float x = feetCollider.transform.lossyScale.x;
			float num = Mathf.Max(stepHeight, x * 0.4f);
			float radius = feetCollider.radius;
			Bounds bounds = feetCollider.bounds;
			Vector3 vector = new Vector3(dir.x, 0f, dir.z);
			if (vector.sqrMagnitude < 1E-06f)
			{
				return;
			}
			vector = vector.normalized;
			if (liftRemaining > 0f)
			{
				return;
			}
			float num2 = x * radius;
			float num3 = bounds.center.y - bounds.extents.y;
			Vector3 vector2 = new Vector3(bounds.center.x, num3, bounds.center.z);
			if (!Cast(vector2 + Vector3.up * (num2 + 0.02f), num2 * 0.9f, Vector3.down, num2 * 0.2f + 0.08f, out RaycastHit hit))
			{
				return;
			}
			float num4 = num2 * 0.85f;
			if (!Cast(vector2 + Vector3.up * Mathf.Min(num2, num * 0.5f + 0.01f) - vector * 0.02f, num4, vector, 0.2f, out RaycastHit hit2) || Loose(hit2) || hit2.normal.y > 0.7f)
			{
				return;
			}
			Vector3 from = new Vector3(hit2.point.x, num3 + num + 0.05f, hit2.point.z) + vector * (num2 * 0.6f + 0.05f);
			if (Cast(from, 0.03f, Vector3.down, num + 0.05f, out RaycastHit hit3) && !Loose(hit3) && !(hit3.normal.y < 0.7f))
			{
				float num5 = hit3.point.y - num3;
				if (!(num5 < 0.04f) && !(num5 > num) && !Cast(vector2 + Vector3.up * (num2 + num5 + 0.03f) - vector * 0.02f, num4, vector, 0.15f, out hit))
				{
					liftRemaining = num5 + 0.01f;
				}
			}
		}

		private void ClimbSlope()
		{
			if (feetCollider == null || rb == null)
			{
				return;
			}
			float num = feetCollider.radius * feetCollider.transform.lossyScale.x;
			Bounds bounds = feetCollider.bounds;
			if (Cast(new Vector3(bounds.center.x, bounds.center.y - bounds.extents.y, bounds.center.z) + Vector3.up * (num + 0.02f), num * 0.9f, Vector3.down, num * 0.2f + 0.1f, out RaycastHit hit))
			{
				float num2 = Vector3.Angle(hit.normal, Vector3.up);
				if (!(num2 < 3f) && !(num2 > maxClimbSlope) && !Loose(hit))
				{
					Vector3 normal = hit.normal;
					Vector3 gravity = Physics.gravity;
					Vector3 downhill = gravity - normal * Vector3.Dot(normal, gravity);
					Assist(rb, downhill, normal);
					if (feetBody != null && feetBody != rb)
					{
						Assist(feetBody, downhill, normal);
					}
				}
			}
		}

		private static void Assist(Rigidbody body, Vector3 downhill, Vector3 n)
		{
			if (body.useGravity)
			{
				body.AddForce(-downhill, ForceMode.Acceleration);
			}
			Vector3 linearVelocity = body.linearVelocity;
			Vector3 vector = new Vector3(linearVelocity.x, 0f, linearVelocity.z);
			float magnitude = vector.magnitude;
			if (!(magnitude < 0.05f))
			{
				Vector3 vector2 = Vector3.ProjectOnPlane(vector, n);
				if (!(vector2.sqrMagnitude < 1E-06f))
				{
					float num = magnitude * vector2.normalized.y;
					if (num > 0f && linearVelocity.y < num)
					{
						body.linearVelocity = new Vector3(linearVelocity.x, num, linearVelocity.z);
					}
				}
			}
		}

		private void PropGuard()
		{
			if (feetCollider == null || rb == null)
			{
				return;
			}
			float num = feetCollider.radius * feetCollider.transform.lossyScale.x;
			Bounds bounds = feetCollider.bounds;
			Vector3 vector = new Vector3(bounds.center.x, bounds.center.y - bounds.extents.y, bounds.center.z);
			if (Cast(vector + Vector3.up * (num + 0.02f), num * 0.9f, Vector3.down, num * 0.2f + 0.1f, out RaycastHit hit) && hit.rigidbody == null && hit.normal.y > 0.5f && Loose(hit))
			{
				Vector3 away = new Vector3(vector.x - hit.collider.bounds.center.x, 0f, vector.z - hit.collider.bounds.center.z);
				if (away.sqrMagnitude < 0.0001f)
				{
					away = Vector3.right;
				}
				away.Normalize();
				Nudge(rb, away);
				if (feetBody != null && feetBody != rb)
				{
					Nudge(feetBody, away);
				}
				return;
			}
			Vector3 vector2 = new Vector3(rb.linearVelocity.x, 0f, rb.linearVelocity.z);
			if (vector2.sqrMagnitude < 0.01f)
			{
				return;
			}
			Vector3 normalized = vector2.normalized;
			float x = feetCollider.transform.lossyScale.x;
			float[] array = new float[5] { 0f, 0.3f, 0.6f, 0.9f, 1.2f };
			foreach (float num2 in array)
			{
				if (Cast(vector + Vector3.up * (num + x * num2) - normalized * 0.02f, num * 1.1f, normalized, 0.2f, out RaycastHit hit2) && hit2.rigidbody == null && Loose(hit2))
				{
					Vector3 n = new Vector3(hit2.normal.x, 0f, hit2.normal.z);
					if (n.sqrMagnitude < 0.0001f)
					{
						n = -normalized;
					}
					n.Normalize();
					Block(rb, n);
					if (feetBody != null && feetBody != rb)
					{
						Block(feetBody, n);
					}
					break;
				}
			}
		}

		private static void Nudge(Rigidbody body, Vector3 away)
		{
			Vector3 linearVelocity = body.linearVelocity;
			body.linearVelocity = new Vector3(away.x * 2.5f, Mathf.Min(linearVelocity.y, 0f), away.z * 2.5f);
		}

		private static void Block(Rigidbody body, Vector3 n)
		{
			Vector3 linearVelocity = body.linearVelocity;
			Vector3 vector = new Vector3(linearVelocity.x, 0f, linearVelocity.z);
			float num = Vector3.Dot(n, vector);
			if (num < 0f)
			{
				vector -= n * num;
			}
			body.linearVelocity = new Vector3(vector.x, Mathf.Min(linearVelocity.y, 0f), vector.z);
		}

		private bool Loose(RaycastHit hit)
		{
			if (hit.rigidbody != null)
			{
				return true;
			}
			Transform transform = ((hit.collider != null) ? hit.collider.transform : null);
			while (transform != null)
			{
				string text = transform.name.ToLowerInvariant();
				string[] array = walkableNames;
				foreach (string value in array)
				{
					if (text.Contains(value))
					{
						return false;
					}
				}
				if (transform == rigRoot)
				{
					return true;
				}
				transform = transform.parent;
			}
			return true;
		}

		private void ApplyLift()
		{
			if (liftRemaining <= 0f)
			{
				return;
			}
			if (rigBodies == null)
			{
				if (rigRoot != null)
				{
					rigBodies = rigRoot.GetComponentsInChildren<Rigidbody>(true);
				}
				if (rigBodies == null)
				{
					liftRemaining = 0f;
					return;
				}
			}
			float num = Mathf.Min(liftRemaining, 0.06f);
			liftRemaining -= num;
			Rigidbody[] array = rigBodies;
			foreach (Rigidbody rigidbody in array)
			{
				if (!(rigidbody == null) && !rigidbody.isKinematic)
				{
					rigidbody.position += num * Vector3.up;
					Vector3 linearVelocity = rigidbody.linearVelocity;
					if (linearVelocity.y < 0f)
					{
						rigidbody.linearVelocity = new Vector3(linearVelocity.x, 0f, linearVelocity.z);
					}
				}
			}
		}

		private static void Lift(Rigidbody body, float vy)
		{
			Vector3 linearVelocity = body.linearVelocity;
			if (linearVelocity.y < vy)
			{
				body.linearVelocity = new Vector3(linearVelocity.x, vy, linearVelocity.z);
			}
		}

		private void HoldOnSlope()
		{
			if (slopeHold <= 0f || feetCollider == null || rb == null)
			{
				return;
			}
			float num = feetCollider.radius * feetCollider.transform.lossyScale.x;
			Bounds bounds = feetCollider.bounds;
			if (!Cast(new Vector3(bounds.center.x, bounds.center.y - bounds.extents.y, bounds.center.z) + Vector3.up * (num + 0.02f), num * 0.9f, Vector3.down, num * 0.2f + 0.08f, out RaycastHit hit))
			{
				return;
			}
			float num2 = Vector3.Angle(hit.normal, Vector3.up);
			if (!(num2 < 3f) && !(num2 > maxStandSlope) && (!(hit.rigidbody != null) || hit.rigidbody.isKinematic))
			{
				Vector3 normal = hit.normal;
				Vector3 gravity = Physics.gravity;
				Vector3 downhill = gravity - normal * Vector3.Dot(normal, gravity);
				float k = Mathf.Clamp01(slopeHold * Time.fixedDeltaTime);
				Hold(rb, downhill, normal, k);
				if (feetBody != null && feetBody != rb)
				{
					Hold(feetBody, downhill, normal, k);
				}
			}
		}

		private static void Hold(Rigidbody body, Vector3 downhill, Vector3 n, float k)
		{
			if (body.useGravity)
			{
				body.AddForce(-downhill, ForceMode.Acceleration);
			}
			Vector3 linearVelocity = body.linearVelocity;
			body.linearVelocity = linearVelocity - (linearVelocity - n * Vector3.Dot(n, linearVelocity)) * k;
		}

		private bool Cast(Vector3 from, float radius, Vector3 dir, float dist, out RaycastHit hit)
		{
			hit = default(RaycastHit);
			int num = Physics.SphereCastNonAlloc(from, radius, dir, stepHits, dist, stepLayers, QueryTriggerInteraction.Ignore);
			float num2 = float.MaxValue;
			for (int i = 0; i < num; i++)
			{
				Collider collider = stepHits[i].collider;
				if (!(collider == null) && (!(rigRoot != null) || !collider.transform.IsChildOf(rigRoot)) && (stepHits[i].distance > 0f || stepHits[i].point != Vector3.zero) && stepHits[i].distance < num2)
				{
					num2 = stepHits[i].distance;
					hit = stepHits[i];
				}
			}
			return num2 < float.MaxValue;
		}
	}
}
