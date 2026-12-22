using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRMenuSettingsPage : GrahamVRMenuPage
	{
		[SerializeField]
		private GrahamVRMenuOptionsPage optionsPage;

		[SerializeField]
		private GrahamVRMenuTeamPage creditsPage;

		[SerializeField]
		private GrahamVRMenuButton optionsButton;

		[SerializeField]
		private GrahamVRMenuButton creditsButton;

		private bool showingCredits;

		protected override void BuildUI(RectTransform root)
		{
			optionsButton = base.Menu.CreateButton("Settings Button", root, "Settings", new Vector2(-88f, 168f), new Vector2(168f, 36f), GrahamVRMenuButton.Style.Primary, 16f);
			creditsButton = base.Menu.CreateButton("Credits Button", root, "Credits", new Vector2(88f, 168f), new Vector2(168f, 36f), GrahamVRMenuButton.Style.Primary, 16f);
			optionsPage = AddSubPage<GrahamVRMenuOptionsPage>(root, "Options");
			creditsPage = AddSubPage<GrahamVRMenuTeamPage>(root, "Credits");
			optionsPage.gameObject.SetActive(true);
			creditsPage.gameObject.SetActive(false);
			optionsButton.Selected = true;
			optionsButton.SnapVisuals();
			creditsButton.SnapVisuals();
		}

		private T AddSubPage<T>(RectTransform root, string pageName) where T : GrahamVRMenuPage
		{
			T val = base.Menu.CreateRect(pageName, root, Vector2.zero, root.sizeDelta).gameObject.AddComponent<T>();
			val.Build(base.Menu, true);
			return val;
		}

		protected override void OnBind()
		{
			optionsPage.Bind(base.Menu);
			creditsPage.Bind(base.Menu);
			optionsButton.onPressed.AddListener(delegate
			{
				Show(false);
			});
			creditsButton.onPressed.AddListener(delegate
			{
				Show(true);
			});
			Show(showingCredits);
		}

		private void Show(bool credits)
		{
			if (showingCredits != credits)
			{
				base.Menu.LockPresses(0.25f);
			}
			showingCredits = credits;
			optionsPage.gameObject.SetActive(!credits);
			creditsPage.gameObject.SetActive(credits);
			Refresh();
		}

		public override void Refresh()
		{
			optionsButton.Selected = !showingCredits;
			creditsButton.Selected = showingCredits;
		}
	}
}
