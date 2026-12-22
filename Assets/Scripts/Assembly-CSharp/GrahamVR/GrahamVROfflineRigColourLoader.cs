using UnityEngine;

namespace GrahamVR
{
	public class GrahamVROfflineRigColourLoader : MonoBehaviour
	{
		private const float PollInterval = 0.25f;

		private Renderer _renderer;

		private string _lastJson;

		private float _nextPoll;

		private void Awake()
		{
			_renderer = GetComponent<Renderer>();
		}

		private void Update()
		{
			if (_renderer == null || Time.unscaledTime < _nextPoll)
			{
				return;
			}
			_nextPoll = Time.unscaledTime + PollInterval;
			string text = PlayerPrefs.GetString("Colour", string.Empty);
			if (string.IsNullOrEmpty(text) || text == _lastJson)
			{
				return;
			}
			_lastJson = text;
			Color color = JsonUtility.FromJson<Color>(text);
			Material[] materials = _renderer.materials;
			foreach (Material material in materials)
			{
				if (material != null && material.HasProperty("_ColorMap"))
				{
					material.color = color;
				}
			}
		}
	}
}
