using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	internal static class WorldPointer
	{
		public static bool Raycast(GrahamVRAdminPanel panel, float maxDistance, bool triggers, out RaycastHit hit)
		{
			hit = default(RaycastHit);
			if (!panel.HasPointer || panel.PointerOverPanel)
			{
				return false;
			}
			Ray ray = panel.PointerRay;
			Vector3 origin = ray.origin;
			Vector3 direction = ray.direction;
			Transform root = null;
			if (panel.Rig != null && panel.Rig.Refresh())
			{
				root = panel.Rig.Root;
			}
			QueryTriggerInteraction queryTriggerInteraction = (triggers ? QueryTriggerInteraction.Collide : QueryTriggerInteraction.Ignore);
			Vector3 step = direction * 0.01f;
			for (int i = 0; i < 4; i++)
			{
				if (!Physics.Raycast(new Ray(origin, direction), out hit, maxDistance, -1, queryTriggerInteraction))
				{
					return false;
				}
				if (root == null || !hit.collider.transform.IsChildOf(root))
				{
					return true;
				}
				origin = hit.point + step;
				maxDistance -= hit.distance;
			}
			return false;
		}

		public static void Cross(GrahamVRAdminDebugDraw lines, Vector3 p, float size, Color32 color)
		{
			lines.Line(p - Vector3.right * size, p + Vector3.right * size, color);
			lines.Line(p - Vector3.up * size, p + Vector3.up * size, color);
			lines.Line(p - Vector3.forward * size, p + Vector3.forward * size, color);
		}
	}
}
