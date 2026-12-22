using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class MeasureModule : GrahamVRAdminModule
	{
		private static readonly Color32 PointColor = new Color32(90, 220, byte.MaxValue, byte.MaxValue);

		private static readonly Color32 LineColor = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, 230);

		private static readonly Color32 PreviewColor = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, 110);

		private bool measuring;

		private int points;

		private Vector3 a;

		private Vector3 b;

		public override string Tab => "World";

		public override string Name => "Measure";

		public override int Order => 25;

		public override bool DefaultOpen => false;

		public void SetMeasuring(bool on)
		{
			measuring = on;
			if (on)
			{
				InspectorModule module = base.Panel.GetModule<InspectorModule>();
				if (module != null)
				{
					module.SetPicking(false);
				}
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			bool value = measuring;
			if (gui.Toggle("Measure with the pointer", ref value))
			{
				SetMeasuring(value);
			}
			GrahamVRAdminDebugDraw debugDraw = base.Panel.DebugDraw;
			RaycastHit hit = default(RaycastHit);
			bool flag = measuring && WorldPointer.Raycast(base.Panel, 200f, false, out hit);
			if (measuring)
			{
				gui.TextDim("Aim off the panel and pull the trigger on two points.");
				if (flag)
				{
					if (debugDraw != null)
					{
						WorldPointer.Cross(debugDraw, hit.point, 0.05f, PointColor);
						if (points == 1)
						{
							debugDraw.Line(a, hit.point, PreviewColor);
						}
					}
					gui.Value("Aim distance", hit.distance, 2, " m");
					if (points == 1)
					{
						gui.Value("Live length", Vector3.Distance(a, hit.point), 3, " m");
					}
					if (base.Panel.PointerClickedOffPanel)
					{
						if (points == 1)
						{
							b = hit.point;
							points = 2;
						}
						else
						{
							a = hit.point;
							points = 1;
						}
					}
				}
			}
			if (points >= 1 && debugDraw != null)
			{
				WorldPointer.Cross(debugDraw, a, 0.06f, PointColor);
			}
			if (points == 2)
			{
				if (debugDraw != null)
				{
					WorldPointer.Cross(debugDraw, b, 0.06f, PointColor);
					debugDraw.Line(a, b, LineColor);
				}
				Vector3 vector = b - a;
				gui.Value("Distance", vector.magnitude, 3, " m");
				gui.Value("Horizontal", new Vector2(vector.x, vector.z).magnitude, 3, " m");
				gui.Value("Height", vector.y, 3, " m");
			}
			if (points >= 1 && gui.Button("Clear##measure"))
			{
				points = 0;
			}
		}

		public override void OnShutdown()
		{
			measuring = false;
			points = 0;
		}
	}
}
