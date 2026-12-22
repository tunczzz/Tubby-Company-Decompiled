using UnityEngine;

namespace GrahamVR.Networking
{
	public static class GrahamVRAntennaColour
	{
		private static bool InHue(string id, float h)
		{
			if (id == "TinkyWinky")
			{
				if (h >= 0.69f)
				{
					return h <= 0.9f;
				}
				return false;
			}
			if (id == "Dipsy")
			{
				if (h >= 0.2f)
				{
					return h <= 0.46f;
				}
				return false;
			}
			if (id == "LaaLaa")
			{
				if (h >= 0.11f)
				{
					return h < 0.2f;
				}
				return false;
			}
			if (id == "Po")
			{
				if (!(h < 0.045f))
				{
					return h > 0.955f;
				}
				return true;
			}
			return true;
		}

		public static bool IsAntenna(string id)
		{
			if (!(id == "TinkyWinky") && !(id == "Dipsy") && !(id == "LaaLaa"))
			{
				return id == "Po";
			}
			return true;
		}

		public static string Needs(string id)
		{
			if (id == "TinkyWinky")
			{
				return "purple";
			}
			if (id == "Dipsy")
			{
				return "green";
			}
			if (id == "LaaLaa")
			{
				return "yellow";
			}
			if (id == "Po")
			{
				return "red";
			}
			return null;
		}

		public static bool Fits(string id, Color fur)
		{
			if (!IsAntenna(id))
			{
				return true;
			}
			Color.RGBToHSV(fur, out var H, out var S, out var V);
			if (S < 0.3f || V < 0.2f)
			{
				return false;
			}
			return InHue(id, H);
		}

		public static bool PlainFur(string skin)
		{
			if (!string.IsNullOrEmpty(skin))
			{
				return skin == "Graham";
			}
			return true;
		}

		public static bool Fits(string id, Color fur, string skin)
		{
			if (!IsAntenna(id))
			{
				return true;
			}
			if (!PlainFur(skin))
			{
				return false;
			}
			return Fits(id, fur);
		}

		public static string Problem(string id, Color fur, string skin)
		{
			if (!IsAntenna(id))
			{
				return null;
			}
			if (!PlainFur(skin))
			{
				return "TAKE OFF YOUR SKIN";
			}
			if (Fits(id, fur))
			{
				return null;
			}
			return "NEEDS " + Needs(id).ToUpper() + " FUR";
		}

		public static bool FitsMine(string id)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null)
			{
				return true;
			}
			return Fits(id, manager.Colour, manager.Cosmetics?.Skin);
		}

		public static string MyProblem(string id)
		{
			GrahamVRNetworkManager manager = GrahamVRNetworkManager.Manager;
			if (manager == null)
			{
				return null;
			}
			return Problem(id, manager.Colour, manager.Cosmetics?.Skin);
		}
	}
}
