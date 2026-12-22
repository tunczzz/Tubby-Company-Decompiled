using System.Text;
using TMPro;
using UnityEngine;
using UnityEngine.SceneManagement;

namespace GrahamVR.Networking
{
	public class GrahamVRLoginPanel : MonoBehaviour
	{
		public static readonly (GrahamVRSecureLogin.Step step, string label)[] Lines = new (GrahamVRSecureLogin.Step, string)[6]
		{
			(GrahamVRSecureLogin.Step.Backend, "Tubby servers"),
			(GrahamVRSecureLogin.Step.Meta, "Meta account"),
			(GrahamVRSecureLogin.Step.Integrity, "Device integrity"),
			(GrahamVRSecureLogin.Step.Token, "Secure token"),
			(GrahamVRSecureLogin.Step.PlayFab, "PlayFab sign-in"),
			(GrahamVRSecureLogin.Step.BanCheck, "Ban check")
		};

		private static readonly string[] Spinner = new string[4] { "|", "/", "-", "\\" };

		private const string White = "#f2f2f2";

		private const string Grey = "#5a5a5a";

		private const string Green = "#5dff8a";

		private const string Red = "#ff5a5a";

		private TextMeshProUGUI title;

		private TextMeshProUGUI body;

		private RectTransform scan;

		private CanvasGroup group;

		private Transform eye;

		private float doneAt = -1f;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
			if (Object.FindFirstObjectByType<GrahamVRLoginPanel>() != null)
			{
				return;
			}
			if (Object.FindFirstObjectByType<GrahamVRLauncher>() != null)
			{
				return;
			}
			if (SceneManager.GetActiveScene().buildIndex == 0)
			{
				GameObject gameObject = new GameObject("[Graham Login Panel]");
				Object.DontDestroyOnLoad(gameObject);
				gameObject.AddComponent<GrahamVRLoginPanel>();
			}
		}

		private void Awake()
		{
			GrahamVRSecureLoginSettings s = Resources.Load<GrahamVRSecureLoginSettings>("SecureLogin");
			Canvas canvas = base.gameObject.AddComponent<Canvas>();
			canvas.renderMode = RenderMode.WorldSpace;
			canvas.sortingOrder = 500;
			group = base.gameObject.AddComponent<CanvasGroup>();
			RectTransform rectTransform = (RectTransform)base.transform;
			rectTransform.sizeDelta = new Vector2(520f, 400f);
			rectTransform.localScale = Vector3.one * 0.001f;
			Image(base.transform, "Border", new Color(1f, 1f, 1f, 1f), Vector2.zero, Vector2.one, Vector2.zero, Vector2.zero);
			Image(base.transform, "Card", new Color(0f, 0f, 0f, 1f), Vector2.zero, Vector2.one, new Vector2(3f, 3f), new Vector2(-3f, -3f));
			title = Text(base.transform, "Title", 40f, FontStyles.Bold, new Vector2(0f, 1f), new Vector2(1f, 1f), new Vector2(32f, -90f), new Vector2(-32f, -26f), s);
			scan = Image(base.transform, "Scan", new Color(1f, 1f, 1f, 1f), new Vector2(0f, 1f), new Vector2(0f, 1f), new Vector2(32f, -100f), new Vector2(112f, -97f));
			Image(base.transform, "Rule", new Color(1f, 1f, 1f, 0.15f), new Vector2(0f, 1f), new Vector2(1f, 1f), new Vector2(32f, -100f), new Vector2(-32f, -97f));
			body = Text(base.transform, "Steps", 26f, FontStyles.Normal, Vector2.zero, Vector2.one, new Vector2(32f, 24f), new Vector2(-32f, -118f), s);
			body.lineSpacing = 18f;
		}

