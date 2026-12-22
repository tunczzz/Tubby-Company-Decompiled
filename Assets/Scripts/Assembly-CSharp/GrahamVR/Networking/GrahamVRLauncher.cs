using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using UnityEngine.XR;

namespace GrahamVR.Networking
{
	public class GrahamVRLauncher : MonoBehaviour
	{
		[Serializable]
		public class UpdateEntry
		{
			public string Tag = "NEWS";

			public string Date = "26 NOV 2026";

			public string Title = "TUBBY VR IS HERE";
		}

		private class Card
		{
			public GrahamVRBundleCatalog.Bundle Bundle;

			public RectTransform Rect;

			public TMP_Text Price;

			public GrahamVRPokeButton Buy;

			public Collider BuyCollider;
		}

		[Header("Game")]
		public string GameScene = "Main Scene";

		[Header("Boot")]
		public CanvasGroup BootGroup;

		public TMP_Text BootText;

		public Image BootBar;

		public float MinBootSeconds = 2.4f;

		public float MaxWaitForLogin = 6f;

		[Header("Main menu panels (fly in, hidden while the shop is open)")]
		public List<CanvasGroup> Panels = new List<CanvasGroup>();

		public List<CanvasGroup> Chrome = new List<CanvasGroup>();

		[Header("Top bar navigation (website style)")]
		public GrahamVRPokeButton NavHome;

		public GrahamVRPokeButton NavPlay;

		public GrahamVRPokeButton NavShop;

		public Graphic NavHomeLine;

		public Graphic NavShopLine;

		[Header("Header / Footer")]
		public TMP_Text Title;

		public RectTransform TitleArt;

		private Vector3? titleArtPos;

		public TMP_Text VersionText;

		public TMP_Text PlayerNameText;

		[Header("Play")]
		public GrahamVRPokeButton PlayButton;

		public TMP_Text StatusText;

		public Image ProgressBar;

		public Renderer Fader;

		[Header("Updates (optional)")]
		public RectTransform UpdatesList;

		public GameObject UpdateTemplate;

		public List<UpdateEntry> Updates = new List<UpdateEntry>();

		[Header("Shop")]
		public GrahamVRBundleCatalog Catalog;

		public GrahamVRPokeButton ShopButton;

		public CanvasGroup ShopView;

		public GrahamVRPokeButton BackButton;

		public RectTransform ShopViewport;

		public RectTransform ShopContent;

		public GameObject CardTemplate;

		public GrahamVRPokeButton ScrollUpButton;

		public GrahamVRPokeButton ScrollDownButton;

		public TMP_Text ShopCount;

		[Header("=(G)= intro (plays before the menu; trigger / A / click skips it)")]
		public bool PlayIntro = true;

		public CanvasGroup IntroGroup;

		public RectTransform IntroLogo;

		public Image IntroLine;

		public Image IntroLineGlow;

		public Image IntroGlow;

		public Image IntroFull;

		public Image IntroLeft;

		public Image IntroG;

		public Image IntroRight;

		public Image IntroGlitchA;

		public Image IntroGlitchB;

		public AudioSource IntroAudio;

		public AudioClip IntroPowerOnClip;

		public AudioClip IntroFlickerClip;

		public AudioClip IntroSlideClip;

		public AudioClip IntroImpactClip;

		public AudioClip IntroGlitchClip;

		public AudioClip IntroWhooshClip;

		public float IntroImpactLead = 0.45f;

		public float IntroSlideDistance = 520f;

		public float IntroLineWidth = 560f;

		[Header("Settings page")]
		public GrahamVRPokeButton SettingsButton;

		public CanvasGroup SettingsView;

		public GrahamVRPokeButton SettingsBackButton;

		private bool settingsOpen;

		[Header("Wardrobe + Account pages (open like Settings)")]
		public GrahamVRPokeButton WardrobeButton;

		public CanvasGroup WardrobeView;

		public GrahamVRPokeButton WardrobeBackButton;

		public GrahamVRPokeButton AccountButton;

		public CanvasGroup AccountView;

		public GrahamVRPokeButton AccountBackButton;

		private CanvasGroup openView;

		private readonly List<CanvasGroup> viewStack = new List<CanvasGroup>();

		private readonly Dictionary<CanvasGroup, Vector3> viewScales = new Dictionary<CanvasGroup, Vector3>();

		private Vector3 settingsViewScale = Vector3.one;

		public int Columns = 3;

		public Vector2 CardSpacing = new Vector2(30f, 30f);

		public float ScrollSpeed = 900f;

		private bool loading;

		private bool shopOpen;

		private float scroll;

		private float scrollTarget;

		private float maxScroll;

		private readonly Dictionary<string, string> prices = new Dictionary<string, string>();

		private readonly HashSet<string> ownedSkus = new HashSet<string>();

		private readonly List<Card> cards = new List<Card>();

		private float titleGlitchAt;

		private Vector3 titlePos;

		private Vector3 shopViewScale = Vector3.one;

		private const float IntroFlickerAt = 0.3f;

		private const float IntroSlideAt = 1.01f;

		private const float IntroImpactAt = 1.41f;

		private const float IntroGlitchAt = 2.35f;

		private const float IntroOutAt = 2.75f;

		private const float IntroEndAt = 3.2f;

		private bool introAtOut;

		private bool introDone;

		private bool skipHeld;

		private static readonly string[] StatusSpinner = new string[4] { "|", "/", "-", "\\" };

		private string lastStatus;

		private TMP_Text[] playLabels;

		private string[] playTexts;

		private int playWaiting = -1;

		private bool switching;

