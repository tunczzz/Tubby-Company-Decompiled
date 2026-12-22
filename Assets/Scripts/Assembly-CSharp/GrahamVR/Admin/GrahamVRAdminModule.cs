namespace GrahamVR.Admin
{
	public abstract class GrahamVRAdminModule
	{
		private bool ticking;

		public abstract string Tab { get; }

		public abstract string Name { get; }

		public virtual int Order => 0;

		public virtual bool DefaultOpen => true;

		public virtual bool Visible => true;

		public virtual string Description => null;

		public virtual string Keywords => null;

		public virtual bool Wide => false;

		public GrahamVRAdminPanel Panel { get; private set; }

		protected GrahamVRAdminRig Rig => Panel.Rig;

		internal bool Failed { get; set; }

		protected bool Ticking
		{
			get
			{
				return ticking;
			}
			set
			{
				if (ticking != value)
				{
					ticking = value;
					if (Panel != null)
					{
						Panel.SetTicking(this, value);
					}
				}
			}
		}

		internal void Attach(GrahamVRAdminPanel panel)
		{
			Panel = panel;
			OnInit();
		}

		protected virtual void OnInit()
		{
		}

		public abstract void OnGUI(GrahamVRAdminGui gui);

		public virtual void OnUpdate()
		{
		}

		public virtual void OnFixedUpdate()
		{
		}

		public virtual void OnLateUpdate()
		{
		}

		public virtual void OnPanelOpened()
		{
		}

		public virtual void OnPanelClosed()
		{
		}

		public virtual void OnTabShown()
		{
		}

		public virtual void OnTabHidden()
		{
		}

		public virtual void OnShutdown()
		{
		}

		protected void Notify(string message)
		{
			if (Panel != null)
			{
				Panel.Notify(message);
			}
		}

		internal void ForceStopTicking()
		{
			ticking = false;
		}
	}
}
