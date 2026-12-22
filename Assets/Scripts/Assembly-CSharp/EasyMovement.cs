using UnityEngine;
using easyInputs;

public class EasyMovement : MonoBehaviour
{
	[Header("Options")]
	public bool AllowJumping;

	public bool AllowSprinting;

	public float WalkSpeed = 2f;

	public float SprintSpeed = 4f;

	public float JumpForce = 4f;

	[Header("Hand")]
	public EasyHand Hand;

	[Header("Head")]
	public Transform Head;

	[Header("Height")]
	public float MinHeight = 0.5f;

	public float MaxHeight = 2f;

	[Header("Character Controller")]
	public CharacterController controller;

	private Vector2 ThumbStick2DAxis;

	private float originalStepOffset;

	private Quaternion HeadRotation;

	private bool IsSprinting;

	private float Gravity;

	private Vector3 velocity;

	private void Update()
	{
		CharacterController();
		ThumbStick2DAxis = EasyInputs.GetThumbStick2DAxis(Hand);
		MovePlayer();
		HeadRotation = Quaternion.Euler(0f, Head.eulerAngles.y, 0f);
		IsSprinting = EasyInputs.GetThumbStickButtonDown(Hand);
		if (!controller.isGrounded)
		{
			Gravity += Physics.gravity.y * Time.deltaTime;
			controller.stepOffset = 0f;
			return;
		}
		Gravity = -0.5f;
		controller.stepOffset = originalStepOffset;
		if (AllowJumping && EasyInputs.GetPrimaryButtonDown(EasyHand.RightHand))
		{
			Gravity = JumpForce;
		}
	}

	private void MovePlayer()
	{
		Vector3 vector = HeadRotation * new Vector3(ThumbStick2DAxis.x, Gravity, ThumbStick2DAxis.y);
		velocity = vector * Mathf.Min(vector.magnitude, 1f);
		controller.Move(velocity * (IsSprinting ? SprintSpeed : WalkSpeed) * Time.deltaTime);
	}

	private void CharacterController()
	{
		float num = Mathf.Clamp(Head.localPosition.y, MinHeight, MaxHeight);
		Vector3 localPosition = Head.localPosition;
		controller.height = num;
		controller.center = new Vector3(localPosition.x, num * 0.5f, localPosition.z);
	}
}