		private static bool LoginPassed
		{
			get
			{
				if (GrahamVRSecureLogin.Instance != null)
				{
					return GrahamVRSecureLogin.Instance.Current == GrahamVRSecureLogin.Step.Done;
				}
				return false;
			}
		}

		private void Start()
		{
			if (string.IsNullOrEmpty(PlayerPrefs.GetString("Username")))
			{
				PlayerPrefs.SetString("Username", "TUBBY" + UnityEngine.Random.Range(1000, 9999));
				PlayerPrefs.Save();
			}
			if ((bool)VersionText)
			{
				VersionText.text = "v" + UnityEngine.Application.version;
			}
			if ((bool)Title)
			{
				titlePos = Title.rectTransform.anchoredPosition3D;
			}
			titleGlitchAt = Time.time + 2f;
			if ((bool)PlayButton)
			{
				PlayButton.OnPressed.AddListener(Play);
			}
			if ((bool)ShopButton)
			{
				MakePlaceholder(ShopButton, "COMING SOON");
			}
			if ((bool)BackButton)
			{
				BackButton.OnPressed.AddListener(CloseShop);
			}
			if ((bool)ScrollUpButton)
			{
				ScrollUpButton.OnPressed.AddListener(delegate
				{
					ScrollBy(0f - CardStep());
				});
			}
			if ((bool)ScrollDownButton)
			{
				ScrollDownButton.OnPressed.AddListener(delegate
				{
					ScrollBy(CardStep());
				});
			}
			if ((bool)NavHome)
			{
				NavHome.OnPressed.AddListener(CloseShop);
			}
			if ((bool)NavPlay)
			{
				NavPlay.OnPressed.AddListener(delegate
				{
					if (shopOpen)
					{
						CloseShop();
					}
					else
					{
						Play();
					}
				});
			}
			if ((bool)NavShop)
			{
				NavShop.gameObject.SetActive(false);
			}
			if ((bool)ShopView)
			{
				shopViewScale = ShopView.transform.localScale;
			}
			if ((bool)SettingsButton)
			{
				SettingsButton.OnPressed.AddListener(OpenSettings);
			}
			if ((bool)SettingsBackButton)
			{
				SettingsBackButton.OnPressed.AddListener(CloseSettings);
			}
			if ((bool)WardrobeButton)
			{
				WardrobeButton.OnPressed.AddListener(delegate
				{
					OpenView(WardrobeView);
				});
			}
			if ((bool)WardrobeBackButton)
			{
				WardrobeBackButton.OnPressed.AddListener(CloseView);
			}
			if ((bool)AccountButton)
			{
				AccountButton.OnPressed.AddListener(delegate
				{
					OpenView(AccountView);
				});
			}
			if ((bool)AccountBackButton)
			{
				AccountBackButton.OnPressed.AddListener(CloseView);
			}
			CanvasGroup[] array = new CanvasGroup[3] { SettingsView, WardrobeView, AccountView };
			foreach (CanvasGroup canvasGroup in array)
			{
				if ((bool)canvasGroup)
				{
					viewScales[canvasGroup] = canvasGroup.transform.localScale;
					canvasGroup.alpha = 0f;
					canvasGroup.blocksRaycasts = false;
					SetButtonsActive(canvasGroup, false);
				}
			}
			if ((bool)SettingsView)
			{
				settingsViewScale = SettingsView.transform.localScale;
			}
			UpdateNav();
			BuildUpdates();
			SetShopVisible(false, true);
			SetFade(1f);
			foreach (CanvasGroup panel in Panels)
			{
				if ((bool)panel)
				{
					panel.alpha = 0f;
					panel.interactable = false;
					SetButtonsActive(panel, false);
				}
			}
			foreach (CanvasGroup item in Chrome)
			{
				if ((bool)item)
				{
					item.alpha = 0f;
					SetButtonsActive(item, false);
				}
			}
			StartCoroutine(Boot());
			if (GrahamVRMetaAuth.Instance != null)
			{
				if (GrahamVRMetaAuth.Instance.IsAuthComplete)
				{
					LoadStore();
				}
				else
				{
					GrahamVRMetaAuth.Instance.OnAuthComplete += LoadStore;
				}
			}
		}

		private void OnDestroy()
		{
			if (GrahamVRMetaAuth.Instance != null)
			{
				GrahamVRMetaAuth.Instance.OnAuthComplete -= LoadStore;
			}
		}

		private IEnumerator Boot()
		{
			if (PlayIntro && IntroGroup != null)
			{
				StartCoroutine(Fade(1f, 0f, 0.5f));
				yield return new WaitForSeconds(0.25f);
				StartCoroutine(IntroRoutine());
				while (!introAtOut)
				{
					yield return null;
				}
				GrahamVRMetaAuth instance = GrahamVRMetaAuth.Instance;
				if (instance == null || instance.IsAuthComplete)
				{
					ShowMenu();
					yield break;
				}
				while (!introDone)
				{
					yield return null;
				}
				yield return BootTerminal(0.8f);
			}
			else
			{
				yield return Fade(1f, 0f, 0.8f);
				yield return BootTerminal(MinBootSeconds);
			}
			ShowMenu();
		}

		private void ShowMenu()
		{
			int num = 0;
			foreach (CanvasGroup item in Chrome)
			{
				if ((bool)item)
				{
					StartCoroutine(PanelIn(item, (float)num++ * 0.12f, true));
				}
			}
			foreach (CanvasGroup panel in Panels)
			{
				if ((bool)panel)
				{
					StartCoroutine(PanelIn(panel, (float)num++ * 0.12f));
				}
			}
			RefreshStatus();
		}

