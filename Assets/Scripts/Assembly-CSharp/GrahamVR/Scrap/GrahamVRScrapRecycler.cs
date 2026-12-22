using System.Collections;
using System.Collections.Generic;
using TMPro;
using UnityEngine;

namespace GrahamVR.Scrap
{
	public class GrahamVRScrapRecycler : MonoBehaviour
	{
		public static readonly List<GrahamVRScrapRecycler> All = new List<GrahamVRScrapRecycler>();

		[Header("Sound")]
		public AudioSource audioSource;

		public AudioClip recycleSound;

		public AudioClip[] crunches;

		public int crunchCount = 4;

		public float crunchGap = 0.07f;

		public AudioClip payout;

		[Header("Popup")]
		public Transform popupPoint;

		public TMP_FontAsset font;

		public Color mineColour = new Color(1f, 0.72f, 0.2f, 1f);

		public Color otherColour = new Color(0.85f, 0.85f, 0.88f, 1f);

		public float popupSize = 1.2f;

		public float popupRise = 0.7f;

		public float popupTime = 1.4f;

		private void OnEnable()
		{
			All.Add(this);
		}

		private void OnDisable()
		{
			All.Remove(this);
		}

		public static GrahamVRScrapRecycler Nearest(Vector3 p)
		{
			GrahamVRScrapRecycler nearest = null;
			float best = float.MaxValue;
			foreach (GrahamVRScrapRecycler recycler in All)
			{
				float distance = (recycler.transform.position - p).sqrMagnitude;
				if (distance < best)
				{
					best = distance;
					nearest = recycler;
				}
			}
			return nearest;
		}

		public void Feed(Collider c)
		{
			GrahamVRScrap scrap = c.attachedRigidbody ? c.attachedRigidbody.GetComponent<GrahamVRScrap>() : c.GetComponentInParent<GrahamVRScrap>();
			if (scrap && !scrap.Consumed)
			{
				scrap.Recycle(this);
			}
		}

		public void PlayRecycle(GrahamVRScrap s, bool mine)
		{
			string suffix = mine ? " SCRAP" : "";
			StartCoroutine(Grind(s.kind, mine));
			Popup("+" + s.value.ToString() + suffix, mine ? mineColour : otherColour);
		}

		private void PlayAt(AudioClip clip, float pitch, float vol)
		{
			GameObject go = new GameObject("Recycle Sound");
			go.transform.position = audioSource.transform.position;
			AudioSource source = go.AddComponent<AudioSource>();
			source.clip = clip;
			source.pitch = pitch;
			source.volume = audioSource.volume * vol;
			source.spatialBlend = audioSource.spatialBlend;
			source.rolloffMode = audioSource.rolloffMode;
			source.minDistance = audioSource.minDistance;
			source.maxDistance = audioSource.maxDistance;
			source.outputAudioMixerGroup = audioSource.outputAudioMixerGroup;
			source.Play();
			Object.Destroy(go, clip.length / Mathf.Max(0.1f, pitch) + 0.1f);
		}

		private IEnumerator Grind(GrahamVRScrap.Kind kind, bool mine)
		{
			if (!audioSource)
			{
				yield break;
			}
			if (recycleSound)
			{
				audioSource.pitch = 1f;
				float scale = kind == GrahamVRScrap.Kind.GoldBar ? 0.88f : 1f;
				PlayAt(recycleSound, Random.Range(0.96f, 1.04f) * scale, 1f);
				yield return new WaitForSeconds(0.6f);
				if (mine && payout)
				{
					audioSource.PlayOneShot(payout);
				}
				yield break;
			}
			if (crunches == null || crunches.Length == 0)
			{
				yield break;
			}
			int n = kind == GrahamVRScrap.Kind.GoldBar ? crunchCount + 2 : crunchCount;
			for (int i = 0; i < n; i++)
			{
				audioSource.pitch = Random.Range(0.62f, 0.85f);
				audioSource.PlayOneShot(crunches[Random.Range(0, crunches.Length)], Random.Range(0.7f, 1f));
				yield return new WaitForSeconds(crunchGap * Random.Range(0.8f, 1.3f));
			}
			if (mine && payout)
			{
				audioSource.pitch = 1f;
				audioSource.PlayOneShot(payout);
			}
		}

		private void Popup(string text, Color colour)
		{
			GameObject go = new GameObject("Scrap Popup");
			Vector3 position = popupPoint ? popupPoint.position : transform.position + Vector3.up * 2f;
			go.transform.position = position + new Vector3(Random.Range(-0.15f, 0.15f), 0f, Random.Range(-0.15f, 0.15f));
			TextMeshPro t = go.AddComponent<TextMeshPro>();
			if (font)
			{
				t.font = font;
			}
			t.text = text;
			t.fontSize = popupSize;
			t.fontStyle = FontStyles.Bold;
			t.alignment = TextAlignmentOptions.Center;
			t.color = colour;
			t.outlineWidth = 0.2f;
			t.outlineColor = new Color32(0, 0, 0, 200);
			t.rectTransform.sizeDelta = new Vector2(3f, 0.6f);
			StartCoroutine(Float(t));
		}

		private IEnumerator Float(TextMeshPro t)
		{
			Vector3 start = t.transform.position;
			for (float k = 0f; k < 1f; k += Time.deltaTime / popupTime)
			{
				if (!t)
				{
					yield break;
				}
				float ease = 1f - (1f - k) * (1f - k);
				t.transform.position = start + Vector3.up * popupRise * ease;
				t.transform.localScale = Vector3.one * (k < 0.12f ? Mathf.Lerp(0.4f, 1.15f, k / 0.12f) : Mathf.Lerp(1.15f, 1f, (k - 0.12f) * 4f));
				Camera main = Camera.main;
				if (main)
				{
					t.transform.rotation = Quaternion.LookRotation(t.transform.position - main.transform.position);
				}
				t.alpha = k < 0.65f ? 1f : Mathf.Lerp(1f, 0f, (k - 0.65f) / 0.35f);
				yield return null;
			}
			if (t)
			{
				Object.Destroy(t.gameObject);
			}
		}
	}
}
