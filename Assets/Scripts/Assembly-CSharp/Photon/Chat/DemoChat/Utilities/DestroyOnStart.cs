using UnityEngine;

namespace Photon.Chat.DemoChat.Utilities
{
	public class DestroyOnStart : MonoBehaviour
	{
		[Tooltip("If null, this game object gets destroyed in this Start().")]
		public GameObject Target;

		private void Start()
		{
			if (Target == null)
			{
				Target = base.gameObject;
			}
			Object.Destroy(Target);
		}
	}
}
