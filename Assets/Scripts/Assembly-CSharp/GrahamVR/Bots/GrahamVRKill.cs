using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using ExitGames.Client.Photon;
using GrahamVR.Company;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.AI;

namespace GrahamVR.Bots
{
	[DisallowMultipleComponent]
	public class GrahamVRKill : MonoBehaviour
	{
		private enum Act
		{
			Grab = 0,
			Hit = 1,
			Sever = 2,
			Split = 3,
			HeadRip = 4,
			Release = 5
		}

		private struct Beat
		{
			public float time;

			public Act act;

			public int limb;

			public Vector3 push;

			public Beat(float t, Act a, float x = 0f, float y = 0f, float z = 0f, int l = -1)
			{
				time = t;
				act = a;
				limb = l;
				push = new Vector3(x, y, z);
			}
		}

		public enum Hold
		{
			Neck = 0,
			Chest = 1,
			Ankle = 2
		}

		public class Body
		{
			private class Rest
			{
				public Transform t;

				public Vector3 pos;

				public Quaternion rot;
			}

			private class Dangle
			{
				public GrahamVRGoreRagdoll.Limb limb;

				public Transform upper;

				public Transform lower;

				public Vector3 upDir;

				public Vector3 lowDir;

				public float l1;

				public float l2;

				public float phase;

				public Vector3 p1;

				public Vector3 p2;

				public Vector3 v1;

				public Vector3 v2;

				public Vector3 ankleLocal;

				public bool leg;

				public bool held;
			}

			private class Carried
			{
				public Rigidbody body;

				public bool wasKinematic;

				public Vector3 lastPos;

				public Vector3 vel;
			}

			private class Ticker : MonoBehaviour
			{
				public Body body;

				private void LateUpdate()
				{
					if (body != null)
					{
						body.Tick(Time.deltaTime);
					}
				}

				private void OnDestroy()
				{
					if (body != null)
					{
						body.LetGo();
					}
				}
			}

			public readonly GrahamVRGoreRagdoll Rag;

			public readonly Transform Head;

			private readonly GameObject go;

			private readonly Rigidbody[] bodies;

			private readonly GrahamVRGoreRagdoll.Limb[] limbs;

			private MonoBehaviour runner;

			private float normalStretch;

			private float floorY;

			private readonly List<Rest> rest = new List<Rest>();

			private readonly Transform pelvisT;

			private readonly Vector3 neckLocal;

			private readonly Vector3 chestLocal;

			private readonly Vector3 midLocal;

			private readonly Vector3 headUpInParent;

			private readonly List<Dangle> dangles = new List<Dangle>();

			private Transform gripTarget;

			private bool carrying;

			private float gripBlend;

			private float struggle;

			private Vector3 anchorLocal;

			private Vector3 axisLocal;

			private float hangLength;

			private Vector3 hang;

			private Vector3 hangVel;

			private Quaternion pelvisRot;

			private Quaternion startRot;

			private Vector3 startPos;

			private Vector3 headPoint;

			private Vector3 headVel;

			private readonly List<Carried> carriedParts = new List<Carried>();

			private static readonly Vector3 Gravity = new Vector3(0f, -14f, 0f);

			public Transform Chest => (Rag != null && Rag.chest != null) ? Rag.chest.transform : Head;

			private bool AnythingTorn
			{
				get
				{
					if (Rag.IsTorsoSplit)
					{
						return true;
					}
					GrahamVRGoreRagdoll.Limb[] array = limbs;
					foreach (GrahamVRGoreRagdoll.Limb limb in array)
					{
						if (limb != null && limb.severed)
						{
							return true;
						}
					}
					return false;
				}
			}

			private Body(GameObject go, GrahamVRGoreRagdoll rag)
			{
				this.go = go;
				Rag = rag;
				bodies = go.GetComponentsInChildren<Rigidbody>(true);
				limbs = new GrahamVRGoreRagdoll.Limb[5] { rag.armL, rag.armR, rag.legL, rag.legR, rag.head };
				Head = (rag.head != null && rag.head.root != null) ? rag.head.root.transform : go.transform;
				Rigidbody[] array = bodies;
				foreach (Rigidbody rigidbody in array)
				{
					if (rigidbody != null)
					{
						rest.Add(new Rest
						{
							t = rigidbody.transform,
							pos = rigidbody.transform.localPosition,
							rot = rigidbody.transform.localRotation
						});
					}
				}
				pelvisT = (rag.pelvis != null) ? rag.pelvis.transform : go.transform;
				Vector3 vector = (rag.chest != null) ? rag.chest.position : (pelvisT.position + Vector3.up * 0.45f);
				neckLocal = pelvisT.InverseTransformPoint(Head.position);
				chestLocal = pelvisT.InverseTransformPoint(vector);
				midLocal = pelvisT.InverseTransformPoint(Vector3.Lerp(pelvisT.position, vector, 0.5f));
				Vector3 vector2 = Head.position - vector;
				headUpInParent = (Head.parent != null && vector2.sqrMagnitude > 1E-06f) ? Head.parent.InverseTransformDirection(vector2.normalized) : Vector3.up;
				for (int j = 0; j < 4; j++)
				{
					GrahamVRGoreRagdoll.Limb limb = limbs[j];
					if (limb == null || limb.bodies == null || limb.bodies.Length < 2 || limb.bodies[0] == null || limb.bodies[1] == null)
					{
						continue;
					}
					Transform transform = limb.bodies[0].transform;
					Transform transform2 = limb.bodies[1].transform;
					Transform transform3 = (limb.bodies.Length >= 3 && limb.bodies[2] != null) ? limb.bodies[2].transform : null;
					Vector3 vector3 = transform2.position - transform.position;
					float magnitude = vector3.magnitude;
					if (!(magnitude < 0.01f))
					{
						Vector3 vector4 = (transform3 != null) ? transform3.position : (transform2.position + vector3.normalized * magnitude * 0.9f);
						float num = Vector3.Distance(transform2.position, vector4);
						if (!(num < 0.01f))
						{
							dangles.Add(new Dangle
							{
								limb = limb,
								upper = transform,
								lower = transform2,
								l1 = magnitude,
								l2 = num,
								upDir = transform.InverseTransformDirection(vector3.normalized),
								lowDir = transform2.InverseTransformDirection((vector4 - transform2.position).normalized),
								ankleLocal = pelvisT.InverseTransformPoint(vector4),
								leg = (j > 1),
								phase = (float)j * 1.7f
							});
						}
					}
				}
			}

