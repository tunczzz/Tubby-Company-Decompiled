using Photon.Pun;
using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR.Bots
{
	[RequireComponent(typeof(NavMeshAgent))]
	public class GrahamVRBludWander : MonoBehaviour
	{
		public NavMeshAgent agent;

		public Animator animator;

		public float walkSpeed = 1.1f;

		public float wanderRadius = 18f;

		public float animSpeedAtNormal = 1.1f;

		private float stalledFor;

		private static bool RunsAiHere
		{
			get
			{
				if (!PhotonNetwork.IsMasterClient)
				{
					return !PhotonNetwork.InRoom;
				}
				return true;
			}
		}

		private void Start()
		{
			if (!agent)
			{
				agent = GetComponent<NavMeshAgent>();
			}
			if (!animator)
			{
				animator = GetComponentInChildren<Animator>();
			}
			agent.speed = walkSpeed;
			agent.autoBraking = false;
			if (RunsAiHere && agent.isOnNavMesh)
			{
				PickNext();
			}
		}

		private void Update()
		{
			agent.enabled = RunsAiHere;
			if ((bool)animator)
			{
				animator.speed = Mathf.Clamp(walkSpeed / Mathf.Max(animSpeedAtNormal, 0.01f), 0.5f, 2f);
			}
			if (RunsAiHere && agent.isOnNavMesh)
			{
				stalledFor = ((agent.velocity.sqrMagnitude < 0.01f) ? (stalledFor + Time.deltaTime) : 0f);
				if (!agent.pathPending && (agent.remainingDistance < 0.6f || stalledFor > 1.5f || agent.pathStatus != NavMeshPathStatus.PathComplete))
				{
					PickNext();
				}
			}
		}

		private void PickNext()
		{
			stalledFor = 0f;
			for (int i = 0; i < 20; i++)
			{
				Vector2 vector = Random.insideUnitCircle * wanderRadius;
				Vector3 vector2 = base.transform.position + new Vector3(vector.x, 0f, vector.y);
				if (!InMall(vector2) && NavMesh.SamplePosition(vector2, out var hit, 2.5f, -1) && !InMall(hit.position) && agent.SetDestination(hit.position))
				{
					break;
				}
			}
		}

		private static bool InMall(Vector3 p)
		{
			if (p.x > -19f && p.x < 19f)
			{
				return p.z > 36f;
			}
			return false;
		}
	}
}
