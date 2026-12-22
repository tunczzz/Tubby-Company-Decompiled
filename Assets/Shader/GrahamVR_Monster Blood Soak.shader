// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Monster Blood Soak.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Monster Blood Soak" {
	Properties {
		_GoreNoiseTex ("Noise", 2D) = "gray" {}
		_Bright ("Brightness", Range(0.5, 3)) = 1
		_MinLight ("Never darker than", Range(0, 0.5)) = 0.05
		_EyeGlint ("Glint toward the eye", Range(0, 1)) = 0.25
		_Roughness ("Wet roughness", Range(0.02, 1)) = 0.16
		_Run ("How much further it runs down", Range(1, 4)) = 2.4
	}
	SubShader {
		Tags { "Queue"="Geometry+30" "RenderType"="Transparent" "IgnoreProjector"="True" }
		Pass {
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
			#pragma multi_compile _ BAKERY_COMPRESSED_VOLUME
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float _Bright;
			float _EyeGlint;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _MinLight;
			float _Roughness;
			float _Run;
			float4 _SoakP[16];
			Texture2D _GoreNoiseTex;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			Texture3D _Volume3;
			SamplerState sampler_GoreNoiseTex;
			SamplerState sampler_Volume0;
			SamplerState sampler_Volume1;
			SamplerState sampler_Volume2;
			SamplerState sampler_Volume3;

			#if defined(BAKERY_COMPRESSED_VOLUME)   // blob_0_6 + _tools/shaders/params_tubby/blood_params.txt
static float4 v_glPosition;
static float4 _v11;
static float3 _v98;
static float4 v_TEXCOORD4;
static float4 v_TEXCOORD5;
static float4 v_TEXCOORD3;
static float3 v_TEXCOORD1;
static float3 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v323;





static float4 _v9;
static float4 _v46;
static float4 _v51;
static float _v121;
static bool _v145;
static float3 _v179;
static float3 _v190;
static float4 _v274;

void BloodSoak_vert_main()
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
    _v121 = dot(_GlobalVolumeInvSize, 1.0f.xxx);
    _v145 = 1.0000000116860974230803549289703e-07f < _v121;
    if (_v145)
    {
        float3 _v159 = (_v46.xyz * 0.0500000007450580596923828125f.xxx) + _v9.xyz;
        _v51 = float4(_v159.x, _v159.y, _v159.z, _v51.w);
        float3 _v168 = _v51.xyz + (-_GlobalVolumeMin);
        _v51 = float4(_v168.x, _v168.y, _v168.z, _v51.w);
        float3 _v175 = _v51.xyz * _GlobalVolumeInvSize;
        _v51 = float4(_v175.x, _v175.y, _v175.z, _v51.w);
        _v179 = _Volume0.SampleLevel(sampler_Volume0, _v51.xyz, 0.0f).xyz;
        _v190 = _Volume1.SampleLevel(sampler_Volume1, _v51.xyz, 0.0f).xyz;
        _v190 = (_v190 * 2.0f.xxx) + (-1.0f).xxx;
        _v190 = _v179 * _v190;
        float3 _v210 = _v190 + _v190;
        v_TEXCOORD4 = float4(_v210.x, _v210.y, _v210.z, v_TEXCOORD4.w);
        _v190 = _Volume2.SampleLevel(sampler_Volume2, _v51.xyz, 0.0f).xyz;
        _v190 = (_v190 * 2.0f.xxx) + (-1.0f).xxx;
        _v190 = _v179 * _v190;
        float3 _v228 = _v190 + _v190;
        v_TEXCOORD5 = float4(_v228.x, _v228.y, _v228.z, v_TEXCOORD5.w);
        float3 _v236 = _Volume3.SampleLevel(sampler_Volume3, _v51.xyz, 0.0f).xyz;
        _v51 = float4(_v236.x, _v236.y, _v236.z, _v51.w);
        float3 _v242 = (_v51.xyz * 2.0f.xxx) + (-1.0f).xxx;
        _v51 = float4(_v242.x, _v242.y, _v242.z, _v51.w);
        float3 _v248 = _v179 * _v51.xyz;
        _v51 = float4(_v248.x, _v248.y, _v248.z, _v51.w);
        float3 _v255 = _v51.xyz + _v51.xyz;
        _v51 = float4(_v255.x, _v255.y, _v255.z, _v51.w);
        v_TEXCOORD3 = float4(_v179.x, _v179.y, _v179.z, v_TEXCOORD3.w);
        v_TEXCOORD3.w = _v51.x;
        v_TEXCOORD4.w = _v51.y;
        v_TEXCOORD5.w = _v51.z;
    }
    else
    {
        _v274 = float4(unity_SHAr.wz.x, _v274.y, _v274.z, unity_SHAr.wz.y);
        _v274.y = unity_SHAg.w;
        _v274.z = unity_SHAb.w;
        v_TEXCOORD3 = _v274;
        _v274.x = unity_SHAr.x;
        _v274 = float4(_v274.x, unity_SHAg.xz.x, _v274.z, unity_SHAg.xz.y);
        _v274.z = unity_SHAb.x;
        v_TEXCOORD4 = _v274;
        _v274.x = unity_SHAr.y;
        _v274.y = unity_SHAg.y;
        _v274 = float4(_v274.x, _v274.y, unity_SHAb.yz.x, unity_SHAb.yz.y);
        v_TEXCOORD5 = _v274;
    }
    v_TEXCOORD1 = _v9.xyz;
    v_TEXCOORD2 = _v46.xyz;
    v_TEXCOORD0 = _v323;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 f_TEXCOORD3;
static float4 f_TEXCOORD4;
static float4 f_TEXCOORD5;
static float4 _f1208;





static float3 _f9;
static float3 _f19;
static float2 _f33;
static float3 _f72;
static float4 _f90;
static bool _f110;
static float4 _f114;
static float3 _f123;
static bool _f141;
static float _f145;
static float _f151;
static float _f216;
static bool _f258;
static float3 _f303;
static float4 _f321;
static float3 _f359;
static float3 _f367;
static float3 _f384;
static float3 _f394;
static float3 _f408;
static float3 _f429;
static float3 _f445;
static float3 _f464;
static float3 _f470;
static float4 _f474;
static float3 _f544;
static float3 _f561;
static float3 _f595;
static float3 _f655;
static float _f710;
static float _f717;
static float2 _f726;
static float2 _f733;
static float2 _f743;
static float _f785;
static float _f1010;
static bool _f1222;
static int _f1224;

void BloodSoak_frag_main()
{
    float2 _f16 = f_TEXCOORD0 * 2.2999999523162841796875f.xx;
    _f9 = float3(_f16.x, _f16.y, _f9.z);
    float2 _f29 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f9.xy).xw;
    _f19 = float3(_f29.x, _f29.y, _f19.z);
    _f33 = (f_TEXCOORD0 * float2(9.0f, 3.0f)) + 0.37000000476837158203125f.xx;
    _f19.z = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f33).w;
    _f9 = _f19 + (-0.5f).xxx;
    float2 _f60 = _f9.xy * float2(0.89999997615814208984375f, 0.300000011920928955078125f);
    _f9 = float3(_f60.x, _f60.y, _f9.z);
    _f9.x = (_f9.z * 0.3499999940395355224609375f) + _f9.x;
    _f72.y = 0.0f;
    float _f131;
    float _f236;
    for (int _f78 = 0; _f78 < 16; _f78++)
    {
        float3 _f106 = f_TEXCOORD1 + (-_SoakP[_f78].xyz);
        _f90 = float4(_f106.x, _f106.y, _f106.z, _f90.w);
        _f110 = _f90.y < 0.0f;
        _f114.x = _f90.y / _Run;
        _f123.x = _f90.y * 1.5f;
        if (_f110)
        {
            _f131 = _f114.x;
        }
        else
        {
            _f131 = _f123.x;
        }
        _f114.y = _f131;
        _f141 = _f114.y < 0.0f;
        _f145 = max(9.9999997473787516355514526367188e-05f, _SoakP[_f78].w);
        _f151 = (-_f114.y) / _f145;
        _f151 = clamp(_f151, 0.0f, 1.0f);
        _f151 = (_f151 * 0.60000002384185791015625f) + 1.0f;
        _f123.x = _f141 ? _f151 : 1.0f;
        float2 _f172 = _f123.xx * _f90.xz;
        _f114 = float4(_f172.x, _f114.y, _f172.y, _f114.w);
        _f90.x = dot(_f114.xyz, _f114.xyz);
        _f90.x = sqrt(_f90.x);
        _f90.x /= _f145;
        _f90.x = (_f9.x * 0.550000011920928955078125f) + _f90.x;
        _f141 = 9.9999997473787516355514526367188e-05f < _SoakP[_f78].w;
        _f90.x += (-0.3499999940395355224609375f);
        _f90.x *= 1.53846156597137451171875f;
        _f90.x = clamp(_f90.x, 0.0f, 1.0f);
        _f216 = (_f90.x * (-2.0f)) + 3.0f;
        _f90.x *= _f90.x;
        _f90.x = ((-_f216) * _f90.x) + 1.0f;
        if (_f141)
        {
            _f236 = _f90.x;
        }
        else
        {
            _f236 = 0.0f;
        }
        _f90.x = _f236;
        _f72.y = max(_f72.y, _f90.x);
    }
    _f9.x = _f72.y + (-0.0199999995529651641845703125f);
    _f258 = _f9.x < 0.0f;
    if ((int(_f258) * (-1)) != 0)
    {
        discard;
    }
    _f9.x = dot(f_TEXCOORD2, f_TEXCOORD2);
    _f9.x = rsqrt(_f9.x);
    float3 _f282 = _f9.xxx * f_TEXCOORD2;
    _f90 = float4(_f282.x, _f282.y, _f282.z, _f90.w);
    float3 _f290 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f114 = float4(_f290.x, _f290.y, _f290.z, _f114.w);
    _f9.x = dot(_f114.xyz, _f114.xyz);
    _f9.x = rsqrt(_f9.x);
    _f303 = _f9.xxx * _f114.xyz;
    _f72.x = (_f72.y * 1.25f) + _f9.y;
    _f72.x = clamp(_f72.x, 0.0f, 1.0f);
    _f321 = (_f72.xxxx * float4(-0.14000000059604644775390625f, -0.0055000004358589649200439453125f, -0.00449999980628490447998046875f, 0.150000035762786865234375f)) + float4(0.20000000298023223876953125f, 0.00850000046193599700927734375f, 0.0074999998323619365692138671875f, 0.819999992847442626953125f);
    _f72.x *= _Roughness;
    float2 _f348 = _f72.xy * float2(-1.2000000476837158203125f, 1.60000002384185791015625f);
    _f72 = float3(_f348.x, _f72.y, _f348.y);
    _f72.x = (_Roughness * 2.2000000476837158203125f) + _f72.x;
    _f359 = max(f_TEXCOORD3.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    _f367.x = f_TEXCOORD4.x;
    _f367.y = f_TEXCOORD5.x;
    _f367.z = f_TEXCOORD3.w;
    _f367 *= 0.5f.xxx;
    _f384 = float3(f_TEXCOORD4.yw.x, _f384.y, f_TEXCOORD4.yw.y);
    _f384.y = f_TEXCOORD5.y;
    _f384 *= 0.5f.xxx;
    _f394.x = f_TEXCOORD4.z;
    _f394 = float3(_f394.x, f_TEXCOORD5.zw.x, f_TEXCOORD5.zw.y);
    _f394 *= 0.5f.xxx;
    _f33.x = dot(_f367, _f367);
    _f408.x = sqrt(_f33.x);
    _f33.x = dot(_f384, _f384);
    _f408.y = sqrt(_f33.x);
    _f33.x = dot(_f394, _f394);
    _f408.z = sqrt(_f33.x);
    _f429.x = dot(_f367, _f90.xyz);
    _f429.y = dot(_f384, _f90.xyz);
    _f429.z = dot(_f394, _f90.xyz);
    _f445 = max(_f408, 9.9999997473787516355514526367188e-06f.xxx);
    _f429 /= _f445;
    _f429 = (_f429 * 0.5f.xxx) + 0.5f.xxx;
    _f429 = clamp(_f429, 0.0f.xxx, 1.0f.xxx);
    _f408 /= _f359;
    _f408 = min(_f408, 1.0f.xxx);
    _f464 = (_f408 * 2.0f.xxx) + 1.0f.xxx;
    _f470 = (-_f408) + 1.0f.xxx;
    float3 _f476 = _f408 + 1.0f.xxx;
    _f474 = float4(_f476.x, _f476.y, _f476.z, _f474.w);
    _f470 /= _f474.xyz;
    float3 _f485 = (-_f470) + 1.0f.xxx;
    _f474 = float4(_f485.x, _f485.y, _f485.z, _f474.w);
    _f408 = (_f408 * 2.0f.xxx) + 2.0f.xxx;
    _f408 *= _f474.xyz;
    _f429 = log2(_f429);
    _f429 *= _f464;
    _f429 = exp2(_f429);
    _f429 = (_f408 * _f429) + _f470;
    _f429 = _f359 * _f429;
    _f429 *= _Bright.xxx;
    _f429 = max(_f429, float3(float3(_MinLight, _MinLight, _MinLight)));
    float3 _f533 = f_TEXCOORD4.xyz / _f359;
    _f474 = float4(_f533.x, _f533.y, _f533.z, _f474.w);
    _f474.x = dot(_f474.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f544 = f_TEXCOORD5.xyz / _f359;
    _f474.y = dot(_f544, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f544.x = f_TEXCOORD3.w;
    _f544.y = f_TEXCOORD4.w;
    _f544.z = f_TEXCOORD5.w;
    _f561 = _f544 / _f359;
    _f474.z = dot(_f561, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f33.x = dot(_f474.xyz, _f474.xyz);
    _f33.x = sqrt(_f33.x);
    _f110 = 9.9999997473787516355514526367188e-05f < _f33.x;
    _f561 = _f474.xyz / _f33.xxx;
    float3 _f588;
    if (_f110)
    {
        _f588 = _f561;
    }
    else
    {
        _f588 = float3(0.0f, 1.0f, 0.0f);
    }
    _f561 = _f588;
    _f595 = _f474.yyy * f_TEXCOORD5.xyz;
    float3 _f607 = (_f474.xxx * f_TEXCOORD4.xyz) + _f595;
    _f474 = float4(_f607.x, _f607.y, _f474.z, _f607.z);
    float3 _f616 = (_f474.zzz * _f544) + _f474.xyw;
    _f474 = float4(_f616.x, _f616.y, _f616.z, _f474.w);
    float3 _f623 = (_f474.xyz * 0.5f.xxx) + _f359;
    _f474 = float4(_f623.x, _f623.y, _f623.z, _f474.w);
    float3 _f629 = max(_f474.xyz, 0.0f.xxx);
    _f474 = float4(_f629.x, _f629.y, _f629.z, _f474.w);
    _f544 = _WorldSpaceLightPos0.xyz + float3(0.0f, 9.9999997473787516355514526367188e-05f, 0.0f);
    _f33.x = dot(_f544, _f544);
    _f33.x = rsqrt(_f33.x);
    _f595 = _f33.xxx * _f544;
    _f145 = dot(_f90.xyz, _f595);
    _f145 = clamp(_f145, 0.0f, 1.0f);
    _f655 = (_LightColor0.xyz * _f145.xxx) + _f429;
    float3 _f671 = (_f114.xyz * _f9.xxx) + _f561;
    _f114 = float4(_f671.x, _f671.y, _f671.z, _f114.w);
    _f9.x = dot(_f114.xyz, _f114.xyz);
    _f9.x = rsqrt(_f9.x);
    float3 _f688 = _f9.xxx * _f114.xyz;
    _f114 = float4(_f688.x, _f688.y, _f688.z, _f114.w);
    _f9.x = dot(_f90.xyz, _f114.xyz);
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f114.x = dot(_f90.xyz, _f561);
    _f114.x = clamp(_f114.x, 0.0f, 1.0f);
    _f710 = dot(_f90.xyz, _f303);
    _f710 = clamp(_f710, 0.0f, 1.0f);
    _f717 = _f710 + 9.9999997473787516355514526367188e-05f;
    _f72.x *= _f72.x;
    _f726 = max(_f72.xx, float2(0.00200000009499490261077880859375f, 0.0199999995529651641845703125f));
    _f733 = _f726 * _f726;
    _f9.x *= _f9.x;
    _f743 = (_f726 * _f726) + (-1.0f).xx;
    _f9.x = (_f9.x * _f743.x) + 1.0f;
    _f9.x *= _f9.x;
    _f9.x = (_f9.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f9.x = _f733.x / _f9.x;
    _f72.x = _f726.x * 0.5f;
    _f151 = ((-_f726.x) * 0.5f) + 1.0f;
    _f785 = (_f114.x * _f151) + _f72.x;
    _f717 = (_f717 * _f151) + _f72.x;
    _f785 = (_f785 * _f717) + 9.9999997473787516355514526367188e-06f;
    _f785 = 0.25f / _f785;
    _f9.x *= _f785;
    _f9.x = _f114.x * _f9.x;
    _f544 = (_f544 * _f33.xxx) + _f303;
    _f33.x = dot(_f544, _f544);
    _f33.x = rsqrt(_f33.x);
    _f544 = _f33.xxx * _f544;
    _f33.x = dot(_f90.xyz, _f544);
    _f33.x = clamp(_f33.x, 0.0f, 1.0f);
    _f33.x *= _f33.x;
    _f33.x = (_f33.x * _f743.x) + 1.0f;
    _f33.x *= _f33.x;
    _f33.x = (_f33.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f33.x = _f733.x / _f33.x;
    _f72.x = (_f145 * _f151) + _f72.x;
    _f72.x = (_f72.x * _f717) + 9.9999997473787516355514526367188e-06f;
    _f72.x = 0.25f / _f72.x;
    _f72.x *= _f33.x;
    _f9.y = _f145 * _f72.x;
    float2 _f906 = _f9.xy * 0.02199999988079071044921875f.xx;
    _f9 = float3(_f906.x, _f906.y, _f9.z);
    float3 _f914 = _f9.yyy * _LightColor0.xyz;
    _f114 = float4(_f914.x, _f114.y, _f914.y, _f914.z);
    _f9 = (_f474.xyz * _f9.xxx) + _f114.xzw;
    _f145 = dot(-_f303, _f90.xyz);
    _f145 += _f145;
    float3 _f941 = (_f90.xyz * (-_f145.xxx)) + (-_f303);
    _f114 = float4(_f941.x, _f114.y, _f941.y, _f941.z);
    _f303.x = dot(_f367, _f114.xzw);
    _f303.y = dot(_f384, _f114.xzw);
    _f303.z = dot(_f394, _f114.xzw);
    float3 _f961 = _f303 / _f445;
    _f114 = float4(_f961.x, _f114.y, _f961.y, _f961.z);
    float3 _f967 = (_f114.xzw * 0.5f.xxx) + 0.5f.xxx;
    _f114 = float4(_f967.x, _f114.y, _f967.y, _f967.z);
    float3 _f974 = clamp(_f114.xzw, 0.0f.xxx, 1.0f.xxx);
    _f114 = float4(_f974.x, _f114.y, _f974.y, _f974.z);
    float3 _f979 = log2(_f114.xzw);
    _f114 = float4(_f979.x, _f114.y, _f979.y, _f979.z);
    float3 _f985 = _f114.xzw * _f464;
    _f114 = float4(_f985.x, _f114.y, _f985.y, _f985.z);
    float3 _f990 = exp2(_f114.xzw);
    _f114 = float4(_f990.x, _f114.y, _f990.y, _f990.z);
    float3 _f998 = (_f408 * _f114.xzw) + _f470;
    _f114 = float4(_f998.x, _f114.y, _f998.y, _f998.z);
    float3 _f1004 = _f114.xzw * _f359;
    _f114 = float4(_f1004.x, _f114.y, _f1004.y, _f1004.z);
    _f145 = (-_f710) + 1.0f;
    _f1010 = _f145 * _f145;
    _f1010 *= _f1010;
    _f1010 = _f145 * _f1010;
    _f1010 = (_f1010 * 0.977999985218048095703125f) + 0.02199999988079071044921875f;
    _f145 = min(_f1010, 0.2199999988079071044921875f);
    _f145 *= 0.300000011920928955078125f;
    float3 _f1033 = _f145.xxx * _f114.xzw;
    _f114 = float4(_f1033.x, _f114.y, _f1033.y, _f1033.z);
    _f9 = (_f114.xzw * float3(1.0f, 0.14000000059604644775390625f, 0.119999997317790985107421875f)) + _f9;
    _f145 = _Bright * 2.5f;
    _f9 *= _f145.xxx;
    _f9 = min(_f9, 4.0f.xxx);
    _f9 = (_f321.xyz * _f655) + _f9;
    _f145 = dot(-_f90.xyz, _f561);
    _f145 = (_f145 * 0.5f) + 0.20000000298023223876953125f;
    _f145 = clamp(_f145, 0.0f, 1.0f);
    _f90.x = dot(-_f90.xyz, _f595);
    _f90.x = (_f90.x * 0.5f) + 0.20000000298023223876953125f;
    _f90.x = clamp(_f90.x, 0.0f, 1.0f);
    float3 _f1092 = _f90.xxx * _LightColor0.xyz;
    _f90 = float4(_f1092.x, _f1092.y, _f1092.z, _f90.w);
    float3 _f1102 = (_f474.xyz * _f145.xxx) + _f90.xyz;
    _f90 = float4(_f1102.x, _f1102.y, _f1102.z, _f90.w);
    float3 _f1110 = _f90.xyz * _Bright.xxx;
    _f90 = float4(_f1110.x, _f1110.y, _f1110.z, _f90.w);
    float3 _f1117 = _f321.xyz * _f321.xyz;
    _f114 = float4(_f1117.x, _f114.y, _f1117.y, _f1117.z);
    float3 _f1124 = _f90.xyz * _f114.xzw;
    _f90 = float4(_f1124.x, _f1124.y, _f1124.z, _f90.w);
    _f9 = (_f90.xyz * 0.3499999940395355224609375f.xxx) + _f9;
    _f90.x = _f710 * _f710;
    _f90.x = (_f90.x * _f743.y) + 1.0f;
    _f123 = max(_f429, 0.119999997317790985107421875f.xxx);
    float3 _f1160 = _f123 * float3(float3(_EyeGlint, _EyeGlint, _EyeGlint));
    _f90 = float4(_f90.x, _f1160.x, _f1160.y, _f1160.z);
    _f90.x *= _f90.x;
    _f90.x = (_f90.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f90.x = _f733.y / _f90.x;
    _f90 *= float4(0.02199999988079071044921875f, 2.5f, 2.5f, 2.5f);
    _f90.x = min(_f90.x, 6.0f);
    float3 _f1194 = (_f90.yzw * _f90.xxx) + _f9;
    _f90 = float4(_f1194.x, _f1194.y, _f1194.z, _f90.w);
    _f9.x = min(_f72.z, 1.0f);
    _f90.w = _f321.w * _f9.x;
    _f1208 = _f90;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float2 a2 : TEXCOORD0;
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
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v98 = v.a1;
				_v323 = v.a2;
				BloodSoak_vert_main();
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
				BloodSoak_frag_main();
				return _f1208;
			}
			#else   // blob_0_4 + _tools/shaders/params_tubby/blood_params.txt
static float4 v_glPosition;
static float4 _v11;
static float3 _v98;
static float4 v_TEXCOORD3;
static float4 v_TEXCOORD4;
static float4 v_TEXCOORD5;
static float3 v_TEXCOORD1;
static float3 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v251;





static float4 _v9;
static float4 _v46;
static float4 _v51;
static float _v121;
static bool _v145;
static float4 _v201;

void BloodSoak_vert_main()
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
    _v121 = dot(_GlobalVolumeInvSize, 1.0f.xxx);
    _v145 = 1.0000000116860974230803549289703e-07f < _v121;
    if (_v145)
    {
        float3 _v159 = (_v46.xyz * 0.0500000007450580596923828125f.xxx) + _v9.xyz;
        _v51 = float4(_v159.x, _v159.y, _v159.z, _v51.w);
        float3 _v168 = _v51.xyz + (-_GlobalVolumeMin);
        _v51 = float4(_v168.x, _v168.y, _v168.z, _v51.w);
        float3 _v175 = _v51.xyz * _GlobalVolumeInvSize;
        _v51 = float4(_v175.x, _v175.y, _v175.z, _v51.w);
        v_TEXCOORD3 = _Volume0.SampleLevel(sampler_Volume0, _v51.xyz, 0.0f);
        v_TEXCOORD4 = _Volume1.SampleLevel(sampler_Volume1, _v51.xyz, 0.0f);
        v_TEXCOORD5 = _Volume2.SampleLevel(sampler_Volume2, _v51.xyz, 0.0f);
    }
    else
    {
        _v201 = float4(unity_SHAr.wz.x, _v201.y, _v201.z, unity_SHAr.wz.y);
        _v201.y = unity_SHAg.w;
        _v201.z = unity_SHAb.w;
        v_TEXCOORD3 = _v201;
        _v201.x = unity_SHAr.x;
        _v201 = float4(_v201.x, unity_SHAg.xz.x, _v201.z, unity_SHAg.xz.y);
        _v201.z = unity_SHAb.x;
        v_TEXCOORD4 = _v201;
        _v201.x = unity_SHAr.y;
        _v201.y = unity_SHAg.y;
        _v201 = float4(_v201.x, _v201.y, unity_SHAb.yz.x, unity_SHAb.yz.y);
        v_TEXCOORD5 = _v201;
    }
    v_TEXCOORD1 = _v9.xyz;
    v_TEXCOORD2 = _v46.xyz;
    v_TEXCOORD0 = _v251;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 f_TEXCOORD3;
static float4 f_TEXCOORD4;
static float4 f_TEXCOORD5;
static float4 _f1208;





static float3 _f9;
static float3 _f19;
static float2 _f33;
static float3 _f72;
static float4 _f90;
static bool _f110;
static float4 _f114;
static float3 _f123;
static bool _f141;
static float _f145;
static float _f151;
static float _f216;
static bool _f258;
static float3 _f303;
static float4 _f321;
static float3 _f359;
static float3 _f367;
static float3 _f384;
static float3 _f394;
static float3 _f408;
static float3 _f429;
static float3 _f445;
static float3 _f464;
static float3 _f470;
static float4 _f474;
static float3 _f544;
static float3 _f561;
static float3 _f595;
static float3 _f655;
static float _f710;
static float _f717;
static float2 _f726;
static float2 _f733;
static float2 _f743;
static float _f785;
static float _f1010;
static bool _f1222;
static int _f1224;

void BloodSoak_frag_main()
{
    float2 _f16 = f_TEXCOORD0 * 2.2999999523162841796875f.xx;
    _f9 = float3(_f16.x, _f16.y, _f9.z);
    float2 _f29 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f9.xy).xw;
    _f19 = float3(_f29.x, _f29.y, _f19.z);
    _f33 = (f_TEXCOORD0 * float2(9.0f, 3.0f)) + 0.37000000476837158203125f.xx;
    _f19.z = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f33).w;
    _f9 = _f19 + (-0.5f).xxx;
    float2 _f60 = _f9.xy * float2(0.89999997615814208984375f, 0.300000011920928955078125f);
    _f9 = float3(_f60.x, _f60.y, _f9.z);
    _f9.x = (_f9.z * 0.3499999940395355224609375f) + _f9.x;
    _f72.y = 0.0f;
    float _f131;
    float _f236;
    for (int _f78 = 0; _f78 < 16; _f78++)
    {
        float3 _f106 = f_TEXCOORD1 + (-_SoakP[_f78].xyz);
        _f90 = float4(_f106.x, _f106.y, _f106.z, _f90.w);
        _f110 = _f90.y < 0.0f;
        _f114.x = _f90.y / _Run;
        _f123.x = _f90.y * 1.5f;
        if (_f110)
        {
            _f131 = _f114.x;
        }
        else
        {
            _f131 = _f123.x;
        }
        _f114.y = _f131;
        _f141 = _f114.y < 0.0f;
        _f145 = max(9.9999997473787516355514526367188e-05f, _SoakP[_f78].w);
        _f151 = (-_f114.y) / _f145;
        _f151 = clamp(_f151, 0.0f, 1.0f);
        _f151 = (_f151 * 0.60000002384185791015625f) + 1.0f;
        _f123.x = _f141 ? _f151 : 1.0f;
        float2 _f172 = _f123.xx * _f90.xz;
        _f114 = float4(_f172.x, _f114.y, _f172.y, _f114.w);
        _f90.x = dot(_f114.xyz, _f114.xyz);
        _f90.x = sqrt(_f90.x);
        _f90.x /= _f145;
        _f90.x = (_f9.x * 0.550000011920928955078125f) + _f90.x;
        _f141 = 9.9999997473787516355514526367188e-05f < _SoakP[_f78].w;
        _f90.x += (-0.3499999940395355224609375f);
        _f90.x *= 1.53846156597137451171875f;
        _f90.x = clamp(_f90.x, 0.0f, 1.0f);
        _f216 = (_f90.x * (-2.0f)) + 3.0f;
        _f90.x *= _f90.x;
        _f90.x = ((-_f216) * _f90.x) + 1.0f;
        if (_f141)
        {
            _f236 = _f90.x;
        }
        else
        {
            _f236 = 0.0f;
        }
        _f90.x = _f236;
        _f72.y = max(_f72.y, _f90.x);
    }
    _f9.x = _f72.y + (-0.0199999995529651641845703125f);
    _f258 = _f9.x < 0.0f;
    if ((int(_f258) * (-1)) != 0)
    {
        discard;
    }
    _f9.x = dot(f_TEXCOORD2, f_TEXCOORD2);
    _f9.x = rsqrt(_f9.x);
    float3 _f282 = _f9.xxx * f_TEXCOORD2;
    _f90 = float4(_f282.x, _f282.y, _f282.z, _f90.w);
    float3 _f290 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f114 = float4(_f290.x, _f290.y, _f290.z, _f114.w);
    _f9.x = dot(_f114.xyz, _f114.xyz);
    _f9.x = rsqrt(_f9.x);
    _f303 = _f9.xxx * _f114.xyz;
    _f72.x = (_f72.y * 1.25f) + _f9.y;
    _f72.x = clamp(_f72.x, 0.0f, 1.0f);
    _f321 = (_f72.xxxx * float4(-0.14000000059604644775390625f, -0.0055000004358589649200439453125f, -0.00449999980628490447998046875f, 0.150000035762786865234375f)) + float4(0.20000000298023223876953125f, 0.00850000046193599700927734375f, 0.0074999998323619365692138671875f, 0.819999992847442626953125f);
    _f72.x *= _Roughness;
    float2 _f348 = _f72.xy * float2(-1.2000000476837158203125f, 1.60000002384185791015625f);
    _f72 = float3(_f348.x, _f72.y, _f348.y);
    _f72.x = (_Roughness * 2.2000000476837158203125f) + _f72.x;
    _f359 = max(f_TEXCOORD3.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    _f367.x = f_TEXCOORD4.x;
    _f367.y = f_TEXCOORD5.x;
    _f367.z = f_TEXCOORD3.w;
    _f367 *= 0.5f.xxx;
    _f384 = float3(f_TEXCOORD4.yw.x, _f384.y, f_TEXCOORD4.yw.y);
    _f384.y = f_TEXCOORD5.y;
    _f384 *= 0.5f.xxx;
    _f394.x = f_TEXCOORD4.z;
    _f394 = float3(_f394.x, f_TEXCOORD5.zw.x, f_TEXCOORD5.zw.y);
    _f394 *= 0.5f.xxx;
    _f33.x = dot(_f367, _f367);
    _f408.x = sqrt(_f33.x);
    _f33.x = dot(_f384, _f384);
    _f408.y = sqrt(_f33.x);
    _f33.x = dot(_f394, _f394);
    _f408.z = sqrt(_f33.x);
    _f429.x = dot(_f367, _f90.xyz);
    _f429.y = dot(_f384, _f90.xyz);
    _f429.z = dot(_f394, _f90.xyz);
    _f445 = max(_f408, 9.9999997473787516355514526367188e-06f.xxx);
    _f429 /= _f445;
    _f429 = (_f429 * 0.5f.xxx) + 0.5f.xxx;
    _f429 = clamp(_f429, 0.0f.xxx, 1.0f.xxx);
    _f408 /= _f359;
    _f408 = min(_f408, 1.0f.xxx);
    _f464 = (_f408 * 2.0f.xxx) + 1.0f.xxx;
    _f470 = (-_f408) + 1.0f.xxx;
    float3 _f476 = _f408 + 1.0f.xxx;
    _f474 = float4(_f476.x, _f476.y, _f476.z, _f474.w);
    _f470 /= _f474.xyz;
    float3 _f485 = (-_f470) + 1.0f.xxx;
    _f474 = float4(_f485.x, _f485.y, _f485.z, _f474.w);
    _f408 = (_f408 * 2.0f.xxx) + 2.0f.xxx;
    _f408 *= _f474.xyz;
    _f429 = log2(_f429);
    _f429 *= _f464;
    _f429 = exp2(_f429);
    _f429 = (_f408 * _f429) + _f470;
    _f429 = _f359 * _f429;
    _f429 *= _Bright.xxx;
    _f429 = max(_f429, float3(float3(_MinLight, _MinLight, _MinLight)));
    float3 _f533 = f_TEXCOORD4.xyz / _f359;
    _f474 = float4(_f533.x, _f533.y, _f533.z, _f474.w);
    _f474.x = dot(_f474.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f544 = f_TEXCOORD5.xyz / _f359;
    _f474.y = dot(_f544, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f544.x = f_TEXCOORD3.w;
    _f544.y = f_TEXCOORD4.w;
    _f544.z = f_TEXCOORD5.w;
    _f561 = _f544 / _f359;
    _f474.z = dot(_f561, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f33.x = dot(_f474.xyz, _f474.xyz);
    _f33.x = sqrt(_f33.x);
    _f110 = 9.9999997473787516355514526367188e-05f < _f33.x;
    _f561 = _f474.xyz / _f33.xxx;
    float3 _f588;
    if (_f110)
    {
        _f588 = _f561;
    }
    else
    {
        _f588 = float3(0.0f, 1.0f, 0.0f);
    }
    _f561 = _f588;
    _f595 = _f474.yyy * f_TEXCOORD5.xyz;
    float3 _f607 = (_f474.xxx * f_TEXCOORD4.xyz) + _f595;
    _f474 = float4(_f607.x, _f607.y, _f474.z, _f607.z);
    float3 _f616 = (_f474.zzz * _f544) + _f474.xyw;
    _f474 = float4(_f616.x, _f616.y, _f616.z, _f474.w);
    float3 _f623 = (_f474.xyz * 0.5f.xxx) + _f359;
    _f474 = float4(_f623.x, _f623.y, _f623.z, _f474.w);
    float3 _f629 = max(_f474.xyz, 0.0f.xxx);
    _f474 = float4(_f629.x, _f629.y, _f629.z, _f474.w);
    _f544 = _WorldSpaceLightPos0.xyz + float3(0.0f, 9.9999997473787516355514526367188e-05f, 0.0f);
    _f33.x = dot(_f544, _f544);
    _f33.x = rsqrt(_f33.x);
    _f595 = _f33.xxx * _f544;
    _f145 = dot(_f90.xyz, _f595);
    _f145 = clamp(_f145, 0.0f, 1.0f);
    _f655 = (_LightColor0.xyz * _f145.xxx) + _f429;
    float3 _f671 = (_f114.xyz * _f9.xxx) + _f561;
    _f114 = float4(_f671.x, _f671.y, _f671.z, _f114.w);
    _f9.x = dot(_f114.xyz, _f114.xyz);
    _f9.x = rsqrt(_f9.x);
    float3 _f688 = _f9.xxx * _f114.xyz;
    _f114 = float4(_f688.x, _f688.y, _f688.z, _f114.w);
    _f9.x = dot(_f90.xyz, _f114.xyz);
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f114.x = dot(_f90.xyz, _f561);
    _f114.x = clamp(_f114.x, 0.0f, 1.0f);
    _f710 = dot(_f90.xyz, _f303);
    _f710 = clamp(_f710, 0.0f, 1.0f);
    _f717 = _f710 + 9.9999997473787516355514526367188e-05f;
    _f72.x *= _f72.x;
    _f726 = max(_f72.xx, float2(0.00200000009499490261077880859375f, 0.0199999995529651641845703125f));
    _f733 = _f726 * _f726;
    _f9.x *= _f9.x;
    _f743 = (_f726 * _f726) + (-1.0f).xx;
    _f9.x = (_f9.x * _f743.x) + 1.0f;
    _f9.x *= _f9.x;
    _f9.x = (_f9.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f9.x = _f733.x / _f9.x;
    _f72.x = _f726.x * 0.5f;
    _f151 = ((-_f726.x) * 0.5f) + 1.0f;
    _f785 = (_f114.x * _f151) + _f72.x;
    _f717 = (_f717 * _f151) + _f72.x;
    _f785 = (_f785 * _f717) + 9.9999997473787516355514526367188e-06f;
    _f785 = 0.25f / _f785;
    _f9.x *= _f785;
    _f9.x = _f114.x * _f9.x;
    _f544 = (_f544 * _f33.xxx) + _f303;
    _f33.x = dot(_f544, _f544);
    _f33.x = rsqrt(_f33.x);
    _f544 = _f33.xxx * _f544;
    _f33.x = dot(_f90.xyz, _f544);
    _f33.x = clamp(_f33.x, 0.0f, 1.0f);
    _f33.x *= _f33.x;
    _f33.x = (_f33.x * _f743.x) + 1.0f;
    _f33.x *= _f33.x;
    _f33.x = (_f33.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f33.x = _f733.x / _f33.x;
    _f72.x = (_f145 * _f151) + _f72.x;
    _f72.x = (_f72.x * _f717) + 9.9999997473787516355514526367188e-06f;
    _f72.x = 0.25f / _f72.x;
    _f72.x *= _f33.x;
    _f9.y = _f145 * _f72.x;
    float2 _f906 = _f9.xy * 0.02199999988079071044921875f.xx;
    _f9 = float3(_f906.x, _f906.y, _f9.z);
    float3 _f914 = _f9.yyy * _LightColor0.xyz;
    _f114 = float4(_f914.x, _f114.y, _f914.y, _f914.z);
    _f9 = (_f474.xyz * _f9.xxx) + _f114.xzw;
    _f145 = dot(-_f303, _f90.xyz);
    _f145 += _f145;
    float3 _f941 = (_f90.xyz * (-_f145.xxx)) + (-_f303);
    _f114 = float4(_f941.x, _f114.y, _f941.y, _f941.z);
    _f303.x = dot(_f367, _f114.xzw);
    _f303.y = dot(_f384, _f114.xzw);
    _f303.z = dot(_f394, _f114.xzw);
    float3 _f961 = _f303 / _f445;
    _f114 = float4(_f961.x, _f114.y, _f961.y, _f961.z);
    float3 _f967 = (_f114.xzw * 0.5f.xxx) + 0.5f.xxx;
    _f114 = float4(_f967.x, _f114.y, _f967.y, _f967.z);
    float3 _f974 = clamp(_f114.xzw, 0.0f.xxx, 1.0f.xxx);
    _f114 = float4(_f974.x, _f114.y, _f974.y, _f974.z);
    float3 _f979 = log2(_f114.xzw);
    _f114 = float4(_f979.x, _f114.y, _f979.y, _f979.z);
    float3 _f985 = _f114.xzw * _f464;
    _f114 = float4(_f985.x, _f114.y, _f985.y, _f985.z);
    float3 _f990 = exp2(_f114.xzw);
    _f114 = float4(_f990.x, _f114.y, _f990.y, _f990.z);
    float3 _f998 = (_f408 * _f114.xzw) + _f470;
    _f114 = float4(_f998.x, _f114.y, _f998.y, _f998.z);
    float3 _f1004 = _f114.xzw * _f359;
    _f114 = float4(_f1004.x, _f114.y, _f1004.y, _f1004.z);
    _f145 = (-_f710) + 1.0f;
    _f1010 = _f145 * _f145;
    _f1010 *= _f1010;
    _f1010 = _f145 * _f1010;
    _f1010 = (_f1010 * 0.977999985218048095703125f) + 0.02199999988079071044921875f;
    _f145 = min(_f1010, 0.2199999988079071044921875f);
    _f145 *= 0.300000011920928955078125f;
    float3 _f1033 = _f145.xxx * _f114.xzw;
    _f114 = float4(_f1033.x, _f114.y, _f1033.y, _f1033.z);
    _f9 = (_f114.xzw * float3(1.0f, 0.14000000059604644775390625f, 0.119999997317790985107421875f)) + _f9;
    _f145 = _Bright * 2.5f;
    _f9 *= _f145.xxx;
    _f9 = min(_f9, 4.0f.xxx);
    _f9 = (_f321.xyz * _f655) + _f9;
    _f145 = dot(-_f90.xyz, _f561);
    _f145 = (_f145 * 0.5f) + 0.20000000298023223876953125f;
    _f145 = clamp(_f145, 0.0f, 1.0f);
    _f90.x = dot(-_f90.xyz, _f595);
    _f90.x = (_f90.x * 0.5f) + 0.20000000298023223876953125f;
    _f90.x = clamp(_f90.x, 0.0f, 1.0f);
    float3 _f1092 = _f90.xxx * _LightColor0.xyz;
    _f90 = float4(_f1092.x, _f1092.y, _f1092.z, _f90.w);
    float3 _f1102 = (_f474.xyz * _f145.xxx) + _f90.xyz;
    _f90 = float4(_f1102.x, _f1102.y, _f1102.z, _f90.w);
    float3 _f1110 = _f90.xyz * _Bright.xxx;
    _f90 = float4(_f1110.x, _f1110.y, _f1110.z, _f90.w);
    float3 _f1117 = _f321.xyz * _f321.xyz;
    _f114 = float4(_f1117.x, _f114.y, _f1117.y, _f1117.z);
    float3 _f1124 = _f90.xyz * _f114.xzw;
    _f90 = float4(_f1124.x, _f1124.y, _f1124.z, _f90.w);
    _f9 = (_f90.xyz * 0.3499999940395355224609375f.xxx) + _f9;
    _f90.x = _f710 * _f710;
    _f90.x = (_f90.x * _f743.y) + 1.0f;
    _f123 = max(_f429, 0.119999997317790985107421875f.xxx);
    float3 _f1160 = _f123 * float3(float3(_EyeGlint, _EyeGlint, _EyeGlint));
    _f90 = float4(_f90.x, _f1160.x, _f1160.y, _f1160.z);
    _f90.x *= _f90.x;
    _f90.x = (_f90.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f90.x = _f733.y / _f90.x;
    _f90 *= float4(0.02199999988079071044921875f, 2.5f, 2.5f, 2.5f);
    _f90.x = min(_f90.x, 6.0f);
    float3 _f1194 = (_f90.yzw * _f90.xxx) + _f9;
    _f90 = float4(_f1194.x, _f1194.y, _f1194.z, _f90.w);
    _f9.x = min(_f72.z, 1.0f);
    _f90.w = _f321.w * _f9.x;
    _f1208 = _f90;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float2 a2 : TEXCOORD0;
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
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v98 = v.a1;
				_v251 = v.a2;
				BloodSoak_vert_main();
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
				BloodSoak_frag_main();
				return _f1208;
			}
			#endif
			ENDCG
		}
	}
}
