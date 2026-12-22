using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;
using UnityEngine.Rendering;
using UnityEngine.XR;
using easyInputs;

namespace GrahamVR
{
	[RequireComponent(typeof(Rigidbody))]
	public class GrahamVRGrappler : MonoBehaviourPun, IPunObservable
	{
		private enum State
		{
			Idle = 0,
			Flying = 1,
			Attached = 2,
			Retracting = 3
		}

		[Header("Hook")]
		public float range = 40f;

		public float hookSpeed = 110f;

		[Header("Reeling in")]
		public float pullSpeed = 24f;

		public float pullAcceleration = 150f;

		public float arriveDistance = 1.3f;

		public float maxPullSeconds = 4f;

		public float arriveHop = 4f;

		public float momentumSeconds = 0.8f;

		[Header("Look & sound (set by Tools > Tubby > Set Up Grappler)")]
		public Material ropeMaterial;

		public Material sparkMaterial;

		public AudioClip fireClip;

		public AudioClip hitClip;

		public AudioClip missClip;

		public AudioClip reelClip;

		public AudioClip releaseClip;

		[Header("Effects (the AR's gunfire + impact, copied by Tools > Tubby > Grappler Effects)")]
		public ParticleSystem muzzleFlash;

		public ParticleSystem muzzleFire;

		public ParticleSystem muzzleSmoke;

		public ParticleSystem muzzleSparks;

		public Light muzzleLight;

		public ParticleSystem hitFlash;

		public ParticleSystem hitSparks;

		public ParticleSystem hitDust;

		public Light hitLight;

		public float lightIntensity = 3f;

		private State state;

		private Vector3 point;

		private Vector3 hitNormal;

		private bool willHit;

		private float travel;

		private float distance;

		private float slack;

		private float attachedAt;

		private GrahamVRContinuousMovementPhysics pausedMove;

		private Rigidbody body;

		private GrahamVRGrabData grabData;

		private GrahamVRGrabData[] allGrabData = new GrahamVRGrabData[0];

		private Transform plunger;

		private Transform shootPoint;

		private Transform bodyMesh;

		private LineRenderer line;

		private Transform hook;

		private AudioSource reel;

		private GameObject plungerCopy;

		private LineRenderer aimRing;

		private Transform aimDot;

		private const int Points = 20;

		private const int RingPoints = 28;

		private GrahamVRGrabPhysics[] hands = new GrahamVRGrabPhysics[0];

		private float nextHandSearch;

		private GrahamVRGrabPhysics holder;

		private bool triggerDown;

		private bool heldByOther;

		private bool ignoredBody;

		private static GrahamVRContinuousMovementPhysics cachedMove;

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

		private Vector3 MuzzlePoint
		{
			get
			{
				if (shootPoint != null)
				{
					return shootPoint.position;
				}
				if (plunger != null)
				{
					return Centre(plunger);
				}
				return base.transform.position;
			}
		}

		private Vector3 MuzzleDirection
		{
			get
			{
				if (shootPoint != null)
				{
					return shootPoint.forward;
				}
				if (plunger != null && bodyMesh != null)
				{
					Vector3 vector = Centre(plunger) - Centre(bodyMesh);
					if (vector.sqrMagnitude > 0.0001f)
					{
						return vector.normalized;
					}
				}
				return base.transform.forward;
			}
		}

		private void IgnoreMyBody()
		{
			ignoredBody = true;
			Transform transform = LocalRigRoot();
			if (transform == null)
			{
				return;
			}
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			Collider[] componentsInChildren2 = transform.GetComponentsInChildren<Collider>(true);
			foreach (Collider collider in componentsInChildren2)
			{
				foreach (Collider collider2 in componentsInChildren)
				{
					if (collider2 != null && collider != null)
					{
						Physics.IgnoreCollision(collider2, collider, true);
					}
				}
			}
		}

