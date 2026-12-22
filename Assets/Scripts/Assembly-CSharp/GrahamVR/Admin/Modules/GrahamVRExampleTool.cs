using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class GrahamVRExampleTool : GrahamVRAdminModule
	{
		private static readonly string[] Axes = new string[3] { "Y (yaw)", "X (pitch)", "Z (roll)" };

		private static readonly Vector3[] AxisVectors = new Vector3[3]
		{
			Vector3.up,
			Vector3.right,
			Vector3.forward
		};

		private static readonly Color32 CubeColor = new Color32(120, 220, byte.MaxValue, 230);

		private GameObject cube;

		private bool spin;

		private float speed = 90f;

		private int axis;

		public override string Tab => "Experimental";

		public override string Name => "Example Tool";

		public override int Order => 100;

		public override bool DefaultOpen => false;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.TextDim("Template: see Scripts/Modules/ExampleTool.cs.");
			if (gui.Button((cube == null) ? "Spawn cube" : "Move cube here"))
			{
				PlaceCube();
			}
			if (gui.Toggle("Spin", ref spin))
			{
				base.Ticking = spin;
			}
			gui.Slider("Speed##example", ref speed, 0f, 720f, 0, " deg/s");
			gui.Dropdown("Axis", ref axis, Axes);
			if (cube != null)
			{
				gui.Value("Rotation", cube.transform.eulerAngles, 0);
			}
		}

		public override void OnUpdate()
		{
			if (cube != null)
			{
				cube.transform.Rotate(AxisVectors[axis], speed * Time.deltaTime, Space.World);
			}
		}

		public override void OnShutdown()
		{
			spin = false;
			base.Ticking = false;
			GrahamAdminShapes.Destroy(cube);
			cube = null;
		}

		private void PlaceCube()
		{
			Transform headTransform = Panel.HeadTransform;
			if (!(headTransform == null))
			{
				if (cube == null)
				{
					cube = GrahamAdminShapes.Create(Panel, PrimitiveType.Cube, CubeColor, "GrahamAdminPanel Example Cube", collider: false);
					cube.transform.localScale = Vector3.one * 0.2f;
				}
				cube.transform.position = headTransform.position + headTransform.forward * 0.8f;
				Notify("Example cube placed");
			}
		}
	}
}
