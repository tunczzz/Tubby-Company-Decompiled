using Photon.Pun;
using GrahamVR.Company;
using UnityEngine;

namespace GrahamVR
{
	public class GrahamVRTalk : MonoBehaviourPun
	{
		[Header("Skinned Mesh Renderer")]
		public SkinnedMeshRenderer skinnedMeshRenderer;

		public string blendShapeName = "Mouth";

		public int blendShapeIndex;

		[Header("Audio Adjustments")]
		public float maxBlendShapeValue = 100f;

		public float volumeSensitivity = 1f;

		[Header("Audio Source")]
		public AudioSource audioSource;

		[Header("Music")]
		public bool keepPlaying = true;

		private readonly float[] samples = new float[1024];

		private float currentBlendShapeValue;

		private float average;

		private float peak;

		private const float MaxDistanceSqr = 15f;

		private void OnEnable()
		{
			if (audioSource == null)
			{
				audioSource = GetComponent<AudioSource>();
			}
			if (skinnedMeshRenderer == null)
			{
				skinnedMeshRenderer = GetComponentInChildren<SkinnedMeshRenderer>();
			}
			if (skinnedMeshRenderer != null && skinnedMeshRenderer.sharedMesh != null && !string.IsNullOrEmpty(blendShapeName))
			{
				int index = skinnedMeshRenderer.sharedMesh.GetBlendShapeIndex(blendShapeName);
				if (index < 0)
				{
					Debug.LogWarning("[Graham Talk] No blend shape named \"" + blendShapeName + "\" on " + skinnedMeshRenderer.name, this);
				}
				else
				{
					blendShapeIndex = index;
				}
			}
			StartMusic();
		}

		private void StartMusic()
		{
			if (keepPlaying && !(audioSource == null) && !(audioSource.clip == null) && !audioSource.isPlaying)
			{
				audioSource.loop = true;
				audioSource.Play();
			}
		}

		private void LateUpdate()
		{
			if (audioSource == null || audioSource.clip == null || skinnedMeshRenderer == null)
			{
				return;
			}
			if (keepPlaying && !audioSource.isPlaying && audioSource.isActiveAndEnabled && Application.isFocused)
			{
				StartMusic();
			}
			Transform listener;
			if (GrahamVRLocalPlayer.Head != null)
			{
				listener = GrahamVRLocalPlayer.Head;
			}
			else
			{
				listener = (Camera.main != null) ? Camera.main.transform : null;
			}
			float target = 0f;
			if (listener == null || (listener.position - transform.position).sqrMagnitude >= MaxDistanceSqr)
			{
				if (currentBlendShapeValue < 0.01f)
				{
					return;
				}
			}
			else if (audioSource.isPlaying)
			{
				AudioClip clip = audioSource.clip;
				int offset = Mathf.Clamp(audioSource.timeSamples, 0, Mathf.Max(0, clip.samples - 1));
				if (clip.GetData(samples, offset))
				{
					float loudness = Loudness(samples);
					average = Mathf.Lerp(average, loudness, Time.deltaTime * 1.5f);
					peak = Mathf.Max(peak * Mathf.Exp(Time.deltaTime * -0.4f), loudness, 0.0001f);
					float t = Mathf.InverseLerp(average * 0.6f, peak, loudness);
					target = maxBlendShapeValue * (t * Mathf.Clamp01(t * volumeSensitivity * 100f));
				}
			}
			float rate = (target > currentBlendShapeValue) ? 22f : 12f;
			currentBlendShapeValue = Mathf.Lerp(currentBlendShapeValue, target, 1f - Mathf.Exp(-(rate * Time.deltaTime)));
			skinnedMeshRenderer.SetBlendShapeWeight(blendShapeIndex, currentBlendShapeValue);
		}

		private static float Loudness(float[] soundSamples)
		{
			float sum = 0f;
			for (int i = 0; i < soundSamples.Length; i++)
			{
				sum += soundSamples[i] * soundSamples[i];
			}
			return Mathf.Sqrt(sum / (float)soundSamples.Length);
		}
	}
}
