using ExitGames.Client.Photon;
using Photon.Pun;
using UnityEngine;

namespace GrahamVR.Admin.Modules
{
	public sealed class TrafficModule : GrahamVRAdminModule
	{
		private const int HistorySize = 120;

		private readonly float[] pingHistory = new float[120];

		private int pingNext;

		private int pingCount;

		private float nextSample;

		private float nextRate;

		private long lastBytesIn;

		private long lastBytesOut;

		private float bytesInPerSecond;

		private float bytesOutPerSecond;

		private float maxPing = 100f;

		private int sendRate = 30;

		private int serializationRate = 15;

		private bool visible;

		public override string Tab => "Network";

		public override string Name => "Traffic";

		public override int Order => 10;

		public override void OnTabShown()
		{
			visible = true;
			base.Ticking = true;
			sendRate = PhotonNetwork.SendRate;
			serializationRate = PhotonNetwork.SerializationRate;
			PhotonPeer photonPeer = Peer();
			if (photonPeer != null)
			{
				lastBytesIn = photonPeer.BytesIn;
				lastBytesOut = photonPeer.BytesOut;
			}
			nextRate = Time.unscaledTime + 1f;
		}

		public override void OnTabHidden()
		{
			visible = false;
			base.Ticking = false;
		}

		public override void OnPanelClosed()
		{
			base.Ticking = false;
		}

		public override void OnPanelOpened()
		{
			base.Ticking = visible;
		}

		public override void OnUpdate()
		{
			float unscaledTime = Time.unscaledTime;
			if (unscaledTime >= nextSample)
			{
				nextSample = unscaledTime + 0.25f;
				float num = 0f;
				if (PhotonNetwork.IsConnected)
				{
					num = PhotonNetwork.GetPing();
				}
				pingHistory[pingNext] = num;
				pingNext = (pingNext + 1) % 120;
				pingCount = Mathf.Min(pingCount + 1, 120);
				maxPing = 50f;
				for (int i = 0; i < pingCount; i++)
				{
					maxPing = Mathf.Max(maxPing, pingHistory[i] * 1.2f);
				}
			}
			if (unscaledTime >= nextRate)
			{
				PhotonPeer photonPeer = Peer();
				if (photonPeer != null)
				{
					float num2 = unscaledTime - nextRate + 1f;
					long bytesIn = photonPeer.BytesIn;
					long bytesOut = photonPeer.BytesOut;
					bytesInPerSecond = (float)(bytesIn - lastBytesIn) / num2;
					bytesOutPerSecond = (float)(bytesOut - lastBytesOut) / num2;
					lastBytesIn = bytesIn;
					lastBytesOut = bytesOut;
				}
				nextRate = unscaledTime + 1f;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			int offset = ((pingCount >= 120) ? pingNext : 0);
			GrahamVRAdminText grahamVRAdminText = gui.Fmt.Clear();
			int value = ((pingCount >= 1) ? Mathf.RoundToInt(pingHistory[(pingNext + 119) % 120]) : 0);
			gui.PlotLines("Ping (30 s)", pingHistory, pingCount, offset, 0f, maxPing, 56f, grahamVRAdminText.Append(value).Append(" ms"));
			PhotonPeer photonPeer = Peer();
			if (photonPeer != null)
			{
				gui.Value("Download", gui.Fmt.Clear().AppendBytes((long)bytesInPerSecond).Append("/s"));
				gui.Value("Upload", gui.Fmt.Clear().AppendBytes((long)bytesOutPerSecond).Append("/s"));
				gui.Value("Total in / out", gui.Fmt.Clear().AppendBytes(photonPeer.BytesIn).Append(" / ")
					.AppendBytes(photonPeer.BytesOut));
				gui.Value("Ping variance", photonPeer.RoundTripTimeVariance, " ms");
				gui.Value("Resent reliable", photonPeer.ResentReliableCommands);
				gui.Value("Queued in / out", gui.Fmt.Clear().Append(photonPeer.QueuedIncomingCommands).Append(" / ")
					.Append(photonPeer.QueuedOutgoingCommands));
			}
			if (gui.SliderInt("Send rate", ref sendRate, 1, 60, " /s"))
			{
				PhotonNetwork.SendRate = sendRate;
				if (serializationRate > sendRate)
				{
					serializationRate = sendRate;
					PhotonNetwork.SerializationRate = serializationRate;
				}
			}
			if (gui.SliderInt("Serialization rate", ref serializationRate, 1, 60, " /s"))
			{
				serializationRate = Mathf.Min(serializationRate, sendRate);
				PhotonNetwork.SerializationRate = serializationRate;
			}
			gui.TextDim("Rates only change what this client sends.");
		}

		internal static PhotonPeer Peer()
		{
			if (PhotonNetwork.NetworkingClient != null)
			{
				return PhotonNetwork.NetworkingClient.LoadBalancingPeer;
			}
			return null;
		}
	}
}
