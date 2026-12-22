using System;
using System.Runtime.CompilerServices;
using easyInputs;
using Photon.Pun;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.XR;
using InputDevice = UnityEngine.XR.InputDevice;
using Object = UnityEngine.Object;
using Random = UnityEngine.Random;

namespace GrahamVR.Company
{
	[RequireComponent(typeof(Rigidbody))]
	public class GrahamVRGun : GrahamVRGrabData
	{
		public enum FireMode
		{
			Automatic = 0,
			SemiAutomatic = 1
		}

		public enum Surface : byte
		{
			Default = 0,
			Concrete = 1,
			Metal = 2,
			Wood = 3,
			Ground = 4,
			Carpet = 5
		}

		[Serializable]
		public class SurfaceEffect
		{
			public Surface surface;

			public AudioClip[] impactSounds;

			public bool sparks;

			public bool dust = true;

			public Color dustColor = new Color(0.75f, 0.74f, 0.7f, 0.55f);

			public bool bulletHole = true;
		}

		private struct Streak
		{
			public LineRenderer line;

			public Vector3 start;

			public Vector3 direction;

			public float distance;

			public float startTime;

			public bool active;
		}

		[Header("Fire")]
		public FireMode fireMode;

		public float shotsPerSecond = 10f;

		[Range(0.05f, 1f)]
		public float triggerThreshold = 0.5f;

		public float spreadDegrees = 1.5f;

		public float range = 80f;

		public float bulletDamage = 4f;

		public LayerMask hitMask = -1;

		[Header("Cooldown (automatic reload)")]
		public int shotsBeforeCooldown = 30;

		public float cooldownSeconds = 1.4f;

		[Header("Force")]
		public float hitForce = 4f;

		public float recoilForce = 1.5f;

		[Range(0f, 1f)]
		public float hapticAmplitude = 0.55f;

		public float hapticDuration = 0.05f;

		[Header("Muzzle")]
		public Transform shootPoint;

		public ParticleSystem muzzleFlash;

		public ParticleSystem muzzleFire;

		public ParticleSystem muzzleSmoke;

		public ParticleSystem muzzleSparks;

		public ParticleSystem shellEject;

		public Light muzzleLight;

		public float muzzleLightIntensity = 3.5f;

		public float muzzleLightRange = 3f;

		public float muzzleLightSeconds = 0.06f;

		[Header("Recoil (look only)")]
		public Transform recoilVisual;

		public float recoilBack = 0.018f;

		public float recoilPitch = 4.5f;

		public float recoilReturnSpeed = 16f;

		[Header("Bullet Streaks")]
		public LineRenderer tracerTemplate;

		public int tracerEvery = 2;

		public float tracerSpeed = 280f;

		public float tracerLength = 3f;

		[Header("Impact")]
		public Material bulletHoleMaterial;

		public float bulletHoleSize = 0.075f;

		public ParticleSystem hitSparks;

		public ParticleSystem hitDust;

		public SurfaceEffect[] surfaces = new SurfaceEffect[0];

		[Header("Sound")]
		public AudioSource audioSource;

		public AudioClip[] shotSounds;

		[Range(0f, 1f)]
		public float shotVolume = 1f;

		[Range(0.5f, 2f)]
		public float shotPitch = 1f;

		[Range(0f, 0.3f)]
		public float pitchVariation = 0.05f;

		public AudioClip[] tailSounds;

		[Range(0f, 1f)]
		public float tailVolume = 0.5f;

		public bool distanceMuffling = true;

		public AudioClip cooldownSound;

		public AudioClip readySound;

		public AudioClip[] dropSounds;

		[Header("Testing in Unity (no headset needed, editor only)")]
		public KeyCode editorFireKey = KeyCode.F;

		private Rigidbody body;

		private PhotonView view;

		private GrahamVRGrabPhysics[] hands;

		private float nextHandSearch;

		private readonly RaycastHit[] hitBuffer = new RaycastHit[24];

		private float nextShotTime;

		private int shotsInMagazine;

		private float cooldownEndsAt;

		private bool coolingDown;

		private bool triggerWasDown;

		private float nextOwnershipRequest;

		private float nextDropSound;

		private float lightPeak;

		private float lightStart;

		private Vector3 recoilRestPosition;

		private Quaternion recoilRestRotation;

		private float recoilAmount;

		private Streak[] streaks;

		private int nextStreak;

		private int streakCounter;

		private AudioLowPassFilter lowPass;

		private AudioSource tailSource;

