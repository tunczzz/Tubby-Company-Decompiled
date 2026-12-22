// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Admin Panel Wireframe.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Admin Panel Wireframe" {
	Properties {
		_ColorA ("Palette A", Vector) = (1,0.25,0.8,1)
		_ColorB ("Palette B", Vector) = (0.2,0.9,1,1)
		_ColorC ("Palette C", Vector) = (0.6,0.3,1,1)
		_Rainbow ("Rainbow (1) or Palette (0)", Range(0, 1)) = 1
		_Speed ("Colour Speed", Float) = 0.35
		_Spread ("Colour Bands per Meter", Float) = 1.2
		_Shimmer ("Per-Triangle Shimmer", Range(0, 1)) = 0.2
		_Lines ("Lines", Range(0, 1)) = 1
		_LineWidth ("Line Width (pixels)", Range(0.5, 6)) = 1.5
		_Intensity ("Line Brightness", Range(0, 4)) = 1.6
		_Glow ("Glow", Range(0, 3)) = 0.9
		_GlowWidth ("Glow Width (pixels)", Range(0.5, 20)) = 5
		_HotCore ("White-Hot Core", Range(0, 1)) = 0.35
		_Rim ("Rim Glow", Range(0, 3)) = 0.35
		_RimPower ("Rim Power", Range(0.5, 8)) = 2.5
		_Inflate ("Inflate (meters)", Range(0, 0.02)) = 0.002
		_Fade ("Fade", Range(0, 1)) = 1
		[Enum(UnityEngine.Rendering.CullMode)] _Cull ("Cull", Float) = 2
	}
	SubShader {
		Tags { "IgnoreProjector"="True" "Queue"="Transparent+20" "RenderType"="Transparent" }
		Pass {
			Blend One One
			ZWrite Off
			ZTest LEqual
			Cull [_Cull]
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _ColorA;
			float4 _ColorB;
			float4 _ColorC;
			float _Fade;
			float _Glow;
			float _GlowWidth;
			float _HotCore;
			float _Inflate;
			float _Intensity;
			float _LineWidth;
			float _Lines;
			float _Rainbow;
			float _Rim;
			float _RimPower;
			float _Shimmer;
			float _Speed;
			float _Spread;

static float4 v_glPosition;
static float4 _v12;
static float3 _v60;
static float3 v_TEXCOORD2;
static float3 v_TEXCOORD1;
static float4 _v156;
static float3 v_TEXCOORD0;
static float v_TEXCOORD3;





static float3 _v9;
static float4 _v58;
static float _v83;
static float4 _v155;

void AdminWire_vert_main()
{
    _v9 = _v12.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v9 = (transpose(unity_ObjectToWorld)[0].xyz * _v12.xxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2].xyz * _v12.zzz) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[3].xyz * _v12.www) + _v9;
    _v58.x = dot(_v60, transpose(unity_WorldToObject)[0].xyz);
    _v58.y = dot(_v60, transpose(unity_WorldToObject)[1].xyz);
    _v58.z = dot(_v60, transpose(unity_WorldToObject)[2].xyz);
    _v83 = dot(_v58.xyz, _v58.xyz);
    _v83 = rsqrt(_v83);
    float3 _v95 = _v83.xxx * _v58.xyz;
    _v58 = float4(_v95.x, _v95.y, _v95.z, _v58.w);
    _v83 = dot(_v58.xyz, _v58.xyz);
    _v83 = sqrt(_v83);
    _v83 = max(_v83, 9.9999997473787516355514526367188e-05f);
    _v83 = _Inflate / _v83;
    _v9 = (_v58.xyz * _v83.xxx) + _v9;
    v_TEXCOORD2 = _v58.xyz;
    _v58 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v58 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v58;
    _v58 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v58;
    v_TEXCOORD1 = _v9;
    v_glPosition = _v58 + transpose(unity_MatrixVP)[3];
    _v155 = _v156;
    v_TEXCOORD0 = _v155.xyz;
    v_TEXCOORD3 = _v155.w;
    
}

static float3 f_TEXCOORD1;
static float f_TEXCOORD3;
static float3 f_TEXCOORD2;
static float3 f_TEXCOORD0;
static float4 _f373;





static float4 _f9;
static float _f41;
static float3 _f101;
static float2 _f108;
static float3 _f119;
static float3 _f139;
static float _f200;
static float _f273;