		private IEnumerator BootTerminal(float minSeconds)
		{
			if ((bool)BootGroup)
			{
				BootGroup.alpha = 1f;
			}
			string[] array = new string[4] { "> GRAHAMVR", "> BOOTING TUBBY VR...", "> LOADING TUBBIES........ OK", "> SIGNING IN WITH META..." };
			float start = Time.time;
			StringBuilder sb = new StringBuilder();
			string[] array2 = array;
			foreach (string line in array2)
			{
				for (int i = 0; i < line.Length; i++)
				{
					if ((bool)BootText)
					{
						BootText.text = sb.ToString() + line.Substring(0, i + 1) + "_";
					}
					if ((bool)BootBar)
					{
						BootBar.fillAmount = Mathf.Clamp01((Time.time - start) / minSeconds) * 0.85f;
					}
					yield return new WaitForSeconds(0.018f);
				}
				sb.Append(line).Append('\n');
				yield return new WaitForSeconds(0.12f);
			}
			float waited = 0f;
			GrahamVRMetaAuth auth = GrahamVRMetaAuth.Instance;
			while (Time.time - start < minSeconds || (auth != null && !auth.IsAuthComplete && waited < MaxWaitForLogin))
			{
				waited += Time.deltaTime;
				if ((bool)BootBar)
				{
					BootBar.fillAmount = Mathf.Lerp(BootBar.fillAmount, 0.95f, Time.deltaTime * 2f);
				}
				if ((bool)BootText)
				{
					BootText.text = sb.ToString() + ((((int)(Time.time * 2f) & 1) == 0) ? "_" : " ");
				}
				yield return null;
			}
			if ((bool)BootText)
			{
				BootText.text = sb.ToString() + "> READY_";
			}
			if ((bool)BootBar)
			{
				BootBar.fillAmount = 1f;
			}
			yield return new WaitForSeconds(0.35f);
			for (float t = 0f; t < 1f; t += Time.deltaTime / 0.3f)
			{
				if ((bool)BootGroup)
				{
					BootGroup.alpha = 1f - t;
				}
				yield return null;
			}
			if ((bool)BootGroup)
			{
				BootGroup.alpha = 0f;
			}
		}

		private IEnumerator IntroRoutine()
		{
			introAtOut = false;
			introDone = false;
			IntroGroup.alpha = 1f;
			float[] cueAt = new float[6]
			{
				0f,
				0.3f,
				1.01f,
				Mathf.Max(0f, 1.41f - IntroImpactLead),
				2.35f,
				2.75f
			};
			AudioClip[] cue = new AudioClip[6] { IntroPowerOnClip, IntroFlickerClip, IntroSlideClip, IntroImpactClip, IntroGlitchClip, IntroWhooshClip };
			int next = 0;
			float t = 0f;
			skipHeld = SkipHeld();
			while (t < 3.2f)
			{
				bool flag = SkipHeld();
				if (t > 0.4f && flag && t < 2.75f && !skipHeld)
				{
					if ((bool)IntroAudio)
					{
						IntroAudio.Stop();
					}
					t = 2.75f;
					while (next < cue.Length && cueAt[next] < 2.75f)
					{
						next++;
					}
				}
				skipHeld = flag;
				while (next < cue.Length && t >= cueAt[next])
				{
					if ((bool)IntroAudio && (bool)cue[next])
					{
						IntroAudio.PlayOneShot(cue[next]);
					}
					next++;
				}
				if (t >= 2.75f)
				{
					introAtOut = true;
				}
				PoseIntro(t);
				yield return null;
				t += Time.deltaTime;
			}
			PoseIntro(3.2f);
			IntroGroup.alpha = 0f;
			introAtOut = true;
			introDone = true;
		}

		private static bool SkipHeld()
		{
			bool result = false;
			XRNode[] array = new XRNode[2]
			{
				XRNode.LeftHand,
				XRNode.RightHand
			};
			for (int i = 0; i < array.Length; i++)
			{
				UnityEngine.XR.InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(array[i]);
				if (deviceAtXRNode.isValid)
				{
					bool value;
					bool flag = deviceAtXRNode.TryGetFeatureValue(UnityEngine.XR.CommonUsages.triggerButton, out value) && value;
					bool value2;
					bool flag2 = deviceAtXRNode.TryGetFeatureValue(UnityEngine.XR.CommonUsages.primaryButton, out value2) && value2;
					result |= flag2 | flag;
				}
			}
			return result;
		}

		private static float IntroFlicker(float ft)
		{
			if (ft < 0.06f)
			{
				return 0.9f;
			}
			if (ft < 0.13f)
			{
				return 0.05f;
			}
			if (ft < 0.165f)
			{
				return 0.6f;
			}
			if (ft < 0.28f)
			{
				return 0.04f;
			}
			if (ft >= 0.38f && ft < 0.43f)
			{
				return 0.15f;
			}
			return 1f;
		}

		private static float EaseOut(float x)
		{
			return 1f - (1f - x) * ((1f - x) * (1f - x));
		}

		private static float EaseIn(float x)
		{
			return x * x * x;
		}

		private static void Alpha(Graphic g, float a)
		{
			if ((bool)g)
			{
				Color color = g.color;
				color.a = a;
				g.color = color;
			}
		}

		private static void Size(Graphic g, float w, float h)
		{
			if ((bool)g)
			{
				g.rectTransform.sizeDelta = new Vector2(w, h);
			}
		}

		private static void Pos(Graphic g, Vector2 p)
		{
			if ((bool)g)
			{
				g.rectTransform.anchoredPosition = p;
			}
		}