		private void Awake()
		{
			body = GetComponent<Rigidbody>();
			grabData = GetComponent<GrahamVRGrabData>();
			if (grabData == null)
			{
				grabData = base.gameObject.AddComponent<GrahamVRGrabData>();
				grabData.allowTwoHanded = true;
			}
			grabData.canGrab = true;
			List<GrahamVRGrabData> list = new List<GrahamVRGrabData> { grabData };
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			foreach (Collider collider in componentsInChildren)
			{
				if (collider.isTrigger)
				{
					continue;
				}
				GrahamVRGrabData grahamVRGrabData = collider.GetComponent<GrahamVRGrabData>();
				if (grahamVRGrabData == null)
				{
					grahamVRGrabData = collider.gameObject.AddComponent<GrahamVRGrabData>();
					grahamVRGrabData.leftHandGrabPosition = grabData.leftHandGrabPosition;
					grahamVRGrabData.allowTwoHanded = grabData.allowTwoHanded;
					grahamVRGrabData.rightHandGrabPosition = grabData.rightHandGrabPosition;
				}
				grahamVRGrabData.canGrab = true;
				if (!list.Contains(grahamVRGrabData))
				{
					list.Add(grahamVRGrabData);
				}
			}
			allGrabData = list.ToArray();
			Transform[] componentsInChildren2 = GetComponentsInChildren<Transform>(true);
			foreach (Transform transform in componentsInChildren2)
			{
				if (transform.name == "Cylinder.001")
				{
					plunger = transform;
				}
				else if (transform.name == "Circle")
				{
					bodyMesh = transform;
				}
				else if (transform.name == "ShootPoint")
				{
					shootPoint = transform;
				}
			}
			AlignToBarrel();
			BuildRope();
		}

		public void AlignToBarrel()
		{
			if (grabData == null)
			{
				grabData = GetComponent<GrahamVRGrabData>();
			}
			if (shootPoint == null)
			{
				Transform[] componentsInChildren = GetComponentsInChildren<Transform>(true);
				foreach (Transform transform in componentsInChildren)
				{
					if (transform.name == "ShootPoint")
					{
						shootPoint = transform;
					}
				}
			}
			Renderer renderer = null;
			Renderer[] componentsInChildren2 = GetComponentsInChildren<Renderer>(true);
			foreach (Renderer renderer2 in componentsInChildren2)
			{
				if (renderer2.name.Contains("GlassTube") && !(renderer2 is LineRenderer))
				{
					renderer = renderer2;
					break;
				}
			}
			Transform transform2 = null;
			if (grabData != null)
			{
				transform2 = ((grabData.rightHandGrabPosition != null) ? grabData.rightHandGrabPosition : grabData.leftHandGrabPosition);
			}
			Vector3 vector = base.transform.forward;
			Vector3 position = ((shootPoint != null) ? shootPoint : base.transform).position;
			Mesh mesh = null;
			if (renderer != null)
			{
				if (renderer.GetComponent<MeshFilter>() != null)
				{
					mesh = renderer.GetComponent<MeshFilter>().sharedMesh;
				}
				else
				{
					SkinnedMeshRenderer skinnedMeshRenderer = renderer as SkinnedMeshRenderer;
					mesh = (((object)skinnedMeshRenderer != null) ? skinnedMeshRenderer.sharedMesh : null);
				}
			}
			if (mesh != null)
			{
				Bounds bounds = mesh.bounds;
				Vector3 size = bounds.size;
				Vector3 vector2 = ((size.x >= size.y && size.x >= size.z) ? Vector3.right : ((size.y >= size.z) ? Vector3.up : Vector3.forward));
				vector = renderer.transform.TransformDirection(vector2).normalized;
				Vector3 vector3 = renderer.transform.TransformPoint(bounds.center);
				if (Vector3.Dot(vector, vector3 - ((transform2 != null) ? transform2 : base.transform).position) < 0f)
				{
					vector = -vector;
				}
				float num = Vector3.Dot(bounds.extents, vector2) * renderer.transform.lossyScale.magnitude / 1.7320508f;
				position = vector3 + vector * num;
			}
			Vector3 vector4 = Vector3.ProjectOnPlane(base.transform.up, vector);
			if (vector4.sqrMagnitude < 0.0001f)
			{
				vector4 = Vector3.ProjectOnPlane(base.transform.forward, vector);
			}
			Quaternion rotation = Quaternion.LookRotation(vector, vector4.normalized);
			if (shootPoint != null)
			{
				shootPoint.SetPositionAndRotation(position, rotation);
			}
			if (grabData != null)
			{
				if (grabData.rightHandGrabPosition != null)
				{
					grabData.rightHandGrabPosition.rotation = rotation;
				}
				if (grabData.leftHandGrabPosition != null)
				{
					grabData.leftHandGrabPosition.rotation = rotation;
				}
			}
		}