void AdminWire_frag_main()
{
    _f9.x = f_TEXCOORD1.y * _Spread;
    _f9.x = (_Time.y * _Speed) + _f9.x;
    _f41 = f_TEXCOORD3 * _Shimmer;
    _f9.x = (_f41 * _Lines) + _f9.x;
    _f41 = frac(_f9.x);
    float3 _f66 = _f9.xxx + float3(0.0f, 0.666666686534881591796875f, 0.3333333432674407958984375f);
    _f9 = float4(_f66.x, _f9.y, _f66.y, _f66.z);
    float3 _f71 = frac(_f9.xzw);
    _f9 = float4(_f71.x, _f9.y, _f71.y, _f71.z);
    float3 _f81 = (_f9.xzw * 6.0f.xxx) + (-3.0f).xxx;
    _f9 = float4(_f81.x, _f9.y, _f81.y, _f81.z);
    float3 _f89 = abs(_f9.xzw) + (-1.0f).xxx;
    _f9 = float4(_f89.x, _f9.y, _f89.y, _f89.z);
    float3 _f97 = clamp(_f9.xzw, 0.0f.xxx, 1.0f.xxx);
    _f9 = float4(_f97.x, _f9.y, _f97.y, _f97.z);
    _f101.x = _f41 * 3.0f;
    _f108 = (_f41.xx * 3.0f.xx) + float2(-1.0f, -2.0f);
    _f41 = min(_f101.x, 1.0f);
    _f119 = (-_ColorA.xyz) + _ColorB.xyz;
    _f119 = (_f41.xxx * _f119) + _ColorA.xyz;
    _f139 = (-_f119) + _ColorC.xyz;
    _f108.x = _f108.x;
    _f108.x = clamp(_f108.x, 0.0f, 1.0f);
    _f41 = max(_f108.y, 0.0f);
    _f101 = (_f108.xxx * _f139) + _f119;
    _f119 = (-_f101) + _ColorA.xyz;
    _f101 = (_f41.xxx * _f119) + _f101;
    float3 _f179 = _f9.xzw + (-_f101);
    _f9 = float4(_f179.x, _f179.y, _f179.z, _f9.w);
    float3 _f190 = (_Rainbow.xxx * _f9.xyz) + _f101;
    _f9 = float4(_f190.x, _f190.y, _f190.z, _f9.w);
    _f101 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f200 = dot(_f101, _f101);
    _f200 = rsqrt(_f200);
    _f101 = _f200.xxx * _f101;
    _f200 = dot(f_TEXCOORD2, f_TEXCOORD2);
    _f200 = rsqrt(_f200);
    _f119 = _f200.xxx * f_TEXCOORD2;
    _f200 = dot(_f119, _f101);
    _f200 = min(abs(_f200), 1.0f);
    _f200 = (-_f200) + 1.0f;
    _f200 = log2(_f200);
    _f200 *= _RimPower;
    _f200 = exp2(_f200);
    _f200 *= _Rim;
    _f101 = ddx(f_TEXCOORD0);
    _f119 = ddy(f_TEXCOORD0);
    _f101 = abs(_f101) + abs(_f119);
    _f101 = max(_f101, 9.9999997473787516355514526367188e-06f.xxx);
    _f101 = f_TEXCOORD0 / _f101;
    _f108.x = min(_f101.z, _f101.y);
    _f101.x = min(_f108.x, _f101.x);
    _f273 = max(_GlowWidth, 0.100000001490116119384765625f);
    _f108.x = (-_f101.x) / _f273;
    _f108.x *= 1.44269502162933349609375f;
    _f108.x = exp2(_f108.x);
    _f108.x *= _Glow;
    _f273 = (_LineWidth * 0.5f) + 0.5f;
    _f101.x = (-_f101.x) + _f273;
    _f101.x = clamp(_f101.x, 0.0f, 1.0f);
    _f108.x = (_f101.x * _Intensity) + _f108.x;
    _f101.x *= _HotCore;
    _f101.x *= _Intensity;
    _f101.x *= _Lines;
    _f200 = (_f108.x * _Lines) + _f200;
    float3 _f360 = (_f9.xyz * _f200.xxx) + _f101.xxx;
    _f9 = float4(_f360.x, _f360.y, _f360.z, _f9.w);
    float3 _f369 = _f9.xyz * _Fade.xxx;
    _f9 = float4(_f369.x, _f369.y, _f369.z, _f9.w);
    _f373 = float4(_f9.xyz.x, _f9.xyz.y, _f9.xyz.z, _f373.w);
    _f373.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float4 a2 : COLOR;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 t0 : TEXCOORD0;
				float t3 : TEXCOORD3;
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v12 = v.a0;
				_v60 = v.a1;
				_v156 = v.a2;
				AdminWire_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t3 = v_TEXCOORD3;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD3 = i.t3;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				AdminWire_frag_main();
				return _f373;
			}
			ENDCG
		}
	}
}
