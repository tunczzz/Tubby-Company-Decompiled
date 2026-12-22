// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Gore Blood Drop.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Gore Blood Drop" {
	Properties {
		_Bright ("Brightness", Range(0.5, 3)) = 1
		_MinLight ("Never darker than", Range(0, 0.5)) = 0.1
		_EyeGlint ("Highlight", Range(0, 2)) = 0.7
	}
	SubShader {
		Tags { "Queue"="AlphaTest" "IgnoreProjector"="True" "RenderType"="TransparentCutout" }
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

			float _Bright;
			float _EyeGlint;
			float3 _GlobalVolumeInvSize;
			float3 _GlobalVolumeMin;
			float _MinLight;
			Texture3D _Volume0;
			Texture3D _Volume1;
			Texture3D _Volume2;
			SamplerState sampler_Volume0;
			SamplerState sampler_Volume1;
			SamplerState sampler_Volume2;

static float4 v_glPosition;
static float4 _v11;
static float2 v_TEXCOORD0;
static float2 _v90;
static float3 v_TEXCOORD1;
static float3 v_TEXCOORD2;
static float3 v_TEXCOORD3;





static float4 _v9;
static float4 _v45;
static float4 _v51;
static float _v110;
static bool _v120;
static float4 _v152;
static float3 _v204;
static float4 _v210;
static float3 _v225;
static bool _v253;
static float3 _v271;
static float _v317;
static float3 _v510;

void GoreBloodDrop_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v45 = _v9 + transpose(unity_ObjectToWorld)[3];
    _v51 = _v45.yyyy * transpose(unity_MatrixVP)[1];
    _v51 = (transpose(unity_MatrixVP)[0] * _v45.xxxx) + _v51;
    _v51 = (transpose(unity_MatrixVP)[2] * _v45.zzzz) + _v51;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v45.wwww) + _v51;
    v_TEXCOORD0 = (_v90 * 2.0f.xx) + (-1.0f).xx;
    float3 _v106 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = float4(_v106.x, _v106.y, _v106.z, _v9.w);
    _v110 = dot(_GlobalVolumeInvSize, 1.0f.xxx);
    _v120 = 1.0000000116860974230803549289703e-07f < _v110;
    if (_v120)
    {
        float3 _v133 = _v9.xyz + (-_GlobalVolumeMin);
        _v45 = float4(_v133.x, _v133.y, _v133.z, _v45.w);
        float3 _v140 = _v45.xyz * _GlobalVolumeInvSize;
        _v45 = float4(_v140.x, _v140.y, _v140.z, _v45.w);
        _v51 = _Volume0.SampleLevel(sampler_Volume0, _v45.xyz, 0.0f);
        _v152 = _Volume1.SampleLevel(sampler_Volume1, _v45.xyz, 0.0f).yxwz;
        _v45 = _Volume2.SampleLevel(sampler_Volume2, _v45.xyz, 0.0f).xzwy;
    }
    else
    {
        _v51.y = unity_SHAg.w;
        _v51.z = unity_SHAb.w;
        _v51 = float4(unity_SHAr.wz.x, _v51.y, _v51.z, unity_SHAr.wz.y);
        _v152 = float4(unity_SHAg.xz.x, _v152.y, unity_SHAg.xz.y, _v152.w);
        _v152.y = unity_SHAr.x;
        _v152.w = unity_SHAb.x;
        _v45 = float4(_v45.x, unity_SHAb.yz.x, unity_SHAb.yz.y, _v45.w);
        _v45.x = unity_SHAr.y;
        _v45.w = unity_SHAg.y;
    }
    _v204 = max(_v51.xyz, 9.9999997473787516355514526367188e-06f.xxx);
    float3 _v214 = _v152.yxw / _v204;
    _v210 = float4(_v214.x, _v214.y, _v214.z, _v210.w);
    _v210.x = dot(_v210.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _v225 = _v45.xwy / _v204;
    _v210.y = dot(_v225, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _v51.x = _v152.z;
    _v51.y = _v45.z;
    _v225 = _v51.wxy / _v204;
    _v210.z = dot(_v225, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _v110 = dot(_v210.xyz, _v210.xyz);
    _v110 = sqrt(_v110);
    _v253 = 9.9999997473787516355514526367188e-05f < _v110;
    _v225 = _v210.xyz / _v110.xxx;
    float3 _v264;
    if (_v253)
    {
        _v264 = _v225;
    }
    else
    {
        _v264 = float3(0.0f, 1.0f, 0.0f);
    }
    _v225 = _v264;
    _v271 = _v45.xwy * _v210.yyy;
    float3 _v283 = (_v210.xxx * _v152.yxw) + _v271;
    _v210 = float4(_v283.x, _v283.y, _v210.z, _v283.z);
    float3 _v293 = (_v210.zzz * _v51.wxy) + _v210.xyw;
    _v210 = float4(_v293.x, _v293.y, _v293.z, _v210.w);
    float3 _v302 = (_v210.xyz * 0.5f.xxx) + _v204;
    _v210 = float4(_v302.x, _v302.y, _v302.z, _v210.w);
    float3 _v308 = max(_v210.xyz, 0.0f.xxx);
    _v210 = float4(_v308.x, _v308.y, _v308.z, _v210.w);
    _v110 = dot(_v210.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    _v110 += 0.0500000007450580596923828125f;
    _v317 = dot(_LightColor0.xyz, float3(0.2125999927520751953125f, 0.715200006961822509765625f, 0.072200000286102294921875f));
    float3 _v328 = _v317.xxx * _WorldSpaceLightPos0.xyz;
    _v210 = float4(_v328.x, _v328.y, _v328.z, _v210.w);
    float3 _v337 = (_v225 * _v110.xxx) + _v210.xyz;
    _v210 = float4(_v337.x, _v337.y, _v337.z, _v210.w);
    float3 _v344 = _v210.xyz + float3(0.0f, 0.0199999995529651641845703125f, 0.0f);
    _v210 = float4(_v344.x, _v344.y, _v344.z, _v210.w);
    _v110 = dot(_v210.xyz, _v210.xyz);
    _v110 = rsqrt(_v110);
    float3 _v358 = _v110.xxx * _v210.xyz;
    _v210 = float4(_v358.x, _v358.y, _v358.z, _v210.w);
    _v51.x = _v152.y;
    _v51.y = _v45.x;
    float3 _v369 = _v51.xyw * 0.5f.xxx;
    _v51 = float4(_v369.x, _v369.y, _v369.z, _v51.w);
    _v152.y = _v45.w;
    float3 _v377 = _v152.xyz * 0.5f.xxx;
    _v152 = float4(_v377.x, _v377.y, _v377.z, _v152.w);
    _v45.x = _v152.w;
    float3 _v385 = _v45.xzy * 0.5f.xxx;
    _v45 = float4(_v385.x, _v385.y, _v385.z, _v45.w);
    _v110 = dot(_v51.xyz, _v51.xyz);
    _v225.x = sqrt(_v110);
    _v110 = dot(_v152.xyz, _v152.xyz);
    _v225.y = sqrt(_v110);
    _v110 = dot(_v45.xyz, _v45.xyz);
    _v225.z = sqrt(_v110);
    float3 _v413 = max(_v225, 9.9999997473787516355514526367188e-06f.xxx);
    _v51 = float4(_v413.x, _v51.y, _v413.y, _v413.z);
    _v45.x = _v51.y;
    _v45.y = _v152.y;
    float3 _v426 = _v45.xyz / _v51.xzw;
    _v45 = float4(_v426.x, _v426.y, _v426.z, _v45.w);
    float3 _v432 = (_v45.xyz * 0.5f.xxx) + 0.5f.xxx;
    _v45 = float4(_v432.x, _v432.y, _v432.z, _v45.w);
    float3 _v439 = clamp(_v45.xyz, 0.0f.xxx, 1.0f.xxx);
    _v45 = float4(_v439.x, _v439.y, _v439.z, _v45.w);
    float3 _v444 = _v225 / _v204;
    _v51 = float4(_v444.x, _v444.y, _v444.z, _v51.w);
    float3 _v449 = min(_v51.xyz, 1.0f.xxx);
    _v51 = float4(_v449.x, _v449.y, _v449.z, _v51.w);
    float3 _v456 = (_v51.xyz * 2.0f.xxx) + 1.0f.xxx;
    _v152 = float4(_v456.x, _v456.y, _v456.z, _v152.w);
    _v225 = (-_v51.xyz) + 1.0f.xxx;
    _v271 = _v51.xyz + 1.0f.xxx;
    _v225 /= _v271;
    _v271 = (-_v225) + 1.0f.xxx;
    float3 _v475 = (_v51.xyz * 2.0f.xxx) + 2.0f.xxx;
    _v51 = float4(_v475.x, _v475.y, _v475.z, _v51.w);
    float3 _v481 = _v51.xyz * _v271;
    _v51 = float4(_v481.x, _v481.y, _v481.z, _v51.w);
    float3 _v486 = log2(_v45.xyz);
    _v45 = float4(_v486.x, _v486.y, _v486.z, _v45.w);
    float3 _v493 = _v45.xyz * _v152.xyz;
    _v45 = float4(_v493.x, _v493.y, _v493.z, _v45.w);
    float3 _v498 = exp2(_v45.xyz);
    _v45 = float4(_v498.x, _v498.y, _v498.z, _v45.w);
    float3 _v507 = (_v51.xyz * _v45.xyz) + _v225;
    _v45 = float4(_v507.x, _v507.y, _v507.z, _v45.w);
    _v510 = _LightColor0.xyz * 0.60000002384185791015625f.xxx;
    float3 _v522 = (_v204 * _v45.xyz) + _v510;
    _v45 = float4(_v522.x, _v522.y, _v522.z, _v45.w);
    float3 _v531 = _v45.xyz * _Bright.xxx;
    _v45 = float4(_v531.x, _v531.y, _v531.z, _v45.w);
    float3 _v548 = max(_v45.xyz, float3(float3(_MinLight, _MinLight, _MinLight)));
    _v45 = float4(_v548.x, _v548.y, _v548.z, _v45.w);
    float3 _v553 = min(_v45.xyz, 2.0f.xxx);
    _v45 = float4(_v553.x, _v553.y, _v553.z, _v45.w);
    v_TEXCOORD1 = _v45.xyz;
    v_TEXCOORD2 = _v9.xyz;
    v_TEXCOORD3 = _v210.xyz;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD2;
static float3 f_TEXCOORD3;
static float3 f_TEXCOORD1;
static float4 _f405;





static float3 _f9;
static bool _f28;
static float3 _f48;
static float4 _f55;
static float _f61;
static int _f77;
static int _f83;
static bool _f88;
static float _f97;
static float3 _f100;
static float3 _f105;
static float3 _f110;
static float _f140;
static bool _f166;

void GoreBloodDrop_frag_main()
{
    _f9.x = dot(f_TEXCOORD0, f_TEXCOORD0);
    _f9.x = (-_f9.x) + 1.0f;
    _f28 = _f9.x < 0.0f;
    _f9.x = sqrt(_f9.x);
    if ((int(_f28) * (-1)) != 0)
    {
        discard;
    }
    float2 _f50 = ddx(f_TEXCOORD0);
    _f48 = float3(_f50.x, _f50.y, _f48.z);
    float2 _f58 = ddy(f_TEXCOORD0.yx);
    _f55 = float4(_f58.x, _f58.y, _f55.z, _f55.w);
    _f61 = _f48.y * _f55.y;
    _f61 = (_f48.x * _f55.x) + (-_f61);
    _f77 = int((0.0f < _f61) ? 4294967295u : 0u);
    _f83 = int((_f61 < 0.0f) ? 4294967295u : 0u);
    _f88 = 9.9999999600419720025001879548654e-13f < abs(_f61);
    _f77 = (-_f77) + _f83;
    _f97 = float(_f77);
    _f100 = ddy(f_TEXCOORD2);
    _f105 = _f48.yyy * _f100;
    _f110 = ddx(f_TEXCOORD2);
    _f105 = (_f110 * _f55.xxx) + (-_f105);
    float3 _f123 = _f55.yyy * _f110;
    _f55 = float4(_f123.x, _f123.y, _f55.z, _f123.z);
    float3 _f133 = (_f100 * _f48.xxx) + (-_f55.xyw);
    _f55 = float4(_f133.x, _f133.y, _f55.z, _f133.z);
    _f48.x = dot(_f105, _f105);
    _f140 = rsqrt(_f48.x);
    _f28 = 9.9999996826552253889678874634872e-21f < _f48.x;
    _f28 = _f28 && _f88;
    _f100 = _f140.xxx * _f105;
    _f100 = _f97.xxx * _f100;
    _f140 = dot(_f55.xyw, _f55.xyw);
    _f61 = rsqrt(_f140);
    _f166 = 9.9999996826552253889678874634872e-21f < _f140;
    _f28 = _f166 && _f28;
    float3 _f176 = _f61.xxx * _f55.xyw;
    _f55 = float4(_f176.x, _f176.y, _f55.z, _f176.z);
    float3 _f183 = _f97.xxx * _f55.xyw;
    _f55 = float4(_f183.x, _f183.y, _f183.z, _f55.w);
    _f105 = _f55.yzx * _f100.zxy;
    _f105 = (_f100.yzx * _f55.zxy) + (-_f105);
    float3 _f203 = _f55.xyz * f_TEXCOORD0.yyy;
    _f55 = float4(_f203.x, _f203.y, _f203.z, _f55.w);
    float3 _f212 = (_f100 * f_TEXCOORD0.xxx) + _f55.xyz;
    _f55 = float4(_f212.x, _f212.y, _f212.z, _f55.w);
    _f140 = dot(_f105, _f105);
    _f140 = rsqrt(_f140);
    _f100 = _f140.xxx * _f105;
    _f105 = (-f_TEXCOORD2) + _WorldSpaceCameraPos;
    _f140 = dot(_f105, _f105);
    _f140 = rsqrt(_f140);
    _f110 = _f140.xxx * _f105;
    _f105 = (_f105 * _f140.xxx) + f_TEXCOORD3;
    _f140 = dot(_f100, _f110);
    _f166 = _f140 < 0.0f;
    float _f256;
    if (_f166)
    {
        _f256 = -_f9.x;
    }
    else
    {
        _f256 = _f9.x;
    }
    _f140 = _f256;
    _f9.x = (-_f9.x) + 1.0f;
    _f9.x *= _f9.x;
    _f9.x = ((-_f9.x) * 0.550000011920928955078125f) + 1.0f;
    float3 _f290 = (_f100 * _f140.xxx) + _f55.xyz;
    _f55 = float4(_f290.x, _f290.y, _f290.z, _f55.w);
    _f140 = dot(_f55.xyz, _f55.xyz);
    _f140 = rsqrt(_f140);
    float3 _f304 = _f140.xxx * _f55.xyz;
    _f55 = float4(_f304.x, _f304.y, _f304.z, _f55.w);
    float3 _f309;
    if (_f28)
    {
        _f309 = _f55.xyz;
    }
    else
    {
        _f309 = _f110;
    }
    _f48 = _f309;
    _f55.x = dot(_f105, _f105);
    _f55.x = rsqrt(_f55.x);
    float3 _f328 = _f55.xxx * _f105;
    _f55 = float4(_f328.x, _f328.y, _f328.z, _f55.w);
    _f55.x = dot(_f48, _f55.xyz);
    _f55.x = clamp(_f55.x, 0.0f, 1.0f);
    _f48.x = dot(_f48, f_TEXCOORD3);
    _f48.x = (_f48.x * 0.5f) + 0.5f;
    _f48.x = clamp(_f48.x, 0.0f, 1.0f);
    _f48.x = (_f48.x * 0.60000002384185791015625f) + 0.4000000059604644775390625f;
    _f9.x *= _f48.x;
    _f48.x = log2(_f55.x);
    _f48.x *= 48.0f;
    _f48.x = exp2(_f48.x);
    _f48.x *= _EyeGlint;
    _f48 = _f48.xxx * float3(1.0f, 0.85000002384185791015625f, 0.85000002384185791015625f);
    _f9 = (_f9.xxx * float3(0.17000000178813934326171875f, 0.007000000216066837310791015625f, 0.007000000216066837310791015625f)) + _f48;
    _f9 *= f_TEXCOORD1;
    _f405 = float4(_f9.x, _f9.y, _f9.z, _f405.w);
    _f405.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float2 a1 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float3 t1 : TEXCOORD1;
				float3 t2 : TEXCOORD2;
				float3 t3 : TEXCOORD3;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v90 = v.a1;
				GoreBloodDrop_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.t2 = v_TEXCOORD2;
				o.t3 = v_TEXCOORD3;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD3 = i.t3;
				GoreBloodDrop_frag_main();
				return _f405;
			}
			ENDCG
		}
	}
}