		private bool Aim(out RaycastHit best)
		{
			best = default(RaycastHit);
			RaycastHit[] array = Physics.RaycastAll(MuzzlePoint, MuzzleDirection, range, -5, QueryTriggerInteraction.Ignore);
			Transform transform = LocalRigRoot();
			float num = float.MaxValue;
			bool result = false;
			RaycastHit[] array2 = array;
			for (int i = 0; i < array2.Length; i++)
			{
				RaycastHit raycastHit = array2[i];
				if (!raycastHit.collider.transform.IsChildOf(base.transform) && (!(transform != null) || !raycastHit.collider.transform.IsChildOf(transform)) && !(raycastHit.collider.GetComponentInParent<GrahamVRNetworkPlayer>() != null) && raycastHit.distance < num)
				{
					num = raycastHit.distance;
					best = raycastHit;
					result = true;
				}
			}
			return result;
		}

		private void Update()
		{
			holder = HeldBy();
			if (holder != null && !ignoredBody)
			{
				IgnoreMyBody();
			}
			if (holder != null && Networked && !base.photonView.IsMine)
			{
				base.photonView.RequestOwnership();
			}
			body.isKinematic = !InControl && holder == null;
			bool canGrab = !heldByOther || holder != null;
			GrahamVRGrabData[] array = allGrabData;
			foreach (GrahamVRGrabData grahamVRGrabData in array)
			{
				if (grahamVRGrabData != null)
				{
					grahamVRGrabData.canGrab = canGrab;
				}
			}
			if (holder != null)
			{
				HandleTrigger();
			}
			else if (triggerDown)
			{
				triggerDown = false;
				Release();
			}
			TickRope();
			UpdateAim();
		}

