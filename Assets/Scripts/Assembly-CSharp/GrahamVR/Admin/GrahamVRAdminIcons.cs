using UnityEngine;

namespace GrahamVR.Admin
{
	public static class GrahamVRAdminIcons
	{
		private static readonly Vector2[] Star5 = new Vector2[10];

		public static GrahamAdminIcon ForTab(string tab)
		{
			switch (tab)
			{
			case "Player":
				return GrahamAdminIcon.Person;
			case "Players":
				return GrahamAdminIcon.People;
			case "Movement":
				return GrahamAdminIcon.Movement;
			case "Style":
				return GrahamAdminIcon.Sparkle;
			case "Fun":
				return GrahamAdminIcon.Dice;
			case "World":
				return GrahamAdminIcon.Globe;
			case "Visuals":
				return GrahamAdminIcon.Eye;
			case "Network":
				return GrahamAdminIcon.Signal;
			case "Debug":
				return GrahamAdminIcon.Terminal;
			case "Experimental":
				return GrahamAdminIcon.Atom;
			case "Settings":
				return GrahamAdminIcon.Sliders;
			case "Favorites":
				return GrahamAdminIcon.Star;
			default:
				return GrahamAdminIcon.Dot;
			}
		}

		public static void Draw(GrahamVRAdminDrawList dl, GrahamAdminIcon icon, Vector2 c, float size, Color32 color)
		{
			float thickness = Mathf.Max(size * 0.095f, 1.2f);
			switch (icon)
			{
			case GrahamAdminIcon.None:
				break;
			case GrahamAdminIcon.Person:
				dl.Ring(new Vector2(c.x, c.y - size * 0.2f), size * 0.18f, thickness, color);
				dl.RoundRectBorder(new Rect(c.x + size * -0.34f, c.y + size * 0.08f, size * 0.68f, size * 0.42f), size * 0.2f, thickness, color);
				break;
			case GrahamAdminIcon.People:
			{
				dl.Ring(new Vector2(c.x + size * -0.14f, c.y - size * 0.18f), size * 0.15f, thickness, color);
				dl.RoundRectBorder(new Rect(c.x + size * -0.44f, c.y + size * 0.06f, size * 0.6f, size * 0.38f), size * 0.18f, thickness, color);
				Color32 faded = GrahamVRAdminDrawList.WithAlpha(color, 0.6f);
				dl.Ring(new Vector2(c.x + size * 0.24f, c.y - size * 0.24f), size * 0.12f, thickness, faded);
				dl.Capsule(new Vector2(c.x + size * 0.26f, c.y + size * 0.02f), new Vector2(c.x + size * 0.46f, c.y + size * 0.3f), thickness, faded);
				break;
			}
			case GrahamAdminIcon.Movement:
				Chevron(dl, new Vector2(c.x + size * -0.14f, c.y), size * 0.3f, thickness, color, 0f);
				Chevron(dl, new Vector2(c.x + size * 0.16f, c.y), size * 0.3f, thickness, color, 0f);
				break;
			case GrahamAdminIcon.Sparkle:
				Sparkle(dl, new Vector2(c.x + size * -0.06f, c.y + size * 0.04f), size * 0.42f, color);
				Sparkle(dl, new Vector2(c.x + size * 0.3f, c.y - size * 0.3f), size * 0.16f, color);
				break;
			case GrahamAdminIcon.Dice:
				dl.RoundRectBorder(new Rect(c.x - size * 0.4f, c.y - size * 0.4f, size * 0.8f, size * 0.8f), size * 0.18f, thickness, color);
				dl.Circle(new Vector2(c.x + size * -0.17f, c.y + size * -0.17f), size * 0.07f, color);
				dl.Circle(c, size * 0.07f, color);
				dl.Circle(new Vector2(c.x + size * 0.17f, c.y + size * 0.17f), size * 0.07f, color);
				break;
			case GrahamAdminIcon.Globe:
				dl.Ring(c, size * 0.42f, thickness, color);
				dl.RoundRectBorder(new Rect(c.x - size * 0.17f, c.y - size * 0.42f, size * 0.34f, size * 0.84f), size * 0.17f, thickness, color);
				dl.Capsule(new Vector2(c.x - size * 0.4f, c.y), new Vector2(c.x + size * 0.4f, c.y), thickness, color);
				break;
			case GrahamAdminIcon.Eye:
				dl.RoundRectBorder(new Rect(c.x + size * -0.46f, c.y - size * 0.26f, size * 0.92f, size * 0.52f), size * 0.26f, thickness, color);
				dl.Circle(c, size * 0.12f, color);
				break;
			case GrahamAdminIcon.Signal:
			{
				for (int i = 0; i < 3; i++)
				{
					float height = ((float)i * 0.26f + 0.3f) * size;
					dl.RoundRect(new Rect(c.x + size * -0.3f + (float)i * size * 0.3f - size * 0.08f, c.y + size * 0.4f - height, size * 0.16f, height), size * 0.06f, color);
				}
				break;
			}
			case GrahamAdminIcon.Terminal:
				dl.RoundRectBorder(new Rect(c.x + size * -0.44f, c.y + size * -0.36f, size * 0.88f, size * 0.72f), size * 0.14f, thickness, color);
				Chevron(dl, new Vector2(c.x + size * -0.16f, c.y), size * 0.2f, thickness, color, 0f);
				dl.Capsule(new Vector2(c.x + size * 0.04f, c.y + size * 0.14f), new Vector2(c.x + size * 0.24f, c.y + size * 0.14f), thickness, color);
				break;
			case GrahamAdminIcon.Atom:
			{
				for (int i = 0; i < 3; i++)
				{
					dl.RotatedBox(c, new Vector2(size * 0.46f, size * 0.17f), (float)i * Mathf.PI / 3f, size * 0.17f, thickness * 0.9f, color);
				}
				dl.Circle(c, size * 0.08f, color);
				break;
			}
			case GrahamAdminIcon.Sliders:
			{
				for (int i = -1; i <= 1; i++)
				{
					float y = c.y + (float)i * size * 0.3f;
					dl.Capsule(new Vector2(c.x - size * 0.42f, y), new Vector2(c.x + size * 0.42f, y), thickness, color);
					float knob = i == -1 ? -0.16f : (i == 0 ? 0.2f : -0.04f);
					dl.Circle(new Vector2(c.x + knob * size, y), size * 0.12f, color);
				}
				break;
			}
			case GrahamAdminIcon.Star:
				Star(dl, c, size * 0.48f, color);
				break;
			case GrahamAdminIcon.Search:
				dl.Ring(new Vector2(c.x + size * -0.08f, c.y + size * -0.08f), size * 0.3f, thickness, color);
				dl.Capsule(new Vector2(c.x + size * 0.16f, c.y + size * 0.16f), new Vector2(c.x + size * 0.4f, c.y + size * 0.4f), thickness * 1.15f, color);
				break;
			case GrahamAdminIcon.Bell:
				dl.RoundRectBorder(new Rect(c.x + size * -0.3f, c.y + size * -0.38f, size * 0.6f, size * 0.66f), size * 0.28f, thickness, color);
				dl.Capsule(new Vector2(c.x - size * 0.42f, c.y + size * 0.26f), new Vector2(c.x + size * 0.42f, c.y + size * 0.26f), thickness, color);
				dl.Circle(new Vector2(c.x, c.y + size * 0.42f), size * 0.09f, color);
				break;
			case GrahamAdminIcon.Gear:
			{
				dl.Ring(c, size * 0.25f, thickness * 1.1f, color);
				for (int i = 0; i < 8; i++)
				{
					float angle = (float)i * Mathf.PI * 0.25f;
					Vector2 dir = new Vector2(Mathf.Cos(angle), Mathf.Sin(angle));
					dl.RotatedBox(c + dir * size * 0.36f, new Vector2(size * 0.08f, size * 0.07f), angle, size * 0.03f, 0f, color);
				}
				break;
			}
			case GrahamAdminIcon.Close:
			{
				float w = thickness * 1.1f;
				dl.Capsule(new Vector2(c.x + size * -0.3f, c.y + size * -0.3f), new Vector2(c.x + size * 0.3f, c.y + size * 0.3f), w, color);
				dl.Capsule(new Vector2(c.x + size * -0.3f, c.y + size * 0.3f), new Vector2(c.x + size * 0.3f, c.y + size * -0.3f), w, color);
				break;
			}
			case GrahamAdminIcon.Info:
				dl.Ring(c, size * 0.44f, thickness, color);
				dl.Circle(new Vector2(c.x, c.y + size * -0.19f), size * 0.065f, color);
				dl.Capsule(new Vector2(c.x, c.y + size * -0.02f), new Vector2(c.x, c.y + size * 0.22f), thickness * 1.05f, color);
				break;
			case GrahamAdminIcon.Dots:
				dl.Circle(new Vector2(c.x - size * 0.3f, c.y), size * 0.075f, color);
				dl.Circle(c, size * 0.075f, color);
				dl.Circle(new Vector2(c.x + size * 0.3f, c.y), size * 0.075f, color);
				break;
			case GrahamAdminIcon.ChevronDown:
				Chevron(dl, c, size * 0.34f, thickness, color, Mathf.PI / 2f);
				break;
			case GrahamAdminIcon.ChevronRight:
				Chevron(dl, c, size * 0.3f, thickness, color, 0f);
				break;
			case GrahamAdminIcon.Check:
			{
				float w = thickness * 1.2f;
				Vector2 mid = new Vector2(c.x + size * -0.1f, c.y + size * 0.24f);
				dl.Capsule(new Vector2(c.x + size * -0.32f, c.y + size * 0.02f), mid, w, color);
				dl.Capsule(mid, new Vector2(c.x + size * 0.34f, c.y - size * 0.24f), w, color);
				break;
			}
			case GrahamAdminIcon.Grid:
			{
				for (int i = 0; i < 4; i++)
				{
					float ox = (i % 2 == 0) ? -0.4f : 0.06f;
					float oy = (i / 2 == 0) ? -0.4f : 0.06f;
					dl.RoundRectBorder(new Rect(c.x + ox * size, c.y + oy * size, size * 0.34f, size * 0.34f), size * 0.08f, thickness, color);
				}
				break;
			}
			case GrahamAdminIcon.Code:
			{
				float w = thickness * 1.2f;
				Chevron(dl, new Vector2(c.x - size * 0.3f, c.y), size * 0.24f, w, color, Mathf.PI);
				Chevron(dl, new Vector2(c.x + size * 0.3f, c.y), size * 0.24f, w, color, 0f);
				dl.Capsule(new Vector2(c.x + size * 0.08f, c.y - size * 0.34f), new Vector2(c.x - size * 0.08f, c.y + size * 0.34f), w, color);
				break;
			}
			case GrahamAdminIcon.Trash:
				dl.RoundRectBorder(new Rect(c.x + size * -0.28f, c.y + size * -0.22f, size * 0.56f, size * 0.64f), size * 0.1f, thickness, color);
				dl.Capsule(new Vector2(c.x - size * 0.4f, c.y + size * -0.3f), new Vector2(c.x + size * 0.4f, c.y + size * -0.3f), thickness, color);
				dl.Capsule(new Vector2(c.x - size * 0.1f, c.y + size * -0.42f), new Vector2(c.x + size * 0.1f, c.y + size * -0.42f), thickness, color);
				break;
			default:
				dl.Circle(c, size * 0.14f, color);
				break;
			}
		}

