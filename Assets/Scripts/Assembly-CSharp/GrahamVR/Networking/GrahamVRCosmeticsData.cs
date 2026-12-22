using System;

namespace GrahamVR.Networking
{
	[Serializable]
	public class GrahamVRCosmeticsData
	{
		public string Head;

		public string Face;

		public string Body;

		public string LeftHand;

		public string RightHand;

		public string Eye;

		public string Skin;

		public string NameTag;

		public string Character;

		public string Get(string slotName)
		{
			if (string.IsNullOrEmpty(slotName))
			{
				return null;
			}
			switch (slotName.Trim().ToLowerInvariant())
			{
			case "head":
				return Head;
			case "face":
				return Face;
			case "body":
				return Body;
			case "lefthand":
				return LeftHand;
			case "righthand":
				return RightHand;
			case "eye":
				return Eye;
			case "skin":
				return Skin;
			case "nametag":
				return NameTag;
			case "character":
				return Character;
			default:
				return null;
			}
		}

		public void Set(CosmeticType type, string value)
		{
			switch (type)
			{
			case CosmeticType.Head:
				Head = value;
				break;
			case CosmeticType.Face:
				Face = value;
				break;
			case CosmeticType.Body:
				Body = value;
				break;
			case CosmeticType.BothHands:
				LeftHand = value;
				RightHand = value;
				break;
			case CosmeticType.LeftHand:
				LeftHand = value;
				break;
			case CosmeticType.RightHand:
				RightHand = value;
				break;
			case CosmeticType.Eye:
				Eye = value;
				break;
			case CosmeticType.Skin:
				Skin = value;
				break;
			case CosmeticType.NameTag:
				NameTag = value;
				break;
			case CosmeticType.Character:
				Character = value;
				break;
			}
		}
	}
}
