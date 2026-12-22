using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Company
{
	public class GrahamVRMenuSnow : MonoBehaviour
	{
		[SerializeField]
		private List<RectTransform> flakes = new List<RectTransform>();

		[SerializeField]
		private List<float> speeds = new List<float>();

		[SerializeField]
		private List<float> spins = new List<float>();

		[SerializeField]
		private List<Image> lights = new List<Image>();

		[SerializeField]
		private List<Color> lightColours = new List<Color>();

		[SerializeField]
		private List<RectTransform> spinners = new List<RectTransform>();

		[SerializeField]
		private List<float> spinnerSpeeds = new List<float>();

		public float sway = 4f;

		public float twinkleSpeed = 3f;

		private const float AnimationRate = 24f;

		private const float AnimateWithin = 8f;

		private RectTransform area;

		private float pending;

		public void Add(RectTransform flake, float speed, float spin = 0f)
		{
			flakes.Add(flake);
			speeds.Add(speed);
			spins.Add(spin);
		}

		public void AddLight(Image bulb)
		{
			lights.Add(bulb);
			lightColours.Add(bulb.color);
		}

		public void AddSpinner(RectTransform piece, float degreesPerSecond)
		{
			spinners.Add(piece);
			spinnerSpeeds.Add(degreesPerSecond);
		}

		private void Awake()
		{
			area = base.transform as RectTransform;
		}

		private void Update()
		{
			pending += Time.unscaledDeltaTime;
			if (pending < 1f / 24f)
			{
				return;
			}
			Camera main = Camera.main;
			if (main == null || (main.transform.position - base.transform.position).sqrMagnitude > 64f)
			{
				pending = 0f;
				return;
			}
			Rect rect = area.rect;
			float num = pending;
			float width = rect.width;
			float height = rect.height;
			pending = 0f;
			float unscaledTime = Time.unscaledTime;
			float y = height + 4f;
			for (int i = 0; i < flakes.Count; i++)
			{
				RectTransform rectTransform = flakes[i];
				if (rectTransform == null)
				{
					continue;
				}
				Vector2 anchoredPosition = rectTransform.anchoredPosition;
				float num2 = anchoredPosition.y - num * speeds[i];
				float num3 = anchoredPosition.x + num * (Mathf.Sin(unscaledTime * 0.8f + (float)i * 1.7f) * sway);
				if (num2 < -4f)
				{
					num2 = y;
					num3 = Mathf.Repeat((float)(i + 1) * 37f + num3, width);
				}
				rectTransform.anchoredPosition = new Vector2(num3, num2);
				if (i < spins.Count && spins[i] != 0f)
				{
					rectTransform.Rotate(0f, 0f, num * spins[i]);
				}
			}
			for (int j = 0; j < spinners.Count; j++)
			{
				if (spinners[j] != null)
				{
					spinners[j].Rotate(0f, 0f, num * spinnerSpeeds[j]);
				}
			}
			for (int k = 0; k < lights.Count; k++)
			{
				Image image = lights[k];
				if (!(image == null))
				{
					Color color = lightColours[k];
					image.color = new Color(color.r, color.g, color.b, color.a * (Mathf.Sin((float)k * 1.3f + unscaledTime * twinkleSpeed) * 0.45f + 0.55f));
				}
			}
		}
	}
}
