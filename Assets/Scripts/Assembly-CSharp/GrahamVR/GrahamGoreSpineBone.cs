using System;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamGoreSpineBone : MonoBehaviour
	{
		[NonSerialized]
		public GrahamVRGoreSpine spine;

		private void OnCollisionEnter(Collision c)
		{
			if (spine != null)
			{
				spine.Hit(c);
			}
		}
	}
}
