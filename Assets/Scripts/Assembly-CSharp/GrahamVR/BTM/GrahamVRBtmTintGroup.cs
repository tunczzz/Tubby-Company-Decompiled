using UnityEngine;
using UnityEngine.UI;

namespace GrahamVR.BTM
{
	[RequireComponent(typeof(RectTransform))]
	public class GrahamVRBtmTintGroup : MaskableGraphic
	{
		public override Color color
		{
			get
			{
				return base.color;
			}
			set
			{
				base.color = value;
				foreach (Transform item in base.transform)
				{
					Graphic component = item.GetComponent<Graphic>();
					if ((bool)component && component != this)
					{
						component.color = value;
					}
				}
			}
		}

		protected override void OnPopulateMesh(VertexHelper vh)
		{
			vh.Clear();
		}

		public override bool Raycast(Vector2 sp, Camera eventCamera)
		{
			return false;
		}
	}
}
