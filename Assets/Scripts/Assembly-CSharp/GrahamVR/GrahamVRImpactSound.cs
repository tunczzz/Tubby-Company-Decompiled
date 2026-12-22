using System;
using GrahamVR.Networking;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRImpactSound : MonoBehaviour
	{
		[Serializable]
		public class SurfaceClips
		{
			public AudioClip[] light;

			public AudioClip[] medium;

			public AudioClip[] heavy;

			public bool HasAny
			{
				get
				{
					if ((light == null || light.Length == 0) && (medium == null || medium.Length == 0))
					{
						if (heavy != null)
						{
							return heavy.Length != 0;
						}
						return false;
					}
					return true;
				}
			}

			public AudioClip Pick(float strength01)
			{
				AudioClip[] clips = ((strength01 > 0.66f) ? heavy : ((strength01 > 0.33f) ? medium : light));
				if (clips == null || clips.Length == 0)
				{
					clips = medium;
				}
				if (clips == null || clips.Length == 0)
				{
					clips = light;
				}
				if (clips == null || clips.Length == 0)
				{
					clips = heavy;
				}
				if (clips == null || clips.Length == 0)
				{
					return null;
				}
				return clips[UnityEngine.Random.Range(0, clips.Length)];
			}
		}

		public enum Hand
		{
			Auto = 0,
			Left = 1,
			Right = 2
		}

		public AudioSource audioSource;

		public AudioClip[] audioClips;

		public Rigidbody rb;

		public float maxVolume;

		public float minVolume;

		public float maxVelocity;

		public float cooldown;

		public LayerMask collisionLayers;

		[Header("Realistic hits (Tubby VR)")]
		public bool useSurfaceSounds = true;

		public float minVelocity = 0.35f;

		public Vector2 pitchRange = new Vector2(0.92f, 1.08f);

		public SurfaceClips defaultSurface;

		public SurfaceClips wood;

		public SurfaceClips metal;

		public SurfaceClips glass;

		public SurfaceClips plastic;

		public SurfaceClips solid;

		[Header("Vibration (Tubby VR)")]
		public bool haptics = true;

		public Hand hand;

		[Range(0f, 1f)]
		public float hapticIntensity = 0.5f;

		public float hapticDuration = 0.1f;

		public bool scaleHapticsWithSpeed = true;

		private InputDevice hapticDevice;

		private Hand resolvedHand;

		private float dwz;

		private Vector3 dxa;

		private void Start()
		{
			if (audioSource == null)
			{
				audioSource = GetComponent<AudioSource>();
			}
			if (rb == null)
			{
				rb = GetComponentInParent<Rigidbody>();
			}
			if ((bool)audioSource)
			{
				audioSource.playOnAwake = false;
			}
		}

		private void FixedUpdate()
		{
			if ((bool)rb)
			{
				dxa = rb.linearVelocity;
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			if ((bool)other)
			{
				GameObject go = other.gameObject;
				if ((bool)go && ((collisionLayers.value >> go.layer) & 1) != 0)
				{
					sk(other);
				}
			}
		}

		private SurfaceClips SurfaceFor(Collider other)
		{
			string tag = other.tag;
			if (tag == "Untagged" && other.attachedRigidbody != null)
			{
				tag = other.attachedRigidbody.tag;
			}
			SurfaceClips surface;
			switch (tag)
			{
			case "Wood":
				surface = wood;
				break;
			case "Metal":
				surface = metal;
				break;
			case "Glass":
				surface = glass;
				break;
			case "Plastic":
				surface = plastic;
				break;
			case "Ground":
			case "Concrete":
			case "Carpet":
			case "Snow":
				surface = solid;
				break;
			default:
				return defaultSurface;
			}
			if (surface != null && surface.HasAny)
			{
				return surface;
			}
			return defaultSurface;
		}

		private void sk(Collider other)
		{
			if (Time.time < dwz + cooldown)
			{
				return;
			}
			float speed = dxa.magnitude;
			if (useSurfaceSounds && speed < minVelocity)
			{
				return;
			}
			float strength = ((maxVelocity > 0f) ? Mathf.Clamp01(speed / maxVelocity) : 1f);
			float vol = Mathf.Clamp(speed / Mathf.Max(maxVelocity, 0.0001f), minVolume, maxVolume);
			Buzz(strength);
			AudioClip clip = null;
			if (useSurfaceSounds)
			{
				SurfaceClips surface = SurfaceFor(other);
				if (surface != null && surface.HasAny)
				{
					clip = surface.Pick(strength);
				}
			}
			if (clip == null)
			{
				if (audioClips == null || audioClips.Length == 0)
				{
					UnityEngine.Debug.LogWarning("ImpactSound: no audio clips assigned.");
					return;
				}
				clip = audioClips[UnityEngine.Random.Range(0, audioClips.Length)];
			}
			if ((bool)audioSource)
			{
				audioSource.pitch = UnityEngine.Random.Range(pitchRange.x, pitchRange.y);
				audioSource.PlayOneShot(clip, vol);
				dwz = Time.time;
				GrahamVRNetworkSounds.Kind kind = ((ResolveHand() == Hand.Left) ? GrahamVRNetworkSounds.Kind.LeftHand : GrahamVRNetworkSounds.Kind.RightHand);
				GrahamVRNetworkSounds.Send(kind, clip, vol * audioSource.volume, audioSource.pitch);
			}
		}

		private void Buzz(float strength01)
		{
			if (!haptics || !(hapticIntensity > 0f) || !(hapticDuration > 0f))
			{
				return;
			}
			if (!hapticDevice.isValid)
			{
				hapticDevice = InputDevices.GetDeviceAtXRNode((ResolveHand() == Hand.Left) ? XRNode.LeftHand : XRNode.RightHand);
			}
			if (hapticDevice.isValid && hapticDevice.TryGetHapticCapabilities(out HapticCapabilities capabilities) && capabilities.supportsImpulse)
			{
				float intensity = hapticIntensity;
				if (scaleHapticsWithSpeed)
				{
					intensity *= Mathf.Lerp(0.6f, 1.2f, strength01);
				}
				hapticDevice.SendHapticImpulse(0u, Mathf.Clamp01(intensity), hapticDuration);
			}
		}

		private Hand ResolveHand()
		{
			if (hand != Hand.Auto)
			{
				return hand;
			}
			if (resolvedHand != Hand.Auto)
			{
				return resolvedHand;
			}
			resolvedHand = Hand.Right;
			Transform t = transform;
			while (t != null)
			{
				string n = t.name.ToLowerInvariant();
				if (n.StartsWith("lhand") || n.StartsWith("left") || n.Contains("lefthand") || n.Contains("left hand"))
				{
					return resolvedHand = Hand.Left;
				}
				if (n.StartsWith("rhand") || n.StartsWith("right") || n.Contains("righthand") || n.Contains("right hand"))
				{
					return resolvedHand = Hand.Right;
				}
				t = t.parent;
			}
			return resolvedHand;
		}
	}
}
