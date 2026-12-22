using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;
using UnityEngine.XR;

namespace GrahamVR.Company
{
	[RequireComponent(typeof(BoxCollider))]
	public class GrahamVRFrostbitePassButton : MonoBehaviour
	{
		public string handTag = "HandTag";

		public float cooldown = 0.35f;

		public Graphic target;

		public bool interactable = true;

		public UnityEvent onPressed = new UnityEvent();

		private static float globalLock;

		private float nextPress;

		private int inside;

		private Color baseColour;

		private float flash;

		private bool hasBase;

		private void Awake()
		{
			GetComponent<BoxCollider>().isTrigger = true;
			CaptureBase();
		}

		public void CaptureBase()
		{
			if (target != null)
			{
				baseColour = target.color;
				hasBase = true;
			}
		}

		private void OnDisable()
		{
			inside = 0;
			Tint();
		}

		private void OnTriggerEnter(Collider other)
		{
			if (other.CompareTag(handTag))
			{
				inside++;
				Tint();
				Press(IsLeft(other));
			}
		}

		private void OnTriggerExit(Collider other)
		{
			if (other.CompareTag(handTag))
			{
				inside = Mathf.Max(0, inside - 1);
				Tint();
			}
		}

		public void Press(bool leftHand = false)
		{
			if (interactable && !(Time.unscaledTime < nextPress) && !(Time.unscaledTime < globalLock))
			{
				nextPress = Time.unscaledTime + cooldown;
				flash = 1f;
				globalLock = Time.unscaledTime + 0.12f;
				GrahamVRUISound.Play(base.transform.position);
				InputDevices.GetDeviceAtXRNode(leftHand ? XRNode.LeftHand : XRNode.RightHand).SendHapticImpulse(0u, 0.35f, 0.04f);
				onPressed.Invoke();
			}
		}

		private void Update()
		{
			if (flash > 0f)
			{
				flash = Mathf.Max(0f, flash - Time.unscaledDeltaTime * 4f);
				Tint();
			}
		}

		private void Tint()
		{
			if (!(target == null) && hasBase)
			{
				float t = Mathf.Max((inside > 0) ? 0.25f : 0f, flash * 0.6f);
				target.color = Color.Lerp(baseColour, new Color(1f, 1f, 1f, baseColour.a), t);
			}
		}

		public void SetBaseColour(Color c)
		{
			baseColour = c;
			hasBase = target != null;
			if (target != null)
			{
				target.color = c;
			}
			Tint();
		}

		private static bool IsLeft(Collider c)
		{
			string text = c.name.ToLowerInvariant();
			if (!text.Contains("left"))
			{
				return text.EndsWith(".l");
			}
			return true;
		}
	}
}
