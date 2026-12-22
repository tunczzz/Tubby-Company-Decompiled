// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Zero Point.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Zero Point" {
	Properties {
		_CoreColor ("Core (void) Color", Vector) = (0.02,0,0,1)
		_EdgeColor ("Edge Glow Color", Vector) = (1,0.25,0,1)
		_RimColor ("Outer Rim Color", Vector) = (1,0.55,0.05,1)
		_SparkColor ("Spark Color", Vector) = (1,0.85,0.3,1)
		_Radius ("Void Radius", Range(0.01, 0.6)) = 0.38
		_EdgeWidth ("Edge Glow Width", Range(0.005, 0.3)) = 0.1
		_VertWobbleAmp ("Vertex Wobble Amplitude", Range(0, 0.5)) = 0.08
		_VertWobbleFreq ("Vertex Wobble Frequency", Range(1, 12)) = 5
		_VertWobbleSpeed ("Vertex Wobble Speed", Range(0, 10)) = 2.2
		_UVWobbleAmp ("UV Edge Wobble Amp", Range(0, 0.15)) = 0.03
		_UVWobbleFreq ("UV Edge Wobble Freq", Range(1, 20)) = 7
		_UVWobbleSpeed ("UV Edge Wobble Speed", Range(0, 10)) = 3.5
		_NoiseScale ("Noise Scale", Range(0.5, 8)) = 2.5
		_NoiseSpeed ("Noise Scroll Speed", Range(0, 3)) = 0.3
		_NoiseStrength ("Noise Edge Warp", Range(0, 0.2)) = 0.06
		_DitherBandWidth ("Dither Band Width", Range(0, 0.4)) = 0.18
		_DitherContrast ("Dither Contrast", Range(0.5, 8)) = 3.5
		_DitherScale ("Dither Pixel Scale", Range(1, 6)) = 1.5
		_SparkDensity ("Spark Density", Range(0, 1)) = 0.5
		_SparkSpeed ("Spark Orbit Speed", Range(0, 6)) = 1.4
		_SparkSize ("Spark Size", Range(0.001, 0.06)) = 0.014
		_PulseSpeed ("Pulse Speed", Range(0, 8)) = 1.6
		_PulseStrength ("Pulse Strength", Range(0, 0.15)) = 0.04
		_EmissionIntensity ("Emission Intensity", Range(1, 10)) = 4
	}
	SubShader {
		Tags { "Queue"="Transparent+10" "RenderType"="Transparent" "IgnoreProjector"="True" }
		Pass {
			Name "DEPTH_PRIME"
			Blend One Zero
			ColorMask 0
			ZWrite On
			ZTest LEqual
			Cull Back
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float _NoiseScale;
			float _NoiseSpeed;
			float _VertWobbleAmp;
			float _VertWobbleFreq;
			float _VertWobbleSpeed;

static float4 v_glPosition;
static float3 _v12;
static float4 _v496;





static float4 _v9;
static float _v30;
static float4 _v42;
static float _v59;
static bool _v96;
static bool _v114;
static bool _v146;
static float2 _v187;
static float3 _v271;
static float2 _v290;
static float4 _v314;
static float4 _v330;
static float3 _v334;
static float _v441;

void ZeroPointDepth_vert_main()
{
    _v9.x = dot(_v12, _v12);
    _v9.x = rsqrt(_v9.x);
    float3 _v27 = _v9.xxx * _v12;
    _v9 = float4(_v27.x, _v27.y, _v27.z, _v9.w);
    _v30 = max(abs(_v9.x), abs(_v9.y));
    _v30 = 1.0f / _v30;
    _v42.x = min(abs(_v9.x), abs(_v9.y));
    _v30 *= _v42.x;
    _v42.x = _v30 * _v30;
    _v59 = (_v42.x * 0.02083509974181652069091796875f) + (-0.08513300120830535888671875f);
    _v59 = (_v42.x * _v59) + 0.1801410019397735595703125f;
    _v59 = (_v42.x * _v59) + (-0.33029949665069580078125f);
    _v42.x = (_v42.x * _v59) + 0.999866008758544921875f;
    _v59 = _v30 * _v42.x;
    _v59 = (_v59 * (-2.0f)) + 1.57079637050628662109375f;
    _v96 = abs(_v9.x) < abs(_v9.y);
    _v59 = _v96 ? _v59 : 0.0f;
    _v30 = (_v30 * _v42.x) + _v59;
    _v114 = _v9.x < (-_v9.x);
    _v42.x = _v114 ? (-3.1415927410125732421875f) : 0.0f;
    _v30 += _v42.x;
    _v42.x = min(_v9.x, _v9.y);
    _v114 = _v42.x < (-_v42.x);
    _v59 = max(_v9.x, _v9.y);
    _v146 = _v59 >= (-_v59);
    _v114 = _v146 && _v114;
    float _v156;
    if (_v114)
    {
        _v156 = -_v30;
    }
    else
    {
        _v156 = _v30;
    }
    _v30 = _v156;
    _v42.x = _v30 * _VertWobbleFreq;
    _v59 = _Time.y * _VertWobbleSpeed;
    _v187.x = _v59 * 1.7000000476837158203125f;
    _v30 = (_v30 * _VertWobbleFreq) + _v59;
    _v30 = sin(_v30);
    _v42.x = (_v42.x * 0.5f) + _v187.x;
    _v42.x += 1.2999999523162841796875f;
    _v42.x = sin(_v42.x);
    _v42.x *= _VertWobbleAmp;
    _v42.x *= 0.4000000059604644775390625f;
    _v30 = (_v30 * _VertWobbleAmp) + _v42.x;
    float2 _v247 = _v9.xy * float2(float2(_NoiseScale, _NoiseScale));
    _v42 = float4(_v247.x, _v247.y, _v42.z, _v42.w);
    _v187.x = _Time.y * _NoiseSpeed;
    float2 _v264 = (_v42.xy * 0.800000011920928955078125f.xx) + _v187.xx;
    _v42 = float4(_v264.x, _v264.y, _v42.z, _v42.w);
    _v187 = floor(_v42.xy);
    float2 _v274 = _v187 + 1.0f.xx;
    _v271 = float3(_v274.x, _v274.y, _v271.z);
    float2 _v282 = _v271.xy * float2(127.09999847412109375f, 311.70001220703125f);
    _v271 = float3(_v282.x, _v282.y, _v271.z);
    float2 _v287 = frac(_v271.xy);
    _v271 = float3(_v287.x, _v287.y, _v271.z);
    _v290 = _v271.xy + 19.1900005340576171875f.xx;
    _v290.x = dot(_v271.xy, _v290);
    float2 _v305 = _v290.xx + _v271.xy;
    _v271 = float3(_v305.x, _v305.y, _v271.z);
    _v271.x = _v271.y * _v271.x;
    _v314 = _v187.xyxy + float4(1.0f, 0.0f, 0.0f, 1.0f);
    float2 _v320 = _v187 * float2(127.09999847412109375f, 311.70001220703125f);
    _v42 = float4(_v42.x, _v42.y, _v320.x, _v320.y);
    _v42 = frac(_v42);
    _v314 *= float4(127.09999847412109375f, 311.70001220703125f, 127.09999847412109375f, 311.70001220703125f);
    _v314 = frac(_v314);
    _v330 = _v314 + 19.1900005340576171875f.xxxx;
    _v334.x = dot(_v314.zw, _v330.zw);
    _v290.x = dot(_v314.xy, _v330.xy);
    _v290 = _v290.xx + _v314.xy;
    float2 _v356 = _v334.xx + _v314.zw;
    _v314 = float4(_v356.x, _v356.y, _v314.z, _v314.w);
    _v271.y = _v314.y * _v314.x;
    _v271.z = _v290.y * _v290.x;
    _v271 = frac(_v271);
    _v271.x = (-_v271.y) + _v271.x;
    float2 _v385 = _v42.xy * _v42.xy;
    _v314 = float4(_v385.x, _v385.y, _v314.z, _v314.w);
    float2 _v396 = ((-_v42.xy) * 2.0f.xx) + 3.0f.xx;
    _v42 = float4(_v396.x, _v396.y, _v42.z, _v42.w);
    float2 _v403 = _v42.xy * _v314.xy;
    _v42 = float4(_v403.x, _v403.y, _v42.z, _v42.w);
    _v271.x = (_v42.x * _v271.x) + _v271.y;
    float2 _v417 = _v42.zw + 19.1900005340576171875f.xx;
    _v334 = float3(_v417.x, _v334.y, _v417.y);
    _v334.x = dot(_v42.zw, _v334.xz);
    _v187 = _v42.zw + _v334.xx;
    _v187.x = _v187.y * _v187.x;
    _v187.x = frac(_v187.x);
    _v441 = (-_v187.x) + _v271.z;
    _v42.x = (_v42.x * _v441) + _v187.x;
    _v187.x = (-_v42.x) + _v271.x;
    _v42.x = (_v42.y * _v187.x) + _v42.x;
    _v42.x = (_v42.x * 2.0f) + (-1.0f);
    _v42.x *= _VertWobbleAmp;
    _v30 = (_v42.x * 0.3499999940395355224609375f) + _v30;
    float3 _v499 = (_v9.xyz * _v30.xxx) + _v496.xyz;
    _v9 = float4(_v499.x, _v499.y, _v499.z, _v9.w);
    _v42 = _v9.yyyy * transpose(unity_ObjectToWorld)[1];
    _v42 = (transpose(unity_ObjectToWorld)[0] * _v9.xxxx) + _v42;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v9.zzzz) + _v42;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v42 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v42 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v42;
    _v42 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v42;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v42;
    
}

static float4 _f9;



void ZeroPointDepth_frag_main()
{
    _f9 = 0.0f.xxxx;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v496 = v.a0;
				_v12 = v.a1;
				ZeroPointDepth_vert_main();
				o.pos = v_glPosition;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				ZeroPointDepth_frag_main();
				return _f9;
			}
			ENDCG
		}
		Pass {
			Name "FORWARD"
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest LEqual
			Cull Back
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _CoreColor;
			float _DitherBandWidth;
			float _DitherContrast;
			float _DitherScale;
			float4 _EdgeColor;
			float _EdgeWidth;
			float _EmissionIntensity;
			float _NoiseScale;
			float _NoiseSpeed;
			float _NoiseStrength;
			float _PulseSpeed;
			float _PulseStrength;
			float _Radius;
			float4 _RimColor;
			float4 _SparkColor;
			float _SparkDensity;
			float _SparkSize;
			float _SparkSpeed;
			float _UVWobbleAmp;
			float _UVWobbleFreq;
			float _UVWobbleSpeed;
			float _VertWobbleAmp;
			float _VertWobbleFreq;
			float _VertWobbleSpeed;

#ifndef SPIRV_CROSS_CONSTANT_ID_1
#define SPIRV_CROSS_CONSTANT_ID_1 0
#endif
static const int _v563 = SPIRV_CROSS_CONSTANT_ID_1;




static float4 v_glPosition;
static float3 _v12;
static float4 _v498;
static float4 v_TEXCOORD1;
static float2 v_TEXCOORD0;
static float2 _v630;





static float4 _v9;
static float _v30;
static float4 _v39;
static float2 _v63;
static bool _v102;
static bool _v135;
static bool _v168;
static float2 _v204;
static float2 _v231;
static float2 _v261;
static float4 _v280;
static float4 _v290;
static float2 _v294;

void ZeroPoint_vert_main()
{
    _v9.x = dot(_v12, _v12);
    _v9.x = rsqrt(_v9.x);
    float3 _v27 = _v9.xxx * _v12;
    _v9 = float4(_v27.x, _v27.y, _v27.z, _v9.w);
    _v30 = min(abs(_v9.x), abs(_v9.y));
    _v39.x = max(abs(_v9.x), abs(_v9.y));
    _v39.x = 1.0f / _v39.x;
    _v30 *= _v39.x;
    _v39.x = _v30 * _v30;
    _v63.x = (_v39.x * 0.02083509974181652069091796875f) + (-0.08513300120830535888671875f);
    _v63.x = (_v39.x * _v63.x) + 0.1801410019397735595703125f;
    _v63.x = (_v39.x * _v63.x) + (-0.33029949665069580078125f);
    _v39.x = (_v39.x * _v63.x) + 0.999866008758544921875f;
    _v63.x = _v30 * _v39.x;
    _v102 = abs(_v9.x) < abs(_v9.y);
    _v63.x = (_v63.x * (-2.0f)) + 1.57079637050628662109375f;
    float _v119;
    if (_v102)
    {
        _v119 = _v63.x;
    }
    else
    {
        _v119 = 0.0f;
    }
    _v63.x = _v119;
    _v30 = (_v30 * _v39.x) + _v63.x;
    _v135 = _v9.x < (-_v9.x);
    _v39.x = _v135 ? (-3.1415927410125732421875f) : 0.0f;
    _v30 += _v39.x;
    _v39.x = min(_v9.x, _v9.y);
    _v63.x = max(_v9.x, _v9.y);
    _v135 = _v39.x < (-_v39.x);
    _v168 = _v63.x >= (-_v63.x);
    _v135 = _v168 && _v135;
    float _v179;
    if (_v135)
    {
        _v179 = -_v30;
    }
    else
    {
        _v179 = _v30;
    }
    _v30 = _v179;
    float2 _v201 = _v9.xy * _NoiseScale.xx;
    _v39 = float4(_v201.x, _v201.y, _v39.z, _v39.w);
    _v204.x = _Time.y * _NoiseSpeed;
    float2 _v220 = (_v39.xy * 0.800000011920928955078125f.xx) + _v204.xx;
    _v39 = float4(_v220.x, _v220.y, _v39.z, _v39.w);
    _v204 = floor(_v39.xy);
    float2 _v228 = frac(_v39.xy);
    _v39 = float4(_v228.x, _v228.y, _v39.z, _v39.w);
    _v231 = _v39.xy * _v39.xy;
    float2 _v245 = ((-_v39.xy) * 2.0f.xx) + 3.0f.xx;
    _v39 = float4(_v245.x, _v245.y, _v39.z, _v39.w);
    float2 _v251 = _v39.xy * _v231;
    _v39 = float4(_v251.x, _v251.y, _v39.z, _v39.w);
    _v231 = _v204 * float2(127.09999847412109375f, 311.70001220703125f);
    _v231 = frac(_v231);
    _v261 = _v231 + 19.1900005340576171875f.xx;
    _v261.x = dot(_v231, _v261);
    _v231 = _v261.xx + _v231;
    _v231.x = _v231.y * _v231.x;
    _v280 = _v204.xyxy + float4(1.0f, 0.0f, 0.0f, 1.0f);
    _v280 *= float4(127.09999847412109375f, 311.70001220703125f, 127.09999847412109375f, 311.70001220703125f);
    _v280 = frac(_v280);
    _v290 = _v280 + 19.1900005340576171875f.xxxx;
    _v294.x = dot(_v280.xy, _v290.xy);
    _v294 = _v294.xx + _v280.xy;
    _v231.y = _v294.y * _v294.x;
    _v231 = frac(_v231);
    _v294.x = (-_v231.x) + _v231.y;
    _v231.x = (_v39.x * _v294.x) + _v231.x;
    _v294.x = dot(_v280.zw, _v290.zw);
    _v294 = _v294.xx + _v280.zw;
    _v294.x = _v294.y * _v294.x;
    _v294.x = frac(_v294.x);
    _v204 += 1.0f.xx;
    _v204 *= float2(127.09999847412109375f, 311.70001220703125f);
    _v204 = frac(_v204);
    _v261 = _v204 + 19.1900005340576171875f.xx;
    _v261.x = dot(_v204, _v261);
    _v204 += _v261.xx;
    _v204.x = _v204.y * _v204.x;
    _v204.x = frac(_v204.x);
    _v204.x = (-_v294.x) + _v204.x;
    _v39.x = (_v39.x * _v204.x) + _v294.x;
    _v39.x = (-_v231.x) + _v39.x;
    _v39.x = (_v39.y * _v39.x) + _v231.x;
    _v39.x = (_v39.x * 2.0f) + (-1.0f);
    _v63.x = _v30 * _VertWobbleFreq;
    _v204.x = _Time.y * _VertWobbleSpeed;
    _v30 = (_v30 * _VertWobbleFreq) + _v204.x;
    _v30 = sin(_v30);
    _v204.x *= 1.7000000476837158203125f;
    _v63.x = (_v63.x * 0.5f) + _v204.x;
    _v63.x += 1.2999999523162841796875f;
    _v39.y = sin(_v63.x);
    float2 _v471 = _v39.xy * float2(float2(_VertWobbleAmp, _VertWobbleAmp));
    _v39 = float4(_v471.x, _v471.y, _v39.z, _v39.w);
    _v63.x = _v39.y * 0.4000000059604644775390625f;
    _v30 = (_v30 * _VertWobbleAmp) + _v63.x;
    _v30 = (_v39.x * 0.3499999940395355224609375f) + _v30;
    float3 _v501 = (_v9.xyz * _v30.xxx) + _v498.xyz;
    _v9 = float4(_v501.x, _v501.y, _v501.z, _v9.w);
    _v39 = _v9.yyyy * transpose(unity_ObjectToWorld)[1];
    _v39 = (transpose(unity_ObjectToWorld)[0] * _v9.xxxx) + _v39;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v9.zzzz) + _v39;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v39 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v39 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v39;
    _v39 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v39;
    _v9 = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v39;
    float2 _v560 = _v9.xy * 0.5f.xx;
    _v39 = float4(_v560.x, _v560.y, _v39.z, _v39.w);
    switch (_v563)
    {
        case 1:
        {
            _v63.y = -_v39.y;
            _v63.x = _v39.x;
            _v39 = float4(_v63.yx.x, _v63.yx.y, _v39.z, _v39.w);
            break;
        }
        case 2:
        {
            float2 _v583 = -_v39.xy;
            _v39 = float4(_v583.x, _v583.y, _v39.z, _v39.w);
            break;
        }
        case 3:
        {
            _v63.y = _v39.y;
            _v63.x = -_v39.x;
            _v39 = float4(_v63.yx.x, _v63.yx.y, _v39.z, _v39.w);
            break;
        }
        default:
        {
            break;
        }
    }
    _v39.y *= _ProjectionParams.x;
    float2 _v614 = (_v9.ww * 0.5f.xx) + _v39.xy;
    v_TEXCOORD1 = float4(_v614.x, _v614.y, v_TEXCOORD1.z, v_TEXCOORD1.w);
    v_glPosition = _v9;
    v_TEXCOORD1 = float4(v_TEXCOORD1.x, v_TEXCOORD1.y, _v9.zw.x, _v9.zw.y);
    v_TEXCOORD0 = _v630;
    
}

