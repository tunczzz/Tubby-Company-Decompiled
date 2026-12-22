using System;
using System.Collections.Generic;
using Photon.Voice.Unity;
using UnityEngine;
using UnityEngine.Audio;

namespace GrahamVR.BTM
{
	public static class GrahamVRBtmMonsterVoice
	{
		public const string MixerPath = "BTM/BtmMonsterVoice";

		public const string FallbackGroup = "Monster";

		private static AudioMixer mixer;

		private static bool loaded;

		public static AudioMixerGroup GroupFor(string monsterId)
		{
			if (!loaded)
			{
				loaded = true;
				mixer = Resources.Load<AudioMixer>("BTM/BtmMonsterVoice");
			}
			if (!mixer)
			{
				return null;
			}
			return Find(monsterId) ?? Find("Monster");
		}

		private static AudioMixerGroup Find(string name)
		{
			if (string.IsNullOrEmpty(name))
			{
				return null;
			}
			AudioMixerGroup[] array = mixer.FindMatchingGroups(name);
			foreach (AudioMixerGroup audioMixerGroup in array)
			{
				if ((bool)audioMixerGroup && string.Equals(audioMixerGroup.name, name, StringComparison.OrdinalIgnoreCase))
				{
					return audioMixerGroup;
				}
			}
			return null;
		}

		public static void Apply(Transform playerRoot, string monsterId, List<KeyValuePair<AudioSource, AudioMixerGroup>> remembered)
		{
			AudioMixerGroup audioMixerGroup = GroupFor(monsterId);
			if (!audioMixerGroup || !playerRoot)
			{
				return;
			}
			Speaker[] componentsInChildren = playerRoot.GetComponentsInChildren<Speaker>(true);
			for (int i = 0; i < componentsInChildren.Length; i++)
			{
				AudioSource component = componentsInChildren[i].GetComponent<AudioSource>();
				if ((bool)component && !(component.outputAudioMixerGroup == audioMixerGroup))
				{
					remembered.Add(new KeyValuePair<AudioSource, AudioMixerGroup>(component, component.outputAudioMixerGroup));
					component.outputAudioMixerGroup = audioMixerGroup;
				}
			}
		}

		public static void Restore(List<KeyValuePair<AudioSource, AudioMixerGroup>> remembered)
		{
			foreach (KeyValuePair<AudioSource, AudioMixerGroup> item in remembered)
			{
				if ((bool)item.Key)
				{
					item.Key.outputAudioMixerGroup = item.Value;
				}
			}
			remembered.Clear();
		}
	}
}
