using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using Photon.Pun;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.BTM
{
	public class GrahamVRBtmLiveTv : MonoBehaviour
	{
		public Camera tvCamera;

		public Renderer screen;

		public TMP_Text label;

		public int feedIndex;

		public int width = 512;

		public int height = 288;

		public float fps = 10f;

		public float shotSeconds = 8f;

		public float staticOnCut = 0.35f;

		public float sweepDegrees = 20f;

		public float followDistance = 2.4f;

		public float followHeight = 1f;

		private RenderTexture rt;

		private float staticLevel = 1f;

		private static readonly int StaticId = Shader.PropertyToID("_Static");

		private Material mat;

		private float nextRender;

		private float shotStart = -999f;

		private float staticUntil;

		private int cycle;

		private Transform shot;

		private string shotMap = "";

		private GrahamVRNetworkPlayer target;

		private readonly List<Transform> tour = new List<Transform>();

		private readonly List<string> tourMaps = new List<string>();

		private bool hasFeedNow;

		private GameObject voteGroup;

		private RawImage voteCard;

		private Image[] voteFrame;

		private TMP_Text voteCount;

		private TMP_Text voteWord;

		private TMP_Text voteName;

		private TMP_Text voteHint;

		private string voteMapShown;

		private float nextVoteText;

		private static readonly Dictionary<string, Texture2D> cards = new Dictionary<string, Texture2D>();

		private void Start()
		{
			rt = new RenderTexture(width, height, 16)
			{
				name = "BTM Live TV " + feedIndex,
				antiAliasing = 1
			};
			if (tvCamera)
			{
				tvCamera.enabled = false;
				tvCamera.targetTexture = rt;
			}
			if (screen)
			{
				mat = screen.material;
				mat.mainTexture = rt;
				mat.SetFloat(StaticId, 1f);
			}
			shotStart = Time.time + shotSeconds * -0.5f * (float)feedIndex;
		}

		private void OnDestroy()
		{
			if (rt)
			{
				rt.Release();
			}
		}

		private void Update()
		{
			float goal = (hasFeedNow ? ((Time.time < staticUntil) ? 0.9f : 0.04f) : 1f);
			staticLevel = Mathf.MoveTowards(staticLevel, goal, Time.deltaTime * ((goal > staticLevel) ? 20f : 3.5f));
			if (mat)
			{
				mat.SetFloat(StaticId, staticLevel);
			}
		}

		private static Texture2D CardFor(string id)
		{
			if (string.IsNullOrEmpty(id))
			{
				return null;
			}
			if (cards.TryGetValue(id, out var value))
			{
				return value;
			}
			value = Resources.Load<Texture2D>("BTM/MapCards/" + id);
			cards[id] = value;
			return value;
		}

		private bool UpdateVote()
		{
			GrahamVRBtmRoundManager gm = GrahamVRBtmRoundManager.Instance;
			string[] maps = null;
			string id = null;
			if (gm && PhotonNetwork.InRoom && !gm.Round.active && GrahamVRBtmRoundProps.VoteOpenedAt() > 0.0)
			{
				maps = GrahamVRBtmRoundProps.VoteMaps();
				if (feedIndex < maps.Length)
				{
					id = maps[feedIndex];
				}
			}
			Texture2D card = CardFor(id);
			if (card != null && label != null && label.canvas != null)
			{
				if (!voteGroup)
				{
					BuildVote(label.canvas.transform as RectTransform);
				}
				if (!voteGroup.activeSelf)
				{
					voteGroup.SetActive(true);
					label.enabled = false;
				}
				if (voteMapShown != id)
				{
					voteMapShown = id;
					voteCard.texture = card;
					GrahamVRBtmRoundManager.MapEntry map = gm.FindMap(id);
					voteName.text = ((map != null) ? map.displayName : id).ToUpperInvariant();
					voteHint.text = "STAND ON PAD " + (feedIndex + 1) + " TO VOTE";
				}
				if (Time.time < nextVoteText)
				{
					return true;
				}
				nextVoteText = Time.time + 0.2f;
				int votes = GrahamVRBtmRoundProps.VotesFor(id);
				int top = 0;
				for (int i = 0; i < maps.Length; i++)
				{
					int n = GrahamVRBtmRoundProps.VotesFor(maps[i]);
					if (n >= top)
					{
						top = n;
					}
				}
				bool mine = GrahamVRBtmRoundProps.VoteOf(PhotonNetwork.LocalPlayer) == id;
				bool leading = votes >= 1 && votes == top;
				voteCount.text = votes.ToString();
				voteWord.text = ((votes == 1) ? "VOTE" : "VOTES");
				Color frame = (mine ? new Color(0.165f, 0.84f, 0.92f, 1f) : (leading ? new Color(1f, 0.85f, 0.2f, 1f) : new Color(0.35f, 0.38f, 0.4f, 1f)));
				for (int j = 0; j < voteFrame.Length; j++)
				{
					voteFrame[j].color = frame;
				}
				voteCount.color = (leading ? new Color(1f, 0.85f, 0.2f, 1f) : Color.white);
				return true;
			}
			if (voteGroup && voteGroup.activeSelf)
			{
				voteGroup.SetActive(false);
				label.enabled = true;
			}
			return false;
		}

		private void BuildVote(RectTransform canvas)
		{
			float w = canvas.rect.width;
			float h = canvas.rect.height;
			voteGroup = new GameObject("Vote Card", typeof(RectTransform));
			RectTransform g = (RectTransform)voteGroup.transform;
			g.SetParent(canvas, false);
			g.SetAsFirstSibling();
			g.anchorMin = Vector2.zero;
			g.anchorMax = Vector2.one;
			g.offsetMin = (g.offsetMax = Vector2.zero);
			g.localPosition = new Vector3(g.localPosition.x, g.localPosition.y, -0.001f);
			Box(g, new Color(0.02f, 0.02f, 0.03f, 1f), Vector2.zero, Vector2.one, Vector2.zero, Vector2.zero);
			float pad = h * 0.06f;
			float cardW = (h - pad * 2f) * 2f / 3f;
			float border = h * 0.012f;
			voteFrame = new Image[1] { Box(g, new Color(0.5f, 0.5f, 0.5f, 1f), Vector2.zero, Vector2.zero, new Vector2(pad - border, pad - border), new Vector2(pad + cardW + border, h - pad + border)) };
			GameObject cardGo = new GameObject("Card", typeof(RectTransform), typeof(RawImage));
			RectTransform c = (RectTransform)cardGo.transform;
			c.SetParent(g, false);
			c.anchorMin = (c.anchorMax = Vector2.zero);
			c.offsetMin = new Vector2(pad, pad);
			c.offsetMax = new Vector2(pad + cardW, h - pad);
			voteCard = cardGo.GetComponent<RawImage>();
			voteCard.raycastTarget = false;
			float x = pad * 2f + cardW;
			float tw = w - x - pad;
			float top = h - pad;
			Text(g, "MAP " + (feedIndex + 1), h * 0.07f, new Color(0.165f, 0.84f, 0.92f, 1f), x, top - h * 0.1f, tw, h * 0.1f);
			voteName = Text(g, "", h * 0.1f, Color.white, x, top + h * -0.26f, tw, h * 0.16f);
			voteCount = Text(g, "0", h * 0.32f, Color.white, x, h * 0.3f, tw, h * 0.3f);
			voteWord = Text(g, "VOTES", h * 0.08f, new Color(1f, 1f, 1f, 0.7f), x, h * 0.22f, tw, h * 0.09f);
			voteHint = Text(g, "", h * 0.055f, new Color(1f, 1f, 1f, 0.55f), x, pad, tw, h * 0.14f);
			voteGroup.SetActive(false);
		}

		private static Image Box(RectTransform p, Color c, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
		{
			GameObject go = new GameObject("Box", typeof(RectTransform), typeof(Image));
			RectTransform r = (RectTransform)go.transform;
			r.SetParent(p, false);
			r.anchorMin = aMin;
			r.anchorMax = aMax;
			r.offsetMin = oMin;
			r.offsetMax = oMax;
			Image img = go.GetComponent<Image>();
			img.color = c;
			img.raycastTarget = false;
			return img;
		}

		private TMP_Text Text(RectTransform p, string s, float size, Color c, float x, float y, float w, float h)
		{
			GameObject go = new GameObject("Text", typeof(RectTransform));
			RectTransform r = (RectTransform)go.transform;
			r.SetParent(p, false);
			r.pivot = (r.anchorMax = (r.anchorMin = Vector2.zero));
			r.anchoredPosition = new Vector2(x, y);
			r.sizeDelta = new Vector2(w, h);
			TextMeshProUGUI t = go.AddComponent<TextMeshProUGUI>();
			if (label)
			{
				t.font = label.font;
				t.fontSharedMaterial = label.fontSharedMaterial;
			}
			t.text = s;
			t.fontSize = size;
			t.color = c;
			t.raycastTarget = false;
			t.alignment = TextAlignmentOptions.BottomLeft;
			t.enableWordWrapping = true;
			t.enableAutoSizing = true;
			t.fontSizeMin = size * 0.4f;
			t.fontSizeMax = size;
			return t;
		}

		private void LateUpdate()
		{
			if (UpdateVote())
			{
				staticUntil = 0f;
				hasFeedNow = true;
			}
			else
			{
				if (!tvCamera || Time.time < nextRender)
				{
					return;
				}
				nextRender = Time.time + 1f / Mathf.Max(1f, fps);
				GrahamVRBtmRoundManager gm = GrahamVRBtmRoundManager.Instance;
				bool live = gm && PhotonNetwork.InRoom && gm.Round.active;
				if (Time.time - shotStart > shotSeconds || (live ? (!Alive(target)) : ((bool)target)))
				{
					NextShot(gm, live);
				}
				if ((bool)target && (bool)target.Head)
				{
					Transform head = target.Head;
					Vector3 back = Vector3.ProjectOnPlane(head.forward, Vector3.up).normalized;
					if (back.sqrMagnitude < 0.01f)
					{
						back = Vector3.forward;
					}
					Vector3 want = head.position - back * followDistance + Vector3.up * followHeight;
					if (Physics.Linecast(head.position, want, out var hit))
					{
						want = hit.point + (head.position - want).normalized * 0.2f;
					}
					tvCamera.transform.position = Vector3.Lerp(tvCamera.transform.position, want, 0.5f);
					tvCamera.transform.rotation = Quaternion.LookRotation(head.position - tvCamera.transform.position);
					SetLabel("<color=#FF3B3B>LIVE</color>  " + NameOf(target));
				}
				else
				{
					if (!shot)
					{
						SetLabel("<color=#FF3B3B>NO SIGNAL</color>");
						hasFeedNow = false;
						return;
					}
					float k = Mathf.Clamp01((Time.time - shotStart) / shotSeconds) - 0.5f;
					tvCamera.transform.SetPositionAndRotation(shot.position, shot.rotation * Quaternion.Euler(0f, k * sweepDegrees, 0f));
					GrahamVRBtmRoundManager.MapEntry map = (gm ? gm.FindMap(shotMap) : null);
					SetLabel("<color=#FF3B3B>CAM " + (feedIndex + 1) + "</color>  " + ((map != null) ? map.displayName.ToUpperInvariant() : ""));
				}
				hasFeedNow = true;
				if (!screen || screen.isVisible)
				{
					tvCamera.Render();
				}
			}
		}

		private void SetLabel(string s)
		{
			if (label && label.text != s)
			{
				label.text = s;
			}
		}

		private void NextShot(GrahamVRBtmRoundManager gm, bool live)
		{
			shotStart = Time.time;
			staticUntil = Time.time + staticOnCut;
			target = null;
			shot = null;
			cycle++;
			if (live)
			{
				List<GrahamVRNetworkPlayer> alive = new List<GrahamVRNetworkPlayer>();
				GrahamVRNetworkManager nm = GrahamVRNetworkManager.Instance;
				if (nm != null)
				{
					int[] survivors = gm.Round.survivors;
					foreach (int actor in survivors)
					{
						GrahamVRNetworkPlayer p = nm.GetPlayerByActorId(actor);
						if ((bool)p && (bool)p.Head)
						{
							alive.Add(p);
						}
					}
				}
				if (alive.Count >= 1)
				{
					target = alive[(feedIndex + cycle) % alive.Count];
					return;
				}
			}
			tour.Clear();
			tourMaps.Clear();
			if ((bool)gm)
			{
				foreach (GrahamVRBtmRoundManager.MapEntry m in gm.maps)
				{
					if (m == null || !m.enabled || (live && m.id != gm.Round.map))
					{
						continue;
					}
					Transform[] tvShots = m.tvShots;
					foreach (Transform t in tvShots)
					{
						if ((bool)t)
						{
							tour.Add(t);
							tourMaps.Add(m.id);
						}
					}
				}
			}
			if (tour.Count != 0)
			{
				int i = (feedIndex + feedIndex * (tour.Count / 2) + 2 * cycle) % tour.Count;
				shot = tour[i];
				shotMap = tourMaps[i];
			}
		}

		private static string NameOf(GrahamVRNetworkPlayer p)
		{
			string n = "PLAYER";
			if ((bool)p.photonView && p.photonView.Owner != null && !string.IsNullOrEmpty(p.photonView.Owner.NickName))
			{
				n = p.photonView.Owner.NickName;
			}
			return n.ToUpperInvariant();
		}

		private bool Alive(GrahamVRNetworkPlayer p)
		{
			GrahamVRBtmRoundManager gm = GrahamVRBtmRoundManager.Instance;
			if (!p || !p.Head || !gm)
			{
				return false;
			}
			return Array.IndexOf(gm.Round.survivors, p.photonView.OwnerActorNr) >= 0;
		}
	}
}
