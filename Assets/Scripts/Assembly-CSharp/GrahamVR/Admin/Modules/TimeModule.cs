using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class TimeModule : GrahamVRAdminModule
	{
		private float timeScale = 1f;

		private bool scalePhysicsStep = true;

		private float baseFixedDelta = 0.02f;

		private bool changed;

		public override string Tab => "World";

		public override string Name => "Time";

		public override int Order => 0;

		protected override void OnInit()
		{
			baseFixedDelta = Time.fixedDeltaTime;
		}

		public override void OnPanelOpened()
		{
			timeScale = Time.timeScale;
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Slider("Time scale", ref timeScale, 0.05f, 3f, 2, "x"))
			{
				Apply();
			}
			float width = gui.SplitWidth(5);
			Preset(gui, "0.1x", 0.1f, width);
			gui.SameLine();
			Preset(gui, "0.25x", 0.25f, width);
			gui.SameLine();
			Preset(gui, "0.5x", 0.5f, width);
			gui.SameLine();
			Preset(gui, "1x", 1f, width);
			gui.SameLine();
			Preset(gui, "2x", 2f, width);
			if (gui.Toggle("Scale physics step with time", ref scalePhysicsStep))
			{
				Apply();
			}
			gui.Value("Fixed step", Time.fixedDeltaTime * 1000f, 1, " ms");
			gui.TextDim("Local only. Arm locomotion launches harder in slow motion.");
		}

		public override void OnShutdown()
		{
			if (changed)
			{
				Time.timeScale = 1f;
				Time.fixedDeltaTime = baseFixedDelta;
				changed = false;
				timeScale = 1f;
			}
		}

		private void Preset(GrahamVRAdminGui gui, string label, float value, float width)
		{
			if (gui.ToggleButton(label, Mathf.Approximately(timeScale, value), width))
			{
				timeScale = value;
				Apply();
			}
		}

		private void Apply()
		{
			Time.timeScale = timeScale;
			float fixedDeltaTime = baseFixedDelta;
			if (scalePhysicsStep)
			{
				fixedDeltaTime *= timeScale;
				if (fixedDeltaTime < 0.0005f)
				{
					fixedDeltaTime = 0.0005f;
				}
			}
			Time.fixedDeltaTime = fixedDeltaTime;
			changed = true;
		}
	}
}
