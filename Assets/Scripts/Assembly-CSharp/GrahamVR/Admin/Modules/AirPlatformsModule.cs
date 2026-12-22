using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class AirPlatformsModule : GrahamVRAdminModule
	{
		private static readonly Color32 PlatformColor = new Color32(150, 110, 240, 200);

		private readonly GameObject[] platforms = new GameObject[2];

		private bool on;

		private bool visible = true;

		private Vector3 size = new Vector3(0.3f, 0.025f, 0.3f);

		private float width = 0.3f;

		public override string Tab => "Experimental";

		public override string Name => "Air Platforms";

		public override int Order => 0;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Toggle("Platform under the hand while grip is held", ref on))
			{
				base.Ticking = on;
				if (!on)
				{
					Hide();
				}
			}
			if (gui.Slider("Size", ref width, 0.15f, 1f, 2, " m"))
			{
				size = new Vector3(width, 0.025f, width);
				for (int i = 0; i < platforms.Length; i++)
				{
					if (platforms[i] != null)
					{
						platforms[i].transform.localScale = size;
					}
				}
			}
			if (!gui.Toggle("Visible", ref visible))
			{
				return;
			}
			for (int j = 0; j < platforms.Length; j++)
			{
				if (platforms[j] != null)
				{
					platforms[j].GetComponent<MeshRenderer>().enabled = visible;
				}
			}
		}

		public override void OnUpdate()
		{
			if (base.Rig.Refresh())
			{
				UpdateHand(GrahamAdminHand.Left, 0);
				UpdateHand(GrahamAdminHand.Right, 1);
			}
		}

		public override void OnShutdown()
		{
			on = false;
			base.Ticking = false;
			for (int i = 0; i < platforms.Length; i++)
			{
				GrahamAdminShapes.Destroy(platforms[i]);
				platforms[i] = null;
			}
		}

		private void UpdateHand(GrahamAdminHand hand, int index)
		{
			float num = GrahamVRAdminInput.Grip(hand);
			GameObject gameObject = platforms[index];
			if (num <= 0.6f)
			{
				if (gameObject != null && gameObject.activeSelf)
				{
					gameObject.SetActive(false);
				}
			}
			else
			{
				if (gameObject != null && gameObject.activeSelf)
				{
					return;
				}
				Transform transform = base.Rig.HandFollower(hand);
				if (!(transform == null))
				{
					if (gameObject == null)
					{
						gameObject = GrahamAdminShapes.Create(base.Panel, PrimitiveType.Cube, PlatformColor, "GrahamAdminPanel Platform", collider: true);
						gameObject.transform.localScale = size;
						gameObject.GetComponent<MeshRenderer>().enabled = visible;
						platforms[index] = gameObject;
					}
					float y = size.y;
					gameObject.transform.SetPositionAndRotation(transform.position + Vector3.down * (y * 0.5f + 0.06f + 0.01f), Quaternion.Euler(0f, transform.eulerAngles.y, 0f));
					gameObject.SetActive(true);
				}
			}
		}

		private void Hide()
		{
			for (int i = 0; i < platforms.Length; i++)
			{
				if (platforms[i] != null)
				{
					platforms[i].SetActive(false);
				}
			}
		}
	}
}
