// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Regrow Bone.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Gore Regrow Bone" {
	Properties {
		_GoreNoiseTex ("Noise", 2D) = "gray" {}
		_Bright ("Brightness", Range(0.5, 3)) = 1
		_MinLight ("Never darker than", Range(0, 0.5)) = 0.05
		_EyeGlint ("Glint toward the eye", Range(0, 1)) = 0.25
		_Color ("Bone", Vector) = (0.8,0.74,0.6,1)
		_EndColor ("Spongy ends", Vector) = (0.66,0.55,0.36,1)
		_Cartilage ("Cartilage", Vector) = (0.78,0.8,0.78,1)
		[HDR] _HealColor ("Healing glow", Vector) = (0.25,1,0.5,1)
		_Glow ("Glow strength", Range(0, 8)) = 1.2
		_BoneGrown ("Grown", Range(0.34, 1)) = 1
	}
	SubShader {
		Tags { "Queue"="Geometry" "RenderType"="Opaque" }
		Pass {
			Tags { "LightMode"="ForwardBase" }
			Blend One Zero
			ZWrite On
			ZTest LEqual
			Cull Back
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float _BoneGrown;
			float _Bright;
			float4 _Cartilage;
			float4 _Color;
			float4 _EndColor;
			float _EyeGlint;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _Glow;
			float4 _HealColor;
			float _MinLight;
			Texture2D _GoreNoiseTex;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			SamplerState sampler_GoreNoiseTex;
			SamplerState sampler_Volume0;
			SamplerState sampler_Volume1;
			SamplerState sampler_Volume2;

static float4 v_glPosition;
static float4 _v36;
static float3 _v178;
static float3 v_TEXCOORD5;
static float4 v_TEXCOORD2;
static float4 v_TEXCOORD3;
static float4 v_TEXCOORD4;
static float3 v_TEXCOORD0;
static float3 v_TEXCOORD1;
static float2 _v320;





static float3 _v9;
static float _v34;
static bool _v51;
static bool _v56;
static float4 _v62;
static float _v75;
static float4 _v127;
static float4 _v132;
static float _v199;
static bool _v229;
static float4 _v274;

void GoreRegrowBone_vert_main()
{
    _v9.x = max(_BoneGrown, 0.3400000035762786865234375f);
    _v9.x = min(_v9.x, 1.0f);
    _v34 = _v36.y + (-0.17000000178813934326171875f);
    _v34 *= 1.515151500701904296875f;
    _v34 = clamp(_v34, 0.0f, 1.0f);
    _v51 = 0.17000000178813934326171875f >= _v36.y;
    _v56 = _v36.y >= 0.829999983310699462890625f;
    _v62.x = (-_v9.x) + 1.0f;
    _v62.x = (-_v62.x) + _v36.y;
    _v75 = _v9.x + (-0.3400000035762786865234375f);
    _v34 = (_v34 * _v75) + 0.17000000178813934326171875f;
    float _v86;
    if (_v56)
    {
        _v86 = _v62.x;
    }
    else
    {
        _v86 = _v34;
    }
    _v34 = _v86;
    float _v95;
    if (_v51)
    {
        _v95 = _v36.y;
    }
    else
    {
        _v95 = _v34;
    }
    _v34 = _v95;
    _v62 = _v34.xxxx * transpose(unity_ObjectToWorld)[1];
    _v62 = (transpose(unity_ObjectToWorld)[0] * _v36.xxxx) + _v62;
    _v62 = (transpose(unity_ObjectToWorld)[2] * _v36.zzzz) + _v62;
    _v127 = _v62 + transpose(unity_ObjectToWorld)[3];
    _v132 = _v127.yyyy * transpose(unity_MatrixVP)[1];
    _v132 = (transpose(unity_MatrixVP)[0] * _v127.xxxx) + _v132;
    _v132 = (transpose(unity_MatrixVP)[2] * _v127.zzzz) + _v132;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v127.wwww) + _v132;
    float3 _v174 = (transpose(unity_ObjectToWorld)[3].xyz * _v36.www) + _v62.xyz;
    _v62 = float4(_v174.x, _v174.y, _v174.z, _v62.w);
    _v127.x = dot(_v178, transpose(unity_WorldToObject)[0].xyz);
    _v127.y = dot(_v178, transpose(unity_WorldToObject)[1].xyz);
    _v127.z = dot(_v178, transpose(unity_WorldToObject)[2].xyz);
    _v199 = dot(_v127.xyz, _v127.xyz);
    _v199 = rsqrt(_v199);
    float3 _v211 = _v199.xxx * _v127.xyz;
    _v127 = float4(_v211.x, _v211.y, _v211.z, _v127.w);
    v_TEXCOORD5.z = _v34 / _v9.x;
    _v9.x = dot(_GlobalVolumeInvSize, 1.0f.xxx);
    _v229 = 1.0000000116860974230803549289703e-07f < _v9.x;
    if (_v229)
    {
        _v9 = (_v127.xyz * 0.0500000007450580596923828125f.xxx) + _v62.xyz;
        _v9 += (-_GlobalVolumeMin);
        _v9 *= _GlobalVolumeInvSize;
        v_TEXCOORD2 = _Volume0.SampleLevel(sampler_Volume0, _v9, 0.0f);
        v_TEXCOORD3 = _Volume1.SampleLevel(sampler_Volume1, _v9, 0.0f);
        v_TEXCOORD4 = _Volume2.SampleLevel(sampler_Volume2, _v9, 0.0f);
    }
    else
    {
        _v274 = float4(unity_SHAr.wz.x, _v274.y, _v274.z, unity_SHAr.wz.y);
        _v274.y = unity_SHAg.w;
        _v274.z = unity_SHAb.w;
        v_TEXCOORD2 = _v274;
        _v274.x = unity_SHAr.x;
        _v274 = float4(_v274.x, unity_SHAg.xz.x, _v274.z, unity_SHAg.xz.y);
        _v274.z = unity_SHAb.x;
        v_TEXCOORD3 = _v274;
        _v274.x = unity_SHAr.y;
        _v274.y = unity_SHAg.y;
        _v274 = float4(_v274.x, _v274.y, unity_SHAb.yz.x, unity_SHAb.yz.y);
        v_TEXCOORD4 = _v274;
    }
    v_TEXCOORD0 = _v62.xyz;
    v_TEXCOORD1 = _v127.xyz;
    v_TEXCOORD5 = float3(_v320.x, _v320.y, v_TEXCOORD5.z);
    
}

static float3 f_TEXCOORD5;
static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 f_TEXCOORD2;
static float4 f_TEXCOORD3;
static float4 f_TEXCOORD4;
static float4 _f1355;





static float4 _f9;
static float4 _f25;
static float4 _f34;
static float3 _f80;
static float2 _f109;
static float3 _f122;
static float3 _f135;
static float _f155;
static float4 _f235;
static float4 _f253;
static float _f428;
static float _f509;
static float2 _f549;
static float3 _f581;
static float3 _f595;
static float3 _f600;
static float3 _f630;
static float _f660;
static float _f670;
static float _f677;
static float _f703;
static float _f709;
static float3 _f740;
static float3 _f755;
static float4 _f760;
static float3 _f774;
static bool _f803;
static float3 _f815;
static float _f1167;
static float _f1181;
static bool _f1300;

void GoreRegrowBone_frag_main()
{
    float2 _f22 = (f_TEXCOORD5.xy * float2(0.2199999988079071044921875f, 0.300000011920928955078125f)) + 0.37000000476837158203125f.xx;
    _f9 = float4(_f22.x, _f22.y, _f9.z, _f9.w);
    _f25 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f9.xy);
    float2 _f40 = _f25.xx + float2(-0.550000011920928955078125f, -0.5f);
    _f34 = float4(_f40.x, _f40.y, _f34.z, _f34.w);
    _f9.x = _f34.x * 4.0f;
    _f34.x = (_f34.y * 0.2199999988079071044921875f) + f_TEXCOORD5.z;
    _f34.x *= 2.94117641448974609375f;
    _f34.x = clamp(_f34.x, 0.0f, 1.0f);
    _f9.x = _f9.x;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f80.x = (_f9.x * (-2.0f)) + 3.0f;
    _f9.x *= _f9.x;
    _f25.x = _f9.x * _f80.x;
    float2 _f105 = f_TEXCOORD5.xy * float2(0.89999997615814208984375f, 0.0500000007450580596923828125f);
    _f80 = float3(_f105.x, _f105.y, _f80.z);
    _f109 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f80.xy).xw;
    _f80.x = (_f109.x * 0.20000000298023223876953125f) + 0.86000001430511474609375f;
    _f122 = _f80.xxx * _Color.xyz;
    float2 _f144 = (_f25.yw * float2(0.1599999964237213134765625f, 0.100000001490116119384765625f)) + float2(0.89999997615814208984375f, 0.920000016689300537109375f);
    _f135 = float3(_f144.x, _f135.y, _f144.y);
    float2 _f152 = _f25.xz * float2(0.60000002384185791015625f, 0.25f);
    _f9 = float4(_f152.x, _f9.y, _f152.y, _f9.w);
    _f155 = (_f109.y * 0.75f) + _f9.z;
    _f155 += (-0.579999983310699462890625f);
    _f155 *= 7.1428546905517578125f;
    _f155 = clamp(_f155, 0.0f, 1.0f);
    _f80 = _f135.xxx * _f122;
    _f122 = _f9.xxx * _f80;
    _f80 = (_f122 * float3(-0.069999992847442626953125f, -0.13999998569488525390625f, -0.300000011920928955078125f)) + _f80;
    float2 _f195 = (f_TEXCOORD5.xy * float2(1.60000002384185791015625f, 2.400000095367431640625f)) + 0.10999999940395355224609375f.xx;
    _f9 = float4(_f195.x, _f195.y, _f9.z, _f9.w);
    float2 _f202 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f9.xy).xy;
    _f25 = float4(_f202.x, _f202.y, _f25.z, _f25.w);
    _f135.x = (_f25.y * 0.300000011920928955078125f) + 0.800000011920928955078125f;
    _f9.x = _f25.x + (-0.62000000476837158203125f);
    _f9.x *= 8.33333301544189453125f;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f122 = (_EndColor.xyz * _f135.xxx) + (-_f80);
    _f235 = f_TEXCOORD5.yyyy + float4(-0.07999999821186065673828125f, -0.800000011920928955078125f, -0.014999999664723873138427734375f, -0.954999983310699462890625f);
    _f235 *= float4(8.33333301544189453125f, 8.33333301544189453125f, 33.333332061767578125f, 33.3332977294921875f);
    _f235 = clamp(_f235, 0.0f.xxxx, 1.0f.xxxx);
    _f253 = (_f235 * (-2.0f).xxxx) + 3.0f.xxxx;
    _f235 *= _f235;
    float2 _f269 = ((-_f253.xz) * _f235.xz) + 1.0f.xx;
    _f235 = float4(_f269.x, _f235.y, _f269.y, _f235.w);
    float2 _f279 = (_f253.yw * _f235.yw) + _f235.xz;
    _f235 = float4(_f279.x, _f279.y, _f235.z, _f235.w);
    _f135.x = _f235.x * 0.75f;
    _f80 = (_f135.xxx * _f122) + _f80;
    _f135.x = (_f9.x * (-2.0f)) + 3.0f;
    _f9.x *= _f9.x;
    _f9.x *= _f135.x;
    _f9.x = _f235.x * _f9.x;
    _f9.x *= 0.800000011920928955078125f;
    _f122 = _f9.xxx * _f80;
    _f80 = (_f122 * float3(-0.58000004291534423828125f, -0.7599999904632568359375f, -0.84000003337860107421875f)) + _f80;
    float3 _f340 = (_Cartilage.xyz * _f135.zzz) + (-_f80);
    _f9 = float4(_f340.x, _f340.y, _f9.z, _f340.z);
    float3 _f349 = (_f235.yyy * _f9.xyw) + _f80;
    _f9 = float4(_f349.x, _f349.y, _f9.z, _f349.z);
    _f80.x = (_f34.x * (-2.0f)) + 3.0f;
    _f34.x *= _f34.x;
    _f34.x = ((-_f80.x) * _f34.x) + 1.0f;
    _f80.x = (_f155 * (-2.0f)) + 3.0f;
    _f155 *= _f155;
    _f155 *= _f80.x;
    float2 _f387 = f_TEXCOORD5.zz + float2(-0.1500000059604644775390625f, -0.7200000286102294921875f);
    _f80 = float3(_f387.x, _f387.y, _f80.z);
    float2 _f395 = _f80.xy * float2(1.111111164093017578125f, 3.5714290142059326171875f);
    _f80 = float3(_f395.x, _f395.y, _f80.z);
    float2 _f402 = clamp(_f80.xy, 0.0f.xx, 1.0f.xx);
    _f80 = float3(_f402.x, _f402.y, _f80.z);
    float2 _f410 = (_f80.xy * (-2.0f).xx) + 3.0f.xx;
    _f122 = float3(_f410.x, _f410.y, _f122.z);
    float2 _f417 = _f80.xy * _f80.xy;
    _f80 = float3(_f417.x, _f417.y, _f80.z);
    _f80.x = ((-_f122.x) * _f80.x) + 1.0f;
    _f428 = _f80.y * _f122.y;
    _f155 *= _f80.x;
    _f80.x = (_f155 * 0.5f) + _f34.x;
    _f80.x = clamp(_f80.x, 0.0f, 1.0f);
    _f155 *= 0.89999997615814208984375f;
    _f155 = max(_f155, _f34.x);
    _f155 = clamp(_f155, 0.0f, 1.0f);
    float3 _f467 = (_f80.xxx * float3(-0.14000000059604644775390625f, -0.0055000004358589649200439453125f, -0.00449999980628490447998046875f)) + float3(0.20000000298023223876953125f, 0.00850000046193599700927734375f, 0.0074999998323619365692138671875f);
    _f34 = float4(_f467.x, _f467.y, _f34.z, _f467.z);
    float3 _f478 = (_f34.xyw * 2.0f.xxx) + (-_f9.xyw);
    _f34 = float4(_f478.x, _f478.y, _f34.z, _f478.z);
    _f122.x = _f155 * 0.930000007152557373046875f;
    float3 _f492 = (_f122.xxx * _f34.xyw) + _f9.xyw;
    _f9 = float4(_f492.x, _f492.y, _f9.z, _f492.z);
    _f34.x = (_f155 * 1.7999999523162841796875f) + 1.2000000476837158203125f;
    _f80.x = _f34.x * _Bright;
    _f509 = (_f235.x * 0.2000000178813934326171875f) + 0.4199999868869781494140625f;
    _f122.x = (-_f509) + 0.1599999964237213134765625f;
    _f509 = (_f235.y * _f122.x) + _f509;
    _f122.x = (-_f509) + 0.14000000059604644775390625f;
    _f155 = (_f155 * _f122.x) + _f509;
    _f155 *= _f155;
    float2 _f546 = max(_f155.xx, float2(0.00200000009499490261077880859375f, 0.0199999995529651641845703125f));
    _f122 = float3(_f546.x, _f546.y, _f122.z);
    _f549 = _f122.xy * _f122.xy;
    float2 _f562 = (_f122.xy * _f122.xy) + (-1.0f).xx;
    _f235 = float4(_f562.x, _f562.y, _f235.z, _f235.w);
    float3 _f571 = _WorldSpaceLightPos0.xyz + float3(0.0f, 9.9999997473787516355514526367188e-05f, 0.0f);
    _f253 = float4(_f571.x, _f571.y, _f571.z, _f253.w);
    _f155 = dot(_f253.xyz, _f253.xyz);
    _f155 = rsqrt(_f155);
    _f581 = (-f_TEXCOORD0) + _WorldSpaceCameraPos;
    _f509 = dot(_f581, _f581);
    _f509 = rsqrt(_f509);
    _f595 = _f509.xxx * _f581;
    _f600 = (_f253.xyz * _f155.xxx) + _f595;
    float3 _f612 = _f155.xxx * _f253.xyz;
    _f253 = float4(_f612.x, _f612.y, _f612.z, _f253.w);
    _f155 = dot(_f600, _f600);
    _f155 = rsqrt(_f155);
    _f600 = _f155.xxx * _f600;
    _f155 = dot(f_TEXCOORD1, f_TEXCOORD1);
    _f155 = rsqrt(_f155);
    _f630 = _f155.xxx * f_TEXCOORD1;
    _f155 = dot(_f630, _f600);
    _f155 = clamp(_f155, 0.0f, 1.0f);
    _f155 *= _f155;
    _f155 = (_f155 * _f235.x) + 1.0f;
    _f155 *= _f155;
    _f155 = (_f155 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f155 = _f549.x / _f155;
    _f660 = _f122.x * 0.5f;
    _f122.x = ((-_f122.x) * 0.5f) + 1.0f;
    _f670 = dot(_f630, _f253.xyz);
    _f670 = clamp(_f670, 0.0f, 1.0f);
    _f677 = dot(-_f630, _f253.xyz);
    _f677 = (_f677 * 0.5f) + 0.20000000298023223876953125f;
    _f677 = clamp(_f677, 0.0f, 1.0f);
    float3 _f694 = _f677.xxx * _LightColor0.xyz;
    _f253 = float4(_f694.x, _f694.y, _f694.z, _f253.w);
    _f677 = (_f670 * _f122.x) + _f660;
    _f703 = dot(_f630, _f595);
    _f703 = clamp(_f703, 0.0f, 1.0f);
    _f709 = _f703 + 9.9999997473787516355514526367188e-05f;
    _f709 = (_f709 * _f122.x) + _f660;
    _f677 = (_f677 * _f709) + 9.9999997473787516355514526367188e-06f;
    _f677 = 0.25f / _f677;
    _f155 *= _f677;
    _f155 = _f670 * _f155;
    _f155 *= 0.02199999988079071044921875f;
    _f600 = _f155.xxx * _LightColor0.xyz;
    _f740.x = f_TEXCOORD2.w;
    _f740.y = f_TEXCOORD3.w;
    _f740.z = f_TEXCOORD4.w;
    _f755 = max(f_TEXCOORD2.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    float3 _f763 = _f740 / _f755;
    _f760 = float4(_f763.x, _f763.y, _f763.z, _f760.w);
    _f760.z = dot(_f760.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f774 = f_TEXCOORD3.xyz / _f755;
    _f760.x = dot(_f774, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f774 = f_TEXCOORD4.xyz / _f755;
    _f760.y = dot(_f774, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f155 = dot(_f760.xyz, _f760.xyz);
    _f155 = sqrt(_f155);
    _f774 = _f760.xyz / _f155.xxx;
    _f803 = 9.9999997473787516355514526367188e-05f < _f155;
    float3 _f808;
    if (_f803)
    {
        _f808 = _f774;
    }
    else
    {
        _f808 = float3(0.0f, 1.0f, 0.0f);
    }
    _f774 = _f808;
    _f815 = _f760.yyy * f_TEXCOORD4.xyz;
    float3 _f827 = (_f760.xxx * f_TEXCOORD3.xyz) + _f815;
    _f760 = float4(_f827.x, _f827.y, _f760.z, _f827.z);
    _f740 = (_f760.zzz * _f740) + _f760.xyw;
    _f740 = (_f740 * 0.5f.xxx) + _f755;
    _f740 = max(_f740, 0.0f.xxx);
    _f581 = (_f581 * _f509.xxx) + _f774;
    _f155 = dot(_f581, _f581);
    _f155 = rsqrt(_f155);
    _f581 = _f155.xxx * _f581;
    _f155 = dot(_f630, _f581);
    _f155 = clamp(_f155, 0.0f, 1.0f);
    _f155 *= _f155;
    _f155 = (_f155 * _f235.x) + 1.0f;
    _f155 *= _f155;
    _f155 = (_f155 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f155 = _f549.x / _f155;
    _f509 = dot(_f630, _f774);
    _f509 = clamp(_f509, 0.0f, 1.0f);
    _f549.x = dot(-_f630, _f774);
    _f549.x = (_f549.x * 0.5f) + 0.20000000298023223876953125f;
    _f549.x = clamp(_f549.x, 0.0f, 1.0f);
    float3 _f908 = (_f740 * _f549.xxx) + _f253.xyz;
    _f253 = float4(_f908.x, _f908.y, _f908.z, _f253.w);
    float3 _f916 = _f253.xyz * _Bright.xxx;
    _f253 = float4(_f916.x, _f916.y, _f916.z, _f253.w);
    _f122.x = (_f509 * _f122.x) + _f660;
    _f122.x = (_f122.x * _f709) + 9.9999997473787516355514526367188e-06f;
    _f122.x = 0.25f / _f122.x;
    _f155 *= _f122.x;
    _f155 = _f509 * _f155;
    _f155 *= 0.02199999988079071044921875f;
    _f122 = (_f740 * _f155.xxx) + _f600;
    _f155 = dot(-_f595, _f630);
    _f155 += _f155;
    _f581 = (_f630 * (-_f155.xxx)) + (-_f595);
    _f595.x = f_TEXCOORD3.x;
    _f595.y = f_TEXCOORD4.x;
    _f595.z = f_TEXCOORD2.w;
    _f595 *= 0.5f.xxx;
    _f600.x = dot(_f595, _f581);
    _f740 = float3(f_TEXCOORD3.yw.x, _f740.y, f_TEXCOORD3.yw.y);
    _f740.y = f_TEXCOORD4.y;
    _f740 *= 0.5f.xxx;
    _f600.y = dot(_f740, _f581);
    _f760.x = f_TEXCOORD3.z;
    _f760 = float4(_f760.x, f_TEXCOORD4.zw.x, f_TEXCOORD4.zw.y, _f760.w);
    float3 _f1003 = _f760.xyz * 0.5f.xxx;
    _f760 = float4(_f1003.x, _f1003.y, _f1003.z, _f760.w);
    _f600.z = dot(_f760.xyz, _f581);
    _f155 = dot(_f595, _f595);
    _f581.x = dot(_f595, _f630);
    _f595.x = sqrt(_f155);
    _f155 = dot(_f740, _f740);
    _f581.y = dot(_f740, _f630);
    _f581.z = dot(_f760.xyz, _f630);
    _f509 = dot(_f760.xyz, _f760.xyz);
    _f595.z = sqrt(_f509);
    _f595.y = sqrt(_f155);
    _f630 = max(_f595, 9.9999997473787516355514526367188e-06f.xxx);
    _f595 /= _f755;
    _f595 = min(_f595, 1.0f.xxx);
    _f600 /= _f630;
    _f581 /= _f630;
    _f581 = (_f581 * 0.5f.xxx) + 0.5f.xxx;
    _f581 = clamp(_f581, 0.0f.xxx, 1.0f.xxx);
    _f581 = log2(_f581);
    _f600 = (_f600 * 0.5f.xxx) + 0.5f.xxx;
    _f600 = clamp(_f600, 0.0f.xxx, 1.0f.xxx);
    _f600 = log2(_f600);
    _f630 = (_f595 * 2.0f.xxx) + 1.0f.xxx;
    _f600 *= _f630;
    _f581 *= _f630;
    _f581 = exp2(_f581);
    _f600 = exp2(_f600);
    _f630 = (-_f595) + 1.0f.xxx;
    _f740 = _f595 + 1.0f.xxx;
    _f595 = (_f595 * 2.0f.xxx) + 2.0f.xxx;
    _f630 /= _f740;
    _f740 = (-_f630) + 1.0f.xxx;
    _f595 *= _f740;
    _f600 = (_f595 * _f600) + _f630;
    _f581 = (_f595 * _f581) + _f630;
    _f581 *= _f755;
    _f595 = _f600 * _f755;
    _f581 *= _Bright.xxx;
    _f581 = max(_f581, float3(float3(_MinLight, _MinLight, _MinLight)));
    _f155 = (-_f703) + 1.0f;
    _f509 = _f703 * _f703;
    _f509 = (_f509 * _f235.y) + 1.0f;
    _f509 *= _f509;
    _f509 = (_f509 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f509 = _f549.y / _f509;
    _f509 *= 0.02199999988079071044921875f;
    _f509 = min(_f509, 6.0f);
    _f1167 = _f155 * _f155;
    _f1167 *= _f1167;
    _f1167 = _f155 * _f1167;
    _f1167 = (_f1167 * 0.977999985218048095703125f) + 0.02199999988079071044921875f;
    _f1181 = min(_f1167, 0.2199999988079071044921875f);
    _f1181 *= 0.300000011920928955078125f;
    float3 _f1189 = _f1181.xxx * _f595;
    _f235 = float4(_f1189.x, _f1189.y, _f235.z, _f1189.z);
    _f122 = (_f235.xyw * float3(1.0f, 0.14000000059604644775390625f, 0.119999997317790985107421875f)) + _f122;
    _f122 = _f80.xxx * _f122;
    _f122 = min(_f122, 4.0f.xxx);
    float3 _f1213 = (_LightColor0.xyz * _f670.xxx) + _f581;
    _f235 = float4(_f1213.x, _f1213.y, _f1213.z, _f235.w);
    _f581 = max(_f581, 0.119999997317790985107421875f.xxx);
    _f581 *= float3(float3(_EyeGlint, _EyeGlint, _EyeGlint));
    _f581 = _f34.xxx * _f581;
    _f122 = (_f9.xyw * _f235.xyz) + _f122;
    float3 _f1248 = _f9.xyw * _f9.xyw;
    _f9 = float4(_f1248.x, _f1248.y, _f9.z, _f1248.z);
    float3 _f1255 = _f253.xyz * _f9.xyw;
    _f9 = float4(_f1255.x, _f1255.y, _f9.z, _f1255.z);
    float3 _f1264 = (_f9.xyw * 0.3499999940395355224609375f.xxx) + _f122;
    _f9 = float4(_f1264.x, _f1264.y, _f9.z, _f1264.z);
    float3 _f1273 = (_f581 * _f509.xxx) + _f9.xyw;
    _f9 = float4(_f1273.x, _f1273.y, _f9.z, _f1273.z);
    _f34.x = f_TEXCOORD5.z * 9.0f;
    _f34.x = (_Time.y * 6.0f) + (-_f34.x);
    _f34.x = sin(_f34.x);
    _f34.x = (_f34.x * 0.4000000059604644775390625f) + 0.60000002384185791015625f;
    _f1300 = 0.99500000476837158203125f >= _BoneGrown;
    _f80.x = float(_f1300);
    _f80.x *= _f428;
    _f428 = _f155 * _f155;
    _f155 *= _f428;
    _f428 = _f155 * 0.0599999986588954925537109375f;
    _f155 = (_f155 * 0.60000002384185791015625f) + 0.3499999940395355224609375f;
    _f155 = (_f80.x * _f155) + _f428;
    _f80 = _HealColor.xyz * _Glow.xxx;
    _f80 = _f155.xxx * _f80;
    float3 _f1351 = (_f80 * _f34.xxx) + _f9.xyw;
    _f9 = float4(_f1351.x, _f1351.y, _f1351.z, _f9.w);
    _f1355 = float4(_f9.xyz.x, _f9.xyz.y, _f9.xyz.z, _f1355.w);
    _f1355.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float2 a2 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 t0 : TEXCOORD0;
				float3 t1 : TEXCOORD1;
				float4 t2 : TEXCOORD2;
				float4 t3 : TEXCOORD3;
				float4 t4 : TEXCOORD4;
				float3 t5 : TEXCOORD5;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v36 = v.a0;
				_v178 = v.a1;
				_v320 = v.a2;
				GoreRegrowBone_vert_main();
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
				GoreRegrowBone_frag_main();
				return _f1355;
			}
			ENDCG
		}
	}
}
