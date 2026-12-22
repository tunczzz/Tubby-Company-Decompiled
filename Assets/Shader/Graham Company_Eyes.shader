// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py Graham Company_Eyes.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "Graham Company/Eyes" {
	Properties {
		[Header(Eye Colors)] [HDR] _EyeWhite ("Eye White (sclera)", Vector) = (0.8301887,0.7974548,0.7009612,1)
		_PupilColor ("Pupil Color", Vector) = (0.02,0.02,0.02,1)
		_OutlineStyle ("Pupil Outline Color", Vector) = (0.05,0.05,0.05,1)
		[HDR] _EyeBack ("Eye Back / rim Color", Vector) = (0,0,0,1)
		[Header(Shape  relative to the camera facing point)] _PupilSize ("Pupil Size", Range(0.001, 2)) = 0.3
		_PupilOutlineTEST ("Pupil Outline Width", Range(0, 2)) = 0.06
		_EyeBackSize ("Eye Back / rim Size", Range(0, 1)) = 0.9
		_FacingPower ("Facing Falloff (fresnel power)", Range(0.05, 4)) = 0.66
		[Toggle(_SOFT_EDGES)] _SoftEdges ("Soft (anti-aliased) edges", Float) = 1
		[Header(Reflection  wet eye)] _Smoothness ("Smoothness (reflection sharpness)", Range(0, 1)) = 0.9
		_Reflectivity ("Reflection Strength", Range(0, 2)) = 0.8
		_ReflFresnel ("Reflection Edge Boost", Range(0, 1)) = 0.4
		_ReflectionTint ("Reflection Tint", Vector) = (1,1,1,1)
		[Toggle(_CUSTOM_CUBE)] _UseCustomCube ("Use custom cubemap (else scene probe)", Float) = 0
		[NoScaleOffset] _ReflectionCube ("Custom Reflection Cubemap", Cube) = "" {}
		[Header(Base Lighting)] _Ambient ("Baked Ambient Amount", Range(0, 3)) = 1
		_Emission ("Self Glow (always visible)", Range(0, 8)) = 0.35
		_GlintStrength ("Wet Glint Strength", Range(0, 2)) = 0.15
		_GlintSharpness ("Wet Glint Sharpness", Range(1, 256)) = 90
		[Header(Near Camera Fade)] _NearFadeStart ("Near Fade Start (fully visible beyond)", Range(0, 0.5)) = 0.12
		_NearFadeEnd ("Near Fade End (fully gone inside)", Range(0, 0.5)) = 0.04
		[Toggle(NEAR_FADE_OFF)] _NearFadeOff ("Disable Near Camera Fade", Float) = 0
	}
	SubShader {
		Tags { "Queue"="Geometry" "RenderType"="Opaque" }
		LOD 200
		Pass {
			Name "FORWARD"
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
			#pragma shader_feature_local _SOFT_EDGES
			#pragma shader_feature_local _CUSTOM_CUBE
			#include "UnityCG.cginc"

			float _Ambient;
			float _Emission;
			float4 _EyeBack;
			float _EyeBackSize;
			float4 _EyeWhite;
			float _FacingPower;
			float _GlintSharpness;
			float _GlintStrength;
			float4 _GrahamNearFade;
			float _NearFadeEnd;
			float _NearFadeStart;
			float4 _OutlineStyle;
			float4 _PupilColor;
			float _PupilOutlineTEST;
			float _PupilSize;
			float _ReflFresnel;
			float4 _ReflectionTint;
			float _Reflectivity;
			float _Smoothness;
			TextureCube _ReflectionCube;
			SamplerState sampler_ReflectionCube;

			// gl_FragCoord (near-fade 4x4 Bayer dither) is not passed by the generator: pixel position rebuilt from the world position
			float4 EyesFragCoord(float3 wp)
			{
			    float4 c = mul(UNITY_MATRIX_VP, float4(wp, 1.0f));
			    float2 ndc = c.xy / c.w;
			    if (_ProjectionParams.x < 0.0f) ndc.y = -ndc.y;
			    return float4((ndc * 0.5f + 0.5f) * _ScreenParams.xy, 0.0f, c.w);
			}

			#if defined(_SOFT_EDGES) || defined(_CUSTOM_CUBE)   // blob_0_10 + params_0_2.txt
static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD0;
static float3 _v96;
static float3 v_TEXCOORD1;





static float4 _v9;
static float4 _v44;
static float _v118;

void Eyes_vert_main()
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

static float4 gl_FragCoord;
static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 _f699;





static float4 _f29[16];
static float3 _f81;
static bool2 _f93;
static int2 _f149;
static int _f154;
static bool _f175;
static float2 _f186;
static float3 _f217;
static float _f226;
static float _f230;
static float _f235;
static bool _f257;
static float4 _f279;
static float3 _f286;
static float4 _f303;
static float3 _f309;
static float3 _f373;
static float _f402;
static float _f405;
static float3 _f420;
static float2 _f473;
static float3 _f561;
static float3 _f613;

void Eyes_frag_main()
{
    float4 _f9 = EyesFragCoord(f_TEXCOORD0);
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
    _f175 = 0.5f < _GrahamNearFade.x;
    float2 _f189;
    if (_f175)
    {
        _f189 = _GrahamNearFade.yz;
    }
    else
    {
        _f189 = float2(_NearFadeStart, _NearFadeEnd);
    }
    _f186 = _f189;
    _f186.x = (-_f186.y) + _f186.x;
    _f186.x = max(_f186.x, 9.9999997473787516355514526367188e-05f);
    _f217 = (-f_TEXCOORD0) + _WorldSpaceCameraPos;
    _f226 = dot(_f217, _f217);
    _f230 = sqrt(_f226);
    _f226 = rsqrt(_f226);
    _f235 = (-_f186.y) + _f230;
    _f186.x = _f235 / _f186.x;
    _f186.x = clamp(_f186.x, 0.0f, 1.0f);
    _f81.x = (-_f81.x) + _f186.x;
    _f257 = _f81.x < 0.0f;
    if ((int(_f257) * (-1)) != 0)
    {
        discard;
    }
    _f81.x = dot(f_TEXCOORD1, f_TEXCOORD1);
    _f81.x = rsqrt(_f81.x);
    float3 _f283 = _f81.xxx * f_TEXCOORD1;
    _f279 = float4(_f283.x, _f283.y, _f283.z, _f279.w);
    _f286.x = _f279.y * _f279.y;
    _f286.x = (_f279.x * _f279.x) + (-_f286.x);
    _f303 = _f279.yzzx * _f279.xyzz;
    _f309.x = dot(unity_SHBr, _f303);
    _f309.y = dot(unity_SHBg, _f303);
    _f309.z = dot(unity_SHBb, _f303);
    _f286 = (unity_SHC.xyz * _f286.xxx) + _f309;
    _f279.w = 1.0f;
    _f303.x = dot(unity_SHAr, _f279);
    _f303.y = dot(unity_SHAg, _f279);
    _f303.z = dot(unity_SHAb, _f279);
    _f286 += _f303.xyz;
    _f81 = (_f286 * _Ambient.xxx) + float3(float3(_Emission, _Emission, _Emission));
    _f373 = _f226.xxx * _f217;
    _f217 = (_f217 * _f226.xxx) + float3(0.0f, 0.550000011920928955078125f, 0.25f);
    _f226 = dot(_f279.xyz, _f373);
    _f226 = clamp(_f226, 0.0f, 1.0f);
    _f226 = (-_f226) + 1.0f;
    _f230 = log2(_f226);
    _f230 *= _FacingPower;
    _f230 = exp2(_f230);
    _f402 = ddx(_f230);
    _f405 = ddy(_f230);
    _f402 = abs(_f402) + abs(_f405);
    _f402 = max(_f402, 9.9999997473787516355514526367188e-05f);
    _f405 = _PupilOutlineTEST + _PupilSize;
    _f420.x = _f402 + _f405;
    _f405 = (-_f402) + _f405;
    _f420.x = (-_f405) + _f420.x;
    _f405 = _f230 + (-_f405);
    _f420.x = 1.0f / _f420.x;
    _f405 *= _f420.x;
    _f405 = clamp(_f405, 0.0f, 1.0f);
    _f420.x = (_f405 * (-2.0f)) + 3.0f;
    _f405 *= _f405;
    _f405 = ((-_f420.x) * _f405) + 1.0f;
    float2 _f470 = _f402.xx + float2(_PupilSize, _EyeBackSize);
    _f420 = float3(_f470.x, _f470.y, _f420.z);
    _f473 = (-_f402.xx) + float2(_PupilSize, _EyeBackSize);
    float2 _f487 = (-_f473) + _f420.xy;
    _f420 = float3(_f487.x, _f487.y, _f420.z);
    _f473 = _f230.xx + (-_f473);
    float2 _f498 = 1.0f.xx / _f420.xy;
    _f420 = float3(_f498.x, _f498.y, _f420.z);
    float2 _f504 = _f420.xy * _f473;
    _f420 = float3(_f504.x, _f504.y, _f420.z);
    float2 _f511 = clamp(_f420.xy, 0.0f.xx, 1.0f.xx);
    _f420 = float3(_f511.x, _f511.y, _f420.z);
    _f473 = (_f420.xy * (-2.0f).xx) + 3.0f.xx;
    float2 _f524 = _f420.xy * _f420.xy;
    _f420 = float3(_f524.x, _f524.y, _f420.z);
    _f230 = ((-_f473.x) * _f420.x) + 1.0f;
    _f402 = _f420.y * _f473.y;
    _f405 = (-_f230) + _f405;
    _f405 = clamp(_f405, 0.0f, 1.0f);
    _f420 = (-_EyeWhite.xyz) + _EyeBack.xyz;
    _f420 = (_f402.xxx * _f420) + _EyeWhite.xyz;
    _f561 = (-_f420) + _OutlineStyle.xyz;
    _f420 = (_f405.xxx * _f561) + _f420;
    _f561 = (-_f420) + _PupilColor.xyz;
    _f420 = (_f230.xxx * _f561) + _f420;
    _f230 = dot(-_f373, _f279.xyz);
    _f230 += _f230;
    _f373 = (_f279.xyz * (-_f230.xxx)) + (-_f373);
    _f230 = _Smoothness;
    _f230 = clamp(_f230, 0.0f, 1.0f);
    _f230 = (-_f230) + 1.0f;
    _f230 *= 6.0f;
    _f613 = _ReflectionCube.SampleLevel(sampler_ReflectionCube, _f373, _f230).xyz;
    _f286 = _f613 * _ReflectionTint.xyz;
    _f230 = _f226 * _f226;
    _f226 = (_f226 * _f230) + (-1.0f);
    _f226 = (_ReflFresnel * _f226) + 1.0f;
    _f226 *= _Reflectivity;
    _f373 = _f226.xxx * _f286;
    _f81 = (_f420 * _f81) + _f373;
    _f226 = dot(_f217, _f217);
    _f226 = rsqrt(_f226);
    _f217 = _f226.xxx * _f217;
    _f226 = dot(_f279.xyz, _f217);
    _f226 = clamp(_f226, 0.0f, 1.0f);
    _f226 = log2(_f226);
    _f226 *= _GlintSharpness;
    _f226 = exp2(_f226);
    _f81 = (_f226.xxx * float3(float3(_GlintStrength, _GlintStrength, _GlintStrength))) + _f81;
    _f699 = float4(_f81.x, _f81.y, _f81.z, _f699.w);
    _f699.w = 1.0f;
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
				Eyes_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				Eyes_frag_main();
				return _f699;
			}
			#else   // blob_0_8 + params_0_0.txt
static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD0;
static float3 _v96;
static float3 v_TEXCOORD1;





static float4 _v9;
static float4 _v44;
static float _v118;

void Eyes_vert_main()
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

static float4 gl_FragCoord;
static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 _f648;





static float4 _f29[16];
static float3 _f81;
static bool2 _f93;
static int2 _f149;
static int _f154;
static bool _f175;
static float2 _f186;
static float3 _f217;
static float _f226;
static float _f230;
static float _f235;
static bool _f257;
static float4 _f279;
static float4 _f286;
static float4 _f303;
static float3 _f309;
static float3 _f379;
static float3 _f399;
static bool _f521;
static bool2 _f525;
static float3 _f559;
static float3 _f576;

void Eyes_frag_main()
{
    float4 _f9 = EyesFragCoord(f_TEXCOORD0);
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
    _f175 = 0.5f < _GrahamNearFade.x;
    float2 _f189;
    if (_f175)
    {
        _f189 = _GrahamNearFade.yz;
    }
    else
    {
        _f189 = float2(_NearFadeStart, _NearFadeEnd);
    }
    _f186 = _f189;
    _f186.x = (-_f186.y) + _f186.x;
    _f186.x = max(_f186.x, 9.9999997473787516355514526367188e-05f);
    _f217 = (-f_TEXCOORD0) + _WorldSpaceCameraPos;
    _f226 = dot(_f217, _f217);
    _f230 = sqrt(_f226);
    _f226 = rsqrt(_f226);
    _f235 = (-_f186.y) + _f230;
    _f186.x = _f235 / _f186.x;
    _f186.x = clamp(_f186.x, 0.0f, 1.0f);
    _f81.x = (-_f81.x) + _f186.x;
    _f257 = _f81.x < 0.0f;
    if ((int(_f257) * (-1)) != 0)
    {
        discard;
    }
    _f81.x = dot(f_TEXCOORD1, f_TEXCOORD1);
    _f81.x = rsqrt(_f81.x);
    float3 _f283 = _f81.xxx * f_TEXCOORD1;
    _f279 = float4(_f283.x, _f283.y, _f283.z, _f279.w);
    _f286.x = _f279.y * _f279.y;
    _f286.x = (_f279.x * _f279.x) + (-_f286.x);
    _f303 = _f279.yzzx * _f279.xyzz;
    _f309.x = dot(unity_SHBr, _f303);
    _f309.y = dot(unity_SHBg, _f303);
    _f309.z = dot(unity_SHBb, _f303);
    float3 _f333 = (unity_SHC.xyz * _f286.xxx) + _f309;
    _f286 = float4(_f333.x, _f333.y, _f333.z, _f286.w);
    _f279.w = 1.0f;
    _f303.x = dot(unity_SHAr, _f279);
    _f303.y = dot(unity_SHAg, _f279);
    _f303.z = dot(unity_SHAb, _f279);
    float3 _f356 = _f286.xyz + _f303.xyz;
    _f286 = float4(_f356.x, _f356.y, _f356.z, _f286.w);
    _f81 = (_f286.xyz * _Ambient.xxx) + float3(float3(_Emission, _Emission, _Emission));
    _f379 = _f226.xxx * _f217;
    _f217 = (_f217 * _f226.xxx) + float3(0.0f, 0.550000011920928955078125f, 0.25f);
    _f226 = dot(-_f379, _f279.xyz);
    _f226 += _f226;
    _f399 = (_f279.xyz * (-_f226.xxx)) + (-_f379);
    _f226 = dot(_f279.xyz, _f379);
    _f226 = clamp(_f226, 0.0f, 1.0f);
    _f226 = (-_f226) + 1.0f;
    _f230 = _Smoothness;
    _f230 = clamp(_f230, 0.0f, 1.0f);
    _f230 = (-_f230) + 1.0f;
    _f230 *= 6.0f;
    _f286 = unity_SpecCube0.SampleLevel(samplerunity_SpecCube0, _f399, _f230);
    _f303.x = _f286.w + (-1.0f);
    _f303.x = (unity_SpecCube0_HDR.w * _f303.x) + 1.0f;
    _f303.x = log2(_f303.x);
    _f303.x *= unity_SpecCube0_HDR.y;
    _f303.x = exp2(_f303.x);
    _f303.x *= unity_SpecCube0_HDR.x;
    float3 _f472 = _f286.xyz * _f303.xxx;
    _f303 = float4(_f472.x, _f472.y, _f472.z, _f303.w);
    float3 _f481 = _f303.xyz * _ReflectionTint.xyz;
    _f303 = float4(_f481.x, _f481.y, _f481.z, _f303.w);
    _f230 = _f226 * _f226;
    _f230 = (_f226 * _f230) + (-1.0f);
    _f226 = log2(_f226);
    _f226 *= _FacingPower;
    _f226 = exp2(_f226);
    _f230 = (_ReflFresnel * _f230) + 1.0f;
    _f230 *= _Reflectivity;
    _f379 = _f230.xxx * _f303.xyz;
    _f230 = _PupilOutlineTEST + _PupilSize;
    _f521 = _f226 >= _f230;
    float4 _f527 = _f226.xxxx;
    float4 _f536 = float4(_PupilSize, _EyeBackSize, _PupilSize, _PupilSize);
    _f525 = bool4(_f527.x >= _f536.x, _f527.y >= _f536.y, _f527.z >= _f536.z, _f527.w >= _f536.w).xy;
    _f226 = _f521 ? 0.0f : 1.0f;
    bool2 _f546 = _f525.x.xx;
    float2 _f547 = float2(_f546.x ? float2(0.0f, -0.0f).x : float2(1.0f, -1.0f).x, _f546.y ? float2(0.0f, -0.0f).y : float2(1.0f, -1.0f).y);
    _f399 = float3(_f547.x, _f399.y, _f547.y);
    _f230 = float(_f525.y);
    _f226 += _f399.z;
    _f226 = max(_f226, 0.0f);
    _f559 = (-_EyeWhite.xyz) + _EyeBack.xyz;
    _f559 = (_f230.xxx * _f559) + _EyeWhite.xyz;
    _f576 = (-_f559) + _OutlineStyle.xyz;
    _f559 = (_f226.xxx * _f576) + _f559;
    _f576 = (-_f559) + _PupilColor.xyz;
    _f399 = (_f399.xxx * _f576) + _f559;
    _f81 = (_f399 * _f81) + _f379;
    _f226 = dot(_f217, _f217);
    _f226 = rsqrt(_f226);
    _f217 = _f226.xxx * _f217;
    _f226 = dot(_f279.xyz, _f217);
    _f226 = clamp(_f226, 0.0f, 1.0f);
    _f226 = log2(_f226);
    _f226 *= _GlintSharpness;
    _f226 = exp2(_f226);
    _f81 = (_f226.xxx * float3(float3(_GlintStrength, _GlintStrength, _GlintStrength))) + _f81;
    _f648 = float4(_f81.x, _f81.y, _f81.z, _f648.w);
    _f648.w = 1.0f;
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
				Eyes_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				Eyes_frag_main();
				return _f648;
			}
			#endif
			ENDCG
		}
	}
}
