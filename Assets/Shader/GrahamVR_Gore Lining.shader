// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Lining.json. Bodies are the game's code verbatim.
// HAND-FINISHED after generation (re-running the script drops this): colour varying c0 (_240 -> _12).
Shader "GrahamVR/Gore Lining" {
	Properties {
		_Color ("Colour", Vector) = (0.2,0.01,0.015,1)
	}
	SubShader {
		Tags { "Queue"="Geometry+1" "RenderType"="Opaque" }
		Pass {
			Tags { "LightMode"="ForwardBase" }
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
			#include "UnityLightingCommon.cginc"

			float4 _Color;

static float4 v_glPosition;
static float4 _v11;
static float3 _v87;
static float3 _v240;





static float4 _v9;
static float4 _v50;
static float _v110;
static float3 _v124;
static float4 _v141;
static float3 _v151;

void GoreLining_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v50 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v50 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v50;
    _v50 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v50;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v50;
    _v9.x = dot(_v87, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v87, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v87, transpose(unity_WorldToObject)[2].xyz);
    _v110 = dot(_v9.xyz, _v9.xyz);
    _v110 = rsqrt(_v110);
    _v9 = _v110.xxxx * _v9.xyzz;
    _v124.x = _v9.y * _v9.y;
    _v124.x = (_v9.x * _v9.x) + (-_v124.x);
    _v141 = _v9.ywzx * _v9;
    float3 _v148 = -_v9.xyw;
    _v9 = float4(_v148.x, _v148.y, _v148.z, _v9.w);
    _v151.x = dot(unity_SHBr, _v141);
    _v151.y = dot(unity_SHBg, _v141);
    _v151.z = dot(unity_SHBb, _v141);
    _v124 = (unity_SHC.xyz * _v124.xxx) + _v151;
    _v9.w = 1.0f;
    _v151.x = dot(unity_SHAr, _v9);
    _v151.y = dot(unity_SHAg, _v9);
    _v151.z = dot(unity_SHAb, _v9);
    _v9.x = dot(_v9.xyz, _WorldSpaceLightPos0.xyz);
    _v9.x = clamp(_v9.x, 0.0f, 1.0f);
    _v124 += _v151;
    float3 _v220 = (_LightColor0.xyz * _v9.xxx) + _v124;
    _v9 = float4(_v220.x, _v220.y, _v220.z, _v9.w);
    float3 _v227 = max(_v9.xyz, 0.07999999821186065673828125f.xxx);
    _v9 = float4(_v227.x, _v227.y, _v227.z, _v9.w);
    float3 _v236 = _v9.xyz * _Color.xyz;
    _v9 = float4(_v236.x, _v236.y, _v236.z, _v9.w);
    _v240 = _v9.xyz;
    
}

static float4 _f9;
static float3 _f12;





void GoreLining_frag_main()
{
    _f9 = float4(_f12.x, _f12.y, _f12.z, _f9.w);
    _f9.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 c0 : TEXCOORD0;   // vertex-lit colour varying (_240 -> _12)
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v87 = v.a1;
				GoreLining_vert_main();
				o.pos = v_glPosition;
				o.c0 = _v240;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				_f12 = i.c0;
				GoreLining_frag_main();
				return _f9;
			}
			ENDCG
		}
	}
}
