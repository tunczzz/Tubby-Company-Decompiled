// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Admin Panel Outline.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Admin Panel Outline" {
	Properties {
		_Color ("Color", Vector) = (0.7,0.5,1,0.9)
		_Width ("Width (meters)", Range(0, 0.05)) = 0.012
		[Enum(UnityEngine.Rendering.CompareFunction)] _ZTest ("ZTest", Float) = 8
	}
	SubShader {
		Tags { "IgnoreProjector"="True" "Queue"="Transparent+50" "RenderType"="Transparent" }
		Pass {
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest [_ZTest]
			Cull Front
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Color;
			float _Width;

static float4 v_glPosition;
static float3 _v12;
static float4 _v65;





static float4 _v9;
static float _v48;
static float4 _v63;

void AdminOutline_vert_main()
{
    _v9.x = dot(_v12, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v12, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v12, transpose(unity_WorldToObject)[2].xyz);
    _v48 = dot(_v9.xyz, _v9.xyz);
    _v48 = rsqrt(_v48);
    float3 _v60 = _v48.xxx * _v9.xyz;
    _v9 = float4(_v60.x, _v60.y, _v60.z, _v9.w);
    float3 _v71 = _v65.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v63 = float4(_v71.x, _v71.y, _v71.z, _v63.w);
    float3 _v82 = (transpose(unity_ObjectToWorld)[0].xyz * _v65.xxx) + _v63.xyz;
    _v63 = float4(_v82.x, _v82.y, _v82.z, _v63.w);
    float3 _v93 = (transpose(unity_ObjectToWorld)[2].xyz * _v65.zzz) + _v63.xyz;
    _v63 = float4(_v93.x, _v93.y, _v93.z, _v63.w);
    float3 _v105 = (transpose(unity_ObjectToWorld)[3].xyz * _v65.www) + _v63.xyz;
    _v63 = float4(_v105.x, _v105.y, _v105.z, _v63.w);
    float3 _v117 = (_v9.xyz * _Width.xxx) + _v63.xyz;
    _v9 = float4(_v117.x, _v117.y, _v117.z, _v9.w);
    _v63 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v63 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v63;
    _v9 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v63;
    v_glPosition = _v9 + transpose(unity_MatrixVP)[3];
    
}

static float4 _f9;



void AdminOutline_frag_main()
{
    _f9 = _Color;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v65 = v.a0;
				_v12 = v.a1;
				AdminOutline_vert_main();
				o.pos = v_glPosition;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				AdminOutline_frag_main();
				return _f9;
			}
			ENDCG
		}
	}
}
