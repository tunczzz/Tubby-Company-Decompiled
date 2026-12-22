using UnityEngine;

namespace GrahamVR.Admin
{
	public sealed class GrahamVRAdminStats
	{
		public const int HistorySize = 120;

		public readonly float[] FrameMs = new float[120];

		private int next;

		private float windowTime;

		private int windowFrames;

		private float windowWorst;

		private float nextTargetRead;

		public int Count { get; private set; }

		public float Fps { get; private set; }

		public float AverageMs { get; private set; }

		public float WorstMs { get; private set; }

		public float TargetFps { get; private set; } = 72f;

		public int Oldest
		{
			get
			{
				if (Count < 120)
				{
					return 0;
				}
				return next;
			}
		}

		public void Sample(float deltaTime)
		{
			float ms = deltaTime * 1000f;
			FrameMs[next] = ms;
			next = (next + 1) % 120;
			if (Count < 120)
			{
				Count++;
			}
			windowTime += deltaTime;
			windowFrames++;
			if (ms > windowWorst)
			{
				windowWorst = ms;
			}
			if (windowTime >= 0.5f)
			{
				Fps = (float)windowFrames / windowTime;
				AverageMs = windowTime * 1000f / (float)windowFrames;
				WorstMs = windowWorst;
				windowTime = 0f;
				windowFrames = 0;
				windowWorst = 0f;
			}
			if (Time.unscaledTime >= nextTargetRead)
			{
				nextTargetRead = Time.unscaledTime + 2f;
				TargetFps = ReadTargetFps();
			}
		}

		public Color FpsColor(GrahamVRAdminStyle style)
		{
			if (Fps >= TargetFps * 0.95f)
			{
				return style.good;
			}
			if (Fps >= TargetFps * 0.8f)
			{
				return style.warning;
			}
			return style.error;
		}

		private static float ReadTargetFps()
		{
			if (UnityEngine.XR.XRSettings.isDeviceActive && Unity.XR.Oculus.Performance.TryGetDisplayRefreshRate(out var refreshRate) && refreshRate > 1f)
			{
				return refreshRate;
			}
			double rate = Screen.currentResolution.refreshRateRatio.value;
			if (rate > 1.0)
			{
				return (float)rate;
			}
			return 60f;
		}
	}
}
