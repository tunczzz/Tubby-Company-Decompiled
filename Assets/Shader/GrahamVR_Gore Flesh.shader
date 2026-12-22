// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Flesh.json. Bodies are the game's code verbatim.
// HAND-FINISHED after generation (re-running the script drops this): colour varying c0 (_201 -> _1003) and gl_FrontFacing from VFACE.
Shader "GrahamVR/Gore Flesh" {
	Properties {
		_MainTex ("Albedo (a = wetness)", 2D) = "white" {}
		_BumpMap ("Normal", 2D) = "bump" {}
		_Color ("Tint", Vector) = (1,1,1,1)
		_GoreNoiseTex ("Noise", 2D) = "gray" {}
		_Roughness ("Wet roughness", Range(0.02, 1)) = 0.16
		_Wet ("Wet shine", Range(0, 8)) = 3
		_Blood ("Blood film", Range(0, 1)) = 0.45
		_Stain ("Blood stain (reddens pale tissue)", Range(0, 1)) = 0.9
		_Metal ("Metallic sheen", Range(0, 2)) = 0.7
		_Spec ("Hard wet highlights", Range(0, 4)) = 1.6
		_NormalStrength ("Normal strength", Range(0, 2)) = 1
		[Toggle] _VertexPaint ("Use vertex colour paint (off for meshes whose colours mean something else)", Float) = 1
		_Bright ("Brightness", Range(0.5, 3)) = 1
		_MinLight ("Never darker than", Range(0, 0.5)) = 0.05
		_EyeGlint ("Glint toward the eye", Range(0, 1)) = 0.05
	}
	SubShader {
		Tags { "Queue"="Geometry+2" "RenderType"="Opaque" }
		Pass {
			Tags { "LightMode"="ForwardBase" }
			Blend One Zero
			ZWrite On
			ZTest LEqual
			Cull Off
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float _Blood;
			float _Bright;
			float4 _Color;
			float _EyeGlint;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float4 _MainTex_ST;
			float _Metal;
			float _MinLight;
			float _NormalStrength;
			float _Roughness;
			float _Spec;
			float _Stain;
			float _VertexPaint;
			float _Wet;
			Texture2D _BumpMap;
			Texture2D _GoreNoiseTex;
			Texture2D _MainTex;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			SamplerState sampler_BumpMap;
			SamplerState sampler_GoreNoiseTex;
			SamplerState sampler_MainTex;
			SamplerState sampler_Volume0;
			SamplerState sampler_Volume1;
			SamplerState sampler_Volume2;

static float4 v_glPosition;
static float4 _v11;
static float3 _v98;
static float4 _v136;
static float4 v_TEXCOORD3;
static float4 _v201;
static float4 _v203;
static float2 v_TEXCOORD0;
static float2 _v216;
static float4 v_TEXCOORD4;
static float4 v_TEXCOORD5;
static float4 v_TEXCOORD6;
static float3 v_TEXCOORD1;
static float3 v_TEXCOORD2;





static float4 _v9;
static float4 _v46;
static float4 _v51;
static float _v121;
static bool _v195;
static float4 _v288;

void GoreFlesh_vert_main()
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
    _v46.x = dot(_v98, transpose(unity_WorldToObject)[0].xyz);
    _v46.y = dot(_v98, transpose(unity_WorldToObject)[1].xyz);
    _v46.z = dot(_v98, transpose(unity_WorldToObject)[2].xyz);
    _v121 = dot(_v46.xyz, _v46.xyz);
    _v121 = rsqrt(_v121);
    float3 _v133 = _v121.xxx * _v46.xyz;
    _v46 = float4(_v133.x, _v133.y, _v133.z, _v46.w);
    float3 _v142 = _v136.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v51 = float4(_v142.x, _v142.y, _v142.z, _v51.w);
    float3 _v153 = (transpose(unity_ObjectToWorld)[0].xyz * _v136.xxx) + _v51.xyz;
    _v51 = float4(_v153.x, _v153.y, _v153.z, _v51.w);
    float3 _v164 = (transpose(unity_ObjectToWorld)[2].xyz * _v136.zzz) + _v51.xyz;
    _v51 = float4(_v164.x, _v164.y, _v164.z, _v51.w);
    _v121 = dot(_v51.xyz, _v51.xyz);
    _v121 = rsqrt(_v121);
    float3 _v179 = _v121.xxx * _v51.xyz;
    v_TEXCOORD3 = float4(_v179.x, _v179.y, _v179.z, v_TEXCOORD3.w);
    v_TEXCOORD3.w = _v136.w * unity_WorldTransformParams.w;
    _v195 = 0.5f < _VertexPaint;
    bool4 _v210 = _v195.xxxx;
    _v201 = float4(_v210.x ? _v203.x : float4(0.039999999105930328369140625f, 0.0f, 0.0f, 0.25f).x, _v210.y ? _v203.y : float4(0.039999999105930328369140625f, 0.0f, 0.0f, 0.25f).y, _v210.z ? _v203.z : float4(0.039999999105930328369140625f, 0.0f, 0.0f, 0.25f).z, _v210.w ? _v203.w : float4(0.039999999105930328369140625f, 0.0f, 0.0f, 0.25f).w);
    v_TEXCOORD0 = (_v216 * _MainTex_ST.xy) + _MainTex_ST.zw;
    _v121 = dot(_GlobalVolumeInvSize, 1.0f.xxx);
    _v195 = 1.0000000116860974230803549289703e-07f < _v121;
    if (_v195)
    {
        float3 _v247 = (_v46.xyz * 0.02999999932944774627685546875f.xxx) + _v9.xyz;
        _v51 = float4(_v247.x, _v247.y, _v247.z, _v51.w);
        float3 _v256 = _v51.xyz + (-_GlobalVolumeMin);
        _v51 = float4(_v256.x, _v256.y, _v256.z, _v51.w);
        float3 _v263 = _v51.xyz * _GlobalVolumeInvSize;
        _v51 = float4(_v263.x, _v263.y, _v263.z, _v51.w);
        v_TEXCOORD4 = _Volume0.SampleLevel(sampler_Volume0, _v51.xyz, 0.0f);
        v_TEXCOORD5 = _Volume1.SampleLevel(sampler_Volume1, _v51.xyz, 0.0f);
        v_TEXCOORD6 = _Volume2.SampleLevel(sampler_Volume2, _v51.xyz, 0.0f);
    }
    else
    {
        _v288 = float4(unity_SHAr.wz.x, _v288.y, _v288.z, unity_SHAr.wz.y);
        _v288.y = unity_SHAg.w;
        _v288.z = unity_SHAb.w;
        v_TEXCOORD4 = _v288;
        _v288.x = unity_SHAr.x;
        _v288 = float4(_v288.x, unity_SHAg.xz.x, _v288.z, unity_SHAg.xz.y);
        _v288.z = unity_SHAb.x;
        v_TEXCOORD5 = _v288;
        _v288.x = unity_SHAr.y;
        _v288.y = unity_SHAg.y;
        _v288 = float4(_v288.x, _v288.y, unity_SHAb.yz.x, unity_SHAb.yz.y);
        v_TEXCOORD6 = _v288;
    }
    v_TEXCOORD1 = _v9.xyz;
    v_TEXCOORD2 = _v46.xyz;
    
}

static bool gl_FrontFacing;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 f_TEXCOORD3;
static float2 f_TEXCOORD0;
static float4 f_TEXCOORD4;
static float4 f_TEXCOORD5;
static float4 f_TEXCOORD6;
static float4 _f1003;
static float4 _f1397;





static float4 _f9;
static float2 _f31;
static float2 _f40;
static float _f50;
static float _f58;
static float4 _f142;
static float2 _f151;
static float3 _f158;
static float3 _f175;
static float3 _f192;
static float _f206;
static float2 _f223;
static bool _f228;
static float3 _f232;
static float2 _f279;
static float2 _f287;
static float3 _f372;
static float3 _f377;
static float _f432;
static float _f438;
static float _f462;
static float _f468;
static float3 _f501;
static float3 _f515;
static float4 _f520;
static float3 _f534;
static bool _f561;
static float3 _f572;
static float3 _f793;
static float3 _f826;
static float3 _f842;
static float3 _f846;
static float3 _f930;
static float4 _f964;
static float _f1016;
static float3 _f1041;
static float2 _f1063;

void GoreFlesh_frag_main()
{
    _f9 = (f_TEXCOORD1.zzzz * float4(0.37000000476837158203125f, 0.61000001430511474609375f, 0.37000000476837158203125f, 0.61000001430511474609375f)) + f_TEXCOORD1.xyxy;
    float2 _f27 = _f9.xy * 0.89999997615814208984375f.xx;
    _f9 = float4(_f27.x, _f27.y, _f9.z, _f9.w);
    _f31 = (_f9.zw * 3.3299999237060546875f.xx) + 0.310000002384185791015625f.xx;
    _f40 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f31).xw;
    _f50 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f9.xy).x;
    _f58 = _f40.y * 0.449999988079071044921875f;
    _f31 = (_f40.yx * float2(0.5f, 0.1599999964237213134765625f)) + float2(0.20000000298023223876953125f, -0.87999999523162841796875f);
    _f9.x = (_f50 * 0.75f) + _f58;
    _f58 = ((-_Blood) * 0.699999988079071044921875f) + 0.75f;
    _f9.x = (-_f58) + _f9.x;
    _f9.x += _f9.x;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f58 = (_f9.x * (-2.0f)) + 3.0f;
    _f9.x *= _f9.x;
    _f9.x *= _f58;
    _f58 = _f9.x * _Roughness;
    _f58 = (_f58 * (-0.39999997615814208984375f)) + _Roughness;
    _f58 *= _f58;
    float2 _f148 = max(_f58.xx, float2(0.00200000009499490261077880859375f, 0.0199999995529651641845703125f));
    _f142 = float4(_f148.x, _f148.y, _f142.z, _f142.w);
    _f151 = _f142.xy * _f142.xy;
    float2 _f166 = (_f142.xy * _f142.xy) + (-1.0f).xx;
    _f158 = float3(_f166.x, _f166.y, _f158.z);
    _f58 = dot(f_TEXCOORD2, f_TEXCOORD2);
    _f58 = rsqrt(_f58);
    _f175 = _f58.xxx * f_TEXCOORD2;
    _f58 = ((gl_FrontFacing ? 4294967295u : 0u) != 0u) ? 1.0f : (-1.0f);
    _f175 = _f58.xxx * _f175;
    _f192 = _f175.zxy * float3(0.829999983310699462890625f, 0.4600000083446502685546875f, 0.310000002384185791015625f);
    _f192 = (_f175.yzx * float3(0.4600000083446502685546875f, 0.310000002384185791015625f, 0.829999983310699462890625f)) + (-_f192);
    _f206 = dot(_f192, _f192);
    _f206 = rsqrt(_f206);
    _f192 = _f206.xxx * _f192;
    _f206 = dot(f_TEXCOORD3.xyz, f_TEXCOORD3.xyz);
    _f223.x = rsqrt(_f206);
    _f228 = 9.9999999392252902907785028219223e-09f < _f206;
    _f232 = _f223.xxx * f_TEXCOORD3.xyz;
    float3 _f240;
    if (_f228)
    {
        _f240 = _f232;
    }
    else
    {
        _f240 = _f192;
    }
    _f192 = _f240;
    float _f249;
    if (_f228)
    {
        _f249 = f_TEXCOORD3.w;
    }
    else
    {
        _f249 = 1.0f;
    }
    _f206 = _f249;
    _f232 = _f175.zxy * _f192.yzx;
    _f232 = (_f175.yzx * _f192.zxy) + (-_f232);
    _f232 = _f206.xxx * _f232;
    _f232 = _f58.xxx * _f232;
    _f279 = _BumpMap.Sample(sampler_BumpMap, f_TEXCOORD0).yw;
    _f287 = (_f279.yx * 2.0f.xx) + (-1.0f).xx;
    _f223 = _f287 * float2(float2(_NormalStrength, _NormalStrength));
    _f287.x = dot(_f287, _f287);
    _f287.x = min(_f287.x, 1.0f);
    _f287.x = (-_f287.x) + 1.0f;
    _f287.x = sqrt(_f287.x);
    _f232 = _f223.yyy * _f232;
    _f192 = (_f192 * _f223.xxx) + _f232;
    _f175 = (_f175 * _f287.xxx) + _f192;
    _f58 = dot(_f175, _f175);
    _f58 = rsqrt(_f58);
    _f175 = _f58.xxx * _f175;
    _f192 = _WorldSpaceLightPos0.xyz + float3(0.0f, 9.9999997473787516355514526367188e-05f, 0.0f);
    _f58 = dot(_f192, _f192);
    _f58 = rsqrt(_f58);
    _f232 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f206 = dot(_f232, _f232);
    _f206 = rsqrt(_f206);
    _f372 = _f206.xxx * _f232;
    _f377 = (_f192 * _f58.xxx) + _f372;
    _f192 = _f58.xxx * _f192;
    _f58 = dot(_f377, _f377);
    _f58 = rsqrt(_f58);
    _f377 = _f58.xxx * _f377;
    _f58 = dot(_f175, _f377);
    _f58 = clamp(_f58, 0.0f, 1.0f);
    _f58 *= _f58;
    _f58 = (_f58 * _f158.x) + 1.0f;
    _f58 *= _f58;
    _f58 = (_f58 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f58 = _f151.x / _f58;
    _f223.x = _f142.x * 0.5f;
    _f142.x = ((-_f142.x) * 0.5f) + 1.0f;
    _f432 = dot(_f175, _f192);
    _f432 = clamp(_f432, 0.0f, 1.0f);
    _f438 = dot(-_f175, _f192);
    _f438 = (_f438 * 0.5f) + 0.20000000298023223876953125f;
    _f438 = clamp(_f438, 0.0f, 1.0f);
    _f192 = _f438.xxx * _LightColor0.xyz;
    _f438 = (_f432 * _f142.x) + _f223.x;
    _f462 = dot(_f175, _f372);
    _f462 = clamp(_f462, 0.0f, 1.0f);
    _f468 = _f462 + 9.9999997473787516355514526367188e-05f;
    _f468 = (_f468 * _f142.x) + _f223.x;
    _f438 = (_f438 * _f468) + 9.9999997473787516355514526367188e-06f;
    _f438 = 0.25f / _f438;
    _f58 *= _f438;
    _f58 = _f432 * _f58;
    _f58 *= 0.02199999988079071044921875f;
    _f377 = _f58.xxx * _LightColor0.xyz;
    _f501.x = f_TEXCOORD4.w;
    _f501.y = f_TEXCOORD5.w;
    _f501.z = f_TEXCOORD6.w;
    _f515 = max(f_TEXCOORD4.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    float3 _f523 = _f501 / _f515;
    _f520 = float4(_f523.x, _f523.y, _f523.z, _f520.w);
    _f520.z = dot(_f520.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f534 = f_TEXCOORD5.xyz / _f515;
    _f520.x = dot(_f534, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f534 = f_TEXCOORD6.xyz / _f515;
    _f520.y = dot(_f534, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f58 = dot(_f520.xyz, _f520.xyz);
    _f58 = sqrt(_f58);
    _f534 = _f520.xyz / _f58.xxx;
    _f561 = 9.9999997473787516355514526367188e-05f < _f58;
    float3 _f565;
    if (_f561)
    {
        _f565 = _f534;
    }
    else
    {
        _f565 = float3(0.0f, 1.0f, 0.0f);
    }
    _f534 = _f565;
    _f572 = _f520.yyy * f_TEXCOORD6.xyz;
    float3 _f584 = (_f520.xxx * f_TEXCOORD5.xyz) + _f572;
    _f520 = float4(_f584.x, _f584.y, _f520.z, _f584.z);
    _f501 = (_f520.zzz * _f501) + _f520.xyw;
    _f501 = (_f501 * 0.5f.xxx) + _f515;
    _f501 = max(_f501, 0.0f.xxx);
    float3 _f607 = (_f232 * _f206.xxx) + _f534;
    _f520 = float4(_f607.x, _f607.y, _f607.z, _f520.w);
    _f58 = dot(_f520.xyz, _f520.xyz);
    _f58 = rsqrt(_f58);
    float3 _f621 = _f58.xxx * _f520.xyz;
    _f520 = float4(_f621.x, _f621.y, _f621.z, _f520.w);
    _f58 = dot(_f175, _f520.xyz);
    _f58 = clamp(_f58, 0.0f, 1.0f);
    _f58 *= _f58;
    _f58 = (_f58 * _f158.x) + 1.0f;
    _f58 *= _f58;
    _f58 = (_f58 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f58 = _f151.x / _f58;
    _f151.x = dot(_f175, _f534);
    _f151.x = clamp(_f151.x, 0.0f, 1.0f);
    _f158.x = dot(-_f175, _f534);
    _f158.x = (_f158.x * 0.5f) + 0.20000000298023223876953125f;
    _f158.x = clamp(_f158.x, 0.0f, 1.0f);
    _f192 = (_f501 * _f158.xxx) + _f192;
    _f192 *= _Bright.xxx;
    _f142.x = (_f151.x * _f142.x) + _f223.x;
    _f142.x = (_f142.x * _f468) + 9.9999997473787516355514526367188e-06f;
    _f142.x = 0.25f / _f142.x;
    _f58 *= _f142.x;
    _f58 = _f151.x * _f58;
    _f58 *= 0.02199999988079071044921875f;
    _f377 = (_f501 * _f58.xxx) + _f377;
    _f58 = dot(-_f372, _f175);
    _f58 += _f58;
    _f372 = (_f175 * (-_f58.xxx)) + (-_f372);
    _f501.x = f_TEXCOORD5.x;
    _f501.y = f_TEXCOORD6.x;
    _f501.z = f_TEXCOORD4.w;
    _f501 = _f501.yxz * 0.5f.xxx;
    _f520.x = dot(_f501.yxz, _f372);
    _f534 = float3(f_TEXCOORD5.yw.x, _f534.y, f_TEXCOORD5.yw.y);
    _f534.y = f_TEXCOORD6.y;
    _f534 *= 0.5f.xxx;
    _f520.y = dot(_f534, _f372);
    _f572.x = f_TEXCOORD5.z;
    _f572 = float3(_f572.x, f_TEXCOORD6.zw.x, f_TEXCOORD6.zw.y);
    _f572 *= 0.5f.xxx;
    _f520.z = dot(_f572, _f372);
    _f58 = dot(_f501, _f501);
    _f372.x = sqrt(_f58);
    _f58 = dot(_f534, _f534);
    _f372.y = sqrt(_f58);
    _f58 = dot(_f572, _f572);
    _f372.z = sqrt(_f58);
    _f793 = max(_f372, 9.9999997473787516355514526367188e-06f.xxx);
    _f372 /= _f515;
    _f372 = min(_f372, 1.0f.xxx);
    float3 _f805 = _f520.xyz / _f793;
    _f520 = float4(_f805.x, _f805.y, _f805.z, _f520.w);
    float3 _f811 = (_f520.xyz * 0.5f.xxx) + 0.5f.xxx;
    _f520 = float4(_f811.x, _f811.y, _f811.z, _f520.w);
    float3 _f818 = clamp(_f520.xyz, 0.0f.xxx, 1.0f.xxx);
    _f520 = float4(_f818.x, _f818.y, _f818.z, _f520.w);
    float3 _f823 = log2(_f520.xyz);
    _f520 = float4(_f823.x, _f823.y, _f823.z, _f520.w);
    _f826 = (_f372 * 2.0f.xxx) + 1.0f.xxx;
    float3 _f834 = _f520.xyz * _f826;
    _f520 = float4(_f834.x, _f834.y, _f834.z, _f520.w);
    float3 _f839 = exp2(_f520.xyz);
    _f520 = float4(_f839.x, _f839.y, _f839.z, _f520.w);
    _f842 = (-_f372) + 1.0f.xxx;
    _f846 = _f372 + 1.0f.xxx;
    _f372 = (_f372 * 2.0f.xxx) + 2.0f.xxx;
    _f842 /= _f846;
    _f846 = (-_f842) + 1.0f.xxx;
    _f372 *= _f846;
    float3 _f866 = (_f372 * _f520.xyz) + _f842;
    _f520 = float4(_f866.x, _f866.y, _f866.z, _f520.w);
    float3 _f872 = _f515 * _f520.xyz;
    _f520 = float4(_f872.x, _f872.y, _f872.z, _f520.w);
    _f58 = (-_f462) + 1.0f;
    _f142.x = _f462 * _f462;
    _f142.x = (_f142.x * _f158.y) + 1.0f;
    _f142.x *= _f142.x;
    _f142.x = (_f142.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f142.x = _f151.y / _f142.x;
    _f142.x *= 0.02199999988079071044921875f;
    _f142.x = min(_f142.x, 6.0f);
    _f287.x = _f58 * _f58;
    _f287.x *= _f287.x;
    _f287.x = _f58 * _f287.x;
    _f930.x = (_f287.x * 0.977999985218048095703125f) + 0.02199999988079071044921875f;
    _f58 = min(_f930.x, 0.2199999988079071044921875f);
    _f58 *= 0.300000011920928955078125f;
    _f158 = _f58.xxx * _f520.xyz;
    float3 _f954 = _f520.xyz * _Bright.xxx;
    _f520 = float4(_f954.x, _f954.y, _f954.z, _f520.w);
    _f158 = (_f158 * float3(1.0f, 0.14000000059604644775390625f, 0.119999997317790985107421875f)) + _f377;
    _f964 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f58 = (-_f964.w) + 1.0f;
    _f58 = (_f9.x * _f58) + _f964.w;
    _f9.x *= 0.85000002384185791015625f;
    _f58 *= _Wet;
    _f151.x = _f58 * _Bright;
    _f158 = _f151.xxx * _f158;
    _f158 = min(_f158, 4.0f.xxx);
    _f151.x = (-_f1003.z) + 1.0f;
    _f151.x *= _Stain;
    _f1016 = (_f151.x * _f31.y) + 1.0f;
    _f31.x = _f31.x;
    _f31.x = clamp(_f31.x, 0.0f, 1.0f);
    _f846 = (_f31.xxx * float3(-0.14000000059604644775390625f, -0.0055000004358589649200439453125f, -0.00449999980628490447998046875f)) + float3(0.20000000298023223876953125f, 0.00850000046193599700927734375f, 0.0074999998323619365692138671875f);
    _f1041 = float3(_f1003.xy.x, _f1003.xy.y, _f1041.z);
    _f1041.z = 0.0f;
    _f1041 = ((-_f964.xyz) * _Color.xyz) + _f1041;
    _f930 = _f964.xyz * _Color.xyz;
    _f1063 = (_f964.ww * float2(0.64999997615814208984375f, 0.60000002384185791015625f)) + float2(0.3499999940395355224609375f, 0.4000000059604644775390625f);
    _f377 = (_f1003.www * _f1041) + _f930;
    float2 _f1084 = _f1016.xx * _f377.yz;
    _f377 = float3(_f377.x, _f1084.x, _f1084.y);
    _f846 = (-_f377) + _f846;
    float3 _f1096 = (_f9.xxx * _f846) + _f377;
    _f9 = float4(_f1096.x, _f9.y, _f1096.y, _f1096.z);
    _f377.x = dot(_f501.yxz, _f175);
    _f377.y = dot(_f534, _f175);
    _f501.y = _f534.y;
    _f377.z = dot(_f572, _f175);
    _f501.z = _f572.y;
    _f501 /= _f793;
    _f377 /= _f793;
    _f377 = (_f377 * 0.5f.xxx) + 0.5f.xxx;
    _f377 = clamp(_f377, 0.0f.xxx, 1.0f.xxx);
    _f377 = log2(_f377);
    _f377 *= _f826;
    _f377 = exp2(_f377);
    _f377 = (_f372 * _f377) + _f842;
    _f377 *= _f515;
    _f377 *= _Bright.xxx;
    _f377 = max(_f377, float3(float3(_MinLight, _MinLight, _MinLight)));
    _f501 = (_f501 * 0.5f.xxx) + 0.5f.xxx;
    _f501 = clamp(_f501, 0.0f.xxx, 1.0f.xxx);
    _f501 = log2(_f501);
    _f501 *= _f826;
    _f501 = exp2(_f501);
    _f372 = (_f372 * _f501) + _f842;
    _f372 *= _f515;
    _f372 *= _Bright.xxx;
    _f501 = (_LightColor0.xyz * _f432.xxx) + _f377;
    _f377 = max(_f377, 0.119999997317790985107421875f.xxx);
    _f377 *= float3(float3(_EyeGlint, _EyeGlint, _EyeGlint));
    _f377 = _f58.xxx * _f377;
    _f158 = (_f9.xzw * _f501) + _f158;
    _f501 = _f9.xzw * _f9.xzw;
    _f192 *= _f501;
    _f158 = (_f192 * 0.3499999940395355224609375f.xxx) + _f158;
    float3 _f1245 = (_f377 * _f142.xxx) + _f158;
    _f142 = float4(_f1245.x, _f142.y, _f1245.y, _f1245.z);
    _f158 = _f9.xzw * 1.5f.xxx;
    float3 _f1259 = ((-_f9.xzw) * 1.5f.xxx) + float3(0.5f, 0.119999997317790985107421875f, 0.100000001490116119384765625f);
    _f9 = float4(_f1259.x, _f1259.y, _f1259.z, _f9.w);
    float3 _f1268 = (_f287.xxx * _f9.xyz) + _f158;
    _f9 = float4(_f1268.x, _f1268.y, _f1268.z, _f9.w);
    float3 _f1275 = _f9.xyz * _f520.xyz;
    _f9 = float4(_f1275.x, _f1275.y, _f1275.z, _f9.w);
    _f1016 = _f1063.x * _Metal;
    float3 _f1291 = (_f9.xyz * _f1016.xxx) + _f142.xzw;
    _f9 = float4(_f1291.x, _f1291.y, _f1291.z, _f9.w);
    float3 _f1299 = (_f232 * _f206.xxx) + float3(0.0f, 0.89999997615814208984375f, 0.0f);
    _f142 = float4(_f1299.x, _f142.y, _f1299.y, _f1299.z);
    _f158 = (_f232 * _f206.xxx) + float3(0.5f, 0.300000011920928955078125f, 0.4000000059604644775390625f);
    _f1016 = dot(_f142.xzw, _f142.xzw);
    _f1016 = rsqrt(_f1016);
    float3 _f1319 = _f1016.xxx * _f142.xzw;
    _f142 = float4(_f1319.x, _f1319.y, _f1319.z, _f142.w);
    _f1016 = dot(_f175, _f142.xyz);
    _f1016 = clamp(_f1016, 0.0f, 1.0f);
    _f1016 = log2(_f1016);
    _f1016 *= 120.0f;
    _f1016 = exp2(_f1016);
    _f142.x = dot(_f158, _f158);
    _f142.x = rsqrt(_f142.x);
    float3 _f1346 = _f142.xxx * _f158;
    _f142 = float4(_f1346.x, _f1346.y, _f1346.z, _f142.w);
    _f142.x = dot(_f175, _f142.xyz);
    _f142.x = clamp(_f142.x, 0.0f, 1.0f);
    _f142.x = log2(_f142.x);
    _f142.x *= 50.0f;
    _f142.x = exp2(_f142.x);
    _f1016 = (_f142.x * 0.449999988079071044921875f) + _f1016;
    _f1016 *= _Spec;
    _f1016 *= 3.0f;
    _f1016 = _f1063.y * _f1016;
    float3 _f1393 = (_f372 * _f1016.xxx) + _f9.xyz;
    _f9 = float4(_f1393.x, _f1393.y, _f1393.z, _f9.w);
    _f1397 = float4(_f9.xyz.x, _f9.xyz.y, _f9.xyz.z, _f1397.w);
    _f1397.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float4 a2 : TANGENT;
				float4 a3 : COLOR;
				float2 a4 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float4 t3 : TEXCOORD3;
				float4 t4 : TEXCOORD4;
				float4 t5 : TEXCOORD5;
				float4 t6 : TEXCOORD6;
				float4 c0 : TEXCOORD7;   // vertex colour varying (_201 -> _1003)
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v98 = v.a1;
				_v136 = v.a2;
				_v203 = v.a3;
				_v216 = v.a4;
				GoreFlesh_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t3 = v_TEXCOORD3;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				o.t6 = v_TEXCOORD6;
				o.c0 = _v201;
				return o;
			}

			float4 frag(v2f i, float facing : VFACE) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD3 = i.t3;
				f_TEXCOORD4 = i.t4;
				f_TEXCOORD5 = i.t5;
				f_TEXCOORD6 = i.t6;
				_f1003 = i.c0;
				gl_FrontFacing = facing > 0;
				GoreFlesh_frag_main();
				return _f1397;
			}
			ENDCG
		}
	}
}