		private AudioLowPassFilter tailLowPass;

		private AudioListener listener;

		private float nextListenerSearch;

		private int queuedTestShots;

		private bool testHoldFire;

		private bool guiFireHeld;

		public bool IsCoolingDown => coolingDown;

		public bool TestHoldFire
		{
			get
			{
				return testHoldFire;
			}
			set
			{
				testHoldFire = value;
			}
		}

		public static event Action<GrahamVRGun, RaycastHit> BulletHit;

		public void TestFire(int shots = 1)
		{
			queuedTestShots = Mathf.Clamp(queuedTestShots + Mathf.Max(1, shots), 0, 500);
		}

		private void Awake()
		{
			body = GetComponent<Rigidbody>();
			view = GetComponent<PhotonView>();
			if (audioSource == null)
			{
				audioSource = GetComponent<AudioSource>();
			}
			if (audioSource != null)
			{
				audioSource.playOnAwake = false;
				lowPass = audioSource.GetComponent<AudioLowPassFilter>();
			}
			if (muzzleLight != null)
			{
				muzzleLight.enabled = false;
			}
			KeepRunning(muzzleFlash);
			KeepRunning(muzzleFire);
			KeepRunning(muzzleSmoke);
			KeepRunning(muzzleSparks);
			KeepRunning(shellEject);
			KeepRunning(hitSparks);
			KeepRunning(hitDust);
			if (recoilVisual != null)
			{
				recoilRestPosition = recoilVisual.localPosition;
				recoilRestRotation = recoilVisual.localRotation;
			}
			BuildTracerPool();
			BuildTailSource();
		}

		private static void KeepRunning(ParticleSystem system)
		{
			if (system != null && !system.isPlaying)
			{
				system.Play(true);
			}
		}

		private void OnEnable()
		{
			coolingDown = false;
			triggerWasDown = false;
			shotsInMagazine = 0;
			IsHeld = false;
		}

		private void OnDisable()
		{
			IsHeld = false;
			queuedTestShots = 0;
			testHoldFire = false;
			if (muzzleLight != null)
			{
				muzzleLight.enabled = false;
			}
		}

		private void Update()
		{
			UpdateEffects();
			if (coolingDown && Time.time >= cooldownEndsAt)
			{
				coolingDown = false;
				shotsInMagazine = 0;
				PlayClip(readySound, 0.6f, 1f);
			}
			if (queuedTestShots > 0 && !coolingDown && Time.time >= nextShotTime)
			{
				queuedTestShots--;
				Fire();
			}
			bool held = testHoldFire || guiFireHeld;
			guiFireHeld = false;
			if (!held)
			{
				held = Application.isEditor && editorFireKey != KeyCode.None && EditorKeyHeld(editorFireKey);
			}
			if (!held && !IsHeld)
			{
				triggerWasDown = false;
				return;
			}
			float trigger = (held ? 1f : 0f);
			if (IsHeld)
			{
				if (view != null && PhotonNetwork.InRoom && !view.IsMine && Time.time >= nextOwnershipRequest)
				{
					nextOwnershipRequest = Time.time + 1f;
					view.RequestOwnership();
				}
				trigger = Mathf.Max(trigger, ReadTrigger());
			}
			bool down = trigger >= triggerThreshold;
			if (down && !coolingDown && Time.time >= nextShotTime && (fireMode == FireMode.Automatic || !triggerWasDown))
			{
				Fire();
			}
			triggerWasDown = down;
		}

		private void LateUpdate()
		{
			if (!(recoilVisual == null))
			{
				if (recoilAmount > 0.0005f)
				{
					recoilAmount = Mathf.Lerp(recoilAmount, 0f, 1f - Mathf.Exp(-recoilReturnSpeed * Time.deltaTime));
					if (recoilAmount < 0.0005f)
					{
						recoilAmount = 0f;
					}
				}
				recoilVisual.localPosition = recoilRestPosition + Vector3.back * (recoilBack * recoilAmount);
				recoilVisual.localRotation = recoilRestRotation * Quaternion.Euler(-(recoilAmount * recoilPitch), 0f, 0f);
			}
		}

