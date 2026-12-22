using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRJawMovement : MonoBehaviour
	{
		[Header("Audio Settings")]
		public AudioSource audioSource;

		public float sensitivity = 5f;

		[Header("Jaw Bone Rotation (Optional)")]
		public GameObject jaw;

		public float minRotation;

		public float maxRotation = 40f;

		[Header("Blend Shape Settings")]
		public SkinnedMeshRenderer skinnedMesh;

		public string blendShapeName = "Mouth";

		public float maxBlendWeight = 100f;

		private readonly float[] samples = new float[256];

		private int blendShapeIndex = -1;

		private void Start()
		{
			if (skinnedMesh != null && skinnedMesh.sharedMesh != null)
			{
				blendShapeIndex = skinnedMesh.sharedMesh.GetBlendShapeIndex(blendShapeName);
				if (blendShapeIndex < 0)
				{
					Debug.LogWarning("[JawMovement] Blend shape \"" + blendShapeName + "\" not found on " + skinnedMesh.name, this);
				}
			}
		}

		private void Update()
		{
			if (audioSource == null)
			{
				return;
			}
			audioSource.GetOutputData(samples, 0);
			float num = 0f;
			for (int i = 0; i < samples.Length; i++)
			{
				num += Mathf.Abs(samples[i]);
			}
			float num2 = Mathf.Clamp01(num / (float)samples.Length * sensitivity);
			if (jaw != null)
			{
				jaw.transform.localRotation = Quaternion.Euler(Mathf.Lerp(minRotation, maxRotation, num2), 0f, 0f);
			}
			if (skinnedMesh != null && blendShapeIndex >= 0)
			{
				skinnedMesh.SetBlendShapeWeight(blendShapeIndex, Mathf.Lerp(0f, maxBlendWeight, num2));
			}
		}
	}
}