			public static Body Spawn(Vector3 hips, Quaternion facing, GrahamVRNetworkPlayer victim, float floor)
			{
				LoadPrefab();
				if (ragdollPrefab == null)
				{
					return null;
				}
				GameObject gameObject = UnityEngine.Object.Instantiate(ragdollPrefab, hips, facing);
				gameObject.name = "Monster Kill Body";
				GrahamVRGoreRagdoll component = gameObject.GetComponent<GrahamVRGoreRagdoll>();
				if (component == null)
				{
					UnityEngine.Object.Destroy(gameObject);
					return null;
				}
				component.blockAutoSever = true;
				float maxStretch = component.maxStretch;
				component.randomColour = false;
				component.maxStretch = 0f;
				component.Paint(ColourOf(victim));
				Body body = new Body(gameObject, component);
				body.normalStretch = maxStretch;
				body.floorY = floor;
				body.PlaceHips(hips);
				body.IgnoreLocalRig();
				body.runner = gameObject.AddComponent<Ticker>();
				((Ticker)body.runner).body = body;
				return body;
			}

			private void PlaceHips(Vector3 hips)
			{
				if (Rag.pelvis != null)
				{
					go.transform.position += hips - Rag.pelvis.position;
				}
				Physics.SyncTransforms();
				Rigidbody[] array = bodies;
				foreach (Rigidbody rigidbody in array)
				{
					if (!(rigidbody == null) && !rigidbody.isKinematic)
					{
						rigidbody.linearVelocity = Vector3.zero;
						rigidbody.angularVelocity = Vector3.zero;
					}
				}
			}

			private void IgnoreLocalRig()
			{
				Transform root = GrahamVRLocalPlayer.Root;
				if (root == null)
				{
					return;
				}
				Collider[] componentsInChildren = go.GetComponentsInChildren<Collider>(true);
				Collider[] componentsInChildren2 = root.GetComponentsInChildren<Collider>(true);
				Collider[] array = componentsInChildren;
				foreach (Collider collider in array)
				{
					Collider[] array2 = componentsInChildren2;
					foreach (Collider collider2 in array2)
					{
						if (collider != null && collider2 != null)
						{
							Physics.IgnoreCollision(collider, collider2, true);
						}
					}
				}
			}

			private static Color ColourOf(GrahamVRNetworkPlayer victim)
			{
				try
				{
					if (victim != null && victim.photonView != null && victim.photonView.Owner != null && victim.photonView.Owner.CustomProperties.TryGetValue("Colour", out var value) && value is string json)
					{
						Color result = JsonUtility.FromJson<Color>(json);
						result.a = 1f;
						return result;
					}
				}
				catch
				{
				}
				GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
				return (manager != null) ? manager.Colour : Color.white;
			}

			public void Grab(Transform hand, Hold hold, int heldLimb)
			{
				if (carrying || hand == null)
				{
					return;
				}
				gripTarget = hand;
				carrying = true;
				gripBlend = 0f;
				struggle = 1f;
				carriedParts.Clear();
				Rigidbody[] array = bodies;
				foreach (Rigidbody rigidbody in array)
				{
					if (!(rigidbody == null))
					{
						carriedParts.Add(new Carried
						{
							body = rigidbody,
							wasKinematic = rigidbody.isKinematic,
							lastPos = rigidbody.transform.position
						});
						rigidbody.isKinematic = true;
					}
				}
				Dangle dangle = null;
				bool flag = hold == Hold.Ankle && heldLimb >= 0;
				foreach (Dangle d in dangles)
				{
					d.held = false;
					d.p1 = d.lower.position;
					d.p2 = d.lower.position + d.lower.rotation * d.lowDir * d.l2;
					d.v1 = Vector3.zero;
					d.v2 = Vector3.zero;
					if (flag && heldLimb < limbs.Length && d.limb == limbs[heldLimb] && !d.limb.severed)
					{
						dangle = d;
					}
				}
				Vector3 vector;
				if (dangle != null)
				{
					dangle.held = true;
					anchorLocal = dangle.ankleLocal;
					vector = chestLocal;
				}
				else if (hold == Hold.Chest)
				{
					anchorLocal = chestLocal;
					vector = Vector3.zero;
				}
				else
				{
					anchorLocal = neckLocal;
					vector = midLocal;
				}
				Vector3 vector2 = Vector3.Scale(pelvisT.lossyScale, vector - anchorLocal);
				hangLength = Mathf.Max(0.1f, vector2.magnitude);
				axisLocal = (vector2.sqrMagnitude > 1E-06f) ? vector2.normalized : Vector3.down;
				startPos = pelvisT.position;
				pelvisRot = (startRot = pelvisT.rotation);
				hang = pelvisT.TransformPoint(vector);
				hangVel = Vector3.zero;
				Vector3 position = Head.position;
				Vector3 vector3 = (Head.parent != null) ? (Head.parent.rotation * headUpInParent) : Vector3.up;
				headPoint = position + vector3 * 0.2f;
				headVel = Vector3.zero;
			}