		private float ReadTrigger()
		{
			if (hands == null || hands.Length == 0)
			{
				if (!(Time.unscaledTime >= nextHandSearch))
				{
					return 0f;
				}
				nextHandSearch = Time.unscaledTime + 1f;
				hands = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
				if (hands.Length == 0)
				{
					return 0f;
				}
			}
			float result = 0f;
			for (int i = 0; i < hands.Length; i++)
			{
				GrahamVRGrabPhysics hand = hands[i];
				if (!(hand == null) && hand.isGrabbing && !(hand.fixedJoint == null) && !(hand.fixedJoint.connectedBody != body))
				{
					result = Mathf.Max(result, EasyInputs.GetTriggerButtonFloat(hand.eh));
				}
			}
			return result;
		}

		private void Fire()
		{
			float interval = ((shotsPerSecond > 0.01f) ? (1f / shotsPerSecond) : 0.1f);
			nextShotTime = Time.time + interval;
			Transform muzzle = ((shootPoint != null) ? shootPoint : base.transform);
			Vector3 origin = muzzle.position;
			Vector3 dir = Spread(muzzle.forward, spreadDegrees);
			bool hit = FindHit(origin, dir, out var best);
			Vector3 endPoint;
			Vector3 normal;
			Surface surface;
			Transform decalParent;
			if (hit)
			{
				endPoint = best.point;
				normal = best.normal;
				surface = SurfaceOf(best.collider);
				Rigidbody rb = best.rigidbody;
				decalParent = null;
				if (rb != null && rb != body)
				{
					decalParent = best.collider.transform;
					PushBody(rb, dir * hitForce, best.point);
				}
				GrahamVRGun.BulletHit?.Invoke(this, best);
				GrahamVRDamageable damageable = GrahamDamage.Find(best.collider);
				if (damageable != null)
				{
					damageable.TakeDamage(bulletDamage, best.point);
				}
			}
			else
			{
				endPoint = origin + dir * range;
				normal = -dir;
				surface = Surface.Default;
				decalParent = null;
			}
			shotsInMagazine++;
			bool startsCooldown = shotsBeforeCooldown > 0 && shotsInMagazine >= shotsBeforeCooldown;
			if (startsCooldown)
			{
				BeginCooldown();
			}
			ShotEffects(origin, endPoint, normal, hit, startsCooldown, surface, decalParent, false);
			if (PhotonNetwork.InRoom && view != null)
			{
				view.RPC("RPC_Shot", RpcTarget.Others, endPoint, normal, hit, startsCooldown, (byte)surface);
			}
			if (body != null && recoilForce > 0f)
			{
				body.AddForce(-muzzle.forward * recoilForce, ForceMode.Impulse);
			}
			Haptics();
		}

		private void BeginCooldown()
		{
			coolingDown = true;
			cooldownEndsAt = Time.time + Mathf.Max(cooldownSeconds, 0.05f);
		}

		private bool FindHit(Vector3 origin, Vector3 direction, out RaycastHit best)
		{
			int count = Physics.RaycastNonAlloc(origin, direction, hitBuffer, range, hitMask, QueryTriggerInteraction.Ignore);
			best = default(RaycastHit);
			bool found = false;
			float bestDistance = float.MaxValue;
			for (int i = 0; i < count; i++)
			{
				RaycastHit h = hitBuffer[i];
				Collider col = h.collider;
				if (!(col == null) && h.distance > 0f && !col.transform.IsChildOf(base.transform) && !IsPartOfHoldingHand(col) && h.distance < bestDistance)
				{
					bestDistance = h.distance;
					best = h;
					found = true;
				}
			}
			return found;
		}

		private bool IsPartOfHoldingHand(Collider col)
		{
			if (hands == null)
			{
				return false;
			}
			for (int i = 0; i < hands.Length; i++)
			{
				GrahamVRGrabPhysics hand = hands[i];
				if (hand != null && col.transform.IsChildOf(hand.transform))
				{
					return true;
				}
			}
			return false;
		}

		private static Vector3 Spread(Vector3 forward, float degrees)
		{
			if (degrees <= 0f)
			{
				return forward;
			}
			Vector2 offset = Random.insideUnitCircle * Mathf.Tan(degrees * Mathf.Deg2Rad);
			return (Quaternion.LookRotation(forward) * new Vector3(offset.x, offset.y, 1f)).normalized;
		}

		private static Surface SurfaceOf(Collider col)
		{
			if (col == null)
			{
				return Surface.Default;
			}
			string tag = col.tag;
			if (tag == "Concrete")
			{
				return Surface.Concrete;
			}
			if (tag == "Metal")
			{
				return Surface.Metal;
			}
			if (tag == "Wood")
			{
				return Surface.Wood;
			}
			if (tag == "Ground")
			{
				return Surface.Ground;
			}
			if (tag == "Carpet")
			{
				return Surface.Carpet;
			}
			return Surface.Default;
		}