		private void PoseIntro(float t)
		{
			float num;
			float num2;
			float num3;
			if (t < 0.3f)
			{
				float num4 = EaseOut(Mathf.Clamp01(t / 0.28f));
				num = Mathf.Lerp(8f, IntroLineWidth, num4);
				num2 = Mathf.Lerp(8f, 3f, num4);
				num3 = 1f;
			}
			else if (t < 0.46f)
			{
				float num5 = (t - 0.3f) / 0.16f;
				num = IntroLineWidth * (1f + num5 * 0.1f);
				num2 = Mathf.Lerp(3f, 50f, num5);
				num3 = 1f - num5;
			}
			else
			{
				num = 0f;
				num2 = 3f;
				num3 = 0f;
			}
			if (t >= 2.91f)
			{
				float num6 = Mathf.Clamp01((t - 2.75f - 0.16f) / 0.26f);
				num = Mathf.Lerp(IntroLineWidth * 1.25f, 0f, EaseIn(num6));
				num2 = Mathf.Lerp(5f, 2f, num6);
				num3 = 1f - num6 * num6;
			}
			Size(IntroLine, num, num2);
			Alpha(IntroLine, num3);
			Size(IntroLineGlow, num * 1.3f + 80f, num2 * 2f + 70f);
			Alpha(IntroLineGlow, num3 * 0.6f);
			float num7 = 0f;
			float num8 = 0f;
			if (t >= 0.3f)
			{
				num7 = IntroFlicker(t - 0.3f);
			}
			float num9 = 1f;
			if (t >= 1.01f && t < 1.41f)
			{
				float num10 = (t - 1.01f) / 0.4f;
				num9 = 1f - EaseIn(num10);
				num8 = Mathf.Clamp01(num10 * 5f);
			}
			Alpha(IntroG, (t >= 1.41f) ? 0f : num7);
			float a = ((t >= 1.41f) ? 0f : num8);
			Alpha(IntroLeft, a);
			Alpha(IntroRight, a);
			Pos(IntroLeft, new Vector2((0f - IntroSlideDistance) * num9, 0f));
			Pos(IntroRight, new Vector2(num9 * IntroSlideDistance, 0f));
			float num11 = ((t >= 1.41f) ? 1f : 0f);
			float a2 = 0.2f;
			Vector3 localScale = Vector3.one;
			if (t >= 1.41f)
			{
				float num12 = t - 1.41f;
				a2 = 0.18f + Mathf.Exp(num12 * -5f) * 0.42f + Mathf.Sin(num12 * 5f) * 0.04f;
				float num13 = 1f + Mathf.Cos(num12 * 26f) * (Mathf.Exp(num12 * -9f) * 0.07f);
				localScale = Vector3.one * num13;
			}
			else
			{
				a2 = num7 * 0.2f;
			}
			float a3 = 0f;
			Vector2 p = Vector2.zero;
			Vector2 p2 = Vector2.zero;
			Vector2 p3 = Vector2.zero;
			if (t >= 2.35f && t < 2.4199998f)
			{
				a3 = 0.85f;
				p = new Vector2(20f, 3f);
				p2 = new Vector2(-16f, -2f);
				p3 = new Vector2(-7f, 0f);
				num11 = 0.8f;
			}
			else if (t >= 2.51f && t < 2.57f)
			{
				a3 = 0.8f;
				p = new Vector2(-12f, -4f);
				p2 = new Vector2(24f, 2f);
				p3 = new Vector2(9f, 2f);
				num11 = 0.75f;
			}
			Alpha(IntroGlitchA, a3);
			Alpha(IntroGlitchB, a3);
			Pos(IntroGlitchA, p);
			Pos(IntroGlitchB, p2);
			Pos(IntroFull, p3);
			if (t >= 2.75f)
			{
				float num14 = Mathf.Clamp01((t - 2.75f) / 0.16f);
				float t2 = EaseIn(num14);
				num11 = ((num14 < 1f) ? 1f : 0f);
				localScale = new Vector3(Mathf.Lerp(1f, 1.25f, t2), Mathf.Lerp(1f, 0.02f, t2), 1f);
				a2 = Mathf.Lerp(0.2f, 0f, num14);
			}
			Alpha(IntroFull, num11);
			Alpha(IntroGlow, a2);
			if ((bool)IntroLogo)
			{
				IntroLogo.localScale = localScale;
			}
		}

		private IEnumerator PanelIn(CanvasGroup g, float delay, bool chrome = false)
		{
			yield return new WaitForSeconds(delay);
			RectTransform rt = (RectTransform)g.transform;
			Vector3 vector = rt.rotation * new Vector3(0f, -0.06f, 0.05f);
			Vector3 end = rt.localPosition;
			if (rt.parent != null)
			{
				vector = rt.parent.InverseTransformVector(vector);
			}
			Vector3 from = end + vector;
			Vector3 s = rt.localScale;
			for (float t = 0f; t < 1f; t += Time.deltaTime / 0.45f)
			{
				float num = 1f - Mathf.Pow(1f - t, 3f);
				g.alpha = ((t < 0.15f) ? (Mathf.Round(t * 20f) % 2f) : num);
				rt.localPosition = Vector3.Lerp(from, end, num);
				rt.localScale = s * Mathf.Lerp(0.94f, 1f, num);
				yield return null;
			}
			g.alpha = 1f;
			g.interactable = true;
			rt.localPosition = end;
			rt.localScale = s;
			SetButtonsActive(g, chrome || (!shopOpen && !settingsOpen));
		}