			private static Vector3 GripPoint(Transform hand)
			{
				int childCount = hand.childCount;
				if (childCount == 0)
				{
					return hand.position;
				}
				Vector3 zero = Vector3.zero;
				for (int i = 0; i < childCount; i++)
				{
					zero += hand.GetChild(i).position;
				}
				return Vector3.Lerp(hand.position, zero / childCount, 0.7f);
			}

			private static void Swing(ref Vector3 p, ref Vector3 v, Vector3 push, float drag, float dt)
			{
				v += (push + Gravity) * dt;
				v *= Mathf.Clamp01(1f - drag * dt);
				v = Vector3.ClampMagnitude(v, 16f);
				p += v * dt;
			}

			private void KeepOut(ref Vector3 p, Vector3 centre, float radius)
			{
				Vector3 vector = p - centre;
				float magnitude = vector.magnitude;
				if (magnitude < radius && magnitude > 1E-05f)
				{
					p = centre + vector * (radius / magnitude);
				}
			}

			internal void Tick(float dt)
			{
				if (!carrying || gripTarget == null || dt <= 0f)
				{
					return;
				}
				dt = Mathf.Min(dt, 1f / 30f);
				Vector3 vector = GripPoint(gripTarget);
				gripBlend = Mathf.Min(gripBlend + dt / 0.22f, 1f);
				struggle = Mathf.MoveTowards(struggle, AnythingTorn ? 0f : 1f, dt * 2.5f);
				Vector3 vector2 = hang;
				float num = floorY + 0.1f;
				Swing(ref hang, ref hangVel, Vector3.zero, 2.2f, dt);
				Vector3 vector3 = hang - vector;
				Vector3 vector4 = (vector3.sqrMagnitude > 1E-08f) ? vector3.normalized : Vector3.down;
				hang = vector + vector4 * hangLength;
				if (hang.y < num)
				{
					hang.y = num;
					Vector3 vector5 = hang - vector;
					vector4 = (vector5.sqrMagnitude > 1E-08f) ? vector5.normalized : Vector3.down;
				}
				hangVel = (hang - vector2) / dt;
				pelvisRot = Quaternion.FromToRotation(pelvisRot * axisLocal, vector4) * pelvisRot;
				float num2 = Mathf.SmoothStep(0f, 1f, gripBlend);
				Vector3 vector6 = pelvisRot * Vector3.Scale(anchorLocal, pelvisT.lossyScale);
				pelvisT.SetPositionAndRotation(Vector3.Lerp(startPos, vector - vector6, num2), Quaternion.Slerp(startRot, pelvisRot, num2));
				float t = 1f - Mathf.Exp(-12f * dt);
				foreach (Rest item in rest)
				{
					if (!(item.t == null) && !(item.t == pelvisT) && Carrying(item.t))
					{
						item.t.localPosition = item.pos;
						if (!(item.t == Head) && !IsDangling(item.t))
						{
							item.t.localRotation = Quaternion.Slerp(item.t.localRotation, item.rot, t);
						}
					}
				}
				Vector3 position = ((Rag.chest != null) ? Rag.chest.transform : pelvisT).position;
				Vector3 position2 = pelvisT.position;
				if (Head.parent != null && Carrying(Head))
				{
					Vector3 vector7 = Head.parent.rotation * headUpInParent;
					Vector3 vector8 = headPoint;
					Swing(ref headPoint, ref headVel, Vector3.zero, 3f, dt);
					Vector3 vector9 = headPoint - Head.position;
					Vector3 target = (vector9.sqrMagnitude > 1E-08f) ? vector9.normalized : vector7;
					Vector3 vector10 = Vector3.RotateTowards(vector7, target, 42f * Mathf.Deg2Rad, 0f);
					headPoint = Head.position + vector10 * 0.2f;
					headVel = (headPoint - vector8) / dt;
					Head.rotation = Quaternion.FromToRotation(vector7, vector10) * (Head.parent.rotation * RestOf(Head));
				}
				float time = Time.time;
				foreach (Dangle dangle in dangles)
				{
					if (dangle.limb.severed || dangle.upper == null || dangle.lower == null || !Carrying(dangle.upper))
					{
						continue;
					}
					if (dangle.held)
					{
						dangle.upper.localRotation = Quaternion.Slerp(dangle.upper.localRotation, RestOf(dangle.upper), t);
						dangle.lower.localRotation = Quaternion.Slerp(dangle.lower.localRotation, RestOf(dangle.lower), t);
						continue;
					}
					Vector3 vector11 = Vector3.zero;
					if (struggle > 0.01f)
					{
						float num3 = time * (dangle.leg ? 11f : 8f);
						float num4 = dangle.leg ? 38f : 30f;
						vector11 = new Vector3(Mathf.Sin(dangle.phase + num3), Mathf.Sin(dangle.phase * 2.1f + num3 * 0.73f), Mathf.Sin(dangle.phase * 0.6f + num3 * 1.31f)) * (struggle * num4);
					}
					Vector3 position3 = dangle.upper.position;
					Vector3 p = dangle.p1;
					Vector3 p2 = dangle.p2;
					Swing(ref dangle.p1, ref dangle.v1, vector11 * 0.5f, 3.5f, dt);
					Swing(ref dangle.p2, ref dangle.v2, vector11, 3.5f, dt);
					for (int i = 0; i < 2; i++)
					{
						Vector3 vector12 = dangle.p1 - position3;
						dangle.p1 = position3 + ((vector12.sqrMagnitude > 1E-08f) ? vector12.normalized : Vector3.down) * dangle.l1;
						KeepOut(ref dangle.p1, position, 0.17f);
						KeepOut(ref dangle.p1, position2, 0.17f);
						if (dangle.p1.y < num)
						{
							dangle.p1.y = num;
						}
						Vector3 vector13 = dangle.p2 - dangle.p1;
						dangle.p2 = dangle.p1 + ((vector13.sqrMagnitude > 1E-08f) ? vector13.normalized : Vector3.down) * dangle.l2;
						KeepOut(ref dangle.p2, position, 0.2f);
						KeepOut(ref dangle.p2, position2, 0.2f);
						if (dangle.p2.y < num)
						{
							dangle.p2.y = num;
						}
					}
					Vector3 vector14 = dangle.p1 - position3;
					if (vector14.sqrMagnitude > 1E-08f)
					{
						dangle.upper.rotation = Quaternion.FromToRotation(dangle.upper.rotation * dangle.upDir, vector14) * dangle.upper.rotation;
					}
					Vector3 vector15 = dangle.p2 - dangle.lower.position;
					if (vector15.sqrMagnitude > 1E-08f)
					{
						dangle.lower.rotation = Quaternion.FromToRotation(dangle.lower.rotation * dangle.lowDir, vector15) * dangle.lower.rotation;
					}
					dangle.p1 = dangle.lower.position;
					dangle.p2 = dangle.lower.position + dangle.lower.rotation * dangle.lowDir * dangle.l2;
					dangle.v1 = (dangle.p1 - p) / dt;
					dangle.v2 = (dangle.p2 - p2) / dt;
				}
				foreach (Carried carriedPart in carriedParts)
				{
					if (!(carriedPart.body == null))
					{
						Vector3 position4 = carriedPart.body.transform.position;
						Vector3 b = (position4 - carriedPart.lastPos) / dt;
						carriedPart.lastPos = position4;
						carriedPart.vel = Vector3.Lerp(carriedPart.vel, b, 0.5f);
					}
				}
			}

