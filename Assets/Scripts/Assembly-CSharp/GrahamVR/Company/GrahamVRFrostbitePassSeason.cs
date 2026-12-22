using System;
using System.Collections.Generic;
using System.Globalization;
using System.Text;
using UnityEngine;

namespace GrahamVR.Company
{
	[CreateAssetMenu(menuName = "Tubby/Frostbite Pass Season", fileName = "Frostbite Pass Season")]
	public class GrahamVRFrostbitePassSeason : ScriptableObject
	{
		[Serializable]
		public class Reward
		{
			public bool premium;

			public string displayName = "";

			public string itemId = "";

			[Min(0f)]
			public int gold;

			public Sprite icon;

			public bool HasReward => !string.IsNullOrEmpty(itemId) || gold > 0;
		}

		[Header("Season")]
		public int season = 1;

		public string endsUtc = "2027-05-13T00:00:00Z";

		[Header("Levels")]
		public int xpPerLevel = 2900;

		public int levelCostGold = 1000;

		public int playXp = 100;

		public int playXpSeconds = 300;

		[Header("Premium (a Meta durable add-on)")]
		public string premiumSku = "frostbite_pass_s1";

		public string premiumItemId = "FROSTBITEPASS_S1";

		[Header("Rewards (one per level, 7 per page)")]
		public List<Reward> rewards = new List<Reward>();

		public const int PerPage = 7;

		public int Levels => rewards.Count;

		public int Pages => Mathf.Max(1, Mathf.CeilToInt((float)rewards.Count / 7f));

		public DateTime EndsUtc
		{
			get
			{
				if (DateTime.TryParse(endsUtc, CultureInfo.InvariantCulture, DateTimeStyles.AdjustToUniversal | DateTimeStyles.AssumeUniversal, out var result))
				{
					return result;
				}
				return DateTime.UtcNow.AddDays(30.0);
			}
		}

		public int LevelForXp(int xp)
		{
			return Mathf.Clamp(xp / Mathf.Max(1, xpPerLevel) + 1, 1, Mathf.Max(1, Levels));
		}

		public string ToTitleDataJson()
		{
			StringBuilder sb = new StringBuilder();
			sb.Append("{\n  \"season\": ").Append(season).Append(",\n  \"ends\": \"").Append(endsUtc)
				.Append('"')
				.Append(",\n  \"xpPerLevel\": ")
				.Append(xpPerLevel)
				.Append(",\n  \"levelCost\": ")
				.Append(levelCostGold)
				.Append(",\n  \"premiumItem\": \"")
				.Append(premiumItemId)
				.Append('"')
				.Append(",\n  \"playXp\": ")
				.Append(playXp)
				.Append(",\n  \"playXpSeconds\": ")
				.Append(playXpSeconds)
				.Append(",\n  \"rewards\": [\n");
			for (int i = 0; i < rewards.Count; i++)
			{
				Reward reward = rewards[i];
				sb.Append("    { \"premium\": ").Append(reward.premium ? "true" : "false").Append(", \"item\": \"")
					.Append(reward.itemId ?? "")
					.Append('"')
					.Append(", \"gold\": ")
					.Append(reward.gold)
					.Append(" }")
					.Append((i + 1 < rewards.Count) ? ",\n" : "\n");
			}
			sb.Append("  ]\n}");
			return sb.ToString();
		}
	}
}
