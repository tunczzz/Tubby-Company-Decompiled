// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_BTM Sonar Marker.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/BTM Sonar Marker" {
	Properties {
		_Color ("Color", Vector) = (1,1,0,1)
		_Fade ("Fade", Range(0, 1)) = 1
		_Fill ("Fill", Range(0, 1)) = 0.25
		_RimPower ("Rim Power", Range(0.5, 8)) = 2.2
	}
	SubShader {
		Tags { "Queue"="Overlay+10" "RenderType"="Transparent" "IgnoreProjector"="True" }
		Pass {
			Blend SrcAlpha One
			ZWrite Off
			ZTest Always
			Cull Off
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Color;
			float _Fade;
			float _Fill;
			float _RimPower;

static float4 v_glPosition;
static float4 _v12;
static float3 _v90;
static float3 v_TEXCOORD0;
static float v_TEXCOORD2;
static float3 v_TEXCOORD1;





static float3 _v9;
static float4 _v58;
static float _v112;

void SonarMarker_vert_main()
{
    _v9 = _v12.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v9 = (transpose(unity_ObjectToWorld)[0].xyz * _v12.xxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2].xyz * _v12.zzz) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[3].xyz * _v12.www) + _v9;
    _v58 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v58 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v58;
    _v58 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v58;
    v_glPosition = _v58 + transpose(unity_MatrixVP)[3];
    _v58.x = dot(_v90, transpose(unity_WorldToObject)[0].xyz);
    _v58.y = dot(_v90, transpose(unity_WorldToObject)[1].xyz);
    _v58.z = dot(_v90, transpose(unity_WorldToObject)[2].xyz);
    _v112 = dot(_v58.xyz, _v58.xyz);
    _v112 = rsqrt(_v112);
    v_TEXCOORD0 = _v112.xxx * _v58.xyz;
    v_TEXCOORD2 = _v9.y;
    _v9 = (-_v9) + _WorldSpaceCameraPos;
    _v112 = dot(_v9, _v9);
    _v112 = rsqrt(_v112);
    v_TEXCOORD1 = _v112.xxx * _v9;
    
}

static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float f_TEXCOORD2;
static float4 _f130;





static float3 _f9;
static float _f27;
static float3 _f34;
static float _f87;

void SonarMarker_frag_main()
{
    _f9.x = dot(f_TEXCOORD0, f_TEXCOORD0);
    _f9.x = rsqrt(_f9.x);
    _f9 = _f9.xxx * f_TEXCOORD0;
    _f27 = dot(f_TEXCOORD1, f_TEXCOORD1);
    _f27 = rsqrt(_f27);
    _f34 = _f27.xxx * f_TEXCOORD1;
    _f9.x = dot(_f9, _f34);
    _f9.x = min(abs(_f9.x), 1.0f);
    _f9.x = (-_f9.x) + 1.0f;
    _f9.x = log2(_f9.x);
    _f9.x *= _RimPower;
    _f9.x = exp2(_f9.x);
    _f9.x += _Fill;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f87 = _Time.y * 6.0f;
    _f87 = (f_TEXCOORD2 * 40.0f) + (-_f87);
    _f87 = sin(_f87);
    _f87 = (_f87 * 0.1500000059604644775390625f) + 0.85000002384185791015625f;
    _f9.x = _f87 * _f9.x;
    _f9.x *= _Fade;
    _f9.x *= _Color.w;
    _f130.w = _f9.x;
    float3 _f141 = _Color.xyz * 1.5f.xxx;
    _f130 = float4(_f141.x, _f141.y, _f141.z, _f130.w);
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 t0 : TEXCOORD0;
				float t2 : TEXCOORD2;
				float3 t1 : TEXCOORD1;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v12 = v.a0;
				_v90 = v.a1;
				SonarMarker_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t2 = v_TEXCOORD2;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD1 = i.t1;
				SonarMarker_frag_main();
				return _f130;
			}
			ENDCG
		}
	}
}
