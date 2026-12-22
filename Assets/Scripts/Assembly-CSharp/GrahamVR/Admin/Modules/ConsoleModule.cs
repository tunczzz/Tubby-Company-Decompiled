using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class ConsoleModule : GrahamVRAdminModule
	{
		private struct Entry
		{
			public string message;

			public LogType type;

			public float time;

			public int repeat;
		}

		private const int Capacity = 200;

		private readonly Entry[] entries = new Entry[200];

		private readonly GrahamVRAdminText line = new GrahamVRAdminText(160);

		private int next;

		private int count;

		private int infoCount;

		private int warningCount;

		private int errorCount;

		private bool showInfo = true;

		private bool showWarnings = true;

		private bool showErrors = true;

		private bool capture = true;

		private bool subscribed;

		private static readonly string[] InfoLabels = MakeLabels("Info");

		private static readonly string[] WarnLabels = MakeLabels("Warn");

		private static readonly string[] ErrorLabels = MakeLabels("Error");

		public override string Tab => "Debug";

		public override string Name => "Console";

		public override int Order => 40;

		public override bool Wide => true;

		public override string Description => "Unity log messages, newest at the bottom.";

		protected override void OnInit()
		{
			Subscribe();
		}

		public override void OnPanelOpened()
		{
			Subscribe();
		}

		public override void OnShutdown()
		{
			if (subscribed)
			{
				Application.logMessageReceived -= OnLog;
				subscribed = false;
			}
		}

		private void Subscribe()
		{
			if (!subscribed)
			{
				Application.logMessageReceived += OnLog;
				subscribed = true;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			GrahamVRAdminStyle style = gui.Style;
			gui.Toggle(Label(InfoLabels, infoCount), ref showInfo);
			gui.SameLine();
			gui.Toggle(Label(WarnLabels, warningCount), ref showWarnings);
			gui.SameLine();
			gui.Toggle(Label(ErrorLabels, errorCount), ref showErrors);
			gui.SameLine();
			if (gui.Button("Clear"))
			{
				Clear();
			}
			gui.SameLine();
			gui.Toggle("Capture", ref capture);
			gui.BeginChild("##console", 190f);
			if (count == 0)
			{
				gui.TextDim("No messages.");
			}
			for (int i = 0; i < count; i++)
			{
				Entry entry = entries[(next + 199 - i) % 200];
				bool isError;
				bool isWarning;
				switch (entry.type)
				{
				case LogType.Error:
				case LogType.Assert:
				case LogType.Exception:
					if (!showErrors)
					{
						continue;
					}
					isError = true;
					isWarning = false;
					break;
				case LogType.Warning:
					if (!showWarnings)
					{
						continue;
					}
					isError = false;
					isWarning = true;
					break;
				default:
					if (!showInfo)
					{
						continue;
					}
					isError = false;
					isWarning = false;
					break;
				}
				line.Clear().Append(entry.time, 1).PadLeftFrom(0, 7).Append("  ");
				string message = entry.message ?? string.Empty;
				int end = message.IndexOf('\n');
				if (end < 0)
				{
					end = message.Length;
				}
				line.Append(message, 0, Mathf.Min(end, 140));
				if (entry.repeat >= 2)
				{
					line.Append("  (x").Append(entry.repeat).Append(')');
				}
				gui.Text(line, isError ? style.error : (isWarning ? style.warning : style.text));
			}
			gui.EndChild();
		}

		private static string[] MakeLabels(string name)
		{
			string[] labels = new string[101];
			for (int i = 0; i < 100; i++)
			{
				labels[i] = name + " " + i + "###" + name;
			}
			labels[100] = name + " 99+###" + name;
			return labels;
		}

		private static string Label(string[] labels, int value)
		{
			return labels[Mathf.Clamp(value, 0, labels.Length - 1)];
		}

		private void Clear()
		{
			next = 0;
			count = 0;
			infoCount = 0;
			warningCount = 0;
			errorCount = 0;
			System.Array.Clear(entries, 0, entries.Length);
		}

		private void OnLog(string message, string stackTrace, LogType type)
		{
			if (!capture)
			{
				return;
			}
			switch (type)
			{
			case LogType.Error:
			case LogType.Assert:
			case LogType.Exception:
				errorCount++;
				break;
			case LogType.Warning:
				warningCount++;
				break;
			default:
				infoCount++;
				break;
			}
			if (count > 0)
			{
				int last = (next + 199) % 200;
				if (entries[last].type == type && string.Equals(entries[last].message, message, System.StringComparison.Ordinal))
				{
					entries[last].repeat++;
					entries[last].time = Time.realtimeSinceStartup;
					return;
				}
			}
			entries[next] = new Entry
			{
				message = message,
				type = type,
				time = Time.realtimeSinceStartup,
				repeat = 1
			};
			next = (next + 1) % 200;
			count = Mathf.Min(count + 1, 200);
		}
	}
}
