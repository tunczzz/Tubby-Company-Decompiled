using TMPro;
using UnityEngine;

namespace GrahamVR.Quests
{
	public class GrahamVRQuestClaimButton : MonoBehaviour
	{
		public TMP_Text label;

		public Transform fill;

		public Renderer[] edges;

		public float holdSeconds = 1.6f;

		private GrahamVRQuests.Quest quest;

		private float progress;

		private float cooldownUntil;

		private int handsInside;

		private MaterialPropertyBlock block;

		private Vector3 fillScale;

		private static readonly Color Dim = new Color(1f, 1f, 1f, 0.35f);

		private static readonly Color Ready = new Color(1f, 1f, 1f, 0.9f);

		private static readonly Color Done = new Color(1f, 1f, 1f, 0.2f);

		private bool Claimable
		{
			get
			{
				if (quest == null || quest.progress < quest.goal || quest.claimed)
				{
					return false;
				}
				return Time.time >= cooldownUntil;
			}
		}

		private void Awake()
		{
			if ((bool)fill)
			{
				fillScale = fill.localScale;
				SetFill(0f);
			}
		}

		public void Set(GrahamVRQuests.Quest q)
		{
			quest = q;
			if ((bool)label)
			{
				label.text = ((q == null) ? "" : (q.claimed ? "Claimed" : ((q.progress < q.goal) ? (q.progress + " / " + q.goal) : "CLAIM")));
			}
			Tint((q == null) ? Dim : (q.claimed ? Done : ((q.progress >= q.goal) ? Ready : Dim)));
		}

		private void Update()
		{
			if (handsInside >= 1 && Claimable)
			{
				progress += Time.deltaTime / holdSeconds;
				SetFill(progress);
				Tint(new Color(1f, 1f, 1f, Mathf.Sin(Time.time * 18f) * 0.4f + 0.6f));
			}
			else
			{
				if (progress <= 0f)
				{
					return;
				}
				progress = Mathf.MoveTowards(progress, 0f, Time.deltaTime * 2f);
				SetFill(progress);
				if (progress <= 0f)
				{
					Set(quest);
				}
			}
			if (progress >= 1f)
			{
				progress = 0f;
				SetFill(0f);
				cooldownUntil = Time.time + 3f;
				GrahamVRUISound.Play(base.transform.position);
				GrahamVRQuests.Claim(quest.id, base.transform.position);
				Set(quest);
			}
		}

		private void OnTriggerEnter(Collider other)
		{
			if (other.CompareTag("HandTag") && handsInside++ == 0 && quest != null && !Claimable && Time.time >= cooldownUntil)
			{
				cooldownUntil = Time.time + 1.5f;
				GrahamVRUISound.Play(base.transform.position);
				string title = "QUEST";
				string text = (quest.claimed ? "Already claimed this week" : (quest.progress + "/" + quest.goal + " - not done yet"));
				GrahamVRPurchaseNotice.Show(title, text, GrahamVRPurchaseNotice.Kind.Info, base.transform.position);
			}
		}

		private void OnTriggerExit(Collider other)
		{
			if (other.CompareTag("HandTag"))
			{
				handsInside = Mathf.Max(0, handsInside - 1);
			}
		}

		private void OnDisable()
		{
			handsInside = 0;
			progress = 0f;
			SetFill(0f);
		}

		private void SetFill(float t)
		{
			if ((bool)fill)
			{
				t = Mathf.Clamp01(t);
				fill.gameObject.SetActive(t > 0.001f);
				fill.localScale = new Vector3(t * fillScale.x, fillScale.y, fillScale.z);
				float num = fillScale.x * 0.5f;
				fill.localPosition = new Vector3(num - t * num, fill.localPosition.y, fill.localPosition.z);
			}
		}

		private void Tint(Color c)
		{
			if (edges == null)
			{
				return;
			}
			if (block == null)
			{
				block = new MaterialPropertyBlock();
			}
			Renderer[] array = edges;
			foreach (Renderer renderer in array)
			{
				if ((bool)renderer)
				{
					renderer.GetPropertyBlock(block);
					block.SetColor("_Color", c);
					renderer.SetPropertyBlock(block);
				}
			}
		}
	}
}
