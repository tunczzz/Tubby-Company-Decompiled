using ExitGames.Client.Photon;
using GrahamVR.Company;
using GrahamVR.Networking;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.BTM
{
	[DefaultExecutionOrder(-50)]
	public class GrahamVRBtmMonsterSize : MonoBehaviour
	{
		public const string ScaleKey = "Scale";

		public float speed = 1.5f;

		private Transform root;

		private Vector3 rootBase;

		private float published = 1f;

		private float nextPublish;

		private GrahamVRContinuousMovementPhysics movement;

		private float baseStep = -1f;

		private readonly RaycastHit[] hits = new RaycastHit[16];

		public static float Current { get; private set; } = 1f;

		private static float Wanted()
		{
			GrahamVRBtmMonsterCatalog.Monster localMonster = GrahamVRBtmMonsterAvatars.LocalMonster;
			if (localMonster == null)
			{
				return 1f;
			}
			return Mathf.Clamp(localMonster.sizeMultiplier, 0.5f, 3f);
		}

		private void FixedUpdate()
		{
			bool found = false;
			Rigidbody body = GrahamVRLocalPlayer.Body;
			Transform transform = GrahamVRLocalPlayer.Root;
			if (!body || !transform)
			{
				return;
			}
			if (transform != root)
			{
				root = transform;
				rootBase = root.localScale / Mathf.Max(Current, 0.01f);
			}
			float num = Wanted();
			if (num > Current)
			{
				num = Mathf.Min(num, Mathf.Max(Current, CeilingRoom(body)));
			}
			if (Mathf.Approximately(Current, num))
			{
				return;
			}
			float current = Current;
			Current = Mathf.MoveTowards(Current, num, speed * Time.fixedDeltaTime);
			float num2 = FloorBelow(body, out found);
			Vector3 position = body.position;
			root.localScale = rootBase * Current;
			root.position += position - body.position;
			Physics.SyncTransforms();
			if (found)
			{
				float num3 = RigBottom();
				if (num3 < num2 + 0.01f)
				{
					root.position += Vector3.up * (num2 + 0.01f - num3);
					Physics.SyncTransforms();
				}
			}
			if (Current > current)
			{
				Rigidbody[] componentsInChildren = root.GetComponentsInChildren<Rigidbody>();
				foreach (Rigidbody rigidbody in componentsInChildren)
				{
					if (!rigidbody.isKinematic)
					{
						Vector3 linearVelocity = rigidbody.linearVelocity;
						if (linearVelocity.y > 0f)
						{
							linearVelocity.y = 0f;
						}
						rigidbody.linearVelocity = linearVelocity;
					}
				}
			}
			ApplyStep();
		}

		private void Update()
		{
			if (!root)
			{
				return;
			}
			GrahamVRNetworkManager instance = GrahamVRNetworkManager.Instance;
			GrahamVRNetworkPlayer grahamVRNetworkPlayer = ((instance != null) ? instance.LocalPlayer : null);
			if ((bool)grahamVRNetworkPlayer && !Mathf.Approximately(grahamVRNetworkPlayer.transform.localScale.x, Current))
			{
				grahamVRNetworkPlayer.transform.localScale = Vector3.one * Current;
			}
			float current = Current;
			float b = Wanted();
			bool flag = Mathf.Approximately(current, b);
			if (PhotonNetwork.InRoom && !Mathf.Approximately(published, Current) && (flag || Time.unscaledTime >= nextPublish))
			{
				nextPublish = Time.unscaledTime + 0.3f;
				published = Current;
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { { "Scale", Current } });
			}
		}

		private bool Ours(Collider c)
		{
			if (!c)
			{
				return true;
			}
			if (c.isTrigger)
			{
				return true;
			}
			if (!root)
			{
				return false;
			}
			return c.transform.IsChildOf(root.root);
		}

		private float FloorBelow(Rigidbody body, out bool found)
		{
			found = false;
			Vector3 origin = body.position + Vector3.up * 0.1f;
			int num = Physics.RaycastNonAlloc(origin, Vector3.down, hits, Mathf.Max(1f, Current) * 4f, -1, QueryTriggerInteraction.Ignore);
			if (num < 1)
			{
				return 0f;
			}
			float result = 0f;
			float num2 = float.MaxValue;
			for (int i = 0; i < num; i++)
			{
				if (!Ours(hits[i].collider) && hits[i].distance < num2)
				{
					num2 = hits[i].distance;
					result = hits[i].point.y;
					found = true;
				}
			}
			return result;
		}

		private float RigBottom()
		{
			float num = float.MaxValue;
			Collider[] componentsInChildren = root.GetComponentsInChildren<Collider>();
			foreach (Collider collider in componentsInChildren)
			{
				if (collider.enabled && !collider.isTrigger && (bool)collider.attachedRigidbody)
				{
					num = Mathf.Min(num, collider.bounds.min.y);
				}
			}
			if (num == float.MaxValue)
			{
				return root.position.y;
			}
			return num;
		}

		private float CeilingRoom(Rigidbody body)
		{
			Transform head = GrahamVRLocalPlayer.Head;
			if (!head)
			{
				return 3f;
			}
			bool found;
			float num = FloorBelow(body, out found);
			if (!found)
			{
				return 3f;
			}
			float num2 = Mathf.Max(0.3f, head.position.y - num);
			int num3 = Physics.SphereCastNonAlloc(head.position, Current * 0.12f, Vector3.up, hits, 6f, -1, QueryTriggerInteraction.Ignore);
			float num4 = 6f;
			for (int i = 0; i < num3; i++)
			{
				if (!Ours(hits[i].collider) && hits[i].distance > 0f)
				{
					num4 = Mathf.Min(num4, hits[i].distance);
				}
			}
			return (num2 + num4 - 0.15f) * Current / num2;
		}

		private void ApplyStep()
		{
			if (!movement)
			{
				movement = Object.FindAnyObjectByType<GrahamVRContinuousMovementPhysics>();
			}
			if ((bool)movement)
			{
				if (baseStep < 0f)
				{
					baseStep = movement.stepHeight;
				}
				movement.stepHeight = baseStep * Current;
				if (Mathf.Approximately(Current, 1f))
				{
					baseStep = -1f;
				}
			}
		}

		private void OnDisable()
		{
			if ((bool)root && !Mathf.Approximately(Current, 1f))
			{
				Rigidbody body = GrahamVRLocalPlayer.Body;
				Vector3 vector = (body ? body.position : root.position);
				root.localScale = rootBase;
				if ((bool)body)
				{
					root.position += vector - body.position;
				}
			}
			Current = 1f;
			if ((bool)movement && baseStep >= 0f)
			{
				movement.stepHeight = baseStep;
			}
			baseStep = -1f;
			if (PhotonNetwork.InRoom && !Mathf.Approximately(published, 1f))
			{
				PhotonNetwork.LocalPlayer.SetCustomProperties(new Hashtable { { "Scale", 1f } });
			}
			published = 1f;
		}
	}
}
