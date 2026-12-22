using UnityEngine;

namespace GrahamVR.Company
{
	public abstract class GrahamVRMenuPage : MonoBehaviour
	{
		[SerializeField]
		[HideInInspector]
		private bool embedded;

		private float nextRefresh;

		protected GrahamVRMenu Menu { get; private set; }

		protected virtual float RefreshInterval => 0.5f;

		protected bool Embedded => embedded;

		public void Build(GrahamVRMenu menu, bool insidePage = false)
		{
			Menu = menu;
			embedded = insidePage;
			BuildUI((RectTransform)base.transform);
		}

		public void Bind(GrahamVRMenu menu)
		{
			Menu = menu;
			OnBind();
			if (base.isActiveAndEnabled)
			{
				Refresh();
			}
		}

		protected abstract void BuildUI(RectTransform root);

		protected abstract void OnBind();

		public abstract void Refresh();

		protected virtual void OnEnable()
		{
			if (Menu != null)
			{
				Refresh();
			}
			nextRefresh = Time.unscaledTime + RefreshInterval;
		}

		protected virtual void Update()
		{
			if (!(Menu == null) && Time.unscaledTime >= nextRefresh)
			{
				nextRefresh = Time.unscaledTime + RefreshInterval;
				Refresh();
			}
		}
	}
}
