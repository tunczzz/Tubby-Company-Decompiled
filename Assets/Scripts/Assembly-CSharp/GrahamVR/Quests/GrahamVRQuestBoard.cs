using System.Collections.Generic;
using GrahamVR.Networking;
using TMPro;
using UnityEngine;

namespace GrahamVR.Quests
{
	public class GrahamVRQuestBoard : MonoBehaviour
	{
		public TMP_Text[] rows = new TMP_Text[5];

		public TMP_Text[] subs = new TMP_Text[5];

		public GrahamVRQuestClaimButton[] buttons = new GrahamVRQuestClaimButton[5];

		public TMP_Text resetText;

		public float refreshSeconds = 120f;

		private float nextRefresh;

		private int lastMinutes = -1;

		private void OnEnable()
		{
			GrahamVRQuests.Updated += Show;
			Show();
		}

		private void OnDisable()
		{
			GrahamVRQuests.Updated -= Show;
		}

		private void Update()
		{
			if (Time.realtimeSinceStartup >= nextRefresh && GrahamVRPlayFab.LoggedIn)
			{
				nextRefresh = Time.realtimeSinceStartup + refreshSeconds;
				GrahamVRQuests.Refresh();
			}
			if ((bool)resetText && GrahamVRQuests.FetchedAt > 0f)
			{
				int num = Mathf.Max(0, GrahamVRQuests.EndsIn - (int)(Time.realtimeSinceStartup - GrahamVRQuests.FetchedAt));
				int num2 = num / 60;
				if (num2 != lastMinutes)
				{
					lastMinutes = num2;
					resetText.text = "New quests in <color=#FFE24A>" + num / 86400 + "d " + num / 3600 % 24 + "h " + num2 % 60 + "m</color>";
				}
			}
		}

		private static string Extra(GrahamVRQuests.Quest q)
		{
			if (!string.IsNullOrEmpty(q.itemName))
			{
				return " + <color=#C77DFF>" + q.itemName + "</color>";
			}
			return "";
		}

		private void Show()
		{
			List<GrahamVRQuests.Quest> list = GrahamVRQuests.List;
			for (int i = 0; i < rows.Length; i++)
			{
				GrahamVRQuests.Quest quest = ((i < list.Count) ? list[i] : null);
				if ((bool)rows[i])
				{
					rows[i].text = ((quest != null) ? quest.text : ((i == 0) ? "Loading quests..." : ""));
				}
				if (i < subs.Length && (bool)subs[i])
				{
					subs[i].text = ((quest == null) ? "" : (quest.claimed ? "<color=#7CFF7C>Claimed! Come back next week.</color>" : ((quest.progress >= quest.goal) ? ("Done! Hold your hand in the cube to claim <color=#FFE24A>" + quest.gold + " GOLD</color>" + Extra(quest)) : ("Finish it to earn <color=#FFE24A>" + quest.gold + " GOLD</color>" + Extra(quest) + "!"))));
				}
				if (i < buttons.Length && (bool)buttons[i])
				{
					buttons[i].Set(quest);
				}
			}
		}
	}
}