		private SurfaceEffect EffectFor(Surface surface)
		{
			if (surfaces == null)
			{
				return null;
			}
			for (int i = 0; i < surfaces.Length; i++)
			{
				if (surfaces[i] != null && surfaces[i].surface == surface)
				{
					return surfaces[i];
				}
			}
			for (int j = 0; j < surfaces.Length; j++)
			{
				if (surfaces[j] != null && surfaces[j].surface == Surface.Default)
				{
					return surfaces[j];
				}
			}
			return null;
		}

		private void PushBody(Rigidbody target, Vector3 impulse, Vector3 point)
		{
			PhotonView targetView = target.GetComponentInParent<PhotonView>();
			if (targetView == null || !PhotonNetwork.InRoom || targetView.IsMine)
			{
				if (!target.isKinematic)
				{
					target.AddForceAtPosition(impulse, point, ForceMode.Impulse);
				}
			}
			else if (view != null && targetView.Owner != null)
			{
				view.RPC("RPC_PushBody", targetView.Owner, targetView.ViewID, impulse, point);
			}
		}

		[PunRPC]
		private void RPC_PushBody(int targetViewId, Vector3 impulse, Vector3 point, PhotonMessageInfo info)
		{
			PhotonView targetView = PhotonView.Find(targetViewId);
			if (targetView == null || !targetView.IsMine)
			{
				return;
			}
			Rigidbody rb = targetView.GetComponent<Rigidbody>();
			if (rb == null)
			{
				rb = targetView.GetComponentInChildren<Rigidbody>();
			}
			if (!(rb == null) && !rb.isKinematic)
			{
				float magnitude = impulse.magnitude;
				if (!float.IsNaN(magnitude) && !float.IsInfinity(magnitude))
				{
					if (magnitude > 25f)
					{
						impulse *= 25f / magnitude;
					}
					rb.AddForceAtPosition(impulse, point, ForceMode.Impulse);
				}
			}
		}

		[PunRPC]
		private void RPC_Shot(Vector3 endPoint, Vector3 normal, bool hit, bool startsCooldown, byte surface)
		{
			Transform muzzle = ((shootPoint != null) ? shootPoint : base.transform);
			Transform decalParent = null;
			if (hit)
			{
				if (normal.sqrMagnitude > 0.5f && Physics.Raycast(endPoint + normal * 0.05f, -normal, out var hitInfo, 0.15f, hitMask, QueryTriggerInteraction.Ignore) && hitInfo.rigidbody != null)
				{
					decalParent = hitInfo.collider.transform;
				}
				Collider[] cols = Physics.OverlapSphere(endPoint, 0.07f, hitMask, QueryTriggerInteraction.Ignore);
				for (int i = 0; i < cols.Length; i++)
				{
					GrahamVRGoreRagdoll ragdoll = cols[i].GetComponentInParent<GrahamVRGoreRagdoll>();
					if (ragdoll != null)
					{
						ragdoll.BulletHole(endPoint);
						break;
					}
				}
			}
			if (!Enum.IsDefined(typeof(Surface), surface))
			{
				surface = 0;
			}
			ShotEffects(muzzle.position, endPoint, normal, hit, startsCooldown, (Surface)surface, decalParent, false);
		}

		private void ShotEffects(Vector3 origin, Vector3 endPoint, Vector3 normal, bool hit, bool startsCooldown, Surface surface, Transform decalParent, bool isShooter)
		{
			PlayShot(origin, shotPitch + Random.Range(0f - pitchVariation, pitchVariation));
			if (startsCooldown)
			{
				PlayClip(cooldownSound, 0.7f, 1f);
				if (muzzleSmoke != null)
				{
					muzzleSmoke.Emit(5);
				}
			}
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
				muzzleSmoke.Emit(1);
			}
			if (muzzleSparks != null)
			{
				muzzleSparks.Emit(Random.Range(2, 5));
			}
			if (shellEject != null)
			{
				shellEject.Emit(1);
			}
			StartMuzzleLight();
			recoilAmount = Mathf.Min(recoilAmount + 1f, 1.6f);
			ShowTracer(origin, endPoint);
			if (hit)
			{
				Impact(endPoint, normal, surface, decalParent);
			}
		}

