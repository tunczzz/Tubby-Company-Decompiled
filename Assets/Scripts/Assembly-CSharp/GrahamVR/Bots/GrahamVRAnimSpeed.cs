using UnityEngine;

namespace GrahamVR.Bots
{
	public class GrahamVRAnimSpeed : MonoBehaviour
	{
		private static readonly int SpeedId = Animator.StringToHash("Speed");

		private Vector3 lastPos;

		public float speedMultiplier = 1f;

		public Animator animator;

		private void Start()
		{
			lastPos = base.transform.position;
			if (animator == null)
			{
				animator = GetComponentInChildren<Animator>();
			}
		}

		private void Update()
		{
			Vector3 position = base.transform.position;
			float num = 0f;
			if (Time.deltaTime > 0f)
			{
				num = new Vector2(position.x - lastPos.x, position.z - lastPos.z).magnitude / Time.deltaTime;
			}
			if (animator != null && animator.runtimeAnimatorController != null)
			{
				animator.SetFloat(SpeedId, num * speedMultiplier, 0.15f, Time.deltaTime);
			}
			lastPos = base.transform.position;
		}
	}
}