		private void HandleTrigger()
		{
			if (GrahamVRPCInput.Trigger((holder.eh != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand) > 0.6f)
			{
				if (!triggerDown)
				{
					triggerDown = true;
					Fire();
				}
			}
			else if (triggerDown)
			{
				triggerDown = false;
				Release();
			}
		}

		private void Fire()
		{
			if (state == State.Idle)
			{
				RaycastHit best;
				bool flag = Aim(out best);
				Vector3 vector;
				Vector3 vector2;
				if (flag)
				{
					vector = best.point;
					vector2 = best.normal;
				}
				else
				{
					vector = MuzzlePoint + MuzzleDirection * range;
					vector2 = -MuzzleDirection;
				}
				StartRope(vector, flag, vector2);
				Haptic(0.6f, 0.08f);
				if (Networked)
				{
					base.photonView.RPC("RPC_Fire", RpcTarget.Others, vector, flag, vector2);
				}
			}
		}

		private void Release()
		{
			if (state != State.Idle && state != State.Retracting)
			{
				StopRope();
				if (Networked)
				{
					base.photonView.RPC("RPC_Release", RpcTarget.Others);
				}
			}
		}

		[PunRPC]
		private void RPC_Fire(Vector3 p, bool hit, Vector3 n)
		{
			StartRope(p, hit, n);
		}

		[PunRPC]
		private void RPC_Release()
		{
			StopRope();
		}

		private void FixedUpdate()
		{
			if (state != State.Attached || holder == null)
			{
				return;
			}
			GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics = LocalMove();
			if (grahamVRContinuousMovementPhysics == null)
			{
				return;
			}
			Rigidbody rigidbody = ((grahamVRContinuousMovementPhysics.rb != null) ? grahamVRContinuousMovementPhysics.rb : grahamVRContinuousMovementPhysics.GetComponent<Rigidbody>());
			if (rigidbody == null || rigidbody.isKinematic)
			{
				Release();
				return;
			}
			if (grahamVRContinuousMovementPhysics.enabled)
			{
				grahamVRContinuousMovementPhysics.enabled = false;
				pausedMove = grahamVRContinuousMovementPhysics;
			}
			Camera componentInChildren = grahamVRContinuousMovementPhysics.GetComponentInChildren<Camera>();
			Vector3 vector = ((componentInChildren != null) ? componentInChildren.transform.position : rigidbody.position);
			Vector3 vector2 = point - vector;
			if (vector2.magnitude >= arriveDistance && Time.time - attachedAt <= maxPullSeconds)
			{
				rigidbody.linearVelocity = Vector3.MoveTowards(rigidbody.linearVelocity, vector2.normalized * pullSpeed, pullAcceleration * Time.fixedDeltaTime);
				return;
			}
			rigidbody.linearVelocity = rigidbody.linearVelocity * 0.4f + Vector3.up * arriveHop;
			triggerDown = false;
			Release();
		}

		private void BuildRope()
		{
			GameObject gameObject = new GameObject("Grapple Rope");
			gameObject.transform.SetParent(base.transform, false);
			line = gameObject.AddComponent<LineRenderer>();
			line.positionCount = 20;
			line.useWorldSpace = true;
			line.widthMultiplier = 0.018f;
			line.numCapVertices = 2;
			line.shadowCastingMode = ShadowCastingMode.Off;
			line.receiveShadows = false;
			line.sharedMaterial = ropeMaterial;
			LineRenderer lineRenderer = line;
			Color startColor = (line.endColor = new Color(0.22f, 0.17f, 0.12f, 1f));
			lineRenderer.startColor = startColor;
			line.enabled = false;
			hook = new GameObject("Grapple Hook").transform;
			hook.SetParent(gameObject.transform, false);
			GameObject gameObject2 = GameObject.CreatePrimitive(PrimitiveType.Sphere);
			UnityEngine.Object.Destroy(gameObject2.GetComponent<Collider>());
			gameObject2.name = "Blob";
			gameObject2.transform.SetParent(hook, false);
			gameObject2.transform.localScale = new Vector3(0.09f, 0.09f, 0.05f);
			Renderer component = gameObject2.GetComponent<Renderer>();
			component.sharedMaterial = ropeMaterial;
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			materialPropertyBlock.SetColor("_Color", new Color(0.75f, 0.12f, 0.12f, 1f));
			component.SetPropertyBlock(materialPropertyBlock);
			hook.gameObject.SetActive(false);
			reel = gameObject.AddComponent<AudioSource>();
			reel.clip = reelClip;
			reel.loop = true;
			reel.spatialBlend = 1f;
			reel.minDistance = 1f;
			reel.maxDistance = 20f;
			reel.volume = 0.45f;
			reel.playOnAwake = false;
		}

		private void StartRope(Vector3 p, bool hit, Vector3 n)
		{
			point = p;
			willHit = hit;
			hitNormal = n;
			travel = 0f;
			slack = 1f;
			Vector3 muzzlePoint = MuzzlePoint;
			state = State.Flying;
			distance = Vector3.Distance(muzzlePoint, p);
			line.enabled = true;
			hook.gameObject.SetActive(true);
			hook.SetParent(null, true);
			hook.position = muzzlePoint;
			UsePlunger((p - muzzlePoint).normalized);
			if (plunger != null)
			{
				plunger.gameObject.SetActive(false);
			}
			Play(fireClip, muzzlePoint, 0.8f);
			MuzzleFX();
		}

		private void StopRope()
		{
			ResumeMove(true);
			if (state != State.Idle)
			{
				if (state == State.Attached)
				{
					Play(releaseClip, point, 0.7f);
				}
				reel.Stop();
				state = State.Retracting;
				travel = Mathf.Min(travel, distance);
			}
		}

		private void UsePlunger(Vector3 dir)
		{
			if (plunger == null)
			{
				return;
			}
			if (plungerCopy != null)
			{
				UnityEngine.Object.Destroy(plungerCopy);
			}
			bool activeSelf = plunger.gameObject.activeSelf;
			plunger.gameObject.SetActive(true);
			plungerCopy = UnityEngine.Object.Instantiate(plunger.gameObject, hook);
			plunger.gameObject.SetActive(activeSelf);
			plungerCopy.name = "Plunger";
			Collider[] componentsInChildren = plungerCopy.GetComponentsInChildren<Collider>(true);
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				UnityEngine.Object.Destroy(componentsInChildren[i]);
			}
			hook.rotation = Quaternion.LookRotation(dir);
			plungerCopy.transform.rotation = plunger.rotation;
			plungerCopy.transform.localScale = plunger.lossyScale;
			Renderer[] componentsInChildren2 = plungerCopy.GetComponentsInChildren<Renderer>(true);
			if (componentsInChildren2.Length != 0)
			{
				Bounds bounds = componentsInChildren2[0].bounds;
				Renderer[] array = componentsInChildren2;
				foreach (Renderer renderer in array)
				{
					bounds.Encapsulate(renderer.bounds);
				}
				plungerCopy.transform.position += hook.position - bounds.center;
			}
			Transform transform = hook.Find("Blob");
			if (transform != null)
			{
				transform.gameObject.SetActive(false);
			}
		}

