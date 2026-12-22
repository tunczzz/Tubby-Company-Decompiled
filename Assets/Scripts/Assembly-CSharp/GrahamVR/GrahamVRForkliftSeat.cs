using System;
using System.Collections.Generic;
using GrahamVR.Networking;
using RootMotion.FinalIK;
using UnityEngine;

namespace GrahamVR
{
	[RequireComponent(typeof(GrahamVRForklift))]
	public class GrahamVRForkliftSeat : MonoBehaviour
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

			public Transform root;

			public Vector3 rootLocalPos;

			public Quaternion rootLocalRot;

			public GrahamVRPMlocationFix fix;

			public bool fixEnabled;
		}

		public float seatHeight = 0.42f;

		public float seatRaise = 0.15f;

		public float hipsBack = 0.1f;

		public float feetForward = 0.42f;

		public float feetApart = 0.14f;

		public float blendTime = 0.35f;

		public static Func<int, bool> Blocked;

		private static readonly List<GrahamVRForkliftSeat> all = new List<GrahamVRForkliftSeat>();

		private GrahamVRForklift fork;

		private Transform pelvis;

		private Transform footL;

		private Transform footR;

		private Transform kneeL;

		private Transform kneeR;

		private Vector3 seatLocal;

		private float weight;

		private readonly List<VRIK> bodies = new List<VRIK>();

		private float nextSearch;

		private readonly Dictionary<VRIK, Saved> seated = new Dictionary<VRIK, Saved>();

		public static void StandActor(int actor)
		{
			foreach (GrahamVRForkliftSeat seat in all)
			{
				if (seat == null)
				{
					continue;
				}
				if (seat.fork != null && seat.fork.DriverActor == actor)
				{
					seat.StandAll();
					seat.bodies.Clear();
				}
			}
		}

		private void OnEnable()
		{
			if (!all.Contains(this))
			{
				all.Add(this);
			}
		}

		private void Awake()
		{
			fork = GetComponent<GrahamVRForklift>();
			if (fork.driverSeat != null)
			{
				seatLocal = transform.InverseTransformPoint(fork.driverSeat.position);
			}
			else
			{
				seatLocal = Vector3.zero;
			}
			pelvis = Target("Seat Hips", new Vector3(seatLocal.x, seatLocal.y + seatHeight + seatRaise, seatLocal.z - hipsBack));
			footL = Target("Seat Foot L", new Vector3(seatLocal.x - feetApart, seatLocal.y + 0.05f, seatLocal.z + feetForward));
			footR = Target("Seat Foot R", new Vector3(seatLocal.x + feetApart, seatLocal.y + 0.05f, seatLocal.z + feetForward));
			kneeL = Target("Seat Knee L", new Vector3(seatLocal.x - feetApart * 1.3f, seatLocal.y + 0.8f, seatLocal.z + feetForward + 0.6f));
			kneeR = Target("Seat Knee R", new Vector3(seatLocal.x + feetApart * 1.3f, seatLocal.y + 0.8f, seatLocal.z + feetForward + 0.6f));
		}

		private Transform Target(string n, Vector3 local)
		{
			Transform t = new GameObject(n).transform;
			t.SetParent(transform, false);
			t.localPosition = local;
			return t;
		}

		private void OnDisable()
		{
			all.Remove(this);
			StandAll();
		}

		private void OnDestroy()
		{
			StandAll();
		}

		private void Update()
		{
			if (fork.Occupied && Blocked != null && Blocked(fork.DriverActor))
			{
				StandAll();
				bodies.Clear();
				return;
			}
			FindDriverBodies();
			float target = 0f;
			if (fork.Occupied && bodies.Count > 0)
			{
				if (fork.LocalDriving)
				{
					target = fork.Climbing ? 0f : 1f;
				}
				else if (DriverHeadInSeat())
				{
					target = 1f;
				}
				else
				{
					target = 0f;
				}
			}
			weight = Mathf.MoveTowards(weight, target, Time.deltaTime / Mathf.Max(0.01f, blendTime));
			if (seated.Count > 0)
			{
				List<VRIK> gone = new List<VRIK>();
				foreach (KeyValuePair<VRIK, Saved> kv in seated)
				{
					if (kv.Key == null || !bodies.Contains(kv.Key))
					{
						gone.Add(kv.Key);
					}
				}
				foreach (VRIK ik in gone)
				{
					if (ik != null)
					{
						Restore(ik, seated[ik]);
					}
					seated.Remove(ik);
				}
			}
			if (weight <= 0f)
			{
				StandAll();
				return;
			}
			foreach (VRIK ik in bodies)
			{
				if (ik == null)
				{
					continue;
				}
				if (!seated.TryGetValue(ik, out Saved s))
				{
					s = Save(ik);
					seated[ik] = s;
				}
				Sit(ik, s, weight);
			}
		}

		private void FindDriverBodies()
		{
			if (!fork.Occupied)
			{
				if (weight > 0f)
				{
					return;
				}
				bodies.Clear();
				return;
			}
			if (Time.unscaledTime < nextSearch && bodies.Count > 0 && !bodies.Contains(null))
			{
				return;
			}
			nextSearch = Time.unscaledTime + 1f;
			bodies.Clear();
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Instance;
			if (fork.LocalDriving)
			{
				VRIK[] found = UnityEngine.Object.FindObjectsByType<VRIK>(FindObjectsInactive.Exclude, FindObjectsSortMode.None);
				for (int i = 0; i < found.Length; i++)
				{
					VRIK ik = found[i];
					if (ik.GetComponentInParent<GrahamVRNetworkPlayer>() == null)
					{
						bodies.Add(ik);
					}
				}
				if (manager != null && manager.LocalPlayer != null)
				{
					bodies.AddRange(manager.LocalPlayer.GetComponentsInChildren<VRIK>(true));
				}
				return;
			}
			if (manager == null)
			{
				return;
			}
			foreach (GrahamVRNetworkPlayer player in manager.Players)
			{
				if (player != null && player.photonView != null && player.photonView.OwnerActorNr == fork.DriverActor)
				{
					bodies.AddRange(player.GetComponentsInChildren<VRIK>(true));
				}
			}
		}

		private bool DriverHeadInSeat()
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Instance;
			if (manager == null || fork.driverSeat == null)
			{
				return false;
			}
			foreach (GrahamVRNetworkPlayer player in manager.Players)
			{
				if (player == null)
				{
					continue;
				}
				if (player.photonView == null || player.photonView.OwnerActorNr != fork.DriverActor || player.Head == null)
				{
					continue;
				}
				Vector3 local = transform.InverseTransformPoint(player.Head.position);
				float up = local.y - seatLocal.y;
				float flat = Mathf.Sqrt((local.x - seatLocal.x) * (local.x - seatLocal.x) + (local.z - seatLocal.z) * (local.z - seatLocal.z));
				return up < 2.2f && flat < 0.6f && up > 0f;
			}
			return false;
		}

		private Saved Save(VRIK ik)
		{
			IKSolverVR.Spine spine = ik.solver.spine;
			IKSolverVR.Leg leftLeg = ik.solver.leftLeg;
			IKSolverVR.Leg rightLeg = ik.solver.rightLeg;
			Transform root = ik.references.root != null ? ik.references.root : ik.transform;
			GrahamVRPMlocationFix fix = root.GetComponent<GrahamVRPMlocationFix>();
			Saved s = new Saved();
			s.pelvisTarget = spine.pelvisTarget;
			s.pelvisPos = spine.pelvisPositionWeight;
			s.pelvisRot = spine.pelvisRotationWeight;
			s.lTarget = leftLeg.target;
			s.lPos = leftLeg.positionWeight;
			s.lRot = leftLeg.rotationWeight;
			s.lBend = leftLeg.bendGoal;
			s.lBendW = leftLeg.bendGoalWeight;
			s.rTarget = rightLeg.target;
			s.rPos = rightLeg.positionWeight;
			s.rRot = rightLeg.rotationWeight;
			s.rBend = rightLeg.bendGoal;
			s.rBendW = rightLeg.bendGoalWeight;
			s.loco = ik.solver.locomotion.weight;
			s.plant = ik.solver.plantFeet;
			s.root = root;
			s.rootLocalPos = root.localPosition;
			s.rootLocalRot = root.localRotation;
			s.fix = fix;
			s.fixEnabled = fix != null && fix.enabled;
			return s;
		}

		private void Sit(VRIK ik, Saved s, float w)
		{
			IKSolverVR.Spine spine = ik.solver.spine;
			IKSolverVR.Leg leftLeg = ik.solver.leftLeg;
			IKSolverVR.Leg rightLeg = ik.solver.rightLeg;
			spine.pelvisTarget = pelvis;
			w = Mathf.Clamp01(w);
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
			if (s.fix != null)
			{
				s.fix.enabled = false;
			}
			Vector3 fwd = Vector3.ProjectOnPlane(transform.forward, Vector3.up);
			if (fwd.sqrMagnitude < 0.0001f)
			{
				fwd = transform.forward;
			}
			s.root.SetPositionAndRotation(transform.TransformPoint(seatLocal), Quaternion.LookRotation(fwd.normalized, Vector3.up));
		}

		private static void Restore(VRIK ik, Saved s)
		{
			IKSolverVR.Spine spine = ik.solver.spine;
			IKSolverVR.Leg leftLeg = ik.solver.leftLeg;
			IKSolverVR.Leg rightLeg = ik.solver.rightLeg;
			spine.pelvisTarget = s.pelvisTarget;
			spine.pelvisPositionWeight = s.pelvisPos;
			spine.pelvisRotationWeight = s.pelvisRot;
			leftLeg.target = s.lTarget;
			leftLeg.positionWeight = s.lPos;
			leftLeg.rotationWeight = s.lRot;
			leftLeg.bendGoal = s.lBend;
			leftLeg.bendGoalWeight = s.lBendW;
			rightLeg.target = s.rTarget;
			rightLeg.positionWeight = s.rPos;
			rightLeg.rotationWeight = s.rRot;
			rightLeg.bendGoal = s.rBend;
			rightLeg.bendGoalWeight = s.rBendW;
			ik.solver.locomotion.weight = s.loco;
			ik.solver.plantFeet = s.plant;
			if (s.root != null)
			{
				s.root.localPosition = s.rootLocalPos;
				s.root.localRotation = s.rootLocalRot;
			}
			if (s.fix != null)
			{
				s.fix.enabled = s.fixEnabled;
			}
		}

		private void StandAll()
		{
			foreach (KeyValuePair<VRIK, Saved> kv in seated)
			{
				if (kv.Key != null)
				{
					Restore(kv.Key, kv.Value);
				}
			}
			seated.Clear();
			weight = 0f;
		}
	}
}
