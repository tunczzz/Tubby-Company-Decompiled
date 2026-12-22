using System.Collections.Generic;
using ExitGames.Client.Photon;
using Photon.Pun;
using Photon.Realtime;
using UnityEngine;

namespace GrahamVR
{
	[DefaultExecutionOrder(-50)]
	public class GrahamVRGlassDirector : MonoBehaviourPunCallbacks, IOnEventCallback
	{
		public const int ShardsPerFrame = 10;

		public const int MaxLiveShards = 360;

		public const int MaxShattersPerFrame = 3;

		private static GrahamVRGlassDirector instance;

		private static bool quitting;

		private readonly List<GrahamVRBreakableWindow> ticking = new List<GrahamVRBreakableWindow>();

		private readonly Queue<GrahamVRBreakableWindow.PendingShatter> pending = new Queue<GrahamVRBreakableWindow.PendingShatter>();

		private readonly List<GrahamVRGlassShard> live = new List<GrahamVRGlassShard>();

		private readonly Stack<GrahamVRGlassShard> pool = new Stack<GrahamVRGlassShard>();

		private readonly Stack<AudioSource> audioPool = new Stack<AudioSource>();

		private readonly List<AudioSource> playing = new List<AudioSource>();

		private int shattersThisFrame;

		private int breaksThisFrame;

		private static readonly List<int> hitInts = new List<int>();

		private static readonly List<float> hitFloats = new List<float>();

		private static readonly List<int> shardInts = new List<int>();

		private static Hashtable roomProps;

		public static GrahamVRGlassDirector Instance
		{
			get
			{
				if (instance == null && !quitting)
				{
					GameObject go = new GameObject("Glass Director");
					go.hideFlags = HideFlags.DontSave;
					instance = go.AddComponent<GrahamVRGlassDirector>();
				}
				return instance;
			}
		}

		public static GrahamVRGlassDirector Existing => instance;

		public int LiveShards => live.Count;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatics()
		{
			instance = null;
			quitting = false;
			hitInts.Clear();
			hitFloats.Clear();
			shardInts.Clear();
			roomProps = null;
		}

		private void Awake()
		{
			if (instance != null && instance != this)
			{
				Object.Destroy(gameObject);
			}
			else
			{
				instance = this;
			}
		}

		private void OnApplicationQuit()
		{
			quitting = true;
		}

		public static Vector3 ListenerPosition()
		{
			Component listener = Camera.main;
			if (listener == null)
			{
				listener = Object.FindAnyObjectByType<AudioListener>();
				if (listener == null)
				{
					return Vector3.zero;
				}
			}
			return listener.transform.position;
		}

		public void StartTicking(GrahamVRBreakableWindow w)
		{
			if (w != null && !ticking.Contains(w))
			{
				ticking.Add(w);
			}
		}

		public void StopTicking(GrahamVRBreakableWindow w)
		{
			ticking.Remove(w);
		}

		public void Enqueue(GrahamVRBreakableWindow.PendingShatter p)
		{
			if (p != null)
			{
				pending.Enqueue(p);
			}
		}

		public void Track(GrahamVRGlassShard s)
		{
			if (s == null)
			{
				return;
			}
			live.Add(s);
			int excess = live.Count - MaxLiveShards;
			for (int i = 0; i < live.Count && excess > 0; i++)
			{
				GrahamVRGlassShard shard = live[i];
				if (shard != null && !shard.Retiring)
				{
					excess--;
					shard.Retire();
				}
			}
		}

		public void Untrack(GrahamVRGlassShard s)
		{
			live.Remove(s);
		}

		private void Update()
		{
			shattersThisFrame = 0;
			breaksThisFrame = 0;
			for (int i = ticking.Count - 1; i >= 0; i--)
			{
				GrahamVRBreakableWindow window = ticking[i];
				if (window == null)
				{
					ticking.RemoveAt(i);
				}
				else
				{
					window.Tick(Time.deltaTime);
				}
			}
			int budget = ShardsPerFrame;
			while (pending.Count > 0)
			{
				GrahamVRBreakableWindow.PendingShatter shatter = pending.Peek();
				if (shatter.Finished)
				{
					pending.Dequeue();
					continue;
				}
				shatter.SpawnNext();
				if (--budget <= 0)
				{
					break;
				}
			}
			for (int j = live.Count - 1; j >= 0; j--)
			{
				if (live[j] == null)
				{
					live.RemoveAt(j);
				}
			}
		}

		private void LateUpdate()
		{
			FlushNetwork();
		}

		public GrahamVRGlassShard RentShard()
		{
			while (pool.Count > 0)
			{
				GrahamVRGlassShard shard = pool.Pop();
				if (shard != null)
				{
					shard.gameObject.SetActive(true);
					return shard;
				}
			}
			return GrahamVRGlassShard.CreatePooled();
		}

		public void ReturnShard(GrahamVRGlassShard s)
		{
			if (s == null)
			{
				return;
			}
			Untrack(s);
			if (!quitting && pool.Count <= 320)
			{
				s.transform.SetParent(transform, false);
				s.gameObject.SetActive(false);
				pool.Push(s);
			}
			else
			{
				Object.Destroy(s.gameObject);
			}
		}

		public bool WantShatterSound()
		{
			if (shattersThisFrame >= MaxShattersPerFrame)
			{
				return false;
			}
			shattersThisFrame++;
			return true;
		}

		public float BreakBudgetScale()
		{
			return 1f / ((float)breaksThisFrame++ * 0.6f + 1f);
		}

