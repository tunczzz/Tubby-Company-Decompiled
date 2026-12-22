using System.Collections.Generic;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class DebugLinesModule : GrahamVRAdminModule
	{
		private static readonly Color32 OwnColor = new Color32(90, 220, byte.MaxValue, byte.MaxValue);

		private static readonly Color32 TouchColor = new Color32(120, byte.MaxValue, 140, byte.MaxValue);

		private static readonly Color32 SolidColor = new Color32(120, 230, 150, 200);

		private static readonly Color32 OtherColor = new Color32(140, 150, 200, 170);

		private static readonly Color32 TriggerColor = new Color32(byte.MaxValue, 210, 90, 190);

		private static readonly Color32 PlayerColor = new Color32(200, 150, byte.MaxValue, byte.MaxValue);

		private static readonly Color32 VelocityColor = new Color32(byte.MaxValue, 110, 200, byte.MaxValue);

		private readonly Collider[] hits = new Collider[256];

		private readonly List<GrahamVRNetworkPlayer> avatars = new List<GrahamVRNetworkPlayer>();

		private readonly List<Collider> ownColliders = new List<Collider>();

		private float nextAvatarScan;

		private bool ownHitboxes;

		private bool worldColliders;

		private bool triggers;

		private bool playerBoxes;

		private bool velocity;

		private bool xray;

		private float radius = 5f;

		public override string Tab => "Visuals";

		public override string Name => "Hitboxes & Debug Lines";

		public override int Order => 10;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			bool changed = gui.Toggle("My hitboxes (head, body, hands)", ref ownHitboxes) | gui.Toggle("World colliders nearby", ref worldColliders);
			if (worldColliders)
			{
				gui.Indent();
				gui.Slider("Radius", ref radius, 1f, 20f, 1, " m");
				gui.Toggle("Include triggers", ref triggers);
				gui.TextDim("Green = climbable (locomotion layers), blue = other, yellow = trigger.");
				gui.Unindent();
			}
			bool playersChanged = gui.Toggle("Other players (head + hands)", ref playerBoxes);
			bool velocityChanged = gui.Toggle("Velocity vector", ref velocity);
			gui.Toggle("Draw through walls", ref xray);
			if (changed | playersChanged || velocityChanged)
			{
				base.Ticking = ownHitboxes || worldColliders || playerBoxes || velocity;
			}
			GrahamVRAdminDebugDraw debugDraw = base.Panel.DebugDraw;
			if (debugDraw != null && base.Ticking)
			{
				gui.Value("Lines last frame", debugDraw.LineCount);
			}
		}

		public override void OnUpdate()
		{
			GrahamVRAdminDebugDraw lines = base.Panel.DebugDraw;
			if (lines == null || !base.Rig.Refresh())
			{
				return;
			}
			lines.XRay = xray;
			if (ownHitboxes)
			{
				base.Rig.GetColliders(ownColliders);
				for (int i = 0; i < ownColliders.Count; i++)
				{
					lines.Collider(ownColliders[i], OwnColor);
				}
				DrawHand(lines, GrahamAdminHand.Left);
				DrawHand(lines, GrahamAdminHand.Right);
			}
			if (worldColliders)
			{
				int walkLayers = base.Rig.WalkLayers;
				int count = Physics.OverlapSphereNonAlloc(base.Rig.Head.position, radius, hits, -1, triggers ? QueryTriggerInteraction.Collide : QueryTriggerInteraction.Ignore);
				for (int j = 0; j < count; j++)
				{
					Collider collider = hits[j];
					if (!(collider == null) && !collider.transform.IsChildOf(base.Rig.Root))
					{
						Color32 color = (collider.isTrigger ? TriggerColor : ((((walkLayers >> collider.gameObject.layer) & 1) != 0) ? SolidColor : OtherColor));
						lines.Collider(collider, color);
					}
				}
			}
			if (playerBoxes)
			{
				ScanAvatars();
				for (int k = 0; k < avatars.Count; k++)
				{
					GrahamVRNetworkPlayer player = avatars[k];
					if (player == null || player.photonView.IsMine || !(player.Head != null))
					{
						continue;
					}
					lines.WireSphere(player.Head.position, 0.16f, PlayerColor, 14);
					if (player.LeftHand != null)
					{
						lines.Line(player.Head.position, player.LeftHand.position, PlayerColor);
						lines.WireSphere(player.LeftHand.position, 0.06f, PlayerColor, 10);
					}
					if (player.RightHand != null)
					{
						lines.Line(player.Head.position, player.RightHand.position, PlayerColor);
						lines.WireSphere(player.RightHand.position, 0.06f, PlayerColor, 10);
					}
				}
			}
			if (velocity)
			{
				Vector3 vel = base.Rig.Velocity;
				lines.Ray(base.Rig.Head.position + Vector3.down * 0.3f, vel * 0.25f, VelocityColor);
			}
		}

		public override void OnShutdown()
		{
			ownHitboxes = false;
			worldColliders = false;
			playerBoxes = false;
			velocity = false;
			base.Ticking = false;
		}

		private void DrawHand(GrahamVRAdminDebugDraw lines, GrahamAdminHand hand)
		{
			Transform follower = base.Rig.HandFollower(hand);
			if (follower != null)
			{
				lines.WireSphere(follower.position, 0.06f, OwnColor, 12);
			}
		}

		private void ScanAvatars()
		{
			if (!(Time.unscaledTime < nextAvatarScan))
			{
				nextAvatarScan = Time.unscaledTime + 2f;
				avatars.Clear();
				avatars.AddRange(Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None));
			}
		}
	}
}
