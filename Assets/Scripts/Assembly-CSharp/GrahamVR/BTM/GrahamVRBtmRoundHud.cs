using System;
using System.Collections.Generic;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmRoundHud : MonoBehaviour
	{
		public TMP_FontAsset font;

		public float distance = 1.35f;

		public float drop = 0.12f;

		public float goTime = 4f;

		public float finalSeconds = 30f;

		private static readonly Color Red = new Color(1f, 0.3f, 0.3f, 1f);

		private static readonly Color Teal = new Color(0.16f, 0.84f, 0.92f, 1f);

		private static readonly Color Yellow = new Color(1f, 0.86f, 0.25f, 1f);

		private Canvas canvas;

		private CanvasGroup group;

		private Image frame;

		private TMP_Text title;

		private TMP_Text body;

		private TMP_Text statTime;

		private TMP_Text statMon;

		private TMP_Text statSurv;

		private TMP_Text footer;

		private GameObject bodyGo;

		private float alpha;

		private float nextFill;

		private bool showing;

		private Image border;

		private string lastBody;

		private Transform cam;

		public bool showPanel;

		private GrahamVRBtmRoundManager hooked;

		private bool wasMonster;

		private bool wasSurvivor;

		private void Build()
		{
			GameObject go = new GameObject("BTM Round HUD", typeof(RectTransform));
			go.transform.SetParent(base.transform, false);
			canvas = go.AddComponent<Canvas>();
			canvas.renderMode = RenderMode.WorldSpace;
			canvas.sortingOrder = 50;
			group = go.AddComponent<CanvasGroup>();
			group.alpha = 0f;
			group.interactable = false;
			group.blocksRaycasts = false;
			RectTransform rect = (RectTransform)go.transform;
			rect.sizeDelta = new Vector2(900f, 560f);
			rect.localScale = Vector3.one * 0.001f;
			frame = Img(rect, "Frame", new Color(0.03f, 0.03f, 0.05f, 0.82f), Vector2.zero, Vector2.one, Vector2.zero, Vector2.zero);
			border = Img(rect, "Border", Red, new Vector2(0f, 1f), Vector2.one, new Vector2(0f, -8f), Vector2.zero);
			border.raycastTarget = false;
			title = Txt(rect, "Title", 64f, FontStyles.Bold, new Vector2(0f, 1f), Vector2.one, new Vector2(30f, -110f), new Vector2(-30f, -20f));
			body = Txt(rect, "Body", 30f, FontStyles.Normal, Vector2.zero, Vector2.one, new Vector2(40f, 160f), new Vector2(-40f, -120f));
			body.alignment = TextAlignmentOptions.TopLeft;
			body.enableWordWrapping = true;
			bodyGo = body.gameObject;
			RectTransform stats = new GameObject("Stats", typeof(RectTransform)).GetComponent<RectTransform>();
			stats.SetParent(rect, false);
			stats.anchorMin = new Vector2(0f, 0f);
			stats.anchorMax = new Vector2(1f, 0f);
			stats.offsetMin = new Vector2(30f, 50f);
			stats.offsetMax = new Vector2(-30f, 150f);
			statTime = Stat(stats, 0, "TIME");
			statMon = Stat(stats, 1, "MONSTERS");
			statSurv = Stat(stats, 2, "SURVIVORS");
			footer = Txt(rect, "Footer", 22f, FontStyles.Normal, new Vector2(0f, 0f), new Vector2(1f, 0f), new Vector2(30f, 8f), new Vector2(-30f, 46f));
			footer.color = new Color(1f, 1f, 1f, 0.6f);
			go.SetActive(false);
		}

		private TMP_Text Stat(RectTransform row, int i, string label)
		{
			Image cell = Img(row, label, new Color(1f, 1f, 1f, 0.07f), new Vector2((float)i / 3f, 0f), new Vector2((float)(i + 1) / 3f, 1f), new Vector2(8f, 0f), new Vector2(-8f, 0f));
			TMP_Text text = Txt((RectTransform)cell.transform, "Label", 20f, FontStyles.Normal, new Vector2(0f, 1f), Vector2.one, new Vector2(0f, -36f), new Vector2(0f, -6f));
			text.text = label;
			text.color = new Color(1f, 1f, 1f, 0.65f);
			return Txt((RectTransform)cell.transform, "Value", 46f, FontStyles.Bold, Vector2.zero, Vector2.one, new Vector2(0f, 4f), new Vector2(0f, -30f));
		}

		private static Image Img(RectTransform parent, string name, Color c, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
		{
			GameObject go = new GameObject(name, typeof(RectTransform), typeof(Image));
			RectTransform r = (RectTransform)go.transform;
			r.SetParent(parent, false);
			r.anchorMin = aMin;
			r.anchorMax = aMax;
			r.offsetMin = oMin;
			r.offsetMax = oMax;
			Image img = go.GetComponent<Image>();
			img.color = c;
			img.raycastTarget = false;
			return img;
		}

		private TMP_Text Txt(RectTransform parent, string name, float size, FontStyles style, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
		{
			GameObject go = new GameObject(name, typeof(RectTransform));
			RectTransform r = (RectTransform)go.transform;
			r.SetParent(parent, false);
			r.anchorMin = aMin;
			r.anchorMax = aMax;
			r.offsetMin = oMin;
			r.offsetMax = oMax;
			TextMeshProUGUI t = go.AddComponent<TextMeshProUGUI>();
			if (font)
			{
				t.font = font;
			}
			t.fontSize = size;
			t.fontStyle = style;
			t.color = Color.white;
			t.alignment = TextAlignmentOptions.Center;
			t.enableWordWrapping = false;
			t.raycastTarget = false;
			t.richText = true;
			return t;
		}

		private void Hook()
		{
			GrahamVRBtmRoundManager gm = GrahamVRBtmRoundManager.Instance;
			if (!(gm == hooked))
			{
				if (hooked)
				{
					hooked.RoundStarted -= OnRoundStarted;
					hooked.RoundEnded -= OnRoundEnded;
				}
				hooked = gm;
				if (gm)
				{
					gm.RoundStarted += OnRoundStarted;
					gm.RoundEnded += OnRoundEnded;
				}
			}
		}

		private void OnDestroy()
		{
			if (hooked)
			{
				hooked.RoundStarted -= OnRoundStarted;
				hooked.RoundEnded -= OnRoundEnded;
			}
		}

		private void OnRoundStarted(int[] monsters, int[] survivors, string map)
		{
			int actor = GrahamVRBtmRoundManager.LocalActor;
			wasMonster = Array.IndexOf(monsters, actor) >= 0;
			wasSurvivor = Array.IndexOf(survivors, actor) >= 0;
			if (wasMonster || wasSurvivor)
			{
				GrahamVRPurchaseNotice.Show(wasMonster ? "YOU ARE THE MONSTER" : "YOU ARE A SURVIVOR", wasMonster ? "Hunt the survivors, rip their arms off and kill them all to win." : "Run away, turn on the generators and escape.", wasMonster ? GrahamVRPurchaseNotice.Kind.Fail : GrahamVRPurchaseNotice.Kind.Info);
			}
		}

		private void OnRoundEnded(string winner)
		{
			bool surv = winner == "survivors";
			bool mon = winner == "monsters";
			if (surv || mon)
			{
				string head = (surv ? "SURVIVORS WIN" : "MONSTERS WIN");
				string text = (surv ? "The survivors made it out." : "Nobody escaped.");
				bool won = (surv && wasSurvivor) || (mon && wasMonster);
				bool lost = (surv && wasMonster) || (mon && wasSurvivor);
				GrahamVRPurchaseNotice.Kind kind;
				if (won)
				{
					kind = GrahamVRPurchaseNotice.Kind.Success;
					text += " You won!";
				}
				else if (lost)
				{
					kind = GrahamVRPurchaseNotice.Kind.Fail;
					text += " You lost.";
				}
				else
				{
					kind = GrahamVRPurchaseNotice.Kind.Info;
				}
				GrahamVRPurchaseNotice.Show(head, text, kind);
				wasMonster = (wasSurvivor = false);
			}
		}

		private void LateUpdate()
		{
			Hook();
			if (!showPanel)
			{
				if ((bool)canvas && canvas.gameObject.activeSelf)
				{
					canvas.gameObject.SetActive(false);
				}
				return;
			}
			if (!canvas)
			{
				Build();
			}
			if (Time.unscaledTime >= nextFill)
			{
				nextFill = Time.unscaledTime + 0.15f;
				showing = Fill();
			}
			alpha = Mathf.MoveTowards(alpha, showing ? 1f : 0f, Time.unscaledDeltaTime * 3f);
			group.alpha = alpha;
			if (canvas.gameObject.activeSelf != alpha > 0.001f)
			{
				canvas.gameObject.SetActive(alpha > 0.001f);
			}
			if (alpha <= 0.001f)
			{
				return;
			}
			if (!cam || !cam.gameObject.activeInHierarchy)
			{
				cam = (Camera.main ? Camera.main.transform : null);
			}
			if ((bool)cam)
			{
				Vector3 f = cam.forward;
				f.y = 0f;
				if (f.sqrMagnitude < 0.01f)
				{
					f = cam.up;
				}
				f = f.normalized;
				Vector3 want = cam.position + f * distance + Vector3.down * drop;
				Transform t = canvas.transform;
				if ((t.position - want).sqrMagnitude <= 4f)
				{
					want = Vector3.Lerp(t.position, want, Time.unscaledDeltaTime * 4f);
				}
				t.position = want;
				t.rotation = Quaternion.LookRotation(t.position - cam.position);
			}
		}

		private bool Fill()
		{
			GrahamVRBtmRoundManager gm = GrahamVRBtmRoundManager.Instance;
			if (!gm || !PhotonNetwork.InRoom)
			{
				return false;
			}
			BtmRound r = gm.Round;
			if (!r.active)
			{
				return false;
			}
			bool mon = gm.LocalIsMonster;
			bool surv = gm.LocalIsSurvivor;
			if (!mon && !surv)
			{
				return false;
			}
			float prep = GrahamVRBtmRoundProps.PrepLeft(r);
			float left = GrahamVRBtmRoundProps.RoundLeft(r);
			float played = (float)(PhotonNetwork.Time - GrahamVRBtmRoundProps.PlayStart(r));
			bool pastGo = true;
			if (prep <= 0f)
			{
				pastGo = played >= goTime;
				if (left > finalSeconds && pastGo)
				{
					return false;
				}
			}
			Color accent = (mon ? Red : Teal);
			border.color = accent;
			statMon.text = r.monsters.Length.ToString();
			statMon.color = Red;
			statSurv.text = r.survivors.Length + "/" + r.startSurvivors.Length;
			statSurv.color = Teal;
			if (prep > 0f)
			{
				title.text = (mon ? "YOU ARE THE MONSTER" : "YOU ARE A SURVIVOR");
				title.color = accent;
				string how = (mon ? MonsterHow() : SurvivorHow());
				if (how != lastBody)
				{
					lastBody = how;
					body.text = how;
				}
				statTime.text = Clock(r.duration);
				statTime.color = Color.white;
				footer.text = (mon ? "YOU'RE LET LOOSE IN " : "THE MONSTER ARRIVES IN ") + "<color=#FFDB40>" + Mathf.CeilToInt(prep) + "</color>";
			}
			else if (!pastGo)
			{
				title.text = (mon ? "HUNT THEM DOWN!" : "RUN! THE MONSTER IS LOOSE");
				title.color = accent;
				statTime.text = Clock(left);
				statTime.color = Color.white;
				int total;
				int done = GrahamVRBtmGenerator.CountDone(r.map, out total);
				footer.text = ((total > 0) ? ("GENERATORS <color=#FFDB40>" + done + "/" + total + "</color>") : "");
			}
			else
			{
				bool on = left > 10f || Mathf.Repeat(Time.unscaledTime, 1f) >= 0.5f;
				title.text = Mathf.CeilToInt(left) + " SECONDS LEFT";
				title.color = (on ? Yellow : Color.white);
				statTime.text = Clock(left);
				statTime.color = Yellow;
				footer.text = (mon ? "CATCH THEM BEFORE TIME RUNS OUT!" : "TURN ON THE GENERATORS AND ESCAPE!");
			}
			SetCompact(prep <= 0f);
			return true;
		}

		private void SetCompact(bool compact)
		{
			((RectTransform)canvas.transform).sizeDelta = new Vector2(900f, compact ? 300f : 560f);
			bodyGo.SetActive(!compact);
		}

		private static string MonsterHow()
		{
			GrahamVRBtmMonsterCatalog.Monster m = GrahamVRBtmMonsterAvatars.LocalMonster;
			List<string> lines = new List<string>
			{
				"<color=#FF4D4D>GOAL:</color> catch every survivor before they power the generators and escape.",
				"<color=#FFDB40>GRIP</color> near a survivor to grab and carry them.",
				"Grab a limb with your <color=#FFDB40>OTHER HAND</color> and pull apart to rip it off.",
				"Rip off the head, split them, or tear 3 limbs = <color=#FF4D4D>KILL</color>.",
				"Punch forklifts to wreck them - they <color=#FF8030>EXPLODE</color> and hurt survivors nearby. You can't drive them."
			};
			if (m != null && m.ability != GrahamVRBtmMonsterCatalog.Ability.None)
			{
				if (m.ability == GrahamVRBtmMonsterCatalog.Ability.LongPinch)
				{
					lines.Add("Your long pincers grab from far away and rip easily.");
				}
				else
				{
					lines.Add("Press <color=#FFDB40>A</color> for " + (string.IsNullOrEmpty(m.abilityName) ? m.ability.ToString() : m.abilityName.ToUpper()) + ".");
				}
			}
			return "- " + string.Join("\n- ", lines);
		}

		private static string SurvivorHow()
		{
			return "- <color=#2AD6EB>GOAL:</color> turn on all the <color=#FFDB40>GENERATORS</color>, then reach the <color=#33FF55>ESCAPE</color> point.\n- Grab the wheel on top of a generator and spin it round to 100%.\n- Run, hide and stick together - the monster can grab and carry you.\n- Losing an arm or leg won't kill you... losing 3, or your head, will.\n- Drive forklifts to escape - but stay away when one is about to <color=#FF8030>BLOW UP</color>.\n- If you die you go back to the waiting room.";
		}

		private static string Clock(float s)
		{
			int t = Mathf.Max(0, Mathf.CeilToInt(s));
			return t / 60 + ":" + (t % 60).ToString("00");
		}
	}
}
