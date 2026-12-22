// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Regrow.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Gore Regrow" {
	Properties {
		_GoreNoiseTex ("Noise", 2D) = "gray" {}
		_Bright ("Brightness", Range(0.5, 3)) = 1
		_MinLight ("Never darker than", Range(0, 0.5)) = 0.05
		_EyeGlint ("Glint toward the eye", Range(0, 1)) = 0.25
		[HDR] _HealColor ("Healing glow", Vector) = (0.25,1,0.5,1)
		_Glow ("Glow strength", Range(0, 8)) = 3
		_Roughness ("Wet roughness", Range(0.02, 1)) = 0.2
		_Opacity ("New flesh opacity (lower = the bone shows through)", Range(0, 1)) = 0.45
		_Soften ("Glow colour softness (0 = full colour)", Range(0, 1)) = 0.45
	}
	SubShader {
		Tags { "Queue"="Geometry+31" "IgnoreProjector"="True" "RenderType"="Transparent" }
		Pass {
			Tags { "LightMode"="ForwardBase" }
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest LEqual
			Cull Back
			Offset -1, -1
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float _Bright;
			float _EyeGlint;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _Glow;
			float4 _HealColor;
			float _MinLight;
			float _Opacity;
			float4 _RegrowA;
			float4 _RegrowB;
			float _RegrowDense;
			float _RegrowHeal;
			float4 _RegrowM;
			float _Roughness;
			float _Soften;
			Texture2D _GoreNoiseTex;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			SamplerState sampler_GoreNoiseTex;
			SamplerState sampler_Volume0;
			SamplerState sampler_Volume1;
			SamplerState sampler_Volume2;

static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD0;
static float3 _v116;
static float4 v_TEXCOORD3;
static float4 v_TEXCOORD4;
static float4 v_TEXCOORD5;
static float3 v_TEXCOORD1;
static float3 v_TEXCOORD2;





static float4 _v9;
static float4 _v46;
static float4 _v51;
static float _v98;
static bool _v161;
static float4 _v217;

void GoreRegrow_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v46 = _v9 + transpose(unity_ObjectToWorld)[3];
    _v51 = _v46.yyyy * transpose(unity_MatrixVP)[1];
    _v51 = (transpose(unity_MatrixVP)[0] * _v46.xxxx) + _v51;
    _v51 = (transpose(unity_MatrixVP)[2] * _v46.zzzz) + _v51;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v46.wwww) + _v51;
    float3 _v94 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = float4(_v94.x, _v94.y, _v94.z, _v9.w);
    _v98 = dot(transpose(unity_ObjectToWorld)[0].xyz, transpose(unity_ObjectToWorld)[0].xyz);
    _v98 = sqrt(_v98);
    v_TEXCOORD0 = _v98.xxx * _v11.xyz;
    _v46.x = dot(_v116, transpose(unity_WorldToObject)[0].xyz);
    _v46.y = dot(_v116, transpose(unity_WorldToObject)[1].xyz);
    _v46.z = dot(_v116, transpose(unity_WorldToObject)[2].xyz);
    _v98 = dot(_v46.xyz, _v46.xyz);
    _v98 = rsqrt(_v98);
    float3 _v149 = _v98.xxx * _v46.xyz;
    _v46 = float4(_v149.x, _v149.y, _v149.z, _v46.w);
    _v98 = dot(_GlobalVolumeInvSize, 1.0f.xxx);
    _v161 = 1.0000000116860974230803549289703e-07f < _v98;
    if (_v161)
    {
        float3 _v175 = (_v46.xyz * 0.0500000007450580596923828125f.xxx) + _v9.xyz;
        _v51 = float4(_v175.x, _v175.y, _v175.z, _v51.w);
        float3 _v184 = _v51.xyz + (-_GlobalVolumeMin);
        _v51 = float4(_v184.x, _v184.y, _v184.z, _v51.w);
        float3 _v191 = _v51.xyz * _GlobalVolumeInvSize;
        _v51 = float4(_v191.x, _v191.y, _v191.z, _v51.w);
        v_TEXCOORD3 = _Volume0.SampleLevel(sampler_Volume0, _v51.xyz, 0.0f);
        v_TEXCOORD4 = _Volume1.SampleLevel(sampler_Volume1, _v51.xyz, 0.0f);
        v_TEXCOORD5 = _Volume2.SampleLevel(sampler_Volume2, _v51.xyz, 0.0f);
    }
    else
    {
        _v217 = float4(unity_SHAr.wz.x, _v217.y, _v217.z, unity_SHAr.wz.y);
        _v217.y = unity_SHAg.w;
        _v217.z = unity_SHAb.w;
        v_TEXCOORD3 = _v217;
        _v217.x = unity_SHAr.x;
        _v217 = float4(_v217.x, unity_SHAg.xz.x, _v217.z, unity_SHAg.xz.y);
        _v217.z = unity_SHAb.x;
        v_TEXCOORD4 = _v217;
        _v217.x = unity_SHAr.y;
        _v217.y = unity_SHAg.y;
        _v217 = float4(_v217.x, _v217.y, unity_SHAb.yz.x, unity_SHAb.yz.y);
        v_TEXCOORD5 = _v217;
    }
    v_TEXCOORD1 = _v9.xyz;
    v_TEXCOORD2 = _v46.xyz;
    
}