		private void TickRope()
		{
			if (state == State.Idle)
			{
				return;
			}
			Vector3 muzzlePoint = MuzzlePoint;
			distance = Vector3.Distance(muzzlePoint, point);
			if (state == State.Retracting)
			{
				travel -= hookSpeed * 0.8f * Time.deltaTime;
				slack = Mathf.MoveTowards(slack, 1f, Time.deltaTime * 3f);
				if (travel <= 0f)
				{
					state = State.Idle;
					line.enabled = false;
					hook.SetParent(line.transform, false);
					hook.gameObject.SetActive(false);
					if (plunger != null)
					{
						plunger.gameObject.SetActive(true);
					}
					return;
				}
			}
			else if (state == State.Attached)
			{
				travel = distance;
				slack = Mathf.MoveTowards(slack, 0f, Time.deltaTime * 4f);
			}
			else if (state == State.Flying)
			{
				travel += hookSpeed * Time.deltaTime;
				if (travel >= distance)
				{
					travel = distance;
					if (willHit)
					{
						state = State.Attached;
						attachedAt = Time.time;
						Play(hitClip, point, 1f);
						HitFX(point, (hitNormal.sqrMagnitude > 0.01f) ? hitNormal : (muzzlePoint - point).normalized);
						reel.Play();
						Haptic(0.8f, 0.12f);
					}
					else
					{
						Play(missClip, point, 0.8f);
						state = State.Retracting;
					}
				}
			}
			Draw(muzzlePoint);
		}

		private void Draw(Vector3 from)
		{
			Vector3 vector = point - from;
			float magnitude = vector.magnitude;
			if (!(magnitude < 0.001f))
			{
				Vector3 vector2 = vector / magnitude;
				float num = Mathf.Min(travel, magnitude);
				Vector3 vector3 = Vector3.Cross(vector2, Vector3.up);
				if (vector3.sqrMagnitude < 0.01f)
				{
					vector3 = Vector3.Cross(vector2, Vector3.right);
				}
				vector3 = vector3.normalized;
				Vector3 vector4 = from + vector2 * num;
				Vector3 vector5 = Vector3.Cross(vector3, vector2);
				float num2 = Mathf.Min(num / 6f, 1f);
				for (int i = 0; i < 20; i++)
				{
					float num3 = (float)i / 19f;
					float num4 = Mathf.Sin(num3 * Mathf.PI);
					float num5 = Mathf.Sin(num3 * 10f - Time.time * 30f);
					float num6 = num4 * (slack * (num5 * 0.06f));
					float num7 = num2 * (num4 * (slack * 0.25f));
					line.SetPosition(i, Vector3.Lerp(from, vector4, num3) + vector3 * num6 + vector5 * num6 * 0.5f - Vector3.up * num7);
				}
				hook.position = vector4;
				hook.rotation = Quaternion.LookRotation(vector2);
				reel.transform.position = vector4;
			}
		}