			private bool Carrying(Transform t)
			{
				foreach (Carried carriedPart in carriedParts)
				{
					if (carriedPart.body != null && carriedPart.body.transform == t)
					{
						return true;
					}
				}
				return false;
			}

			private bool IsDangling(Transform t)
			{
				foreach (Dangle dangle in dangles)
				{
					if (dangle.upper == t || dangle.lower == t)
					{
						return true;
					}
				}
				return false;
			}

			private Quaternion RestOf(Transform t)
			{
				foreach (Rest item in rest)
				{
					if (item.t == t)
					{
						return item.rot;
					}
				}
				return t.localRotation;
			}

			private void DropFromGrip(Rigidbody[] parts)
			{
				if (parts == null)
				{
					return;
				}
				foreach (Rigidbody rigidbody in parts)
				{
					if (rigidbody == null)
					{
						continue;
					}
					for (int num = carriedParts.Count - 1; num >= 0; num--)
					{
						if (carriedParts[num].body == rigidbody)
						{
							rigidbody.isKinematic = carriedParts[num].wasKinematic;
							carriedParts.RemoveAt(num);
						}
					}
				}
			}

			private void LetGo()
			{
				if (!carrying)
				{
					return;
				}
				gripTarget = null;
				carrying = false;
				Physics.SyncTransforms();
				foreach (Carried carriedPart in carriedParts)
				{
					if (!(carriedPart.body == null))
					{
						carriedPart.body.isKinematic = carriedPart.wasKinematic;
						if (!carriedPart.body.isKinematic)
						{
							carriedPart.body.linearVelocity = Vector3.ClampMagnitude(carriedPart.vel, 9f);
							carriedPart.body.angularVelocity = Vector3.zero;
						}
					}
				}
				carriedParts.Clear();
			}

			public void Hit(Vector3 push)
			{
				Rigidbody rigidbody = (Rag.chest != null) ? Rag.chest : Rag.pelvis;
				if (carrying)
				{
					hangVel += push * 0.7f;
					headVel += push * 0.8f + UnityEngine.Random.insideUnitSphere * 1.5f;
					foreach (Dangle dangle in dangles)
					{
						dangle.v1 += push * 0.6f + UnityEngine.Random.insideUnitSphere * 1.5f;
						dangle.v2 += push * 0.9f + UnityEngine.Random.insideUnitSphere * 2.5f;
					}
				}
				else
				{
					Rigidbody[] array = bodies;
					foreach (Rigidbody rigidbody2 in array)
					{
						if (!(rigidbody2 == null) && !rigidbody2.isKinematic)
						{
							rigidbody2.AddForce(push * ((rigidbody2 == Rag.pelvis) ? 0.6f : 1f), ForceMode.VelocityChange);
						}
					}
					if (Rag.chest != null && !Rag.chest.isKinematic)
					{
						Rag.chest.AddTorque(UnityEngine.Random.onUnitSphere * Mathf.Min(push.magnitude * 0.25f, 2f), ForceMode.VelocityChange);
					}
				}
				if (!(rigidbody == null))
				{
					Vector3 vector = rigidbody.worldCenterOfMass + UnityEngine.Random.insideUnitSphere * 0.15f;
					Vector3 dir = (push.sqrMagnitude > 0.01f) ? push.normalized : Vector3.up;
					GrahamVRGoreFX.Burst(vector, dir, 28, 0.9f, Rag.DebrisRoot);
					GrahamVRGoreFX.Meat(vector, dir, 1, Rag.DebrisRoot);
					if (Rag.assets != null)
					{
						GrahamVRGoreFX.Sound(Rag.assets.squelch, vector, 0.7f, 0.08f, 14f);
					}
					if (GrahamVRGoreFX.Floor(vector, out var hit))
					{
						GrahamVRGoreFX.Decal(hit.point, hit.normal, UnityEngine.Random.Range(0.35f, 0.7f), false, push * 0.2f);
					}
				}
			}

