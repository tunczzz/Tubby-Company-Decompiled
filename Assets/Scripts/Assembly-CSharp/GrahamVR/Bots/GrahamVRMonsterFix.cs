using System.Collections;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR.Bots
{
	[RequireComponent(typeof(NavMeshAgent))]
	public class GrahamVRMonsterFix : MonoBehaviourPunCallbacks
	{
		private NavMeshAgent agent;

		private void Start()
		{
			agent = GetComponent<NavMeshAgent>();
		}

		private IEnumerator FixMonster()
		{
			agent.enabled = false;
			if (NavMesh.SamplePosition(base.transform.position, out var hit, 10f, -1))
			{
				base.transform.position = hit.position;
			}
			yield return new WaitForSeconds(0.5f);
			agent.enabled = true;
		}

		public override void OnJoinedRoom()
		{
			StartCoroutine("FixMonster");
		}

		public override void OnMasterClientSwitched(Player newMasterClient)
		{
			StartCoroutine("FixMonster");
		}
	}
}