		private void UpdateAim()
		{
			if (holder == null || state != State.Idle)
			{
				if (aimRing != null && aimRing.gameObject.activeSelf)
				{
					aimRing.gameObject.SetActive(false);
				}
				return;
			}
			if (aimRing == null)
			{
				MakeAim();
			}
			RaycastHit best;
			bool flag = Aim(out best);
			Vector3 muzzlePoint = MuzzlePoint;
			Vector3 muzzleDirection = MuzzleDirection;
			Vector3 vector;
			Vector3 vector2;
			if (flag)
			{
				vector = best.point;
				vector2 = best.normal;
			}
			else
			{
				vector = muzzlePoint + muzzleDirection * range;
				vector2 = -muzzleDirection;
			}
			float num = Mathf.Lerp(0.06f, 0.35f, Vector3.Distance(muzzlePoint, vector) / Mathf.Max(range, 1f));
			float num2 = Mathf.Sin(Time.time * 6f);
			Color color = (flag ? new Color(0.3f, 1f, 0.5f, 0.95f) : new Color(1f, 0.3f, 0.3f, 0.6f));
			Transform transform = aimRing.transform;
			float num3 = num * (1f + num2 * 0.08f);
			transform.position = vector + vector2 * 0.01f;
			transform.rotation = Quaternion.LookRotation(vector2);
			for (int i = 0; i < 28; i++)
			{
				float f = (float)i / 28f * Mathf.PI * 2f;
				aimRing.SetPosition(i, transform.TransformPoint(new Vector3(Mathf.Cos(f), Mathf.Sin(f), 0f) * num3));
			}
			aimRing.widthMultiplier = num3 * 0.12f;
			LineRenderer lineRenderer = aimRing;
			Color startColor = (aimRing.endColor = color);
			lineRenderer.startColor = startColor;
			aimDot.localScale = Vector3.one * num3 * 0.25f;
			MaterialPropertyBlock materialPropertyBlock = new MaterialPropertyBlock();
			materialPropertyBlock.SetColor("_Color", color);
			aimDot.GetComponent<Renderer>().SetPropertyBlock(materialPropertyBlock);
			if (!aimRing.gameObject.activeSelf)
			{
				aimRing.gameObject.SetActive(true);
			}
		}

		private void MakeAim()
		{
			GameObject gameObject = new GameObject("Grapple Aim");
			aimRing = gameObject.AddComponent<LineRenderer>();
			aimRing.useWorldSpace = true;
			aimRing.loop = true;
			aimRing.positionCount = 28;
			aimRing.sharedMaterial = ropeMaterial;
			aimRing.shadowCastingMode = ShadowCastingMode.Off;
			aimRing.receiveShadows = false;
			GameObject gameObject2 = GameObject.CreatePrimitive(PrimitiveType.Sphere);
			UnityEngine.Object.Destroy(gameObject2.GetComponent<Collider>());
			gameObject2.name = "Dot";
			gameObject2.transform.SetParent(gameObject.transform, false);
			Renderer component = gameObject2.GetComponent<Renderer>();
			component.sharedMaterial = ropeMaterial;
			component.shadowCastingMode = ShadowCastingMode.Off;
			aimDot = gameObject2.transform;
		}

		private void OnDestroy()
		{
			ResumeMove(false);
			Component[] array = new Component[4] { hitFlash, hitSparks, hitDust, hitLight };
			foreach (Component component in array)
			{
				if (component != null)
				{
					UnityEngine.Object.Destroy(component.gameObject);
				}
			}
			if (aimRing != null)
			{
				UnityEngine.Object.Destroy(aimRing.gameObject);
			}
			if (hook != null && hook.parent == null)
			{
				UnityEngine.Object.Destroy(hook.gameObject);
			}
		}

		private void OnDisable()
		{
			ResumeMove(false);
			if (aimRing != null)
			{
				aimRing.gameObject.SetActive(false);
			}
		}

		private void Start()
		{
			ParticleSystem[] array = new ParticleSystem[7] { muzzleFlash, muzzleFire, muzzleSmoke, muzzleSparks, hitFlash, hitSparks, hitDust };
			foreach (ParticleSystem particleSystem in array)
			{
				if (particleSystem != null && !particleSystem.isPlaying)
				{
					particleSystem.Play(true);
				}
			}
			if (muzzleLight != null)
			{
				muzzleLight.enabled = false;
			}
			if (hitLight != null)
			{
				hitLight.enabled = false;
			}
			Component[] array2 = new Component[4] { hitFlash, hitSparks, hitDust, hitLight };
			foreach (Component component in array2)
			{
				if (component != null)
				{
					component.transform.SetParent(null, true);
				}
			}
		}

