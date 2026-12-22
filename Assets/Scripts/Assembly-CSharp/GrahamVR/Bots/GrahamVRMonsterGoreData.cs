using System;
using UnityEngine;

namespace GrahamVR.Bots
{
	public class GrahamVRMonsterGoreData : ScriptableObject
	{
		[Serializable]
		public class Cut
		{
			public string rootBone;

			public Mesh limb;

			public Vector3 stumpPos;

			public Vector3 stumpDir;

			public Vector3 endPos;

			public Vector3 endDir;

			public float stumpRadius;

			public float endRadius;

			public Quaternion bindLocalRotation;
		}

		public Mesh body;

		public Cut[] cuts = new Cut[0];
	}
}