static float2 f_TEXCOORD0;
static float4 f_TEXCOORD1;
static float4 _f3841;





static float4 _f12[64];
static float _f208;
static float3 _f226;
static float4 _f243;
static float2 _f264;
static float4 _f279;
static float2 _f286;
static float4 _f298;
static float _f305;
static float4 _f335;
static float _f345;
static float _f434;
static float _f602;
static bool _f712;
static bool2 _f731;
static bool _f772;
static float _f781;
static float4 _f1047;
static float2 _f2987;
static float2 _f3124;
static int2 _f3511;
static int _f3516;
static float _f3544;
static bool _f3568;

void ZeroPoint_frag_main()
{
    _f12[0].x = 0.0f;
    _f12[1].x = 32.0f;
    _f12[2].x = 8.0f;
    _f12[3].x = 40.0f;
    _f12[4].x = 2.0f;
    _f12[5].x = 34.0f;
    _f12[6].x = 10.0f;
    _f12[7].x = 42.0f;
    _f12[8].x = 48.0f;
    _f12[9].x = 16.0f;
    _f12[10].x = 56.0f;
    _f12[11].x = 24.0f;
    _f12[12].x = 50.0f;
    _f12[13].x = 18.0f;
    _f12[14].x = 58.0f;
    _f12[15].x = 26.0f;
    _f12[16].x = 12.0f;
    _f12[17].x = 44.0f;
    _f12[18].x = 4.0f;
    _f12[19].x = 36.0f;
    _f12[20].x = 14.0f;
    _f12[21].x = 46.0f;
    _f12[22].x = 6.0f;
    _f12[23].x = 38.0f;
    _f12[24].x = 60.0f;
    _f12[25].x = 28.0f;
    _f12[26].x = 52.0f;
    _f12[27].x = 20.0f;
    _f12[28].x = 62.0f;
    _f12[29].x = 30.0f;
    _f12[30].x = 54.0f;
    _f12[31].x = 22.0f;
    _f12[32].x = 3.0f;
    _f12[33].x = 35.0f;
    _f12[34].x = 11.0f;
    _f12[35].x = 43.0f;
    _f12[36].x = 1.0f;
    _f12[37].x = 33.0f;
    _f12[38].x = 9.0f;
    _f12[39].x = 41.0f;
    _f12[40].x = 51.0f;
    _f12[41].x = 19.0f;
    _f12[42].x = 59.0f;
    _f12[43].x = 27.0f;
    _f12[44].x = 49.0f;
    _f12[45].x = 17.0f;
    _f12[46].x = 57.0f;
    _f12[47].x = 25.0f;
    _f12[48].x = 15.0f;
    _f12[49].x = 47.0f;
    _f12[50].x = 7.0f;
    _f12[51].x = 39.0f;
    _f12[52].x = 13.0f;
    _f12[53].x = 45.0f;
    _f12[54].x = 5.0f;
    _f12[55].x = 37.0f;
    _f12[56].x = 63.0f;
    _f12[57].x = 31.0f;
    _f12[58].x = 55.0f;
    _f12[59].x = 23.0f;
    _f12[60].x = 61.0f;
    _f12[61].x = 29.0f;
    _f12[62].x = 53.0f;
    _f12[63].x = 21.0f;
    _f208 = _Time.y * 1.60000002384185791015625f;
    _f208 = sin(_f208);
    _f208 = (_f208 * 0.5f) + 0.5f;
    _f226.x = _Time.y * _NoiseSpeed;
    float2 _f239 = _f226.xx * float2(0.37000000476837158203125f, 0.20999999344348907470703125f);
    _f226 = float3(_f239.x, _f239.y, _f226.z);
    float2 _f249 = f_TEXCOORD0 + (-0.5f).xx;
    _f243 = float4(_f249.x, _f249.y, _f243.z, _f243.w);
    float2 _f260 = (_f243.xy * _NoiseScale.xx) + _f226.xy;
    _f226 = float3(_f260.x, _f260.y, _f226.z);
    _f264 = _f226.xy * 3.099999904632568359375f.xx;
    float2 _f276 = (_f226.xy * 3.099999904632568359375f.xx) + float2(7.30000019073486328125f, 2.900000095367431640625f);
    _f226 = float3(_f276.x, _f276.y, _f226.z);
    float2 _f281 = floor(_f264);
    _f279 = float4(_f281.x, _f281.y, _f279.z, _f279.w);
    _f264 = frac(_f264);
    _f286 = _f279.xy + 1.0f.xx;
    _f286 *= float2(127.09999847412109375f, 311.70001220703125f);
    _f286 = frac(_f286);
    float2 _f302 = _f286 + 19.1900005340576171875f.xx;
    _f298 = float4(_f302.x, _f302.y, _f298.z, _f298.w);
    _f305 = dot(_f286, _f298.xy);
    _f286 = _f305.xx + _f286;
    _f305 = _f286.y * _f286.x;
    _f305 = frac(_f305);
    _f298 = _f279.xyxy + float4(1.0f, 0.0f, 0.0f, 1.0f);
    float2 _f327 = _f279.xy * float2(127.09999847412109375f, 311.70001220703125f);
    _f279 = float4(_f327.x, _f327.y, _f279.z, _f279.w);
    _f298 *= float4(127.09999847412109375f, 311.70001220703125f, 127.09999847412109375f, 311.70001220703125f);
    _f298 = frac(_f298);
    _f335 = _f298 + 19.1900005340576171875f.xxxx;
    _f286.x = dot(_f298.zw, _f335.zw);
    _f345 = dot(_f298.xy, _f335.xy);
    float2 _f355 = _f345.xx + _f298.xy;
    _f298 = float4(_f355.x, _f355.y, _f298.z, _f298.w);
    _f286 = _f286.xx + _f298.zw;
    _f279.z = _f286.y * _f286.x;
    _f279.w = _f298.y * _f298.x;
    _f279 = frac(_f279);
    _f305 += (-_f279.z);
    float2 _f386 = _f264 * _f264;
    _f298 = float4(_f386.x, _f386.y, _f298.z, _f298.w);
    _f264 = ((-_f264) * 2.0f.xx) + 3.0f.xx;
    _f264 *= _f298.xy;
    _f305 = (_f264.x * _f305) + _f279.z;
    float2 _f408 = _f279.xy + 19.1900005340576171875f.xx;
    _f298 = float4(_f408.x, _f408.y, _f298.z, _f298.w);
    _f286.x = dot(_f279.xy, _f298.xy);
    float2 _f421 = _f286.xx + _f279.xy;
    _f279 = float4(_f421.x, _f421.y, _f279.z, _f279.w);
    _f279.x = _f279.y * _f279.x;
    _f279.x = frac(_f279.x);
    _f434 = (-_f279.x) + _f279.w;
    _f264.x = (_f264.x * _f434) + _f279.x;
    _f305 += (-_f264.x);
    _f305 = (_f264.y * _f305) + _f264.x;
    _f279.x = (_f305 * 2.0f) + (-1.0f);
    _f264 = floor(_f226.xy);
    _f286 = _f264 + 1.0f.xx;
    _f286 *= float2(127.09999847412109375f, 311.70001220703125f);
    _f286 = frac(_f286);
    float2 _f476 = _f286 + 19.1900005340576171875f.xx;
    _f298 = float4(_f476.x, _f476.y, _f298.z, _f298.w);
    _f305 = dot(_f286, _f298.xy);
    _f286 = _f305.xx + _f286;
    _f226.z = _f286.y * _f286.x;
    _f226 = frac(_f226);
    _f298 = _f264.xyxy + float4(1.0f, 0.0f, 0.0f, 1.0f);
    _f264 *= float2(127.09999847412109375f, 311.70001220703125f);
    _f264 = frac(_f264);
    _f298 *= float4(127.09999847412109375f, 311.70001220703125f, 127.09999847412109375f, 311.70001220703125f);
    _f298 = frac(_f298);
    _f335 = _f298 + 19.1900005340576171875f.xxxx;
    _f286.x = dot(_f298.zw, _f335.zw);
    _f345 = dot(_f298.xy, _f335.xy);
    float2 _f523 = _f345.xx + _f298.xy;
    _f298 = float4(_f523.x, _f523.y, _f298.z, _f298.w);
    _f286 = _f286.xx + _f298.zw;
    _f286.x = _f286.y * _f286.x;
    _f286.y = _f298.y * _f298.x;
    _f286 = frac(_f286);
    _f305 = _f226.z + (-_f286.x);
    float2 _f555 = _f226.xy * _f226.xy;
    _f298 = float4(_f555.x, _f555.y, _f298.z, _f298.w);
    float2 _f562 = ((-_f226.xy) * 2.0f.xx) + 3.0f.xx;
    _f226 = float3(_f562.x, _f562.y, _f226.z);
    float2 _f569 = _f226.xy * _f298.xy;
    _f226 = float3(_f569.x, _f569.y, _f226.z);
    _f305 = (_f226.x * _f305) + _f286.x;
    float2 _f580 = _f264 + 19.1900005340576171875f.xx;
    _f298 = float4(_f580.x, _f580.y, _f298.z, _f298.w);
    _f286.x = dot(_f264, _f298.xy);
    _f264 += _f286.xx;
    _f264.x = _f264.y * _f264.x;
    _f264.x = frac(_f264.x);
    _f602 = (-_f264.x) + _f286.y;
    _f226.x = (_f226.x * _f602) + _f264.x;
    _f305 = (-_f226.x) + _f305;
    _f226.x = (_f226.y * _f305) + _f226.x;
    _f279.y = (_f226.x * 2.0f) + (-1.0f);
    float2 _f648 = (_f279.xy * float2(float2(_NoiseStrength, _NoiseStrength))) + _f243.xy;
    _f226 = float3(_f648.x, _f648.y, _f226.z);
    _f305 = max(abs(_f226.x), abs(_f226.y));
    _f305 = 1.0f / _f305;
    _f264.x = min(abs(_f226.x), abs(_f226.y));
    _f305 *= _f264.x;
    _f264.x = _f305 * _f305;
    _f602 = (_f264.x * 0.02083509974181652069091796875f) + (-0.08513300120830535888671875f);
    _f602 = (_f264.x * _f602) + 0.1801410019397735595703125f;
    _f602 = (_f264.x * _f602) + (-0.33029949665069580078125f);
    _f264.x = (_f264.x * _f602) + 0.999866008758544921875f;
    _f602 = _f305 * _f264.x;
    _f602 = (_f602 * (-2.0f)) + 1.57079637050628662109375f;
    _f712 = abs(_f226.x) < abs(_f226.y);
    _f602 = _f712 ? _f602 : 0.0f;
    _f305 = (_f305 * _f264.x) + _f602;
    _f731.x = _f226.x < (-_f226.x);
    _f264.x = _f731.x ? (-3.1415927410125732421875f) : 0.0f;
    _f305 += _f264.x;
    _f264.x = min(_f226.x, _f226.y);
    _f731.x = _f264.x < (-_f264.x);
    _f602 = max(_f226.x, _f226.y);
    _f226.x = dot(_f226.xy, _f226.xy);
    _f772 = _f602 >= (-_f602);
    _f772 = _f772 && _f731.x;
    float _f784;
    if (_f772)
    {
        _f784 = -_f305;
    }
    else
    {
        _f784 = _f305;
    }
    _f781 = _f784;
    _f305 = _Time.y * _UVWobbleSpeed;
    _f781 = (_f781 * _UVWobbleFreq) + _f305;
    _f781 = sin(_f781);
    _f781 = (_f781 * _UVWobbleAmp) + _Radius;
    _f305 = _Time.y * _PulseSpeed;
    _f305 = sin(_f305);
    _f781 = (_f305 * _PulseStrength) + _f781;
    float3 _f843 = (float3(float3(_EdgeWidth, _EdgeWidth, _EdgeWidth)) * float3(-0.60000002384185791015625f, -0.089062504470348358154296875f, -0.217968761920928955078125f)) + _f781.xxx;
    _f279 = float4(_f843.x, _f843.y, _f843.z, _f279.w);
    _f305 = _Time.y * _SparkSpeed;
    _f298 = (_f305.xxxx * float4(-0.4000000059604644775390625f, 0.4659179747104644775390625f, 0.785253942012786865234375f, 0.5652344226837158203125f)) + float4(3.779725551605224609375f, 1.9021346569061279296875f, 2.0125811100006103515625f, 2.4052798748016357421875f);
    _f335.x = cos(_f298.x);
    _f298.x = sin(_f298.x);
    _f335.y = _f298.x;
    _f264 = ((-_f335.xy) * _f279.xx) + _f243.xy;
    _f264.x = dot(_f264, _f264);
    _f264.x = sqrt(_f264.x);
    _f602 = 1.0f / _SparkSize;
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f208 *= _f264.x;
    _f279.x = sin(_f298.y);
    _f298.x = cos(_f298.y);
    _f298.y = _f279.x;
    float2 _f947 = ((-_f298.xy) * _f279.yy) + _f243.xy;
    _f279 = float4(_f947.x, _f947.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    float3 _f1001 = (_Time.yyy * float3(1.86367189884185791015625f, 3.1410157680511474609375f, 2.26093769073486328125f)) + float3(1.83000004291534423828125f, 3.6600000858306884765625f, 5.490000247955322265625f);
    _f279 = float4(_f1001.x, _f1001.y, _f279.z, _f1001.z);
    float3 _f1006 = sin(_f279.xyw);
    _f279 = float4(_f1006.x, _f1006.y, _f279.z, _f1006.z);
    float3 _f1013 = (_f279.xyw * 0.5f.xxx) + 0.5f.xxx;
    _f279 = float4(_f1013.x, _f1013.y, _f279.z, _f1013.z);
    _f264.x *= _f279.x;
    _f264.x *= _SparkDensity;
    _f208 = (_f208 * _SparkDensity) + _f264.x;
    _f279.x = sin(_f298.z);
    _f298.x = cos(_f298.z);
    _f335.x = sin(_f298.w);
    _f1047.x = cos(_f298.w);
    _f298.y = _f279.x;
    float2 _f1063 = ((-_f298.xy) * _f279.zz) + _f243.xy;
    _f279 = float4(_f1063.x, _f279.y, _f1063.y, _f279.w);
    _f264.x = dot(_f279.xz, _f279.xz);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f279.y * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f298 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(-0.0328125022351741790771484375f, 0.464062511920928955078125f, -0.1968750059604644775390625f, 0.33984375f)) + _f781.xxxx;
    _f1047.y = _f335.x;
    float2 _f1151 = ((-_f1047.xy) * _f298.xx) + _f243.xy;
    _f279 = float4(_f1151.x, _f1151.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f279.w * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279 = (_f305.xxxx * float4(-0.97304689884185791015625f, 0.6824219226837158203125f, -0.71054685115814208984375f, 0.637890636920928955078125f)) + float4(6.111374378204345703125f, 5.7186756134033203125f, 5.951840877532958984375f, 5.424151897430419921875f);
    _f335.x = cos(_f279.x);
    _f279.x = sin(_f279.x);
    _f335.y = _f279.x;
    float2 _f1238 = ((-_f335.xy) * _f298.yy) + _f243.xy;
    _f335 = float4(_f1238.x, _f1238.y, _f335.z, _f335.w);
    _f264.x = dot(_f335.xy, _f335.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f335 = (_Time.yyyy * float4(3.892187595367431640625f, 2.72968769073486328125f, 2.842187404632568359375f, 2.5515625476837158203125f)) + float4(7.320000171661376953125f, 9.15000057220458984375f, 10.98000049591064453125f, 12.81000041961669921875f);
    _f335 = sin(_f335);
    _f335 = (_f335 * 0.5f.xxxx) + 0.5f.xxxx;
    _f264.x *= _f335.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f1047.x = cos(_f279.y);
    _f279.x = sin(_f279.y);
    _f1047.y = _f279.x;
    float2 _f1332 = ((-_f1047.xy) * _f298.yy) + _f243.xy;
    _f279 = float4(_f1332.x, _f1332.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.y * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f298.x = cos(_f279.z);
    _f279.x = sin(_f279.z);
    _f335.x = sin(_f279.w);
    _f1047.x = cos(_f279.w);
    _f298.y = _f279.x;
    float2 _f1413 = ((-_f298.xy) * _f298.zz) + _f243.xy;
    _f279 = float4(_f1413.x, _f1413.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.z * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f1047.y = _f335.x;
    float2 _f1478 = ((-_f1047.xy) * _f298.ww) + _f243.xy;
    _f279 = float4(_f1478.x, _f1478.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.w * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(0.30703127384185791015625f, -0.56630861759185791015625f, -0.525000035762786865234375f, -0.3984375298023223876953125f)) + _f781.xxxx;
    _f298 = (_f305.xxxx * float4(0.4527343809604644775390625f, -0.90390622615814208984375f, -0.6953125f, 0.8359375f)) + float4(2.84706592559814453125f, 2.994328022003173828125f, 6.246364593505859375f, 0.018407754600048065185546875f);
    _f335.x = cos(_f298.x);
    _f298.x = sin(_f298.x);
    _f335.y = _f298.x;
    float2 _f1588 = ((-_f335.xy) * _f279.xx) + _f243.xy;
    _f335 = float4(_f1588.x, _f1588.y, _f335.z, _f335.w);
    _f264.x = dot(_f335.xy, _f335.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f335 = (_Time.yyyy * float4(1.81093752384185791015625f, 3.615624904632568359375f, 2.78125f, 3.34375f)) + float4(14.64000034332275390625f, 16.470001220703125f, 18.3000011444091796875f, 20.130001068115234375f);
    _f335 = sin(_f335);
    _f335 = (_f335 * 0.5f.xxxx) + 0.5f.xxxx;
    _f264.x *= _f335.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.y);
    _f298.x = cos(_f298.y);
    _f298.y = _f279.x;
    float2 _f1681 = ((-_f298.xy) * _f279.yy) + _f243.xy;
    _f279 = float4(_f1681.x, _f1681.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.y * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.z);
    _f298.x = cos(_f298.z);
    _f335.x = sin(_f298.w);
    _f1047.x = cos(_f298.w);
    _f298.y = _f279.x;
    float2 _f1762 = ((-_f298.xy) * _f279.zz) + _f243.xy;
    _f279 = float4(_f1762.x, _f1762.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.z * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f1047.y = _f335.x;
    float2 _f1827 = ((-_f1047.xy) * _f279.ww) + _f243.xy;
    _f279 = float4(_f1827.x, _f1827.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.w * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(0.515625f, 0.27187502384185791015625f, -0.4921875298023223876953125f, 0.014062500558793544769287109375f)) + _f781.xxxx;
    _f298 = (_f305.xxxx * float4(-0.93906247615814208984375f, 0.622656285762786865234375f, 0.46328127384185791015625f, -0.842968761920928955078125f)) + float4(3.9883468151092529296875f, 2.84706592559814453125f, 4.859647274017333984375f, 0.601319968700408935546875f);
    _f335.x = cos(_f298.x);
    _f298.x = sin(_f298.x);
    _f335.y = _f298.x;
    float2 _f1936 = ((-_f335.xy) * _f279.xx) + _f243.xy;
    _f335 = float4(_f1936.x, _f1936.y, _f335.z, _f335.w);
    _f264.x = dot(_f335.xy, _f335.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f335 = (_Time.yyyy * float4(3.756249904632568359375f, 2.4906251430511474609375f, 1.853125095367431640625f, 3.3718750476837158203125f)) + float4(21.9600009918212890625f, 23.79000091552734375f, 25.6200008392333984375f, 27.450000762939453125f);
    _f335 = sin(_f335);
    _f335 = (_f335 * 0.5f.xxxx) + 0.5f.xxxx;
    _f264.x *= _f335.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.y);
    _f298.x = cos(_f298.y);
    _f298.y = _f279.x;
    float2 _f2029 = ((-_f298.xy) * _f279.yy) + _f243.xy;
    _f279 = float4(_f2029.x, _f2029.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.y * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.z);
    _f298.x = cos(_f298.z);
    _f335.x = sin(_f298.w);
    _f1047.x = cos(_f298.w);
    _f298.y = _f279.x;
    float2 _f2110 = ((-_f298.xy) * _f279.zz) + _f243.xy;
    _f279 = float4(_f2110.x, _f2110.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.z * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f1047.y = _f335.x;
    float2 _f2175 = ((-_f1047.xy) * _f279.ww) + _f243.xy;
    _f279 = float4(_f2175.x, _f2175.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.w * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(-0.03984375298023223876953125f, -0.3199218809604644775390625f, -0.39199221134185791015625f, -0.22734375298023223876953125f)) + _f781.xxxx;
    _f298 = (_f305.xxxx * float4(0.81484377384185791015625f, -0.6765625476837158203125f, -0.4585937559604644775390625f, -0.500781238079071044921875f)) + float4(3.6263277530670166015625f, 1.06764972209930419921875f, 4.2215118408203125f, 4.638754367828369140625f);
    _f335.x = cos(_f298.x);
    _f298.x = sin(_f298.x);
    _f335.y = _f298.x;
    float2 _f2285 = ((-_f335.xy) * _f279.xx) + _f243.xy;
    _f335 = float4(_f2285.x, _f2285.y, _f335.z, _f335.w);
    _f264.x = dot(_f335.xy, _f335.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f335 = (_Time.yyyy * float4(3.259375095367431640625f, 2.70625019073486328125f, 1.83437502384185791015625f, 2.0031249523162841796875f)) + float4(29.2800006866455078125f, 31.1100006103515625f, 32.94000244140625f, 34.770000457763671875f);
    _f335 = sin(_f335);
    _f335 = (_f335 * 0.5f.xxxx) + 0.5f.xxxx;
    _f264.x *= _f335.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.y);
    _f298.x = cos(_f298.y);
    _f298.y = _f279.x;
    float2 _f2378 = ((-_f298.xy) * _f279.yy) + _f243.xy;
    _f279 = float4(_f2378.x, _f2378.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.y * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.z);
    _f298.x = cos(_f298.z);
    _f335.x = sin(_f298.w);
    _f1047.x = cos(_f298.w);
    _f298.y = _f279.x;
    float2 _f2459 = ((-_f298.xy) * _f279.zz) + _f243.xy;
    _f279 = float4(_f2459.x, _f2459.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.z * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f1047.y = _f335.x;
    float2 _f2524 = ((-_f1047.xy) * _f279.ww) + _f243.xy;
    _f279 = float4(_f2524.x, _f2524.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.w * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(-0.276562511920928955078125f, -0.24843750894069671630859375f, -0.16875000298023223876953125f, -0.112500004470348358154296875f)) + _f781.xxxx;
    _f298 = (_f305.xxxx * float4(0.819531261920928955078125f, -0.4046874940395355224609375f, -0.585156261920928955078125f, 0.89453125f)) + float4(1.4971640110015869140625f, 5.51005458831787109375f, 0.56450450420379638671875f, 0.61359179019927978515625f);
    _f335.x = cos(_f298.x);
    _f298.x = sin(_f298.x);
    _f335.y = _f298.x;
    float2 _f2634 = ((-_f335.xy) * _f279.xx) + _f243.xy;
    _f335 = float4(_f2634.x, _f2634.y, _f335.z, _f335.w);
    _f264.x = dot(_f335.xy, _f335.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f335 = (_Time.yyyy * float4(3.2781250476837158203125f, 1.61874997615814208984375f, 2.3406250476837158203125f, 3.578125f)) + float4(36.600002288818359375f, 38.43000030517578125f, 40.26000213623046875f, 42.090000152587890625f);
    _f335 = sin(_f335);
    _f335 = (_f335 * 0.5f.xxxx) + 0.5f.xxxx;
    _f264.x *= _f335.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.y);
    _f298.x = cos(_f298.y);
    _f298.y = _f279.x;
    float2 _f2727 = ((-_f298.xy) * _f279.yy) + _f243.xy;
    _f279 = float4(_f2727.x, _f2727.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.y * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279.x = sin(_f298.z);
    _f298.x = cos(_f298.z);
    _f335.x = sin(_f298.w);
    _f1047.x = cos(_f298.w);
    _f298.y = _f279.x;
    float2 _f2808 = ((-_f298.xy) * _f279.zz) + _f243.xy;
    _f279 = float4(_f2808.x, _f2808.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.z * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f1047.y = _f335.x;
    float2 _f2873 = ((-_f1047.xy) * _f279.ww) + _f243.xy;
    _f279 = float4(_f2873.x, _f2873.y, _f279.z, _f279.w);
    _f264.x = dot(_f279.xy, _f279.xy);
    _f264.x = sqrt(_f264.x);
    _f264.x = _f602 * _f264.x;
    _f264.x = clamp(_f264.x, 0.0f, 1.0f);
    _f279.x = (_f264.x * (-2.0f)) + 3.0f;
    _f264.x *= _f264.x;
    _f264.x = ((-_f279.x) * _f264.x) + 1.0f;
    _f264.x = _f335.w * _f264.x;
    _f208 = (_f264.x * _SparkDensity) + _f208;
    _f279 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(0.43593752384185791015625f, 0.22500000894069671630859375f, 0.0023437500931322574615478515625f, -0.595898449420928955078125f)) + _f781.xxxx;
    _f298 = (_f305.xxxx * float4(0.94140625f, -0.45156252384185791015625f, -0.514843761920928955078125f, -0.625f)) + float4(4.810559749603271484375f, 0.68722283840179443359375f, 2.6875321865081787109375f, 4.601938724517822265625f);
    float2 _f2973 = (_f305.xx * float2(-0.517187535762786865234375f, 0.68359375f)) + float2(3.503609180450439453125f, 5.105083942413330078125f);
    _f335 = float4(_f2973.x, _f2973.y, _f335.z, _f335.w);
    _f1047.x = cos(_f298.x);
    _f298.x = sin(_f298.x);
    _f1047.y = _f298.x;
    _f2987 = ((-_f1047.xy) * _f279.xx) + _f243.xy;
    _f226.z = dot(_f2987, _f2987);
    float2 _f3003 = sqrt(_f226.xz);
    _f226 = float3(_f3003.x, _f226.y, _f3003.y);
    _f305 = _f602 * _f226.z;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f264.x = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 = ((-_f264.x) * _f305) + 1.0f;
    _f1047 = (_Time.yyyy * float4(3.765625f, 1.806250095367431640625f, 2.0593750476837158203125f, 2.5f)) + float4(43.920001983642578125f, 45.75f, 47.5800018310546875f, 49.409999847412109375f);
    _f1047 = sin(_f1047);
    _f1047 = (_f1047 * 0.5f.xxxx) + 0.5f.xxxx;
    _f305 *= _f1047.x;
    _f208 = (_f305 * _SparkDensity) + _f208;
    _f279.x = sin(_f298.y);
    _f298.x = cos(_f298.y);
    _f298.y = _f279.x;
    float2 _f3074 = ((-_f298.xy) * _f279.yy) + _f243.xy;
    _f279 = float4(_f3074.x, _f3074.y, _f279.z, _f279.w);
    _f305 = dot(_f279.xy, _f279.xy);
    _f305 = sqrt(_f305);
    _f305 = _f602 * _f305;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f264.x = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 = ((-_f264.x) * _f305) + 1.0f;
    _f305 = _f1047.y * _f305;
    _f208 = (_f305 * _SparkDensity) + _f208;
    _f279.x = sin(_f298.z);
    _f298.x = cos(_f298.z);
    _f1047.x = sin(_f298.w);
    _f3124.x = cos(_f298.w);
    _f298.y = _f279.x;
    float2 _f3140 = ((-_f298.xy) * _f279.zz) + _f243.xy;
    _f279 = float4(_f3140.x, _f3140.y, _f279.z, _f279.w);
    _f305 = dot(_f279.xy, _f279.xy);
    _f305 = sqrt(_f305);
    _f305 = _f602 * _f305;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f264.x = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 = ((-_f264.x) * _f305) + 1.0f;
    _f305 = _f1047.z * _f305;
    _f208 = (_f305 * _SparkDensity) + _f208;
    _f3124.y = _f1047.x;
    float2 _f3188 = ((-_f3124) * _f279.ww) + _f243.xy;
    _f279 = float4(_f3188.x, _f3188.y, _f279.z, _f279.w);
    _f305 = dot(_f279.xy, _f279.xy);
    _f305 = sqrt(_f305);
    _f305 = _f602 * _f305;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f264.x = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 = ((-_f264.x) * _f305) + 1.0f;
    _f305 = _f1047.w * _f305;
    _f208 = (_f305 * _SparkDensity) + _f208;
    _f279 = (float4(float4(_EdgeWidth, _EdgeWidth, _EdgeWidth, _EdgeWidth)) * float4(0.0445312522351741790771484375f, 0.5789062976837158203125f, 2.7999999523162841796875f, 3.0f)) + _f781.xxxx;
    _f781 = (-_f781) + _f226.x;
    _f226.x += (-_f279.z);
    _f298.x = sin(_f335.x);
    _f1047.x = cos(_f335.x);
    _f3124.x = cos(_f335.y);
    _f335.x = sin(_f335.y);
    _f1047.y = _f298.x;
    float2 _f3287 = ((-_f1047.xy) * _f279.xx) + _f243.xy;
    _f298 = float4(_f3287.x, _f3287.y, _f298.z, _f298.w);
    _f305 = dot(_f298.xy, _f298.xy);
    _f305 = sqrt(_f305);
    _f305 = _f602 * _f305;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f264.x = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 = ((-_f264.x) * _f305) + 1.0f;
    float2 _f3325 = (_Time.yy * float2(2.0687501430511474609375f, 2.734375f)) + float2(51.240001678466796875f, 53.06999969482421875f);
    _f298 = float4(_f3325.x, _f3325.y, _f298.z, _f298.w);
    float2 _f3330 = sin(_f298.xy);
    _f298 = float4(_f3330.x, _f3330.y, _f298.z, _f298.w);
    float2 _f3337 = (_f298.xy * 0.5f.xx) + 0.5f.xx;
    _f298 = float4(_f3337.x, _f3337.y, _f298.z, _f298.w);
    _f305 *= _f298.x;
    _f208 = (_f305 * _SparkDensity) + _f208;
    _f3124.y = _f335.x;
    float2 _f3360 = ((-_f3124) * _f279.yy) + _f243.xy;
    _f243 = float4(_f3360.x, _f3360.y, _f243.z, _f243.w);
    _f305 = (-_f279.z) + _f279.w;
    _f305 = 1.0f / _f305;
    _f226.x = _f305 * _f226.x;
    _f226.x = clamp(_f226.x, 0.0f, 1.0f);
    _f305 = dot(_f243.xy, _f243.xy);
    _f305 = sqrt(_f305);
    _f305 = _f602 * _f305;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f243.x = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 = ((-_f243.x) * _f305) + 1.0f;
    _f305 = _f298.y * _f305;
    _f208 = (_f305 * _SparkDensity) + _f208;
    _f208 = clamp(_f208, 0.0f, 1.0f);
    float2 _f3423 = f_TEXCOORD1.xy / f_TEXCOORD1.ww;
    _f243 = float4(_f3423.x, _f3423.y, _f243.z, _f243.w);
    float2 _f3431 = _f243.xy * _ScreenParams.xy;
    _f243 = float4(_f3431.x, _f3431.y, _f243.z, _f243.w);
    float2 _f3444 = _f243.xy / float2(float2(_DitherScale, _DitherScale));
    _f243 = float4(_f3444.x, _f3444.y, _f243.z, _f243.w);
    float2 _f3449 = floor(_f243.xy);
    _f243 = float4(_f3449.x, _f3449.y, _f243.z, _f243.w);
    float2 _f3456 = _f243.xy * 0.125f.xx;
    _f243 = float4(_f3456.x, _f3456.y, _f243.z, _f243.w);
    float4 _f3463 = -_f243.xyxy;
    _f731 = bool4(_f243.xyxy.x >= _f3463.x, _f243.xyxy.y >= _f3463.y, _f243.xyxy.z >= _f3463.z, _f243.xyxy.w >= _f3463.w).xy;
    float2 _f3470 = frac(abs(_f243.xy));
    _f243 = float4(_f3470.x, _f3470.y, _f243.z, _f243.w);
    float4 _f3474 = _f243;
    float _f3478;
    if (_f731.x)
    {
        _f3478 = _f243.x;
    }
    else
    {
        _f3478 = -_f243.x;
    }
    _f3474.x = _f3478;
    float _f3491;
    if (_f731.y)
    {
        _f3491 = _f243.y;
    }
    else
    {
        _f3491 = -_f243.y;
    }
    _f3474.y = _f3491;
    _f243 = _f3474;
    float2 _f3506 = _f243.xy * 8.0f.xx;
    _f243 = float4(_f3506.x, _f3506.y, _f243.z, _f243.w);
    _f3511 = int2(_f243.xy);
    _f3516 = _f3511.y << 3;
    _f3516 += _f3511.x;
    _f305 = _f12[_f3516].x;
    _f305 *= 0.015625f;
    _f243.x = max(_DitherBandWidth, 0.001000000047497451305389404296875f);
    _f243.x = _f781 / _f243.x;
    _f243.x = clamp(_f243.x, 0.0f, 1.0f);
    _f3544 = (-_f243.x) + 1.0f;
    _f243.x = ((-_f243.x) * 1.5f) + 1.0f;
    _f243.x = max(_f243.x, 0.0f);
    _f3544 = log2(_f3544);
    _f3544 *= _DitherContrast;
    _f3544 = exp2(_f3544);
    _f3568 = _f3544 >= _f305;
    _f305 = float(_f3568);
    _f3544 = _f781 + 0.004999999888241291046142578125f;
    _f3544 *= 76.92307281494140625f;
    _f3544 = clamp(_f3544, 0.0f, 1.0f);
    _f264.x = (_f3544 * (-2.0f)) + 3.0f;
    _f3544 *= _f3544;
    _f3544 = ((-_f264.x) * _f3544) + 1.0f;
    _f264.x = (-_f3544) + 1.0f;
    _f305 *= _f264.x;
    _f305 = _f243.x * _f305;
    _f243.x = (_f305 * 0.949999988079071044921875f) + _f3544;
    float3 _f3618 = _f305.xxx * _EdgeColor.xyz;
    _f279 = float4(_f3618.x, _f3618.y, _f3618.z, _f279.w);
    float3 _f3634 = _f279.xyz * float3(float3(_EmissionIntensity, _EmissionIntensity, _EmissionIntensity));
    _f279 = float4(_f3634.x, _f3634.y, _f3634.z, _f279.w);
    float3 _f3645 = (_CoreColor.xyz * _f3544.xxx) + _f279.xyz;
    _f279 = float4(_f3645.x, _f3645.y, _f3645.z, _f279.w);
    _f305 = _f781 + (-_EdgeWidth);
    _f781 = ((-_EdgeWidth) * 2.5f) + _f781;
    _f3544 = 1.0f / (-_EdgeWidth);
    _f305 *= _f3544;
    _f305 = clamp(_f305, 0.0f, 1.0f);
    _f3544 = (_f305 * (-2.0f)) + 3.0f;
    _f305 *= _f305;
    _f305 *= _f3544;
    _f305 = _f264.x * _f305;
    _f243.x = (_f305 * 0.64999997615814208984375f) + _f243.x;
    float3 _f3693 = _f305.xxx * _EdgeColor.xyz;
    _f298 = float4(_f3693.x, _f3693.y, _f3693.z, _f298.w);
    float3 _f3709 = _f298.xyz * float3(float3(_EmissionIntensity, _EmissionIntensity, _EmissionIntensity));
    _f298 = float4(_f3709.x, _f3709.y, _f3709.z, _f298.w);
    float3 _f3719 = (_f298.xyz * 0.550000011920928955078125f.xxx) + _f279.xyz;
    _f279 = float4(_f3719.x, _f3719.y, _f3719.z, _f279.w);
    _f305 = _EdgeWidth * 2.5f;
    _f305 = 1.0f / (-_f305);
    _f781 = _f305 * _f781;
    _f781 = clamp(_f781, 0.0f, 1.0f);
    _f305 = (_f781 * (-2.0f)) + 3.0f;
    _f781 *= _f781;
    _f781 *= _f305;
    _f781 = _f264.x * _f781;
    _f305 = (_f781 * 0.3499999940395355224609375f) + _f243.x;
    float3 _f3757 = _f781.xxx * _RimColor.xyz;
    _f243 = float4(_f3757.x, _f3757.y, _f3757.z, _f243.w);
    float3 _f3773 = _f243.xyz * float3(float3(_EmissionIntensity, _EmissionIntensity, _EmissionIntensity));
    _f243 = float4(_f3773.x, _f3773.y, _f3773.z, _f243.w);
    float3 _f3783 = (_f243.xyz * 0.300000011920928955078125f.xxx) + _f279.xyz;
    _f243 = float4(_f3783.x, _f3783.y, _f3783.z, _f243.w);
    _f781 = (_f208 * 0.89999997615814208984375f) + _f305;
    _f781 = clamp(_f781, 0.0f, 1.0f);
    float3 _f3798 = _f208.xxx * _SparkColor.xyz;
    _f279 = float4(_f3798.x, _f3798.y, _f3798.z, _f279.w);
    float3 _f3817 = (_f279.xyz * float3(float3(_EmissionIntensity, _EmissionIntensity, _EmissionIntensity))) + _f243.xyz;
    _f243 = float4(_f3817.x, _f3817.y, _f3817.z, _f243.w);
    _f208 = (_f226.x * (-2.0f)) + 3.0f;
    _f226.x *= _f226.x;
    _f208 = ((-_f208) * _f226.x) + 1.0f;
    _f243.w = _f208 * _f781;
    _f3841 = _f243;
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
				float4 t1 : TEXCOORD1;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v498 = v.a0;
				_v12 = v.a1;
				_v630 = v.a2;
				ZeroPoint_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				ZeroPoint_frag_main();
				return _f3841;
			}
			ENDCG
		}
	}
}
