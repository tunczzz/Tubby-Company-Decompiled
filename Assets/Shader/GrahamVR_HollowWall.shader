// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_HollowWall.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/HollowWall" {
	Properties {
		_SkyTex ("Sky Cubemap", Cube) = "" {}
		_SkyIntensity ("SkyIntensity", Range(0, 5)) = 1
		_Size ("Size", Float) = 1
		_T ("Time", Float) = 1
		_Distortion ("Distortion", Range(-50, 50)) = 0
		_GroundTex ("Ground Texture", 2D) = "white" {}
		_GroundY ("Ground Y (world)", Float) = 0
		_GroundScale ("Ground Scale (tiling)", Float) = 0.1
		_GroundTint ("Ground Tint (RGBA)", Vector) = (1,1,1,1)
		_GroundFadeDist ("Ground Fade Distance", Float) = 100
		[Header(Rain)] _RainAmount ("Rain Amount", Range(0, 1)) = 1
		[Header(Snow)] _SnowAmount ("Snow Amount", Range(0, 1)) = 1
		_SnowColor ("Snow Colour", Vector) = (0.78,0.86,1,1)
		_SnowBright ("Flake Brightness", Range(0, 2)) = 0.6
		_SnowHazeColor ("Haze Colour", Vector) = (0.2,0.26,0.4,1)
		_SnowDensity ("Snow Density", Range(0, 1)) = 0.16
		_SnowCell ("Flake Spacing (metres)", Range(0.5, 6)) = 2.4
		_SnowFlakeSize ("Flake Size (metres)", Range(0.02, 0.5)) = 0.1
		_SnowSpeed ("Fall Speed (m/s)", Range(0, 6)) = 1.8
		_SnowWind ("Wind (sideways drift)", Range(-2, 2)) = 0.15
		_SnowWobble ("Flutter", Range(0, 1)) = 0.5
		_SnowHaze ("Haze on horizon", Range(0, 1)) = 0.25
		_SnowCenter ("Snow Centre (world, middle of the map)", Vector) = (70.5,0,6.75,0)
		_SnowNear ("Nearest Snow Ring Radius (outside the wall)", Float) = 45
		_SnowRingStep ("Ring Spacing (metres)", Float) = 25
		_SnowFadeDist ("Snow Fade Distance", Float) = 160
	}
	SubShader {
		Tags { "RenderType"="Opaque" }
		LOD 100
		Pass {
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

			float _Distortion;
			float _GW_RainOff;
			float _GW_SnowOff;
			float _GroundFadeDist;
			float _GroundScale;
			float4 _GroundTint;
			float _GroundY;
			float4x4 _HW_CameraToWorldT;
			float _RainAmount;
			float _Size;
			float _SkyIntensity;
			float _SnowAmount;
			float _SnowBright;
			float _SnowCell;
			float4 _SnowCenter;
			float4 _SnowColor;
			float _SnowDensity;
			float _SnowFadeDist;
			float _SnowFlakeSize;
			float _SnowHaze;
			float4 _SnowHazeColor;
			float _SnowNear;
			float _SnowRingStep;
			float _SnowSpeed;
			float _SnowWind;
			float _SnowWobble;
			float _T;
			Texture2D _GroundTex;
			TextureCube _SkyTex;
			SamplerState sampler_GroundTex;
			SamplerState sampler_SkyTex;

			// unity_CameraToWorld is a UnityCG builtin (per-eye in stereo); the program stores its columns
			#define _HW_CameraToWorldT transpose(unity_CameraToWorld)

static float4 v_glPosition;
static float2 v_TEXCOORD0;
static float2 _v11;
static float4 _v17;
static float3 v_TEXCOORD2;





static float4 _v15;
static float4 _v49;

void HollowWall_vert_main()
{
    v_TEXCOORD0 = _v11;
    _v15 = _v17.yyyy * transpose(unity_ObjectToWorld)[1];
    _v15 = (transpose(unity_ObjectToWorld)[0] * _v17.xxxx) + _v15;
    _v15 = (transpose(unity_ObjectToWorld)[2] * _v17.zzzz) + _v15;
    _v49 = _v15 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD2 = (transpose(unity_ObjectToWorld)[3].xyz * _v17.www) + _v15.xyz;
    _v15 = _v49.yyyy * transpose(unity_MatrixVP)[1];
    _v15 = (transpose(unity_MatrixVP)[0] * _v49.xxxx) + _v15;
    _v15 = (transpose(unity_MatrixVP)[2] * _v49.zzzz) + _v15;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v49.wwww) + _v15;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD2;
static float4 _f2680;





static float4 _f9;
static bool _f37;
static float4 _f92;
static float3 _f107;
static float3 _f113;
static float _f134;
static float _f174;
static float _f203;
static float _f283;
static float4 _f308;
static float _f408;
static float2 _f502;
static float4 _f576;
static float4 _f628;
static float4 _f653;
static bool _f703;
static bool _f709;
static float4 _f831;
static float3 _f919;
static bool _f949;
static float _f956;
static float4 _f961;
static bool _f990;
static bool _f1009;
static float _f1024;
static float3 _f1031;
static bool _f1047;
static float3 _f1082;
static float _f1091;
static float _f1111;
static bool _f1136;
static bool _f1158;
static bool _f1184;
static float _f1216;
static float _f1235;
static float4 _f1264;
static float3 _f1306;
static bool _f1596;
static bool _f1625;
static float3 _f1662;
static float _f1687;
static bool _f1713;
static bool _f1735;
static float3 _f1873;
static float _f2098;
static bool _f2137;
static bool _f2189;
static bool _f2308;
static bool _f2313;
static float _f2340;
static float _f2356;

void HollowWall_frag_main()
{
    _f9.x = _Time.y + _T;
    _f9.x *= 0.0001388888922519981861114501953125f;
    _f37 = _f9.x >= (-_f9.x);
    _f9.x = frac(abs(_f9.x));
    float _f51;
    if (_f37)
    {
        _f51 = _f9.x;
    }
    else
    {
        _f51 = -_f9.x;
    }
    _f9.x = _f51;
    float2 _f70 = f_TEXCOORD0 * _Size.xx;
    _f9 = float4(_f9.x, _f70.x, _f70.y, _f9.w);
    float3 _f79 = _f9.xyx * float3(7200.0f, 2.0f, 1800.0f);
    _f9 = float4(_f79.x, _f79.y, _f9.z, _f79.z);
    _f9.z = (_f9.z * 1.0f) + _f9.w;
    float3 _f95 = frac(_f9.yzz);
    _f92 = float4(_f95.x, _f95.y, _f95.z, _f92.w);
    float3 _f103 = _f92.xyz + float3(-0.5f, -0.5f, -1.0f);
    _f92 = float4(_f103.x, _f103.y, _f103.z, _f92.w);
    float2 _f110 = floor(_f9.yz);
    _f107 = float3(_f110.x, _f110.y, _f107.z);
    float2 _f119 = _f107.xy * float2(123.339996337890625f, 345.45001220703125f);
    _f113 = float3(_f119.x, _f119.y, _f113.z);
    float2 _f124 = frac(_f113.xy);
    _f113 = float3(_f124.x, _f124.y, _f113.z);
    float2 _f131 = _f113.xy + 34.345001220703125f.xx;
    _f107 = float3(_f131.x, _f131.y, _f107.z);
    _f134 = dot(_f113.xy, _f107.xy);
    float2 _f144 = _f134.xx + _f113.xy;
    _f113 = float3(_f144.x, _f144.y, _f113.z);
    _f113.x = _f113.y * _f113.x;
    _f113.x = frac(_f113.x);
    _f9.x = (_f113.x * 6.283100128173828125f) + _f9.x;
    _f113.x += (-0.5f);
    _f113.x *= 0.800000011920928955078125f;
    _f174 = (-abs(_f113.x)) + 0.4000000059604644775390625f;
    float2 _f186 = f_TEXCOORD0.yy * float2(30.0f, 10.0f);
    _f107 = float3(_f186.x, _f186.y, _f107.z);
    float2 _f191 = sin(_f107.xy);
    _f107 = float3(_f191.x, _f191.y, _f107.z);
    _f174 *= _f107.x;
    _f134 = _f107.y * _f107.y;
    _f203 = _f134 * _f134;
    _f134 *= _f203;
    _f174 = _f134 * _f174;
    _f107.x = (_f174 * 0.449999988079071044921875f) + _f113.x;
    _f113.x = sin(_f9.x);
    _f113.x = (_f113.x * 0.5f) + _f9.x;
    _f113.x = sin(-_f113.x);
    _f174 = _f92.x + (-_f107.x);
    _f174 *= _f174;
    _f107.y = (_f113.x * 0.449999988079071044921875f) + (-_f174);
    float2 _f258 = _f92.xy + (-_f107.xy);
    _f113 = float3(_f258.x, _f258.y, _f113.z);
    float2 _f264 = _f113.xy * float2(0.5f, 1.0f);
    _f113 = float3(_f264.x, _f113.y, _f264.y);
    _f203 = dot(_f113.xz, _f113.xz);
    _f203 = sqrt(_f203);
    _f203 += (-0.0500000007450580596923828125f);
    _f203 *= (-49.999996185302734375f);
    _f203 = clamp(_f203, 0.0f, 1.0f);
    _f283 = (_f203 * (-2.0f)) + 3.0f;
    _f203 *= _f203;
    _f203 *= _f283;
    _f107.z = _f9.x * 0.25f;
    float2 _f305 = _f92.xy + (-_f107.xz);
    _f92 = float4(_f305.x, _f305.y, _f92.z, _f92.w);
    float2 _f313 = _f92.xy * float2(0.5f, 8.0f);
    _f308 = float4(_f313.x, _f313.y, _f308.z, _f308.w);
    _f9.x = frac(_f308.y);
    _f9.x += (-0.5f);
    _f308.z = _f9.x * 0.125f;
    _f9.x = dot(_f308.xz, _f308.xz);
    _f9.x = sqrt(_f9.x);
    _f9.x += (-0.02999999932944774627685546875f);
    _f9.x *= (-50.0f);
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f92.x = (_f9.x * (-2.0f)) + 3.0f;
    _f9.x *= _f9.x;
    _f9.x *= _f92.x;
    _f174 = (_f113.y * 1.0f) + 0.0500000007450580596923828125f;
    _f174 *= 10.0f;
    _f174 = clamp(_f174, 0.0f, 1.0f);
    _f92.x = (_f174 * (-2.0f)) + 3.0f;
    _f174 *= _f174;
    _f174 *= _f92.x;
    _f92.x = _f107.y + (-0.5f);
    _f92.x = 1.0f / _f92.x;
    _f92.x *= _f92.z;
    _f92.x = min(_f92.x, 1.0f);
    _f408 = (_f92.x * (-2.0f)) + 3.0f;
    _f92.x *= _f92.x;
    _f92.x *= _f408;
    _f174 *= _f92.x;
    _f9.x = _f174 * _f9.x;
    _f92.x = abs(_f113.x) + (-0.0500000007450580596923828125f);
    _f92.x *= (-99.9999847412109375f);
    _f92.x = clamp(_f92.x, 0.0f, 1.0f);
    _f408 = (_f92.x * (-2.0f)) + 3.0f;
    _f92.x *= _f92.x;
    _f92.x *= _f408;
    _f174 *= _f92.x;
    float2 _f472 = float2(_GW_RainOff, _GW_SnowOff);
    _f92 = float4(_f472.x, _f472.y, _f92.z, _f92.w);
    float2 _f479 = clamp(_f92.xy, 0.0f.xx, 1.0f.xx);
    _f92 = float4(_f479.x, _f479.y, _f92.z, _f92.w);
    float2 _f486 = (-_f92.xy) + 1.0f.xx;
    _f92 = float4(_f486.x, _f486.y, _f92.z, _f92.w);
    float2 _f498 = _f92.xy * float2(_RainAmount, _SnowAmount);
    _f92 = float4(_f498.x, _f498.y, _f92.z, _f92.w);
    _f502.x = _f92.x * _f203;
    _f9.x *= _f92.x;
    float2 _f518 = _f308.xz * _f9.xx;
    _f107 = float3(_f518.x, _f518.y, _f107.z);
    float2 _f528 = (_f502.xx * _f113.xz) + _f107.xy;
    _f113 = float3(_f528.x, _f113.y, _f528.y);
    _f107 = f_TEXCOORD2 + (-_WorldSpaceCameraPos);
    _f502.x = dot(_f107, _f107);
    _f502.x = rsqrt(_f502.x);
    _f107 = _f502.xxx * _f107;
    _f502.x = _Distortion * 0.5f;
    _f308.x = _f113.x * _HW_CameraToWorldT[0].x;
    _f308.y = _f113.x * _HW_CameraToWorldT[1].x;
    _f308.z = _f113.x * _HW_CameraToWorldT[2].x;
    _f576.x = _f113.z * _HW_CameraToWorldT[0].y;
    _f576.y = _f113.z * _HW_CameraToWorldT[1].y;
    _f576.z = _f113.z * _HW_CameraToWorldT[2].y;
    float3 _f599 = _f308.xyz + _f576.xyz;
    _f308 = float4(_f599.x, _f599.y, _f599.z, _f308.w);
    float3 _f608 = (_f308.xyz * _f502.xxx) + _f107;
    _f308 = float4(_f608.x, _f608.y, _f608.z, _f308.w);
    _f113.x = dot(_f308.xyz, _f308.xyz);
    _f113.x = rsqrt(_f113.x);
    float3 _f625 = _f113.xxx * _f308.xyz;
    _f308 = float4(_f625.x, _f625.y, _f625.z, _f308.w);
    _f628 = _SkyTex.Sample(sampler_SkyTex, _f107);
    _f576 = _f628 * float4(float4(_SkyIntensity, _SkyIntensity, _SkyIntensity, _SkyIntensity));
    _f653 = _SkyTex.Sample(sampler_SkyTex, _f308.xyz);
    _f9.x = (_f203 * _f92.x) + _f9.x;
    _f9.x = (_f174 * _f92.x) + _f9.x;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f308 = (_f653 * float4(float4(_SkyIntensity, _SkyIntensity, _SkyIntensity, _SkyIntensity))) + (-_f576);
    _f9 = (_f9.xxxx * _f308) + _f576;
    _f703 = 9.9999997473787516355514526367188e-06f < abs(_f107.y);
    _f709 = _f107.y < 0.0f;
    _f703 = _f709 && _f703;
    if (_f703)
    {
        _f92.x = (-_WorldSpaceCameraPos.y) + _GroundY;
        _f92.x /= _f107.y;
        _f709 = 9.9999997473787516355514526367188e-05f < _f92.x;
        if (_f709)
        {
            _f502 = (_f107.xz * _f92.xx) + _WorldSpaceCameraPos.xz;
            _f502 *= float2(float2(_GroundScale, _GroundScale));
            _f653 = _GroundTex.Sample(sampler_GroundTex, _f502);
            _f308 = _f653 * _GroundTint;
            _f709 = 0.001000000047497451305389404296875f < _GroundFadeDist;
            _f92.x /= _GroundFadeDist;
            _f92.x = (-_f92.x) + 1.0f;
            _f92.x = clamp(_f92.x, 0.0f, 1.0f);
            float _f794;
            if (_f709)
            {
                _f794 = _f92.x;
            }
            else
            {
                _f794 = 1.0f;
            }
            _f92.x = _f794;
            _f653 = _f308;
        }
        else
        {
            _f92.x = 0.0f;
            _f653.x = 0.0f;
            _f653.y = 0.0f;
            _f653.z = 0.0f;
            _f653.w = 0.0f;
        }
    }
    else
    {
        _f92.x = 0.0f;
        _f653.x = 0.0f;
        _f653.y = 0.0f;
        _f653.z = 0.0f;
        _f653.w = 0.0f;
    }
    _f308 = (-_f9) + _f653;
    _f9 = (_f92.xxxx * _f308) + _f9;
    _f703 = 0.001000000047497451305389404296875f < _f92.y;
    if (_f703)
    {
        float3 _f835 = _SkyTex.Sample(sampler_SkyTex, float3(0.0f, 1.0f, 0.0f)).xyz;
        _f831 = float4(_f835.x, _f831.y, _f835.y, _f835.z);
        float3 _f851 = _f831.xzw * float3(float3(_SkyIntensity, _SkyIntensity, _SkyIntensity));
        _f92 = float4(_f851.x, _f92.y, _f851.y, _f851.z);
        float3 _f862 = _SnowColor.xyz * _SnowBright.xxx;
        _f576 = float4(_f862.x, _f862.y, _f862.z, _f576.w);
        _f92.x = dot(_f92.xzw, float3(0.300000011920928955078125f, 0.589999973773956298828125f, 0.10999999940395355224609375f));
        _f92.x += _f92.x;
        _f92.x = clamp(_f92.x, 0.0f, 1.0f);
        _f92.x = (_f92.x * 0.4000000059604644775390625f) + 0.60000002384185791015625f;
        _f502.x = _f92.y * _SnowHaze;
        _f203 = abs(_f107.y) * 3.3333332538604736328125f;
        _f203 = min(_f203, 1.0f);
        _f283 = (_f203 * (-2.0f)) + 3.0f;
        _f203 *= _f203;
        _f203 = ((-_f283) * _f203) + 1.0f;
        _f502.x = _f203 * _f502.x;
        _f919 = (-_f9.xyz) + _SnowHazeColor.xyz;
        _f919 = (_f502.xxx * _f919) + _f9.xyz;
        _f502 = _WorldSpaceCameraPos.xz + (-_SnowCenter.xz);
        _f283 = dot(_f107.xz, _f107.xz);
        _f949 = _f283 >= 9.9999999747524270787835121154785e-07f;
        if (_f949)
        {
            _f956 = dot(_f502, _f107.xz);
            _f961.x = dot(_f502, _f502);
            _f961.x = ((-_SnowNear) * _SnowNear) + _f961.x;
            _f961.x = _f283 * _f961.x;
            _f961.x = (_f956 * _f956) + (-_f961.x);
            _f990 = _f961.x >= 0.0f;
            if (_f990)
            {
                _f961.x = sqrt(_f961.x);
                _f956 = (-_f956) + _f961.x;
                _f956 /= _f283;
                _f1009 = 0.0f < _f956;
                if (_f1009)
                {
                    float3 _f1021 = (_f107 * _f956.xxx) + _WorldSpaceCameraPos;
                    _f961 = float4(_f1021.x, _f1021.y, _f1021.z, _f961.w);
                    _f1024 = _f961.y + (-_GroundY);
                    _f1031.x = _SnowFlakeSize * 3.0f;
                    _f1031.x = max(_f1031.x, 0.0500000007450580596923828125f);
                    _f1024 /= _f1031.x;
                    _f1024 = clamp(_f1024, 0.0f, 1.0f);
                    _f1047 = 0.0f < _f1024;
                    if (_f1047)
                    {
                        _f1031.x = _SnowNear * 6.283185482025146484375f;
                        _f1031.x /= _SnowCell;
                        _f1031.x = round(_f1031.x);
                        _f1031.x = max(_f1031.x, 1.0f);
                        float2 _f1079 = _f961.zx + (-_SnowCenter.zx);
                        _f961 = float4(_f1079.x, _f961.y, _f1079.y, _f961.w);
                        _f1082.x = min(abs(_f961.z), abs(_f961.x));
                        _f1091 = max(abs(_f961.z), abs(_f961.x));
                        _f1091 = 1.0f / _f1091;
                        _f1082.x = _f1091 * _f1082.x;
                        _f1091 = _f1082.x * _f1082.x;
                        _f1111 = (_f1091 * 0.02083509974181652069091796875f) + (-0.08513300120830535888671875f);
                        _f1111 = (_f1091 * _f1111) + 0.1801410019397735595703125f;
                        _f1111 = (_f1091 * _f1111) + (-0.33029949665069580078125f);
                        _f1091 = (_f1091 * _f1111) + 0.999866008758544921875f;
                        _f1111 = _f1091 * _f1082.x;
                        _f1136 = abs(_f961.z) < abs(_f961.x);
                        _f1111 = (_f1111 * (-2.0f)) + 1.57079637050628662109375f;
                        _f1111 = _f1136 ? _f1111 : 0.0f;
                        _f1082.x = (_f1082.x * _f1091) + _f1111;
                        _f1158 = _f961.z < (-_f961.z);
                        _f1091 = _f1158 ? (-3.1415927410125732421875f) : 0.0f;
                        _f1082.x = _f1091 + _f1082.x;
                        _f1091 = min(_f961.z, _f961.x);
                        _f961.x = max(_f961.z, _f961.x);
                        _f1184 = _f1091 < (-_f1091);
                        _f1009 = _f961.x >= (-_f961.x);
                        _f1009 = _f1009 && _f1184;
                        float _f1199;
                        if (_f1009)
                        {
                            _f1199 = -_f1082.x;
                        }
                        else
                        {
                            _f1199 = _f1082.x;
                        }
                        _f961.x = _f1199;
                        _f961.x = _f1031.x * _f961.x;
                        _f1216 = _f961.y / _SnowCell;
                        float2 _f1232 = _Time.yy * float2(_SnowSpeed, _SnowWind);
                        _f1082 = float3(_f1232.x, _f1232.y, _f1082.z);
                        _f1235 = _f1082.x / _SnowCell;
                        _f961.y = _f1235 + _f1216;
                        _f1235 = _f1082.y * _SnowSpeed;
                        _f1235 /= _SnowCell;
                        _f961.x = (_f961.x * 0.15915493667125701904296875f) + _f1235;
                        _f1235 = floor(_f961.x);
                        _f1264.z = floor(_f961.y);
                        _f1082.x = _f1235 / _f1031.x;
                        _f1082.x = floor(_f1082.x);
                        _f1264.x = ((-_f1031.x) * _f1082.x) + _f1235;
                        float2 _f1289 = frac(_f961.xy);
                        _f1031 = float3(_f1289.x, _f1289.y, _f1031.z);
                        float3 _f1298 = _f1264.xzx * float3(0.097300000488758087158203125f, 0.10300000011920928955078125f, 0.103100001811981201171875f);
                        _f961 = float4(_f1298.x, _f1298.y, _f1298.z, _f961.w);
                        float3 _f1303 = frac(_f961.xyz);
                        _f961 = float4(_f1303.x, _f1303.y, _f1303.z, _f961.w);
                        _f1306 = _f961.yzx + 33.3300018310546875f.xxx;
                        _f1091 = dot(_f961.zyx, _f1306);
                        float3 _f1320 = _f961.xyz + _f1091.xxx;
                        _f961 = float4(_f1320.x, _f1320.y, _f1320.z, _f961.w);
                        _f1306 = _f961.yxx + _f961.zzy;
                        float3 _f1331 = _f961.xyz * _f1306;
                        _f961 = float4(_f1331.x, _f1331.y, _f1331.z, _f961.w);
                        float3 _f1336 = frac(_f961.xyz);
                        _f961 = float4(_f1336.x, _f1336.y, _f1336.z, _f961.w);
                        _f1184 = _SnowDensity >= _f961.z;
                        _f308 = _f1264.zxzx + 3.099999904632568359375f.xxxx;
                        _f308 *= float4(0.097300000488758087158203125f, 0.10300000011920928955078125f, 0.103100001811981201171875f, 0.10300000011920928955078125f);
                        _f308 = frac(_f308);
                        float3 _f1357 = _f308.wzx + 33.3300018310546875f.xxx;
                        _f1264 = float4(_f1357.x, _f1357.y, _f1357.z, _f1264.w);
                        _f1091 = dot(_f308.zwx, _f1264.xyz);
                        _f308 += _f1091.xxxx;
                        _f1264 = _f308.wxxx + _f308.zzwz;
                        _f308 *= _f1264;
                        _f308 = frac(_f308);
                        float2 _f1385 = (_f961.xy * 0.60000002384185791015625f.xx) + 0.20000000298023223876953125f.xx;
                        _f1264 = float4(_f1264.x, _f1385.x, _f1385.y, _f1264.w);
                        _f961.x = _f308.x * 6.283100128173828125f;
                        _f1306 = (_f308.yzw * float3(1.2000000476837158203125f, 0.800000011920928955078125f, 0.4000000059604644775390625f)) + float3(0.699999988079071044921875f, 0.60000002384185791015625f, 0.60000002384185791015625f);
                        _f961.x = (_Time.y * _f1306.x) + _f961.x;
                        _f961.x = sin(_f961.x);
                        _f961.x *= _SnowWobble;
                        _f1264.x = (_f961.x * 0.1500000059604644775390625f) + _f1264.y;
                        _f961.x = _f1306.y * _SnowFlakeSize;
                        _f1216 = _f956 * 0.00179999996908009052276611328125f;
                        _f961.y = max(_f1216, _f961.x);
                        _f1091 = _f961.y / _SnowCell;
                        float2 _f1451 = _f961.xy * _f961.xy;
                        _f961 = float4(_f1451.x, _f1451.y, _f961.z, _f961.w);
                        _f961.x /= _f961.y;
                        _f961.x = min(_f961.x, 1.0f);
                        float2 _f1469 = _f1031.xy + (-_f1264.xz);
                        _f1031 = float3(_f1469.x, _f1469.y, _f1031.z);
                        _f1216 = dot(_f1031.xy, _f1031.xy);
                        _f1216 = sqrt(_f1216);
                        _f1031.x = _f1091 * (-0.75f);
                        _f1216 = (-_f1091) + _f1216;
                        _f1031.x = 1.0f / _f1031.x;
                        _f1216 *= _f1031.x;
                        _f1216 = clamp(_f1216, 0.0f, 1.0f);
                        _f1031.x = (_f1216 * (-2.0f)) + 3.0f;
                        _f1216 *= _f1216;
                        _f1216 *= _f1031.x;
                        _f961.x *= _f1216;
                        _f961.x = _f1024 * _f961.x;
                        _f961.x = _f1306.z * _f961.x;
                        float _f1525;
                        if (_f1184)
                        {
                            _f1525 = _f961.x;
                        }
                        else
                        {
                            _f1525 = 0.0f;
                        }
                        _f961.x = _f1525;
                    }
                    else
                    {
                        _f961.x = 0.0f;
                    }
                }
                else
                {
                    _f956 = 0.0f;
                    _f961.x = 0.0f;
                }
            }
            else
            {
                _f956 = 0.0f;
                _f961.x = 0.0f;
            }
        }
        else
        {
            _f956 = 0.0f;
            _f961.x = 0.0f;
        }
        _f956 /= _SnowFadeDist;
        _f956 = (-_f956) + 1.0f;
        _f956 = clamp(_f956, 0.0f, 1.0f);
        if (_f949)
        {
            _f1216 = _SnowRingStep + _SnowNear;
            _f1235 = dot(_f502, _f107.xz);
            _f1024 = dot(_f502, _f502);
            _f1024 = ((-_f1216) * _f1216) + _f1024;
            _f1024 = _f283 * _f1024;
            _f1024 = (_f1235 * _f1235) + (-_f1024);
            _f1047 = _f1024 >= 0.0f;
            if (_f1047)
            {
                _f1024 = sqrt(_f1024);
                _f1235 = _f1024 + (-_f1235);
                _f1235 /= _f283;
                _f1596 = 0.0f < _f1235;
                if (_f1596)
                {
                    _f1031 = (_f107 * _f1235.xxx) + _WorldSpaceCameraPos;
                    _f1024 = _f1031.y + (-_GroundY);
                    _f1111 = _SnowFlakeSize * 3.0f;
                    _f1111 = max(_f1111, 0.0500000007450580596923828125f);
                    _f1024 /= _f1111;
                    _f1024 = clamp(_f1024, 0.0f, 1.0f);
                    _f1625 = 0.0f < _f1024;
                    if (_f1625)
                    {
                        _f1111 = _Time.y + 13.1000003814697265625f;
                        _f1216 *= 6.283185482025146484375f;
                        _f1216 /= _SnowCell;
                        _f1216 = round(_f1216);
                        _f1216 = max(_f1216, 1.0f);
                        float2 _f1651 = _f1031.zx + (-_SnowCenter.zx);
                        _f1031 = float3(_f1651.x, _f1031.y, _f1651.y);
                        _f1264.x = min(abs(_f1031.z), abs(_f1031.x));
                        _f1662.x = max(abs(_f1031.z), abs(_f1031.x));
                        _f1662.x = 1.0f / _f1662.x;
                        _f1264.x = _f1662.x * _f1264.x;
                        _f1662.x = _f1264.x * _f1264.x;
                        _f1687 = (_f1662.x * 0.02083509974181652069091796875f) + (-0.08513300120830535888671875f);
                        _f1687 = (_f1662.x * _f1687) + 0.1801410019397735595703125f;
                        _f1687 = (_f1662.x * _f1687) + (-0.33029949665069580078125f);
                        _f1662.x = (_f1662.x * _f1687) + 0.999866008758544921875f;
                        _f1687 = _f1662.x * _f1264.x;
                        _f1713 = abs(_f1031.z) < abs(_f1031.x);
                        _f1687 = (_f1687 * (-2.0f)) + 1.57079637050628662109375f;
                        _f1687 = _f1713 ? _f1687 : 0.0f;
                        _f1264.x = (_f1264.x * _f1662.x) + _f1687;
                        _f1735 = _f1031.z < (-_f1031.z);
                        _f1662.x = _f1735 ? (-3.1415927410125732421875f) : 0.0f;
                        _f1264.x = _f1662.x + _f1264.x;
                        _f1662.x = min(_f1031.z, _f1031.x);
                        _f1031.x = max(_f1031.z, _f1031.x);
                        _f1158 = _f1662.x < (-_f1662.x);
                        _f1047 = _f1031.x >= (-_f1031.x);
                        _f1047 = _f1047 && _f1158;
                        float _f1779;
                        if (_f1047)
                        {
                            _f1779 = -_f1264.x;
                        }
                        else
                        {
                            _f1779 = _f1264.x;
                        }
                        _f1031.x = _f1779;
                        _f1031.x = _f1216 * _f1031.x;
                        _f1082.x = _f1031.y / _SnowCell;
                        float2 _f1808 = _f1111.xx * float2(_SnowSpeed, _SnowWind);
                        _f1264 = float4(_f1808.x, _f1808.y, _f1264.z, _f1264.w);
                        _f1091 = _f1264.x / _SnowCell;
                        _f1031.y = _f1091 + _f1082.x;
                        _f1091 = _f1264.y * _SnowSpeed;
                        _f1091 /= _SnowCell;
                        _f1031.x = (_f1031.x * 0.15915493667125701904296875f) + _f1091;
                        _f1091 = floor(_f1031.x);
                        _f1264.z = floor(_f1031.y);
                        _f1662.x = _f1091 / _f1216;
                        _f1662.x = floor(_f1662.x);
                        _f1264.x = ((-_f1216) * _f1662.x) + _f1091;
                        float2 _f1861 = frac(_f1031.xy);
                        _f1306 = float3(_f1861.x, _f1861.y, _f1306.z);
                        _f1031 = _f1264.xzx + 17.1299991607666015625f.xxx;
                        _f1031 *= float3(0.097300000488758087158203125f, 0.10300000011920928955078125f, 0.103100001811981201171875f);
                        _f1031 = frac(_f1031);
                        _f1873 = _f1031.yzx + 33.3300018310546875f.xxx;
                        _f1216 = dot(_f1031.zyx, _f1873);
                        _f1031 = _f1216.xxx + _f1031;
                        _f1873 = _f1031.yxx + _f1031.zzy;
                        _f1031 *= _f1873;
                        _f1031 = frac(_f1031);
                        _f990 = _SnowDensity >= _f1031.z;
                        _f308 = _f1264.zxzx + 8.799999237060546875f.xxxx;
                        _f308 *= float4(0.097300000488758087158203125f, 0.10300000011920928955078125f, 0.103100001811981201171875f, 0.10300000011920928955078125f);
                        _f308 = frac(_f308);
                        float3 _f1911 = _f308.wzx + 33.3300018310546875f.xxx;
                        _f1264 = float4(_f1911.x, _f1911.y, _f1911.z, _f1264.w);
                        _f1091 = dot(_f308.zwx, _f1264.xyz);
                        _f308 += _f1091.xxxx;
                        _f1264 = _f308.wxxx + _f308.zzwz;
                        _f308 *= _f1264;
                        _f308 = frac(_f308);
                        float2 _f1936 = (_f1031.xy * 0.60000002384185791015625f.xx) + 0.20000000298023223876953125f.xx;
                        _f1031 = float3(_f1031.x, _f1936.x, _f1936.y);
                        _f1264.x = _f308.x * 6.283100128173828125f;
                        _f1662 = (_f308.yzw * float3(1.2000000476837158203125f, 0.800000011920928955078125f, 0.4000000059604644775390625f)) + float3(0.699999988079071044921875f, 0.60000002384185791015625f, 0.60000002384185791015625f);
                        _f1111 = (_f1111 * _f1662.x) + _f1264.x;
                        _f1111 = sin(_f1111);
                        _f1111 *= _SnowWobble;
                        _f1031.x = (_f1111 * 0.1500000059604644775390625f) + _f1031.y;
                        _f1082.x = _f1662.y * _SnowFlakeSize;
                        _f1111 = _f1235 * 0.00179999996908009052276611328125f;
                        _f1082.z = max(_f1111, _f1082.x);
                        _f1264.x = _f1082.z / _SnowCell;
                        float2 _f1989 = _f1082.xz * _f1082.xz;
                        _f1082 = float3(_f1989.x, _f1082.y, _f1989.y);
                        _f1082.x /= _f1082.z;
                        _f1082.x = min(_f1082.x, 1.0f);
                        float2 _f2007 = (-_f1031.xz) + _f1306.xy;
                        _f1031 = float3(_f2007.x, _f1031.y, _f2007.y);
                        _f1031.x = dot(_f1031.xz, _f1031.xz);
                        _f1031.x = sqrt(_f1031.x);
                        _f1091 = _f1264.x * (-0.75f);
                        _f1031.x = (-_f1264.x) + _f1031.x;
                        _f1091 = 1.0f / _f1091;
                        _f1031.x = _f1091 * _f1031.x;
                        _f1031.x = clamp(_f1031.x, 0.0f, 1.0f);
                        _f1091 = (_f1031.x * (-2.0f)) + 3.0f;
                        _f1031.x *= _f1031.x;
                        _f1031.x *= _f1091;
                        _f1031.x = _f1082.x * _f1031.x;
                        _f1024 *= _f1031.x;
                        _f1024 = _f1662.z * _f1024;
                        _f1216 = _f990 ? _f1024 : 0.0f;
                    }
                    else
                    {
                        _f1216 = 0.0f;
                    }
                }
                else
                {
                    _f1216 = 0.0f;
                    _f1235 = 0.0f;
                }
            }
            else
            {
                _f1216 = 0.0f;
                _f1235 = 0.0f;
            }
        }
        else
        {
            _f1216 = 0.0f;
            _f1235 = 0.0f;
        }
        _f1235 /= _SnowFadeDist;
        _f1235 = (-_f1235) + 1.0f;
        _f1235 = clamp(_f1235, 0.0f, 1.0f);
        _f1216 = _f1235 * _f1216;
        _f956 = (_f961.x * _f956) + _f1216;
        if (_f949)
        {
            _f2098 = (_SnowRingStep * 2.0f) + _SnowNear;
            _f961.x = dot(_f502, _f107.xz);
            _f502.x = dot(_f502, _f502);
            _f502.x = ((-_f2098) * _f2098) + _f502.x;
            _f502.x *= _f283;
            _f502.x = (_f961.x * _f961.x) + (-_f502.x);
            _f2137 = _f502.x >= 0.0f;
            if (_f2137)
            {
                _f502.x = sqrt(_f502.x);
                _f502.x += (-_f961.x);
                _f502.x /= _f283;
                _f2137 = 0.0f < _f502.x;
                if (_f2137)
                {
                    _f107 = (_f107 * _f502.xxx) + _WorldSpaceCameraPos;
                    _f203 = _f107.y + (-_GroundY);
                    _f283 = _SnowFlakeSize * 3.0f;
                    _f283 = max(_f283, 0.0500000007450580596923828125f);
                    _f203 /= _f283;
                    _f203 = clamp(_f203, 0.0f, 1.0f);
                    _f2189 = 0.0f < _f203;
                    if (_f2189)
                    {
                        _f283 = _Time.y + 26.200000762939453125f;
                        _f2098 *= 6.283185482025146484375f;
                        _f2098 /= _SnowCell;
                        _f2098 = round(_f2098);
                        _f2098 = max(_f2098, 1.0f);
                        float2 _f2215 = _f107.zx + (-_SnowCenter.zx);
                        _f107 = float3(_f2215.x, _f107.y, _f2215.y);
                        _f961.x = min(abs(_f107.z), abs(_f107.x));
                        _f1216 = max(abs(_f107.z), abs(_f107.x));
                        _f1216 = 1.0f / _f1216;
                        _f961.x = _f1216 * _f961.x;
                        _f1216 = _f961.x * _f961.x;
                        _f1235 = (_f1216 * 0.02083509974181652069091796875f) + (-0.08513300120830535888671875f);
                        _f1235 = (_f1216 * _f1235) + 0.1801410019397735595703125f;
                        _f1235 = (_f1216 * _f1235) + (-0.33029949665069580078125f);
                        _f1216 = (_f1216 * _f1235) + 0.999866008758544921875f;
                        _f1235 = _f1216 * _f961.x;
                        _f1596 = abs(_f107.z) < abs(_f107.x);
                        _f1235 = (_f1235 * (-2.0f)) + 1.57079637050628662109375f;
                        _f1235 = _f1596 ? _f1235 : 0.0f;
                        _f961.x = (_f961.x * _f1216) + _f1235;
                        _f990 = _f107.z < (-_f107.z);
                        _f1216 = _f990 ? (-3.1415927410125732421875f) : 0.0f;
                        _f961.x = _f1216 + _f961.x;
                        _f1216 = min(_f107.z, _f107.x);
                        _f107.x = max(_f107.z, _f107.x);
                        _f2308 = _f1216 < (-_f1216);
                        _f2313 = _f107.x >= (-_f107.x);
                        _f2313 = _f2313 && _f2308;
                        float _f2324;
                        if (_f2313)
                        {
                            _f2324 = -_f961.x;
                        }
                        else
                        {
                            _f2324 = _f961.x;
                        }
                        _f107.x = _f2324;
                        _f107.x = _f2098 * _f107.x;
                        _f2340 = _f107.y / _SnowCell;
                        float2 _f2353 = _f283.xx * float2(_SnowSpeed, _SnowWind);
                        _f961 = float4(_f2353.x, _f2353.y, _f961.z, _f961.w);
                        _f2356 = _f961.x / _SnowCell;
                        _f107.y = _f2356 + _f2340;
                        _f2356 = _f961.y * _SnowSpeed;
                        _f2356 /= _SnowCell;
                        _f107.x = (_f107.x * 0.15915493667125701904296875f) + _f2356;
                        _f2356 = floor(_f107.x);
                        _f961.z = floor(_f107.y);
                        _f1216 = _f2356 / _f2098;
                        _f1216 = floor(_f1216);
                        _f961.x = ((-_f2098) * _f1216) + _f2356;
                        float2 _f2402 = frac(_f107.xy);
                        _f1031 = float3(_f2402.x, _f2402.y, _f1031.z);
                        _f107 = _f961.xzx + 34.259998321533203125f.xxx;
                        _f107 *= float3(0.097300000488758087158203125f, 0.10300000011920928955078125f, 0.103100001811981201171875f);
                        _f107 = frac(_f107);
                        float3 _f2416 = _f107.yzx + 33.3300018310546875f.xxx;
                        _f1264 = float4(_f2416.x, _f2416.y, _f2416.z, _f1264.w);
                        _f2098 = dot(_f107.zyx, _f1264.xyz);
                        _f107 += _f2098.xxx;
                        float3 _f2432 = _f107.yxx + _f107.zzy;
                        _f1264 = float4(_f2432.x, _f2432.y, _f2432.z, _f1264.w);
                        _f107 *= _f1264.xyz;
                        _f107 = frac(_f107);
                        _f2308 = _SnowDensity >= _f107.z;
                        _f308 = _f961.zxzx + 14.5f.xxxx;
                        _f308 *= float4(0.097300000488758087158203125f, 0.10300000011920928955078125f, 0.103100001811981201171875f, 0.10300000011920928955078125f);
                        _f308 = frac(_f308);
                        float3 _f2457 = _f308.wzx + 33.3300018310546875f.xxx;
                        _f961 = float4(_f2457.x, _f2457.y, _f2457.z, _f961.w);
                        _f2098 = dot(_f308.zwx, _f961.xyz);
                        _f308 += _f2098.xxxx;
                        _f961 = _f308.wxxx + _f308.zzwz;
                        _f308 *= _f961;
                        _f308 = frac(_f308);
                        float2 _f2482 = (_f107.xy * 0.60000002384185791015625f.xx) + 0.20000000298023223876953125f.xx;
                        _f961 = float4(_f961.x, _f2482.x, _f2482.y, _f961.w);
                        _f107.x = _f308.x * 6.283100128173828125f;
                        float3 _f2492 = (_f308.yzw * float3(1.2000000476837158203125f, 0.800000011920928955078125f, 0.4000000059604644775390625f)) + float3(0.699999988079071044921875f, 0.60000002384185791015625f, 0.60000002384185791015625f);
                        _f1264 = float4(_f2492.x, _f2492.y, _f2492.z, _f1264.w);
                        _f107.x = (_f283 * _f1264.x) + _f107.x;
                        _f107.x = sin(_f107.x);
                        _f107.x *= _SnowWobble;
                        _f961.x = (_f107.x * 0.1500000059604644775390625f) + _f961.y;
                        _f107.x = _f1264.y * _SnowFlakeSize;
                        _f2340 = _f502.x * 0.00179999996908009052276611328125f;
                        _f107.y = max(_f2340, _f107.x);
                        _f283 = _f107.y / _SnowCell;
                        float2 _f2543 = _f107.xy * _f107.xy;
                        _f107 = float3(_f2543.x, _f2543.y, _f107.z);
                        _f107.x /= _f107.y;
                        _f107.x = min(_f107.x, 1.0f);
                        float2 _f2561 = (-_f961.xz) + _f1031.xy;
                        _f961 = float4(_f2561.x, _f2561.y, _f961.z, _f961.w);
                        _f2340 = dot(_f961.xy, _f961.xy);
                        _f2340 = sqrt(_f2340);
                        _f2098 = _f283 * (-0.75f);
                        _f2340 = (-_f283) + _f2340;
                        _f283 = 1.0f / _f2098;
                        _f2340 = _f283 * _f2340;
                        _f2340 = clamp(_f2340, 0.0f, 1.0f);
                        _f283 = (_f2340 * (-2.0f)) + 3.0f;
                        _f2340 *= _f2340;
                        _f2340 *= _f283;
                        _f107.x *= _f2340;
                        _f203 *= _f107.x;
                        _f203 = _f1264.z * _f203;
                        _f203 = _f2308 ? _f203 : 0.0f;
                    }
                    else
                    {
                        _f203 = 0.0f;
                    }
                }
                else
                {
                    _f502.x = 0.0f;
                    _f203 = 0.0f;
                }
            }
            else
            {
                _f502.x = 0.0f;
                _f203 = 0.0f;
            }
        }
        else
        {
            _f502.x = 0.0f;
            _f203 = 0.0f;
        }
        _f502.x /= _SnowFadeDist;
        _f502.x = (-_f502.x) + 1.0f;
        _f502.x = clamp(_f502.x, 0.0f, 1.0f);
        _f502.x = (_f203 * _f502.x) + _f956;
        _f502.x = min(_f502.x, 1.0f);
        _f408 = _f92.y * _f502.x;
        _f408 *= _SnowColor.w;
        float3 _f2658 = (_f576.xyz * _f92.xxx) + (-_f919);
        _f92 = float4(_f2658.x, _f92.y, _f2658.y, _f2658.z);
        float3 _f2667 = (_f408.xxx * _f92.xzw) + _f919;
        _f92 = float4(_f2667.x, _f2667.y, _f2667.z, _f92.w);
        _f831 = float4(_f92.xyz.x, _f92.xyz.y, _f92.xyz.z, _f831.w);
    }
    else
    {
        _f831 = float4(_f9.xyz.x, _f9.xyz.y, _f9.xyz.z, _f831.w);
    }
    _f2680 = float4(_f831.xyz.x, _f831.xyz.y, _f831.xyz.z, _f2680.w);
    _f2680.w = _f9.w;
}

			struct appdata {
				float4 a0 : POSITION;
				float2 a1 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float3 t2 : TEXCOORD2;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v17 = v.a0;
				_v11 = v.a1;
				HollowWall_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t2 = v_TEXCOORD2;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD2 = i.t2;
				HollowWall_frag_main();
				return _f2680;
			}
			ENDCG
		}
	}
}
