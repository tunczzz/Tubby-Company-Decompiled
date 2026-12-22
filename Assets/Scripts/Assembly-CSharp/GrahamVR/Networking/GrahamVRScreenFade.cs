using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRScreenFade : MonoBehaviour
	{
		public static float OutTime = 0.22f;

		public static float InTime = 0.35f;

		public static int SettleFrames = 6;

		private static GrahamVRScreenFade instance;

		private Renderer rend;

		private Material mat;

		private float alpha;

		private Coroutine running;

		private static GrahamVRScreenFade Instance
		{
			get
			{
				if ((bool)instance)
				{
					return instance;
				}
				GameObject gameObject = new GameObject("Graham Screen Fade");
				UnityEngine.Object.DontDestroyOnLoad(gameObject);
				instance = gameObject.AddComponent<GrahamVRScreenFade>();
				instance.Build();
				return instance;
			}
		}

		public static float Alpha
		{
			get
			{
				if (!instance)
				{
					return 0f;
				}
				return instance.alpha;
			}
		}

		public static Coroutine Out(float time = -1f)
		{
			return Instance.Run(1f, (time < 0f) ? OutTime : time, 0);
		}

		public static Coroutine InAfterLoad(float time = -1f)
		{
			return Instance.Run(0f, (time < 0f) ? InTime : time, SettleFrames);
		}

		public static void Black()
		{
			Instance.Set(1f);
		}

		private void Build()
		{
			base.gameObject.AddComponent<MeshFilter>().sharedMesh = Resources.GetBuiltinResource<Mesh>("Sphere.fbx");
			rend = base.gameObject.AddComponent<MeshRenderer>();
			Material material = Resources.Load<Material>("GrahamScreenFade");
			mat = (material ? new Material(material) : new Material(Shader.Find("GrahamVR/ScreenFade")));
			rend.sharedMaterial = mat;
			rend.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
			rend.receiveShadows = false;
			rend.lightProbeUsage = UnityEngine.Rendering.LightProbeUsage.Off;
			rend.reflectionProbeUsage = UnityEngine.Rendering.ReflectionProbeUsage.Off;
			base.transform.localScale = Vector3.one * 0.6f;
			Set(0f);
		}

		private Coroutine Run(float to, float time, int waitFrames)
		{
			if (running != null)
			{
				StopCoroutine(running);
			}
			running = StartCoroutine(Fade(to, time, waitFrames));
			return running;
		}

		private IEnumerator Fade(float to, float time, int waitFrames)
		{
			for (int i = 0; i < waitFrames; i++)
			{
				yield return null;
			}
			float from = alpha;
			float t = 0f;
			while (t < 1f)
			{
				float num = Time.unscaledDeltaTime;
				if (to <= from)
				{
					num = Mathf.Min(num, 1f / 30f);
				}
				t += num / Mathf.Max(time, 0.01f);
				Set(Mathf.Lerp(from, to, Mathf.SmoothStep(0f, 1f, t)));
				yield return null;
			}
			Set(to);
			running = null;
		}

		private void Set(float a)
		{
			alpha = a;
			if ((bool)mat)
			{
				mat.color = new Color(0f, 0f, 0f, a);
			}
			if ((bool)rend)
			{
				rend.enabled = a > 0.001f;
			}
		}

		private void LateUpdate()
		{
			Follow();
		}

		private void OnEnable()
		{
			Application.onBeforeRender += Follow;
		}

		private void OnDisable()
		{
			Application.onBeforeRender -= Follow;
		}

		private void Follow()
		{
			if (!rend || !rend.enabled)
			{
				return;
			}
			Camera camera = Camera.main;
			if (!camera)
			{
				Camera[] allCameras = Camera.allCameras;
				foreach (Camera camera2 in allCameras)
				{
					if (camera2.stereoTargetEye != StereoTargetEyeMask.None)
					{
						camera = camera2;
						break;
					}
				}
			}
			if ((bool)camera)
			{
				base.transform.position = camera.transform.position;
			}
		}
	}
}