		private void Impact(Vector3 point, Vector3 normal, Surface surface, Transform decalParent)
		{
			SurfaceEffect effect = EffectFor(surface);
			if (effect == null || effect.bulletHole)
			{
				GrahamVRBulletEffects.Decal(bulletHoleMaterial, point, normal, bulletHoleSize, decalParent);
			}
			Quaternion rotation = ((normal.sqrMagnitude > 0.01f) ? Quaternion.LookRotation(normal) : Quaternion.identity);
			if (hitSparks != null && (effect == null || effect.sparks))
			{
				hitSparks.transform.SetPositionAndRotation(point + normal * 0.01f, rotation);
				hitSparks.Emit(Random.Range(5, 9));
			}
			if (hitDust != null && (effect == null || effect.dust))
			{
				hitDust.transform.SetPositionAndRotation(point + normal * 0.01f, rotation);
				ParticleSystem.EmitParams emitParams = default(ParticleSystem.EmitParams);
				emitParams.startColor = ((effect != null) ? effect.dustColor : new Color(0.75f, 0.74f, 0.7f, 0.55f));
				hitDust.Emit(emitParams, Random.Range(2, 4));
			}
			if (effect != null && effect.impactSounds != null && effect.impactSounds.Length != 0)
			{
				GrahamVRBulletEffects.Sound(effect.impactSounds[Random.Range(0, effect.impactSounds.Length)], point, 0.8f, Random.Range(0.92f, 1.08f));
			}
		}

		private void PlayShot(Vector3 origin, float pitch)
		{
			if (audioSource == null)
			{
				return;
			}
			float cutoff = 22000f;
			if (distanceMuffling && TryListenerDistance(origin, out var distance))
			{
				cutoff = Mathf.Lerp(22000f, 2200f, Mathf.InverseLerp(8f, 90f, distance));
			}
			if (lowPass != null)
			{
				lowPass.cutoffFrequency = cutoff;
			}
			if (tailLowPass != null)
			{
				tailLowPass.cutoffFrequency = cutoff;
			}
			if (shotSounds != null && shotSounds.Length != 0)
			{
				PlayClip(shotSounds[Random.Range(0, shotSounds.Length)], shotVolume, pitch);
			}
			if (tailSource != null && tailSounds != null && tailSounds.Length != 0)
			{
				tailSource.clip = tailSounds[Random.Range(0, tailSounds.Length)];
				tailSource.volume = shotVolume * tailVolume;
				tailSource.pitch = pitch;
				tailSource.PlayDelayed(0.04f);
			}
		}

		private bool TryListenerDistance(Vector3 point, out float distance)
		{
			distance = 0f;
			if (listener == null && Time.unscaledTime >= nextListenerSearch)
			{
				nextListenerSearch = Time.unscaledTime + 2f;
				listener = Object.FindAnyObjectByType<AudioListener>();
			}
			if (listener == null)
			{
				return false;
			}
			distance = Vector3.Distance(listener.transform.position, point);
			return true;
		}

		private void PlayClip(AudioClip clip, float volume, float pitch)
		{
			if (!(clip == null) && !(audioSource == null))
			{
				audioSource.pitch = pitch;
				audioSource.PlayOneShot(clip, volume);
			}
		}

		private void BuildTailSource()
		{
			if (!(audioSource == null) && tailSounds != null && tailSounds.Length != 0)
			{
				GameObject tail = new GameObject("Tail");
				tail.transform.SetParent(base.transform, false);
				tailSource = tail.AddComponent<AudioSource>();
				tailSource.playOnAwake = false;
				tailSource.loop = false;
				tailSource.spatialBlend = audioSource.spatialBlend;
				tailSource.dopplerLevel = 0f;
				tailSource.rolloffMode = audioSource.rolloffMode;
				tailSource.minDistance = audioSource.minDistance;
				tailSource.maxDistance = audioSource.maxDistance;
				tailSource.priority = audioSource.priority + 8;
				tailSource.outputAudioMixerGroup = audioSource.outputAudioMixerGroup;
				if (lowPass != null)
				{
					tailLowPass = tail.AddComponent<AudioLowPassFilter>();
					tailLowPass.cutoffFrequency = 22000f;
				}
			}
		}

		private void StartMuzzleLight()
		{
			if (!(muzzleLight == null))
			{
				lightPeak = muzzleLightIntensity * Random.Range(0.7f, 1.3f);
				lightStart = Time.time;
				muzzleLight.range = muzzleLightRange * Random.Range(0.85f, 1.15f);
				muzzleLight.intensity = lightPeak;
				muzzleLight.color = new Color(1f, 0.92f, 0.75f, 1f);
				muzzleLight.enabled = true;
			}
		}

