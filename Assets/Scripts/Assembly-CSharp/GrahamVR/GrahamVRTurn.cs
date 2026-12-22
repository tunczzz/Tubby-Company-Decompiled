using GrahamVR.Networking;
using UnityEngine;
using UnityEngine.SceneManagement;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRTurn : MonoBehaviour
	{
		public Transform Head;

		public Rigidbody Body;

		public float Deadzone = 0.5f;

		private bool snapReady = true;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
			SceneManager.sceneLoaded += delegate(Scene s, LoadSceneMode m)
			{
				AttachAll();
			};
			AttachAll();
		}

		private static void AttachAll()
		{
			GrahamVRContinuousMovementPhysics[] all = UnityEngine.Object.FindObjectsByType<GrahamVRContinuousMovementPhysics>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
			for (int i = 0; i < all.Length; i++)
			{
				GrahamVRContinuousMovementPhysics movement = all[i];
				if (!movement.enabled || movement.GetComponent<GrahamVRTurn>() != null)
				{
					continue;
				}
				GrahamVRTurn turn = movement.gameObject.AddComponent<GrahamVRTurn>();
				turn.Body = (movement.rb != null) ? movement.rb : movement.GetComponent<Rigidbody>();
				Camera cam = movement.GetComponentInChildren<Camera>();
				turn.Head = (cam != null) ? cam.transform : movement.directionSource;
			}
		}

		private void Update()
		{
			GrahamVRSettingsData.TurnMode mode = GrahamVRSettingsData.Turn;
			if (mode == GrahamVRSettingsData.TurnMode.None || Head == null)
			{
				return;
			}
			InputDevice device = InputDevices.GetDeviceAtXRNode(XRNode.RightHand);
			if (!device.isValid)
			{
				return;
			}
			Vector2 axis = Vector2.zero;
			if (!device.TryGetFeatureValue(CommonUsages.primary2DAxis, out axis))
			{
				return;
			}
			float x = axis.x;
			float abs = Mathf.Abs(x);
			if (mode == GrahamVRSettingsData.TurnMode.Smooth)
			{
				if (!(abs < 0.2f))
				{
					float t = Mathf.Clamp01((abs - 0.2f) / 0.8f);
					float speed = GrahamVRSettingsData.TurnSpeed;
					TurnBy(((x >= 0f) ? t : (-t)) * speed * Time.deltaTime);
				}
			}
			else if (abs < 0.3f)
			{
				snapReady = true;
			}
			else if (snapReady && abs > Deadzone)
			{
				snapReady = false;
				float angle = GrahamVRSettingsData.SnapAngle;
				TurnBy((x < 0f) ? (-angle) : angle);
			}
		}

		private void TurnBy(float degrees)
		{
			Vector3 pivot = Head.position;
			Quaternion rotation = Quaternion.AngleAxis(degrees, Vector3.up);
			if (Body != null)
			{
				Body.position = pivot + rotation * (Body.position - pivot);
				Body.rotation = rotation * Body.rotation;
				transform.SetPositionAndRotation(Body.position, Body.rotation);
			}
			else
			{
				transform.SetPositionAndRotation(pivot + rotation * (transform.position - pivot), rotation * transform.rotation);
			}
		}
	}
}
