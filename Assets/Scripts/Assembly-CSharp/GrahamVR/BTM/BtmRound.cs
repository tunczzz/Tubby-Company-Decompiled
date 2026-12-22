using System;

namespace GrahamVR.BTM
{
	[Serializable]
	public struct BtmRound
	{
		public bool active;

		public double startTime;

		public double endTime;

		public int duration;

		public float prep;

		public int[] survivors;

		public int[] monsters;

		public int[] startSurvivors;

		public int[] escaped;

		public string map;

		public string winner;
	}
}
