using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class TestObjectsModule : GrahamVRAdminModule
	{
		private const int MaxObjects = 40;

		private static readonly string[] ShapeNames = new string[2] { "Cube", "Sphere" };

		private static readonly Color32 ObjectColor = new Color32(200, 170, byte.MaxValue, 235);

		private readonly List<GameObject> spawned = new List<GameObject>();

		private int shape;

		private float size = 0.3f;

		private float mass = 1f;

		public override string Tab => "Experimental";

		public override string Name => "Test Objects";

		public override int Order => 30;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.Dropdown("Shape", ref shape, ShapeNames);
			gui.Slider("Size##objects", ref size, 0.05f, 2f, 2, " m");
			gui.Slider("Mass", ref mass, 0.1f, 50f, 1, " kg");
			float width = gui.SplitWidth(2);
			gui.BeginDisabled(spawned.Count >= 40);
			if (gui.Button("Spawn in front", width))
			{
				Spawn();
			}
			gui.EndDisabled();
			gui.SameLine();
			if (gui.Button("Clear all", width))
			{
				Clear();
			}
			gui.Value("Spawned", gui.Fmt.Clear().Append(spawned.Count).Append(" / ").Append(40));
			gui.TextDim("Local only, on the Default layer (you can climb them).");
		}

		public override void OnShutdown()
		{
			Clear();
		}

		private void Spawn()
		{
			Transform headTransform = Panel.HeadTransform;
			if (!(headTransform == null))
			{
				Vector3 forward = headTransform.forward;
				forward.y = 0f;
				forward = ((forward.sqrMagnitude > 0.0001f) ? forward.normalized : Vector3.forward);
				GameObject gameObject = GrahamAdminShapes.Create(Panel, (shape == 1) ? PrimitiveType.Sphere : PrimitiveType.Cube, ObjectColor, "GrahamAdminPanel Test " + ShapeNames[shape], collider: true);
				gameObject.transform.SetPositionAndRotation(headTransform.position + forward * (size + 0.6f), Quaternion.LookRotation(forward));
				gameObject.transform.localScale = Vector3.one * size;
				Rigidbody rigidbody = gameObject.AddComponent<Rigidbody>();
				rigidbody.mass = mass;
				rigidbody.interpolation = RigidbodyInterpolation.Interpolate;
				spawned.Add(gameObject);
			}
		}

		private void Clear()
		{
			for (int i = 0; i < spawned.Count; i++)
			{
				GrahamAdminShapes.Destroy(spawned[i]);
			}
			spawned.Clear();
		}
	}
}
