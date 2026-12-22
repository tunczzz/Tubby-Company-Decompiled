using ExitGames.Client.Photon;

namespace GrahamVR.Admin.Modules
{
	public sealed class LatencySimulationModule : GrahamVRAdminModule
	{
		private bool enabledSim;

		private int lagOut;

		private int lagIn;

		private int jitterOut;

		private int jitterIn;

		private int lossOut;

		private int lossIn;

		public override string Tab => "Network";

		public override string Name => "Latency Simulation";

		public override int Order => 20;

		public override void OnPanelOpened()
		{
			PhotonPeer photonPeer = TrafficModule.Peer();
			if (photonPeer != null)
			{
				NetworkSimulationSet networkSimulationSettings = photonPeer.NetworkSimulationSettings;
				enabledSim = photonPeer.IsSimulationEnabled;
				lagOut = networkSimulationSettings.OutgoingLag;
				lagIn = networkSimulationSettings.IncomingLag;
				jitterOut = networkSimulationSettings.OutgoingJitter;
				jitterIn = networkSimulationSettings.IncomingJitter;
				lossOut = networkSimulationSettings.OutgoingLossPercentage;
				lossIn = networkSimulationSettings.IncomingLossPercentage;
			}
		}

		public override void OnGUI(GrahamVRAdminGui gui)
		{
			PhotonPeer photonPeer = TrafficModule.Peer();
			if (photonPeer == null)
			{
				gui.TextDim("No Photon client.");
				return;
			}
			bool flag = gui.Toggle("Simulate bad network", ref enabledSim);
			bool flag2 = gui.SliderInt("Lag out", ref lagOut, 0, 500, " ms");
			bool flag3 = gui.SliderInt("Lag in", ref lagIn, 0, 500, " ms");
			bool flag4 = gui.SliderInt("Jitter out", ref jitterOut, 0, 200, " ms");
			bool flag5 = gui.SliderInt("Jitter in", ref jitterIn, 0, 200, " ms");
			bool flag6 = gui.SliderInt("Loss out", ref lossOut, 0, 50, " %");
			bool flag7 = gui.SliderInt("Loss in", ref lossIn, 0, 50, " %");
			bool flag8 = flag | flag2 | flag3 | flag4 | flag5 | flag6 | flag7;
			float width = gui.SplitWidth(4);
			if (gui.Button("Good", width))
			{
				Preset(30, 5, 0);
				flag8 = true;
			}
			gui.SameLine();
			if (gui.Button("Wi-Fi", width))
			{
				Preset(80, 30, 2);
				flag8 = true;
			}
			gui.SameLine();
			if (gui.Button("Awful", width))
			{
				Preset(250, 90, 8);
				flag8 = true;
			}
			gui.SameLine();
			if (gui.Button("Off##sim", width))
			{
				enabledSim = false;
				lagOut = (lagIn = 0);
				jitterOut = (jitterIn = 0);
				lossOut = (lossIn = 0);
				flag8 = true;
			}
			if (flag8)
			{
				Apply(photonPeer);
			}
			NetworkSimulationSet networkSimulationSettings = photonPeer.NetworkSimulationSettings;
			gui.Value("Lost packets out / in", gui.Fmt.Clear().Append(networkSimulationSettings.LostPackagesOut).Append(" / ").Append(networkSimulationSettings.LostPackagesIn));
			gui.TextDim("Only this client's traffic. Lag applies to each direction, so ping grows by in + out.");
		}

		public override void OnShutdown()
		{
			if (enabledSim)
			{
				enabledSim = false;
				PhotonPeer photonPeer = TrafficModule.Peer();
				if (photonPeer != null)
				{
					photonPeer.IsSimulationEnabled = false;
				}
			}
		}

		private void Preset(int lag, int jitter, int loss)
		{
			enabledSim = true;
			lagOut = lag;
			lagIn = lag;
			jitterOut = jitter;
			jitterIn = jitter;
			lossOut = loss;
			lossIn = loss;
		}

		private void Apply(PhotonPeer peer)
		{
			NetworkSimulationSet networkSimulationSettings = peer.NetworkSimulationSettings;
			networkSimulationSettings.OutgoingLag = lagOut;
			networkSimulationSettings.IncomingLag = lagIn;
			networkSimulationSettings.OutgoingJitter = jitterOut;
			networkSimulationSettings.IncomingJitter = jitterIn;
			networkSimulationSettings.OutgoingLossPercentage = lossOut;
			networkSimulationSettings.IncomingLossPercentage = lossIn;
			peer.IsSimulationEnabled = enabledSim;
		}
	}
}