			public void Tear(int index, Vector3 push)
			{
				if (index < 0 || index >= limbs.Length)
				{
					return;
				}
				GrahamVRGoreRagdoll.Limb limb = limbs[index];
				if (limb == null || limb.severed)
				{
					return;
				}
				foreach (Dangle dangle in dangles)
				{
					if (dangle.limb == limb && dangle.held)
					{
						LetGo();
					}
				}
				Vector3 vector = Vector3.zero;
				if (carrying && limb.root != null)
				{
					foreach (Carried carriedPart in carriedParts)
					{
						if (carriedPart.body == limb.root)
						{
							vector = carriedPart.vel;
						}
					}
				}
				Rag.ForceSever(limb, true);
				DropFromGrip(limb.bodies);
				if (limb.bodies != null)
				{
					Rigidbody[] array = limb.bodies;
					foreach (Rigidbody rigidbody in array)
					{
						if (rigidbody != null && !rigidbody.isKinematic)
						{
							rigidbody.linearVelocity = Vector3.ClampMagnitude(vector, 6f);
							rigidbody.AddForce(push, ForceMode.VelocityChange);
						}
					}
				}
				if (carrying)
				{
					headVel += push * -0.5f;
					hangVel += push * -0.6f;
				}
				else if (Rag.chest != null && !Rag.chest.isKinematic)
				{
					Rag.chest.AddForce(push * -0.25f, ForceMode.VelocityChange);
				}
			}

			public void SplitInHalf(Vector3 push)
			{
				if (!Rag.IsTorsoSplit)
				{
					LetGo();
					Rag.ForceSplitTorso();
					Hit(push);
				}
			}

			public void RipHeadOff(Vector3 push)
			{
				if (Rag.head == null || Rag.head.severed)
				{
					Hit(push);
					return;
				}
				LetGo();
				Rag.ForceSever(Rag.head, true);
				if (Rag.head.bodies != null)
				{
					Rigidbody[] array = Rag.head.bodies;
					foreach (Rigidbody rigidbody in array)
					{
						if (rigidbody != null && !rigidbody.isKinematic)
						{
							rigidbody.AddForce(new Vector3(push.x, Mathf.Abs(push.y) * 0.4f, push.z), ForceMode.VelocityChange);
						}
					}
				}
				Hit(push * 0.5f);
			}

			public void Release(Vector3 push)
			{
				LetGo();
				if (push != Vector3.zero)
				{
					Hit(push);
				}
			}

			public void HandBack()
			{
				if (!(Rag == null))
				{
					Rag.blockAutoSever = false;
					Rag.maxStretch = normalStretch;
				}
			}

			public void DisposeAfter(float seconds)
			{
				if (runner != null)
				{
					runner.StartCoroutine(Dispose(seconds));
				}
			}

			private IEnumerator Dispose(float seconds)
			{
				yield return new WaitForSeconds(seconds);
				if (go != null)
				{
					UnityEngine.Object.Destroy(go);
				}
			}
		}

		public const int OfflineActor = -1;

		private const byte KillEvent = 181;

		private const string RagdollPath = "Gore/GoreTubby";

		public KillStyle style;

		public Animator animator;

		public Transform gripHand;

		public float killDistance = 1.15f;

		public Transform respawnPoint;

		public float corpseTime = 12f;

		[Header("Sounds (optional)")]
		public AudioSource sfx;

		public AudioClip grabSound;

		public AudioClip[] hitSounds;

		public AudioClip roarSound;

		public AudioClip slamSound;

		public AudioClip throwSound;

		public AudioClip killSound;

		public AudioSource growlSource;

		public AudioClip[] growls;

		public float chaseSoundSpeed = 3f;

		private const int ArmL = 0;

		private const int ArmR = 1;

		private const int LegL = 2;

		private const int LegR = 3;

		private const int Head = 4;

		public const float SceneLength = 4.2f;

		private const float FadeOutTime = 0.6f;

		private const float BlackTime = 0.5f;

		private const float RespawnGrace = 4f;

		private static readonly Dictionary<string, GrahamVRKill> monsters = new Dictionary<string, GrahamVRKill>();

		private static readonly Dictionary<int, float> deadUntil = new Dictionary<int, float>();

		private static float noKillsUntil;

		private static Vector3 startPos;

		private static Quaternion startRot = Quaternion.identity;

		private static bool hasStart;

		private static GameObject ragdollPrefab;

		private GrahamVRAi ai;

		private NavMeshAgent agent;

		private bool playing;

		private Vector3 chaseLastPos;

		private float chaseSpeed;

		private float nextGrowl;

		private Vector3 holdPos;

		private Quaternion holdRot;

		private Transform headBone;

