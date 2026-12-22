using System;
using System.Collections.Generic;
using GrahamVR.Company;
using Photon.Pun;
using TMPro;
using UnityEngine;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmVoteBoard : MonoBehaviour
	{
		[Serializable]
		public class Pad
		{
			public GameObject root;

			public TMP_Text title;

			public TMP_Text sub;

			public Renderer signFrame;

			public Renderer rim;

			public Renderer holo;

			public float radius = 0.75f;
		}

		public Pad[] pads = new Pad[3];

		public Color idle = new Color(0.35f, 0.38f, 0.4f, 1f);

		public Color mine = new Color(0.165f, 0.84f, 0.92f, 1f);

		public Color leading = new Color(1f, 0.85f, 0.2f, 1f);

		private string[] shown = new string[0];

		private MaterialPropertyBlock mpb;

		private float holoPhase;

		private string sentVote = "";

		private float sentAt = -100f;

		private static readonly int ColorId = Shader.PropertyToID("_Color");

		private void Update()
		{
			GrahamVRBtmRoundManager manager = GrahamVRBtmRoundManager.Instance;
			if (!manager)
			{
				return;
			}
			if (mpb == null)
			{
				mpb = new MaterialPropertyBlock();
			}
			BtmRound round = manager.Round;
			bool live = round.active;
			string liveMap = round.map;
			bool preview;
			if (!PhotonNetwork.InRoom || GrahamVRBtmRoundProps.VoteOpenedAt() <= 0.0 || live)
			{
				List<string> list = new List<string>();
				foreach (GrahamVRBtmRoundManager.MapEntry map in manager.maps)
				{
					if (map != null && map.enabled)
					{
						list.Add(map.id);
					}
				}
				shown = list.ToArray();
				preview = true;
			}
			else
			{
				shown = GrahamVRBtmRoundProps.VoteMaps();
				Transform head = GrahamVRLocalPlayer.Head;
				if ((bool)head)
				{
					for (int i = 0; i < pads.Length && i < shown.Length; i++)
					{
						Pad pad = pads[i];
						if ((bool)pad.root)
						{
							Vector3 headPosition = head.position;
							Vector3 padPosition = pad.root.transform.position;
							if (Vector2.Distance(new Vector2(headPosition.x, headPosition.z), new Vector2(padPosition.x, padPosition.z)) < pad.radius && GrahamVRBtmRoundProps.VoteOf(PhotonNetwork.LocalPlayer) != shown[i] && (sentVote != shown[i] || Time.unscaledTime > sentAt + 2f))
							{
								GrahamVRBtmRoundProps.Vote(shown[i]);
								sentVote = shown[i];
								sentAt = Time.unscaledTime;
							}
						}
					}
				}
				preview = false;
			}
			string myVote = (PhotonNetwork.InRoom ? GrahamVRBtmRoundProps.VoteOf(PhotonNetwork.LocalPlayer) : "");
			int maxVotes = 0;
			if (!preview)
			{
				for (int j = 0; j < shown.Length; j++)
				{
					maxVotes = Mathf.Max(maxVotes, GrahamVRBtmRoundProps.VotesFor(shown[j]));
				}
			}
			holoPhase += Time.deltaTime;
			float holoAlpha = (preview ? 0.3f : 0.45f);
			for (int k = 0; k < pads.Length; k++)
			{
				Pad pad2 = pads[k];
				if (pad2 == null || !pad2.root)
				{
					continue;
				}
				bool visible = k < shown.Length;
				if (visible != pad2.root.activeSelf)
				{
					pad2.root.SetActive(visible);
				}
				if (!visible)
				{
					continue;
				}
				string id = shown[k];
				GrahamVRBtmRoundManager.MapEntry entry = manager.FindMap(id);
				int votes = ((!preview) ? GrahamVRBtmRoundProps.VotesFor(id) : 0);
				if ((bool)pad2.title)
				{
					pad2.title.text = ((entry != null) ? entry.displayName : id).ToUpperInvariant();
				}
				if ((bool)pad2.sub)
				{
					pad2.sub.text = (live ? ((liveMap == id) ? "ROUND LIVE" : "") : (preview ? "STAND HERE TO VOTE" : (votes + ((votes == 1) ? " VOTE" : " VOTES"))));
				}
				Color color = ((!preview && myVote == id) ? mine : ((!preview && votes >= 1 && votes == maxVotes) ? leading : ((live && liveMap == id) ? leading : idle)));
				Tint(pad2.signFrame, color);
				Tint(pad2.rim, color);
				if ((bool)pad2.holo)
				{
					Color holoColor = Color.Lerp(Color.white, color, 0.35f);
					holoColor.a = holoAlpha + Mathf.Sin(holoPhase * 2.2f + (float)k) * 0.06f;
					Tint(pad2.holo, holoColor);
				}
			}
		}

		private void Tint(Renderer r, Color c)
		{
			if ((bool)r)
			{
				r.GetPropertyBlock(mpb);
				mpb.SetColor(ColorId, c);
				r.SetPropertyBlock(mpb);
			}
		}
	}
}
