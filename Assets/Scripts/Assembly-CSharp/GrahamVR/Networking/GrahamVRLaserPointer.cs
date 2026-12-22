using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	public class GrahamVRLaserPointer : MonoBehaviour
	{
		public XRNode Hand = XRNode.RightHand;

		public float MaxLength = 6f;

		public LayerMask Mask = 32;

		public Transform Dot;

		public Color Colour = new Color(1f, 1f, 1f, 1f);

		[Header("Size (metres)")]
		public float StartWidth = 0.0022f;

		public float EndWidth = 0.0008f;

		public float CursorSize = 0.022f;

		[Range(0f, 1f)]
		public float TriggerThreshold = 0.6f;

		private LineRenderer line;

		private Renderer dotRenderer;

		private bool wasDown;

		private GrahamVRPokeButton hovered;

		private static Texture2D ringTex;

		private void Awake()
		{
			MonoBehaviour[] components = GetComponents<MonoBehaviour>();
			foreach (MonoBehaviour monoBehaviour in components)
			{
				if (monoBehaviour != null && monoBehaviour.GetType().Name == "XRInteractorLineVisual")
				{
					monoBehaviour.enabled = false;
				}
			}
			LineRenderer component = GetComponent<LineRenderer>();
			GameObject gameObject = new GameObject("Laser Line");
			gameObject.transform.SetParent(base.transform, false);
			line = gameObject.AddComponent<LineRenderer>();
			if (component != null)
			{
				line.sharedMaterial = component.sharedMaterial;
				component.enabled = false;
			}
			line.widthMultiplier = 1f;
			line.widthCurve = new AnimationCurve(new Keyframe(0f, StartWidth), new Keyframe(1f, EndWidth));
			line.numCapVertices = 0;
			line.alignment = LineAlignment.View;
			line.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			line.receiveShadows = false;
			line.useWorldSpace = true;
			line.positionCount = 2;
			if (Dot != null)
			{
				Dot.SetParent(null, true);
				dotRenderer = Dot.GetComponent<Renderer>();
				if (dotRenderer != null)
				{
					Material material = dotRenderer.material;
					material.mainTexture = RingTexture();
					material.color = Colour;
				}
			}
		}

		private void OnDestroy()
		{
			if (Dot != null)
			{
				Object.Destroy(Dot.gameObject);
			}
		}

		private static Texture2D RingTexture()
		{
			if (ringTex != null)
			{
				return ringTex;
			}
			ringTex = new Texture2D(128, 128, TextureFormat.RGBA32, true);
			ringTex.name = "Laser Ring";
			ringTex.wrapMode = TextureWrapMode.Clamp;
			Color32[] array = new Color32[16384];
			for (int i = 0; i < 128; i++)
			{
				float num = ((float)i + 0.5f) / 128f - 0.5f;
				for (int j = 0; j < 128; j++)
				{
					float num2 = ((float)j + 0.5f) / 128f - 0.5f;
					float num3 = Mathf.Sqrt(num * num + num2 * num2) * 2f;
					float a = Mathf.Clamp01(1f - Mathf.Abs(num3 - 0.8f) / 0.09f);
					float b = Mathf.Clamp01(1f - (num3 - 0.12f) / 0.06f);
					array[i * 128 + j] = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, (byte)(Mathf.Max(a, b) * 255f));
				}
			}
			ringTex.SetPixels32(array);
			ringTex.Apply(true, true);
			return ringTex;
		}

		private void Update()
		{
			Vector3 position = base.transform.position;
			Vector3 forward = base.transform.forward;
			float num = MaxLength;
			RaycastHit hitInfo;
			bool flag = Physics.Raycast(position, forward, out hitInfo, MaxLength, Mask, QueryTriggerInteraction.Ignore);
			GrahamVRPokeButton grahamVRPokeButton = null;
			if (flag)
			{
				num = hitInfo.distance;
				grahamVRPokeButton = hitInfo.collider.GetComponentInParent<GrahamVRPokeButton>();
			}
			InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(Hand);
			float num2 = GrahamVR.GrahamVRPCInput.Trigger(Hand);
			bool isValid = deviceAtXRNode.isValid;
			float triggerThreshold = TriggerThreshold;
			if (grahamVRPokeButton != hovered)
			{
				if (grahamVRPokeButton != null && deviceAtXRNode.isValid && GrahamVRSettingsData.Haptics)
				{
					deviceAtXRNode.SendHapticImpulse(0u, 0.12f, 0.02f);
				}
				hovered = grahamVRPokeButton;
			}
			if (grahamVRPokeButton != null)
			{
				grahamVRPokeButton.LaserHover();
				if (num2 > triggerThreshold && !wasDown)
				{
					grahamVRPokeButton.LaserPress();
					if (deviceAtXRNode.isValid && GrahamVRSettingsData.Haptics)
					{
						deviceAtXRNode.SendHapticImpulse(0u, 0.4f, 0.06f);
					}
				}
			}
			wasDown = num2 > triggerThreshold;
			bool flag2 = isValid || num2 > 0f || Application.isEditor;
			line.enabled = flag2;
			if (line.positionCount != 2)
			{
				line.positionCount = 2;
			}
			line.SetPosition(0, position);
			line.SetPosition(1, position + forward * num);
			float num3 = ((num2 > triggerThreshold) ? 1f : ((grahamVRPokeButton != null) ? 0.9f : 0.5f));
			float a = (flag ? num3 : 0f);
			line.startColor = new Color(Colour.r, Colour.g, Colour.b, num3 * 0.35f);
			line.endColor = new Color(Colour.r, Colour.g, Colour.b, a);
			if (!(Dot != null))
			{
				return;
			}
			bool flag3 = flag && flag2;
			if (flag3 != Dot.gameObject.activeSelf)
			{
				Dot.gameObject.SetActive(flag3);
			}
			if (flag3)
			{
				Vector3 forward2 = forward;
				if (Vector3.Dot(forward, hitInfo.normal) < 0f)
				{
					forward2 = -hitInfo.normal;
				}
				Dot.position = hitInfo.point - forward * 0.002f;
				Dot.rotation = Quaternion.LookRotation(forward2);
				float num4 = ((num2 > triggerThreshold) ? 0.75f : ((grahamVRPokeButton != null) ? 1.15f : 1f));
				Dot.localScale = Vector3.one * CursorSize * num4;
				if (dotRenderer != null)
				{
					dotRenderer.material.color = new Color(Colour.r, Colour.g, Colour.b, (grahamVRPokeButton != null) ? 1f : 0.7f);
				}
			}
		}
	}
}
