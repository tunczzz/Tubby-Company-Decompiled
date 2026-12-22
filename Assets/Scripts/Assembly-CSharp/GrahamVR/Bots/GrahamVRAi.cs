using System.Collections.Generic;
using GrahamVR.Company;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR.Bots
{
	public class GrahamVRAi : MonoBehaviourPunCallbacks
	{
		public string targetTag;

		public AudioClip followSound;

		public AudioSource audioSource;

		public float followDistance = 25f;

		public float followSpeed = 6f;

		public Transform[] points;

		public bool limitToZone;

		public float patrolSpeed = 3.5f;

		public int destPoint;

		public GameObject model;

		public float maxOutsideTime = 60f;

		public NavMeshAgent agent;

		[Header("Live (read only)")]
		public bool isChasing;

		public Transform currentTarget;

		public Vector3 startPosition;

		public bool isOutsideZone;

		public float outsideTimer;

		private List<Vector2> zonePoints;

		private float stalledFor;

		private NavMeshPath reachPath;

		private Transform reachTarget;

		private bool reachCached;

		private float nextReachCheck;

		private float nextRepath;

		private static bool RunsAiHere => PhotonNetwork.IsMasterClient || !PhotonNetwork.InRoom;

		private void Start()
		{
			startPosition = transform.position;
			if (audioSource)
			{
				audioSource.clip = followSound;
				audioSource.loop = true;
			}
			if (!agent)
			{
				agent = GetComponent<NavMeshAgent>();
			}
			agent.autoBraking = false;
			agent.speed = patrolSpeed;
			zonePoints = new List<Vector2>();
			for (int i = 0; i < points.Length; i++)
			{
				Transform point = points[i];
				if (point != null)
				{
					zonePoints.Add(new Vector2(point.position.x, point.position.z));
				}
			}
			if (points != null && points.Length != 0)
			{
				destPoint = (destPoint % points.Length + points.Length) % points.Length;
			}
			if (RunsAiHere && agent.isOnNavMesh)
			{
				GotoNextPoint();
			}
		}

		private void Update()
		{
			agent.enabled = RunsAiHere;
			if (!RunsAiHere || !agent.isOnNavMesh)
			{
				return;
			}
			bool tooLongOutside = false;
			if (limitToZone && zonePoints.Count >= 3 && !IsInsideZone(transform.position))
			{
				if (!isOutsideZone)
				{
					isOutsideZone = true;
					outsideTimer = 0f;
				}
				outsideTimer += Time.deltaTime;
				tooLongOutside = isOutsideZone && outsideTimer >= maxOutsideTime;
			}
			else if (isOutsideZone)
			{
				isOutsideZone = false;
				outsideTimer = 0f;
			}
			FindClosestPlayer();
			if (!currentTarget && !string.IsNullOrEmpty(targetTag))
			{
				FindClosestTargetWithTag(targetTag);
			}
			if (tooLongOutside || !currentTarget)
			{
				StopFollowingAndPatrol();
				return;
			}
			float distance = Vector3.Distance(currentTarget.position, transform.position);
			bool reachable = distance <= followDistance && IsTargetReachableCached(currentTarget);
			if (distance <= followDistance && reachable)
			{
				FollowTarget();
			}
			else
			{
				StopFollowingAndPatrol();
			}
		}

		private static bool FloorUnder(Vector3 position, out Vector3 floor)
		{
			NavMeshHit hit;
			bool result = NavMesh.SamplePosition(position, out hit, 2.5f, -1);
			floor = hit.position;
			return result;
		}

		private bool IsTargetReachableCached(Transform target)
		{
			if (target == reachTarget && Time.time < nextReachCheck)
			{
				return reachCached;
			}
			reachTarget = target;
			nextReachCheck = Time.time + 0.25f;
			reachCached = IsTargetReachable(target.position);
			return reachCached;
		}

		private bool IsTargetReachable(Vector3 targetPosition)
		{
			if (!FloorUnder(targetPosition, out Vector3 floor))
			{
				return false;
			}
			if (reachPath == null)
			{
				reachPath = new NavMeshPath();
			}
			if (!agent.CalculatePath(floor, reachPath))
			{
				return false;
			}
			return reachPath.status == NavMeshPathStatus.PathComplete;
		}

		private void FollowTarget()
		{
			if (!isChasing || Time.time >= nextRepath)
			{
				if (FloorUnder(currentTarget.position, out Vector3 floor))
				{
					nextRepath = Time.time + 0.1f;
					agent.SetDestination(floor);
				}
			}
			agent.speed = followSpeed;
			if (!isChasing)
			{
				isChasing = true;
				if (audioSource)
				{
					audioSource.Play();
				}
			}
		}

		private void FindClosestPlayer()
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			Transform closest = null;
			if (PhotonNetwork.InRoom && manager != null)
			{
				float closestDistance = float.PositiveInfinity;
				foreach (GrahamVRNetworkPlayer player in manager.Players)
				{
					if (player == null || player.Head == null || player.photonView == null || GrahamVRKill.IsDead(player.photonView.OwnerActorNr))
					{
						continue;
					}
					float distance = Vector3.Distance(player.Head.position, transform.position);
					if (distance < closestDistance)
					{
						closestDistance = distance;
						closest = player.Head;
					}
				}
			}
			else if (!GrahamVRKill.IsDead(-1))
			{
				closest = GrahamVRLocalPlayer.Head;
			}
			currentTarget = closest;
		}

		private void FindClosestTargetWithTag(string tag)
		{
			GameObject[] targets = GameObject.FindGameObjectsWithTag(tag);
			float closestDistance = float.PositiveInfinity;
			Transform closest = null;
			foreach (GameObject target in targets)
			{
				if (target)
				{
					float distance = Vector3.Distance(target.transform.position, transform.position);
					if (distance < closestDistance)
					{
						closestDistance = distance;
						closest = target.transform;
					}
				}
			}
			currentTarget = closest;
		}

		private void StopFollowingAndPatrol()
		{
			if (isChasing)
			{
				isChasing = false;
				if (audioSource)
				{
					audioSource.Stop();
				}
			}
			agent.speed = patrolSpeed;
			stalledFor = agent.velocity.sqrMagnitude < 0.04f ? stalledFor + Time.deltaTime : 0f;
			NavMeshPathStatus pathStatus = agent.pathStatus;
			if (!agent.pathPending && (pathStatus != NavMeshPathStatus.PathComplete || agent.remainingDistance < 1.5f || !agent.hasPath || stalledFor > 1f))
			{
				stalledFor = 0f;
				GotoNextPoint();
			}
		}

		private void GotoNextPoint()
		{
			if (points == null || points.Length == 0)
			{
				return;
			}
			for (int i = 0; i < points.Length; i++)
			{
				Transform point = points[destPoint];
				destPoint = (destPoint + 1) % points.Length;
				if (point != null)
				{
					agent.destination = point.position;
					break;
				}
			}
		}

		private bool IsInsideZone(Vector3 pos)
		{
			bool inside = false;
			int j = zonePoints.Count - 1;
			for (int i = 0; i < zonePoints.Count; i++)
			{
				Vector2 a = zonePoints[i];
				Vector2 b = zonePoints[j];
				if (a.y > pos.z != b.y > pos.z && pos.x < a.x + (pos.z - a.y) * (b.x - a.x) / (b.y - a.y))
				{
					inside = !inside;
				}
				j = i;
			}
			return inside;
		}

		private void OnDrawGizmosSelected()
		{
			if (points == null || points.Length == 0)
			{
				return;
			}
			Gizmos.color = new Color(0f, 1f, 1f, 1f);
			for (int i = 0; i < points.Length; i++)
			{
				Transform a = points[i];
				Transform b = points[(i + 1) % points.Length];
				if (!(a == null))
				{
					Gizmos.DrawWireSphere(a.position, 0.4f);
					if (b != null)
					{
						Gizmos.DrawLine(a.position, b.position);
					}
				}
			}
		}

		public override void OnJoinedRoom()
		{
			if (agent && agent.isOnNavMesh)
			{
				agent.Warp(startPosition);
			}
		}

		public override void OnLeftRoom()
		{
			if (agent && agent.isOnNavMesh)
			{
				agent.Warp(startPosition);
			}
		}
	}
}