		private void Update()
		{
			if ((bool)PlayerNameText)
			{
				PlayerNameText.text = "Player: " + GrahamVRNetworkManager.LocalPlayerName;
			}
			if ((bool)Title)
			{
				float num = Mathf.Sin(Time.time * 1.6f);
				Color color = Title.color;
				color.a = num * 0.25f + 0.75f;
				Title.color = color;
				if (Time.time > titleGlitchAt)
				{
					Title.rectTransform.anchoredPosition3D = titlePos + new Vector3(UnityEngine.Random.Range(-6f, 6f), UnityEngine.Random.Range(-2f, 2f), 0f);
					if (Time.time > titleGlitchAt + 0.12f)
					{
						Title.rectTransform.anchoredPosition3D = titlePos;
						titleGlitchAt = Time.time + UnityEngine.Random.Range(2.5f, 6f);
					}
				}
			}
			if ((bool)TitleArt)
			{
				if (!titleArtPos.HasValue)
				{
					titleArtPos = TitleArt.anchoredPosition3D;
				}
				if (Time.time > titleGlitchAt)
				{
					TitleArt.anchoredPosition3D = titleArtPos.Value + new Vector3(UnityEngine.Random.Range(-10f, 10f), UnityEngine.Random.Range(-3f, 3f), 0f);
					if (Time.time > titleGlitchAt + 0.1f)
					{
						TitleArt.anchoredPosition3D = titleArtPos.Value;
						titleGlitchAt = Time.time + UnityEngine.Random.Range(2.5f, 6f);
					}
				}
			}
			if (shopOpen)
			{
				UpdateScroll();
			}
			RefreshStatus();
		}

		private void RefreshStatus()
		{
			if (loading || StatusText == null)
			{
				return;
			}
			GrahamVRSecureLogin instance = GrahamVRSecureLogin.Instance;
			(GrahamVRSecureLogin.Step step, string label)[] lines = GrahamVRLoginPanel.Lines;
			float fillAmount;
			string text;
			if (instance == null)
			{
				fillAmount = 0f;
				text = "Starting...";
			}
			else
			{
				int num = 0;
				string text2 = null;
				string text3 = null;
				for (int i = 0; i < lines.Length; i++)
				{
					(GrahamVRSecureLogin.Step step, string label) tuple = lines[i];
					if (instance.Current > tuple.step)
					{
						num++;
					}
					else if (instance.Current == tuple.step)
					{
						if (instance.Error != null)
						{
							if (text2 == null)
							{
								text2 = tuple.label;
							}
						}
						else if (text3 == null)
						{
							text3 = tuple.label;
						}
					}
				}
				int num2 = Mathf.RoundToInt((float)num * 100f / (float)Mathf.Max(lines.Length, 1));
				if (instance.Current == GrahamVRSecureLogin.Step.Done)
				{
					fillAmount = 1f;
					text = "[+] Login verified  -  Ready";
				}
				else
				{
					fillAmount = (float)num / (float)Mathf.Max(lines.Length, 1);
					text = ((instance.Error == null) ? ("[" + StatusSpinner[(int)(Time.unscaledTime * 10f) % StatusSpinner.Length] + "] " + (text3 ?? "Securing login") + "...  " + num2 + "%") : ("[x] " + (text2 ?? "Login") + ": <size=75%>" + ShortError(instance.Error) + "</size>"));
				}
			}
			if (text != lastStatus)
			{
				StatusText.text = text;
				lastStatus = text;
			}
			if ((bool)ProgressBar)
			{
				ProgressBar.fillAmount = fillAmount;
			}
			SetPlayWaiting(!LoginPassed);
		}

		private static string WaitText()
		{
			int num = (int)(Time.unscaledTime * 2.5f) % 3 + 1;
			return "<size=55%>PLEASE WAIT" + new string('.', num) + "<alpha=#00>" + new string('.', 3 - num) + "</size>";
		}

		private void SetPlayWaiting(bool waiting)
		{
			if (PlayButton == null)
			{
				return;
			}
			if (waiting && playWaiting == 1 && playLabels != null)
			{
				string text = WaitText();
				TMP_Text[] array = playLabels;
				foreach (TMP_Text tMP_Text in array)
				{
					if ((bool)tMP_Text && tMP_Text.text != text)
					{
						tMP_Text.text = text;
					}
				}
				return;
			}
			int num = (waiting ? 1 : 0);
			if (playWaiting == num)
			{
				return;
			}
			if (playLabels == null)
			{
				playLabels = PlayButton.GetComponentsInChildren<TMP_Text>(true);
				playTexts = new string[playLabels.Length];
				for (int j = 0; j < playLabels.Length; j++)
				{
					playTexts[j] = playLabels[j].text;
				}
			}
			playWaiting = num;
			for (int k = 0; k < playLabels.Length; k++)
			{
				if ((bool)playLabels[k])
				{
					playLabels[k].text = (waiting ? WaitText() : playTexts[k]);
				}
			}
			PlayButton.Interactable = !waiting;
		}

		private static string ShortError(string e)
		{
			string text = (e ?? "").Replace('\n', ' ').Replace("<", "(").Replace(">", ")");
			if (text.Length > 40)
			{
				return text.Substring(0, 37) + "...";
			}
			return text;
		}

		private static void MakePlaceholder(GrahamVRPokeButton button, string label)
		{
			TMP_Text[] componentsInChildren = button.GetComponentsInChildren<TMP_Text>(true);
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				componentsInChildren[i].text = label;
			}
			button.Interactable = false;
		}

		public void Play()
		{
			PlayerPrefs.Save();
			if (!loading)
			{
				if (LoginPassed)
				{
					loading = true;
					StartCoroutine(LoadGame());
				}
				else
				{
					RefreshStatus();
				}
			}
		}