		private void Update()
		{
			if (SceneManager.GetActiveScene().buildIndex != 0)
			{
				Object.Destroy(base.gameObject);
				return;
			}
			Follow();
			GrahamVRSecureLogin instance = GrahamVRSecureLogin.Instance;
			if (instance == null)
			{
				return;
			}
			string error = instance.Error;
			float num = ((RectTransform)base.transform).sizeDelta.x - 64f - 80f;
			float num2 = num - Mathf.Abs(Mathf.Repeat(Time.unscaledTime * 260f, num + num) - num) + 32f;
			scan.offsetMin = new Vector2(num2, scan.offsetMin.y);
			scan.offsetMax = new Vector2(num2 + 80f, scan.offsetMax.y);
			float num3 = ((error == null) ? 1f : 0.35f);
			scan.GetComponent<UnityEngine.UI.Image>().color = new Color(1f, num3, num3, 1f);
			scan.gameObject.SetActive(!instance.Finished);
			title.text = (instance.Finished ? "Ready. Press PLAY" : ((error != null) ? "Login problem" : "Securing login"));
			StringBuilder stringBuilder = new StringBuilder();
			string text = Spinner[(int)(Time.unscaledTime * 10f) % Spinner.Length];
			(GrahamVRSecureLogin.Step, string)[] lines = Lines;
			for (int i = 0; i < lines.Length; i++)
			{
				(GrahamVRSecureLogin.Step step, string label) = lines[i];
				GrahamVRSecureLogin.State state = instance.StateOf(step);
				switch (state)
				{
				case GrahamVRSecureLogin.State.Working:
					stringBuilder.Append("<color=#f2f2f2>[" + text + "] " + label + "</color>\n");
					break;
				case GrahamVRSecureLogin.State.Failed:
					stringBuilder.Append("<color=#ff5a5a>[x] " + label + "</color>\n");
					stringBuilder.Append("<size=75%><color=#ff5a5a>    <noparse>" + Short(instance.Error) + "</noparse></color></size>\n");
					break;
				default:
					stringBuilder.Append(((state == GrahamVRSecureLogin.State.Done) ? "<color=#5dff8a>[+]</color> <color=#f2f2f2>" : "<color=#5a5a5a>[ ] ") + label + "</color>\n");
					break;
				}
			}
			body.text = stringBuilder.ToString();
			if (instance.Finished)
			{
				if (doneAt < 0f)
				{
					doneAt = Time.unscaledTime;
				}
				group.alpha = 1f - Mathf.Clamp01((Time.unscaledTime - doneAt - 1.8f) / 0.6f);
				if (!(group.alpha > 0f))
				{
					Object.Destroy(base.gameObject);
				}
			}
		}

		private void Follow()
		{
			if (eye == null)
			{
				Camera main = Camera.main;
				if (main == null)
				{
					return;
				}
				eye = main.transform;
				Place(1f);
			}
			Place(Time.unscaledDeltaTime * 3f);
		}

		private void Place(float t)
		{
			Vector3 normalized = Vector3.ProjectOnPlane(eye.forward, Vector3.up).normalized;
			if (normalized.sqrMagnitude < 0.01f)
			{
				normalized = Vector3.forward;
			}
			Vector3 b = eye.position + normalized * 1.2f + Vector3.down * 0.1f;
			base.transform.position = Vector3.Lerp(base.transform.position, b, t);
			base.transform.rotation = Quaternion.Slerp(base.transform.rotation, Quaternion.LookRotation(normalized), t);
		}

		private static string Short(string s)
		{
			s = (s ?? "").Replace('\n', ' ');
			if (s.Length > 48)
			{
				return s.Substring(0, 45) + "...";
			}
			return s;
		}

		private static RectTransform Image(Transform parent, string name, Color c, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
		{
			GameObject gameObject = new GameObject(name, typeof(RectTransform), typeof(UnityEngine.UI.Image));
			gameObject.transform.SetParent(parent, false);
			gameObject.GetComponent<UnityEngine.UI.Image>().color = c;
			RectTransform obj = (RectTransform)gameObject.transform;
			obj.anchorMin = aMin;
			obj.anchorMax = aMax;
			obj.offsetMin = oMin;
			obj.offsetMax = oMax;
			return obj;
		}

		private static TextMeshProUGUI Text(Transform parent, string name, float size, FontStyles style, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax, GrahamVRSecureLoginSettings s)
		{
			GameObject gameObject = new GameObject(name, typeof(RectTransform));
			gameObject.transform.SetParent(parent, false);
			TextMeshProUGUI textMeshProUGUI = gameObject.AddComponent<TextMeshProUGUI>();
			if (s != null && s.Font != null)
			{
				textMeshProUGUI.font = s.Font;
			}
			textMeshProUGUI.fontSize = size;
			textMeshProUGUI.fontStyle = style;
			textMeshProUGUI.color = Color.white;
			textMeshProUGUI.richText = true;
			textMeshProUGUI.alignment = TextAlignmentOptions.TopLeft;
			RectTransform obj = (RectTransform)gameObject.transform;
			obj.anchorMin = aMin;
			obj.anchorMax = aMax;
			obj.offsetMin = oMin;
			obj.offsetMax = oMax;
			return textMeshProUGUI;
		}
	}
}
