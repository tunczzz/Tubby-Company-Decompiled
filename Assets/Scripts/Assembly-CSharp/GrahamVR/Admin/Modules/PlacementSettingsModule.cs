namespace GrahamVR.Admin.Modules
{
	public sealed class PlacementSettingsModule : GrahamVRAdminModule
	{
		private static readonly string[] AnchorNames = new string[3] { "Follow body", "World locked", "Above other hand" };

		public override string Tab => "Settings";

		public override string Name => "Placement";

		public override int Order => 2;

		public override string Description => "Where the panel sits and how big it is. Grab it with grip, the bar under it or the top bar to move it.";

		public override string Keywords => "move drag position anchor scale size recenter";

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminPanel panel = base.Panel;
			int index = (int)panel.anchor;
			bool flag = false;
			if (gui.Dropdown("Anchor", ref index, AnchorNames))
			{
				panel.anchor = (GrahamAdminAnchor)index;
				panel.ResetPlacement();
				flag = true;
			}
			flag |= gui.Slider("Panel scale", ref panel.panelScale, 0.5f, 1.6f, 2, "x");
			if (gui.Button("Recenter in front of me"))
			{
				panel.ResetPlacement();
			}
			if (flag)
			{
				panel.SaveSettings();
			}
		}
	}
}