		private IEnumerator LoadGame()
		{
			if ((bool)PlayButton)
			{
				PlayButton.Interactable = false;
			}
			AsyncOperation op = UnityEngine.SceneManagement.SceneManager.LoadSceneAsync(GameScene);
			if (op == null)
			{
				loading = false;
				if ((bool)StatusText)
				{
					StatusText.text = "Scene not in build";
				}
				yield break;
			}
			op.allowSceneActivation = false;
			while (op.progress < 0.9f)
			{
				SetProgress(op.progress / 0.9f);
				yield return null;
			}
			SetProgress(1f);
			if ((bool)StatusText)
			{
				StatusText.text = "Entering...";
			}
			yield return Fade(0f, 1f, 0.6f);
			op.allowSceneActivation = true;
		}

		private void SetProgress(float v)
		{
			if ((bool)ProgressBar)
			{
				ProgressBar.fillAmount = v;
			}
			if ((bool)StatusText)
			{
				StatusText.text = "Loading scene  " + Mathf.RoundToInt(v * 100f) + "%";
			}
		}

		private IEnumerator Fade(float from, float to, float time)
		{
			for (float t = 0f; t < 1f; t += Time.deltaTime / time)
			{
				SetFade(Mathf.Lerp(from, to, t));
				yield return null;
			}
			SetFade(to);
		}

		private void SetFade(float a)
		{
			if (!(Fader == null))
			{
				Fader.enabled = a > 0.001f;
				Fader.material.color = new Color(0f, 0f, 0f, a);
			}
		}

		private void BuildUpdates()
		{
			if (UpdatesList == null || UpdateTemplate == null)
			{
				return;
			}
			UpdateTemplate.SetActive(false);
			float num = ((RectTransform)UpdateTemplate.transform).sizeDelta.y + 18f;
			float num2 = 0f;
			foreach (UpdateEntry update in Updates)
			{
				GameObject obj = UnityEngine.Object.Instantiate(UpdateTemplate, UpdatesList);
				obj.SetActive(true);
				RectTransform rectTransform = (RectTransform)obj.transform;
				rectTransform.anchoredPosition = new Vector2(rectTransform.anchoredPosition.x, 0f - num2);
				num2 += num;
				TMP_Text[] componentsInChildren = obj.GetComponentsInChildren<TMP_Text>(true);
				foreach (TMP_Text tMP_Text in componentsInChildren)
				{
					if (tMP_Text.name == "Tag")
					{
						tMP_Text.text = update.Tag;
					}
					else if (tMP_Text.name == "Date")
					{
						tMP_Text.text = update.Date;
					}
					else if (tMP_Text.name == "Title")
					{
						tMP_Text.text = update.Title;
					}
				}
			}
		}

		public void OpenShop()
		{
			if (!loading && !shopOpen && !settingsOpen)
			{
				StartCoroutine(SwapTo(true));
			}
		}

		public void CloseShop()
		{
			if (shopOpen)
			{
				StartCoroutine(SwapTo(false));
			}
		}

		private IEnumerator SwapTo(bool shop)
		{
			shopOpen = shop;
			UpdateNav();
			foreach (CanvasGroup panel in Panels)
			{
				SetButtonsActive(panel, !shop);
			}
			SetButtonsActive(ShopView, shop);
			if (shop)
			{
				scroll = (scrollTarget = 0f);
				LayoutCards();
			}
			for (float t = 0f; t < 1f; t += Time.deltaTime * 4f)
			{
				float num = (shop ? t : (1f - t));
				foreach (CanvasGroup panel2 in Panels)
				{
					if ((bool)panel2)
					{
						panel2.alpha = 1f - num;
					}
				}
				if ((bool)ShopView)
				{
					ShopView.alpha = num;
					ShopView.transform.localScale = Mathf.Lerp(0.96f, 1f, num) * shopViewScale;
				}
				yield return null;
			}
			SetShopVisible(shop, false);
		}

		private void SetShopVisible(bool shop, bool instant)
		{
			float alpha = (shop ? 0f : 1f);
			foreach (CanvasGroup panel in Panels)
			{
				if ((bool)panel && !instant)
				{
					panel.alpha = alpha;
				}
			}
			if ((bool)ShopView)
			{
				ShopView.alpha = (shop ? 1f : 0f);
				ShopView.transform.localScale = shopViewScale;
				ShopView.blocksRaycasts = shop;
			}
			SetButtonsActive(ShopView, shop);
		}

		public void OpenSettings()
		{
			OpenView(SettingsView);
		}

		public void CloseSettings()
		{
			CloseView();
		}

		public void OpenView(CanvasGroup view)
		{
			if (loading || shopOpen || view == null || switching)
			{
				return;
			}
			if (settingsOpen)
			{
				if (openView != null && openView != view)
				{
					viewStack.Add(openView);
					StartCoroutine(CrossView(openView, view));
					return;
				}
				if (settingsOpen)
				{
					return;
				}
			}
			viewStack.Clear();
			StartCoroutine(SwapView(view, true));
		}

		public void CloseView()
		{
			if (settingsOpen && !(openView == null) && !switching)
			{
				if (viewStack.Count < 1)
				{
					StartCoroutine(SwapView(openView, false));
					return;
				}
				CanvasGroup to = viewStack[viewStack.Count - 1];
				viewStack.RemoveAt(viewStack.Count - 1);
				StartCoroutine(CrossView(openView, to));
			}
		}

