// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Blood Field.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Gore Blood Field" {
	Properties {
		_MainTex ("Blood Height", 2D) = "black" {}
		_GoreNoiseTex ("Noise", 2D) = "gray" {}
		_Thin ("Thin Colour", Vector) = (0.484,0.052,0.065,1)
		_Deep ("Deep Colour", Vector) = (0.297,0.019,0.026,1)
		_Fade ("Fade", Range(0, 1)) = 1
	}
	SubShader {
		Tags { "Queue"="Transparent-10" "IgnoreProjector"="True" "RenderType"="Transparent" }
		Pass {
			Tags { "LightMode"="ForwardBase" }
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest LEqual
			Cull Off
			Offset -1, -1
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float4 _Deep;
			float _Fade;
			float4 _Thin;
			Texture2D _GoreNoiseTex;
			Texture2D _MainTex;
			SamplerState sampler_GoreNoiseTex;
			SamplerState sampler_MainTex;

static float4 v_glPosition;
static float4 _v11;
static float2 v_TEXCOORD3;
static float3 v_TEXCOORD1;
static float2 v_TEXCOORD0;
static float2 _v156;
static float3 v_TEXCOORD4;
static float3 v_TEXCOORD2;





static float4 _v9;
static float4 _v44;
static float4 _v62;
static float _v98;
static float3 _v179;
static float4 _v196;
static float3 _v202;

void GoreBloodField_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    float3 _v59 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = float4(_v59.x, _v59.y, _v59.z, _v9.w);
    _v62 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v62 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v62;
    _v62 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v62;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v62;
    _v98 = dot(transpose(unity_ObjectToWorld)[0].xyz, transpose(unity_ObjectToWorld)[0].xyz);
    _v98 = rsqrt(_v98);
    float3 _v113 = _v98.xxx * transpose(unity_ObjectToWorld)[0].xyz;
    _v44 = float4(_v113.x, _v113.y, _v113.z, _v44.w);
    v_TEXCOORD3.x = dot(_v9.xyz, _v44.xyz);
    _v98 = dot(transpose(unity_ObjectToWorld)[1].xyz, transpose(unity_ObjectToWorld)[1].xyz);
    _v98 = rsqrt(_v98);
    float3 _v141 = _v98.xxx * transpose(unity_ObjectToWorld)[1].xyz;
    _v44 = float4(_v141.x, _v141.y, _v141.z, _v44.w);
    v_TEXCOORD3.y = dot(_v9.xyz, _v44.xyz);
    v_TEXCOORD1 = _v9.xyz;
    v_TEXCOORD0 = _v156;
    _v9.x = dot(transpose(unity_ObjectToWorld)[2].xyz, transpose(unity_ObjectToWorld)[2].xyz);
    _v9.x = rsqrt(_v9.x);
    float3 _v175 = _v9.xxx * transpose(unity_ObjectToWorld)[2].xyz;
    _v9 = float4(_v175.x, _v175.y, _v175.z, _v9.w);
    _v179.x = _v9.y * _v9.y;
    _v179.x = (_v9.x * _v9.x) + (-_v179.x);
    _v196 = _v9.yzzx * _v9.xyzz;
    _v202.x = dot(unity_SHBr, _v196);
    _v202.y = dot(unity_SHBg, _v196);
    _v202.z = dot(unity_SHBb, _v196);
    _v179 = (unity_SHC.xyz * _v179.xxx) + _v202;
    _v9.w = 1.0f;
    _v202.x = dot(unity_SHAr, _v9);
    _v202.y = dot(unity_SHAg, _v9);
    _v202.z = dot(unity_SHAb, _v9);
    _v179 += _v202;
    _v98 = dot(_v9.xyz, _WorldSpaceLightPos0.xyz);
    _v98 = clamp(_v98, 0.0f, 1.0f);
    v_TEXCOORD4 = _v9.xyz;
    float3 _v272 = (_LightColor0.xyz * _v98.xxx) + _v179;
    _v9 = float4(_v272.x, _v272.y, _v272.z, _v9.w);
    float3 _v279 = max(_v9.xyz, 0.14000000059604644775390625f.xxx);
    _v9 = float4(_v279.x, _v279.y, _v279.z, _v9.w);
    v_TEXCOORD2 = _v9.xyz;
    
}

static float2 f_TEXCOORD3;
static float2 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD4;
static float3 f_TEXCOORD2;
static float4 _f395;





static float4 _f9;
static float3 _f21;
static float4 _f31;
static float _f50;
static float _f59;
static bool _f100;
static float3 _f114;
static float _f130;
static bool _f144;
static float4 _f176;
static float3 _f194;
static float _f203;
static float3 _f209;
static bool _f226;
static float3 _f232;
static float3 _f244;
static float3 _f269;
static float4 _f376;

void GoreBloodField_frag_main()
{
    float2 _f16 = f_TEXCOORD3 * 0.7200000286102294921875f.xx;
    _f9 = float4(_f16.x, _f16.y, _f9.z, _f9.w);
    _f21 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f9.xy).xyz;
    float3 _f36 = _f21.yzx + (-0.5f).xxx;
    _f31 = float4(_f36.x, _f36.y, _f36.z, _f31.w);
    float2 _f46 = (_f31.xy * 0.00999999977648258209228515625f.xx) + f_TEXCOORD0;
    _f9 = float4(_f46.x, _f46.y, _f9.z, _f9.w);
    _f50 = _MainTex.Sample(sampler_MainTex, _f9.xy).x;
    _f59 = _f50 + (-0.0500000007450580596923828125f);
    _f9.x = (_f31.z * 0.100000001490116119384765625f) + _f50;
    float3 _f77 = _f9.xxx + float3(-0.20000000298023223876953125f, -0.23999999463558197021484375f, -0.23499999940395355224609375f);
    _f9 = float4(_f77.x, _f9.y, _f77.y, _f77.z);
    float3 _f86 = _f9.xzw * float3(28.5714321136474609375f, 3.8461539745330810546875f, 15.38461208343505859375f);
    _f9 = float4(_f86.x, _f9.y, _f86.y, _f86.z);
    float3 _f95 = clamp(_f9.xzw, 0.0f.xxx, 1.0f.xxx);
    _f9 = float4(_f95.x, _f9.y, _f95.y, _f95.z);
    _f100 = _f59 < 0.0f;
    if ((int(_f100) * (-1)) != 0)
    {
        discard;
    }
    _f114 = (_f9.xzw * (-2.0f).xxx) + 3.0f.xxx;
    float3 _f127 = _f9.xzw * _f9.xzw;
    _f9 = float4(_f127.x, _f127.y, _f127.z, _f9.w);
    _f130 = (_f114.x * _f9.x) + (-0.00999999977648258209228515625f);
    float3 _f141 = _f9.xyz * _f114;
    _f9 = float4(_f141.x, _f141.y, _f141.z, _f9.w);
    _f144 = _f130 < 0.0f;
    if ((int(_f144) * (-1)) != 0)
    {
        discard;
    }
    _f114 = (-_Thin.xyz) + _Deep.xyz;
    _f114 = (_f9.yyy * _f114) + _Thin.xyz;
    float3 _f187 = (_f9.zyy * float3(0.199999988079071044921875f, 0.5f, 0.10000002384185791015625f)) + float3(0.800000011920928955078125f, 0.5f, 0.89999997615814208984375f);
    _f176 = float4(_f187.x, _f187.y, _f187.z, _f176.w);
    _f114 *= _f176.xxx;
    _f194 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f203 = dot(_f194, _f194);
    _f203 = rsqrt(_f203);
    _f209 = _f203.xxx * _f194;
    _f194 = (_f194 * _f203.xxx) + _WorldSpaceLightPos0.xyz;
    _f203 = dot(f_TEXCOORD4, _f209);
    _f226 = _f203 < 0.0f;
    _f203 = _f226 ? (-1.0f) : 1.0f;
    _f232 = _f203.xxx * f_TEXCOORD4;
    _f203 = dot(-_f209, _f232);
    _f203 += _f203;
    _f244 = (_f232 * (-_f203.xxx)) + (-_f209);
    _f203 = dot(_f232, _f209);
    _f203 = clamp(_f203, 0.0f, 1.0f);
    _f203 = (-_f203) + 1.0f;
    _f31 = unity_SpecCube0.SampleLevel(samplerunity_SpecCube0, _f244, 1.5f);
    _f269.x = _f31.w + (-1.0f);
    _f269.x = (unity_SpecCube0_HDR.w * _f269.x) + 1.0f;
    _f269.x = log2(_f269.x);
    _f269.x *= unity_SpecCube0_HDR.y;
    _f269.x = exp2(_f269.x);
    _f269.x *= unity_SpecCube0_HDR.x;
    _f269 = _f31.xyz * _f269.xxx;
    _f130 = _f203 * _f203;
    _f130 *= _f130;
    _f203 = _f130 * _f203;
    _f203 = (_f203 * 0.449999988079071044921875f) + 0.02500000037252902984619140625f;
    _f209 = _f203.xxx * _f269;
    float3 _f331 = _f176.yyy * _f209;
    _f176 = float4(_f331.x, _f331.y, _f176.z, _f331.z);
    _f114 = (_f114 * f_TEXCOORD2) + _f176.xyw;
    _f203 = dot(_f194, _f194);
    _f203 = rsqrt(_f203);
    float3 _f349 = _f203.xxx * _f194;
    _f176 = float4(_f349.x, _f349.y, _f176.z, _f349.z);
    _f203 = dot(_f232, _f176.xyw);
    _f203 = clamp(_f203, 0.0f, 1.0f);
    _f203 = log2(_f203);
    _f203 *= 600.0f;
    _f203 = exp2(_f203);
    _f59 = _f9.y * _f203;
    _f9.x *= _Fade;
    _f376.w = _f176.z * _f9.x;
    float3 _f391 = (_LightColor0.xyz * _f59.xxx) + _f114;
    _f376 = float4(_f391.x, _f391.y, _f391.z, _f376.w);
    _f395 = _f376;
}

			struct appdata {
				float4 a0 : POSITION;
				float2 a1 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float2 t3 : TEXCOORD3;
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t4 : TEXCOORD4;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v156 = v.a1;
				GoreBloodField_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t3 = v_TEXCOORD3;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t4 = v_TEXCOORD4;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD3 = i.t3;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD4 = i.t4;
				GoreBloodField_frag_main();
				return _f395;
			}
			ENDCG
		}
	}
}