		private void MuzzleFX()
		{
			if (muzzleFlash != null)
			{
				muzzleFlash.Emit(1);
			}
			if (muzzleFire != null)
			{
				muzzleFire.Emit(1);
			}
			if (muzzleSmoke != null)
			{
				muzzleSmoke.Emit(3);
			}
			if (muzzleSparks != null)
			{
				muzzleSparks.Emit(UnityEngine.Random.Range(3, 6));
			}
			if (muzzleLight != null)
			{
				StartCoroutine(FlashLight(muzzleLight, lightIntensity, 0.07f));
			}
		}

		private void HitFX(Vector3 at, Vector3 normal)
		{
			Quaternion rotation = Quaternion.LookRotation(normal);
			Vector3 vector = at + normal * 0.02f;
			bool flag = false;
			if (hitFlash != null)
			{
				hitFlash.transform.SetPositionAndRotation(vector, rotation);
				hitFlash.Emit(1);
				flag = true;
			}
			if (hitSparks != null)
			{
				hitSparks.transform.SetPositionAndRotation(vector, rotation);
				hitSparks.Emit(UnityEngine.Random.Range(10, 16));
				flag = true;
			}
			if (hitDust != null)
			{
				hitDust.transform.SetPositionAndRotation(vector, rotation);
				ParticleSystem.EmitParams emitParams = new ParticleSystem.EmitParams
				{
					startColor = new Color(0.75f, 0.74f, 0.7f, 0.55f)
				};
				hitDust.Emit(emitParams, UnityEngine.Random.Range(3, 5));
				flag = true;
			}
			if (hitLight != null)
			{
				hitLight.transform.position = vector + normal * 0.15f;
				StartCoroutine(FlashLight(hitLight, lightIntensity * 0.8f, 0.09f));
			}
			if (!flag)
			{
				Sparks(at, normal);
			}
		}

		private static IEnumerator FlashLight(Light l, float peak, float seconds)
		{
			l.enabled = true;
			float flicker = UnityEngine.Random.Range(0.85f, 1f);
			for (float t = 0f; t < seconds; t += Time.deltaTime)
			{
				if (!(l != null))
				{
					break;
				}
				l.intensity = (1f - t / seconds) * (flicker * peak);
				yield return null;
			}
			if (l != null)
			{
				l.enabled = false;
			}
		}

		private void ResumeMove(bool carry)
		{
			if (pausedMove == null)
			{
				return;
			}
			Rigidbody rigidbody = ((pausedMove.rb != null) ? pausedMove.rb : pausedMove.GetComponent<Rigidbody>());
			if (rigidbody == null || !rigidbody.isKinematic)
			{
				pausedMove.enabled = true;
				if (carry)
				{
					pausedMove.AddKnockback(momentumSeconds);
				}
			}
			pausedMove = null;
		}

		private GrahamVRGrabPhysics HeldBy()
		{
			if (Time.unscaledTime >= nextHandSearch)
			{
				nextHandSearch = Time.unscaledTime + 2f;
				GrahamVRGrabPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
				List<GrahamVRGrabPhysics> list = new List<GrahamVRGrabPhysics>();
				GrahamVRGrabPhysics[] array2 = array;
				foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array2)
				{
					if (grahamVRGrabPhysics.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
					{
						list.Add(grahamVRGrabPhysics);
					}
				}
				hands = list.ToArray();
			}
			GrahamVRGrabPhysics[] array3 = hands;
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics2 in array3)
			{
				if (grahamVRGrabPhysics2 != null && grahamVRGrabPhysics2.isGrabbing && grahamVRGrabPhysics2.fixedJoint != null && grahamVRGrabPhysics2.fixedJoint.connectedBody == body)
				{
					return grahamVRGrabPhysics2;
				}
			}
			return null;
		}

