using System;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR
{
	[RequireComponent(typeof(GrahamVRGoreRagdoll))]
	public class GrahamVRGoreStand : MonoBehaviour
	{
		private class Part
		{
			public Rigidbody body;

			public Rigidbody parent;

			public ConfigurableJoint joint;

			public Quaternion restLocal;

			public float strength;
		}

		[Header("Muscles (how hard each part holds its pose)")]
		public float legStrength = 900f;

		public float spineStrength = 700f;

		public float headStrength = 250f;

		public float armStrength = 40f;

		public float damping = 0.08f;

		[Header("Balance")]
		public float uprightStrength = 1400f;

		public float liftStrength = 120f;

		public float liftDamping = 18f;

		public float fallAngle = 65f;

		public float getUpAfter = 2.5f;

		private readonly List<Part> parts = new List<Part>();

		private GrahamVRGoreRagdoll g;

		private Rigidbody pelvis;

		private Vector3 pelvisUpLocal;

		private float standHeight;

		private float totalMass;

		private float downUntil;

		private float strengthNow = 1f;

		private Collider[] own;

		private readonly RaycastHit[] hits = new RaycastHit[12];

		private bool CanStand
		{
			get
			{
				if (pelvis != null && g.pelvis != null && !g.legL.severed)
				{
					return !g.legR.severed;
				}
				return false;
			}
		}

		private void Start()
		{
			g = GetComponent<GrahamVRGoreRagdoll>();
			pelvis = g.pelvis;
			if (pelvis == null)
			{
				base.enabled = false;
				return;
			}
			own = GetComponentsInChildren<Collider>();
			pelvisUpLocal = Quaternion.Inverse(pelvis.rotation) * Vector3.up;
			HashSet<Rigidbody> hashSet = new HashSet<Rigidbody>();
			hashSet.UnionWith(g.legL.bodies);
			hashSet.UnionWith(g.legR.bodies);
			HashSet<Rigidbody> hashSet2 = new HashSet<Rigidbody>();
			hashSet2.UnionWith(g.armL.bodies);
			hashSet2.UnionWith(g.armR.bodies);
			HashSet<Rigidbody> hashSet3 = new HashSet<Rigidbody>(g.head.bodies);
			ConfigurableJoint[] componentsInChildren = GetComponentsInChildren<ConfigurableJoint>();
			foreach (ConfigurableJoint configurableJoint in componentsInChildren)
			{
				Rigidbody component = configurableJoint.GetComponent<Rigidbody>();
				if (!(component == null) && !(configurableJoint.connectedBody == null))
				{
					float strength = (hashSet.Contains(component) ? legStrength : (hashSet2.Contains(component) ? armStrength : (hashSet3.Contains(component) ? headStrength : spineStrength)));
					parts.Add(new Part
					{
						body = component,
						parent = configurableJoint.connectedBody,
						joint = configurableJoint,
						restLocal = Quaternion.Inverse(configurableJoint.connectedBody.rotation) * component.rotation,
						strength = strength
					});
				}
			}
			float num = float.MaxValue;
			foreach (Rigidbody item in hashSet)
			{
				Collider[] componentsInChildren2 = item.GetComponentsInChildren<Collider>();
				foreach (Collider collider in componentsInChildren2)
				{
					num = Mathf.Min(num, collider.bounds.min.y);
				}
			}
			standHeight = ((num < float.MaxValue) ? (pelvis.position.y - num) : 0.6f);
			Rigidbody[] componentsInChildren3 = GetComponentsInChildren<Rigidbody>();
			foreach (Rigidbody rigidbody in componentsInChildren3)
			{
				totalMass += rigidbody.mass;
			}
		}

		private void FixedUpdate()
		{
			if (!CanStand)
			{
				base.enabled = false;
				return;
			}
			float fixedDeltaTime = Time.fixedDeltaTime;
			if (Vector3.Angle(pelvis.rotation * pelvisUpLocal, Vector3.up) > fallAngle && Time.time > downUntil)
			{
				downUntil = Time.time + getUpAfter;
			}
			bool flag = Time.time < downUntil;
			strengthNow = Mathf.MoveTowards(strengthNow, flag ? 0.05f : 1f, fixedDeltaTime * (flag ? 6f : 0.8f));
			foreach (Part part in parts)
			{
				if (!(part.joint == null) && !(part.body == null) && !(part.parent == null) && !(part.joint.connectedBody != part.parent))
				{
					Torque(part.body, part.parent.rotation * part.restLocal, part.strength * strengthNow, part.parent.angularVelocity);
				}
			}
			Quaternion want = Quaternion.FromToRotation(pelvis.rotation * pelvisUpLocal, Vector3.up) * pelvis.rotation;
			Torque(pelvis, want, uprightStrength * strengthNow, Vector3.zero);
			if (Ground(out var y))
			{
				float num = standHeight + y - pelvis.position.y;
				if (!(num <= -0.15f))
				{
					float num2 = Mathf.Max(0f, Mathf.Clamp(num, -0.2f, 0.4f) * liftStrength - Physics.gravity.y - pelvis.linearVelocity.y * liftDamping);
					pelvis.AddForce(Vector3.up * num2 * totalMass * strengthNow);
					Vector3 vector = Vector3.ProjectOnPlane(pelvis.linearVelocity, Vector3.up);
					pelvis.AddForce(vector * -2f * strengthNow, ForceMode.Acceleration);
				}
			}
		}

		private void Torque(Rigidbody rb, Quaternion want, float k, Vector3 refAngVel)
		{
			if (!(k <= 0f))
			{
				(want * Quaternion.Inverse(rb.rotation)).ToAngleAxis(out var angle, out var axis);
				if (angle > 180f)
				{
					angle -= 360f;
				}
				if (float.IsNaN(axis.x) || Mathf.Abs(angle) < 0.01f)
				{
					axis = Vector3.zero;
				}
				Vector3 vector = axis * (angle * Mathf.Deg2Rad * k) - (rb.angularVelocity - refAngVel) * (damping * k);
				rb.AddTorque(Vector3.ClampMagnitude(vector, 4000f), ForceMode.Acceleration);
			}
		}

		private bool Ground(out float y)
		{
			y = 0f;
			int num = Physics.RaycastNonAlloc(pelvis.position, Vector3.down, hits, standHeight * 2.5f, -1, QueryTriggerInteraction.Ignore);
			if (num < 1)
			{
				return false;
			}
			float num2 = float.MaxValue;
			for (int i = 0; i < num; i++)
			{
				if (Array.IndexOf(own, hits[i].collider) < 0 && (!(hits[i].rigidbody != null) || !hits[i].rigidbody.transform.IsChildOf(base.transform)) && hits[i].distance < num2)
				{
					num2 = hits[i].distance;
					y = hits[i].point.y;
				}
			}
			return num2 < float.MaxValue;
		}
	}
}
