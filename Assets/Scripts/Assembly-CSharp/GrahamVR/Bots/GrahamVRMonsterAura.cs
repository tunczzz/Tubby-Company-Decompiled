using System.Collections.Generic;
using GrahamVR.Company;
using GrahamVR.Quests;
using UnityEngine;
using UnityEngine.Rendering.PostProcessing;

namespace GrahamVR.Bots
{
	[DisallowMultipleComponent]
	public class GrahamVRMonsterAura : MonoBehaviour
	{
		public float full = 2f;

		public float fade = 7f;

		public PostProcessProfile profile;

		[Range(0f, 1f)]
		public float strength = 0.55f;

		private const float RiseSpeed = 2.2f;

		private const float FallSpeed = 1.4f;

		private static readonly List<GrahamVRMonsterAura> all = new List<GrahamVRMonsterAura>();

		private static PostProcessVolume volume;

		private static float weight;

		private static int lastFrame = -1;

		private static bool killing;

		private void OnEnable()
		{
			if (!all.Contains(this))
			{
				all.Add(this);
			}
		}

		private void OnDisable()
		{
			all.Remove(this);
			if (all.Count == 0)
			{
				weight = 0f;
				killing = false;
				if (volume != null)
				{
					volume.weight = 0f;
				}
			}
		}

		public static void SetKilling(bool on)
		{
			if (on && !killing)
			{
				GrahamVRQuests.Report("caught");
			}
			killing = on;
		}

		private static void Build()
		{
			if (volume != null)
			{
				return;
			}
			PostProcessProfile shared = null;
			foreach (GrahamVRMonsterAura aura in all)
			{
				if (aura != null && aura.profile != null)
				{
					shared = aura.profile;
					break;
				}
			}
			if (!(shared == null))
			{
				GameObject go = new GameObject("Monster Aura (post process)");
				go.hideFlags = HideFlags.DontSave;
				Object.DontDestroyOnLoad(go);
				volume = go.AddComponent<PostProcessVolume>();
				volume.sharedProfile = shared;
				volume.isGlobal = true;
				volume.weight = 0f;
				volume.priority = 50f;
			}
		}

		private static void Drive()
		{
			Build();
			if (volume == null)
			{
				return;
			}
			float scale = 1f;
			foreach (GrahamVRMonsterAura aura in all)
			{
				if (aura != null)
				{
					scale = Mathf.Clamp01(aura.strength);
					break;
				}
			}
			float target = 1f;
			if (!killing)
			{
				Transform eye = Eye();
				target = 0f;
				if (eye != null)
				{
					Vector3 eyePos = eye.position;
					float best = 0f;
					foreach (GrahamVRMonsterAura aura2 in all)
					{
						if (aura2 == null || !aura2.isActiveAndEnabled)
						{
							continue;
						}
						float distance = Vector3.Distance(eyePos, aura2.transform.position);
						float t = Mathf.Clamp01((aura2.fade - distance) / Mathf.Max(aura2.fade - aura2.full, 0.01f));
						if (t > best)
						{
							best = t;
						}
						if (distance <= aura2.full)
						{
							GrahamVRQuests.Report("meet_monster");
						}
					}
					target = Mathf.SmoothStep(0f, 1f, best);
				}
			}
			float goal = scale * target;
			weight = Mathf.MoveTowards(weight, goal, (goal > weight ? RiseSpeed : FallSpeed) * Time.unscaledDeltaTime);
			volume.weight = weight;
		}

		private static Transform Eye()
		{
			Transform head = GrahamVRLocalPlayer.Head;
			if (head != null)
			{
				return head;
			}
			Camera main = Camera.main;
			if (main != null)
			{
				return main.transform;
			}
			return null;
		}

		private void LateUpdate()
		{
			if (lastFrame != Time.frameCount)
			{
				lastFrame = Time.frameCount;
				Drive();
			}
		}
	}
}
