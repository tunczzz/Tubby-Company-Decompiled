using System.Collections.Generic;
using UnityEngine;

namespace GrahamVR.Networking
{
	public static class GrahamVRValueSaver
	{
		public static void SaveDictionary(string location, Dictionary<string, string> value)
		{
			PlayerPrefs.SetString(location, string.Join(",", value.Keys));
			foreach (KeyValuePair<string, string> item in value)
			{
				PlayerPrefs.SetString(location + item.Key, item.Value ?? "");
			}
		}

		public static Dictionary<string, string> GetDictionary(string location)
		{
			Dictionary<string, string> dictionary = new Dictionary<string, string>();
			string[] array = PlayerPrefs.GetString(location).Split(',');
			foreach (string text in array)
			{
				if (text.Length > 0)
				{
					dictionary[text] = PlayerPrefs.GetString(location + text);
				}
			}
			return dictionary;
		}
	}
}
