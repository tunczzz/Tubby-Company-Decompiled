using System;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Networking
{
	public class GrahamVRRandomBundleStand : MonoBehaviour
	{
		[Serializable]
		public class GambleBundle
		{
			public string bundleId;

			public GameObject displayObject;

			[Range(0f, 100f)]
			public float percentChance = 10f;
		}

		public GrahamVRIAPButton Button;

		public GrahamVRBundleInfoPanel Panel;

		[Header("Bundles")]
		public List<GambleBundle> bundles = new List<GambleBundle>();

		[Header("Roll Animation")]
		public float rollDuration = 2.5f;

		public float startInterval = 0.05f;

		public float endInterval = 0.25f;

		public float idleInterval = 0.35f;

		public float serverTimeout = 15f;

		public float showPrizeTime = 6f;

		private bool isRolling;

		private string result;

		private bool resultIn;

		private Coroutine idle;

		private Coroutine roll;

		private void OnEnable()
		{
			if ((bool)Button)
			{
				Button.onPurchase.AddListener(StartRoll);
				Button.RandomOpened += OnButtonResult;
			}
			GrahamVRPlayFab.RandomBundleOpened += OnServerPrize;
			HideAllDisplays();
			StartIdleShuffle();
		}

		private void OnDisable()
		{
			if ((bool)Button)
			{
				Button.onPurchase.RemoveListener(StartRoll);
				Button.RandomOpened -= OnButtonResult;
				Button.Locked = false;
			}
			GrahamVRPlayFab.RandomBundleOpened -= OnServerPrize;
			StopAllCoroutines();
			roll = null;
			idle = null;
			isRolling = false;
		}

		private void OnServerPrize(string bundleId)
		{
			result = bundleId;
			resultIn = true;
			if (!isRolling)
			{
				StartRoll();
			}
		}

		private void OnButtonResult(string bundleId)
		{
			if (string.IsNullOrEmpty(bundleId))
			{
				result = null;
				resultIn = true;
			}
		}

		public void StartRoll()
		{
			if (!isRolling && bundles.Count != 0)
			{
				StopIdleShuffle();
				if (!resultIn)
				{
					result = null;
				}
				roll = StartCoroutine(RollRoutine());
			}
		}

		private IEnumerator RollRoutine()
		{
			isRolling = true;
			if ((bool)Button)
			{
				Button.Locked = true;
			}
			if ((bool)Panel && (bool)Panel.Title)
			{
				Panel.Title.text = "ROLLING...";
			}
			float waited = 0f;
			while (!resultIn && waited < serverTimeout)
			{
				ShowRandom();
				yield return new WaitForSeconds(startInterval);
				waited += startInterval;
			}
			float timer = 0f;
			float interval = startInterval;
			while (timer < rollDuration)
			{
				ShowRandom();
				timer += interval;
				interval = Mathf.Lerp(startInterval, endInterval, timer / rollDuration);
				yield return new WaitForSeconds(interval);
			}
			HideAllDisplays();
			GambleBundle prize = Find(result);
			if (prize != null)
			{
				if ((bool)prize.displayObject)
				{
					prize.displayObject.SetActive(true);
				}
				if ((bool)Panel && (bool)Panel.Title)
				{
					Panel.Title.text = "YOU GOT\n" + BundleName(prize.bundleId);
				}
				GrahamVRIAPSounds.Play((GrahamVRIAPSounds s) => s.Prize, base.transform.position + Vector3.up);
			}
			else
			{
				if ((bool)Panel && (bool)Panel.Title)
				{
					Panel.Title.text = "OPENS ON\nNEXT LOGIN";
				}
				GrahamVRIAPSounds.Play((GrahamVRIAPSounds s) => s.Failed, base.transform.position + Vector3.up);
			}
			resultIn = false;
			result = null;
			isRolling = false;
			if ((bool)Button)
			{
				Button.Locked = false;
			}
			yield return new WaitForSeconds(showPrizeTime);
			if ((bool)Panel)
			{
				Panel.Refresh();
			}
			roll = null;
			StartIdleShuffle();
		}

		private void ShowRandom()
		{
			GrahamVRIAPSounds.Play((GrahamVRIAPSounds s) => s.RollTick, base.transform.position + Vector3.up);
			HideAllDisplays();
			GambleBundle gambleBundle = bundles[UnityEngine.Random.Range(0, bundles.Count)];
			if ((bool)gambleBundle.displayObject)
			{
				gambleBundle.displayObject.SetActive(true);
			}
		}

		public GambleBundle RollBundle()
		{
			List<GambleBundle> unowned = new List<GambleBundle>();
			List<GambleBundle> partial = new List<GambleBundle>();
			GrahamVRBundleCatalog catalog = ((bool)Panel ? Panel.Catalog : null);
			foreach (GambleBundle bundle in bundles)
			{
				if (!catalog || catalog.Find(bundle.bundleId) == null)
				{
					continue;
				}
				string[] grantItems = catalog.Find(bundle.bundleId).GrantItems;
				if (grantItems == null || grantItems.Length == 0)
				{
					continue;
				}
				int owned = 0;
				for (int i = 0; i < grantItems.Length; i++)
				{
					if (GrahamVRPlayFab.Owns(grantItems[i]))
					{
						owned++;
					}
				}
				if (owned == 0)
				{
					unowned.Add(bundle);
				}
				else if (owned < grantItems.Length)
				{
					partial.Add(bundle);
				}
			}
			List<GambleBundle> pool = ((unowned.Count > 0) ? unowned : partial);
			if (pool.Count == 0)
			{
				return null;
			}
			float total = 0f;
			foreach (GambleBundle item in pool)
			{
				total += Mathf.Max(0f, item.percentChance);
			}
			if (total <= 0f)
			{
				return pool[UnityEngine.Random.Range(0, pool.Count)];
			}
			float roll = UnityEngine.Random.Range(0f, total);
			float acc = 0f;
			foreach (GambleBundle item2 in pool)
			{
				acc += Mathf.Max(0f, item2.percentChance);
				if (roll <= acc)
				{
					return item2;
				}
			}
			return pool[pool.Count - 1];
		}

		private GambleBundle Find(string id)
		{
			if (string.IsNullOrEmpty(id))
			{
				return null;
			}
			foreach (GambleBundle bundle in bundles)
			{
				if (bundle != null && bundle.bundleId == id)
				{
					return bundle;
				}
			}
			return null;
		}

		private string BundleName(string id)
		{
			GrahamVRBundleCatalog catalog = ((bool)Panel ? Panel.Catalog : null);
			if ((bool)catalog)
			{
				GrahamVRBundleCatalog.Bundle bundle = catalog.Find(id);
				if (bundle != null && !string.IsNullOrEmpty(bundle.DisplayName))
				{
					id = bundle.DisplayName;
				}
			}
			return id.ToUpperInvariant();
		}

		private void StartIdleShuffle()
		{
			StopIdleShuffle();
			idle = StartCoroutine(IdleShuffleRoutine());
		}

		private void StopIdleShuffle()
		{
			if (idle != null)
			{
				StopCoroutine(idle);
				idle = null;
			}
		}

		private IEnumerator IdleShuffleRoutine()
		{
			int index = 0;
			while (true)
			{
				HideAllDisplays();
				if (bundles.Count > 0)
				{
					GambleBundle gambleBundle = bundles[index % bundles.Count];
					if ((bool)gambleBundle.displayObject)
					{
						gambleBundle.displayObject.SetActive(true);
					}
					index++;
				}
				yield return new WaitForSeconds(idleInterval);
			}
		}

		private void HideAllDisplays()
		{
			foreach (GambleBundle bundle in bundles)
			{
				if (bundle != null && (bool)bundle.displayObject)
				{
					bundle.displayObject.SetActive(false);
				}
			}
		}
	}
}
