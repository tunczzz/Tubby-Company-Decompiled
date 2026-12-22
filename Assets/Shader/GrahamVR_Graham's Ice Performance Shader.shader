// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Graham's Ice Performance Shader.json. Bodies are the game's code verbatim.
// HAND-FINISHED after generation (re-running the script drops this): gl_FragCoord = i.pos (SV_Position) in frag().
Shader "GrahamVR/Graham's Ice Performance Shader" {
	Properties {
		_MainTex ("Base Texture (albedo / colors)", 2D) = "white" {}
		_IceMask ("Ice Mask (white = ice, black = no ice)", 2D) = "white" {}
		_Color ("Ice Tint", Vector) = (0.8,0.9,1,0.7)
		[Header(Color Map)] _ColorMap ("Color Map (RGB)", 2D) = "black" {}
		_ColorMapStrength ("Color Map Strength", Range(0, 1)) = 1
		[Toggle(_RGB_CYCLE)] _RGBCycleMode ("RGB Cycle Mode", Float) = 0
		_RGBCycleSpeed ("RGB Cycle Speed", Range(0, 2)) = 0.39
		[Header(Surface Detail)] _NormalMap ("Normal Map", 2D) = "bump" {}
		_NormalStrength ("Normal Strength", Range(0, 2)) = 1
		_BumpScale ("Bump Scale", Range(0, 1)) = 0.3
		[Header(Refraction)] _RefractionStrength ("Refraction Strength", Range(0, 0.5)) = 0.1
		_IceDepth ("Ice Depth (Fake Thickness)", Range(0, 2)) = 0.5
		_RefractionDistortion ("Distortion Amount", Range(0, 1)) = 0.3
		[Header(Fresnel and Transparency)] _FresnelPower ("Fresnel Power", Range(0.1, 10)) = 3
		_FresnelIntensity ("Fresnel Intensity", Range(0, 2)) = 0.8
		_FresnelColor ("Fresnel Color", Vector) = (0.7,0.85,1,1)
		_Alpha ("Base Alpha", Range(0, 1)) = 0.85
		[Header(Specular)] _Glossiness ("Smoothness", Range(0, 1)) = 0.9
		_SpecColor ("Specular Color", Vector) = (1,1,1,1)
		_SpecularPower ("Specular Power", Range(1, 128)) = 64
		[Header(Internal Scattering)] _ScatterColor ("Scatter Color", Vector) = (0.6,0.8,1,1)
		_ScatterStrength ("Scatter Strength", Range(0, 2)) = 0.5
		[Header(Environment)] _ReflectionCube ("Reflection Cubemap", Cube) = "" {}
		_ReflectionStrength ("Reflection Strength", Range(0, 1)) = 0.3
		[Header(Near Camera Fade)] _NearFadeStart ("Near Fade Start (fully visible beyond)", Range(0, 0.5)) = 0.12
		_NearFadeEnd ("Near Fade End (fully gone inside)", Range(0, 0.5)) = 0.04
		[Toggle(NEAR_FADE_OFF)] _NearFadeOff ("Disable Near Camera Fade", Float) = 0
	}
	SubShader {
		Tags { "Queue"="Transparent" "IgnoreProjector"="True" "RenderType"="Transparent" }
		LOD 300
		GrabPass { "_BackgroundTexture" }
		Pass {
			Name "ICE_MAIN"
			Tags { "LightMode"="ForwardBase" }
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
			#include "UnityLightingCommon.cginc"

			float _Alpha;
			float4 _Color;
			float4 _FresnelColor;
			float _FresnelIntensity;
			float _FresnelPower;
			float _Glossiness;
			float4 _GrahamNearFade;
			float _IceDepth;
			float4 _IceMask_ST;
			float _NearFadeEnd;
			float _NearFadeStart;
			float4 _NormalMap_ST;
			float _NormalStrength;
			float _ReflectionStrength;
			float _RefractionDistortion;
			float _RefractionStrength;
			float4 _ScatterColor;
			float _ScatterStrength;
			// float4 _SpecColor;  // declared by UnityLightingCommon.cginc
			float _SpecularPower;
			Texture2D _IceMask;
			Texture2D _MainTex;
			Texture2D _NormalMap;
			TextureCube _ReflectionCube;
			UNITY_DECLARE_SCREENSPACE_TEXTURE(_BackgroundTexture);
			SamplerState sampler_IceMask;
			SamplerState sampler_MainTex;
			SamplerState sampler_NormalMap;
			SamplerState sampler_ReflectionCube;

			float4 _MainTex_ST;

#ifndef SPIRV_CROSS_CONSTANT_ID_1
#define SPIRV_CROSS_CONSTANT_ID_1 0
#endif
static const int _v100 = SPIRV_CROSS_CONSTANT_ID_1;




static float4 v_glPosition;
static float4 _v11;
static float2 v_TEXCOORD0;
static float2 _v82;
static float4 v_TEXCOORD1;
static float3 _v162;
static float4 _v198;
static float3 v_TEXCOORD5;
static float3 v_TEXCOORD6;
static float3 v_TEXCOORD2;
static float3 v_TEXCOORD3;
static float3 v_TEXCOORD4;





static float4 _v9;
static float4 _v45;
static float4 _v51;
static float _v107;
static float3 _v197;
static float3 _v230;

void IceMain_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v45 = _v9 + transpose(unity_ObjectToWorld)[3];
    _v51 = _v45.yyyy * transpose(unity_MatrixVP)[1];
    _v51 = (transpose(unity_MatrixVP)[0] * _v45.xxxx) + _v51;
    _v51 = (transpose(unity_MatrixVP)[2] * _v45.zzzz) + _v51;
    _v45 = (transpose(unity_MatrixVP)[3] * _v45.wwww) + _v51;
    v_TEXCOORD0 = (_v82 * _MainTex_ST.xy) + _MainTex_ST.zw;
    float2 _v97 = _v45.xy * 0.5f.xx;
    _v51 = float4(_v97.x, _v97.y, _v51.z, _v51.w);
    switch (_v100)
    {
        case 1:
        {
            _v107 = -_v51.y;
            _v51.y = _v51.x;
            _v51.x = _v107;
            break;
        }
        case 2:
        {
            float2 _v121 = -_v51.xy;
            _v51 = float4(_v121.x, _v121.y, _v51.z, _v51.w);
            break;
        }
        case 3:
        {
            _v107 = _v51.y;
            _v51.y = -_v51.x;
            _v51.x = _v107;
            break;
        }
        default:
        {
            break;
        }
    }
    _v51.y = -_v51.y;
    float2 _v147 = (_v45.ww * 0.5f.xx) + _v51.xy;
    v_TEXCOORD1 = float4(_v147.x, _v147.y, v_TEXCOORD1.z, v_TEXCOORD1.w);
    float3 _v158 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = float4(_v158.x, _v158.y, _v158.z, _v9.w);
    _v51.x = dot(_v162, transpose(unity_WorldToObject)[0].xyz);
    _v51.y = dot(_v162, transpose(unity_WorldToObject)[1].xyz);
    _v51.z = dot(_v162, transpose(unity_WorldToObject)[2].xyz);
    _v107 = dot(_v51.xyz, _v51.xyz);
    _v107 = rsqrt(_v107);
    float3 _v193 = _v107.xxx * _v51.xyz;
    _v51 = float4(_v193.x, _v193.y, _v193.z, _v51.w);
    _v197 = _v198.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v197 = (transpose(unity_ObjectToWorld)[0].xyz * _v198.xxx) + _v197;
    _v197 = (transpose(unity_ObjectToWorld)[2].xyz * _v198.zzz) + _v197;
    _v107 = dot(_v197, _v197);
    _v107 = rsqrt(_v107);
    _v197 = _v107.xxx * _v197;
    _v230 = _v51.zxy * _v197.yzx;
    _v230 = (_v51.yzx * _v197.zxy) + (-_v230);
    v_TEXCOORD5 = _v230 * _v198.www;
    _v230 = (-_v9.xyz) + _WorldSpaceCameraPos;
    _v107 = dot(_v230, _v230);
    _v107 = rsqrt(_v107);
    v_TEXCOORD6 = _v107.xxx * _v230;
    v_glPosition = _v45;
    v_TEXCOORD1 = ComputeGrabScreenPos(_v45);   // was the Vulkan-only expansion of ComputeGrabScreenPos
    v_TEXCOORD2 = _v9.xyz;
    v_TEXCOORD3 = _v51.xyz;
    v_TEXCOORD4 = _v197;
    
}

static float4 gl_FragCoord;
static float3 f_TEXCOORD2;
static float3 f_TEXCOORD6;
static float2 f_TEXCOORD0;
static float3 f_TEXCOORD5;
static float3 f_TEXCOORD4;
static float3 f_TEXCOORD3;
static float4 f_TEXCOORD1;
static float4 _f634;





static float4 _f29[16];
static float3 _f81;
static bool2 _f93;
static int2 _f149;
static int _f154;
static float3 _f175;
static float _f228;
static bool _f249;
static float _f267;
static float4 _f278;
static float4 _f288;
static float3 _f307;
static float3 _f332;
static float2 _f421;
static float3 _f434;
static float3 _f441;
static float3 _f447;
static float _f456;
static float3 _f493;
static float3 _f542;
static float _f613;

void IceMain_frag_main()
{
    float4 _f9 = float4(gl_FragCoord.xyz, 1.0f / gl_FragCoord.w);
    _f29[0].x = 0.0f;
    _f29[1].x = 8.0f;
    _f29[2].x = 2.0f;
    _f29[3].x = 10.0f;
    _f29[4].x = 12.0f;
    _f29[5].x = 4.0f;
    _f29[6].x = 14.0f;
    _f29[7].x = 6.0f;
    _f29[8].x = 3.0f;
    _f29[9].x = 11.0f;
    _f29[10].x = 1.0f;
    _f29[11].x = 9.0f;
    _f29[12].x = 15.0f;
    _f29[13].x = 7.0f;
    _f29[14].x = 13.0f;
    _f29[15].x = 5.0f;
    float2 _f87 = _f9.xy * 0.25f.xx;
    _f81 = float3(_f87.x, _f87.y, _f81.z);
    float4 _f98 = -_f81.xyxy;
    _f93 = bool4(_f81.xyxy.x >= _f98.x, _f81.xyxy.y >= _f98.y, _f81.xyxy.z >= _f98.z, _f81.xyxy.w >= _f98.w).xy;
    float2 _f105 = frac(abs(_f81.xy));
    _f81 = float3(_f105.x, _f105.y, _f81.z);
    float3 _f109 = _f81;
    float _f115;
    if (_f93.x)
    {
        _f115 = _f81.x;
    }
    else
    {
        _f115 = -_f81.x;
    }
    _f109.x = _f115;
    float _f129;
    if (_f93.y)
    {
        _f129 = _f81.y;
    }
    else
    {
        _f129 = -_f81.y;
    }
    _f109.y = _f129;
    _f81 = _f109;
    float2 _f144 = _f81.xy * 4.0f.xx;
    _f81 = float3(_f144.x, _f144.y, _f81.z);
    _f149 = int2(_f81.xy);
    _f154 = _f149.y << 2;
    _f149.x += _f154;
    _f81.x = _f29[_f149.x].x;
    _f81.x = (_f81.x * 0.0625f) + 0.03125f;
    _f175 = (-f_TEXCOORD2) + _WorldSpaceCameraPos;
    _f175.x = dot(_f175, _f175);
    _f175.x = sqrt(_f175.x);
    _f93.x = 0.5f < _GrahamNearFade.x;
    float2 _f204;
    if (_f93.x)
    {
        _f204 = _GrahamNearFade.yz;
    }
    else
    {
        _f204 = float2(_NearFadeStart, _NearFadeEnd);
    }
    _f175 = float3(_f175.x, _f204.x, _f204.y);
    float2 _f225 = (-_f175.zz) + _f175.xy;
    _f175 = float3(_f225.x, _f225.y, _f175.z);
    _f228 = max(_f175.y, 9.9999997473787516355514526367188e-05f);
    _f175.x /= _f228;
    _f175.x = clamp(_f175.x, 0.0f, 1.0f);
    _f81.x = (-_f81.x) + _f175.x;
    _f249 = _f81.x < 0.0f;
    if ((int(_f249) * (-1)) != 0)
    {
        discard;
    }
    _f81 = f_TEXCOORD6 + _WorldSpaceLightPos0.xyz;
    _f267 = dot(_f81, _f81);
    _f267 = rsqrt(_f267);
    _f81 = _f267.xxx * _f81;
    float2 _f285 = f_TEXCOORD0 * _NormalMap_ST.xy;
    _f278 = float4(_f285.x, _f285.y, _f278.z, _f278.w);
    float2 _f297 = _NormalMap.Sample(sampler_NormalMap, _f278.xy).yw;
    _f288 = float4(_f297.x, _f297.y, _f288.z, _f288.w);
    _f288 = (_f288.yxyx * 2.0f.xxxx) + (-1.0f).xxxx;
    _f307.x = dot(_f288.zw, _f288.zw);
    _f278 = _f288 * _NormalStrength.xxxx;
    _f307.x = min(_f307.x, 1.0f);
    _f307.x = (-_f307.x) + 1.0f;
    _f307.x = sqrt(_f307.x);
    _f332 = _f278.www * f_TEXCOORD5;
    _f332 = (_f278.zzz * f_TEXCOORD4) + _f332;
    _f278 *= float4(_RefractionStrength, _RefractionStrength, _IceDepth, _IceDepth);
    _f332 = (_f307.xxx * f_TEXCOORD3) + _f332;
    _f267 = dot(_f332, _f332);
    _f267 = rsqrt(_f267);
    _f332 = _f267.xxx * _f332;
    _f81.x = dot(_f332, _f81);
    _f81.x = clamp(_f81.x, 0.0f, 1.0f);
    _f81.x = log2(_f81.x);
    _f81.x *= _SpecularPower;
    _f81.x = exp2(_f81.x);
    _f81.x *= _Glossiness;
    float2 _f406 = _f278.zw * 0.0199999995529651641845703125f.xx;
    _f175 = float3(_f406.x, _f406.y, _f175.z);
    float2 _f417 = (_f278.xy * _RefractionDistortion.xx) + _f175.xy;
    _f175 = float3(_f417.x, _f417.y, _f175.z);
    _f421 = f_TEXCOORD1.xy / f_TEXCOORD1.ww;
    float2 _f431 = _f175.xy + _f421;
    _f175 = float3(_f431.x, _f431.y, _f175.z);
    _f434 = UNITY_SAMPLE_SCREENSPACE_TEXTURE(_BackgroundTexture, _f175.xy).xyz;
    _f441 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0).xyz;
    _f447 = (_f441 * _Color.xyz) + (-_f434);
    _f456 = _IceDepth * 0.300000011920928955078125f;
    _f175 = (_f456.xxx * _f447) + _f434;
    _f456 = dot(f_TEXCOORD6, -_WorldSpaceLightPos0.xyz);
    _f456 = clamp(_f456, 0.0f, 1.0f);
    _f456 *= _f456;
    _f447 = _f456.xxx * _ScatterColor.xyz;
    _f307 = (_f447 * _ScatterStrength.xxx) + _f175;
    _f493 = _LightColor0.xyz * _SpecColor.xyz;
    _f307 = (_f493 * _f81.xxx) + _f307;
    _f81.x = dot(-f_TEXCOORD6, _f332);
    _f81.x += _f81.x;
    _f81 = (_f332 * (-_f81.xxx)) + (-f_TEXCOORD6);
    _f267 = dot(f_TEXCOORD6, _f332);
    _f267 = clamp(_f267, 0.0f, 1.0f);
    _f267 = (-_f267) + 1.0f;
    _f267 = log2(_f267);
    _f267 *= _FresnelPower;
    _f267 = exp2(_f267);
    _f542 = _ReflectionCube.Sample(sampler_ReflectionCube, _f81).xyz;
    _f81 = _f542 * float3(float3(_ReflectionStrength, _ReflectionStrength, _ReflectionStrength));
    _f81 = (_f81 * _f267.xxx) + _f307;
    _f332 = (-_f81) + _FresnelColor.xyz;
    _f456 = _f267 * _FresnelIntensity;
    _f267 = ((-_f267) * 0.300000011920928955078125f) + 1.0f;
    _f267 = (_Alpha * _f267) + (-1.0f);
    _f81 = (_f456.xxx * _f332) + _f81;
    _f81 = (-_f441) + _f81;
    float2 _f610 = (f_TEXCOORD0 * _IceMask_ST.xy) + _IceMask_ST.zw;
    _f332 = float3(_f610.x, _f610.y, _f332.z);
    _f613 = _IceMask.Sample(sampler_IceMask, _f332.xy).x;
    float3 _f625 = (_f613.xxx * _f81) + _f441;
    _f278 = float4(_f625.x, _f625.y, _f625.z, _f278.w);
    _f278.w = (_f613 * _f267) + 1.0f;
    _f634 = _f278;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				float4 a2 : TANGENT;
				float2 a3 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float4 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t3 : TEXCOORD3;
				float3 t4 : TEXCOORD4;
				float3 t5 : TEXCOORD5;
				float3 t6 : TEXCOORD6;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v162 = v.a1;
				_v198 = v.a2;
				_v82 = v.a3;
				IceMain_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t3 = v_TEXCOORD3;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				o.t6 = v_TEXCOORD6;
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
				f_TEXCOORD6 = i.t6;
				gl_FragCoord = i.pos;   // pixel position for the near-fade dither
				IceMain_frag_main();
				return _f634;
			}
			ENDCG
		}
	}
}