		private Transform lookAt;

		private Vector3 headForward;

		private float lookWeight;

		public static bool Immune;

		private static readonly RaycastHit[] roomHits = new RaycastHit[16];

		private static readonly float[] TurnsToTry = new float[8] { 0f, 40f, -40f, 80f, -80f, 125f, -125f, 180f };

		public bool Playing => playing;

		private static int LocalActor
		{
			get
			{
				if (!PhotonNetwork.InRoom)
				{
					return -1;
				}
				return PhotonNetwork.LocalPlayer.ActorNumber;
			}
		}

		private static Beat[] BeatsFor(KillStyle style)
		{
			switch (style)
			{
			case KillStyle.TinkyTank:
				return new Beat[4]
				{
					new Beat(0.45f, Act.Grab, 0f, 0f, 0f, 2),
					new Beat(1.55f, Act.Hit, 0f, 1.5f, 0f),
					new Beat(1.95f, Act.Split, 0f, -3f, 1f),
					new Beat(3.05f, Act.Hit, 0f, 4.5f, 9f)
				};
			case KillStyle.PoPincher:
				return new Beat[5]
				{
					new Beat(0.4f, Act.Grab),
					new Beat(1.75f, Act.Sever, 1.5f, 0.8f, 1.5f, 1),
					new Beat(2.3f, Act.Sever, -1.5f, 0.8f, 1.5f, 0),
					new Beat(2.7f, Act.Hit, 0f, 0.5f, 2f),
					new Beat(3.05f, Act.Release, 8f, 3.5f, 2f)
				};
			default:
				return new Beat[7]
				{
					new Beat(0.25f, Act.Grab),
					new Beat(0.7f, Act.Hit, 0f, 0.5f, 3f),
					new Beat(1f, Act.Hit, -1f, 0.5f, 3f),
					new Beat(1.3f, Act.Sever, -1f, 1f, 2f, 3),
					new Beat(1.6f, Act.Hit, 0f, 1f, 4f),
					new Beat(2f, Act.Release, 0f, -1f, 0.5f),
					new Beat(2.95f, Act.HeadRip, 0f, -6f, 0f)
				};
			}
		}

