using System.Collections.Generic;
using System.Linq;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.Rendering;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRGoreLab : MonoBehaviour
	{
		private class Hold
		{
			public Rigidbody body;

			public Rigidbody handle;

			public ConfigurableJoint joint;

			public Vector3 local;

			public Vector3 target;

			public LineRenderer line;

			public float pull;
		}

		public GameObject bodyPrefab;

		public Transform spawnPoint;

		public Font font;

		public float grabSpring = 1600f;

		public float grabMaxForce = 3500f;

		public float hardPull = 3f;

		public float orbitDistance = 2.2f;

		private static readonly Color Back = new Color(0.059f, 0.055f, 0.075f, 1f);

		private static readonly Color Strip = new Color(0.075f, 0.068f, 0.125f, 1f);

		private static readonly Color Tile = new Color(0.063f, 0.063f, 0.078f, 1f);

		private static readonly Color Face = new Color(0.118f, 0.122f, 0.145f, 1f);

		private static readonly Color Ink = new Color(0.9f, 0.9f, 0.92f, 1f);

		private static readonly Color Dim = new Color(0.55f, 0.55f, 0.6f, 1f);

		private static readonly Color Frame = new Color(0.33f, 0.33f, 0.37f, 1f);

		private static readonly Color Green = new Color(0.4f, 0.87f, 0.47f, 1f);

		private static readonly Color Red = new Color(0.96f, 0.37f, 0.37f, 1f);

		private static readonly Color Amber = new Color(1f, 0.81f, 0.23f, 1f);

		private static readonly Color Light = new Color(0.91f, 0.92f, 0.918f, 1f);

		private static readonly string[] ArmKeys = new string[3] { "ARM", "FOREARM", "HAND" };

		private static readonly string[] LegKeys = new string[3] { "LEG", "SHIN", "FOOT" };

		private static readonly string[] HeadKeys = new string[1] { "PULL" };

		private static readonly string[] BodyKeys = new string[1] { "IN HALF" };

		private static readonly string[] Hints = new string[5] { "LEFT DRAG  GRAB AND PULL     SHIFT  PULL HARD", "SPACE  KEEP THIS HOLD AND GRAB AGAIN     X  LET GO", "TWO HOLDS ON ONE LIMB RIP THE JOINT BETWEEN THEM", "RIGHT DRAG  LOOK     MIDDLE DRAG  MOVE     WHEEL  ZOOM", "R NEW BODY   7 EVERYTHING   P PIN   T SLOW-MO   C BLOOD   G HIDE" };

		private GrahamVRGoreRagdoll body;

		private Camera cam;

		private bool ownCamera;

		private bool slowMo;

		private bool pinned;

		private bool hard;

		private bool showPanel = true;

		private Vector3 orbitTarget;

		private float yaw;

		private float pitch = 10f;

		private float distance;

		private float grabDist;

		private float baseFixed;

		private float k = 1f;

		private Hold grab;

		private readonly List<Hold> kept = new List<Hold>();

		private Material lineMaterial;

		private AudioSource speaker;

		private AudioClip click;

		private GUIStyle style;

		private Rect panel;

		private readonly GUIContent wide = new GUIContent("M");

		private readonly Dictionary<char, string> glyphs = new Dictionary<char, string>();

		private void Start()
		{
			baseFixed = Time.fixedDeltaTime;
			if (bodyPrefab == null)
			{
				bodyPrefab = Resources.Load<GameObject>("Gore/GoreTubbyStanding");
			}
			lineMaterial = new Material(Shader.Find("Sprites/Default"));
			speaker = base.gameObject.AddComponent<AudioSource>();
			speaker.spatialBlend = 0f;
			float[] data = new float[1200];
			for (int i = 0; i < data.Length; i++)
			{
				data[i] = Mathf.Sin(i * 0.55f) * Mathf.Exp(-i / 140f) * 0.6f;
			}
			click = AudioClip.Create("Key Click", data.Length, 1, 44100, false);
			click.SetData(data, 0);
			SetUpCamera();
			Spawn();
		}

		private void SetUpCamera()
		{
			cam = Camera.main;
			if (XRSettings.isDeviceActive && cam != null)
			{
				return;
			}
			GameObject go = new GameObject("Gore Test Camera");
			go.transform.SetParent(base.transform, false);
			cam = go.AddComponent<Camera>();
			cam.depth = 50f;
			cam.nearClipPlane = 0.02f;
			cam.farClipPlane = 200f;
			cam.fieldOfView = 55f;
			if (RenderSettings.skybox == null)
			{
				cam.clearFlags = CameraClearFlags.SolidColor;
				cam.backgroundColor = new Color(0.1f, 0.1f, 0.12f, 1f);
			}
			if (Object.FindFirstObjectByType<AudioListener>() == null)
			{
				go.AddComponent<AudioListener>();
			}
			ownCamera = true;
			distance = orbitDistance;
			yaw = (spawnPoint != null ? spawnPoint : base.transform).eulerAngles.y + 180f;
		}

		private void Spawn()
		{
			if (bodyPrefab == null)
			{
				UnityEngine.Debug.LogError("[Gore Test] Resources/Gore/GoreTubbyStanding is missing (Tools > Tubby > Gore > Build Gore Tubby).");
				return;
			}
			Transform at = spawnPoint != null ? spawnPoint : base.transform;
			GameObject go = Object.Instantiate(bodyPrefab, at.position + Vector3.up * 0.6f, at.rotation);
			go.name = "Gore Test Body";
			Physics.SyncTransforms();
			float bottom = go.GetComponentsInChildren<Collider>().Min((Collider c) => c.bounds.min.y);
			RaycastHit[] hits = Physics.RaycastAll(at.position + Vector3.up * 2f, Vector3.down, 8f, -1, QueryTriggerInteraction.Ignore)
				.Where((RaycastHit h) => h.rigidbody == null)
				.OrderBy((RaycastHit h) => h.distance)
				.ToArray();
			if (hits.Length != 0)
			{
				go.transform.position += Vector3.up * (hits[0].point.y - bottom + 0.01f);
			}
			Physics.SyncTransforms();
			body = go.GetComponent<GrahamVRGoreRagdoll>();
			body.Pin();
			pinned = true;
			orbitTarget = body.chest != null ? body.chest.worldCenterOfMass : go.transform.position + Vector3.up * 0.8f;
		}

		private void NewBody()
		{
			Release();
			LetGo();
			GrahamVRGoreRagdoll[] bodies = Object.FindObjectsByType<GrahamVRGoreRagdoll>(FindObjectsSortMode.None);
			for (int i = 0; i < bodies.Length; i++)
			{
				Object.Destroy(bodies[i].gameObject);
			}
			GrahamGoreDebris[] debris = Object.FindObjectsByType<GrahamGoreDebris>(FindObjectsSortMode.None);
			for (int j = 0; j < debris.Length; j++)
			{
				Object.Destroy(debris[j].gameObject);
			}
			GrahamVRGoreBlood.Clear();
			Spawn();
		}

		private void Update()
		{
			k = Screen.height / 1080f;
			Keyboard kb = Keyboard.current;
			if (kb != null)
			{
				Keys(kb);
			}
			Mouse m = Mouse.current;
			if (m != null && !(cam == null) && ownCamera)
			{
				Vector2 mp = m.position.ReadValue();
				bool overPanel = showPanel && panel.Contains(new Vector2(mp.x, Screen.height - mp.y));
				if (m.leftButton.wasPressedThisFrame && !overPanel)
				{
					TryGrab(mp);
				}
				if (m.leftButton.wasReleasedThisFrame)
				{
					Release();
				}
				float scroll = m.scroll.ReadValue().y;
				if (grab != null)
				{
					if (Mathf.Abs(scroll) > 0.01f)
					{
						grabDist = Mathf.Clamp(grabDist + (scroll > 0f ? 0.06f : -0.06f), 0.15f, 15f);
					}
					grab.target = cam.ScreenPointToRay(mp).GetPoint(grabDist);
					hard = kb != null && kb.leftShiftKey.isPressed;
				}
				else if (Mathf.Abs(scroll) > 0.01f && !overPanel)
				{
					distance = Mathf.Clamp(distance * (scroll > 0f ? 0.9f : 1.11f), 0.25f, 12f);
				}
				Vector2 d = m.delta.ReadValue();
				if (m.rightButton.isPressed)
				{
					yaw += d.x * 0.25f;
					pitch = Mathf.Clamp(pitch - d.y * 0.2f, -70f, 80f);
				}
				if (m.middleButton.isPressed)
				{
					orbitTarget += (cam.transform.right * d.x + cam.transform.up * d.y) * -0.0015f * distance;
				}
				Quaternion rot = Quaternion.Euler(pitch, yaw, 0f);
				cam.transform.SetPositionAndRotation(orbitTarget - rot * Vector3.forward * distance, rot);
			}
			DrawLines();
		}

		private void Keys(Keyboard kb)
		{
			if (kb.rKey.wasPressedThisFrame)
			{
				NewBody();
			}
			if (kb.gKey.wasPressedThisFrame)
			{
				showPanel = !showPanel;
			}
			if (kb.tKey.wasPressedThisFrame)
			{
				SlowMo();
			}
			if (kb.cKey.wasPressedThisFrame)
			{
				GrahamVRGoreBlood.Clear();
			}
			if (kb.xKey.wasPressedThisFrame)
			{
				LetGo();
			}
			if (kb.spaceKey.wasPressedThisFrame && grab != null)
			{
				kept.Add(grab);
				grab = null;
			}
			if (body == null)
			{
				return;
			}
			if (kb.pKey.wasPressedThisFrame)
			{
				Pin();
			}
			if (kb.digit1Key.wasPressedThisFrame)
			{
				body.AutoPull(body.head);
			}
			if (kb.digit2Key.wasPressedThisFrame)
			{
				body.AutoPull(body.armL);
			}
			if (kb.digit3Key.wasPressedThisFrame)
			{
				body.AutoPull(body.armR);
			}
			if (kb.digit4Key.wasPressedThisFrame)
			{
				body.AutoPull(body.legL);
			}
			if (kb.digit5Key.wasPressedThisFrame)
			{
				body.AutoPull(body.legR);
			}
			if (kb.digit6Key.wasPressedThisFrame && !body.IsTorsoSplit)
			{
				body.AutoSplit();
			}
			if (kb.digit7Key.wasPressedThisFrame)
			{
				body.AutoPullAll();
			}
		}

		private void Pin()
		{
			pinned = !pinned;
			if (pinned)
			{
				body.Pin();
			}
			else
			{
				body.Unpin();
			}
		}

		private void SlowMo()
		{
			slowMo = !slowMo;
			Time.timeScale = slowMo ? 0.25f : 1f;
			Time.fixedDeltaTime = baseFixed * Time.timeScale;
		}

		private void OnDisable()
		{
			if (slowMo)
			{
				slowMo = false;
				Time.timeScale = 1f;
				Time.fixedDeltaTime = baseFixed;
			}
		}

		private void TryGrab(Vector2 mp)
		{
			Ray ray = cam.ScreenPointToRay(mp);
			RaycastHit hit = Physics.RaycastAll(ray, 60f, -1, QueryTriggerInteraction.Ignore)
				.Where((RaycastHit h) => h.rigidbody != null && !h.rigidbody.isKinematic)
				.OrderBy((RaycastHit h) => h.distance)
				.FirstOrDefault();
			if (!(hit.rigidbody == null))
			{
				grab = new Hold
				{
					body = hit.rigidbody,
					local = hit.rigidbody.transform.InverseTransformPoint(hit.point),
					target = hit.point,
					line = Line()
				};
				grab.line.transform.position = hit.point;
				grab.handle = grab.line.gameObject.AddComponent<Rigidbody>();
				grab.handle.isKinematic = true;
				grab.joint = grab.line.gameObject.AddComponent<ConfigurableJoint>();
				grab.joint.autoConfigureConnectedAnchor = false;
				grab.joint.anchor = Vector3.zero;
				grab.joint.connectedBody = grab.body;
				grab.joint.connectedAnchor = grab.local;
				grabDist = hit.distance;
			}
		}

		private LineRenderer Line()
		{
			LineRenderer lr = new GameObject("Gore Test Pull Line").AddComponent<LineRenderer>();
			lr.transform.SetParent(base.transform, false);
			lr.useWorldSpace = true;
			lr.positionCount = 2;
			lr.sharedMaterial = lineMaterial;
			lr.shadowCastingMode = ShadowCastingMode.Off;
			return lr;
		}

		private void Release()
		{
			if (grab != null)
			{
				Object.Destroy(grab.line.gameObject);
				grab = null;
				hard = false;
			}
		}

		private void LetGo()
		{
			foreach (Hold h in kept)
			{
				Object.Destroy(h.line.gameObject);
			}
			kept.Clear();
		}

		private void DrawLines()
		{
			if (grab != null)
			{
				Draw(grab, Ink, hard ? Red : Ink, hard ? 0.009f : 0.005f);
			}
			foreach (Hold h in kept)
			{
				Draw(h, Amber, Amber, 0.005f);
			}
		}

		private static void Draw(Hold h, Color from, Color to, float width)
		{
			if (h.body == null)
			{
				h.line.enabled = false;
				return;
			}
			h.line.SetPosition(0, h.body.transform.TransformPoint(h.local));
			h.line.SetPosition(1, h.target);
			h.line.startColor = from;
			h.line.endColor = to;
			h.line.widthMultiplier = width;
		}

		private void FixedUpdate()
		{
			if (body != null)
			{
				body.grips.Clear();
				if (grab != null)
				{
					body.grips.Add(grab.body);
				}
				foreach (Hold h in kept)
				{
					body.grips.Add(h.body);
				}
			}
			if (grab != null)
			{
				Pull(grab, hard ? hardPull : 1f);
			}
			foreach (Hold h2 in kept)
			{
				Pull(h2, 1f);
			}
		}

		private void Pull(Hold h, float mult)
		{
			if (h.body == null || h.body.isKinematic)
			{
				return;
			}
			h.handle.MovePosition(Vector3.Lerp(h.handle.position, h.target, 1f - Mathf.Exp(Time.fixedDeltaTime * -30f)));
			if (h.pull != mult)
			{
				h.pull = mult;
				float spring = grabSpring * mult;
				JointDrive drive = new JointDrive
				{
					positionSpring = spring,
					positionDamper = Mathf.Sqrt(spring * Mathf.Max(h.body.mass, 0.4f)) * 2.5f,
					maximumForce = grabMaxForce * mult
				};
				ConfigurableJoint joint = h.joint;
				joint.xDrive = (joint.yDrive = (joint.zDrive = drive));
			}
		}

		private void Fill(Rect r, Color c)
		{
			GUI.color = c;
			GUI.DrawTexture(r, Texture2D.whiteTexture);
		}

		private void Text(Rect r, string s, float size, Color c, bool bold, float spacing, int align = 0)
		{
			style.fontStyle = bold ? FontStyle.Bold : FontStyle.Normal;
			style.fontSize = Mathf.Max(6, Mathf.RoundToInt(k * size));
			float gap = k * spacing;
			float step = style.CalcSize(wide).x + gap;
			float total = step * s.Length - gap;
			if (total > r.width)
			{
				float shrink = r.width / total;
				style.fontSize = Mathf.Max(6, Mathf.FloorToInt(shrink * style.fontSize));
				gap *= shrink;
				step = style.CalcSize(wide).x + gap;
				total = step * s.Length - gap;
			}
			float x = r.x;
			switch (align)
			{
			case 1:
				x += (r.width - total) * 0.5f;
				break;
			case 2:
				x = r.x + r.width - total;
				break;
			}
			float h = style.lineHeight;
			GUI.color = c;
			for (int i = 0; i < s.Length; i++)
			{
				char ch = s[i];
				if (ch != ' ')
				{
					if (!glyphs.TryGetValue(ch, out var glyph))
					{
						glyph = (glyphs[ch] = ch.ToString());
					}
					GUI.Label(new Rect(x, r.y + (r.height - h) * 0.5f, step + 4f, h), glyph, style);
				}
				x += step;
			}
		}

		private bool Key(Rect r, string label, bool selected = false, bool off = false)
		{
			Mouse m = Mouse.current;
			bool down = m != null && !off && m.leftButton.isPressed && r.Contains(Event.current.mousePosition);
			float y = down ? r.y + k * 3f : r.y;
			Fill(new Rect(r.x, y, r.width, r.height), selected ? Light : (down ? Tile : Face));
			Text(new Rect(r.x + k * 6f, y, r.width - k * 12f, r.height), label, 15f, off ? Frame : (selected ? Back : Ink), true, 4f, 1);
			GUI.color = Color.white;
			if (!off && GUI.Button(r, GUIContent.none, GUIStyle.none))
			{
				speaker.PlayOneShot(click, 0.5f);
				return true;
			}
			return false;
		}

		private void Row(Rect r, string digit, string name, GrahamVRGoreRagdoll.Limb limb, string[] keys)
		{
			bool torn;
			bool stretching;
			if (limb != null)
			{
				torn = limb.severed;
				stretching = !torn && limb.stretch > 0.02f;
			}
			else
			{
				torn = body.IsTorsoSplit;
				stretching = false;
			}
			Color c = torn ? Red : (stretching ? Amber : Green);
			string state = stretching ? "STRETCHING" : "ATTACHED";
			Fill(r, Strip);
			Fill(new Rect(r.x, r.y, k * 6f, r.height), c);
			float box = r.height - k * 16f;
			Rect digitRect = new Rect(r.x + k * 20f, r.y + k * 8f, box, box);
			Fill(digitRect, Tile);
			Text(digitRect, digit, 22f, Ink, true, 0f, 1);
			float kw = k * 92f;
			float kg = k * 8f;
			float keysX = r.x + r.width - k * 12f - kw * keys.Length - kg * (keys.Length - 1);
			float nameX = digitRect.x + digitRect.width + k * 16f;
			Text(new Rect(nameX, r.y + kg, keysX - nameX - k * 10f, k * 26f), name, 18f, Ink, true, 5f);
			Fill(new Rect(nameX, r.y + r.height - k * 23f, k * 9f, k * 9f), c);
			Text(new Rect(nameX + k * 17f, r.y + r.height - k * 28f, keysX - nameX - k * 27f, k * 18f), torn ? "TORN OFF" : state, 12f, Dim, false, 3f);
			for (int i = 0; i < keys.Length; i++)
			{
				bool off = limb == null ? torn : (i == 0 ? limb.severed : (i > limb.parts.Length || limb.parts[i - 1].severed));
				if (Key(new Rect(keysX + (kw + kg) * i, r.y + k * 11f, kw, r.height - k * 22f), keys[i], false, off))
				{
					if (limb == null)
					{
						body.AutoSplit();
					}
					else if (i == 0)
					{
						body.AutoPull(limb);
					}
					else
					{
						body.AutoPull(limb, i - 1);
					}
				}
			}
		}

		private void OnGUI()
		{
			if (!showPanel || body == null)
			{
				return;
			}
			if (style == null)
			{
				style = new GUIStyle
				{
					font = (font != null ? font : GUI.skin.font),
					alignment = TextAnchor.UpperLeft,
					wordWrap = false,
					clipping = TextClipping.Overflow
				};
			}
			style.normal.textColor = Color.white;
			float pad = k * 28f;
			float row = k * 64f;
			float gap = k * 10f;
			float w = k * 600f;
			float h = pad + k * 56f + k * 18f + row * 6f + gap * 5f + k * 18f + Hints.Length * 20f * k + k * 18f + k * 58f + pad;
			panel = new Rect(k * 40f, k * 40f, w, h);
			Fill(new Rect(panel.x - 3f, panel.y - 3f, panel.width + 6f, panel.height + 6f), Frame);
			Fill(panel, Back);
			float x = panel.x + pad;
			float y = panel.y + pad;
			Text(new Rect(x, y, k * 250f, k * 56f), "GORE TEST", 30f, Ink, true, 10f);
			Rect count = new Rect(x + k * 262f, y + k * 6f, k * 104f, k * 44f);
			Fill(count, Frame);
			Fill(new Rect(count.x + 3f, count.y + 3f, count.width - 6f, count.height - 6f), Back);
			int torn = body.AllLimbs.Count((GrahamVRGoreRagdoll.Limb l) => l.severed) + (body.IsTorsoSplit ? 1 : 0);
			string tally = torn + "/" + (body.AllLimbs.Length + 1);
			float inner = w - (pad + pad);
			Text(count, tally, 18f, torn > 0 ? Red : Ink, true, 4f, 1);
			float right = x + inner;
			Text(new Rect(right - k * 160f, y + k * 6f, k * 160f, k * 20f), pinned ? "PINNED UPRIGHT" : "LOOSE", 13f, pinned ? Green : Dim, false, 4f, 2);
			Text(new Rect(right - k * 160f, y + k * 30f, k * 160f, k * 20f), slowMo ? "SLOW-MO ON" : "FULL SPEED", 13f, slowMo ? Amber : Dim, false, 4f, 2);
			float cy = y + (k * 56f + k * 18f);
			Row(new Rect(x, cy, inner, row), "1", "HEAD", body.head, HeadKeys);
			cy += row + gap;
			Row(new Rect(x, cy, inner, row), "2", "LEFT ARM", body.armL, ArmKeys);
			cy += row + gap;
			Row(new Rect(x, cy, inner, row), "3", "RIGHT ARM", body.armR, ArmKeys);
			cy += row + gap;
			Row(new Rect(x, cy, inner, row), "4", "LEFT LEG", body.legL, LegKeys);
			cy += row + gap;
			Row(new Rect(x, cy, inner, row), "5", "RIGHT LEG", body.legR, LegKeys);
			cy += row + gap;
			Row(new Rect(x, cy, inner, row), "6", "BODY", null, BodyKeys);
			cy += row + k * 18f;
			for (int i = 0; i < Hints.Length; i++)
			{
				Text(new Rect(x, cy, inner, k * 20f), Hints[i], 12f, Dim, false, 3f);
				cy += k * 20f;
			}
			float bGap = k * 10f;
			float bw = (inner - bGap * 4f) / 5f;
			float by = cy + k * 18f;
			float bh = k * 58f;
			float step = bGap + bw;
			if (Key(new Rect(x, by, bw, bh), "NEW BODY"))
			{
				NewBody();
			}
			if (Key(new Rect(x + step, by, bw, bh), "EVERYTHING"))
			{
				body.AutoPullAll();
			}
			if (Key(new Rect(x + step * 2f, by, bw, bh), "PIN", pinned))
			{
				Pin();
			}
			if (Key(new Rect(x + step * 3f, by, bw, bh), "SLOW-MO", slowMo))
			{
				SlowMo();
			}
			if (Key(new Rect(x + step * 4f, by, bw, bh), "CLEAR BLOOD"))
			{
				GrahamVRGoreBlood.Clear();
			}
			GUI.color = Color.white;
		}
	}
}
