using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class BallCannonModule : GrahamVRAdminModule
	{
		private const int MaxBalls = 24;

		private readonly List<Rigidbody> balls = new List<Rigidbody>();

		private PhysicsMaterial bouncy;

		private bool on;

		private float speed = 14f;

		private float size = 0.22f;

		private float bounce = 0.75f;

		private int next;

		private bool triggerWasDown;

		public override string Tab => "Fun";

		public override string Name => "Ball Cannon";

		public override int Order => 10;

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			if (gui.Toggle("Cannon on the pointer hand (grip + trigger)", ref on))
			{
				base.Ticking = on;
			}
			gui.Slider("Launch speed##balls", ref speed, 3f, 40f, 1, " m/s");
			gui.Slider("Ball size##balls", ref size, 0.08f, 0.6f, 2, " m");
			if (gui.Slider("Bounciness##balls", ref bounce, 0f, 1f, 2) && bouncy != null)
			{
				bouncy.bounciness = bounce;
			}
			float width = gui.SplitWidth(2);
			if (gui.Button("Fire one", width))
			{
				Fire(base.Rig.Refresh() ? base.Rig.Hand(base.Panel.pointerHand) : base.Panel.HeadTransform);
			}
			gui.SameLine();
			if (gui.Button("Clear balls", width))
			{
				Clear();
			}
			gui.Value("Balls", gui.Fmt.Clear().Append(balls.Count).Append(" / ")
				.Append(24));
			gui.TextDim("Local only. Shares grip + trigger with Point & teleport.");
		}

		public override void OnUpdate()
		{
			if (!base.Rig.Refresh() || (base.Panel.IsOpen && base.Panel.PointerOverPanel))
			{
				triggerWasDown = true;
				return;
			}
			GrahamAdminHand pointerHand = base.Panel.pointerHand;
			bool flag = GrahamVRAdminInput.Trigger(pointerHand) > 0.7f;
			if (!flag || triggerWasDown)
			{
				triggerWasDown = flag;
				return;
			}
			float num = GrahamVRAdminInput.Grip(pointerHand);
			triggerWasDown = flag;
			if (num > 0.6f)
			{
				Fire(base.Rig.Hand(pointerHand));
			}
		}

		public override void OnShutdown()
		{
			on = false;
			base.Ticking = false;
			Clear();
			if (bouncy != null)
			{
				Object.Destroy(bouncy);
				bouncy = null;
			}
		}

		private void Fire(Transform from)
		{
			if (from == null)
			{
				return;
			}
			if (bouncy == null)
			{
				bouncy = new PhysicsMaterial("GrahamAdminPanel Bouncy");
				bouncy.bounciness = bounce;
				bouncy.bounceCombine = PhysicsMaterialCombine.Maximum;
				bouncy.dynamicFriction = 0.3f;
				bouncy.staticFriction = 0.3f;
			}
			Rigidbody rigidbody;
			if (balls.Count < 24)
			{
				GameObject gameObject = GrahamAdminShapes.Create(base.Panel, PrimitiveType.Sphere, Color.HSVToRGB(Random.value, 0.7f, 1f, hdr: true), "GrahamAdminPanel Ball", collider: true);
				rigidbody = gameObject.AddComponent<Rigidbody>();
				rigidbody.mass = 0.4f;
				rigidbody.interpolation = RigidbodyInterpolation.Interpolate;
				rigidbody.collisionDetectionMode = CollisionDetectionMode.ContinuousDynamic;
				gameObject.GetComponent<Collider>().sharedMaterial = bouncy;
				balls.Add(rigidbody);
			}
			else
			{
				rigidbody = balls[next];
				next = (next + 1) % 24;
				if (rigidbody == null)
				{
					balls.Remove(rigidbody);
					Fire(from);
					return;
				}
			}
			rigidbody.transform.localScale = Vector3.one * size;
			rigidbody.transform.position = from.position + from.forward * (size * 0.6f + 0.08f);
			rigidbody.linearVelocity = from.forward * speed + base.Rig.Velocity;
			rigidbody.angularVelocity = Random.insideUnitSphere * 10f;
			GrahamVRAdminInput.Haptic(base.Panel.pointerHand, 0.35f, 0.04f);
		}

		private void Clear()
		{
			for (int i = 0; i < balls.Count; i++)
			{
				if (balls[i] != null)
				{
					GrahamAdminShapes.Destroy(balls[i].gameObject);
				}
			}
			balls.Clear();
			next = 0;
		}
	}
}
