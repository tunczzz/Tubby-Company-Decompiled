using UnityEngine;

namespace GrahamVR.Bots
{
	public class GrahamMonsterHitbox : MonoBehaviour
	{
		public GrahamVRMonsterGore owner;

		private void OnCollisionEnter(Collision c)
		{
			if (owner != null)
			{
				owner.Melee(c);
			}
		}
	}
}
