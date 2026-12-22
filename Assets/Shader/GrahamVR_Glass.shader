// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Glass.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Glass" {
	Properties {
		_Color ("Tint (alpha = how see-through)", Vector) = (0.75,0.9,1,0.18)
		_MainTex ("Pattern / Dirt (optional)", 2D) = "white" {}
		[Normal] _BumpMap ("Normal Map", 2D) = "bump" {}
		_BumpScale ("Normal Strength", Range(0, 2)) = 0.6
		_RimColor ("Rim Colour", Vector) = (0.85,0.95,1,1)
		_RimPower ("Rim Sharpness", Range(0.5, 8)) = 3
		_RimStrength ("Rim Strength", Range(0, 2)) = 0.9
		_Reflection ("Reflection", Range(0, 1)) = 0.45
		_Gloss ("Highlight Sharpness", Range(8, 512)) = 160
		_Specular ("Highlight Strength", Range(0, 3)) = 1.2
		[Toggle(BAKERY_VOLUME)] _BAKERY_VOLUME ("Use Bakery Volume", Float) = 1
		_VolumeLighting ("Volume Lighting Strength", Range(0, 2)) = 1
		[HideInInspector] _VolumeMin ("Volume min", Vector) = (0,0,0,0)
		[HideInInspector] _VolumeInvSize ("Volume Inv Size", Vector) = (1000001,1000001,1000001,0)
	}
	SubShader {
		Tags { "Queue"="Transparent" "IgnoreProjector"="True" "RenderType"="Transparent" }
		LOD 200
		Pass {
			Tags { "LightMode"="ForwardBase" }
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest LEqual
			Cull Front
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#pragma shader_feature BAKERY_VOLUME
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float _BumpScale;
			float4 _Color;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _Gloss;
			float4 _MainTex_ST;
			float _Reflection;
			float4 _RimColor;
			float _RimPower;
			float _RimStrength;
			float _Specular;
			float3 _VolumeInvSize;
			float _VolumeLighting;
			float3 _VolumeMin;
			Texture2D _BumpMap;
			Texture2D _MainTex;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			SamplerState sampler_BumpMap;
			SamplerState sampler_MainTex;
			SamplerState sampler_Volume0;

			#if defined(BAKERY_VOLUME)   // blob_0_10 + params_0_2.txt
static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v99;
static float3 _v111;
static float3 v_TEXCOORD1;
static float4 _v151;
static float3 v_TEXCOORD4;
static float3 v_TEXCOORD5;





static float4 _v9;
static float4 _v44;
static float _v133;
static float3 _v200;

void GlassBack_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD2 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v9 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v9;
    _v9 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v9;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v9;
    v_TEXCOORD0 = (_v99 * _MainTex_ST.xy) + _MainTex_ST.zw;
    _v9.x = dot(_v111, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v111, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v111, transpose(unity_WorldToObject)[2].xyz);
    _v133 = dot(_v9.xyz, _v9.xyz);
    _v133 = rsqrt(_v133);
    float3 _v145 = _v133.xxx * _v9.xyz;
    _v9 = float4(_v145.x, _v145.y, _v145.z, _v9.w);
    v_TEXCOORD1 = _v9.xyz;
    float3 _v157 = _v151.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v44 = float4(_v157.x, _v157.y, _v157.z, _v44.w);
    float3 _v168 = (transpose(unity_ObjectToWorld)[0].xyz * _v151.xxx) + _v44.xyz;
    _v44 = float4(_v168.x, _v168.y, _v168.z, _v44.w);
    float3 _v179 = (transpose(unity_ObjectToWorld)[2].xyz * _v151.zzz) + _v44.xyz;
    _v44 = float4(_v179.x, _v179.y, _v179.z, _v44.w);
    _v133 = dot(_v44.xyz, _v44.xyz);
    _v133 = rsqrt(_v133);
    float3 _v193 = _v133.xxx * _v44.xyz;
    _v44 = float4(_v193.x, _v193.y, _v193.z, _v44.w);
    v_TEXCOORD4 = _v44.xyz;
    _v200 = _v9.zxy * _v44.yzx;
    float3 _v213 = (_v9.yzx * _v44.zxy) + (-_v200);
    _v9 = float4(_v213.x, _v213.y, _v213.z, _v9.w);
    float3 _v220 = _v9.xyz * _v151.www;
    _v9 = float4(_v220.x, _v220.y, _v220.z, _v9.w);
    v_TEXCOORD5 = _v9.xyz * unity_WorldTransformParams.www;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD5;
static float3 f_TEXCOORD4;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 _f454;





static float2 _f9;
static float4 _f27;
static float _f39;
static float3 _f69;
static float _f90;
static bool _f102;
static float3 _f110;
static float3 _f125;
static float4 _f155;
static float4 _f163;
static float3 _f170;
static float3 _f208;
static float3 _f236;
static float _f293;
static float3 _f316;
static float _f343;
static float _f416;
static float3 _f430;

void GlassBack_frag_main()
{
    _f9 = _BumpMap.Sample(sampler_BumpMap, f_TEXCOORD0).yw;
    float2 _f35 = (_f9.yx * 2.0f.xx) + (-1.0f).xx;
    _f27 = float4(_f35.x, _f35.y, _f27.z, _f27.w);
    _f39 = dot(_f27.xy, _f27.xy);
    float2 _f57 = _f27.xy * _BumpScale.xx;
    _f27 = float4(_f57.x, _f57.y, _f27.z, _f27.w);
    _f39 = min(_f39, 1.0f);
    _f39 = (-_f39) + 1.0f;
    _f39 = sqrt(_f39);
    _f69 = _f27.yyy * f_TEXCOORD5;
    _f69 = (_f27.xxx * f_TEXCOORD4) + _f69;
    _f69 = (_f39.xxx * f_TEXCOORD1) + _f69;
    _f90 = dot(_f69, _f69);
    _f90 = rsqrt(_f90);
    _f69 = _f90.xxx * _f69;
    _f102 = 1000000.0f < _VolumeInvSize.x;
    float3 _f113;
    if (_f102)
    {
        _f113 = _GlobalVolumeMin;
    }
    else
    {
        _f113 = _VolumeMin;
    }
    _f110 = _f113;
    float3 _f127;
    if (_f102)
    {
        _f127 = _GlobalVolumeInvSize;
    }
    else
    {
        _f127 = _VolumeInvSize;
    }
    _f125 = _f127;
    _f110 = (-_f110) + f_TEXCOORD2;
    _f110 = _f125 * _f110;
    _f27 = _Volume0.Sample(sampler_Volume0, _f110);
    _f155 = _Volume1.Sample(sampler_Volume0, _f110).xwyz;
    _f163 = _Volume2.Sample(sampler_Volume0, _f110);
    _f170 = (_f155.xzw * (-_f69.xxx)) + _f27.xyz;
    _f155.x = _f27.w;
    _f110 = (_f163.xyz * (-_f69.yyy)) + _f170;
    _f155.z = _f163.w;
    _f110 = (_f155.xyz * (-_f69.zzz)) + _f110;
    _f110 = max(_f110, 0.0f.xxx);
    _f208 = _f110 * float3(float3(_VolumeLighting, _VolumeLighting, _VolumeLighting));
    _f27 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f27 *= _Color;
    _f236 = _f208 * _f27.xyz;
    _f208 = _f208;
    _f208 = clamp(_f208, 0.0f.xxx, 1.0f.xxx);
    _f208 = (_f208 * 0.64999997615814208984375f.xxx) + 0.3499999940395355224609375f.xxx;
    _f110 = (-f_TEXCOORD2) + _WorldSpaceCameraPos;
    _f90 = dot(_f110, _f110);
    _f90 = rsqrt(_f90);
    _f110 = _f90.xxx * _f110;
    _f90 = dot(-_f110, -_f69);
    _f90 += _f90;
    _f125 = (_f69 * _f90.xxx) + (-_f110);
    _f155 = unity_SpecCube0.SampleLevel(samplerunity_SpecCube0, _f125, 2.0f);
    _f293 = _f155.w + (-1.0f);
    _f293 = (unity_SpecCube0_HDR.w * _f293) + 1.0f;
    _f293 = log2(_f293);
    _f293 *= unity_SpecCube0_HDR.y;
    _f293 = exp2(_f293);
    _f293 *= unity_SpecCube0_HDR.x;
    _f316 = (_f293.xxx * _f155.xyz) + (-_f236);
    _f90 = dot(-_f69, _f110);
    _f90 = clamp(_f90, 0.0f, 1.0f);
    _f293 = (-_f90) + 1.0f;
    _f293 = log2(_f293);
    _f293 *= _RimPower;
    _f293 = exp2(_f293);
    _f343 = (_f293 * _RimStrength) + 0.3499999940395355224609375f;
    _f293 *= _RimStrength;
    _f343 *= _Reflection;
    _f236 = (_f343.xxx * _f316) + _f236;
    _f90 = dot(_WorldSpaceLightPos0.xyz, _WorldSpaceLightPos0.xyz);
    _f90 = rsqrt(_f90);
    _f110 = (_WorldSpaceLightPos0.xyz * _f90.xxx) + _f110;
    _f90 = dot(_f110, _f110);
    _f90 = rsqrt(_f90);
    _f110 = _f90.xxx * _f110;
    _f69.x = dot(-_f69, _f110);
    _f69.x = clamp(_f69.x, 0.0f, 1.0f);
    _f69.x = log2(_f69.x);
    _f69.x *= _Gloss;
    _f69.x = exp2(_f69.x);
    _f416 = _f69.x * _Specular;
    _f316 = _f416.xxx * _LightColor0.xyz;
    _f430 = _f293.xxx * _RimColor.xyz;
    _f293 = (_f293 * 0.60000002384185791015625f) + _f27.w;
    _f293 = (_f69.x * _Specular) + _f293;
    _f293 = clamp(_f293, 0.0f, 1.0f);
    _f454.w = _f293 * 0.5f;
    _f208 = (_f430 * _f208) + _f316;
    float3 _f467 = _f208 + _f236;
    _f454 = float4(_f467.x, _f467.y, _f467.z, _f454.w);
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
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t4 : TEXCOORD4;
				float3 t5 : TEXCOORD5;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v111 = v.a1;
				_v151 = v.a2;
				_v99 = v.a3;
				GlassBack_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD4 = i.t4;
				f_TEXCOORD5 = i.t5;
				GlassBack_frag_main();
				return _f454;
			}
			#else   // blob_0_8 + params_0_0.txt
static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v99;
static float3 _v111;
static float3 v_TEXCOORD1;
static float4 _v151;
static float3 v_TEXCOORD4;
static float3 v_TEXCOORD5;





static float4 _v9;
static float4 _v44;
static float _v133;
static float3 _v200;

void GlassBack_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD2 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v9 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v9;
    _v9 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v9;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v9;
    v_TEXCOORD0 = (_v99 * _MainTex_ST.xy) + _MainTex_ST.zw;
    _v9.x = dot(_v111, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v111, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v111, transpose(unity_WorldToObject)[2].xyz);
    _v133 = dot(_v9.xyz, _v9.xyz);
    _v133 = rsqrt(_v133);
    float3 _v145 = _v133.xxx * _v9.xyz;
    _v9 = float4(_v145.x, _v145.y, _v145.z, _v9.w);
    v_TEXCOORD1 = _v9.xyz;
    float3 _v157 = _v151.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v44 = float4(_v157.x, _v157.y, _v157.z, _v44.w);
    float3 _v168 = (transpose(unity_ObjectToWorld)[0].xyz * _v151.xxx) + _v44.xyz;
    _v44 = float4(_v168.x, _v168.y, _v168.z, _v44.w);
    float3 _v179 = (transpose(unity_ObjectToWorld)[2].xyz * _v151.zzz) + _v44.xyz;
    _v44 = float4(_v179.x, _v179.y, _v179.z, _v44.w);
    _v133 = dot(_v44.xyz, _v44.xyz);
    _v133 = rsqrt(_v133);
    float3 _v193 = _v133.xxx * _v44.xyz;
    _v44 = float4(_v193.x, _v193.y, _v193.z, _v44.w);
    v_TEXCOORD4 = _v44.xyz;
    _v200 = _v9.zxy * _v44.yzx;
    float3 _v213 = (_v9.yzx * _v44.zxy) + (-_v200);
    _v9 = float4(_v213.x, _v213.y, _v213.z, _v9.w);
    float3 _v220 = _v9.xyz * _v151.www;
    _v9 = float4(_v220.x, _v220.y, _v220.z, _v9.w);
    v_TEXCOORD5 = _v9.xyz * unity_WorldTransformParams.www;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD5;
static float3 f_TEXCOORD4;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 _f437;





static float4 _f9;
static float3 _f25;
static float _f37;
static float4 _f65;
static float4 _f89;
static float4 _f123;
static float4 _f128;
static float3 _f201;
static float3 _f216;
static float _f225;
static float _f261;
static float3 _f283;
static float _f314;
static float _f359;
static float _f399;
static float3 _f413;

void GlassBack_frag_main()
{
    float2 _f20 = _BumpMap.Sample(sampler_BumpMap, f_TEXCOORD0).yw;
    _f9 = float4(_f20.x, _f20.y, _f9.z, _f9.w);
    float2 _f33 = (_f9.yx * 2.0f.xx) + (-1.0f).xx;
    _f25 = float3(_f33.x, _f33.y, _f25.z);
    _f37 = dot(_f25.xy, _f25.xy);
    float2 _f54 = _f25.xy * _BumpScale.xx;
    _f25 = float3(_f54.x, _f54.y, _f25.z);
    _f37 = min(_f37, 1.0f);
    _f37 = (-_f37) + 1.0f;
    _f37 = sqrt(_f37);
    _f65 = _f25.yyyy * f_TEXCOORD5.xyzz;
    _f65 = (_f25.xxxx * f_TEXCOORD4.xyzz) + _f65;
    _f65 = (_f37.xxxx * f_TEXCOORD1.xyzz) + _f65;
    _f89.x = dot(_f65.xyw, _f65.xyw);
    _f89.x = rsqrt(_f89.x);
    _f65 *= _f89.xxxx;
    _f25.x = _f65.y * _f65.y;
    _f25.x = (_f65.x * _f65.x) + (-_f25.x);
    _f123 = _f65.ywzx * _f65;
    _f128.x = dot(unity_SHBr, _f123);
    _f128.y = dot(unity_SHBg, _f123);
    _f128.z = dot(unity_SHBb, _f123);
    _f25 = (unity_SHC.xyz * _f25.xxx) + _f128.xyz;
    float3 _f161 = -_f65.xyw;
    _f89 = float4(_f161.x, _f161.y, _f161.z, _f89.w);
    _f89.w = 1.0f;
    _f128.x = dot(unity_SHAr, _f89);
    _f128.y = dot(unity_SHAg, _f89);
    _f128.z = dot(unity_SHAb, _f89);
    _f25 += _f128.xyz;
    _f25 = max(_f25, 0.0f.xxx);
    _f128 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f128 *= _Color;
    _f201 = _f25 * _f128.xyz;
    _f25 = min(_f25, 1.0f.xxx);
    _f25 = (_f25 * 0.64999997615814208984375f.xxx) + 0.3499999940395355224609375f.xxx;
    _f216 = (-f_TEXCOORD2) + _WorldSpaceCameraPos;
    _f225 = dot(_f216, _f216);
    _f225 = rsqrt(_f225);
    _f216 = _f225.xxx * _f216;
    _f225 = dot(-_f216, _f89.xyz);
    _f225 += _f225;
    float3 _f250 = (_f65.xyw * _f225.xxx) + (-_f216);
    _f65 = float4(_f250.x, _f250.y, _f250.z, _f65.w);
    _f9 = unity_SpecCube0.SampleLevel(samplerunity_SpecCube0, _f65.xyz, 2.0f);
    _f261 = _f9.w + (-1.0f);
    _f261 = (unity_SpecCube0_HDR.w * _f261) + 1.0f;
    _f261 = log2(_f261);
    _f261 *= unity_SpecCube0_HDR.y;
    _f261 = exp2(_f261);
    _f261 *= unity_SpecCube0_HDR.x;
    _f283 = (_f261.xxx * _f9.xyz) + (-_f201);
    _f65.x = dot(_f89.xyz, _f216);
    _f65.x = clamp(_f65.x, 0.0f, 1.0f);
    _f261 = (-_f65.x) + 1.0f;
    _f261 = log2(_f261);
    _f261 *= _RimPower;
    _f261 = exp2(_f261);
    _f314 = (_f261 * _RimStrength) + 0.3499999940395355224609375f;
    _f261 *= _RimStrength;
    _f314 *= _Reflection;
    _f201 = (_f314.xxx * _f283) + _f201;
    _f65.x = dot(_WorldSpaceLightPos0.xyz, _WorldSpaceLightPos0.xyz);
    _f65.x = rsqrt(_f65.x);
    float3 _f356 = (_WorldSpaceLightPos0.xyz * _f65.xxx) + _f216;
    _f65 = float4(_f356.x, _f356.y, _f356.z, _f65.w);
    _f359 = dot(_f65.xyz, _f65.xyz);
    _f359 = rsqrt(_f359);
    float3 _f371 = _f359.xxx * _f65.xyz;
    _f65 = float4(_f371.x, _f371.y, _f371.z, _f65.w);
    _f65.x = dot(_f89.xyz, _f65.xyz);
    _f65.x = clamp(_f65.x, 0.0f, 1.0f);
    _f65.x = log2(_f65.x);
    _f65.x *= _Gloss;
    _f65.x = exp2(_f65.x);
    _f399 = _f65.x * _Specular;
    _f283 = _f399.xxx * _LightColor0.xyz;
    _f413 = _f261.xxx * _RimColor.xyz;
    _f261 = (_f261 * 0.60000002384185791015625f) + _f128.w;
    _f261 = (_f65.x * _Specular) + _f261;
    _f261 = clamp(_f261, 0.0f, 1.0f);
    _f437.w = _f261 * 0.5f;
    _f25 = (_f413 * _f25) + _f283;
    float3 _f450 = _f25 + _f201;
    _f437 = float4(_f450.x, _f450.y, _f450.z, _f437.w);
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
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t4 : TEXCOORD4;
				float3 t5 : TEXCOORD5;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v111 = v.a1;
				_v151 = v.a2;
				_v99 = v.a3;
				GlassBack_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD4 = i.t4;
				f_TEXCOORD5 = i.t5;
				GlassBack_frag_main();
				return _f437;
			}
			#endif
			ENDCG
		}
		Pass {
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
			#pragma shader_feature BAKERY_VOLUME
			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

			float _BumpScale;
			float4 _Color;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _Gloss;
			float4 _MainTex_ST;
			float _Reflection;
			float4 _RimColor;
			float _RimPower;
			float _RimStrength;
			float _Specular;
			float3 _VolumeInvSize;
			float _VolumeLighting;
			float3 _VolumeMin;
			Texture2D _BumpMap;
			Texture2D _MainTex;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			SamplerState sampler_BumpMap;
			SamplerState sampler_MainTex;
			SamplerState sampler_Volume0;

			#if defined(BAKERY_VOLUME)   // blob_0_26 + params_0_2.txt
static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v99;
static float3 _v111;
static float3 v_TEXCOORD1;
static float4 _v151;
static float3 v_TEXCOORD4;
static float3 v_TEXCOORD5;





static float4 _v9;
static float4 _v44;
static float _v133;
static float3 _v200;

void GlassFront_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD2 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v9 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v9;
    _v9 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v9;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v9;
    v_TEXCOORD0 = (_v99 * _MainTex_ST.xy) + _MainTex_ST.zw;
    _v9.x = dot(_v111, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v111, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v111, transpose(unity_WorldToObject)[2].xyz);
    _v133 = dot(_v9.xyz, _v9.xyz);
    _v133 = rsqrt(_v133);
    float3 _v145 = _v133.xxx * _v9.xyz;
    _v9 = float4(_v145.x, _v145.y, _v145.z, _v9.w);
    v_TEXCOORD1 = _v9.xyz;
    float3 _v157 = _v151.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v44 = float4(_v157.x, _v157.y, _v157.z, _v44.w);
    float3 _v168 = (transpose(unity_ObjectToWorld)[0].xyz * _v151.xxx) + _v44.xyz;
    _v44 = float4(_v168.x, _v168.y, _v168.z, _v44.w);
    float3 _v179 = (transpose(unity_ObjectToWorld)[2].xyz * _v151.zzz) + _v44.xyz;
    _v44 = float4(_v179.x, _v179.y, _v179.z, _v44.w);
    _v133 = dot(_v44.xyz, _v44.xyz);
    _v133 = rsqrt(_v133);
    float3 _v193 = _v133.xxx * _v44.xyz;
    _v44 = float4(_v193.x, _v193.y, _v193.z, _v44.w);
    v_TEXCOORD4 = _v44.xyz;
    _v200 = _v9.zxy * _v44.yzx;
    float3 _v213 = (_v9.yzx * _v44.zxy) + (-_v200);
    _v9 = float4(_v213.x, _v213.y, _v213.z, _v9.w);
    float3 _v220 = _v9.xyz * _v151.www;
    _v9 = float4(_v220.x, _v220.y, _v220.z, _v9.w);
    v_TEXCOORD5 = _v9.xyz * unity_WorldTransformParams.www;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD5;
static float3 f_TEXCOORD4;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 _f440;





static float2 _f9;
static float4 _f27;
static float _f39;
static float3 _f69;
static float _f90;
static bool _f102;
static float3 _f110;
static float3 _f125;
static float4 _f155;
static float4 _f163;
static float3 _f170;
static float3 _f205;
static float3 _f233;
static float _f290;
static float3 _f313;
static float _f339;
static float _f411;
static float3 _f425;

void GlassFront_frag_main()
{
    _f9 = _BumpMap.Sample(sampler_BumpMap, f_TEXCOORD0).yw;
    float2 _f35 = (_f9.yx * 2.0f.xx) + (-1.0f).xx;
    _f27 = float4(_f35.x, _f35.y, _f27.z, _f27.w);
    _f39 = dot(_f27.xy, _f27.xy);
    float2 _f57 = _f27.xy * _BumpScale.xx;
    _f27 = float4(_f57.x, _f57.y, _f27.z, _f27.w);
    _f39 = min(_f39, 1.0f);
    _f39 = (-_f39) + 1.0f;
    _f39 = sqrt(_f39);
    _f69 = _f27.yyy * f_TEXCOORD5;
    _f69 = (_f27.xxx * f_TEXCOORD4) + _f69;
    _f69 = (_f39.xxx * f_TEXCOORD1) + _f69;
    _f90 = dot(_f69, _f69);
    _f90 = rsqrt(_f90);
    _f69 = _f90.xxx * _f69;
    _f102 = 1000000.0f < _VolumeInvSize.x;
    float3 _f113;
    if (_f102)
    {
        _f113 = _GlobalVolumeMin;
    }
    else
    {
        _f113 = _VolumeMin;
    }
    _f110 = _f113;
    float3 _f127;
    if (_f102)
    {
        _f127 = _GlobalVolumeInvSize;
    }
    else
    {
        _f127 = _VolumeInvSize;
    }
    _f125 = _f127;
    _f110 = (-_f110) + f_TEXCOORD2;
    _f110 = _f125 * _f110;
    _f27 = _Volume0.Sample(sampler_Volume0, _f110);
    _f155 = _Volume1.Sample(sampler_Volume0, _f110).xwyz;
    _f163 = _Volume2.Sample(sampler_Volume0, _f110);
    _f170 = (_f155.xzw * _f69.xxx) + _f27.xyz;
    _f155.x = _f27.w;
    _f110 = (_f163.xyz * _f69.yyy) + _f170;
    _f155.z = _f163.w;
    _f110 = (_f155.xyz * _f69.zzz) + _f110;
    _f110 = max(_f110, 0.0f.xxx);
    _f205 = _f110 * float3(float3(_VolumeLighting, _VolumeLighting, _VolumeLighting));
    _f27 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f27 *= _Color;
    _f233 = _f205 * _f27.xyz;
    _f205 = _f205;
    _f205 = clamp(_f205, 0.0f.xxx, 1.0f.xxx);
    _f205 = (_f205 * 0.64999997615814208984375f.xxx) + 0.3499999940395355224609375f.xxx;
    _f110 = (-f_TEXCOORD2) + _WorldSpaceCameraPos;
    _f90 = dot(_f110, _f110);
    _f90 = rsqrt(_f90);
    _f110 = _f90.xxx * _f110;
    _f90 = dot(-_f110, _f69);
    _f90 += _f90;
    _f125 = (_f69 * (-_f90.xxx)) + (-_f110);
    _f155 = unity_SpecCube0.SampleLevel(samplerunity_SpecCube0, _f125, 2.0f);
    _f290 = _f155.w + (-1.0f);
    _f290 = (unity_SpecCube0_HDR.w * _f290) + 1.0f;
    _f290 = log2(_f290);
    _f290 *= unity_SpecCube0_HDR.y;
    _f290 = exp2(_f290);
    _f290 *= unity_SpecCube0_HDR.x;
    _f313 = (_f290.xxx * _f155.xyz) + (-_f233);
    _f90 = dot(_f69, _f110);
    _f90 = clamp(_f90, 0.0f, 1.0f);
    _f290 = (-_f90) + 1.0f;
    _f290 = log2(_f290);
    _f290 *= _RimPower;
    _f290 = exp2(_f290);
    _f339 = (_f290 * _RimStrength) + 0.3499999940395355224609375f;
    _f290 *= _RimStrength;
    _f339 *= _Reflection;
    _f233 = (_f339.xxx * _f313) + _f233;
    _f90 = dot(_WorldSpaceLightPos0.xyz, _WorldSpaceLightPos0.xyz);
    _f90 = rsqrt(_f90);
    _f110 = (_WorldSpaceLightPos0.xyz * _f90.xxx) + _f110;
    _f90 = dot(_f110, _f110);
    _f90 = rsqrt(_f90);
    _f110 = _f90.xxx * _f110;
    _f69.x = dot(_f69, _f110);
    _f69.x = clamp(_f69.x, 0.0f, 1.0f);
    _f69.x = log2(_f69.x);
    _f69.x *= _Gloss;
    _f69.x = exp2(_f69.x);
    _f411 = _f69.x * _Specular;
    _f313 = _f411.xxx * _LightColor0.xyz;
    _f425 = _f290.xxx * _RimColor.xyz;
    _f290 = (_f290 * 0.60000002384185791015625f) + _f27.w;
    _f440.w = (_f69.x * _Specular) + _f290;
    _f440.w = clamp(_f440.w, 0.0f, 1.0f);
    _f205 = (_f425 * _f205) + _f313;
    float3 _f461 = _f205 + _f233;
    _f440 = float4(_f461.x, _f461.y, _f461.z, _f440.w);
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
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t4 : TEXCOORD4;
				float3 t5 : TEXCOORD5;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v111 = v.a1;
				_v151 = v.a2;
				_v99 = v.a3;
				GlassFront_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD4 = i.t4;
				f_TEXCOORD5 = i.t5;
				GlassFront_frag_main();
				return _f440;
			}
			#else   // blob_0_24 + params_0_0.txt
static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v99;
static float3 _v111;
static float3 v_TEXCOORD1;
static float4 _v151;
static float3 v_TEXCOORD4;
static float3 v_TEXCOORD5;





static float4 _v9;
static float4 _v44;
static float _v133;
static float3 _v200;

void GlassFront_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD2 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v9 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v9;
    _v9 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v9;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v9;
    v_TEXCOORD0 = (_v99 * _MainTex_ST.xy) + _MainTex_ST.zw;
    _v9.x = dot(_v111, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v111, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v111, transpose(unity_WorldToObject)[2].xyz);
    _v133 = dot(_v9.xyz, _v9.xyz);
    _v133 = rsqrt(_v133);
    float3 _v145 = _v133.xxx * _v9.xyz;
    _v9 = float4(_v145.x, _v145.y, _v145.z, _v9.w);
    v_TEXCOORD1 = _v9.xyz;
    float3 _v157 = _v151.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v44 = float4(_v157.x, _v157.y, _v157.z, _v44.w);
    float3 _v168 = (transpose(unity_ObjectToWorld)[0].xyz * _v151.xxx) + _v44.xyz;
    _v44 = float4(_v168.x, _v168.y, _v168.z, _v44.w);
    float3 _v179 = (transpose(unity_ObjectToWorld)[2].xyz * _v151.zzz) + _v44.xyz;
    _v44 = float4(_v179.x, _v179.y, _v179.z, _v44.w);
    _v133 = dot(_v44.xyz, _v44.xyz);
    _v133 = rsqrt(_v133);
    float3 _v193 = _v133.xxx * _v44.xyz;
    _v44 = float4(_v193.x, _v193.y, _v193.z, _v44.w);
    v_TEXCOORD4 = _v44.xyz;
    _v200 = _v9.zxy * _v44.yzx;
    float3 _v213 = (_v9.yzx * _v44.zxy) + (-_v200);
    _v9 = float4(_v213.x, _v213.y, _v213.z, _v9.w);
    float3 _v220 = _v9.xyz * _v151.www;
    _v9 = float4(_v220.x, _v220.y, _v220.z, _v9.w);
    v_TEXCOORD5 = _v9.xyz * unity_WorldTransformParams.www;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD5;
static float3 f_TEXCOORD4;
static float3 f_TEXCOORD1;
static float3 f_TEXCOORD2;
static float4 _f409;





static float2 _f9;
static float3 _f23;
static float _f35;
static float4 _f64;
static float _f93;
static float4 _f127;
static float3 _f133;
static float3 _f214;
static float3 _f240;
static float4 _f250;
static float _f258;
static float3 _f280;
static float _f307;
static float _f380;
static float3 _f394;

void GlassFront_frag_main()
{
    _f9 = _BumpMap.Sample(sampler_BumpMap, f_TEXCOORD0).yw;
    float2 _f31 = (_f9.yx * 2.0f.xx) + (-1.0f).xx;
    _f23 = float3(_f31.x, _f31.y, _f23.z);
    _f35 = dot(_f23.xy, _f23.xy);
    float2 _f52 = _f23.xy * _BumpScale.xx;
    _f23 = float3(_f52.x, _f52.y, _f23.z);
    _f35 = min(_f35, 1.0f);
    _f35 = (-_f35) + 1.0f;
    _f35 = sqrt(_f35);
    float3 _f70 = _f23.yyy * f_TEXCOORD5;
    _f64 = float4(_f70.x, _f70.y, _f70.z, _f64.w);
    float3 _f80 = (_f23.xxx * f_TEXCOORD4) + _f64.xyz;
    _f64 = float4(_f80.x, _f80.y, _f80.z, _f64.w);
    float3 _f90 = (_f35.xxx * f_TEXCOORD1) + _f64.xyz;
    _f64 = float4(_f90.x, _f90.y, _f90.z, _f64.w);
    _f93 = dot(_f64.xyz, _f64.xyz);
    _f93 = rsqrt(_f93);
    float3 _f105 = _f93.xxx * _f64.xyz;
    _f64 = float4(_f105.x, _f105.y, _f105.z, _f64.w);
    _f23.x = _f64.y * _f64.y;
    _f23.x = (_f64.x * _f64.x) + (-_f23.x);
    _f127 = _f64.yzzx * _f64.xyzz;
    _f133.x = dot(unity_SHBr, _f127);
    _f133.y = dot(unity_SHBg, _f127);
    _f133.z = dot(unity_SHBb, _f127);
    _f23 = (unity_SHC.xyz * _f23.xxx) + _f133;
    _f64.w = 1.0f;
    _f127.x = dot(unity_SHAr, _f64);
    _f127.y = dot(unity_SHAg, _f64);
    _f127.z = dot(unity_SHAb, _f64);
    _f23 += _f127.xyz;
    _f23 = max(_f23, 0.0f.xxx);
    _f127 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f127 *= _Color;
    _f133 = _f23 * _f127.xyz;
    _f23 = min(_f23, 1.0f.xxx);
    _f23 = (_f23 * 0.64999997615814208984375f.xxx) + 0.3499999940395355224609375f.xxx;
    _f214 = (-f_TEXCOORD2) + _WorldSpaceCameraPos;
    _f93 = dot(_f214, _f214);
    _f93 = rsqrt(_f93);
    _f214 = _f93.xxx * _f214;
    _f93 = dot(-_f214, _f64.xyz);
    _f93 += _f93;
    _f240 = (_f64.xyz * (-_f93.xxx)) + (-_f214);
    _f250 = unity_SpecCube0.SampleLevel(samplerunity_SpecCube0, _f240, 2.0f);
    _f258 = _f250.w + (-1.0f);
    _f258 = (unity_SpecCube0_HDR.w * _f258) + 1.0f;
    _f258 = log2(_f258);
    _f258 *= unity_SpecCube0_HDR.y;
    _f258 = exp2(_f258);
    _f258 *= unity_SpecCube0_HDR.x;
    _f280 = (_f258.xxx * _f250.xyz) + (-_f133);
    _f93 = dot(_f64.xyz, _f214);
    _f93 = clamp(_f93, 0.0f, 1.0f);
    _f258 = (-_f93) + 1.0f;
    _f258 = log2(_f258);
    _f258 *= _RimPower;
    _f258 = exp2(_f258);
    _f307 = (_f258 * _RimStrength) + 0.3499999940395355224609375f;
    _f258 *= _RimStrength;
    _f307 *= _Reflection;
    _f133 = (_f307.xxx * _f280) + _f133;
    _f93 = dot(_WorldSpaceLightPos0.xyz, _WorldSpaceLightPos0.xyz);
    _f93 = rsqrt(_f93);
    _f214 = (_WorldSpaceLightPos0.xyz * _f93.xxx) + _f214;
    _f93 = dot(_f214, _f214);
    _f93 = rsqrt(_f93);
    _f214 = _f93.xxx * _f214;
    _f64.x = dot(_f64.xyz, _f214);
    _f64.x = clamp(_f64.x, 0.0f, 1.0f);
    _f64.x = log2(_f64.x);
    _f64.x *= _Gloss;
    _f64.x = exp2(_f64.x);
    _f380 = _f64.x * _Specular;
    _f280 = _f380.xxx * _LightColor0.xyz;
    _f394 = _f258.xxx * _RimColor.xyz;
    _f258 = (_f258 * 0.60000002384185791015625f) + _f127.w;
    _f409.w = (_f64.x * _Specular) + _f258;
    _f409.w = clamp(_f409.w, 0.0f, 1.0f);
    _f23 = (_f394 * _f23) + _f280;
    float3 _f430 = _f23 + _f133;
    _f409 = float4(_f430.x, _f430.y, _f430.z, _f409.w);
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
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t4 : TEXCOORD4;
				float3 t5 : TEXCOORD5;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v111 = v.a1;
				_v151 = v.a2;
				_v99 = v.a3;
				GlassFront_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t4 = v_TEXCOORD4;
				o.t5 = v_TEXCOORD5;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD4 = i.t4;
				f_TEXCOORD5 = i.t5;
				GlassFront_frag_main();
				return _f409;
			}
			#endif
			ENDCG
		}
	}
}