		public static void Chevron(GrahamVRAdminDrawList dl, Vector2 c, float size, float width, Color32 color, float angle)
		{
			float cos = Mathf.Cos(angle);
			float sin = Mathf.Sin(angle);
			Vector2 top = c + Rotate(new Vector2(size * -0.35f, size * 0.7f), cos, sin);
			Vector2 bottom = c + Rotate(new Vector2(size * -0.35f, size * -0.7f), cos, sin);
			Vector2 tip = c + Rotate(new Vector2(size * 0.35f, 0f), cos, sin);
			dl.Capsule(bottom, tip, width, color);
			dl.Capsule(top, tip, width, color);
		}

		private static Vector2 Rotate(Vector2 v, float cos, float sin)
		{
			return new Vector2(v.x * cos - v.y * sin, v.x * sin + v.y * cos);
		}

		private static void Sparkle(GrahamVRAdminDrawList dl, Vector2 c, float r, Color32 color)
		{
			float k = r * 0.26f;
			Vector2 top = new Vector2(c.x + 0f, c.y - r);
			Vector2 topRight = new Vector2(c.x + k, c.y - k);
			Vector2 right = new Vector2(c.x + r, c.y + 0f);
			Vector2 bottomRight = new Vector2(c.x + k, c.y + k);
			Vector2 bottom = new Vector2(c.x + 0f, c.y + r);
			Vector2 bottomLeft = new Vector2(c.x - k, c.y + k);
			Vector2 left = new Vector2(c.x - r, c.y + 0f);
			Vector2 topLeft = new Vector2(c.x - k, c.y - k);
			dl.TriangleAA(c, top, topRight, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, topRight, right, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, right, bottomRight, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, bottomRight, bottom, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, bottom, bottomLeft, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, bottomLeft, left, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, left, topLeft, color, edgeAB: false, edgeBC: true, edgeCA: false);
			dl.TriangleAA(c, topLeft, top, color, edgeAB: false, edgeBC: true, edgeCA: false);
		}

		public static void Star(GrahamVRAdminDrawList dl, Vector2 c, float r, Color32 color)
		{
			for (int i = 0; i < 10; i++)
			{
				float radius = ((i & 1) != 0) ? (r * 0.45f) : r;
				float angle = (float)i * Mathf.PI / 5f + -Mathf.PI / 2f;
				Star5[i] = new Vector2(c.x + radius * Mathf.Cos(angle), c.y + radius * Mathf.Sin(angle));
			}
			for (int j = 0; j < 10; j++)
			{
				dl.TriangleAA(c, Star5[j], Star5[(j == 9) ? 0 : (j + 1)], color, edgeAB: false, edgeBC: true, edgeCA: false);
			}
		}
	}
}
