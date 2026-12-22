using System.Collections.Generic;
using UnityEngine;
using UnityEngine.SceneManagement;

namespace GrahamVR
{
	[DefaultExecutionOrder(32000)]
	public class GrahamVRSceneLightmaps : MonoBehaviour
	{
		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Hook()
		{
			SceneManager.sceneLoaded -= OnLoaded;
			SceneManager.sceneLoaded += OnLoaded;
		}

		private static void OnLoaded(Scene scene, LoadSceneMode mode)
		{
			if (mode == LoadSceneMode.Single)
			{
				GameObject gameObject = new GameObject("Scene Lightmaps");
				SceneManager.MoveGameObjectToScene(gameObject, scene);
				gameObject.AddComponent<GrahamVRSceneLightmaps>();
			}
		}

		private void Start()
		{
			Scene scene = base.gameObject.scene;
			GameObject gameObject = ftLightmaps.FindInScene("!ftraceLightmaps", scene);
			ftLightmapsStorage ftLightmapsStorage = null;
			if ((bool)gameObject)
			{
				ftLightmapsStorage = gameObject.GetComponent<ftLightmapsStorage>();
			}
			if ((bool)ftLightmapsStorage)
			{
				HashSet<Renderer> hashSet = new HashSet<Renderer>(ftLightmapsStorage.bakedRenderers);
				GameObject[] rootGameObjects = scene.GetRootGameObjects();
				for (int i = 0; i < rootGameObjects.Length; i++)
				{
					Renderer[] componentsInChildren = rootGameObjects[i].GetComponentsInChildren<Renderer>(true);
					foreach (Renderer renderer in componentsInChildren)
					{
						if (renderer.lightmapIndex >= 0 && renderer.lightmapIndex <= 65533 && !hashSet.Contains(renderer))
						{
							renderer.lightmapIndex = -1;
						}
					}
				}
				LightmapSettings.lightmaps = new LightmapData[0];
				ftLightmaps.RefreshScene(scene, ftLightmapsStorage, true, false, true);
			}
			Object.Destroy(base.gameObject);
		}
	}
}
