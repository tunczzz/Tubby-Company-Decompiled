// Hand-written port of the shipped TubbyVR program (blob_0_2 vertex/fragment, decoded with spirv-cross).
// rebuild_from_blob.py cannot carry the non-TEXCOORD colour varying of this program, so the maths is ported by hand.
// Mesh layout (GrahamVRChristmasLightString.Halo): uv0 = quad corner (-1..1), uv1.x = glow size, colour = bulb colour.
Shader "GrahamVR/Christmas Glow" {
	Properties {
		_Intensity ("Intensity", Range(0, 4)) = 0.9
		_Falloff ("Falloff", Range(0.5, 6)) = 2.4
	}
	SubShader {
		Tags { "Queue"="Transparent+10" "RenderType"="Transparent" "IgnoreProjector"="True" }
		Pass {
			Blend One One
			ZWrite Off
			ZTest LEqual
			Cull Off
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float _Intensity;
			float _Falloff;

			struct appdata {
				float4 vertex : POSITION;
				float2 uv0 : TEXCOORD0;
				float2 uv1 : TEXCOORD1;
				float4 color : COLOR;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 uv : TEXCOORD0;
				float4 color : TEXCOORD1;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				// view-space centre of the halo quad
				float4 wpos = mul(unity_ObjectToWorld, float4(v.vertex.xyz, 1.0));
				float3 vpos = mul(unity_MatrixV, wpos).xyz;
				float dist = length(vpos);
				float scale = length(float3(unity_ObjectToWorld[0][0], unity_ObjectToWorld[1][0], unity_ObjectToWorld[2][0]));
				// pull the quad towards the camera by 0.6 * its world size (never closer than 5 cm)
				float pulled = max(dist - scale * v.uv1.x * 0.6, 0.05);
				vpos *= pulled / max(dist, 0.0001);
				// expand the corner in view space (camera-facing billboard)
				vpos.xy += v.uv0 * v.uv1.x * scale;
				o.pos = mul(UNITY_MATRIX_P, float4(vpos, 1.0));
				o.uv = v.uv0;
				o.color = v.color;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				float r = max(1.0 - length(i.uv), 0.0);
				float g = exp2(log2(r) * _Falloff) * _Intensity;
				return float4(g * i.color.rgb, 0.0);
			}
			ENDCG
		}
	}
}
