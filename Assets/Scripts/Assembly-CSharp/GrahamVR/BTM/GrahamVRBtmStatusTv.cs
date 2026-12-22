using Photon.Pun;
using Photon.Realtime;
using TMPro;
using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmStatusTv : MonoBehaviour
	{
		public TMP_Text label1;

		public TMP_Text value1;

		public TMP_Text label2;

		public TMP_Text value2;

		public TMP_Text label3;

		public TMP_Text value3;

		public TMP_Text footer;

		public Color yellow = new Color(1f, 0.86f, 0.25f, 1f);

		public Color white = new Color(0.95f, 0.95f, 0.95f, 1f);

		public Color teal = new Color(0.3f, 0.85f, 0.75f, 1f);

		public Color red = new Color(1f, 0.3f, 0.3f, 1f);

		public Color green = new Color(0.25f, 0.9f, 0.45f, 1f);

		private float next;

		private void Update()
		{
			if (Time.time < next)
			{
				return;
			}
			next = Time.time + 0.2f;
			GrahamVRBtmRoundManager manager = GrahamVRBtmRoundManager.Instance;
			Row3("", "", white);
			if (!PhotonNetwork.InRoom || !manager)
			{
				Set("BE THE", "MONSTER", red, "", "", white, PhotonNetwork.IsConnected ? "FINDING A ROOM..." : "CONNECTING...");
				return;
			}
			BtmRound round = manager.Round;
			int playerCount = PhotonNetwork.CurrentRoom.PlayerCount;
			if (!round.active)
			{
				float intermissionLeft = GrahamVRBtmRoundProps.IntermissionLeft(round, manager.intermission);
				if (intermissionLeft > 0f && !string.IsNullOrEmpty(round.winner))
				{
					bool monstersWon = round.winner == "monsters";
					Set("WINNER", monstersWon ? "MONSTERS" : "SURVIVORS", monstersWon ? red : teal, "NEXT VOTE", Mathf.CeilToInt(intermissionLeft).ToString(), white, "");
					return;
				}
				if (playerCount < manager.minPlayers)
				{
					Set("WAITING FOR", "PLAYERS", yellow, "IN ROOM", playerCount.ToString() + "/" + manager.minPlayers.ToString(), white, "ROUND STARTS WHEN ENOUGH PLAYERS JOIN");
					return;
				}
				double voteOpenedAt = GrahamVRBtmRoundProps.VoteOpenedAt();
				if (voteOpenedAt > 0.0)
				{
					Set("VOTE ENDS IN", Clock(Mathf.Max(0f, manager.voteDuration - (float)(PhotonNetwork.Time - voteOpenedAt))), yellow, "PLAYERS", playerCount.ToString(), white, "STAND ON A PAD TO VOTE");
				}
				else
				{
					Set("GET READY", "...", yellow, "PLAYERS", playerCount.ToString(), white, "");
				}
				return;
			}
			float prepLeft = GrahamVRBtmRoundProps.PrepLeft(round);
			string foot = manager.LocalIsMonster ? "<color=#FF4D4D>YOU ARE THE MONSTER</color>" : (manager.LocalIsSurvivor ? "<color=#2AD6EB>SURVIVE!</color>" : ("MONSTER: <color=#FF4D4D>" + Names(round.monsters) + "</color>"));
			int total;
			int done = GrahamVRBtmGenerator.CountDone(round.map, out total);
			if (total >= 1)
			{
				Row3("GENERATORS", done.ToString() + "/" + total.ToString(), done >= total ? green : white);
			}
			if (prepLeft > 0f)
			{
				Set("MONSTER ARRIVES", Mathf.CeilToInt(prepLeft).ToString(), red, "SURVIVORS", round.survivors.Length.ToString() + "/" + round.startSurvivors.Length.ToString(), white, foot);
			}
			else
			{
				Set("TIME LEFT", Clock(GrahamVRBtmRoundProps.RoundLeft(round)), yellow, "SURVIVORS", round.survivors.Length.ToString() + "/" + round.startSurvivors.Length.ToString(), white, foot);
			}
		}

		private void Set(string l1, string v1, Color c1, string l2, string v2, Color c2, string foot)
		{
			if (label1)
			{
				label1.text = l1;
			}
			if (value1)
			{
				value1.text = v1;
				value1.color = c1;
			}
			if (label2)
			{
				label2.text = l2;
			}
			if (value2)
			{
				value2.text = v2;
				value2.color = c2;
			}
			if (footer)
			{
				footer.text = foot;
			}
		}

		private void Row3(string l, string v, Color c)
		{
			if (label3)
			{
				label3.text = l;
			}
			if (value3)
			{
				value3.text = v;
				value3.color = c;
			}
		}

		private static string Clock(float s)
		{
			int t = Mathf.CeilToInt(s);
			return (t / 60).ToString() + ":" + (t % 60).ToString("00");
		}

		private static string Names(int[] actors)
		{
			if (actors == null || actors.Length == 0)
			{
				return "-";
			}
			string[] names = new string[actors.Length];
			for (int i = 0; i < actors.Length; i++)
			{
				Player player = PhotonNetwork.CurrentRoom != null ? PhotonNetwork.CurrentRoom.GetPlayer(actors[i]) : null;
				string name = (player != null && !string.IsNullOrEmpty(player.NickName)) ? player.NickName : ("PLAYER " + actors[i]);
				names[i] = name.ToUpperInvariant();
			}
			return string.Join(", ", names);
		}
	}
}
