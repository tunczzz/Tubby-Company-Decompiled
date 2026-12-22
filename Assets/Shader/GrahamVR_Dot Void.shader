// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Dot Void.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Dot Void" {
	Properties {
		_Back ("Background", Vector) = (0,0,0,1)
		_Dot ("Dot Colour", Vector) = (0.42,0.46,0.5,1)
		_Tint ("Haze / Glow Tint", Vector) = (0.165,0.84,0.92,1)
		_Spacing ("Wall Dot Spacing (m)", Float) = 0.9
		_FloorSpacing ("Floor Dot Spacing (m)", Float) = 0.55
		_DotSize ("Dot Size (fraction of spacing)", Range(0.01, 0.4)) = 0.06
		_Fade ("Fade Distance (m)", Float) = 22
		_Ring ("Floor Ring Radius (m)", Float) = 2.6
		_RingCol ("Floor Ring Colour", Vector) = (0.3,0.42,0.46,1)
		_Pool ("Floor Light Pool Radius (m)", Float) = 4.5
		_PoolStr ("Floor Light Pool Strength", Range(0, 1)) = 0.07
		_Haze ("Horizon Haze Strength", Range(0, 1)) = 0.06
		_Twinkle ("Twinkle", Range(0, 1)) = 0.35
		_StarDensity ("Stars", Range(10, 400)) = 140
		_StarBrightness ("Star Brightness", Range(0, 6)) = 2.2
		_TwinkleSpeed ("Twinkle Speed", Range(0, 6)) = 2
	}
	SubShader {
		Tags { "Queue"="Background+1" "RenderType"="Opaque" }
		Pass {
			Blend One Zero
			ZWrite Off
			ZTest LEqual
			Cull Front
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Back;
			float _Haze;
			float _Pool;
			float _PoolStr;
			float _Ring;
			float4 _RingCol;
			float _StarBrightness;
			float _StarDensity;
			float4 _Tint;
			float _TwinkleSpeed;

static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD0;
static float3 _v96;
static float3 v_TEXCOORD1;





static float4 _v9;
static float4 _v44;
static float _v118;

void DotVoid_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD0 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v9 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v9;
    _v9 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v9;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v9;
    _v9.x = dot(_v96, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v96, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v96, transpose(unity_WorldToObject)[2].xyz);
    _v118 = dot(_v9.xyz, _v9.xyz);
    _v118 = rsqrt(_v118);
    v_TEXCOORD1 = _v118.xxx * _v9.xyz;
    
}

static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 _f964;





static float3 _f9;
static float _f25;
static float3 _f41;
static float4 _f52;
static float4 _f63;
static float _f106;
static float4 _f124;
static float3 _f284;
static float _f307;
static bool _f342;
static float3 _f391;
static float _f480;
static float3 _f566;
static float _f613;
static bool _f647;
static bool _f754;
static int _f760;
static int _f768;
static int _f771;

void DotVoid_frag_main()
{
    _f9 = f_TEXCOORD0 + (-_WorldSpaceCameraPos);
    _f25 = dot(_f9, _f9);
    _f25 = rsqrt(_f25);
    _f9 = _f25.xxx * _f9;
    _f25 = _StarDensity * 0.430000007152557373046875f;
    _f41 = _f25.xxx * _f9;
    _f9 *= _StarDensity.xxx;
    float3 _f54 = floor(_f41);
    _f52 = float4(_f54.x, _f54.y, _f54.z, _f52.w);
    _f41 = frac(_f41);
    _f41 += (-0.5f).xxx;
    float3 _f68 = _f52.xyz + 7.69999980926513671875f.xxx;
    _f63 = float4(_f68.x, _f68.y, _f68.z, _f63.w);
    float3 _f78 = (_f63.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f63 = float4(_f78.x, _f78.y, _f78.z, _f63.w);
    float3 _f83 = frac(_f63.xyz);
    _f63 = float4(_f83.x, _f83.y, _f83.z, _f63.w);
    float3 _f90 = _f63.xyz * 17.0f.xxx;
    _f63 = float4(_f90.x, _f90.y, _f63.z, _f90.z);
    _f25 = _f63.y * _f63.x;
    _f25 = _f63.w * _f25;
    _f106 = _f63.y + _f63.x;
    _f106 = (_f63.z * 17.0f) + _f106;
    _f25 *= _f106;
    _f63.x = frac(_f25);
    float3 _f129 = _f52.xyz + 26.8899993896484375f.xxx;
    _f124 = float4(_f129.x, _f129.y, _f129.z, _f124.w);
    float3 _f135 = (_f124.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f124 = float4(_f135.x, _f135.y, _f135.z, _f124.w);
    float3 _f140 = frac(_f124.xyz);
    _f124 = float4(_f140.x, _f140.y, _f140.z, _f124.w);
    float3 _f145 = _f124.xyz * 17.0f.xxx;
    _f124 = float4(_f145.x, _f145.y, _f124.z, _f145.z);
    _f25 = _f124.y * _f124.x;
    _f25 = _f124.w * _f25;
    _f106 = _f124.y + _f124.x;
    _f106 = (_f124.z * 17.0f) + _f106;
    _f25 *= _f106;
    _f63.y = frac(_f25);
    float3 _f177 = _f52.xyz + 55.170001983642578125f.xxx;
    _f124 = float4(_f177.x, _f177.y, _f177.z, _f124.w);
    float3 _f183 = (_f52.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f52 = float4(_f183.x, _f183.y, _f183.z, _f52.w);
    float3 _f188 = frac(_f52.xyz);
    _f52 = float4(_f188.x, _f188.y, _f188.z, _f52.w);
    float3 _f194 = (_f124.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f124 = float4(_f194.x, _f194.y, _f194.z, _f124.w);
    float3 _f199 = frac(_f124.xyz);
    _f124 = float4(_f199.x, _f199.y, _f199.z, _f124.w);
    float3 _f204 = _f124.xyz * 17.0f.xxx;
    _f124 = float4(_f204.x, _f204.y, _f124.z, _f204.z);
    _f25 = _f124.y * _f124.x;
    _f25 = _f124.w * _f25;
    _f106 = _f124.y + _f124.x;
    _f106 = (_f124.z * 17.0f) + _f106;
    _f25 *= _f106;
    _f63.z = frac(_f25);
    float3 _f234 = _f63.xyz + (-0.5f).xxx;
    _f63 = float4(_f234.x, _f234.y, _f234.z, _f63.w);
    _f41 = ((-_f63.xyz) * 0.4000000059604644775390625f.xxx) + _f41;
    _f25 = dot(_f41, _f41);
    _f25 = sqrt(_f25);
    _f41 = _f52.xyz * 17.0f.xxx;
    _f106 = _f41.y + _f41.x;
    _f106 = (_f52.z * 17.0f) + _f106;
    _f41.x = _f41.y * _f41.x;
    _f41.x = _f41.z * _f41.x;
    _f41.x = _f106 * _f41.x;
    _f41.x = frac(_f41.x);
    _f284 = _f41.xxx * float3(40.0f, 13.0f, 7.0f);
    _f52 = frac(_f284.yzzz);
    _f52 = (_f52 * float4(0.14000000059604644775390625f, 0.300000011920928955078125f, 0.050000011920928955078125f, -0.300000011920928955078125f)) + float4(0.100000001490116119384765625f, 0.699999988079071044921875f, 0.800000011920928955078125f, 1.0f);
    _f307 = _f52.x * 1.2000000476837158203125f;
    _f307 = 1.0f / _f307;
    _f25 *= _f307;
    _f25 = min(_f25, 1.0f);
    _f307 = (_f25 * (-2.0f)) + 3.0f;
    _f25 *= _f25;
    _f25 = ((-_f307) * _f25) + 1.0f;
    _f25 *= _f25;
    _f307 = (_f41.x * 2.0f) + 1.0f;
    _f342 = _f41.x >= 0.87999999523162841796875f;
    _f41.x = float(_f342);
    _f106 = _Time.y * _TwinkleSpeed;
    _f284.x = (_f106 * _f307) + _f284.x;
    _f284.x = sin(_f284.x);
    _f284.x = (_f284.x * 0.449999988079071044921875f) + 0.550000011920928955078125f;
    _f41.x = _f284.x * _f41.x;
    _f25 *= _f41.x;
    _f41 = _f25.xxx * _f52.yzw;
    _f391 = _f41 * 1.5f.xxx;
    _f41 = floor(_f9);
    _f9 = frac(_f9);
    _f9 += (-0.5f).xxx;
    float3 _f403 = _f41 + 7.69999980926513671875f.xxx;
    _f52 = float4(_f403.x, _f403.y, _f403.z, _f52.w);
    float3 _f409 = (_f52.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f52 = float4(_f409.x, _f409.y, _f409.z, _f52.w);
    float3 _f414 = frac(_f52.xyz);
    _f52 = float4(_f414.x, _f414.y, _f414.z, _f52.w);
    float3 _f419 = _f52.xyz * 17.0f.xxx;
    _f52 = float4(_f419.x, _f419.y, _f52.z, _f419.z);
    _f25 = _f52.y * _f52.x;
    _f25 = _f52.w * _f25;
    _f52.x = _f52.y + _f52.x;
    _f52.x = (_f52.z * 17.0f) + _f52.x;
    _f25 *= _f52.x;
    _f52.x = frac(_f25);
    float3 _f452 = _f41 + 26.8899993896484375f.xxx;
    _f63 = float4(_f452.x, _f452.y, _f452.z, _f63.w);
    float3 _f458 = (_f63.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f63 = float4(_f458.x, _f458.y, _f458.z, _f63.w);
    float3 _f463 = frac(_f63.xyz);
    _f63 = float4(_f463.x, _f463.y, _f463.z, _f63.w);
    float3 _f468 = _f63.xyz * 17.0f.xxx;
    _f63 = float4(_f468.x, _f468.y, _f63.z, _f468.z);
    _f25 = _f63.y * _f63.x;
    _f25 = _f63.w * _f25;
    _f480 = _f63.y + _f63.x;
    _f480 = (_f63.z * 17.0f) + _f480;
    _f25 *= _f480;
    _f52.y = frac(_f25);
    float3 _f498 = _f41 + 55.170001983642578125f.xxx;
    _f63 = float4(_f498.x, _f498.y, _f498.z, _f63.w);
    _f41 = (_f41 * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f41 = frac(_f41);
    float3 _f509 = (_f63.xyz * 0.31830990314483642578125f.xxx) + 0.100000001490116119384765625f.xxx;
    _f63 = float4(_f509.x, _f509.y, _f509.z, _f63.w);
    float3 _f514 = frac(_f63.xyz);
    _f63 = float4(_f514.x, _f514.y, _f514.z, _f63.w);
    float3 _f519 = _f63.xyz * 17.0f.xxx;
    _f63 = float4(_f519.x, _f519.y, _f63.z, _f519.z);
    _f25 = _f63.y * _f63.x;
    _f25 = _f63.w * _f25;
    _f480 = _f63.y + _f63.x;
    _f480 = (_f63.z * 17.0f) + _f480;
    _f25 *= _f480;
    _f52.z = frac(_f25);
    float3 _f549 = _f52.xyz + (-0.5f).xxx;
    _f52 = float4(_f549.x, _f549.y, _f549.z, _f52.w);
    _f9 = ((-_f52.xyz) * 0.4000000059604644775390625f.xxx) + _f9;
    _f9.x = dot(_f9, _f9);
    _f9.x = sqrt(_f9.x);
    _f566 = _f41 * 17.0f.xxx;
    _f41.x = _f566.y + _f566.x;
    _f41.x = (_f41.z * 17.0f) + _f41.x;
    _f566.x = _f566.y * _f566.x;
    _f566.x = _f566.z * _f566.x;
    _f566.x = _f41.x * _f566.x;
    _f566.x = frac(_f566.x);
    _f41 = _f566.xxx * float3(40.0f, 13.0f, 7.0f);
    _f52 = frac(_f41.yzzz);
    _f52 = (_f52 * float4(0.14000000059604644775390625f, 0.300000011920928955078125f, 0.050000011920928955078125f, -0.300000011920928955078125f)) + float4(0.100000001490116119384765625f, 0.699999988079071044921875f, 0.800000011920928955078125f, 1.0f);
    _f613 = 1.0f / _f52.x;
    _f9.x = _f613 * _f9.x;
    _f9.x = min(_f9.x, 1.0f);
    _f613 = (_f9.x * (-2.0f)) + 3.0f;
    _f9.x *= _f9.x;
    _f9.x = ((-_f613) * _f9.x) + 1.0f;
    _f613 = (_f566.x * 2.0f) + 1.0f;
    _f647 = _f566.x >= 0.7799999713897705078125f;
    _f9.y = float(_f647);
    _f613 = (_f106 * _f613) + _f41.x;
    _f613 = sin(_f613);
    _f9.z = (_f613 * 0.449999988079071044921875f) + 0.550000011920928955078125f;
    float2 _f672 = _f9.xz * _f9.xy;
    _f9 = float3(_f672.x, _f672.y, _f9.z);
    _f9.x = _f9.y * _f9.x;
    _f391 = (_f52.yzw * _f9.xxx) + _f391;
    _f9 = _f391 * float3(float3(_StarBrightness, _StarBrightness, _StarBrightness));
    _f25 = f_TEXCOORD0.y + (-0.5f);
    _f25 = max(_f25, 0.0f);
    _f25 *= (-0.3173929154872894287109375f);
    _f25 = exp2(_f25);
    _f41.x = (f_TEXCOORD0.y * 2.0f) + 0.20000000298023223876953125f;
    _f41.x = clamp(_f41.x, 0.0f, 1.0f);
    _f25 *= _f41.x;
    _f41 = _Tint.xyz * float3(float3(_Haze, _Haze, _Haze));
    _f41 = (_f41 * _f25.xxx) + _Back.xyz;
    _f754 = f_TEXCOORD1.y >= (-0.5f);
    _f760 = int((0.5f < f_TEXCOORD1.y) ? 4294967295u : 0u);
    _f768 = ~_f760;
    _f771 = _f754 ? _f768 : 0;
    float3 _f778;
    if (_f771 != 0)
    {
        _f778 = _f41;
    }
    else
    {
        _f778 = _Back.xyz;
    }
    _f391 = _f778;
    _f25 = (_f760 != 0) ? 0.3499999940395355224609375f : 1.0f;
    _f9 = (_f9 * _f25.xxx) + _f391;
    _f25 = _Pool * _Pool;
    _f41.x = dot(f_TEXCOORD0.xz, f_TEXCOORD0.xz);
    _f25 = (-_f41.x) / _f25;
    _f41.x = sqrt(_f41.x);
    _f25 *= 1.44269502162933349609375f;
    _f25 = exp2(_f25);
    float3 _f838 = _Tint.xyz * float3(float3(_PoolStr, _PoolStr, _PoolStr));
    _f52 = float4(_f838.x, _f838.y, _f838.z, _f52.w);
    float3 _f847 = (_f52.xyz * _f25.xxx) + _f9;
    _f52 = float4(_f847.x, _f847.y, _f847.z, _f52.w);
    _f25 = ddx(_f41.x);
    _f284.x = ddy(_f41.x);
    _f25 = abs(_f25) + abs(_f284.x);
    _f25 = max(_f25, 9.9999997473787516355514526367188e-05f);
    float2 _f873 = (_f25.xx * 1.5f.xx) + float2(0.0040000001899898052215576171875f, 0.0030000000260770320892333984375f);
    _f284 = float3(_f873.x, _f873.y, _f284.z);
    float2 _f879 = 1.0f.xx / _f284.xy;
    _f284 = float3(_f879.x, _f879.y, _f284.z);
    _f25 = _f41.x + (-_Ring);
    _f41.x = ((-_Ring) * 1.4500000476837158203125f) + _f41.x;
    _f41.x = _f284.y * abs(_f41.x);
    _f25 = _f284.x * abs(_f25);
    _f25 = min(_f25, 1.0f);
    _f41.x = min(_f41.x, 1.0f);
    _f284.x = (_f25 * (-2.0f)) + 3.0f;
    _f25 *= _f25;
    _f25 = ((-_f284.x) * _f25) + 1.0f;
    _f284.x = (_f41.x * (-2.0f)) + 3.0f;
    _f41.x *= _f41.x;
    _f41.x = ((-_f284.x) * _f41.x) + 1.0f;
    _f25 = (_f41.x * 0.449999988079071044921875f) + _f25;
    _f41 = (_RingCol.xyz * _f25.xxx) + _f52.xyz;
    float3 _f967;
    if (_f760 != 0)
    {
        _f967 = _f41;
    }
    else
    {
        _f967 = _f9;
    }
    _f964 = float4(_f967.x, _f967.y, _f967.z, _f964.w);
    _f964.w = 1.0f;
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
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v96 = v.a1;
				DotVoid_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				DotVoid_frag_main();
				return _f964;
			}
			ENDCG
		}
	}
}
