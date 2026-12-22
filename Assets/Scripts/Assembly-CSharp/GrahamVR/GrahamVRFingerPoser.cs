using System;
using Photon.Pun;
using GrahamVR.Networking;
using UnityEngine;
using UnityEngine.XR;

namespace GrahamVR
{
	public class GrahamVRFingerPoser : MonoBehaviour
	{
		[Serializable]
		public class HandBones
		{
			public XRNode node;

			public Transform[] triggerFinger = new Transform[0];

			public Transform[] gripFinger = new Transform[0];

			public Transform[] thumb = new Transform[0];
		}

		private struct Joint
		{
			public Transform bone;

			public Quaternion rest;

			public Vector3 axis;
		}

		private struct PosedHand
		{
			public XRNode node;

			public Joint[] trigger;

			public Joint[] grip;

			public Joint[] thumb;

			public float triggerValue;

			public float gripValue;

			public float thumbValue;
		}

		public HandBones leftHand = new HandBones
		{
			node = XRNode.LeftHand
		};

		public HandBones rightHand = new HandBones
		{
			node = XRNode.RightHand
		};

		public float fingerCurlAngle = 60f;

		public float thumbCurlAngle = 35f;

		public float curlSpeed = 15f;

		private PosedHand left;

		private PosedHand right;

		private PhotonView view;

		private readonly float[] remote = new float[6];

		public float[] GetCurls()
		{
			return new float[6] { left.triggerValue, left.gripValue, left.thumbValue, right.triggerValue, right.gripValue, right.thumbValue };
		}

		public void SetRemoteCurls(float[] curls)
		{
			for (int i = 0; i < remote.Length && i < curls.Length; i++)
			{
				remote[i] = curls[i];
			}
		}

		private void Awake()
		{
			left = Build(leftHand);
			right = Build(rightHand);
			view = ((GetComponentInParent<GrahamVRNetworkPlayer>() != null) ? GetComponentInParent<PhotonView>() : null);
		}

		private void Update()
		{
			if (view != null && PhotonNetwork.InRoom && !view.IsMine)
			{
				PoseRemote(ref left, remote[0], remote[1], remote[2]);
				PoseRemote(ref right, remote[3], remote[4], remote[5]);
			}
			else
			{
				Pose(ref left);
				Pose(ref right);
			}
		}

		private void PoseRemote(ref PosedHand hand, float trigger, float grip, float thumb)
		{
			float t = curlSpeed * Time.deltaTime;
			hand.triggerValue = Mathf.Lerp(hand.triggerValue, trigger, t);
			hand.gripValue = Mathf.Lerp(hand.gripValue, grip, t);
			hand.thumbValue = Mathf.Lerp(hand.thumbValue, thumb, t);
			Apply(hand.trigger, hand.triggerValue * fingerCurlAngle);
			Apply(hand.grip, hand.gripValue * fingerCurlAngle);
			Apply(hand.thumb, hand.thumbValue * thumbCurlAngle);
		}

		private PosedHand Build(HandBones hand)
		{
			return new PosedHand
			{
				node = hand.node,
				trigger = BuildJoints(hand.triggerFinger),
				grip = BuildJoints(hand.gripFinger),
				thumb = BuildJoints(hand.thumb)
			};
		}

		private Joint[] BuildJoints(Transform[] bones)
		{
			if (bones == null)
			{
				return new Joint[0];
			}
			Joint[] joints = new Joint[bones.Length];
			Vector3 up = transform.up;
			for (int i = 0; i < bones.Length; i++)
			{
				if (!(bones[i] == null))
				{
					Vector3 axis = Vector3.Cross(up, bones[i].up).normalized;
					joints[i] = new Joint
					{
						bone = bones[i],
						rest = bones[i].localRotation,
						axis = bones[i].InverseTransformDirection(axis)
					};
				}
			}
			return joints;
		}

		private void Pose(ref PosedHand hand)
		{
			float trigger = GrahamVRPCInput.Trigger(hand.node);
			float grip = GrahamVRPCInput.Grip(hand.node);
			bool primaryTouched = GrahamVRPCInput.Button(hand.node, CommonUsages.primaryTouch);
			bool secondaryTouched = GrahamVRPCInput.Button(hand.node, CommonUsages.secondaryTouch);
			float t = curlSpeed * Time.deltaTime;
			hand.triggerValue = Mathf.Lerp(hand.triggerValue, trigger, t);
			hand.gripValue = Mathf.Lerp(hand.gripValue, grip, t);
			hand.thumbValue = Mathf.Lerp(hand.thumbValue, (primaryTouched || secondaryTouched) ? 1f : 0f, t);
			Apply(hand.trigger, hand.triggerValue * fingerCurlAngle);
			Apply(hand.grip, hand.gripValue * fingerCurlAngle);
			Apply(hand.thumb, hand.thumbValue * thumbCurlAngle);
		}

		private void Apply(Joint[] joints, float angle)
		{
			for (int i = 0; i < joints.Length; i++)
			{
				Joint joint = joints[i];
				if (joint.bone != null)
				{
					joint.bone.localRotation = joint.rest * Quaternion.AngleAxis(angle, joint.axis);
				}
			}
		}
	}
}