		private static GrahamVRContinuousMovementPhysics LocalMove()
		{
			if (cachedMove != null && cachedMove.isActiveAndEnabled)
			{
				return cachedMove;
			}
			GrahamVRContinuousMovementPhysics[] array = UnityEngine.Object.FindObjectsByType<GrahamVRContinuousMovementPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
			foreach (GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics in array)
			{
				if (grahamVRContinuousMovementPhysics.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
				{
					cachedMove = grahamVRContinuousMovementPhysics;
					return grahamVRContinuousMovementPhysics;
				}
			}
			return null;
		}

		private static Transform LocalRigRoot()
		{
			GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics = LocalMove();
			if (!(grahamVRContinuousMovementPhysics != null))
			{
				return null;
			}
			return grahamVRContinuousMovementPhysics.transform.root;
		}

		private void Haptic(float a, float t)
		{
			if (!(holder == null))
			{
				InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode((holder.eh != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
				if (deviceAtXRNode.isValid)
				{
					deviceAtXRNode.SendHapticImpulse(0u, a, t);
				}
			}
		}

		private static Vector3 Centre(Transform t)
		{
			Renderer component = t.GetComponent<Renderer>();
			if (component != null)
			{
				return component.bounds.center;
			}
			return t.position;
		}

		private static void Play(AudioClip clip, Vector3 at, float volume)
		{
			if (clip != null)
			{
				AudioSource.PlayClipAtPoint(clip, at, volume);
			}
		}

		private void Sparks(Vector3 at, Vector3 normal)
		{
			GameObject gameObject = new GameObject("Grapple Sparks");
			gameObject.transform.SetPositionAndRotation(at, Quaternion.LookRotation(normal));
			ParticleSystem particleSystem = gameObject.AddComponent<ParticleSystem>();
			particleSystem.Stop(true, ParticleSystemStopBehavior.StopEmittingAndClear);
			ParticleSystem.MainModule main = particleSystem.main;
			main.duration = 0.3f;
			main.loop = false;
			main.startLifetime = new ParticleSystem.MinMaxCurve(0.15f, 0.4f);
			main.startSpeed = new ParticleSystem.MinMaxCurve(1.5f, 4.5f);
			main.startSize = new ParticleSystem.MinMaxCurve(0.012f, 0.03f);
			main.startColor = new ParticleSystem.MinMaxGradient(new Color(1f, 0.85f, 0.4f, 1f), new Color(1f, 1f, 0.85f, 1f));
			main.gravityModifier = 1.2f;
			main.maxParticles = 40;
			main.simulationSpace = ParticleSystemSimulationSpace.World;
			ParticleSystem.EmissionModule emission = particleSystem.emission;
			emission.rateOverTime = 0f;
			emission.SetBursts(new ParticleSystem.Burst[1]
			{
				new ParticleSystem.Burst(0f, 28)
			});
			ParticleSystem.ShapeModule shape = particleSystem.shape;
			shape.shapeType = ParticleSystemShapeType.Cone;
			shape.angle = 55f;
			shape.radius = 0.02f;
			ParticleSystem.ColorOverLifetimeModule colorOverLifetime = particleSystem.colorOverLifetime;
			colorOverLifetime.enabled = true;
			Gradient gradient = new Gradient();
			gradient.SetKeys(new GradientColorKey[2]
			{
				new GradientColorKey(new Color(1f, 1f, 1f, 1f), 0f),
				new GradientColorKey(new Color(1f, 0.5f, 0.1f, 1f), 1f)
			}, new GradientAlphaKey[2]
			{
				new GradientAlphaKey(1f, 0f),
				new GradientAlphaKey(0f, 1f)
			});
			colorOverLifetime.color = gradient;
			ParticleSystemRenderer component = gameObject.GetComponent<ParticleSystemRenderer>();
			component.sharedMaterial = sparkMaterial;
			component.renderMode = ParticleSystemRenderMode.Stretch;
			component.velocityScale = 0.04f;
			component.lengthScale = 1.5f;
			component.shadowCastingMode = ShadowCastingMode.Off;
			particleSystem.Play();
			UnityEngine.Object.Destroy(gameObject, 1.5f);
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (stream.IsWriting)
			{
				stream.SendNext(holder != null);
			}
			else
			{
				heldByOther = (bool)stream.ReceiveNext();
			}
		}
	}
}
