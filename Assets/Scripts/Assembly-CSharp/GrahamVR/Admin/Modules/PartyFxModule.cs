using System.Collections.Generic;
using ExitGames.Client.Photon;
using GrahamVR.Networking;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR.Admin.Modules
{
	public sealed class PartyFxModule : GrahamVRAdminModule, IOnEventCallback
	{
		private struct PendingBurst
		{
			public float time;

			public Vector3 position;

			public int amount;
		}

		public const byte EventCode = 188;

		private const float Gravity = 0.35f;

		private static readonly string[] Styles = new string[3] { "Confetti", "Firework", "Confetti rain" };

		private readonly List<PendingBurst> pending = new List<PendingBurst>();

		private readonly Dictionary<int, float> lastFromActor = new Dictionary<int, float>();

		private ParticleSystem system;

		private Material material;

		private int amount = 140;

		private int buttonIndex;

		private int buttonStyle;

		private bool buttonWasDown;

		private bool share = true;

		private float lastPop;

		public override string Tab => "Fun";

		public override string Name => "Party Poppers";

		public override int Order => 0;

		public override string Description => "Confetti and party poppers that everyone in the room sees.";

		protected override void OnInit()
		{
			PhotonNetwork.AddCallbackTarget(this);
		}

		public override void OnShutdown()
		{
			PhotonNetwork.RemoveCallbackTarget(this);
			pending.Clear();
			Ticking = false;
			if (system != null)
			{
				Object.Destroy(system.gameObject);
				system = null;
			}
			if (material != null)
			{
				Object.Destroy(material);
				material = null;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			float width = gui.SplitWidth(3);
			if (gui.Button("Confetti!", width))
			{
				Pop(0);
			}
			gui.SameLine();
			if (gui.Button("Firework!", width))
			{
				Pop(1);
			}
			gui.SameLine();
			if (gui.Button("Confetti rain", width))
			{
				Pop(2);
			}
			gui.SliderInt("Amount##party", ref amount, 20, 400);
			if (gui.Dropdown("Pop button##party", ref buttonIndex, GrahamVRAdminInput.ButtonNames))
			{
				Ticking = buttonIndex != 0 || pending.Count > 0;
			}
			gui.Dropdown("Button pops##party", ref buttonStyle, Styles);
			gui.Toggle("Other players see it##party", ref share);
			gui.TextDim("Pops from your pointer hand. Others need the GrahamAdminPanel in their build.");
		}

		public override void OnUpdate()
		{
			if (buttonIndex != 0)
			{
				bool down = GrahamVRAdminInput.Get((GrahamAdminButton)buttonIndex);
				if (down && !buttonWasDown && (!Panel.IsOpen || !Panel.PointerOverPanel))
				{
					Pop(buttonStyle);
				}
				buttonWasDown = down;
			}
			float now = Time.unscaledTime;
			for (int i = pending.Count - 1; i >= 0; i--)
			{
				if (now >= pending[i].time)
				{
					Burst(pending[i].position, pending[i].amount);
					pending.RemoveAt(i);
				}
			}
			Ticking = buttonIndex != 0 || pending.Count > 0;
		}

		public void OnEvent(EventData photonEvent)
		{
			if (photonEvent.Code != 188)
			{
				return;
			}
			Room currentRoom = PhotonNetwork.CurrentRoom;
			if (currentRoom == null || !GrahamVRModPass.IsModerator(currentRoom.GetPlayer(photonEvent.Sender)))
			{
				return;
			}
			float now = Time.unscaledTime;
			if (lastFromActor.TryGetValue(photonEvent.Sender, out var last) && now - last < 0.2f)
			{
				return;
			}
			lastFromActor[photonEvent.Sender] = now;
			if (photonEvent.CustomData is object[] data && data.Length >= 4 && data[0] is byte kind && data[1] is Vector3 position && data[2] is Vector3 direction && data[3] is short count)
			{
				Spawn(kind, position, direction, Mathf.Clamp(count, 20, 400));
			}
		}

		private void Pop(int kind)
		{
			float now = Time.unscaledTime;
			if (now - lastPop < 0.25f)
			{
				return;
			}
			lastPop = now;
			Transform hand = Rig.Refresh() ? Rig.Hand(Panel.pointerHand) : null;
			if (hand == null)
			{
				hand = Panel.HeadTransform;
			}
			if (hand == null)
			{
				return;
			}
			Vector3 position = hand.position + hand.forward * 0.1f;
			Vector3 forward = hand.forward;
			Spawn(kind, position, forward, amount);
			if (share && PhotonNetwork.InRoom)
			{
				object[] data = new object[4]
				{
					(byte)kind,
					position,
					forward,
					(short)amount
				};
				PhotonNetwork.RaiseEvent(188, data, new RaiseEventOptions
				{
					Receivers = ReceiverGroup.Others
				}, SendOptions.SendReliable);
			}
		}

		private void Spawn(int kind, Vector3 position, Vector3 direction, int count)
		{
			if (!EnsureSystem())
			{
				return;
			}
			Vector3 dir = ((direction.sqrMagnitude > 1E-06f) ? direction.normalized : Vector3.up);
			switch (kind)
			{
			case 1:
				EmitOne(position, Vector3.up * 9f, Color.white, 0.05f, 0.9f);
				pending.Add(new PendingBurst
				{
					time = Time.unscaledTime + 0.9f,
					position = position + Vector3.up * 6.709432f,
					amount = count
				});
				Ticking = true;
				break;
			case 2:
			{
				for (int j = 0; j < count; j++)
				{
					Vector2 circle = UnityEngine.Random.insideUnitCircle;
					float rise = UnityEngine.Random.value;
					float vx = UnityEngine.Random.Range(-0.3f, 0.3f);
					float vz = UnityEngine.Random.Range(-0.3f, 0.3f);
					EmitOne(position + new Vector3(circle.x * 2.5f, rise + 3f, circle.y * 2.5f), new Vector3(vx, -0.5f, vz), RandomColor(), UnityEngine.Random.Range(0.02f, 0.04f), UnityEngine.Random.Range(4f, 6f));
				}
				break;
			}
			default:
			{
				for (int i = 0; i < count; i++)
				{
					Vector3 spread = Vector3.Slerp(dir, UnityEngine.Random.onUnitSphere, UnityEngine.Random.Range(0f, 0.35f)).normalized;
					Vector3 velocity = spread * UnityEngine.Random.Range(2f, 5.5f) + Vector3.up * 1.2f;
					EmitOne(position, velocity, RandomColor(), UnityEngine.Random.Range(0.015f, 0.035f), UnityEngine.Random.Range(2.5f, 4f));
				}
				break;
			}
			}
		}

		private void Burst(Vector3 position, int count)
		{
			if (!EnsureSystem())
			{
				return;
			}
			Color baseColor = Color.HSVToRGB(UnityEngine.Random.value, 0.7f, 1f);
			for (int i = 0; i < count; i++)
			{
				Color color = ((UnityEngine.Random.value < 0.6f) ? baseColor : RandomColor());
				Vector3 velocity = UnityEngine.Random.onUnitSphere * UnityEngine.Random.Range(3f, 7f);
				EmitOne(position, velocity, color, UnityEngine.Random.Range(0.025f, 0.05f), UnityEngine.Random.Range(1.5f, 2.6f));
			}
		}

		private static Color RandomColor()
		{
			return Color.HSVToRGB(UnityEngine.Random.value, 0.75f, 1f);
		}

		private void EmitOne(Vector3 position, Vector3 velocity, Color color, float size, float lifetime)
		{
			ParticleSystem.EmitParams emitParams = default(ParticleSystem.EmitParams);
			emitParams.position = position;
			emitParams.velocity = velocity;
			emitParams.startColor = color;
			emitParams.startSize = size;
			emitParams.startLifetime = lifetime;
			emitParams.rotation = UnityEngine.Random.Range(0f, 360f);
			system.Emit(emitParams, 1);
		}

		private bool EnsureSystem()
		{
			if (system != null)
			{
				return true;
			}
			if (Panel.material == null)
			{
				return false;
			}
			material = new Material(Panel.material);
			material.name = "GrahamAdminPanel Party (Instance)";
			material.renderQueue = 3050;
			material.SetFloat("_ZTest", 4f);
			material.SetFloat("_Cull", 0f);
			material.SetFloat("_Fade", 1f);
			GameObject gameObject = new GameObject("GrahamAdminPanel Party FX");
			gameObject.layer = Panel.renderLayer;
			system = gameObject.AddComponent<ParticleSystem>();
			system.Stop(true, ParticleSystemStopBehavior.StopEmittingAndClear);
			ParticleSystem.MainModule main = system.main;
			main.loop = true;
			main.playOnAwake = false;
			main.duration = 1f;
			main.startLifetime = 3f;
			main.startSpeed = 0f;
			main.startSize = 0.03f;
			main.gravityModifier = 0.35f;
			main.simulationSpace = ParticleSystemSimulationSpace.World;
			main.maxParticles = 2500;
			ParticleSystem.EmissionModule emission = system.emission;
			emission.enabled = false;
			ParticleSystem.ShapeModule shape = system.shape;
			shape.enabled = false;
			ParticleSystem.RotationOverLifetimeModule rotationOverLifetime = system.rotationOverLifetime;
			rotationOverLifetime.enabled = true;
			rotationOverLifetime.z = new ParticleSystem.MinMaxCurve(-8f, 8f);
			ParticleSystem.LimitVelocityOverLifetimeModule limitVelocityOverLifetime = system.limitVelocityOverLifetime;
			limitVelocityOverLifetime.enabled = true;
			limitVelocityOverLifetime.limit = 50f;
			limitVelocityOverLifetime.drag = 0.9f;
			ParticleSystem.ColorOverLifetimeModule colorOverLifetime = system.colorOverLifetime;
			colorOverLifetime.enabled = true;
			Gradient gradient = new Gradient();
			gradient.SetKeys(new GradientColorKey[2]
			{
				new GradientColorKey(Color.white, 0f),
				new GradientColorKey(Color.white, 1f)
			}, new GradientAlphaKey[3]
			{
				new GradientAlphaKey(1f, 0f),
				new GradientAlphaKey(1f, 0.75f),
				new GradientAlphaKey(0f, 1f)
			});
			colorOverLifetime.color = new ParticleSystem.MinMaxGradient(gradient);
			ParticleSystemRenderer component = gameObject.GetComponent<ParticleSystemRenderer>();
			component.sharedMaterial = material;
			component.renderMode = ParticleSystemRenderMode.Billboard;
			component.shadowCastingMode = ShadowCastingMode.Off;
			component.receiveShadows = false;
			system.Play();
			return true;
		}
	}
}