static float3 f_TEXCOORD1;
static float3 f_TEXCOORD0;
static float3 f_TEXCOORD2;
static float4 f_TEXCOORD3;
static float4 f_TEXCOORD4;
static float4 f_TEXCOORD5;
static float4 _f1480;





static float4 _f9;
static float4 _f27;
static float _f48;
static float2 _f61;
static float4 _f115;
static float _f126;
static float3 _f147;
static bool _f169;
static float2 _f196;
static float _f207;
static bool _f213;
static bool _f227;
static float2 _f335;
static float2 _f345;
static float3 _f470;
static float3 _f479;
static float3 _f491;
static float _f498;
static float3 _f504;
static float3 _f509;
static float3 _f535;
static float _f565;
static float _f576;
static float _f603;
static float _f610;
static float _f616;
static float3 _f648;
static float3 _f664;
static float4 _f669;
static float3 _f683;
static float3 _f721;
static float _f1088;

void GoreRegrow_frag_main()
{
    float3 _f24 = f_TEXCOORD1 + (-_RegrowM.xyz);
    _f9 = float4(_f24.x, _f24.y, _f24.z, _f9.w);
    float3 _f36 = (-_RegrowM.xyz) + _RegrowB.xyz;
    _f27 = float4(_f36.x, _f36.y, _f36.z, _f27.w);
    _f9.x = dot(_f9.xyz, _f27.xyz);
    _f48 = dot(_f27.xyz, _f27.xyz);
    _f48 = sqrt(_f48);
    _f48 = max(_f48, 9.9999997473787516355514526367188e-05f);
    _f61.x = _f48 * _f48;
    _f9.x /= _f61.x;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    float3 _f86 = (_f27.xyz * _f9.xxx) + _RegrowM.xyz;
    _f27 = float4(_f86.x, _f86.y, _f86.z, _f27.w);
    float3 _f93 = (-_f27.xyz) + f_TEXCOORD1;
    _f27 = float4(_f93.x, _f93.y, _f93.z, _f27.w);
    _f61.x = dot(_f27.xyz, _f27.xyz);
    _f61.x = sqrt(_f61.x);
    float3 _f112 = f_TEXCOORD1 + (-_RegrowA.xyz);
    _f27 = float4(_f112.x, _f112.y, _f112.z, _f27.w);
    float3 _f123 = (-_RegrowA.xyz) + _RegrowM.xyz;
    _f115 = float4(_f123.x, _f123.y, _f123.z, _f115.w);
    _f126 = dot(_f27.xyz, _f115.xyz);
    _f27.x = dot(_f115.xyz, _f115.xyz);
    _f27.x = sqrt(_f27.x);
    _f27.x = max(_f27.x, 9.9999997473787516355514526367188e-05f);
    _f147.x = _f27.x * _f27.x;
    _f126 /= _f147.x;
    _f147.x = _f126;
    _f147.x = clamp(_f147.x, 0.0f, 1.0f);
    _f126 += 0.02999999932944774627685546875f;
    _f169 = _f126 < 0.0f;
    float3 _f180 = (_f115.xyz * _f147.xxx) + _RegrowA.xyz;
    _f115 = float4(_f180.x, _f180.y, _f180.z, _f115.w);
    _f147.x = _f27.x * _f147.x;
    float3 _f193 = (-_f115.xyz) + f_TEXCOORD1;
    _f115 = float4(_f193.x, _f193.y, _f193.z, _f115.w);
    _f196.x = dot(_f115.xyz, _f115.xyz);
    _f196.x = sqrt(_f196.x);
    _f207 = min(_f61.x, _f196.x);
    _f213 = _f61.x >= _f196.x;
    _f196.x = (-_f207) + _RegrowB.w;
    _f227 = _f196.x < 0.0f;
    if ((int(_f227) * (-1)) != 0)
    {
        discard;
    }
    _f169 = _f169 && _f213;
    if ((int(_f169) * (-1)) != 0)
    {
        discard;
    }
    _f9.x = (_f9.x * _f48) + _f27.x;
    _f48 += _f27.x;
    float _f265;
    if (_f213)
    {
        _f265 = _f147.x;
    }
    else
    {
        _f265 = _f9.x;
    }
    _f9.x = _f265;
    _f9.x /= _f48;
    _f48 = (_RegrowHeal * 1.400000095367431640625f) + (-0.20000000298023223876953125f);
    _f48 = (-_f48) + _f9.x;
    _f9.x *= 22.0f;
    _f9.x = (_Time.y * 7.0f) + (-_f9.x);
    _f9.x = sin(_f9.x);
    _f9.x = (_f9.x * 0.449999988079071044921875f) + 0.550000011920928955078125f;
    _f27 = (f_TEXCOORD0.zzxx * float4(0.430000007152557373046875f, 0.709999978542327880859375f, 0.310000002384185791015625f, 0.569999992847442626953125f)) + f_TEXCOORD0.xyzy;
    _f27 *= float4(0.300000011920928955078125f, 0.300000011920928955078125f, 1.10000002384185791015625f, 1.10000002384185791015625f);
    _f335 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f27.xy).xw;
    _f345 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f27.zw).xw;
    float3 _f356 = _f335.xxx + float3(-0.5f, -0.477999985218048095703125f, -0.5f);
    _f115 = float4(_f356.x, _f356.y, _f356.z, _f115.w);
    _f61.x = _f335.y * 0.3499999940395355224609375f;
    _f61.x = (_f345.x * 0.64999997615814208984375f) + _f61.x;
    _f126 = _f345.y + (-0.5f);
    _f48 = (_f115.x * 0.14000000059604644775390625f) + _f48;
    float2 _f385 = _f115.yz * 45.4545135498046875f.xx;
    _f27 = float4(_f385.x, _f385.y, _f27.z, _f27.w);
    _f27 = float4(_f27.xy.x, _f27.xy.y, _f27.z, _f27.w);
    float2 _f396 = clamp(_f27.xy, 0.0f.xx, 1.0f.xx);
    _f27 = float4(_f396.x, _f396.y, _f27.z, _f27.w);
    _f48 = (_f126 * 0.039999999105930328369140625f) + _f48;
    _f126 = _f48 + 0.0900000035762786865234375f;
    _f169 = _f126 < 0.0f;
    if ((int(_f169) * (-1)) != 0)
    {
        discard;
    }
    _f126 = _f61.x * _Roughness;
    float3 _f433 = (_f61.xxx * float3(0.420000016689300537109375f, 0.0419999994337558746337890625f, 0.035000003874301910400390625f)) + float3(0.20000000298023223876953125f, 0.008000000379979610443115234375f, 0.00999999977648258209228515625f);
    _f115 = float4(_f433.x, _f433.y, _f433.z, _f115.w);
    float3 _f440 = _f115.xyz * 1.7000000476837158203125f.xxx;
    _f115 = float4(_f440.x, _f440.y, _f440.z, _f115.w);
    _f61.x = _f126 * (-0.60000002384185791015625f);
    _f61.x = (_Roughness * 1.60000002384185791015625f) + _f61.x;
    _f61.x *= _f61.x;
    _f61 = max(_f61.xx, float2(0.00200000009499490261077880859375f, 0.0199999995529651641845703125f));
    _f196 = _f61 * _f61;
    float2 _f476 = (_f61 * _f61) + (-1.0f).xx;
    _f470 = float3(_f476.x, _f476.y, _f470.z);
    _f479 = _WorldSpaceLightPos0.xyz + float3(0.0f, 9.9999997473787516355514526367188e-05f, 0.0f);
    _f126 = dot(_f479, _f479);
    _f126 = rsqrt(_f126);
    _f491 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f498 = dot(_f491, _f491);
    _f498 = rsqrt(_f498);
    _f504 = _f498.xxx * _f491;
    _f509 = (_f479 * _f126.xxx) + _f504;
    _f479 = _f126.xxx * _f479;
    _f126 = dot(_f509, _f509);
    _f126 = rsqrt(_f126);
    _f509 = _f126.xxx * _f509;
    _f126 = dot(f_TEXCOORD2, f_TEXCOORD2);
    _f126 = rsqrt(_f126);
    _f535 = _f126.xxx * f_TEXCOORD2;
    _f126 = dot(_f535, _f509);
    _f126 = clamp(_f126, 0.0f, 1.0f);
    _f126 *= _f126;
    _f126 = (_f126 * _f470.x) + 1.0f;
    _f126 *= _f126;
    _f126 = (_f126 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f126 = _f196.x / _f126;
    _f565 = _f61.x * 0.5f;
    _f61.x = ((-_f61.x) * 0.5f) + 1.0f;
    _f576 = dot(_f535, _f479);
    _f576 = clamp(_f576, 0.0f, 1.0f);
    _f479.x = dot(-_f535, _f479);
    _f479.x = (_f479.x * 0.5f) + 0.20000000298023223876953125f;
    _f479.x = clamp(_f479.x, 0.0f, 1.0f);
    _f479 = _f479.xxx * _LightColor0.xyz;
    _f603 = (_f576 * _f61.x) + _f565;
    _f610 = dot(_f535, _f504);
    _f610 = clamp(_f610, 0.0f, 1.0f);
    _f616 = _f610 + 9.9999997473787516355514526367188e-05f;
    _f616 = (_f616 * _f61.x) + _f565;
    _f603 = (_f603 * _f616) + 9.9999997473787516355514526367188e-06f;
    _f603 = 0.25f / _f603;
    _f126 *= _f603;
    _f126 = _f576 * _f126;
    _f126 *= 0.02199999988079071044921875f;
    _f509 = _f126.xxx * _LightColor0.xyz;
    _f648.x = f_TEXCOORD3.w;
    _f648.y = f_TEXCOORD4.w;
    _f648.z = f_TEXCOORD5.w;
    _f664 = max(f_TEXCOORD3.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    float3 _f672 = _f648 / _f664;
    _f669 = float4(_f672.x, _f672.y, _f672.z, _f669.w);
    _f669.z = dot(_f669.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f683 = f_TEXCOORD4.xyz / _f664;
    _f669.x = dot(_f683, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f683 = f_TEXCOORD5.xyz / _f664;
    _f669.y = dot(_f683, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f126 = dot(_f669.xyz, _f669.xyz);
    _f126 = sqrt(_f126);
    _f683 = _f669.xyz / _f126.xxx;
    _f169 = 9.9999997473787516355514526367188e-05f < _f126;
    float3 _f714;
    if (_f169)
    {
        _f714 = _f683;
    }
    else
    {
        _f714 = float3(0.0f, 1.0f, 0.0f);
    }
    _f683 = _f714;
    _f721 = _f669.yyy * f_TEXCOORD5.xyz;
    float3 _f733 = (_f669.xxx * f_TEXCOORD4.xyz) + _f721;
    _f669 = float4(_f733.x, _f733.y, _f669.z, _f733.z);
    _f648 = (_f669.zzz * _f648) + _f669.xyw;
    _f648 = (_f648 * 0.5f.xxx) + _f664;
    _f648 = max(_f648, 0.0f.xxx);
    _f491 = (_f491 * _f498.xxx) + _f683;
    _f126 = dot(_f491, _f491);
    _f126 = rsqrt(_f126);
    _f491 = _f126.xxx * _f491;
    _f126 = dot(_f535, _f491);
    _f126 = clamp(_f126, 0.0f, 1.0f);
    _f126 *= _f126;
    _f126 = (_f126 * _f470.x) + 1.0f;
    _f126 *= _f126;
    _f126 = (_f126 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f126 = _f196.x / _f126;
    _f196.x = dot(_f535, _f683);
    _f196.x = clamp(_f196.x, 0.0f, 1.0f);
    _f498 = dot(-_f535, _f683);
    _f498 = (_f498 * 0.5f) + 0.20000000298023223876953125f;
    _f498 = clamp(_f498, 0.0f, 1.0f);
    _f479 = (_f648 * _f498.xxx) + _f479;
    _f479 *= _Bright.xxx;
    _f61.x = (_f196.x * _f61.x) + _f565;
    _f61.x = (_f61.x * _f616) + 9.9999997473787516355514526367188e-06f;
    _f61.x = 0.25f / _f61.x;
    _f61.x *= _f126;
    _f61.x = _f196.x * _f61.x;
    _f61.x *= 0.02199999988079071044921875f;
    _f491 = (_f648 * _f61.xxx) + _f509;
    _f61.x = dot(-_f504, _f535);
    _f61.x += _f61.x;
    _f504 = (_f535 * (-_f61.xxx)) + (-_f504);
    _f509.x = f_TEXCOORD4.x;
    _f509.y = f_TEXCOORD5.x;
    _f509.z = f_TEXCOORD3.w;
    _f509 *= 0.5f.xxx;
    _f648.x = dot(_f509, _f504);
    _f669 = float4(f_TEXCOORD4.yw.x, _f669.y, f_TEXCOORD4.yw.y, _f669.w);
    _f669.y = f_TEXCOORD5.y;
    float3 _f900 = _f669.xyz * 0.5f.xxx;
    _f669 = float4(_f900.x, _f900.y, _f900.z, _f669.w);
    _f648.y = dot(_f669.xyz, _f504);
    _f683.x = f_TEXCOORD4.z;
    _f683 = float3(_f683.x, f_TEXCOORD5.zw.x, f_TEXCOORD5.zw.y);
    _f683 *= 0.5f.xxx;
    _f648.z = dot(_f683, _f504);
    _f61.x = dot(_f509, _f509);
    _f504.x = dot(_f509, _f535);
    _f509.x = sqrt(_f61.x);
    _f61.x = dot(_f669.xyz, _f669.xyz);
    _f504.y = dot(_f669.xyz, _f535);
    _f504.z = dot(_f683, _f535);
    _f61.y = dot(_f683, _f683);
    float2 _f953 = sqrt(_f61);
    _f509 = float3(_f509.x, _f953.x, _f953.y);
    _f535 = max(_f509, 9.9999997473787516355514526367188e-06f.xxx);
    _f509 /= _f664;
    _f509 = min(_f509, 1.0f.xxx);
    _f648 /= _f535;
    _f504 /= _f535;
    _f504 = (_f504 * 0.5f.xxx) + 0.5f.xxx;
    _f504 = clamp(_f504, 0.0f.xxx, 1.0f.xxx);
    _f504 = log2(_f504);
    _f535 = (_f648 * 0.5f.xxx) + 0.5f.xxx;
    _f535 = clamp(_f535, 0.0f.xxx, 1.0f.xxx);
    _f535 = log2(_f535);
    _f648 = (_f509 * 2.0f.xxx) + 1.0f.xxx;
    _f535 *= _f648;
    _f504 *= _f648;
    _f504 = exp2(_f504);
    _f535 = exp2(_f535);
    _f648 = (-_f509) + 1.0f.xxx;
    float3 _f1007 = _f509 + 1.0f.xxx;
    _f669 = float4(_f1007.x, _f1007.y, _f1007.z, _f669.w);
    _f509 = (_f509 * 2.0f.xxx) + 2.0f.xxx;
    _f648 /= _f669.xyz;
    float3 _f1019 = (-_f648) + 1.0f.xxx;
    _f669 = float4(_f1019.x, _f1019.y, _f1019.z, _f669.w);
    _f509 *= _f669.xyz;
    _f535 = (_f509 * _f535) + _f648;
    _f504 = (_f509 * _f504) + _f648;
    _f504 *= _f664;
    _f509 = _f535 * _f664;
    _f504 *= _Bright.xxx;
    _f504 = max(_f504, float3(float3(_MinLight, _MinLight, _MinLight)));
    _f61.x = (-_f610) + 1.0f;
    _f126 = _f610 * _f610;
    _f126 = (_f126 * _f470.y) + 1.0f;
    _f126 *= _f126;
    _f126 = (_f126 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f126 = _f196.y / _f126;
    _f126 *= 0.02199999988079071044921875f;
    _f126 = min(_f126, 6.0f);
    _f1088 = _f61.x * _f61.x;
    _f1088 *= _f1088;
    _f1088 = _f61.x * _f1088;
    _f1088 = (_f1088 * 0.977999985218048095703125f) + 0.02199999988079071044921875f;
    _f196.x = min(_f1088, 0.2199999988079071044921875f);
    _f196.x *= 0.300000011920928955078125f;
    _f470 = _f196.xxx * _f509;
    _f470 = (_f470 * float3(1.0f, 0.14000000059604644775390625f, 0.119999997317790985107421875f)) + _f491;
    _f196.x = _Bright * 3.0f;
    _f470 = _f196.xxx * _f470;
    _f470 = min(_f470, 4.0f.xxx);
    _f491 = (_LightColor0.xyz * _f576.xxx) + _f504;
    _f504 = max(_f504, 0.119999997317790985107421875f.xxx);
    _f504 *= float3(float3(_EyeGlint, _EyeGlint, _EyeGlint));
    _f504 *= 3.0f.xxx;
    _f470 = (_f115.xyz * _f491) + _f470;
    float3 _f1174 = _f115.xyz * _f115.xyz;
    _f115 = float4(_f1174.x, _f1174.y, _f1174.z, _f115.w);
    float3 _f1180 = _f479 * _f115.xyz;
    _f115 = float4(_f1180.x, _f1180.y, _f1180.z, _f115.w);
    float3 _f1188 = (_f115.xyz * 0.3499999940395355224609375f.xxx) + _f470;
    _f115 = float4(_f1188.x, _f1188.y, _f1188.z, _f115.w);
    float3 _f1197 = (_f504 * _f126.xxx) + _f115.xyz;
    _f115 = float4(_f1197.x, _f1197.y, _f1197.z, _f115.w);
    _f126 = _f48 * 83.33333587646484375f;
    _f126 = clamp(_f126, 0.0f, 1.0f);
    _f48 = abs(_f48) * 11.111110687255859375f;
    _f9.y = min(_f48, 1.0f);
    _f196.x = (_f126 * (-2.0f)) + 3.0f;
    _f126 *= _f126;
    _f9.w = _f126 * _f196.x;
    _f196 = (_f27.xy * (-2.0f).xx) + 3.0f.xx;
    float2 _f1235 = _f27.xy * _f27.xy;
    _f27 = float4(_f1235.x, _f1235.y, _f27.z, _f27.w);
    _f27.x *= _f196.x;
    _f147.x = ((-_f196.y) * _f27.y) + 1.0f;
    _f27.x = _f147.x * _f27.x;
    _f9.x *= _f27.x;
    _f147.x = _f61.x * _f61.x;
    _f61.x *= _f147.x;
    _f147.x = _f61.x * 0.070000000298023223876953125f;
    _f9.x = (_f9.x * 0.5f) + _f147.x;
    _f147.x = (_f9.y * (-2.0f)) + 3.0f;
    float2 _f1297 = _f9.xy * _f9.wy;
    _f9 = float4(_f1297.x, _f1297.y, _f9.z, _f9.w);
    _f48 = ((-_f147.x) * _f9.y) + 1.0f;
    _f147.x = _f48 * _f48;
    _f9.x = (_f147.x * 1.2999999523162841796875f) + _f9.x;
    _f196.x = dot(_HealColor.xyz, float3(0.300000011920928955078125f, 0.589999973773956298828125f, 0.10999999940395355224609375f));
    _f470 = (_f196.xxx * 1.14999997615814208984375f.xxx) + (-_HealColor.xyz);
    _f470 = (float3(float3(_Soften, _Soften, _Soften)) * _f470) + _HealColor.xyz;
    _f479 = _f470 * float3(float3(_Glow, _Glow, _Glow));
    _f479 = _f9.xxx * _f479;
    float3 _f1380 = (_f115.xyz * _f9.www) + _f479;
    _f115 = float4(_f1380.x, _f1380.y, _f1380.z, _f115.w);
    _f479 = (-_f470) + 1.0f.xxx;
    _f470 = (_f479 * 0.60000002384185791015625f.xxx) + _f470;
    _f470 *= float3(float3(_Glow, _Glow, _Glow));
    _f9.x = _f147.x * _f147.x;
    _f9.x *= _f147.x;
    _f147 = _f9.xxx * _f470;
    float3 _f1427 = (_f147 * 0.800000011920928955078125f.xxx) + _f115.xyz;
    _f115 = float4(_f1427.x, _f1427.y, _f1427.z, _f115.w);
    _f9.x = (-_Opacity) + 1.0f;
    _f9.x = (_RegrowDense * _f9.x) + _Opacity;
    _f9.x = (_f61.x * 0.449999988079071044921875f) + _f9.x;
    _f9.x = (_f27.x * 0.3499999940395355224609375f) + _f9.x;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f9.x *= _f9.w;
    _f9.x = max(_f48, _f9.x);
    _f115.w = min(_f9.x, 1.0f);
    _f1480 = _f115;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 t0 : TEXCOORD0;
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float4 t3 : TEXCOORD3;
				float4 t4 : TEXCOORD4;
				float4 t5 : TEXCOORD5;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v116 = v.a1;
				GoreRegrow_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t3 = v_TEXCOORD3;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD3 = i.t3;
				f_TEXCOORD4 = i.t4;
				f_TEXCOORD5 = i.t5;
				GoreRegrow_frag_main();
				return _f1480;
			}
			ENDCG
		}
	}
}
