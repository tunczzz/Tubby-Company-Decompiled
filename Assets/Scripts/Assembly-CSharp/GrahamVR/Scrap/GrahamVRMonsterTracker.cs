using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.Scrap
{
	public class GrahamVRMonsterTracker : MonoBehaviour
	{
		public const string MonsterTag = "Monster";

		[Header("Top screen")]
		public RectTransform tape;

		public RectTransform monsterMarker;

		public TMP_Text headingText;

		public TMP_Text statusText;

		public Graphic blip;

		public TMP_FontAsset font;

		public float tapeDegrees = 120f;

		[Header("Bottom screen")]
		public TMP_Text distanceText;

		[Header("Tracking")]
		public float range = 150f;

		public AudioSource audioSource;

		public AudioClip beep;

		public Color green = new Color(0.22f, 0.95f, 0.38f, 1f);

		public Color red = new Color(1f, 0.25f, 0.2f, 1f);

		private static readonly string[] Points = new string[8] { "N", "NE", "E", "SE", "S", "SW", "W", "NW" };

		private GrahamVRNetGrabbable grab;

		private Transform target;

		private float nextScan;

		private float nextBeep;

		private float blipT;

		private readonly List<(RectTransform rt, float deg)> marks = new List<(RectTransform, float)>();

		private static AudioClip madeBeep;

		private void Awake()
		{
			grab = GetComponent<GrahamVRNetGrabbable>();
			if (!beep)
			{
				if (!madeBeep)
				{
					madeBeep = MakeBeep();
				}
				beep = madeBeep;
			}
			BuildTape();
		}

		private void BuildTape()
		{
			if (!tape)
			{
				return;
			}
			float height = tape.rect.height;
			for (int i = 0; i < 24; i++)
			{
				RectTransform rectTransform;
				if (i % 3 == 0)
				{
					GameObject gameObject = new GameObject(Points[i / 3], typeof(RectTransform));
					gameObject.transform.SetParent(tape, false);
					TextMeshProUGUI textMeshProUGUI = gameObject.AddComponent<TextMeshProUGUI>();
					textMeshProUGUI.text = Points[i / 3];
					if ((bool)font)
					{
						textMeshProUGUI.font = font;
					}
					textMeshProUGUI.fontSize = height * ((Points[i / 3].Length == 1) ? 0.62f : 0.46f);
					textMeshProUGUI.alignment = TextAlignmentOptions.Center;
					textMeshProUGUI.color = ((i == 0) ? red : green);
					textMeshProUGUI.raycastTarget = false;
					rectTransform = (RectTransform)gameObject.transform;
					rectTransform.sizeDelta = new Vector2(height * 1.6f, height);
				}
				else
				{
					GameObject gameObject2 = new GameObject("Tick", typeof(RectTransform), typeof(Image));
					gameObject2.transform.SetParent(tape, false);
					Image component = gameObject2.GetComponent<Image>();
					component.color = new Color(green.r, green.g, green.b, 0.55f);
					component.raycastTarget = false;
					rectTransform = (RectTransform)gameObject2.transform;
					rectTransform.sizeDelta = new Vector2(height * 0.06f, height * 0.3f);
				}
				marks.Add((rectTransform, (float)i * 15f));
			}
			if ((bool)monsterMarker)
			{
				monsterMarker.SetAsLastSibling();
			}
		}

		private void Update()
		{
			if (Time.time > nextScan)
			{
				nextScan = Time.time + 0.25f;
				target = FindNearest();
			}
			bool flag = target;
			Vector3 vector = Vector3.ProjectOnPlane(base.transform.up, Vector3.up);
			Vector3 vector2 = Vector3.ProjectOnPlane(-base.transform.forward, Vector3.up);
			Vector3 vector3 = ((vector.sqrMagnitude > vector2.sqrMagnitude) ? vector : vector2);
			float num = 0f;
			if (vector3.sqrMagnitude > 0.0001f)
			{
				num = Mathf.Repeat(Mathf.Atan2(vector3.x, vector3.z) * Mathf.Rad2Deg, 360f);
			}
			float num2 = 0f;
			if ((bool)tape)
			{
				num2 = tape.rect.width / tapeDegrees;
			}
			foreach (var (rectTransform, deg) in marks)
			{
				float num3 = Mathf.DeltaAngle(num, deg);
				bool flag2 = Mathf.Abs(num3) < tapeDegrees * 0.5f;
				if (flag2 != rectTransform.gameObject.activeSelf)
				{
					rectTransform.gameObject.SetActive(flag2);
				}
				if (flag2)
				{
					rectTransform.anchoredPosition = new Vector2(num2 * num3, 0f);
				}
			}
			if ((bool)headingText)
			{
				headingText.text = "HDG " + Mathf.RoundToInt(num).ToString("000") + "\u00b0 " + Points[Mathf.RoundToInt(num / 45f) % 8];
			}
			blipT = Mathf.MoveTowards(blipT, 0f, Time.deltaTime * 4f);
			if ((bool)blip)
			{
				if (flag)
				{
					blip.color = new Color(red.r, red.g, red.b, blipT * 0.75f + 0.25f);
				}
				else
				{
					blip.color = new Color(green.r, green.g, green.b, Mathf.Abs(Mathf.Sin(Time.time * 2f)) * 0.15f + 0.15f);
				}
			}
			if (!flag)
			{
				if ((bool)statusText)
				{
					statusText.text = "NO SIGNAL";
					statusText.color = new Color(green.r, green.g, green.b, Mathf.Abs(Mathf.Sin(Time.time * 2.5f)) * 0.5f + 0.5f);
				}
				if ((bool)distanceText)
				{
					distanceText.text = "--- M";
				}
				if ((bool)monsterMarker)
				{
					monsterMarker.gameObject.SetActive(false);
				}
				return;
			}
			Vector3 vector4 = this.target.position - base.transform.position;
			float magnitude = vector4.magnitude;
			float num4 = Mathf.DeltaAngle(num, Mathf.Repeat(Mathf.Atan2(vector4.x, vector4.z) * Mathf.Rad2Deg, 360f));
			if ((bool)monsterMarker)
			{
				monsterMarker.gameObject.SetActive(true);
				float num5 = tapeDegrees * 0.5f;
				monsterMarker.anchoredPosition = new Vector2(num2 * Mathf.Clamp(num4, num5 * -0.94f, num5 * 0.94f), monsterMarker.anchoredPosition.y);
			}
			if ((bool)statusText)
			{
				statusText.color = red;
				statusText.text = ((Mathf.Abs(num4) < 12f) ? "AHEAD" : ((num4 > 0f) ? "TURN RIGHT >" : "< TURN LEFT"));
			}
			if ((bool)distanceText)
			{
				distanceText.text = ((magnitude < 100f) ? magnitude.ToString("0.0") : Mathf.RoundToInt(magnitude).ToString()) + " M";
			}
			if ((bool)grab && grab.HeldByMe && Time.time > nextBeep)
			{
				float num6 = Mathf.Clamp01(magnitude / range);
				blipT = 1f;
				nextBeep = Time.time + Mathf.Lerp(0.08f, 1.5f, num6 * 0.4f + num6 * num6 * 0.6f);
				if ((bool)audioSource && (bool)beep)
				{
					audioSource.pitch = Mathf.Lerp(1.6f, 0.9f, num6);
					audioSource.PlayOneShot(beep, 0.55f);
				}
			}
		}

		private Transform FindNearest()
		{
			try
			{
				GameObject[] array = GameObject.FindGameObjectsWithTag("Monster");
				Transform result = null;
				float num = range * range;
				GameObject[] array2 = array;
				foreach (GameObject gameObject in array2)
				{
					if ((bool)gameObject && gameObject.activeInHierarchy)
					{
						float sqrMagnitude = (gameObject.transform.position - base.transform.position).sqrMagnitude;
						if (sqrMagnitude < num)
						{
							num = sqrMagnitude;
							result = gameObject.transform;
						}
					}
				}
				return result;
			}
			catch (UnityException)
			{
				return null;
			}
		}

		private static AudioClip MakeBeep()
		{
			float[] array = new float[3675];
			for (int i = 0; i < 3675; i++)
			{
				array[i] = Mathf.Sin((float)i / 44100f * (Mathf.PI * 2f * 1760f)) * 0.6f * (Mathf.Min(1f, (float)i / 200f) * Mathf.Clamp01((float)(3675 - i) / 1837.5f));
			}
			AudioClip audioClip = AudioClip.Create("TrackerBeep", 3675, 1, 44100, false);
			audioClip.SetData(array, 0);
			return audioClip;
		}
	}
}