		private IEnumerator CrossView(CanvasGroup from, CanvasGroup to)
		{
			switching = true;
			openView = to;
			Vector3 value;
			Vector3 sf = (viewScales.TryGetValue(from, out value) ? value : from.transform.localScale);
			Vector3 value2;
			Vector3 st = (viewScales.TryGetValue(to, out value2) ? value2 : to.transform.localScale);
			SetButtonsActive(from, false);
			from.blocksRaycasts = false;
			for (float t = 0f; t < 1f; t += Time.deltaTime * 4f)
			{
				from.alpha = 1f - t;
				to.alpha = t;
				to.transform.localScale = st * Mathf.Lerp(0.96f, 1f, t);
				yield return null;
			}
			from.alpha = 0f;
			from.transform.localScale = sf;
			to.alpha = 1f;
			to.transform.localScale = st;
			SetButtonsActive(to, true);
			to.blocksRaycasts = true;
			switching = false;
		}

		private IEnumerator SwapView(CanvasGroup view, bool open)
		{
			settingsOpen = open;
			openView = (open ? view : null);
			Vector3 value;
			Vector3 scale = (viewScales.TryGetValue(view, out value) ? value : view.transform.localScale);
			foreach (CanvasGroup panel in Panels)
			{
				SetButtonsActive(panel, !open);
			}
			SetButtonsActive(view, open);
			view.blocksRaycasts = open;
			for (float t = 0f; t < 1f; t += Time.deltaTime * 4f)
			{
				float num = (open ? t : (1f - t));
				foreach (CanvasGroup panel2 in Panels)
				{
					if ((bool)panel2)
					{
						panel2.alpha = 1f - num;
					}
				}
				view.alpha = num;
				view.transform.localScale = Mathf.Lerp(0.96f, 1f, num) * scale;
				yield return null;
			}
			foreach (CanvasGroup panel3 in Panels)
			{
				if ((bool)panel3)
				{
					panel3.alpha = (open ? 0f : 1f);
				}
			}
			view.alpha = (open ? 1f : 0f);
			view.transform.localScale = scale;
		}

		private void UpdateNav()
		{
			if ((bool)NavHomeLine)
			{
				NavHomeLine.enabled = !shopOpen;
			}
			if ((bool)NavShopLine)
			{
				NavShopLine.enabled = shopOpen;
			}
		}