		public void PlayAt(AudioClip clip, Vector3 pos, float volume, float pitch, AudioSource template)
		{
			if (clip == null)
			{
				return;
			}
			AudioSource source = null;
			while (audioPool.Count > 0 && source == null)
			{
				source = audioPool.Pop();
			}
			if (source == null)
			{
				GameObject go = new GameObject("Glass Sound");
				go.hideFlags = HideFlags.DontSave;
				go.transform.SetParent(transform, false);
				source = go.AddComponent<AudioSource>();
				source.playOnAwake = false;
			}
			source.transform.SetParent(null, false);
			source.transform.position = pos;
			if (template != null)
			{
				source.outputAudioMixerGroup = template.outputAudioMixerGroup;
				source.minDistance = template.minDistance;
				source.maxDistance = template.maxDistance;
				source.rolloffMode = template.rolloffMode;
			}
			else
			{
				source.minDistance = 1.5f;
				source.maxDistance = 35f;
				source.rolloffMode = AudioRolloffMode.Logarithmic;
			}
			source.spatialBlend = 1f;
			source.dopplerLevel = 0f;
			source.clip = clip;
			source.volume = volume;
			source.pitch = pitch;
			source.gameObject.SetActive(true);
			source.Play();
			playing.Add(source);
		}

		private void FixedUpdate()
		{
			for (int i = playing.Count - 1; i >= 0; i--)
			{
				AudioSource source = playing[i];
				if (source == null)
				{
					playing.RemoveAt(i);
				}
				else if (!source.isPlaying)
				{
					playing.RemoveAt(i);
					source.clip = null;
					source.transform.SetParent(transform, false);
					if (audioPool.Count < 24)
					{
						audioPool.Push(source);
					}
					else
					{
						Object.Destroy(source.gameObject);
					}
				}
			}
		}

		public void SendHit(int windowId, Vector2 local, float damage, Vector3 localDir, float speed, int seed, bool breaks, int stamp)
		{
			hitInts.Add(windowId);
			hitInts.Add(seed);
			hitInts.Add(stamp);
			hitInts.Add(breaks ? 1 : 0);
			hitFloats.Add(local.x);
			hitFloats.Add(local.y);
			hitFloats.Add(damage);
			hitFloats.Add(localDir.x);
			hitFloats.Add(localDir.y);
			hitFloats.Add(localDir.z);
			hitFloats.Add(speed);
		}

		public void SendShardBreak(int windowId, int shardIndex, int seed)
		{
			if (shardInts.Count < 90)
			{
				shardInts.Add(windowId);
				shardInts.Add(shardIndex);
				shardInts.Add(seed);
			}
		}

		public void SetRoomProperty(string key, int stamp)
		{
			if (roomProps == null)
			{
				roomProps = new Hashtable();
			}
			roomProps[key] = stamp;
		}

		private void FlushNetwork()
		{
			if (hitInts.Count == 0 && shardInts.Count == 0 && roomProps == null)
			{
				return;
			}
			if (!PhotonNetwork.InRoom)
			{
				hitInts.Clear();
				hitFloats.Clear();
				shardInts.Clear();
				roomProps = null;
				return;
			}
			if (hitInts.Count > 0 || shardInts.Count > 0)
			{
				object[] data = new object[3]
				{
					hitInts.ToArray(),
					hitFloats.ToArray(),
					shardInts.ToArray()
				};
				RaiseEventOptions options = new RaiseEventOptions
				{
					Receivers = ReceiverGroup.Others
				};
				PhotonNetwork.RaiseEvent(153, data, options, SendOptions.SendReliable);
				hitInts.Clear();
				hitFloats.Clear();
				shardInts.Clear();
			}
			if (roomProps != null)
			{
				if (PhotonNetwork.CurrentRoom != null)
				{
					PhotonNetwork.CurrentRoom.SetCustomProperties(roomProps);
				}
				roomProps = null;
			}
		}

		public void OnEvent(EventData e)
		{
			if (e.Code != 153 || !(e.CustomData is object[] data) || data.Length < 3)
			{
				return;
			}
			if (data[0] is int[] ints && data[1] is float[] floats)
			{
				int count = Mathf.Min(ints.Length / 4, floats.Length / 7);
				for (int i = 0; i < count; i++)
				{
					int n = i * 4;
					int f = i * 7;
					if (GrahamVRBreakableWindow.Registry.TryGetValue(ints[n], out GrahamVRBreakableWindow window) && window != null)
					{
						window.ApplyHit(new Vector2(floats[f], floats[f + 1]), floats[f + 2], new Vector3(floats[f + 3], floats[f + 4], floats[f + 5]), floats[f + 6], ints[n + 1], ints[n + 3] != 0, ints[n + 2], true);
					}
				}
			}
			if (!(data[2] is int[] shards))
			{
				return;
			}
			for (int j = 2; j < shards.Length; j += 3)
			{
				if (GrahamVRBreakableWindow.Registry.TryGetValue(shards[j - 2], out GrahamVRBreakableWindow window2) && window2 != null)
				{
					window2.ApplyShardBreak(shards[j - 1], shards[j]);
				}
			}
		}

		public override void OnJoinedRoom()
		{
			foreach (GrahamVRBreakableWindow window in GrahamVRBreakableWindow.Registry.Values)
			{
				if (window != null)
				{
					window.SyncFromRoom();
				}
			}
		}
	}
}
