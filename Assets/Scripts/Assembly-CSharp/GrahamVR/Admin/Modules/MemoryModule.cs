using System;
using UnityEngine;
using UnityEngine.Profiling;

namespace GrahamVR.Admin.Modules
{
	public sealed class MemoryModule : GrahamVRAdminModule
	{
		public override string Tab => "Debug";

		public override string Name => "Memory";

		public override int Order => 10;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			gui.Value("Allocated", gui.Fmt.Clear().AppendBytes(Profiler.GetTotalAllocatedMemoryLong()));
			gui.Value("Reserved", gui.Fmt.Clear().AppendBytes(Profiler.GetTotalReservedMemoryLong()));
			gui.Value("Managed heap", gui.Fmt.Clear().AppendBytes(Profiler.GetMonoUsedSizeLong()).Append(" / ").AppendBytes(Profiler.GetMonoHeapSizeLong()));
			gui.Value("GC collections", GC.CollectionCount(0));
			gui.Value("System memory", gui.Fmt.Clear().Append(SystemInfo.systemMemorySize).Append(" MB"));
			float width = gui.SplitWidth(2);
			if (gui.ConfirmButton("Force GC", width))
			{
				GC.Collect();
			}
			gui.SameLine();
			if (gui.ConfirmButton("Unload unused assets", width))
			{
				Resources.UnloadUnusedAssets();
			}
		}
	}
}
