using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Networking;

namespace GrahamVR.Company
{
	public class GrahamVRMenuAvatars
	{
		private const int Size = 128;

		private const float RetrySeconds = 60f;

		private readonly MonoBehaviour host;

		private readonly Dictionary<string, Sprite> cache = new Dictionary<string, Sprite>();

		private readonly Dictionary<string, float> waiting = new Dictionary<string, float>();

		public GrahamVRMenuAvatars(MonoBehaviour host)
		{
			this.host = host;
		}

		public Sprite Get(string url)
		{
			if (string.IsNullOrEmpty(url))
			{
				return null;
			}
			if (cache.TryGetValue(url, out var value))
			{
				return value;
			}
			if (waiting.TryGetValue(url, out var value2) && Time.unscaledTime < value2)
			{
				return null;
			}
			waiting[url] = float.MaxValue;
			host.StartCoroutine(Download(url));
			return null;
		}

		private IEnumerator Download(string url)
		{
			using (UnityWebRequest request = UnityWebRequestTexture.GetTexture(url))
			{
				request.timeout = 15;
				yield return request.SendWebRequest();
				if (request.result != UnityWebRequest.Result.Success)
				{
					waiting[url] = Time.unscaledTime + 60f;
					UnityEngine.Debug.LogWarning("[GrahamMenu] Couldn't download a profile picture: " + request.error);
					yield break;
				}
				Texture2D content = DownloadHandlerTexture.GetContent(request);
				Texture2D texture = MakeCircle(content);
				Object.Destroy(content);
				cache[url] = Sprite.Create(texture, new Rect(0f, 0f, 128f, 128f), new Vector2(0.5f, 0.5f), 100f);
				waiting.Remove(url);
			}
		}

		private static Texture2D MakeCircle(Texture2D source)
		{
			int num = Mathf.Min(source.width, source.height);
			float num2 = (float)(source.width - num) / 2f / (float)source.width;
			float num3 = (float)(source.height - num) / 2f / (float)source.height;
			float num4 = (float)num / (float)source.width;
			float num5 = (float)num / (float)source.height;
			Color32[] array = new Color32[16384];
			for (int i = 0; i < 128; i++)
			{
				float num6 = (float)i + 0.5f - 64f;
				for (int j = 0; j < 128; j++)
				{
					Color pixelBilinear = source.GetPixelBilinear(num2 + num4 * (((float)j + 0.5f) * 0.0078125f), num3 + num5 * (((float)i + 0.5f) * 0.0078125f));
					float num7 = (float)j + 0.5f - 64f;
					pixelBilinear.a *= Mathf.Clamp01(63f - Mathf.Sqrt(num6 * num6 + num7 * num7) + 0.5f);
					array[i * 128 + j] = pixelBilinear;
				}
			}
			Texture2D texture2D = new Texture2D(128, 128, TextureFormat.RGBA32, mipChain: false);
			texture2D.name = "GrahamMenu Avatar";
			texture2D.wrapMode = TextureWrapMode.Clamp;
			texture2D.filterMode = FilterMode.Bilinear;
			texture2D.SetPixels32(array);
			texture2D.Apply(updateMipmaps: false, makeNoLongerReadable: true);
			return texture2D;
		}

		public void Clear()
		{
			foreach (Sprite value in cache.Values)
			{
				if (!(value == null))
				{
					Object.Destroy(value.texture);
					Object.Destroy(value);
				}
			}
			cache.Clear();
			waiting.Clear();
		}
	}
}
