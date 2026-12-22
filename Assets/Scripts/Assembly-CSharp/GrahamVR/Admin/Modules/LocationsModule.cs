using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class LocationsModule : GrahamVRAdminModule
	{
		private const string RespawnTag = "RespawnLoc";

		private readonly List<Transform> points = new List<Transform>();

		private string[] names = new string[0];

		public override string Tab => "World";

		public override string Name => "Teleport Locations";

		public override int Order => 20;

		public override void OnTabShown()
		{
			Refresh();
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (points.Count == 0)
			{
				gui.TextWrapped("No locations. Add Transforms to GrahamAdminPanel > Teleport Points, or tag objects RespawnLoc.");
			}
			float width = gui.SplitWidth(2);
			for (int i = 0; i < points.Count; i++)
			{
				Transform transform = points[i];
				if (i % 2 == 1)
				{
					gui.SameLine();
				}
				gui.PushId(i);
				gui.BeginDisabled(transform == null);
				if (gui.Button(names[i], width) && transform != null)
				{
					Rig.TeleportFeet(transform.position);
				}
				gui.EndDisabled();
				gui.PopId();
			}
			if (gui.Button("Refresh list"))
			{
				Refresh();
			}
		}

		private void Refresh()
		{
			points.Clear();
			Transform[] teleportPoints = Panel.teleportPoints;
			if (teleportPoints != null)
			{
				for (int i = 0; i < teleportPoints.Length; i++)
				{
					if (teleportPoints[i] != null && !points.Contains(teleportPoints[i]))
					{
						points.Add(teleportPoints[i]);
					}
				}
			}
			try
			{
				GameObject[] array = GameObject.FindGameObjectsWithTag("RespawnLoc");
				for (int j = 0; j < array.Length; j++)
				{
					if (!points.Contains(array[j].transform))
					{
						points.Add(array[j].transform);
					}
				}
			}
			catch (UnityException)
			{
			}
			names = new string[points.Count];
			for (int k = 0; k < points.Count; k++)
			{
				names[k] = points[k].name;
			}
		}
	}
}
