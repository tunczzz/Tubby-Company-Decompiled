using UnityEngine;

namespace GrahamVR
{
	public static class GrahamDamage
	{
		public static GrahamVRDamageable Find(Collider c)
		{
			if (c == null)
			{
				return null;
			}
			GrahamDamageLink link = c.GetComponentInParent<GrahamDamageLink>();
			if (link != null && link.target != null)
			{
				return link.target as GrahamVRDamageable;
			}
			MonoBehaviour[] behaviours = c.GetComponentsInParent<MonoBehaviour>();
			for (int i = 0; i < behaviours.Length; i++)
			{
				if (behaviours[i] is GrahamVRDamageable damageable)
				{
					return damageable;
				}
			}
			return null;
		}
	}
}
