using UnityEngine;

namespace GrahamVR.Scrap
{
	[RequireComponent(typeof(BoxCollider))]
	public class GrahamVRScrapIntake : MonoBehaviour
	{
		public GrahamVRScrapRecycler recycler;

		private void Awake()
		{
			GetComponent<BoxCollider>().isTrigger = true;
		}

		private void OnTriggerEnter(Collider other)
		{
			if ((bool)recycler)
			{
				recycler.Feed(other);
			}
		}

		private void OnTriggerStay(Collider other)
		{
			if ((bool)recycler)
			{
				recycler.Feed(other);
			}
		}
	}
}
