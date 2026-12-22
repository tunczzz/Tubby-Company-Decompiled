namespace GrahamVR.Admin.Modules
{
	public sealed class PointerSettingsModule : GrahamVRAdminModule
	{
		public override string Tab => "Settings";

		public override string Name => "Pointer";

		public override int Order => 1;

		public override string Description => "The ray that comes out of your hand.";

		public override string Keywords => "ray laser cursor hand angle down smoothing";

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminPanel panel = Panel;
			int hand = (int)panel.pointerHand;
			bool handChanged = gui.Dropdown("Pointer hand", ref hand, GrahamVRAdminInput.HandNames);
			if (handChanged)
			{
				panel.pointerHand = (GrahamAdminHand)hand;
			}
			bool angleChanged = gui.Slider("Ray angle", ref panel.pointerTilt, 0f, 135f, 0, " deg");
			gui.Tooltip("0 = straight out of the front of the hand, 90 = straight down.");
			bool fromHandChanged = gui.Toggle("Ray from the tubby hand", ref panel.rayFromVisibleHand);
			gui.Tooltip("Start the ray at the visible tubby hand instead of the tracked controller.");
			bool smoothingChanged = gui.Slider("Smoothing", ref panel.pointerSmoothing, 0f, 0.9f, 2);
			float width = gui.SplitWidth(2);
			bool changed;
			if (gui.Button("Down", width))
			{
				changed = true;
				panel.pointerTilt = 90f;
			}
			else
			{
				changed = handChanged | angleChanged | fromHandChanged | smoothingChanged;
			}
			gui.SameLine();
			if (gui.Button("Forward", width))
			{
				panel.pointerTilt = 0f;
			}
			else if (!changed)
			{
				return;
			}
			panel.SaveSettings();
		}
	}
}
