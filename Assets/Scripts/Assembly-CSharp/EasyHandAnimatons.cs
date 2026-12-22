using UnityEngine;
using easyInputs;

public class EasyHandAnimatons : MonoBehaviour
{
	[Header("Hand")]
	public EasyHand Hand;

	[Header("Animator")]
	public Animator animator;

	public string Trigger_Parameter = "Trigger";

	public string Grip_Parameter = "Grip";

	private void Update()
	{
		animator.SetFloat(Trigger_Parameter, EasyInputs.GetTriggerButtonFloat(Hand));
		animator.SetFloat(Grip_Parameter, EasyInputs.GetGripButtonFloat(Hand));
	}
}
