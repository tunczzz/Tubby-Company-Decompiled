using System.Collections;
using GrahamVR.Company;
using UnityEngine;

namespace GrahamVR.Bots
{
	[DefaultExecutionOrder(10000)]
	public class GrahamVRMonsterDeathView : MonoBehaviour
	{
		private const float FadeInTime = 1.6f;

		private static readonly int ColorId = Shader.PropertyToID("_Color");

		private static GrahamVRMonsterDeathView active;

		private Transform follow;

		private Transform view;

		private Transform offset;

		private Vector3 offsetLocalPos;

		private Material fadeMaterial;

		private GameObject fadeSphere;

		private Rigidbody[] frozen;

		private bool[] wasKinematic;

		private GrahamVRContinuousMovementPhysics movement;

		private GrahamVRFollowXPosition[] followers;

		private Vector3[] followerLocal;

		public static void Begin(Transform head, float sceneTime, float fadeOut, float black, Pose respawn)
		{
			if (active != null || GrahamVRLocalPlayer.Head == null || GrahamVRLocalPlayer.Head.parent == null)
			{
				return;
			}
			active = new GameObject("MonsterDeathView").AddComponent<GrahamVRMonsterDeathView>();
			active.StartCoroutine(active.Run(head, sceneTime, fadeOut, black, respawn));
		}

		private IEnumerator Run(Transform head, float sceneTime, float fadeOut, float black, Pose respawn)
		{
			follow = head;
			view = GrahamVRLocalPlayer.Head;
			offset = view.parent;
			offsetLocalPos = offset.localPosition;
			RememberFollowers();
			BuildFade();
			FreezeRig();
			yield return Fade(1f, 0f, 0.25f);
			yield return new WaitForSeconds(Mathf.Max(0f, sceneTime - 0.25f));
			yield return Fade(0f, 1f, fadeOut);
			follow = null;
			offset.localPosition = offsetLocalPos;
			RestoreFollowers();
			Land(respawn);
			yield return null;
			yield return null;
			UnfreezeRig();
			GrahamVRLocalPlayer.SetVelocity(Vector3.zero);
			yield return new WaitForSeconds(black);
			yield return Fade(1f, 0f, FadeInTime);
			if (fadeSphere != null)
			{
				Object.Destroy(fadeSphere);
			}
			if (fadeMaterial != null)
			{
				Object.Destroy(fadeMaterial);
			}
			Object.Destroy(gameObject);
		}

		private void RememberFollowers()
		{
			Transform root = GrahamVRLocalPlayer.Root;
			followers = root != null ? root.GetComponentsInChildren<GrahamVRFollowXPosition>(true) : new GrahamVRFollowXPosition[0];
			followerLocal = new Vector3[followers.Length];
			for (int i = 0; i < followers.Length; i++)
			{
				followerLocal[i] = followers[i].transform.localPosition;
			}
		}

		private void RestoreFollowers()
		{
			if (followers == null)
			{
				return;
			}
			for (int i = 0; i < followers.Length; i++)
			{
				if (followers[i] != null)
				{
					followers[i].transform.localPosition = followerLocal[i];
				}
			}
		}

		private static void Land(Pose respawn)
		{
			GrahamVRLocalPlayer.TeleportTo(respawn.position, respawn.rotation);
			Transform head = GrahamVRLocalPlayer.Head;
			Rigidbody body = GrahamVRLocalPlayer.Body;
			if (head == null || body == null)
			{
				return;
			}
			Vector3 headPos = head.position;
			Vector3 bodyPos = body.position;
			float dx = headPos.x - bodyPos.x;
			float dz = headPos.z - bodyPos.z;
			if (dx * dx + dz * dz > 0.0001f)
			{
				GrahamVRLocalPlayer.TeleportTo(new Vector3(respawn.position.x - dx, respawn.position.y, respawn.position.z - dz), respawn.rotation);
			}
		}

		private void LateUpdate()
		{
			if (follow != null && view != null && offset != null)
			{
				offset.position += follow.position - view.position;
			}
		}

		private void FreezeRig()
		{
			movement = GrahamVRLocalPlayer.Movement;
			if (movement != null)
			{
				movement.enabled = false;
			}
			frozen = GrahamVRLocalPlayer.Bodies;
			wasKinematic = new bool[frozen.Length];
			for (int i = 0; i < frozen.Length; i++)
			{
				if (!(frozen[i] == null))
				{
					wasKinematic[i] = frozen[i].isKinematic;
					frozen[i].isKinematic = true;
				}
			}
		}

		private void UnfreezeRig()
		{
			if (frozen != null)
			{
				for (int i = 0; i < frozen.Length; i++)
				{
					if (frozen[i] != null)
					{
						frozen[i].isKinematic = wasKinematic[i];
					}
				}
			}
			if (movement != null)
			{
				movement.enabled = true;
			}
		}

		private void BuildFade()
		{
			fadeSphere = GameObject.CreatePrimitive(PrimitiveType.Sphere);
			fadeSphere.name = "ScreenFade";
			Object.Destroy(fadeSphere.GetComponent<Collider>());
			fadeSphere.transform.SetParent(view, false);
			fadeSphere.transform.localPosition = Vector3.zero;
			fadeSphere.transform.localScale = Vector3.one * 0.6f;
			Material material = Resources.Load<Material>("GrahamScreenFade");
			fadeMaterial = material != null ? new Material(material) : new Material(Shader.Find("Unlit/Color"));
			fadeSphere.GetComponent<Renderer>().sharedMaterial = fadeMaterial;
			SetFade(1f);
		}

		private void SetFade(float alpha)
		{
			if (fadeMaterial != null)
			{
				fadeMaterial.SetColor(ColorId, new Color(0f, 0f, 0f, alpha));
			}
		}

		private IEnumerator Fade(float from, float to, float time)
		{
			for (float t = 0f; t < time; t += Time.deltaTime)
			{
				SetFade(Mathf.Lerp(from, to, t / time));
				yield return null;
			}
			SetFade(to);
		}

		private void OnDestroy()
		{
			if (active == this)
			{
				active = null;
			}
			GrahamVRMonsterAura.SetKilling(false);
		}
	}
}
