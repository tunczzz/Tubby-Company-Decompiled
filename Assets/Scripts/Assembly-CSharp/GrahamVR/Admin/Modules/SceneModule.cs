using System.IO;
using Photon.Pun;
using UnityEngine;
using UnityEngine.SceneManagement;

namespace GrahamVR.Admin.Modules
{
	public sealed class SceneModule : GrahamVRAdminModule
	{
		private string[] sceneNames = new string[0];

		private int selected;

		private string activeName = string.Empty;

		private int activeIndex = -1;

		public override string Tab => "World";

		public override string Name => "Scene";

		public override int Order => 30;

		protected override void OnInit()
		{
			int sceneCountInBuildSettings = SceneManager.sceneCountInBuildSettings;
			sceneNames = new string[sceneCountInBuildSettings];
			for (int i = 0; i < sceneCountInBuildSettings; i++)
			{
				sceneNames[i] = Path.GetFileNameWithoutExtension(SceneUtility.GetScenePathByBuildIndex(i));
			}
		}

		public override void OnTabShown()
		{
			Scene activeScene = SceneManager.GetActiveScene();
			activeName = activeScene.name;
			activeIndex = activeScene.buildIndex;
			if (activeIndex >= 0)
			{
				selected = activeIndex;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.Value("Active scene", activeName);
			gui.Value("Build index", activeIndex, null);
			if (PhotonNetwork.InRoom)
			{
				gui.Text("You're in a room: loading a scene can desync you. Leave first.", gui.Style.warning);
			}
			if (gui.ConfirmButton("Reload scene"))
			{
				SceneManager.LoadScene((SceneManager.GetActiveScene().buildIndex >= 0) ? SceneManager.GetActiveScene().buildIndex : 0);
			}
			if (sceneNames.Length == 0)
			{
				gui.TextDim("No scenes in Build Settings.");
				return;
			}
			gui.Dropdown("Scene##pick", ref selected, sceneNames);
			if (gui.ConfirmButton("Load selected"))
			{
				SceneManager.LoadScene(Mathf.Clamp(selected, 0, sceneNames.Length - 1));
			}
		}
	}
}
