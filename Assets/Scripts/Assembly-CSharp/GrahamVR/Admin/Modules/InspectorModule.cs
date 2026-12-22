using System.Text;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class InspectorModule : GrahamVRAdminModule
	{
		private static readonly Color32 HoverColor = new Color32(byte.MaxValue, 220, 90, byte.MaxValue);

		private static readonly Color32 SelectColor = new Color32(120, byte.MaxValue, 150, byte.MaxValue);

		private static readonly Color32 MissColor = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, 60);

		private const float MaxDistance = 80f;

		private bool picking;

		private bool triggers;

		private GameObject selected;

		private Collider selectedCollider;

		private Vector3 selectedPoint;

		private float selectedDistance;

		private GameObject hidden;

		private string path = string.Empty;

		private string layer = string.Empty;

		private string components = string.Empty;

		private string rendererInfo = string.Empty;

		private string colliderInfo = string.Empty;

		public override string Tab => "Debug";

		public override string Name => "Inspector";

		public override int Order => 25;

		public override bool Wide => true;

		public override string Description => "Point the ray at an object in the world to inspect it.";

		public bool Picking => picking;

		public void SetPicking(bool on)
		{
			picking = on;
			if (on)
			{
				MeasureModule measure = base.Panel.GetModule<MeasureModule>();
				if (measure != null)
				{
					measure.SetMeasuring(false);
				}
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			bool pick = picking;
			if (gui.Toggle("Pick with the pointer##inspect", ref pick))
			{
				SetPicking(pick);
			}
			gui.SameLine(16f);
			gui.Toggle("Hit triggers##inspect", ref triggers);
			GrahamVRAdminDebugDraw lines = base.Panel.DebugDraw;
			if (picking)
			{
				gui.TextDim("Aim off the panel at anything and pull the trigger to select it.");
				if (WorldPointer.Raycast(base.Panel, 80f, triggers, out var hit))
				{
					if (lines != null)
					{
						lines.Line(base.Panel.PointerRay.origin, hit.point, HoverColor);
						lines.Collider(hit.collider, HoverColor);
					}
					if (base.Panel.PointerClickedOffPanel)
					{
						Select(hit.collider.gameObject, hit.collider, hit.point, hit.distance);
					}
				}
				else if (lines != null && base.Panel.HasPointer && !base.Panel.PointerOverPanel)
				{
					lines.Ray(base.Panel.PointerRay.origin, base.Panel.PointerRay.direction * 6f, MissColor);
				}
			}
			if (selected == null)
			{
				gui.TextDim(picking ? "Nothing selected yet." : "Nothing selected.");
				ShowHiddenButton(gui);
				return;
			}
			if (lines != null)
			{
				if (selectedCollider != null)
				{
					lines.Collider(selectedCollider, SelectColor);
				}
				WorldPointer.Cross(lines, selectedPoint, 0.06f, SelectColor);
			}
			gui.Value("Name", selected.name);
			gui.Value("Path", path);
			gui.Value("Layer / tag", layer);
			gui.Value("Active", selected.activeInHierarchy);
			gui.Value("Distance", selectedDistance, 2, " m");
			gui.Value("Collider", colliderInfo);
			Rigidbody rb = (selectedCollider != null) ? selectedCollider.attachedRigidbody : null;
			if (rb != null)
			{
				gui.Value("Mass", rb.mass, 2, " kg");
				gui.Value("Kinematic", rb.isKinematic);
				gui.Value("Velocity", rb.linearVelocity, 2);
			}
			PhotonView view = selected.GetComponentInParent<PhotonView>();
			if (view != null)
			{
				gui.Value("PhotonView", gui.Fmt.Clear().Append('#').Append(view.ViewID).Append(view.IsMine ? "  mine" : "  ")
					.Append((view.Owner != null) ? view.Owner.NickName : "scene"));
			}
			gui.Value("Renderer", rendererInfo);
			gui.TextWrapped(components);
			float width = gui.SplitWidth(3);
			if (gui.Button("Teleport here", width))
			{
				base.Rig.TeleportFeet(selectedPoint);
			}
			gui.SameLine();
			gui.BeginDisabled(selected.transform.parent == null);
			if (gui.Button("Select parent", width) && selected.transform.parent != null)
			{
				Select(selected.transform.parent.gameObject, selected.transform.parent.GetComponent<Collider>(), selectedPoint, selectedDistance);
			}
			gui.EndDisabled();
			gui.SameLine();
			if (gui.Button("Log details", width))
			{
				UnityEngine.Debug.Log("[GrahamAdminPanel] " + path + "\n" + layer + "\n" + colliderInfo + "\n" + rendererInfo + "\n" + components, selected);
			}
			float width2 = gui.SplitWidth(2);
			if (gui.ConfirmButton("Hide object (local)", width2))
			{
				hidden = selected;
				selected.SetActive(false);
				selected = null;
			}
			gui.SameLine();
			if (gui.Button("Clear selection", width2))
			{
				selected = null;
			}
			ShowHiddenButton(gui);
		}

		public override void OnShutdown()
		{
			picking = false;
			if (hidden != null)
			{
				hidden.SetActive(true);
				hidden = null;
			}
		}

		private void ShowHiddenButton(GrahamVRAdminGui gui)
		{
			if (!(hidden == null))
			{
				gui.Value("Hidden", hidden.name);
				if (gui.Button("Show it again##inspect"))
				{
					hidden.SetActive(true);
					hidden = null;
				}
			}
		}

		private void Select(GameObject go, Collider collider, Vector3 point, float distance)
		{
			selected = go;
			selectedCollider = collider;
			selectedPoint = point;
			selectedDistance = distance;
			StringBuilder sb = new StringBuilder();
			Transform t = go.transform;
			while (t != null)
			{
				string part = t.name;
				if (t.parent != null)
				{
					part = "/" + part;
				}
				sb.Insert(0, part);
				t = t.parent;
			}
			path = sb.ToString();
			layer = LayerMask.LayerToName(go.layer) + " (" + go.layer.ToString() + ") / " + go.tag + (go.isStatic ? " / static" : string.Empty);
			colliderInfo = ((collider == null) ? "none" : (collider.GetType().Name + (collider.isTrigger ? " (trigger)" : string.Empty) + "  " + FormatSize(collider.bounds.size)));
			Renderer renderer = go.GetComponent<Renderer>();
			if (renderer != null && renderer.sharedMaterial != null)
			{
				rendererInfo = renderer.GetType().Name + ": " + renderer.sharedMaterial.name + " (" + ((renderer.sharedMaterial.shader != null) ? renderer.sharedMaterial.shader.name : "no shader") + ")";
			}
			else
			{
				rendererInfo = ((renderer != null) ? renderer.GetType().Name : "none");
			}
			sb.Length = 0;
			Component[] comps = go.GetComponents<Component>();
			for (int i = 0; i < comps.Length; i++)
			{
				if (!(comps[i] == null))
				{
					sb.Append((i != 0) ? ", " : "Components: ").Append(comps[i].GetType().Name);
				}
			}
			components = sb.ToString();
		}

		private static string FormatSize(Vector3 size)
		{
			return size.x.ToString("0.00") + " x " + size.y.ToString("0.00") + " x " + size.z.ToString("0.00") + " m";
		}
	}
}
