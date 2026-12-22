using UnityEngine;

namespace Photon.Chat.DemoChat.Utilities
{
	public class EnableOnStart : MonoBehaviour
	{
		[Tooltip("If null, this game object becomes active in this Start().")]
		public GameObject Target;

		private void Start()
		{
			if (Target == null)
			{
				Target = base.gameObject;
			}
			Target.SetActive(true);
		}
	}
}
