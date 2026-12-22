// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Strand.json. Bodies are the game's code verbatim.
// HAND-FINISHED after generation (re-running the script drops this): colour varying c0 (_241 -> _417).
Shader "GrahamVR/Gore Strand" {
	Properties {
		_GoreNoiseTex ("Noise", 2D) = "gray" {}
		_Roughness ("Wet roughness", Range(0.02, 1)) = 0.14
		_Bright ("Brightness", Range(0.5, 3)) = 1
		_MinLight ("Never darker than", Range(0, 0.5)) = 0.05
		_EyeGlint ("Glint toward the eye", Range(0, 1)) = 0.04
	}
	SubShader {
		Tags { "Queue"="Geometry+20" "RenderType"="Opaque" }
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

			float _Bright;
			float _EyeGlint;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _MinLight;
			float _Roughness;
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
static float3 _v98;
static float4 v_TEXCOORD3;
static float4 v_TEXCOORD4;
static float4 v_TEXCOORD5;
static float4 _v241;
static float4 _v242;
static float3 v_TEXCOORD0;
static float3 _v246;
static float3 v_TEXCOORD1;
static float3 v_TEXCOORD2;





static float4 _v9;
static float4 _v46;
static float4 _v51;
static float _v121;
static bool _v145;
static float4 _v201;

void GoreStrand_vert_main()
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
    _v241 = _v242;
    v_TEXCOORD0 = _v246;
    v_TEXCOORD1 = _v9.xyz;
    v_TEXCOORD2 = _v46.xyz;
    
}

static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 _f417;
static float4 f_TEXCOORD3;
static float4 f_TEXCOORD4;
static float4 f_TEXCOORD5;
static float4 _f1308;





static float3 _f9;
static float _f23;
static float3 _f41;
static float _f50;
static float _f54;
static float4 _f92;
static float _f112;
static float _f123;
static float3 _f136;
static float _f155;
static float3 _f208;
static float3 _f211;
static float4 _f229;
static float3 _f235;
static int _f263;
static int _f270;
static bool _f295;
static bool3 _f311;
static bool _f325;
static float _f451;
static float2 _f477;
static float _f532;
static float2 _f571;
static float3 _f614;
static float3 _f627;
static float4 _f632;
static float3 _f646;
static bool _f676;
static float3 _f688;
static float _f1110;
static float _f1158;

void GoreStrand_frag_main()
{
    _f9.x = f_TEXCOORD0.z + f_TEXCOORD0.z;
    _f23 = _ScreenParams.y * abs(transpose(unity_CameraProjection)[1].y);
    _f41 = (-f_TEXCOORD1) + _WorldSpaceCameraPos;
    _f50 = dot(_f41, _f41);
    _f54 = sqrt(_f50);
    _f50 = rsqrt(_f50);
    _f54 += _f54;
    _f23 = _f54 / _f23;
    _f23 = max(_f23, 9.9999999747524270787835121154785e-07f);
    _f9.x /= _f23;
    _f9.x = ((-_f9.x) * 0.20000000298023223876953125f) + 1.39999997615814208984375f;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f23 = (-_f9.x) + 1.0f;
    float2 _f101 = (f_TEXCOORD0.yx * float2(28.0f, 1.0f)) + float2(1.7000000476837158203125f, 0.0f);
    _f92 = float4(_f101.x, _f101.y, _f92.z, _f92.w);
    float2 _f109 = _f92.xy * float2(0.015625f, 0.0234375f);
    _f92 = float4(_f109.x, _f109.y, _f92.z, _f92.w);
    _f112 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f92.xy).w;
    _f123 = dot(f_TEXCOORD2, f_TEXCOORD2);
    _f123 = rsqrt(_f123);
    float3 _f133 = _f123.xxx * f_TEXCOORD2;
    _f92 = float4(_f133.x, _f133.y, _f133.z, _f92.w);
    _f136 = _f50.xxx * _f41;
    _f123 = dot(_f92.xyz, _f136);
    _f123 = clamp(_f123, 0.0f, 1.0f);
    _f123 += (-0.100000001490116119384765625f);
    _f123 *= 3.125f;
    _f123 = clamp(_f123, 0.0f, 1.0f);
    _f155 = (_f123 * (-2.0f)) + 3.0f;
    _f123 *= _f123;
    _f123 *= _f155;
    _f54 = _f112 * _f123;
    _f54 *= 0.0010999999940395355224609375f;
    _f23 *= _f54;
    _f54 = ddy(_f23);
    _f23 = ddx(_f23);
    _f155 = _f9.x + _f9.x;
    float3 _f191 = (_f136 * _f155.xxx) + _f92.xyz;
    _f92 = float4(_f191.x, _f191.y, _f191.z, _f92.w);
    _f155 = dot(_f92.xyz, _f92.xyz);
    _f155 = rsqrt(_f155);
    float3 _f205 = _f155.xxx * _f92.xyz;
    _f92 = float4(_f205.x, _f205.y, _f205.z, _f92.w);
    _f208 = ddx(f_TEXCOORD1);
    _f211 = _f92.zxy * _f208.yzx;
    _f211 = (_f92.yzx * _f208.zxy) + (-_f211);
    _f211 = _f54.xxx * _f211;
    float3 _f232 = ddy(f_TEXCOORD1.zxy);
    _f229 = float4(_f232.x, _f232.y, _f232.z, _f229.w);
    _f235 = _f92.yzx * _f229.xyz;
    float3 _f248 = (_f229.zxy * _f92.zxy) + (-_f235);
    _f229 = float4(_f248.x, _f248.y, _f248.z, _f229.w);
    _f211 = (_f23.xxx * _f229.xyz) + _f211;
    _f23 = dot(_f208, _f229.xyz);
    _f263 = int((0.0f < _f23) ? 4294967295u : 0u);
    _f270 = int((_f23 < 0.0f) ? 4294967295u : 0u);
    _f263 = (-_f263) + _f270;
    _f54 = float(_f263);
    _f208 = _f211 * _f54.xxx;
    _f208 = (abs(_f23.xxx) * _f92.xyz) + (-_f208);
    _f295 = abs(_f23) >= 9.9999999600419720025001879548654e-13f;
    _f54 = dot(_f208, _f208);
    _f54 = rsqrt(_f54);
    _f208 = _f54.xxx * _f208;
    _f311 = bool3(!isnan(_f208.x), !isnan(_f208.y), !isnan(_f208.z));
    _f325 = _f311.y && _f311.x;
    _f325 = _f311.z && _f325;
    float3 _f337;
    if (_f325)
    {
        _f337 = _f208;
    }
    else
    {
        _f337 = _f92.xyz;
    }
    _f208 = _f337;
    float3 _f346;
    if (_f295)
    {
        _f346 = _f208;
    }
    else
    {
        _f346 = _f92.xyz;
    }
    _f92 = float4(_f346.x, _f346.y, _f346.z, _f92.w);
    _f208 = _WorldSpaceLightPos0.xyz + float3(0.0f, 9.9999997473787516355514526367188e-05f, 0.0f);
    _f23 = dot(_f208, _f208);
    _f23 = rsqrt(_f23);
    _f211 = (_f208 * _f23.xxx) + _f136;
    _f208 = _f23.xxx * _f208;
    _f23 = dot(_f211, _f211);
    _f23 = rsqrt(_f23);
    _f211 = _f23.xxx * _f211;
    _f23 = dot(_f92.xyz, _f211);
    _f23 = clamp(_f23, 0.0f, 1.0f);
    _f23 *= _f23;
    float2 _f402 = f_TEXCOORD0.xy * float2(0.203125f, 0.09375f);
    _f211 = float3(_f402.x, _f402.y, _f211.z);
    _f112 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f211.xy).w;
    _f54 = _f112 + (-0.5f);
    _f54 = (_f54 * 0.5f) + _f417.w;
    _f54 = clamp(_f54, 0.0f, 1.0f);
    _f54 += (-0.25f);
    _f54 += _f54;
    _f54 = clamp(_f54, 0.0f, 1.0f);
    _f155 = (_f54 * (-2.0f)) + 3.0f;
    _f54 *= _f54;
    _f54 *= _f155;
    _f155 = _f54 * _Roughness;
    _f155 = (_f155 * (-0.300000011920928955078125f)) + _Roughness;
    _f451 = (-_f155) + 0.5f;
    _f9.x = (_f9.x * _f451) + _f155;
    _f9.x *= _f9.x;
    float2 _f473 = max(_f9.xx, float2(0.00200000009499490261077880859375f, 0.0199999995529651641845703125f));
    _f211 = float3(_f473.x, _f473.y, _f211.z);
    _f477 = (_f211.xy * _f211.xy) + (-1.0f).xx;
    _f9.x = (_f23 * _f477.x) + 1.0f;
    _f9.x *= _f9.x;
    _f9.x = (_f9.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    float2 _f509 = _f211.xy * _f211.xy;
    _f229 = float4(_f509.x, _f509.y, _f229.z, _f229.w);
    _f9.x = _f229.x / _f9.x;
    _f23 = _f211.x * 0.5f;
    _f155 = ((-_f211.x) * 0.5f) + 1.0f;
    _f451 = dot(_f92.xyz, _f136);
    _f451 = clamp(_f451, 0.0f, 1.0f);
    _f532 = _f451 + 9.9999997473787516355514526367188e-05f;
    _f532 = (_f532 * _f155) + _f23;
    _f211.x = dot(_f92.xyz, _f208);
    _f211.x = clamp(_f211.x, 0.0f, 1.0f);
    _f208.x = dot(-_f92.xyz, _f208);
    _f208.x = (_f208.x * 0.5f) + 0.20000000298023223876953125f;
    _f208.x = clamp(_f208.x, 0.0f, 1.0f);
    _f208 = _f208.xxx * _LightColor0.xyz;
    _f571.x = (_f211.x * _f155) + _f23;
    _f571.x = (_f571.x * _f532) + 9.9999997473787516355514526367188e-06f;
    _f571.x = 0.25f / _f571.x;
    _f9.x *= _f571.x;
    _f9.x = _f211.x * _f9.x;
    _f9.x *= 0.02199999988079071044921875f;
    _f235 = _f9.xxx * _LightColor0.xyz;
    _f614.x = f_TEXCOORD3.w;
    _f614.y = f_TEXCOORD4.w;
    _f614.z = f_TEXCOORD5.w;
    _f627 = max(f_TEXCOORD3.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    float3 _f635 = _f614 / _f627;
    _f632 = float4(_f635.x, _f635.y, _f635.z, _f632.w);
    _f632.z = dot(_f632.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f646 = f_TEXCOORD4.xyz / _f627;
    _f632.x = dot(_f646, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f646 = f_TEXCOORD5.xyz / _f627;
    _f632.y = dot(_f646, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _f9.x = dot(_f632.xyz, _f632.xyz);
    _f9.x = sqrt(_f9.x);
    _f646 = _f632.xyz / _f9.xxx;
    _f676 = 9.9999997473787516355514526367188e-05f < _f9.x;
    float3 _f681;
    if (_f676)
    {
        _f681 = _f646;
    }
    else
    {
        _f681 = float3(0.0f, 1.0f, 0.0f);
    }
    _f646 = _f681;
    _f688 = _f632.yyy * f_TEXCOORD5.xyz;
    float3 _f700 = (_f632.xxx * f_TEXCOORD4.xyz) + _f688;
    _f632 = float4(_f700.x, _f700.y, _f632.z, _f700.z);
    _f614 = (_f632.zzz * _f614) + _f632.xyw;
    _f614 = (_f614 * 0.5f.xxx) + _f627;
    _f614 = max(_f614, 0.0f.xxx);
    _f41 = (_f41 * _f50.xxx) + _f646;
    _f9.x = dot(_f41, _f41);
    _f9.x = rsqrt(_f9.x);
    _f41 = _f9.xxx * _f41;
    _f9.x = dot(_f92.xyz, _f41);
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f9.x *= _f9.x;
    _f9.x = (_f9.x * _f477.x) + 1.0f;
    _f9.x *= _f9.x;
    _f9.x = (_f9.x * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f9.x = _f229.x / _f9.x;
    _f50 = dot(_f92.xyz, _f646);
    _f50 = clamp(_f50, 0.0f, 1.0f);
    _f41.x = dot(-_f92.xyz, _f646);
    _f41.x = (_f41.x * 0.5f) + 0.20000000298023223876953125f;
    _f41.x = clamp(_f41.x, 0.0f, 1.0f);
    _f41 = (_f614 * _f41.xxx) + _f208;
    _f41 *= _Bright.xxx;
    _f23 = (_f50 * _f155) + _f23;
    _f23 = (_f23 * _f532) + 9.9999997473787516355514526367188e-06f;
    _f23 = 0.25f / _f23;
    _f9.x = _f23 * _f9.x;
    _f9.x = _f50 * _f9.x;
    _f9.x *= 0.02199999988079071044921875f;
    _f9 = (_f614 * _f9.xxx) + _f235;
    _f155 = dot(-_f136, _f92.xyz);
    _f155 += _f155;
    _f136 = (_f92.xyz * (-_f155.xxx)) + (-_f136);
    _f208.x = f_TEXCOORD4.x;
    _f208.y = f_TEXCOORD5.x;
    _f208.z = f_TEXCOORD3.w;
    _f208 *= 0.5f.xxx;
    _f235.x = dot(_f208, _f136);
    _f614 = float3(f_TEXCOORD4.yw.x, _f614.y, f_TEXCOORD4.yw.y);
    _f614.y = f_TEXCOORD5.y;
    float3 _f879 = _f614 * 0.5f.xxx;
    _f229 = float4(_f879.x, _f229.y, _f879.y, _f879.z);
    _f235.y = dot(_f229.xzw, _f136);
    _f614.x = f_TEXCOORD4.z;
    _f614 = float3(_f614.x, f_TEXCOORD5.zw.x, f_TEXCOORD5.zw.y);
    _f614 *= 0.5f.xxx;
    _f235.z = dot(_f614, _f136);
    _f155 = dot(_f208, _f208);
    _f136.x = dot(_f208, _f92.xyz);
    _f208.x = sqrt(_f155);
    _f92.w = dot(_f229.xzw, _f229.xzw);
    _f136.y = dot(_f229.xzw, _f92.xyz);
    _f136.z = dot(_f614, _f92.xyz);
    _f92.x = dot(_f614, _f614);
    float2 _f934 = sqrt(_f92.wx);
    _f208 = float3(_f208.x, _f934.x, _f934.y);
    float3 _f938 = max(_f208, 9.9999997473787516355514526367188e-06f.xxx);
    _f92 = float4(_f938.x, _f938.y, _f938.z, _f92.w);
    _f208 /= _f627;
    _f208 = min(_f208, 1.0f.xxx);
    float3 _f950 = _f235 / _f92.xyz;
    _f229 = float4(_f950.x, _f229.y, _f950.y, _f950.z);
    float3 _f956 = _f136 / _f92.xyz;
    _f92 = float4(_f956.x, _f956.y, _f956.z, _f92.w);
    float3 _f962 = (_f92.xyz * 0.5f.xxx) + 0.5f.xxx;
    _f92 = float4(_f962.x, _f962.y, _f962.z, _f92.w);
    float3 _f969 = clamp(_f92.xyz, 0.0f.xxx, 1.0f.xxx);
    _f92 = float4(_f969.x, _f969.y, _f969.z, _f92.w);
    float3 _f974 = log2(_f92.xyz);
    _f92 = float4(_f974.x, _f974.y, _f974.z, _f92.w);
    _f136 = (_f229.xzw * 0.5f.xxx) + 0.5f.xxx;
    _f136 = clamp(_f136, 0.0f.xxx, 1.0f.xxx);
    _f136 = log2(_f136);
    float3 _f991 = (_f208 * 2.0f.xxx) + 1.0f.xxx;
    _f229 = float4(_f991.x, _f229.y, _f991.y, _f991.z);
    _f136 *= _f229.xzw;
    float3 _f1002 = _f92.xyz * _f229.xzw;
    _f92 = float4(_f1002.x, _f1002.y, _f1002.z, _f92.w);
    float3 _f1007 = exp2(_f92.xyz);
    _f92 = float4(_f1007.x, _f1007.y, _f1007.z, _f92.w);
    _f136 = exp2(_f136);
    float3 _f1014 = (-_f208) + 1.0f.xxx;
    _f229 = float4(_f1014.x, _f229.y, _f1014.y, _f1014.z);
    _f235 = _f208 + 1.0f.xxx;
    _f208 = (_f208 * 2.0f.xxx) + 2.0f.xxx;
    float3 _f1025 = _f229.xzw / _f235;
    _f229 = float4(_f1025.x, _f229.y, _f1025.y, _f1025.z);
    _f235 = (-_f229.xzw) + 1.0f.xxx;
    _f208 *= _f235;
    _f136 = (_f208 * _f136) + _f229.xzw;
    float3 _f1047 = (_f208 * _f92.xyz) + _f229.xzw;
    _f92 = float4(_f1047.x, _f1047.y, _f1047.z, _f92.w);
    float3 _f1053 = _f92.xyz * _f627;
    _f92 = float4(_f1053.x, _f1053.y, _f1053.z, _f92.w);
    _f136 *= _f627;
    float3 _f1064 = _f92.xyz * _Bright.xxx;
    _f92 = float4(_f1064.x, _f1064.y, _f1064.z, _f92.w);
    float3 _f1081 = max(_f92.xyz, float3(float3(_MinLight, _MinLight, _MinLight)));
    _f92 = float4(_f1081.x, _f1081.y, _f1081.z, _f92.w);
    _f155 = (-_f451) + 1.0f;
    _f451 *= _f451;
    _f451 = (_f451 * _f477.y) + 1.0f;
    _f451 *= _f451;
    _f451 = (_f451 * 3.1415927410125732421875f) + 1.0000000116860974230803549289703e-07f;
    _f451 = _f229.y / _f451;
    _f451 *= 0.02199999988079071044921875f;
    _f451 = min(_f451, 6.0f);
    _f1110 = _f155 * _f155;
    _f1110 *= _f1110;
    _f1110 = _f155 * _f1110;
    _f1110 = (_f1110 * 0.977999985218048095703125f) + 0.02199999988079071044921875f;
    _f155 = min(_f1110, 0.2199999988079071044921875f);
    _f155 *= 0.300000011920928955078125f;
    _f136 = _f155.xxx * _f136;
    _f9 = (_f136 * float3(1.0f, 0.14000000059604644775390625f, 0.119999997317790985107421875f)) + _f9;
    _f9 *= _Bright.xxx;
    _f9 = min(_f9, 4.0f.xxx);
    float2 _f1155 = f_TEXCOORD0.yx * float2(0.28125f, 0.109375f);
    _f136 = float3(_f1155.x, _f1155.y, _f136.z);
    _f1158 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f136.xy).x;
    _f155 = _f1158 + (-0.5f);
    _f155 = (_f123 * _f155) + 0.5f;
    float2 _f1178 = (_f155.xx * float2(0.4000000059604644775390625f, 0.319999992847442626953125f)) + float2(0.20000000298023223876953125f, 0.7799999713897705078125f);
    _f136 = float3(_f1178.x, _f1178.y, _f136.z);
    _f208 = _f136.yyy * _f417.xyz;
    _f136.x = _f136.x;
    _f136.x = clamp(_f136.x, 0.0f, 1.0f);
    _f136 = (_f136.xxx * float3(-0.14000000059604644775390625f, -0.0055000004358589649200439453125f, -0.00449999980628490447998046875f)) + float3(0.20000000298023223876953125f, 0.00850000046193599700927734375f, 0.0074999998323619365692138671875f);
    _f571 = (f_TEXCOORD0.yx * float2(46.0f, 1.0f)) + float2(3.099999904632568359375f, 0.0f);
    _f571 *= float2(0.015625f, 0.484375f);
    _f1158 = _GoreNoiseTex.Sample(sampler_GoreNoiseTex, _f571).x;
    _f155 = _f1158 + (-0.5f);
    _f123 = (_f123 * _f155) + 0.5f;
    _f571 = (_f123.xx * float2(0.20000000298023223876953125f, 0.4000000059604644775390625f)) + float2(0.89999997615814208984375f, 0.800000011920928955078125f);
    _f208 *= _f571.xxx;
    _f136 = (_f136 * _f571.yyy) + (-_f208);
    _f136 = (_f54.xxx * _f136) + _f208;
    _f208 = (_LightColor0.xyz * _f211.xxx) + _f92.xyz;
    float3 _f1263 = max(_f92.xyz, 0.119999997317790985107421875f.xxx);
    _f92 = float4(_f1263.x, _f1263.y, _f1263.z, _f92.w);
    float3 _f1280 = _f92.xyz * float3(float3(_EyeGlint, _EyeGlint, _EyeGlint));
    _f92 = float4(_f1280.x, _f1280.y, _f1280.z, _f92.w);
    _f9 = (_f136 * _f208) + _f9;
    _f136 *= _f136;
    _f41 *= _f136;
    _f9 = (_f41 * 0.3499999940395355224609375f.xxx) + _f9;
    _f9 = (_f92.xyz * _f451.xxx) + _f9;
    _f1308 = float4(_f9.x, _f9.y, _f9.z, _f1308.w);
    _f1308.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float4 a2 : COLOR;
				float3 a3 : TEXCOORD0;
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
				float4 c0 : TEXCOORD6;   // vertex colour varying (_241 -> _417)
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v98 = v.a1;
				_v242 = v.a2;
				_v246 = v.a3;
				GoreStrand_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t3 = v_TEXCOORD3;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				o.c0 = _v241;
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
				_f417 = i.c0;
				GoreStrand_frag_main();
				return _f1308;
			}
			ENDCG
		}
	}
}
