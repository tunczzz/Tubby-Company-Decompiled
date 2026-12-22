using System.Collections.Generic;
using GrahamVR.Networking;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class OutlineModule : GrahamVRAdminModule
	{
		private static readonly string[] ColorNames = new string[5] { "Purple", "White", "Cyan", "Red", "Yellow" };

		private static readonly Color[] Colors = new Color[5]
		{
			new Color(0.7f, 0.5f, 1f, 0.9f),
			new Color(1f, 1f, 1f, 0.9f),
			new Color(0.3f, 0.9f, 1f, 0.9f),
			new Color(1f, 0.35f, 0.35f, 0.9f),
			new Color(1f, 0.85f, 0.3f, 0.9f)
		};

		private readonly List<Material> scratch = new List<Material>();

		private Material outline;

		private bool on;

		private bool xray = true;

		private int colorIndex;

		private float width = 0.012f;

		private float nextScan;

		public override string Tab => "Visuals";

		public override string Name => "Player Outlines";

		public override int Order => 20;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (base.Panel.outlineMaterial == null)
			{
				gui.TextDim("Assign an outline material on the GrahamAdminPanel.");
				return;
			}
			bool value = on;
			if (gui.Toggle("Outline other players", ref value))
			{
				SetOn(value);
			}
			bool flag = gui.Dropdown("Color##outline", ref colorIndex, ColorNames);
			bool flag2 = gui.Slider("Width", ref width, 0.002f, 0.04f, 3, " m");
			bool flag3 = gui.Toggle("See through walls", ref xray);
			if (flag || flag2 || flag3)
			{
				ApplyLook();
			}
			gui.TextDim("One extra draw call per outlined avatar mesh.");
		}

		public override void OnUpdate()
		{
			if (Time.unscaledTime >= nextScan)
			{
				nextScan = Time.unscaledTime + 2f;
				ApplyAll(add: true);
			}
		}

		public override void OnShutdown()
		{
			SetOn(value: false);
			if (outline != null)
			{
				Object.Destroy(outline);
				outline = null;
			}
		}

		private void SetOn(bool value)
		{
			if (on == value)
			{
				return;
			}
			on = value;
			if (value && outline == null && base.Panel.outlineMaterial != null)
			{
				outline = new Material(base.Panel.outlineMaterial);
				outline.name = "GrahamAdminPanel Outline (Instance)";
				ApplyLook();
			}
			ApplyAll(on);
			nextScan = Time.unscaledTime + 2f;
			base.Ticking = on;
		}

		private void ApplyLook()
		{
			if (!(outline == null))
			{
				outline.SetColor("_Color", Colors[Mathf.Clamp(colorIndex, 0, Colors.Length - 1)]);
				outline.SetFloat("_Width", width);
				outline.SetFloat("_ZTest", xray ? 8f : 4f);
			}
		}

		private void ApplyAll(bool add)
		{
			if (outline == null)
			{
				return;
			}
			GrahamVRNetworkPlayer[] array = Object.FindObjectsByType<GrahamVRNetworkPlayer>(FindObjectsSortMode.None);
			foreach (GrahamVRNetworkPlayer grahamVRNetworkPlayer in array)
			{
				if (grahamVRNetworkPlayer == null || (add && grahamVRNetworkPlayer.photonView.IsMine))
				{
					continue;
				}
				SkinnedMeshRenderer[] componentsInChildren = grahamVRNetworkPlayer.GetComponentsInChildren<SkinnedMeshRenderer>(includeInactive: true);
				foreach (SkinnedMeshRenderer skinnedMeshRenderer in componentsInChildren)
				{
					if (skinnedMeshRenderer.gameObject.name != "GrahamAdminPanel FX")
					{
						Patch(skinnedMeshRenderer, add);
					}
				}
			}
		}

		private void Patch(SkinnedMeshRenderer renderer, bool add)
		{
			scratch.Clear();
			renderer.GetSharedMaterials(scratch);
			bool flag = false;
			for (int num = scratch.Count - 1; num >= 0; num--)
			{
				if (scratch[num] != null && scratch[num].shader == outline.shader)
				{
					flag = true;
					if (!add)
					{
						scratch.RemoveAt(num);
					}
				}
			}
			if (add && !flag)
			{
				scratch.Add(outline);
				renderer.SetSharedMaterials(scratch);
			}
			else if (!add && flag)
			{
				renderer.SetSharedMaterials(scratch);
			}
		}
	}
}
