using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminHud
	{
		private const float CanvasWidth = 600f;

		private const float CanvasHeight = 400f;

		private readonly GameObject gameObject;

		private readonly Transform transform;

		private readonly GrahamVRAdminDrawList draw;

		private readonly Material material;

		private readonly GrahamVRAdminText line = new GrahamVRAdminText(128);

		private const float NoticeSeconds = 4f;

		private const float NoticeIn = 0.28f;

		private const float NoticeOut = 0.4f;

		private string notice;

		private float noticeStart;

		private float noticeUntil;

		private float nextBuild;

		private float topSpeed;

		public bool ShowFps;

		public bool ShowFrameTime = true;

		public bool ShowSpeed;

		public bool ShowNetwork;

		public float Distance = 0.6f;

		public float MetersPerUnit = 0.0007f;

		internal Material Material => material;

		private bool AnyLine
		{
			get
			{
				if (!ShowFps && !ShowSpeed)
				{
					return ShowNetwork;
				}
				return true;
			}
		}

		public bool NeedsTick
		{
			get
			{
				if (AnyLine || notice != null)
				{
					return true;
				}
				return gameObject.activeSelf;
			}
		}

		public float TopSpeed => topSpeed;

		public GrahamVRAdminHud(Material source, GrahamAdminFont font, int layer)
		{
			gameObject = new GameObject("GrahamAdminPanel HUD");
			gameObject.layer = layer;
			transform = gameObject.transform;
			draw = new GrahamVRAdminDrawList("GrahamAdminPanel HUD");
			draw.Font = font;
			draw.SetCanvas(600f, 400f, 10f);
			material = new Material(source);
			material.name = "GrahamAdminPanel HUD";
			material.renderQueue = 3200;
			material.SetFloat("_ZTest", 8f);
			material.SetFloat("_Fade", 1f);
			if (font != null && font.Valid)
			{
				material.mainTexture = font.Atlas;
			}
			gameObject.AddComponent<MeshFilter>().sharedMesh = draw.Mesh;
			MeshRenderer meshRenderer = gameObject.AddComponent<MeshRenderer>();
			meshRenderer.sharedMaterial = material;
			GrahamVRAdminPanel.ConfigureRenderer(meshRenderer);
			gameObject.SetActive(false);
		}

		public void ResetTopSpeed()
		{
			topSpeed = 0f;
		}

		public void Notify(string message)
		{
			notice = message;
			noticeStart = Time.unscaledTime;
			noticeUntil = noticeStart + 4f;
			nextBuild = 0f;
		}

		internal void LateTick(Transform head, GrahamVRAdminStats stats, GrahamVRAdminStyle style, GrahamVRAdminRig rig)
		{
			bool hasNotice;
			if (notice != null && Time.unscaledTime < noticeUntil)
			{
				hasNotice = true;
			}
			else
			{
				notice = null;
				hasNotice = false;
			}
			if ((!AnyLine && !hasNotice) || head == null)
			{
				if (gameObject.activeSelf)
				{
					gameObject.SetActive(false);
				}
				return;
			}
			if (!gameObject.activeSelf)
			{
				gameObject.SetActive(true);
				nextBuild = 0f;
			}
			float speed = 0f;
			if (rig != null && ShowSpeed && rig.Refresh())
			{
				speed = rig.Velocity.magnitude;
				topSpeed = Mathf.Max(topSpeed, speed);
			}
			transform.SetPositionAndRotation(head.position + head.rotation * new Vector3(0f, 0f, Distance), head.rotation);
			transform.localScale = Vector3.one * MetersPerUnit;
			float now = Time.unscaledTime;
			if ((hasNotice && (now - noticeStart < 0.28f || noticeUntil - now < 0.4f)) || now >= nextBuild)
			{
				nextBuild = now + 0.25f;
				Build(stats, style, hasNotice, speed);
			}
		}

		internal void Destroy()
		{
			Object.Destroy(gameObject);
			Object.Destroy(draw.Mesh);
			Object.Destroy(material);
		}

		private void Build(GrahamVRAdminStats stats, GrahamVRAdminStyle style, bool hasNotice, float speed)
		{
			float y = 40f;
			float size = style.fontSize;
			draw.Clear();
			if (ShowFps)
			{
				line.Clear();
				line.Append(Mathf.RoundToInt(stats.Fps)).Append(" fps");
				if (ShowFrameTime)
				{
					line.Append("  ").Append(stats.AverageMs, 1).Append(" ms");
				}
				Row(ref y, size + 12f, size, style, stats.FpsColor(style));
			}
			if (ShowSpeed)
			{
				line.Clear();
				line.Append(speed, 1).Append(" m/s  top ").Append(topSpeed, 1);
				Row(ref y, size + 12f, size, style, style.text);
			}
			if (ShowNetwork)
			{
				line.Clear();
				if (PhotonNetwork.InRoom && PhotonNetwork.CurrentRoom != null)
				{
					line.Append(PhotonNetwork.CurrentRoom.Name).Append("  ");
					line.Append(PhotonNetwork.CurrentRoom.PlayerCount).Append('/');
					line.Append(PhotonNetwork.CurrentRoom.MaxPlayers).Append("  ");
					line.Append(PhotonNetwork.GetPing()).Append(" ms");
				}
				else
				{
					line.Append(PhotonNetwork.IsConnected ? "not in a room" : "offline");
				}
				Row(ref y, size + 12f, size, style, style.text);
			}
			if (hasNotice)
			{
				DrawNotice(style, size);
			}
			draw.Upload();
		}

		private void DrawNotice(GrahamVRAdminStyle style, float size)
		{
			float now = Time.unscaledTime;
			float ease = GrahamVRAdminGui.EaseOut(Mathf.Clamp01((now - noticeStart) / 0.28f));
			float fadeOut = Mathf.Clamp01((noticeUntil - now) / 0.4f);
			line.Clear().Append(notice);
			float width = Mathf.Min(draw.Measure(line.Chars, 0, line.Length, size) + 62f, 560f);
			Rect r = GrahamVRAdminGui.Scale(new Rect((600f - width) * 0.5f, (1f - ease) * 14f + 264f, width, size + 22f), Mathf.Lerp(0.92f, 1f, ease));
			draw.Alpha = ease * fadeOut;
			float radius = r.height * 0.5f;
			draw.Shadow(new Rect(r.x + 2f, r.y + 5f, r.width + -4f, r.height), radius, 14f, GrahamVRAdminDrawList.ToVertex(style.shadow));
			draw.RoundRect(r, radius, GrahamVRAdminDrawList.ToVertex(style.popupBg));
			draw.RoundRectBorder(r, radius, 1f, GrahamVRAdminDrawList.ToVertex(style.border));
			Vector2 iconCenter = new Vector2(r.x + radius + 2f, r.y + radius);
			draw.Circle(iconCenter, 11f, GrahamVRAdminGui.Fade(GrahamVRAdminDrawList.ToVertex(style.accent), 0.22f));
			GrahamVRAdminIcons.Draw(draw, GrahamAdminIcon.Bell, iconCenter, 13f, GrahamVRAdminDrawList.ToVertex(style.accentBright));
			draw.TextInRect(new Rect(iconCenter.x + 18f, r.y, r.width + r.x - iconCenter.x + -18f + radius * -0.6f, r.height), line.Chars, 0, line.Length, GrahamVRAdminDrawList.ToVertex(style.text), size, 0f);
			draw.Alpha = 1f;
		}

		private void Row(ref float y, float height, float size, GrahamVRAdminStyle style, Color color)
		{
			float width = draw.Measure(line.Chars, 0, line.Length, size);
			float top = y;
			draw.RoundRect(new Rect(40f, top, width + 30f, height), height * 0.5f, GrahamVRAdminDrawList.ToVertex(style.popupBg));
			draw.RoundRectBorder(new Rect(40f, top, width + 30f, height), height * 0.5f, 1f, GrahamVRAdminDrawList.ToVertex(style.border));
			draw.Circle(new Vector2(51f, height * 0.5f + top), 3f, GrahamVRAdminDrawList.ToVertex(color));
			float baseline = draw.CenteredBaseline(top, height, size);
			draw.Text(60f, baseline, line.Chars, 0, line.Length, GrahamVRAdminDrawList.ToVertex(color), size);
			y += height + 5f;
		}
	}
}
