using System;
using Unity.Profiling;
using Unity.XR.Oculus;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR.Admin.Modules
{
	public sealed class PerformanceModule : GrahamVRAdminModule
	{
		private ProfilerRecorder mainThread;

		private ProfilerRecorder gcAlloc;

		private ProfilerRecorder drawCalls;

		private ProfilerRecorder batches;

		private ProfilerRecorder setPass;

		private ProfilerRecorder triangles;

		private bool recording;

		private bool oculusMetrics;

		public override string Tab => "Debug";

		public override string Name => "Performance";

		public override int Order => 0;

		public override bool Wide => true;

		public override string Description => "Frame rate, frame time and memory.";

		public override void OnTabShown()
		{
			StartRecorders();
		}

		public override void OnTabHidden()
		{
			StopRecorders();
		}

		public override void OnShutdown()
		{
			StopRecorders();
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminStats stats = base.Panel.Stats;
			GrahamVRAdminStyle style = gui.Style;
			GrahamVRAdminText overlay = gui.Fmt.Clear().Append(stats.AverageMs, 1).Append(" ms avg  ")
				.Append(stats.WorstMs, 1)
				.Append(" worst");
			float num = 1000f / Mathf.Max(stats.TargetFps, 1f);
			gui.PlotHistogram("Frame time", stats.FrameMs, stats.Count, stats.Oldest, 0f, num + num, 60f, overlay);
			gui.Value("FPS", gui.Fmt.Clear().Append(stats.Fps, 1).Append(" / ").Append(stats.TargetFps, 0), stats.FpsColor(style));
			gui.Value("Frame budget", num, 1, " ms");
			RecorderValue(gui, "Main thread", mainThread, 1E-06f, 2, " ms");
			RecorderValue(gui, "GC alloc / frame", gcAlloc, 1f, 0, " B");
			RecorderValue(gui, "Draw calls", drawCalls, 1f, 0, null);
			RecorderValue(gui, "Batches", batches, 1f, 0, null);
			RecorderValue(gui, "SetPass calls", setPass, 1f, 0, null);
			RecorderValue(gui, "Triangles", triangles, 1f, 0, null);
			if (!drawCalls.Valid || drawCalls.LastValue == 0L)
			{
				gui.TextDim("Render counters need a Development Build (or the editor).");
			}
			if (!oculusMetrics)
			{
				return;
			}
			gui.SeparatorText("Quest");
			try
			{
				gui.Value("CPU / GPU level", gui.Fmt.Clear().Append(Stats.AdaptivePerformance.CPULevel).Append(" / ")
					.Append(Stats.AdaptivePerformance.GPULevel));
				gui.Value("GPU time", Stats.AdaptivePerformance.GPUAppTime * 1000f, 2, " ms");
				gui.Value("GPU utilization", Stats.PerfMetrics.GPUUtilization * 100f, 0, " %");
				gui.Value("CPU utilization", Stats.PerfMetrics.CPUUtilizationAverage * 100f, 0, " %");
			}
			catch (Exception)
			{
				oculusMetrics = false;
			}
		}

		private void StartRecorders()
		{
			if (!recording)
			{
				recording = true;
				mainThread = ProfilerRecorder.StartNew(ProfilerCategory.Internal, "Main Thread", 15);
				gcAlloc = ProfilerRecorder.StartNew(ProfilerCategory.Memory, "GC Allocated In Frame");
				drawCalls = ProfilerRecorder.StartNew(ProfilerCategory.Render, "Draw Calls Count");
				batches = ProfilerRecorder.StartNew(ProfilerCategory.Render, "Batches Count");
				setPass = ProfilerRecorder.StartNew(ProfilerCategory.Render, "SetPass Calls Count");
				triangles = ProfilerRecorder.StartNew(ProfilerCategory.Render, "Triangles Count");
				if (Application.platform == RuntimePlatform.Android)
				{
					oculusMetrics = XRSettings.isDeviceActive;
					if (oculusMetrics)
					{
						Stats.PerfMetrics.EnablePerfMetrics(true);
					}
				}
				else
				{
					oculusMetrics = false;
				}
			}
		}

		private void StopRecorders()
		{
			if (recording)
			{
				recording = false;
				mainThread.Dispose();
				gcAlloc.Dispose();
				drawCalls.Dispose();
				batches.Dispose();
				setPass.Dispose();
				triangles.Dispose();
				if (oculusMetrics)
				{
					Stats.PerfMetrics.EnablePerfMetrics(false);
				}
			}
		}

		private static void RecorderValue(GrahamVRAdminGui gui, string label, ProfilerRecorder recorder, float scale, int decimals, string suffix)
		{
			if (recorder.Valid)
			{
				gui.Value(label, (float)recorder.LastValue * scale, decimals, suffix);
			}
			else
			{
				gui.Value(label, "n/a");
			}
		}
	}
}
