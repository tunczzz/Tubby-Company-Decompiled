// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Admin Panel Trail.json. Bodies are the game's code verbatim; re-run the script, then _tools/shaders/add_color_varying.py
// (adds the vertex-colour varying _v82 -> _f213 that the generator drops).
Shader "GrahamVR/Admin Panel Trail" {
	Properties {
		_ColorA ("Palette A", Vector) = (1,0.25,0.8,1)
		_ColorB ("Palette B", Vector) = (0.2,0.9,1,1)
		_ColorC ("Palette C", Vector) = (0.6,0.3,1,1)
		_Rainbow ("Rainbow (1) or Palette (0)", Range(0, 1)) = 1
		_Speed ("Colour Speed", Float) = 0.35
		_Bands ("Colour Bands Along Trail", Float) = 1.5
		_Intensity ("Brightness", Range(0, 4)) = 1.4
		_HotCore ("White-Hot Core", Range(0, 1)) = 0.3
		_Softness ("Edge Softness", Range(0.05, 1)) = 0.6
	}
	SubShader {
		Tags { "IgnoreProjector"="True" "Queue"="Transparent+30" "RenderType"="Transparent" }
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

			float _Bands;
			float4 _ColorA;
			float4 _ColorB;
			float4 _ColorC;
			float _HotCore;
			float _Intensity;
			float _Rainbow;
			float _Softness;
			float _Speed;

static float4 v_glPosition;
static float4 _v11;
static float4 _v82;
static float4 _v83;
static float2 v_TEXCOORD0;
static float2 _v89;





static float4 _v9;
static float4 _v48;

void AdminTrail_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v48 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v48 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v48;
    _v48 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v48;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v48;
    _v82 = _v83;
    v_TEXCOORD0 = _v89;
    
}

static float2 f_TEXCOORD0;
static float4 _f213;
static float4 _f246;





static float4 _f9;
static float _f42;
static float3 _f88;
static float2 _f94;
static float3 _f105;
static float3 _f125;
static float _f179;

void AdminTrail_frag_main()
{
    _f9.x = _Time.y * _Speed;
    _f9.x = (f_TEXCOORD0.x * _Bands) + (-_f9.x);
    _f42 = frac(_f9.x);
    float3 _f53 = _f9.xxx + float3(0.0f, 0.666666686534881591796875f, 0.3333333432674407958984375f);
    _f9 = float4(_f53.x, _f9.y, _f53.y, _f53.z);
    float3 _f58 = frac(_f9.xzw);
    _f9 = float4(_f58.x, _f9.y, _f58.y, _f58.z);
    float3 _f68 = (_f9.xzw * 6.0f.xxx) + (-3.0f).xxx;
    _f9 = float4(_f68.x, _f9.y, _f68.y, _f68.z);
    float3 _f76 = abs(_f9.xzw) + (-1.0f).xxx;
    _f9 = float4(_f76.x, _f9.y, _f76.y, _f76.z);
    float3 _f84 = clamp(_f9.xzw, 0.0f.xxx, 1.0f.xxx);
    _f9 = float4(_f84.x, _f9.y, _f84.y, _f84.z);
    _f88.x = _f42 * 3.0f;
    _f94 = (_f42.xx * 3.0f.xx) + float2(-1.0f, -2.0f);
    _f42 = min(_f88.x, 1.0f);
    _f105 = (-_ColorA.xyz) + _ColorB.xyz;
    _f105 = (_f42.xxx * _f105) + _ColorA.xyz;
    _f125 = (-_f105) + _ColorC.xyz;
    _f94.x = _f94.x;
    _f94.x = clamp(_f94.x, 0.0f, 1.0f);
    _f42 = max(_f94.y, 0.0f);
    _f88 = (_f94.xxx * _f125) + _f105;
    _f105 = (-_f88) + _ColorA.xyz;
    _f88 = (_f42.xxx * _f105) + _f88;
    float3 _f165 = _f9.xzw + (-_f88);
    _f9 = float4(_f165.x, _f165.y, _f165.z, _f9.w);
    float3 _f176 = (_Rainbow.xxx * _f9.xyz) + _f88;
    _f9 = float4(_f176.x, _f176.y, _f176.z, _f9.w);
    _f179 = (f_TEXCOORD0.y * 2.0f) + (-1.0f);
    _f179 = (-abs(_f179)) + 1.0f;
    _f88.x = 1.0f / _Softness;
    _f179 *= _f88.x;
    _f179 = clamp(_f179, 0.0f, 1.0f);
    _f88.x = (_f179 * (-2.0f)) + 3.0f;
    _f179 *= _f179;
    _f179 *= _f88.x;
    _f179 *= _f213.w;
    float3 _f222 = _f179.xxx * _f9.xyz;
    _f9 = float4(_f222.x, _f222.y, _f222.z, _f9.w);
    _f179 *= _f179;
    _f179 *= _HotCore;
    float3 _f242 = (_f9.xyz * _Intensity.xxx) + _f179.xxx;
    _f9 = float4(_f242.x, _f242.y, _f242.z, _f9.w);
    _f246 = float4(_f9.xyz.x, _f9.xyz.y, _f9.xyz.z, _f246.w);
    _f246.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float4 a1 : COLOR;
				float2 a2 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float4 tcol : COLOR0;
				float2 t0 : TEXCOORD0;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v83 = v.a1;
				_v89 = v.a2;
				AdminTrail_vert_main();
				o.pos = v_glPosition;
				o.tcol = _v82;
				o.t0 = v_TEXCOORD0;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				_f213 = i.tcol;
				f_TEXCOORD0 = i.t0;
				AdminTrail_frag_main();
				return _f246;
			}
			ENDCG
		}
	}
}
