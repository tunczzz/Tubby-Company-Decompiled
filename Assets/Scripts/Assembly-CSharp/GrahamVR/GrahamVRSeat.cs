using System.Collections.Generic;
using RootMotion.FinalIK;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR
{
	public class GrahamVRSeat : MonoBehaviour
	{
		private class Saved
		{
			public Transform pelvisTarget;

			public float pelvisPos;

			public float pelvisRot;

			public Transform lTarget;

			public Transform rTarget;

			public Transform lBend;

			public Transform rBend;

			public float lPos;

			public float lRot;

			public float rPos;

			public float rRot;

			public float lBendW;

			public float rBendW;

			public float loco;

			public bool plant;

			public Transform laTarget;

			public Transform raTarget;

			public float laPos;

			public float laRot;

			public float raPos;

			public float raRot;

			public Transform root;

			public Vector3 rootLocalPos;

			public Quaternion rootLocalRot;
		}

		private static class Prompt
		{
			private static Canvas canvas;

			private static CanvasGroup group;

			private static Image ringFill;

			private static Image ringBack;

			private static TextMeshProUGUI title;

			private static TextMeshProUGUI sub;

			private static TextMeshProUGUI labelText;

			private static float alpha;

			private static Sprite ring;

			public static void Show(GrahamVRSeat s, float p)
			{
				if (s == null && canvas == null)
				{
					return;
				}
				if (canvas == null)
				{
					Build(s.font);
				}
				bool flag = LocalSeat != null;
				bool flag2 = s != null;
				bool flag3 = ((flag2 && flag) ? (p > 0.01f) : flag2);
				alpha = Mathf.MoveTowards(alpha, flag3 ? 1f : 0f, Time.deltaTime * 5f);
				group.alpha = alpha;
				canvas.gameObject.SetActive(alpha > 0.001f);
				if (s == null || !(alpha > 0.001f))
				{
					return;
				}
				labelText.text = s.label;
				title.text = (flag ? "Stand up" : "Sit");
				sub.text = ((p > 0.01f) ? "Keep holding..." : "Hold grip");
				ringFill.fillAmount = p;
				ringBack.color = new Color(1f, 1f, 1f, Mathf.Sin(Time.time * 6f) * 0.1f + 0.18f);
				Transform transform = (Camera.main ? Camera.main.transform : null);
				if (transform)
				{
					Vector3 vector;
					if (!flag)
					{
						vector = s.SeatWorld + Vector3.up * 0.35f;
					}
					else
					{
						Vector3 normalized = Vector3.ProjectOnPlane(transform.forward, Vector3.up).normalized;
						vector = transform.position + normalized * 0.6f + Vector3.down * 0.25f;
					}
					canvas.transform.position = vector;
					canvas.transform.rotation = Quaternion.LookRotation(vector - transform.position);
				}
			}

			private static void Build(TMP_FontAsset font)
			{
				GameObject gameObject = new GameObject("Seat Prompt", typeof(RectTransform));
				Object.DontDestroyOnLoad(gameObject);
				canvas = gameObject.AddComponent<Canvas>();
				canvas.renderMode = RenderMode.WorldSpace;
				group = gameObject.AddComponent<CanvasGroup>();
				group.interactable = false;
				group.blocksRaycasts = false;
				RectTransform rectTransform = (RectTransform)gameObject.transform;
				rectTransform.sizeDelta = new Vector2(360f, 120f);
				rectTransform.localScale = Vector3.one * 0.001f;
				Image parent = Img(rectTransform, null, new Color(0.03f, 0.04f, 0.06f, 0.85f), 0f, 0f, 360f, 120f);
				ring = MakeRing();
				ringBack = Img(parent, ring, new Color(1f, 1f, 1f, 0.2f), 14f, 14f, 92f, 92f);
				ringFill = Img(parent, ring, new Color(0.16f, 0.84f, 0.92f, 1f), 14f, 14f, 92f, 92f);
				ringFill.type = Image.Type.Filled;
				ringFill.fillMethod = Image.FillMethod.Radial360;
				ringFill.fillOrigin = 2;
				ringFill.fillAmount = 0f;
				Txt(parent, font, "GRIP", 18f, 14f, 14f, 92f, 92f).alignment = TextAlignmentOptions.Center;
				labelText = Txt(parent, font, "CHAIR", 15f, 122f, 12f, 220f, 22f);
				labelText.color = new Color(0.16f, 0.84f, 0.92f, 1f);
				title = Txt(parent, font, "Sit", 40f, 120f, 32f, 230f, 50f);
				sub = Txt(parent, font, "Hold grip", 17f, 122f, 82f, 220f, 24f);
				sub.color = new Color(1f, 1f, 1f, 0.6f);
			}

			private static Image Img(RectTransform parent, Sprite sp, Color c, float x, float y, float w, float h)
			{
				GameObject gameObject = new GameObject("Img", typeof(RectTransform), typeof(Image));
				RectTransform obj = (RectTransform)gameObject.transform;
				obj.SetParent(parent, false);
				obj.pivot = new Vector2(0f, 1f);
				obj.anchorMax = new Vector2(0f, 1f);
				obj.anchorMin = new Vector2(0f, 1f);
				obj.anchoredPosition = new Vector2(x, 0f - y);
				obj.sizeDelta = new Vector2(w, h);
				Image component = gameObject.GetComponent<Image>();
				component.sprite = sp;
				component.color = c;
				component.raycastTarget = false;
				return component;
			}

			private static RectTransform Img(RectTransform parent, Sprite sp, Color c, float x, float y, float w, float h, bool _)
			{
				return (RectTransform)Img(parent, sp, c, x, y, w, h).transform;
			}

			private static TextMeshProUGUI Txt(Image parent, TMP_FontAsset font, string s, float size, float x, float y, float w, float h)
			{
				return Txt((RectTransform)parent.transform, font, s, size, x, y, w, h);
			}

			private static TextMeshProUGUI Txt(RectTransform parent, TMP_FontAsset font, string s, float size, float x, float y, float w, float h)
			{
				GameObject gameObject = new GameObject("Text", typeof(RectTransform));
				RectTransform obj = (RectTransform)gameObject.transform;
				obj.SetParent(parent, false);
				obj.pivot = new Vector2(0f, 1f);
				obj.anchorMax = new Vector2(0f, 1f);
				obj.anchorMin = new Vector2(0f, 1f);
				obj.anchoredPosition = new Vector2(x, 0f - y);
				obj.sizeDelta = new Vector2(w, h);
				TextMeshProUGUI textMeshProUGUI = gameObject.AddComponent<TextMeshProUGUI>();
				if ((bool)font)
				{
					textMeshProUGUI.font = font;
				}
				textMeshProUGUI.text = s;
				textMeshProUGUI.fontSize = size;
				textMeshProUGUI.color = new Color(1f, 1f, 1f, 1f);
				textMeshProUGUI.raycastTarget = false;
				textMeshProUGUI.alignment = TextAlignmentOptions.MidlineLeft;
				textMeshProUGUI.enableWordWrapping = false;
				return textMeshProUGUI;
			}

			private static Image Img(Image parent, Sprite sp, Color c, float x, float y, float w, float h)
			{
				return Img((RectTransform)parent.transform, sp, c, x, y, w, h);
			}

			private static Sprite MakeRing()
			{
				Texture2D texture2D = new Texture2D(128, 128, TextureFormat.RGBA32, false, false);
				texture2D.wrapMode = TextureWrapMode.Clamp;
				Color32[] array = new Color32[16384];
				for (int i = 0; i < 128; i++)
				{
					for (int j = 0; j < 128; j++)
					{
						float num = (float)i + 0.5f - 64f;
						float num2 = (float)j + 0.5f - 64f;
						float num3 = Mathf.Sqrt(num * num + num2 * num2);
						float num4 = Mathf.Clamp01(63f - num3) * Mathf.Clamp01(num3 - 52f);
						array[i * 128 + j] = new Color32(byte.MaxValue, byte.MaxValue, byte.MaxValue, (byte)(num4 * 255f));
					}
				}
				texture2D.SetPixels32(array);
				texture2D.Apply();
				return Sprite.Create(texture2D, new Rect(0f, 0f, 128f, 128f), new Vector2(0.5f, 0.5f));
			}
		}

		public const string PropKey = "seat";

		public int seatId = -1;

		public Vector3 seatLocal;

		public float floorLocalY;

		public string label = "CHAIR";

		public float reach = 0.45f;

		public float holdTime = 0.7f;

		public float seatedEyeHeight = 0.72f;

		public TMP_FontAsset font;

		public static readonly Dictionary<int, GrahamVRSeat> All = new Dictionary<int, GrahamVRSeat>();

		private static GrahamVRContinuousMovementPhysics move;

		private static Rigidbody body;

		private static Behaviour turn;

		private static bool wasKinematic;

		private static float standY;

		private static readonly List<Collider> myCols = new List<Collider>();

		private static float progress;

		private static float blockUntil;

		private static GrahamVRSeat progressSeat;

		private static GrahamVRGrabPhysics[] hands = new GrahamVRGrabPhysics[0];

		private static float nextHandSearch;

		private static int lastFrame = -1;

		private int occupant = -1;

		private float nextOccupantCheck;

		private readonly List<VRIK> bodies = new List<VRIK>();

		private readonly Dictionary<VRIK, Saved> seated = new Dictionary<VRIK, Saved>();

		private Transform pelvis;

		private Transform footL;

		private Transform footR;

		private Transform kneeL;

		private Transform kneeR;

		private Transform lapL;

		private Transform lapR;

		private float weight;

		public static GrahamVRSeat LocalSeat { get; private set; }

		private Vector3 SeatWorld => transform.TransformPoint(seatLocal);

		private Vector3 Forward
		{
			get
			{
				Vector3 vector = Vector3.ProjectOnPlane(transform.forward, Vector3.up);
				if (!(vector.sqrMagnitude > 0.0001f))
				{
					return Vector3.forward;
				}
				return vector.normalized;
			}
		}

		private void Awake()
		{
			pelvis = Target("Seat_Hips", seatLocal + new Vector3(0f, 0.1f, -0.06f));
			float num = Mathf.Max((seatLocal.y - floorLocalY) * 0.9f, 0.3f);
			footL = Target("Seat_Foot_L", new Vector3(seatLocal.x - 0.13f, floorLocalY + 0.05f, seatLocal.z + num));
			footR = Target("Seat_Foot_R", new Vector3(seatLocal.x + 0.13f, floorLocalY + 0.05f, seatLocal.z + num));
			kneeL = Target("Seat_Knee_L", seatLocal + new Vector3(-0.18f, 0.4f, 0.9f));
			lapL = Target("Seat_Lap_L", seatLocal + new Vector3(-0.14f, 0.16f, 0.22f));
			lapR = Target("Seat_Lap_R", seatLocal + new Vector3(0.14f, 0.16f, 0.22f));
			lapL.localRotation = Quaternion.Euler(0f, 0f, 90f);
			lapR.localRotation = Quaternion.Euler(0f, 0f, -90f);
			kneeR = Target("Seat_Knee_R", seatLocal + new Vector3(0.18f, 0.4f, 0.9f));
		}

		private Transform Target(string n, Vector3 local)
		{
			Transform obj = new GameObject(n).transform;
			obj.SetParent(transform, false);
			obj.localPosition = local;
			return obj;
		}

		private void OnEnable()
		{
			if (seatId >= 0)
			{
				All[seatId] = this;
			}
		}

		private void OnDisable()
		{
			if (All.TryGetValue(seatId, out var value) && value == this)
			{
				All.Remove(seatId);
			}
			if (LocalSeat == this)
			{
				Stand(false);
			}
			StandAll();
		}

		private void Update()
		{
			if (lastFrame != Time.frameCount)
			{
				lastFrame = Time.frameCount;
				LocalTick();
			}
			if (Time.unscaledTime >= nextOccupantCheck)
			{
				nextOccupantCheck = Time.unscaledTime + 0.25f;
				occupant = FindOccupant();
				FindBodies();
			}
			float target = ((occupant != -1 && bodies.Count > 0) ? 1f : 0f);
			weight = Mathf.MoveTowards(weight, target, Time.deltaTime / 0.3f);
			if (seated.Count > 0)
			{
				List<VRIK> list = new List<VRIK>();
				foreach (KeyValuePair<VRIK, Saved> item in seated)
				{
					if (item.Key == null || !bodies.Contains(item.Key))
					{
						list.Add(item.Key);
					}
				}
				foreach (VRIK item2 in list)
				{
					if (item2 != null)
					{
						Restore(seated[item2]);
					}
					seated.Remove(item2);
				}
			}
			if (weight <= 0f)
			{
				StandAll();
				return;
			}
			foreach (VRIK body in bodies)
			{
				if (!(body == null) && body.isActiveAndEnabled)
				{
					if (!seated.TryGetValue(body, out var value))
					{
						value = Save(body);
						seated[body] = value;
					}
					Sit(body, value, weight);
				}
			}
		}

		private int FindOccupant()
		{
			if (LocalSeat == this)
			{
				if (!Photon.Pun.PhotonNetwork.InRoom)
				{
					return 0;
				}
				return Photon.Pun.PhotonNetwork.LocalPlayer.ActorNumber;
			}
			if (!Photon.Pun.PhotonNetwork.InRoom)
			{
				return -1;
			}
			Photon.Realtime.Player[] playerListOthers = Photon.Pun.PhotonNetwork.PlayerListOthers;
			foreach (Photon.Realtime.Player player in playerListOthers)
			{
				if (player.CustomProperties.TryGetValue("seat", out var value) && value is int num && num == seatId)
				{
					return player.ActorNumber;
				}
			}
			return -1;
		}

		private void FindBodies()
		{
			if (occupant == -1)
			{
				if (weight <= 0f)
				{
					bodies.Clear();
				}
				return;
			}
			bodies.Clear();
			GrahamVR.Networking.GrahamVRNetworkManager manager = GrahamVR.Networking.GrahamVRNetworkManager.Manager;
			if (LocalSeat == this)
			{
				VRIK[] array = Object.FindObjectsByType<VRIK>(FindObjectsSortMode.None);
				foreach (VRIK vRIK in array)
				{
					if (vRIK.GetComponentInParent<GrahamVR.Networking.GrahamVRNetworkPlayer>() == null)
					{
						bodies.Add(vRIK);
					}
				}
				if (manager != null && manager.LocalPlayer != null)
				{
					bodies.AddRange(manager.LocalPlayer.GetComponentsInChildren<VRIK>());
				}
			}
			else if (manager != null)
			{
				GrahamVR.Networking.GrahamVRNetworkPlayer playerByActorId = manager.GetPlayerByActorId(occupant);
				if ((bool)playerByActorId)
				{
					bodies.AddRange(playerByActorId.GetComponentsInChildren<VRIK>());
				}
			}
		}

		private static void LocalTick()
		{
			if (LocalSeat != null && MustStand())
			{
				LocalSeat.Stand(true);
				return;
			}
			bool flag = Grip(true) || Grip(false);
			GrahamVRSeat grahamVRSeat = ((LocalSeat != null) ? (flag ? LocalSeat : null) : ((flag && Time.unscaledTime >= blockUntil) ? NearestInReach() : null));
			if (grahamVRSeat != null && (progressSeat == null || grahamVRSeat == progressSeat))
			{
				progressSeat = grahamVRSeat;
				int num = Mathf.FloorToInt(progress * 4f);
				progress = Mathf.MoveTowards(progress, 1f, Time.deltaTime / Mathf.Max(grahamVRSeat.holdTime, 0.05f));
				if (Mathf.FloorToInt(progress * 4f) > num)
				{
					Haptic((float)num * 0.05f + 0.1f, 0.03f);
				}
				if (progress >= 1f)
				{
					progressSeat = null;
					progress = 0f;
					if (LocalSeat == null)
					{
						grahamVRSeat.SitLocal();
					}
					else
					{
						LocalSeat.Stand(true);
					}
				}
			}
			else
			{
				progress = Mathf.MoveTowards(progress, 0f, Time.deltaTime * 3f);
				if (progress <= 0f)
				{
					progressSeat = null;
				}
			}
			Prompt.Show((LocalSeat != null) ? LocalSeat : ((progressSeat != null) ? progressSeat : NearestInReach()), progress);
		}

		private static bool MustStand()
		{
			if (body == null)
			{
				return true;
			}
			if (move == null)
			{
				return true;
			}
			if (GrahamVR.BTM.GrahamVRBtmMonsterGrab.Instance != null)
			{
				return GrahamVR.BTM.GrahamVRBtmMonsterGrab.Instance.LocalIsCarried;
			}
			return false;
		}

		private static GrahamVRSeat NearestInReach()
		{
			FindHands();
			GrahamVRSeat result = null;
			float num = float.MaxValue;
			foreach (GrahamVRSeat value in All.Values)
			{
				if (value == null || value.occupant != -1)
				{
					continue;
				}
				Vector3 seatWorld = value.SeatWorld;
				GrahamVRGrabPhysics[] array = hands;
				foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
				{
					if (!(grahamVRGrabPhysics == null))
					{
						float num2 = Vector3.Distance(grahamVRGrabPhysics.transform.position, seatWorld);
						if (num2 < value.reach && num2 < num)
						{
							num = num2;
							result = value;
						}
					}
				}
			}
			return result;
		}

		private static void FindHands()
		{
			if (Time.unscaledTime < nextHandSearch && hands.Length != 0)
			{
				return;
			}
			nextHandSearch = Time.unscaledTime + 2f;
			List<GrahamVRGrabPhysics> list = new List<GrahamVRGrabPhysics>();
			GrahamVRGrabPhysics[] array = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics grahamVRGrabPhysics in array)
			{
				if (grahamVRGrabPhysics.GetComponentInParent<GrahamVR.Networking.GrahamVRNetworkPlayer>() == null)
				{
					list.Add(grahamVRGrabPhysics);
				}
			}
			hands = list.ToArray();
		}

		private void SitLocal()
		{
			move = null;
			GrahamVRContinuousMovementPhysics[] array = Object.FindObjectsByType<GrahamVRContinuousMovementPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRContinuousMovementPhysics grahamVRContinuousMovementPhysics in array)
			{
				if (grahamVRContinuousMovementPhysics.GetComponentInParent<GrahamVR.Networking.GrahamVRNetworkPlayer>() == null)
				{
					move = grahamVRContinuousMovementPhysics;
					break;
				}
			}
			if (move == null)
			{
				return;
			}
			body = ((move.rb != null) ? move.rb : move.GetComponent<Rigidbody>());
			if (body == null)
			{
				return;
			}
			Camera componentInChildren = move.GetComponentInChildren<Camera>();
			Transform head = ((componentInChildren != null) ? componentInChildren.transform : move.directionSource);
			turn = move.GetComponent<GrahamVRTurn>();
			if (Physics.Raycast(body.position + Vector3.up * 0.5f, Vector3.down, out var hitInfo, 4f, -1, QueryTriggerInteraction.Ignore))
			{
				standY = body.position.y - hitInfo.point.y;
			}
			else
			{
				standY = 0.05f;
			}
			move.enabled = false;
			if (turn != null)
			{
				turn.enabled = false;
			}
			wasKinematic = body.isKinematic;
			body.linearVelocity = Vector3.zero;
			body.isKinematic = true;
			myCols.Clear();
			body.transform.root.GetComponentsInChildren(true, myCols);
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			foreach (Collider myCol in myCols)
			{
				Collider[] array2 = componentsInChildren;
				foreach (Collider collider in array2)
				{
					if ((bool)myCol && (bool)collider)
					{
						Physics.IgnoreCollision(myCol, collider, true);
					}
				}
			}
			Vector3 vector = Vector3.ProjectOnPlane(((head != null) ? head : body.transform).forward, Vector3.up);
			Vector3 fromDirection = ((vector.sqrMagnitude > 0.0001f) ? vector.normalized : Vector3.forward);
			Quaternion quaternion = Quaternion.FromToRotation(fromDirection, Forward);
			Vector3 vector2 = ((head != null) ? head.position : body.position);
			Vector3 vector3 = vector2 + quaternion * (body.position - vector2);
			Quaternion rotation = body.rotation;
			Vector3 vector4 = SeatWorld - Forward * 0.05f + Vector3.up * seatedEyeHeight * Mathf.Max(body.transform.lossyScale.y, 0.3f);
			Vector3 vector5 = vector3 + (vector4 - vector2);
			body.position = vector5;
			body.rotation = quaternion * rotation;
			body.transform.SetPositionAndRotation(vector5, quaternion * rotation);
			LocalSeat = this;
			occupant = (Photon.Pun.PhotonNetwork.InRoom ? Photon.Pun.PhotonNetwork.LocalPlayer.ActorNumber : 0);
			nextOccupantCheck = 0f;
			Publish(seatId);
			Haptic(0.35f, 0.1f);
		}

		public static void ReleaseLocal(bool moveOut = false)
		{
			if (LocalSeat != null)
			{
				LocalSeat.Stand(moveOut);
			}
		}

		private void Stand(bool moveOut)
		{
			if (LocalSeat != this)
			{
				return;
			}
			LocalSeat = null;
			blockUntil = Time.unscaledTime + 1f;
			if (body != null)
			{
				if (moveOut)
				{
					Vector3 position = body.position;
					Vector3 forward = Forward;
					Vector3 vector = transform.TransformPoint(new Vector3(seatLocal.x, floorLocalY, seatLocal.z));
					Vector3 vector2 = new Vector3(position.x + forward.x * 0.6f, vector.y + standY, position.z + forward.z * 0.6f);
					body.position = vector2;
					body.transform.position = vector2;
				}
				body.isKinematic = wasKinematic;
				if (!body.isKinematic)
				{
					body.linearVelocity = Vector3.zero;
				}
			}
			Collider[] componentsInChildren = GetComponentsInChildren<Collider>(true);
			foreach (Collider myCol in myCols)
			{
				Collider[] array = componentsInChildren;
				foreach (Collider collider in array)
				{
					if ((bool)myCol && (bool)collider)
					{
						Physics.IgnoreCollision(myCol, collider, false);
					}
				}
			}
			if (move != null)
			{
				move.enabled = true;
			}
			if (turn != null)
			{
				turn.enabled = true;
			}
			occupant = -1;
			nextOccupantCheck = 0f;
			Publish(-1);
			Haptic(0.25f, 0.08f);
		}

		private static void Publish(int id)
		{
			if (Photon.Pun.PhotonNetwork.InRoom)
			{
				Photon.Realtime.Player localPlayer = Photon.Pun.PhotonNetwork.LocalPlayer;
				ExitGames.Client.Photon.Hashtable hashtable = new ExitGames.Client.Photon.Hashtable();
				hashtable.Add("seat", id);
				localPlayer.SetCustomProperties(hashtable);
			}
		}

		private Saved Save(VRIK ik)
		{
			IKSolverVR solver = ik.solver;
			IKSolverVR.Leg leftLeg = solver.leftLeg;
			IKSolverVR.Leg rightLeg = solver.rightLeg;
			IKSolverVR.Spine spine = solver.spine;
			Transform transform = ((ik.references.root != null) ? ik.references.root : ik.transform);
			return new Saved
			{
				pelvisTarget = spine.pelvisTarget,
				pelvisPos = spine.pelvisPositionWeight,
				pelvisRot = spine.pelvisRotationWeight,
				lTarget = leftLeg.target,
				lBend = leftLeg.bendGoal,
				lPos = leftLeg.positionWeight,
				lRot = leftLeg.rotationWeight,
				lBendW = leftLeg.bendGoalWeight,
				rTarget = rightLeg.target,
				rBend = rightLeg.bendGoal,
				rPos = rightLeg.positionWeight,
				rRot = rightLeg.rotationWeight,
				rBendW = rightLeg.bendGoalWeight,
				loco = ik.solver.locomotion.weight,
				plant = ik.solver.plantFeet,
				laTarget = ik.solver.leftArm.target,
				laPos = ik.solver.leftArm.positionWeight,
				laRot = ik.solver.leftArm.rotationWeight,
				raTarget = ik.solver.rightArm.target,
				raPos = ik.solver.rightArm.positionWeight,
				raRot = ik.solver.rightArm.rotationWeight,
				root = transform,
				rootLocalPos = transform.localPosition,
				rootLocalRot = transform.localRotation
			};
		}

		private void Sit(VRIK ik, Saved s, float w)
		{
			IKSolverVR.Spine spine = ik.solver.spine;
			IKSolverVR.Leg leftLeg = ik.solver.leftLeg;
			IKSolverVR.Leg rightLeg = ik.solver.rightLeg;
			spine.pelvisTarget = pelvis;
			spine.pelvisPositionWeight = Mathf.Lerp(s.pelvisPos, 1f, w);
			spine.pelvisRotationWeight = Mathf.Lerp(s.pelvisRot, 1f, w);
			leftLeg.target = footL;
			leftLeg.bendGoal = kneeL;
			leftLeg.positionWeight = Mathf.Lerp(s.lPos, 1f, w);
			leftLeg.rotationWeight = Mathf.Lerp(s.lRot, 1f, w);
			leftLeg.bendGoalWeight = Mathf.Lerp(s.lBendW, 1f, w);
			rightLeg.target = footR;
			rightLeg.bendGoal = kneeR;
			rightLeg.positionWeight = Mathf.Lerp(s.rPos, 1f, w);
			rightLeg.rotationWeight = Mathf.Lerp(s.rRot, 1f, w);
			rightLeg.bendGoalWeight = Mathf.Lerp(s.rBendW, 1f, w);
			ik.solver.plantFeet = false;
			ik.solver.locomotion.weight = Mathf.Lerp(s.loco, 0f, w);
			if (LocalSeat == this)
			{
				ik.solver.leftArm.target = (Tracked(true) ? s.laTarget : lapL);
				ik.solver.rightArm.target = (Tracked(false) ? s.raTarget : lapR);
				ik.solver.rightArm.positionWeight = 1f;
				ik.solver.rightArm.rotationWeight = 1f;
				ik.solver.leftArm.positionWeight = 1f;
				ik.solver.leftArm.rotationWeight = 1f;
			}
			s.root.SetPositionAndRotation(transform.TransformPoint(new Vector3(seatLocal.x, floorLocalY, seatLocal.z)), Quaternion.LookRotation(Forward, Vector3.up));
		}

		private static void Restore(Saved s)
		{
			if (s.root == null)
			{
				return;
			}
			VRIK vRIK = s.root.GetComponentInChildren<VRIK>();
			if (vRIK == null)
			{
				vRIK = s.root.GetComponent<VRIK>();
			}
			if (vRIK != null)
			{
				vRIK.solver.leftArm.target = s.laTarget;
				vRIK.solver.leftArm.positionWeight = s.laPos;
				vRIK.solver.leftArm.rotationWeight = s.laRot;
				vRIK.solver.rightArm.target = s.raTarget;
				vRIK.solver.rightArm.positionWeight = s.raPos;
				vRIK.solver.rightArm.rotationWeight = s.raRot;
				vRIK.solver.spine.pelvisTarget = s.pelvisTarget;
				vRIK.solver.spine.pelvisPositionWeight = s.pelvisPos;
				vRIK.solver.spine.pelvisRotationWeight = s.pelvisRot;
				vRIK.solver.leftLeg.target = s.lTarget;
				vRIK.solver.leftLeg.bendGoal = s.lBend;
				vRIK.solver.leftLeg.positionWeight = s.lPos;
				vRIK.solver.leftLeg.rotationWeight = s.lRot;
				vRIK.solver.leftLeg.bendGoalWeight = s.lBendW;
				vRIK.solver.rightLeg.target = s.rTarget;
				vRIK.solver.rightLeg.bendGoal = s.rBend;
				vRIK.solver.rightLeg.positionWeight = s.rPos;
				vRIK.solver.rightLeg.rotationWeight = s.rRot;
				vRIK.solver.rightLeg.bendGoalWeight = s.rBendW;
				vRIK.solver.locomotion.weight = s.loco;
				vRIK.solver.plantFeet = s.plant;
			}
			s.root.localPosition = s.rootLocalPos;
			s.root.localRotation = s.rootLocalRot;
		}

		private void StandAll()
		{
			foreach (KeyValuePair<VRIK, Saved> item in seated)
			{
				if (item.Key != null)
				{
					RestoreFor(item.Key, item.Value);
				}
			}
			seated.Clear();
			weight = 0f;
		}

		private static void RestoreFor(VRIK ik, Saved s)
		{
			ik.solver.leftArm.target = s.laTarget;
			ik.solver.leftArm.positionWeight = s.laPos;
			ik.solver.leftArm.rotationWeight = s.laRot;
			ik.solver.rightArm.target = s.raTarget;
			ik.solver.rightArm.positionWeight = s.raPos;
			ik.solver.rightArm.rotationWeight = s.raRot;
			ik.solver.spine.pelvisTarget = s.pelvisTarget;
			ik.solver.spine.pelvisPositionWeight = s.pelvisPos;
			ik.solver.spine.pelvisRotationWeight = s.pelvisRot;
			ik.solver.leftLeg.target = s.lTarget;
			ik.solver.leftLeg.bendGoal = s.lBend;
			ik.solver.leftLeg.positionWeight = s.lPos;
			ik.solver.leftLeg.rotationWeight = s.lRot;
			ik.solver.leftLeg.bendGoalWeight = s.lBendW;
			ik.solver.rightLeg.target = s.rTarget;
			ik.solver.rightLeg.bendGoal = s.rBend;
			ik.solver.rightLeg.positionWeight = s.rPos;
			ik.solver.rightLeg.rotationWeight = s.rRot;
			ik.solver.rightLeg.bendGoalWeight = s.rBendW;
			ik.solver.locomotion.weight = s.loco;
			ik.solver.plantFeet = s.plant;
			if (s.root != null)
			{
				s.root.localPosition = s.rootLocalPos;
				s.root.localRotation = s.rootLocalRot;
			}
		}

		private static bool Grip(bool left)
		{
			return GrahamVRPCInput.Grip(left ? UnityEngine.XR.XRNode.LeftHand : UnityEngine.XR.XRNode.RightHand) > 0.7f;
		}

		private static bool Tracked(bool left)
		{
			UnityEngine.XR.InputDevice deviceAtXRNode = UnityEngine.XR.InputDevices.GetDeviceAtXRNode(left ? UnityEngine.XR.XRNode.LeftHand : UnityEngine.XR.XRNode.RightHand);
			if (!deviceAtXRNode.isValid)
			{
				return false;
			}
			bool value = false;
			if (deviceAtXRNode.TryGetFeatureValue(UnityEngine.XR.CommonUsages.isTracked, out value))
			{
				return value;
			}
			return true;
		}

		private static void Haptic(float a, float t)
		{
			UnityEngine.XR.XRNode[] array = new UnityEngine.XR.XRNode[2]
			{
				UnityEngine.XR.XRNode.LeftHand,
				UnityEngine.XR.XRNode.RightHand
			};
			for (int i = 0; i < array.Length; i++)
			{
				UnityEngine.XR.InputDevice deviceAtXRNode = UnityEngine.XR.InputDevices.GetDeviceAtXRNode(array[i]);
				if (deviceAtXRNode.isValid)
				{
					deviceAtXRNode.SendHapticImpulse(0u, a, t);
				}
			}
		}
	}
}