		public static bool IsDead(int actor)
		{
			float value;
			return deadUntil.TryGetValue(actor, out value) && Time.time < value;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			monsters.Clear();
			deadUntil.Clear();
			noKillsUntil = 0f;
			hasStart = false;
			ragdollPrefab = null;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Listen()
		{
			PhotonNetwork.NetworkingClient.EventReceived -= OnEvent;
			PhotonNetwork.NetworkingClient.EventReceived += OnEvent;
		}

		private static void OnEvent(EventData e)
		{
			if (e.Code == 181 && e.CustomData is object[] array && array.Length >= 4 && array[0] is string key && monsters.TryGetValue(key, out var value) && value != null)
			{
				value.Play((int)array[1], (Vector3)array[2], (float)array[3]);
			}
		}

		private void Awake()
		{
			monsters[base.name] = this;
			ai = GetComponent<GrahamVRAi>();
			agent = GetComponent<NavMeshAgent>();
			if (animator == null)
			{
				animator = GetComponentInChildren<Animator>();
			}
			if (animator != null)
			{
				Transform[] componentsInChildren = animator.GetComponentsInChildren<Transform>(true);
				foreach (Transform transform in componentsInChildren)
				{
					if (transform.name == "head")
					{
						headBone = transform;
						headForward = Quaternion.Inverse(transform.rotation) * base.transform.forward;
						break;
					}
				}
			}
			nextGrowl = Time.time + UnityEngine.Random.Range(7f, 15f);
			if (growlSource != null)
			{
				growlSource.playOnAwake = false;
				growlSource.spatialBlend = 1f;
				growlSource.rolloffMode = AudioRolloffMode.Linear;
				growlSource.minDistance = 1f;
				growlSource.maxDistance = 15f;
			}
		}

		private IEnumerator Start()
		{
			noKillsUntil = Mathf.Max(noKillsUntil, Time.time + 3f);
			LoadPrefab();
			yield return new WaitForSeconds(UnityEngine.Random.Range(2f, 4f));
			if (!hasStart && GrahamVRLocalPlayer.Body != null)
			{
				hasStart = true;
				startPos = GrahamVRLocalPlayer.Body.position;
				startRot = GrahamVRLocalPlayer.Body.rotation;
			}
		}

		private static void LoadPrefab()
		{
			if (ragdollPrefab == null)
			{
				ragdollPrefab = Resources.Load<GameObject>("Gore/GoreTubby");
			}
			if (ragdollPrefab == null)
			{
				UnityEngine.Debug.LogWarning("[GrahamKill] Resources/Gore/GoreTubby not found - no gore body will spawn.");
				return;
			}
			GrahamVRGoreRagdoll component = ragdollPrefab.GetComponent<GrahamVRGoreRagdoll>();
			if (component != null && component.assets != null && GrahamVRGoreFX.A == null)
			{
				GrahamVRGoreFX.A = component.assets;
			}
		}

		private void OnDestroy()
		{
			if (monsters.TryGetValue(base.name, out var value) && value == this)
			{
				monsters.Remove(base.name);
			}
		}

		private void Update()
		{
			UpdateChaseSound();
			if (!hasStart && Time.time > 2f && GrahamVRLocalPlayer.Body != null)
			{
				hasStart = true;
				startPos = GrahamVRLocalPlayer.Body.position;
				startRot = GrahamVRLocalPlayer.Body.rotation;
			}
			if (Immune || playing || Time.time < noKillsUntil || IsDead(LocalActor))
			{
				return;
			}
			Transform transform = GrahamVRLocalPlayer.Head;
			if (!(transform == null))
			{
				Vector3 vector = transform.position - base.transform.position;
				if (new Vector3(vector.x, 0f, vector.z).magnitude <= killDistance && vector.y > -1f && vector.y < 3f)
				{
					Catch(transform.position);
				}
			}
		}

		private void UpdateChaseSound()
		{
			Vector3 position = base.transform.position;
			Vector3 vector = chaseLastPos;
			chaseLastPos = base.transform.position;
			float b = 0f;
			if (Time.deltaTime > 0f)
			{
				float num = position.x - vector.x;
				float num2 = position.z - vector.z;
				b = Mathf.Sqrt(num * num + num2 * num2) / Time.deltaTime;
			}
			chaseSpeed = Mathf.Lerp(chaseSpeed, b, 1f - Mathf.Exp(-4f * Time.deltaTime));
			if (playing || growlSource == null || growls == null || growls.Length == 0)
			{
				return;
			}
			bool flag = chaseSpeed > chaseSoundSpeed;
			if (Time.time >= nextGrowl || (flag && nextGrowl - Time.time > 3f))
			{
				growlSource.pitch = UnityEngine.Random.Range(0.9f, 1.1f);
				growlSource.PlayOneShot(growls[UnityEngine.Random.Range(0, growls.Length)], flag ? 1f : 0.55f);
				nextGrowl = Time.time + (flag ? UnityEngine.Random.Range(1.5f, 3f) : UnityEngine.Random.Range(7f, 15f));
			}
		}

		[ContextMenu("Test kill on me (play mode)")]
		public void KillLocalPlayer()
		{
			if (Application.isPlaying && GrahamVRLocalPlayer.Head != null && !IsDead(LocalActor))
			{
				Catch(GrahamVRLocalPlayer.Head.position);
			}
		}

		private void Catch(Vector3 victimPos)
		{
			Vector3 vector = victimPos - base.transform.position;
			float yaw = (!(vector.x * vector.x + vector.z * vector.z > 0.01f)) ? base.transform.eulerAngles.y : Quaternion.LookRotation(new Vector3(vector.x, 0f, vector.z)).eulerAngles.y;
			yaw = ClearYaw(base.transform.position, yaw);
			int localActor = LocalActor;
			if (PhotonNetwork.InRoom)
			{
				PhotonNetwork.RaiseEvent(181, new object[4]
				{
					base.name,
					localActor,
					base.transform.position,
					yaw
				}, new RaiseEventOptions
				{
					Receivers = ReceiverGroup.Others
				}, SendOptions.SendReliable);
			}
			Play(localActor, base.transform.position, yaw);
		}

		private static float ClearYaw(Vector3 at, float yaw)
		{
			float[] turnsToTry = TurnsToTry;
			foreach (float num in turnsToTry)
			{
				float num2 = yaw + num;
				Vector3 direction = Quaternion.Euler(0f, num2, 0f) * Vector3.forward;
				int num3 = Physics.SphereCastNonAlloc(at + Vector3.up * 1.2f, 0.4f, direction, roomHits, 1.9f, -5, QueryTriggerInteraction.Ignore);
				bool flag = false;
				for (int j = 0; j < num3; j++)
				{
					flag = roomHits[j].collider != null && roomHits[j].collider.attachedRigidbody == null;
					if (flag)
					{
						break;
					}
				}
				if (!flag)
				{
					return num2;
				}
			}
			return yaw;
		}

		private void Play(int actor, Vector3 monsterPos, float yaw)
		{
			if (!playing && base.isActiveAndEnabled)
			{
				StartCoroutine(Scene(actor, monsterPos, yaw));
			}
		}

		private IEnumerator Scene(int actor, Vector3 monsterPos, float yaw)
		{
			playing = true;
			bool mine = actor == LocalActor;
			deadUntil[actor] = Time.time + 5.3f;
			if (ai != null)
			{
				ai.enabled = false;
			}
			if (agent != null && agent.enabled && agent.isOnNavMesh)
			{
				agent.isStopped = true;
				agent.velocity = Vector3.zero;
			}
			holdPos = monsterPos;
			holdRot = Quaternion.Euler(0f, yaw, 0f);
			AnimatorCullingMode oldCulling = AnimatorCullingMode.AlwaysAnimate;
			if (animator != null)
			{
				oldCulling = animator.cullingMode;
				animator.cullingMode = AnimatorCullingMode.AlwaysAnimate;
				animator.CrossFadeInFixedTime("kill", 0.12f);
			}
			GrahamVRNetworkPlayer player = FindPlayer(actor);
			List<Renderer> hidden = HideAvatar(player);
			List<Canvas> hiddenTags = new List<Canvas>();
			if (player != null)
			{
				Canvas[] componentsInChildren = player.GetComponentsInChildren<Canvas>(true);
				foreach (Canvas canvas in componentsInChildren)
				{
					if (canvas.enabled)
					{
						canvas.enabled = false;
						hiddenTags.Add(canvas);
					}
				}
			}
			Vector3 vector = holdRot * Vector3.forward;
			Vector3 hips = holdPos + vector * 0.95f + Vector3.up * 0.8f;
			Body body = Body.Spawn(hips, Quaternion.LookRotation(-vector), player, holdPos.y);
			lookAt = body?.Chest;
			if (mine)
			{
				GrahamVRMonsterDeathView.Begin((body != null) ? body.Head : base.transform, 4.2f, 0.6f, 0.5f, RespawnPose());
				GrahamVRMonsterAura.SetKilling(true);
			}
			PlaySound(roarSound, 1f);
			Beat[] beats = BeatsFor(style);
			int next = 0;
			for (float t = 0f; t < 4.2f; t += Time.deltaTime)
			{
				while (next < beats.Length && t >= beats[next].time)
				{
					Fire(beats[next++], body);
				}
				yield return null;
			}
			lookAt = null;
			if (body != null)
			{
				body.Release(Vector3.zero);
				body.HandBack();
				body.DisposeAfter(corpseTime);
			}
			if (mine)
			{
				GrahamVRMonsterAura.SetKilling(false);
				noKillsUntil = Time.time + 0.6f + 0.5f + 4f;
			}
			if (animator != null)
			{
				animator.CrossFadeInFixedTime("Locomotion", 0.3f);
				animator.cullingMode = oldCulling;
			}
			if (agent != null && agent.enabled && agent.isOnNavMesh)
			{
				agent.isStopped = false;
			}
			if (ai != null)
			{
				ai.enabled = true;
			}
			playing = false;
			yield return new WaitForSeconds(1.1f);
			ShowAvatar(hidden);
			foreach (Canvas hiddenTag in hiddenTags)
			{
				if (hiddenTag != null)
				{
					hiddenTag.enabled = true;
				}
			}
			if (mine)
			{
				noKillsUntil = Time.time + 4f;
			}
		}

		private void LateUpdate()
		{
			if (playing)
			{
				base.transform.SetPositionAndRotation(holdPos, holdRot);
				WatchVictim();
			}
		}

		private void WatchVictim()
		{
			if (headBone == null || lookAt == null)
			{
				lookWeight = 0f;
				return;
			}
			lookWeight = Mathf.MoveTowards(lookWeight, 0.65f, Time.deltaTime * 2f);
			Vector3 vector = headBone.rotation * headForward;
			Vector3 vector2 = lookAt.position - headBone.position;
			if (!(vector2.sqrMagnitude < 0.01f))
			{
				Vector3 toDirection = Vector3.RotateTowards(vector, vector2.normalized, lookWeight * (55f * Mathf.Deg2Rad), 0f);
				headBone.rotation = Quaternion.FromToRotation(vector, toDirection) * headBone.rotation;
			}
		}

		private static Hold HoldFor(KillStyle style)
		{
			switch (style)
			{
			case KillStyle.TinkyTank:
				return Hold.Ankle;
			case KillStyle.PoPincher:
				return Hold.Neck;
			default:
				return Hold.Chest;
			}
		}

		private void Fire(Beat beat, Body body)
		{
			Vector3 push = holdRot * beat.push;
			switch (beat.act)
			{
			case Act.Grab:
				body?.Grab((gripHand != null) ? gripHand : base.transform, HoldFor(style), beat.limb);
				PlaySound(grabSound, 0.9f);
				break;
			case Act.Hit:
				body?.Hit(push);
				PlaySound((hitSounds != null && hitSounds.Length != 0) ? hitSounds[UnityEngine.Random.Range(0, hitSounds.Length)] : null, UnityEngine.Random.Range(0.9f, 1.1f));
				break;
			case Act.Sever:
				body?.Tear(beat.limb, push);
				PlaySound((hitSounds != null && hitSounds.Length != 0) ? hitSounds[UnityEngine.Random.Range(0, hitSounds.Length)] : null, UnityEngine.Random.Range(0.8f, 0.95f));
				break;
			case Act.Split:
				body?.SplitInHalf(push);
				PlaySound(slamSound, 0.85f);
				PlaySound(killSound, 1f);
				break;
			case Act.HeadRip:
				body?.RipHeadOff(push);
				PlaySound(slamSound, 0.8f);
				PlaySound(killSound, 1f);
				break;
			case Act.Release:
				body?.Release(push);
				PlaySound((style == KillStyle.PoPincher) ? throwSound : slamSound, 1f);
				break;
			}
		}

		private void PlaySound(AudioClip clip, float pitch)
		{
			if (!(clip == null) && !(sfx == null))
			{
				sfx.pitch = pitch;
				sfx.PlayOneShot(clip);
			}
		}

		private Pose RespawnPose()
		{
			if (respawnPoint != null)
			{
				return new Pose(respawnPoint.position, respawnPoint.rotation);
			}
			return new Pose(startPos, startRot);
		}

		private static GrahamVRNetworkPlayer FindPlayer(int actor)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (actor == -1 || manager == null)
			{
				return null;
			}
			foreach (GrahamVRNetworkPlayer player in manager.Players)
			{
				if (player != null && player.photonView != null && player.photonView.OwnerActorNr == actor)
				{
					return player;
				}
			}
			return null;
		}

		private static List<Renderer> HideAvatar(GrahamVRNetworkPlayer player)
		{
			List<Renderer> list = new List<Renderer>();
			if (player == null)
			{
				return list;
			}
			Renderer[] componentsInChildren = player.GetComponentsInChildren<Renderer>(true);
			foreach (Renderer renderer in componentsInChildren)
			{
				if (!renderer.forceRenderingOff)
				{
					renderer.forceRenderingOff = true;
					list.Add(renderer);
				}
			}
			return list;
		}

		private static void ShowAvatar(List<Renderer> hidden)
		{
			foreach (Renderer item in hidden)
			{
				if (item != null)
				{
					item.forceRenderingOff = false;
				}
			}
		}
	}
}
