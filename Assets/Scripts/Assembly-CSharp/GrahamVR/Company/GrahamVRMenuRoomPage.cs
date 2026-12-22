using UnityEngine;

namespace GrahamVR.Company
{
	public class GrahamVRMenuRoomPage : GrahamVRMenuPage
	{
		[SerializeField]
		private GrahamVRMenuCodePage joinPage;

		[SerializeField]
		private GrahamVRMenuLeaderboardPage playersPage;

		[SerializeField]
		private GrahamVRMenuButton joinButton;

		[SerializeField]
		private GrahamVRMenuButton playersButton;

		private bool showingPlayers;

		protected override void BuildUI(RectTransform root)
		{
			joinButton = base.Menu.CreateButton("Join Button", root, "Join", new Vector2(-86f, 168f), new Vector2(168f, 36f), GrahamVRMenuButton.Style.Primary, 16f);
			playersButton = base.Menu.CreateButton("Players Button", root, "Players", new Vector2(88f, 168f), new Vector2(168f, 36f), GrahamVRMenuButton.Style.Primary, 16f);
			joinPage = AddSubPage<GrahamVRMenuCodePage>(root, "Join");
			playersPage = AddSubPage<GrahamVRMenuLeaderboardPage>(root, "Players");
			joinPage.gameObject.SetActive(true);
			playersPage.gameObject.SetActive(false);
			joinButton.Selected = true;
			joinButton.SnapVisuals();
			playersButton.SnapVisuals();
		}

		private T AddSubPage<T>(RectTransform root, string pageName) where T : GrahamVRMenuPage
		{
			T val = base.Menu.CreateRect(pageName, root, Vector2.zero, root.sizeDelta).gameObject.AddComponent<T>();
			val.Build(base.Menu, true);
			return val;
		}

		protected override void OnBind()
		{
			joinPage.Bind(base.Menu);
			playersPage.Bind(base.Menu);
			joinButton.onPressed.AddListener(delegate
			{
				Show(false);
			});
			playersButton.onPressed.AddListener(delegate
			{
				Show(true);
			});
			Show(showingPlayers);
		}

		private void Show(bool players)
		{
			if (showingPlayers != players)
			{
				base.Menu.LockPresses(0.25f);
			}
			showingPlayers = players;
			joinPage.gameObject.SetActive(!players);
			playersPage.gameObject.SetActive(players);
			Refresh();
		}

		public override void Refresh()
		{
			joinButton.Selected = !showingPlayers;
			playersButton.Selected = showingPlayers;
		}
	}
}