		private static void SetButtonsActive(CanvasGroup g, bool on)
		{
			if (g == null)
			{
				return;
			}
			GrahamVRPokeButton[] componentsInChildren = g.GetComponentsInChildren<GrahamVRPokeButton>(true);
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				Collider component = componentsInChildren[i].GetComponent<Collider>();
				if ((bool)component)
				{
					component.enabled = on;
				}
			}
		}

		private void BuildShop()
		{
			if (CardTemplate == null || ShopContent == null)
			{
				return;
			}
			CardTemplate.SetActive(false);
			int num = ((Catalog != null) ? Catalog.Bundles.FindAll(GrahamVRBundleCatalog.IsShown).Count : 0);
			if ((bool)ShopCount)
			{
				ShopCount.text = num + ((num == 1) ? " bundle" : " bundles") + " for your Tubby";
			}
			if (Catalog == null)
			{
				return;
			}
			foreach (GrahamVRBundleCatalog.Bundle b in Catalog.Bundles)
			{
				if (!GrahamVRBundleCatalog.IsShown(b))
				{
					continue;
				}
				GameObject obj = UnityEngine.Object.Instantiate(CardTemplate, ShopContent);
				obj.name = "Card " + b.Id;
				obj.SetActive(true);
				Card card = new Card
				{
					Bundle = b,
					Rect = (RectTransform)obj.transform
				};
				TMP_Text[] componentsInChildren = obj.GetComponentsInChildren<TMP_Text>(true);
				foreach (TMP_Text tMP_Text in componentsInChildren)
				{
					if (tMP_Text.name == "Name")
					{
						tMP_Text.text = (string.IsNullOrEmpty(b.DisplayName) ? b.Id : b.DisplayName);
					}
					else if (tMP_Text.name == "Price")
					{
						card.Price = tMP_Text;
					}
				}
				Image[] componentsInChildren2 = obj.GetComponentsInChildren<Image>(true);
				foreach (Image image in componentsInChildren2)
				{
					if (image.name == "Render")
					{
						image.sprite = b.Render;
						image.enabled = b.Render != null;
						image.preserveAspect = true;
					}
				}
				card.Buy = obj.GetComponentInChildren<GrahamVRPokeButton>(true);
				if (card.Buy != null)
				{
					card.BuyCollider = card.Buy.GetComponent<Collider>();
					GrahamVRBundleCatalog.Bundle bundle = b;
					card.Buy.OnPressed.AddListener(delegate
					{
						Buy(bundle);
					});
				}
				cards.Add(card);
			}
			LayoutCards();
			RefreshPrices();
		}

		private float CardStep()
		{
			if (CardTemplate != null)
			{
				return ((RectTransform)CardTemplate.transform).sizeDelta.y + CardSpacing.y;
			}
			return 300f;
		}

		private void LayoutCards()
		{
			if (!(CardTemplate == null) && !(ShopViewport == null))
			{
				Vector2 sizeDelta = ((RectTransform)CardTemplate.transform).sizeDelta;
				int num = Mathf.Max(Columns, 1);
				float num2 = sizeDelta.x * 0.5f - (sizeDelta.x * (float)num + CardSpacing.x * (float)(num - 1)) * 0.5f;
				for (int i = 0; i < cards.Count; i++)
				{
					cards[i].Rect.anchoredPosition = new Vector2(num2 + (sizeDelta.x + CardSpacing.x) * (float)(i % num), (sizeDelta.y + CardSpacing.y) * (float)(-(i / num)) - sizeDelta.y * 0.5f);
				}
				int num3 = Mathf.CeilToInt((float)cards.Count / (float)num);
				float num4 = sizeDelta.y * (float)num3 + CardSpacing.y * (float)Mathf.Max(num3 - 1, 0);
				maxScroll = Mathf.Max(num4 - ShopViewport.rect.height, 0f);
			}
		}

		private void ScrollBy(float amount)
		{
			scrollTarget = Mathf.Clamp(scrollTarget + amount, 0f, maxScroll);
		}

		private void UpdateScroll()
		{
			XRNode[] array = new XRNode[2]
			{
				XRNode.LeftHand,
				XRNode.RightHand
			};
			float num = 0f;
			for (int i = 0; i < array.Length; i++)
			{
				UnityEngine.XR.InputDevice deviceAtXRNode = InputDevices.GetDeviceAtXRNode(array[i]);
				if (deviceAtXRNode.isValid && deviceAtXRNode.TryGetFeatureValue(UnityEngine.XR.CommonUsages.primary2DAxis, out Vector2 value) && Mathf.Abs(value.y) > Mathf.Abs(num))
				{
					num = value.y;
				}
			}
			if (Mathf.Abs(num) > 0.2f)
			{
				scrollTarget = Mathf.Clamp(scrollTarget - num * ScrollSpeed * Time.deltaTime, 0f, maxScroll);
			}
			scroll = Mathf.Lerp(scroll, scrollTarget, Time.deltaTime * 10f);
			if ((bool)ShopContent)
			{
				ShopContent.anchoredPosition = new Vector2(0f, scroll);
			}
			if (ShopViewport == null)
			{
				return;
			}
			float height = ShopViewport.rect.height;
			foreach (Card card in cards)
			{
				float num2 = card.Rect.anchoredPosition.y + scroll + card.Rect.sizeDelta.y * 0.5f;
				float num3 = num2 - card.Rect.sizeDelta.y;
				if ((bool)card.BuyCollider)
				{
					card.BuyCollider.enabled = num2 < 10f && num3 > -10f - height && shopOpen;
				}
			}
			if ((bool)ScrollUpButton)
			{
				ScrollUpButton.Interactable = scrollTarget > 1f;
			}
			if ((bool)ScrollDownButton)
			{
				ScrollDownButton.Interactable = scrollTarget < maxScroll - 1f;
			}
		}

		private void RefreshPrices()
		{
			foreach (Card card in cards)
			{
				GrahamVRBundleCatalog.Bundle bundle = card.Bundle;
				bool flag;
				string text;
				if ((!string.IsNullOrEmpty(bundle.Sku) && ownedSkus.Contains(bundle.Sku)) || (bundle.GrantItems != null && bundle.GrantItems.Length != 0 && Array.TrueForAll(bundle.GrantItems, GrahamVRPlayFab.Owns)))
				{
					flag = false;
					text = "Owned";
				}
				else if (string.IsNullOrWhiteSpace(bundle.Sku))
				{
					flag = true;
					text = "Soon";
				}
				else
				{
					flag = true;
					text = (prices.TryGetValue(bundle.Sku, out var value) ? value : "Buy");
				}
				if ((bool)card.Price)
				{
					card.Price.text = text;
				}
				if ((bool)card.Buy)
				{
					card.Buy.Interactable = flag && !string.IsNullOrWhiteSpace(bundle.Sku);
				}
			}
		}

		private void LoadStore()
		{
			RefreshStatus();
			if (Catalog == null || !Oculus.Platform.Core.IsInitialized())
			{
				return;
			}
			List<string> list = new List<string>();
			foreach (GrahamVRBundleCatalog.Bundle bundle in Catalog.Bundles)
			{
				if (bundle != null && !string.IsNullOrWhiteSpace(bundle.Sku))
				{
					list.Add(bundle.Sku);
				}
			}
			if (list.Count == 0)
			{
				return;
			}
			Oculus.Platform.IAP.GetViewerPurchases().OnComplete(delegate(Oculus.Platform.Message<Oculus.Platform.Models.PurchaseList> msg)
			{
				if (!msg.IsError)
				{
					foreach (Oculus.Platform.Models.Purchase datum in msg.Data)
					{
						ownedSkus.Add(datum.Sku);
					}
					RefreshPrices();
				}
			});
			Oculus.Platform.IAP.GetProductsBySKU(list.ToArray()).OnComplete(delegate(Oculus.Platform.Message<Oculus.Platform.Models.ProductList> msg)
			{
				if (!msg.IsError)
				{
					foreach (Oculus.Platform.Models.Product datum2 in msg.Data)
					{
						prices[datum2.Sku] = datum2.FormattedPrice;
					}
					RefreshPrices();
				}
			});
		}

		public void Buy(GrahamVRBundleCatalog.Bundle b)
		{
			if (b == null || string.IsNullOrWhiteSpace(b.Sku) || !Oculus.Platform.Core.IsInitialized())
			{
				return;
			}
			Oculus.Platform.IAP.LaunchCheckoutFlow(b.Sku).OnComplete(delegate(Oculus.Platform.Message<Oculus.Platform.Models.Purchase> msg)
			{
				if (msg.IsError)
				{
					UnityEngine.Debug.LogWarning("[Graham Shop] Purchase failed: " + msg.GetError().Message);
					GrahamVRPurchaseNotice.Failed(b.DisplayName);
				}
				else
				{
					OnBought(b);
				}
			});
		}

		private void OnBought(GrahamVRBundleCatalog.Bundle b)
		{
			ownedSkus.Add(b.Sku);
			GrahamVRPurchaseNotice.Success(b.DisplayName);
			GrahamVRPlayFab.SyncMetaPurchases();
			RefreshPrices();
		}
	}
}
