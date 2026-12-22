using System.Collections.Generic;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR
{
	[RequireComponent(typeof(PhotonView))]
	public class GrahamVRGoreProp : MonoBehaviourPun, IPunObservable
	{
		public string prefabPath = "Gore/GoreTubby";

		public Color furColour = new Color(0.32f, 0.8f, 0.25f, 1f);

		public int goreSeed = 41;

		public float resetAfter = 120f;

		[Header("Antenna (optional)")]
		public Mesh antennaMesh;

		public Material antennaMaterial;

		public Vector3 antennaPosition;

		public Quaternion antennaRotation = Quaternion.identity;

		public Vector3 antennaScale = Vector3.one;

		private const int SplitBit = 32768;

		private GrahamVRGoreRagdoll rag;

		private Rigidbody[] bodies = new Rigidbody[0];

		private GrahamVRGoreRagdoll.Limb[] limbs = new GrahamVRGoreRagdoll.Limb[0];

		private Rigidbody halfL;

		private Rigidbody halfR;

		private int torn;

		private bool applying;

		private float firstTear = -1f;

		private float nextHandSearch;

		private readonly List<GrahamVRGrabPhysics> hands = new List<GrahamVRGrabPhysics>();

		private Vector3[] netPos = new Vector3[0];

		private Quaternion[] netRot = new Quaternion[0];

		private bool haveNet;

		private bool Networked
		{
			get
			{
				if (PhotonNetwork.InRoom && base.photonView != null)
				{
					return base.photonView.ViewID != 0;
				}
				return false;
			}
		}

		private bool InControl
		{
			get
			{
				if (Networked)
				{
					return base.photonView.IsMine;
				}
				return true;
			}
		}

		private int Tracked => bodies.Length + 2;

		private void Start()
		{
			Spawn();
		}

		private void Spawn()
		{
			GameObject prefab = Resources.Load<GameObject>(prefabPath);
			if (prefab == null)
			{
				UnityEngine.Debug.LogWarning(base.name + ": no Resources/" + prefabPath + " - no body here.", this);
				base.enabled = false;
				return;
			}
			GameObject go = Object.Instantiate(prefab, base.transform.position, base.transform.rotation);
			go.name = base.name + " Body";
			rag = go.GetComponent<GrahamVRGoreRagdoll>();
			if (rag == null)
			{
				Object.Destroy(go);
				base.enabled = false;
				return;
			}
			rag.randomColour = false;
			rag.goreSeed = goreSeed;
			rag.Paint(furColour);
			AddAntenna(go.transform);
			Physics.SyncTransforms();
			bodies = go.GetComponentsInChildren<Rigidbody>(true);
			limbs = rag.AllLimbs;
			halfR = null;
			halfL = null;
			torn = 0;
			firstTear = -1f;
			haveNet = false;
			netPos = new Vector3[bodies.Length + 2];
			netRot = new Quaternion[bodies.Length + 2];
			rag.Severed += OnSevered;
			rag.TorsoSplitOpen += OnSplit;
		}

		private void AddAntenna(Transform body)
		{
			if (antennaMesh == null)
			{
				return;
			}
			Transform bone = null;
			Transform[] componentsInChildren = body.GetComponentsInChildren<Transform>(true);
			foreach (Transform t in componentsInChildren)
			{
				if (t.name == "Bone.005")
				{
					bone = t;
					break;
				}
			}
			if (!(bone == null))
			{
				GameObject go = new GameObject("Antenna");
				go.transform.SetParent(bone, false);
				go.transform.localPosition = antennaPosition;
				go.transform.localRotation = antennaRotation;
				go.transform.localScale = antennaScale;
				go.AddComponent<MeshFilter>().sharedMesh = antennaMesh;
				go.AddComponent<MeshRenderer>().sharedMaterial = antennaMaterial;
			}
		}

		private void OnDestroy()
		{
			if (rag != null)
			{
				Object.Destroy(rag.gameObject);
			}
		}

		private Rigidbody Part(int i)
		{
			if (i < bodies.Length)
			{
				return bodies[i];
			}
			if (i != bodies.Length)
			{
				return halfR;
			}
			return halfL;
		}

		private void FindHands()
		{
			if (Time.unscaledTime < nextHandSearch)
			{
				return;
			}
			nextHandSearch = Time.unscaledTime + 1f;
			hands.Clear();
			GrahamVRGrabPhysics[] array = Object.FindObjectsByType<GrahamVRGrabPhysics>(FindObjectsSortMode.None);
			foreach (GrahamVRGrabPhysics g in array)
			{
				if (g.GetComponentInParent<Networking.GrahamVRNetworkPlayer>() == null)
				{
					hands.Add(g);
				}
			}
		}

		private bool Holding(GrahamVRGrabPhysics h)
		{
			if (h == null || !h.isGrabbing || h.fixedJoint == null)
			{
				return false;
			}
			Rigidbody cb = h.fixedJoint.connectedBody;
			if (cb == null)
			{
				return false;
			}
			for (int i = 0; i < Tracked; i++)
			{
				if (Part(i) == cb)
				{
					return true;
				}
			}
			return false;
		}

		private bool AnyLocalHold()
		{
			foreach (GrahamVRGrabPhysics h in hands)
			{
				if (Holding(h))
				{
					return true;
				}
			}
			return false;
		}

		private void FixedUpdate()
		{
			if (rag == null)
			{
				return;
			}
			if ((torn & SplitBit) != 0 && halfL == null && halfR == null)
			{
				FindHalves();
			}
			FindHands();
			bool held = AnyLocalHold();
			if (held && Networked && !base.photonView.IsMine)
			{
				base.photonView.RequestOwnership();
			}
			bool control = held || InControl;
			for (int i = 0; i < Tracked; i++)
			{
				Rigidbody rb = Part(i);
				if (rb != null && rb.isKinematic == control)
				{
					rb.isKinematic = !control;
				}
			}
			if (!control)
			{
				if (haveNet)
				{
					for (int j = 0; j < Tracked && j < netPos.Length; j++)
					{
						Rigidbody rb2 = Part(j);
						if (!(rb2 == null))
						{
							rb2.MovePosition(Vector3.Lerp(rb2.position, netPos[j], 0.35f));
							rb2.MoveRotation(Quaternion.Slerp(rb2.rotation, netRot[j], 0.35f));
						}
					}
				}
			}
			else if (!(resetAfter <= 0f) && !(firstTear <= 0f) && !(Time.time - firstTear <= resetAfter) && (Networked ? (PhotonNetwork.IsMasterClient && !held) : (!held)))
			{
				if (Networked)
				{
					base.photonView.RPC("RPC_GoreReset", RpcTarget.All);
				}
				else
				{
					ResetBody();
				}
			}
		}

		private void FindHalves()
		{
			Transform debris = rag.DebrisRoot;
			if (debris == null)
			{
				return;
			}
			foreach (Transform t in debris)
			{
				if (t.name == "Torso Left")
				{
					halfL = t.GetComponent<Rigidbody>();
				}
				else if (t.name == "Torso Right")
				{
					halfR = t.GetComponent<Rigidbody>();
				}
			}
		}

		private void OnSevered(GrahamVRGoreRagdoll.Limb l)
		{
			int i = System.Array.IndexOf(limbs, l);
			if (i >= 0 && i <= 14)
			{
				torn |= 1 << i;
				if (firstTear < 0f)
				{
					firstTear = Time.time;
				}
				if (!applying && Networked)
				{
					base.photonView.RPC("RPC_GoreTear", RpcTarget.Others, (byte)i);
				}
			}
		}

		private void OnSplit()
		{
			torn |= SplitBit;
			if (firstTear < 0f)
			{
				firstTear = Time.time;
			}
			if (!applying && Networked)
			{
				base.photonView.RPC("RPC_GoreSplit", RpcTarget.Others);
			}
		}

		[PunRPC]
		private void RPC_GoreTear(byte index)
		{
			Apply(1 << index);
		}

		[PunRPC]
		private void RPC_GoreSplit()
		{
			Apply(SplitBit);
		}

		private void Apply(int mask)
		{
			if (rag == null)
			{
				return;
			}
			applying = true;
			try
			{
				for (int i = 0; i < 15 && i < limbs.Length; i++)
				{
					if (((mask >> i) & 1) != 0 && limbs[i] != null && !limbs[i].severed)
					{
						rag.ForceSever(limbs[i], false);
					}
				}
				if ((mask & SplitBit) != 0 && !rag.IsTorsoSplit)
				{
					rag.ForceSplitTorso();
				}
			}
			finally
			{
				applying = false;
			}
		}

		[PunRPC]
		private void RPC_GoreReset()
		{
			ResetBody();
		}

		private void ResetBody()
		{
			foreach (GrahamVRGrabPhysics h in hands)
			{
				if (Holding(h))
				{
					h.ForceRelease();
				}
			}
			if (rag != null)
			{
				rag.Severed -= OnSevered;
				rag.TorsoSplitOpen -= OnSplit;
				Object.Destroy(rag.gameObject);
				rag = null;
			}
			Spawn();
		}

		public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
		{
			if (stream.IsWriting)
			{
				int n = ((rag != null) ? Tracked : 0);
				stream.SendNext((ushort)torn);
				stream.SendNext((byte)n);
				for (int i = 0; i < n; i++)
				{
					Rigidbody rb = Part(i);
					stream.SendNext((rb != null) ? rb.position : Vector3.zero);
					stream.SendNext((rb != null) ? rb.rotation : Quaternion.identity);
				}
				return;
			}
			int mask = (ushort)stream.ReceiveNext();
			int count = (byte)stream.ReceiveNext();
			for (int j = 0; j < count; j++)
			{
				Vector3 p = (Vector3)stream.ReceiveNext();
				Quaternion r = (Quaternion)stream.ReceiveNext();
				if (j < netPos.Length)
				{
					netPos[j] = p;
					netRot[j] = r;
				}
			}
			if (rag == null || count == 0)
			{
				return;
			}
			if ((mask & ~torn) != 0)
			{
				Apply(mask);
			}
			bool had = haveNet;
			haveNet = true;
			if (had || InControl)
			{
				return;
			}
			for (int k = 0; k < count && k < Tracked; k++)
			{
				Rigidbody rb2 = Part(k);
				if (rb2 != null)
				{
					rb2.position = netPos[k];
					rb2.rotation = netRot[k];
				}
			}
		}
	}
}