		private void BuildTracerPool()
		{
			if (!(tracerTemplate == null))
			{
				streaks = new Streak[8];
				tracerTemplate.gameObject.SetActive(false);
				for (int i = 0; i < 8; i++)
				{
					LineRenderer line = Object.Instantiate(tracerTemplate, tracerTemplate.transform.parent);
					line.name = "Tracer " + i;
					line.useWorldSpace = true;
					line.positionCount = 2;
					line.gameObject.SetActive(false);
					streaks[i].line = line;
				}
			}
		}

		private void ShowTracer(Vector3 from, Vector3 to)
		{
			if (streaks == null)
			{
				return;
			}
			streakCounter++;
			if (tracerEvery >= 2 && streakCounter % tracerEvery != 0)
			{
				return;
			}
			Vector3 delta = to - from;
			float distance = delta.magnitude;
			if (!(distance < 0.5f))
			{
				int index = nextStreak;
				nextStreak = (nextStreak + 1) % streaks.Length;
				ref Streak streak = ref streaks[index];
				streak.start = from;
				streak.direction = delta / distance;
				streak.distance = distance;
				streak.startTime = Time.time;
				streak.active = true;
				streak.line.SetPosition(0, from);
				streak.line.SetPosition(1, from);
				streak.line.gameObject.SetActive(true);
			}
		}

		private void UpdateEffects()
		{
			if (muzzleLight != null && muzzleLight.enabled)
			{
				float t = (Time.time - lightStart) / Mathf.Max(muzzleLightSeconds, 0.01f);
				if (t >= 1f)
				{
					muzzleLight.enabled = false;
				}
				else
				{
					float k = (1f - t) * (1f - t);
					muzzleLight.intensity = k * lightPeak;
					muzzleLight.color = Color.Lerp(new Color(1f, 0.55f, 0.2f, 1f), new Color(1f, 0.92f, 0.75f, 1f), k);
				}
			}
			if (streaks == null)
			{
				return;
			}
			for (int i = 0; i < streaks.Length; i++)
			{
				if (streaks[i].active)
				{
					float head = (Time.time - streaks[i].startTime) * tracerSpeed;
					float tail = head - tracerLength;
					if (tail >= streaks[i].distance)
					{
						streaks[i].active = false;
						streaks[i].line.gameObject.SetActive(false);
						continue;
					}
					float end = Mathf.Min(head, streaks[i].distance);
					float start = Mathf.Max(tail, 0f);
					streaks[i].line.SetPosition(0, streaks[i].start + streaks[i].direction * start);
					streaks[i].line.SetPosition(1, streaks[i].start + streaks[i].direction * end);
				}
			}
		}

		private void Haptics()
		{
			if (!(hapticAmplitude > 0f) || hands == null)
			{
				return;
			}
			for (int i = 0; i < hands.Length; i++)
			{
				GrahamVRGrabPhysics hand = hands[i];
				if (!(hand == null) && hand.isGrabbing && !(hand.fixedJoint == null) && !(hand.fixedJoint.connectedBody != body))
				{
					InputDevice device = InputDevices.GetDeviceAtXRNode((hand.eh != EasyHand.LeftHand) ? XRNode.RightHand : XRNode.LeftHand);
					if (device.isValid)
					{
						device.SendHapticImpulse(0u, hapticAmplitude, hapticDuration);
					}
				}
			}
		}

		private static bool EditorKeyHeld(KeyCode code)
		{
			Keyboard keyboard = Keyboard.current;
			if (keyboard == null)
			{
				return false;
			}
			string name = code.ToString();
			if (name.StartsWith("Alpha"))
			{
				name = "Digit" + name.Substring(5);
			}
			if (Enum.TryParse<Key>(name, true, out var key) && key != Key.None)
			{
				return keyboard[key].isPressed;
			}
			return false;
		}

		private void OnCollisionEnter(Collision collision)
		{
			if (dropSounds != null && dropSounds.Length != 0 && !(Time.time < nextDropSound))
			{
				float speed = collision.relativeVelocity.magnitude;
				if (!(speed < 1.5f))
				{
					nextDropSound = Time.time + 0.15f;
					float volume = Mathf.Clamp01(speed / 6f);
					PlayClip(dropSounds[Random.Range(0, dropSounds.Length)], volume * 0.8f, 1f);
				}
			}
		}
	}
}
