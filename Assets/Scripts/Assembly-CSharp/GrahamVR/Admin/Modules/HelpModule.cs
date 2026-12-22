namespace GrahamVR.Admin.Modules
{
	public sealed class HelpModule : GrahamVRAdminModule
	{
		public override string Tab => "Settings";

		public override string Name => "Help";

		public override int Order => 10;

		public override bool Wide => true;

		public override string Keywords => "controls how to";

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.BulletText("Trigger: click, hold to drag sliders.");
			gui.BulletText("Move the panel: hold grip while pointing at it, or pull the trigger on the bar under it or the empty top bar. While moving, thumbstick up/down pushes it away / pulls it closer.");
			gui.BulletText("Pointer thumbstick up/down: scroll. Left/right: nudge a slider or dropdown.");
			gui.BulletText("Search: point at the search box and type on the keyboard that pops up.");
			gui.BulletText("Star a card (or use its ... menu) to put it in Favorites.");
			gui.BulletText("Editor: F1 toggles, mouse points and clicks, right mouse drags, wheel scrolls, type to search, WASD/QE flies.");
			gui.Spacing();
			gui.TextWrapped("New tools: copy Scripts/Modules/ExampleTool.cs, rename the class, set Tab and Name. The panel finds every GrahamAdminModule subclass by itself.");
			gui.Value("Version", "2.0");
		}
	}
}
