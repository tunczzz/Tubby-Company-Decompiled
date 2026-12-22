// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Hover Outline.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Hover Outline" {
	Properties {
		_Color ("Colour", Vector) = (0.165,0.84,0.92,1)
		_Width ("Width (m)", Range(0, 0.05)) = 0.008
		_Pulse ("Pulse", Range(0, 1)) = 0.35
	}
	SubShader {
		Tags { "Queue"="Geometry+10" "RenderType"="Opaque" }
		Pass {
			Blend One Zero
			ZWrite On
			ZTest LEqual
			Cull Front
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Color;
			float _Pulse;
			float _Width;

static float4 v_glPosition;
static float3 _v12;
static float4 _v89;





static float4 _v9;
static float _v48;
static float4 _v70;

void HoverOutline_vert_main()
{
    _v9.x = dot(_v12, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v12, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v12, transpose(unity_WorldToObject)[2].xyz);
    _v48 = dot(_v9.xyz, _v9.xyz);
    _v48 = rsqrt(_v48);
    float3 _v60 = _v48.xxx * _v9.xyz;
    _v9 = float4(_v60.x, _v60.y, _v60.z, _v9.w);
    _v48 = _Time.y * 5.0f;
    _v48 = sin(_v48);
    _v70.x = _Pulse * 0.5f;
    _v48 = (_v70.x * _v48) + 1.0f;
    _v48 *= _Width;
    float3 _v95 = _v89.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v70 = float4(_v95.x, _v95.y, _v95.z, _v70.w);
    float3 _v106 = (transpose(unity_ObjectToWorld)[0].xyz * _v89.xxx) + _v70.xyz;
    _v70 = float4(_v106.x, _v106.y, _v106.z, _v70.w);
    float3 _v117 = (transpose(unity_ObjectToWorld)[2].xyz * _v89.zzz) + _v70.xyz;
    _v70 = float4(_v117.x, _v117.y, _v117.z, _v70.w);
    float3 _v129 = (transpose(unity_ObjectToWorld)[3].xyz * _v89.www) + _v70.xyz;
    _v70 = float4(_v129.x, _v129.y, _v129.z, _v70.w);
    float3 _v139 = (_v9.xyz * _v48.xxx) + _v70.xyz;
    _v9 = float4(_v139.x, _v139.y, _v139.z, _v9.w);
    _v70 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v70 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v70;
    _v9 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v70;
    v_glPosition = _v9 + transpose(unity_MatrixVP)[3];
    
}

static float4 _f36;



static float _f8;
static float _f24;

void HoverOutline_frag_main()
{
    _f8 = _Time.y * 5.0f;
    _f8 = sin(_f8);
    _f24 = _Pulse * 0.4000000059604644775390625f;
    _f8 = (_f24 * _f8) + 1.0f;
    float3 _f45 = _f8.xxx * _Color.xyz;
    _f36 = float4(_f45.x, _f45.y, _f45.z, _f36.w);
    _f36.w = 1.0f;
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
				_v89 = v.a0;
				_v12 = v.a1;
				HoverOutline_vert_main();
				o.pos = v_glPosition;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				HoverOutline_frag_main();
				return _f36;
			}
			ENDCG
		}
	}
}
