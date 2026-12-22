// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Smoke Particle.json. Bodies are the game's code verbatim.
// HAND-FIXED after generation: the generator only carries vs_TEXCOORDn varyings, so the vertex-colour varying
// (_v163 -> _f36: particle colour, alpha * near-camera fade) is wired through v2f.col by hand. Re-running the cfg drops it.
Shader "GrahamVR/Smoke Particle" {
	Properties {
		_MainTex ("Smoke sheet", 2D) = "white" {}
		_LitColor ("Lit colour (top)", Vector) = (1,1,1,1)
		_ShadeColor ("Shadow colour (bottom)", Vector) = (0.45,0.47,0.5,1)
		_LitTop ("Fully lit at height (world y)", Float) = 15.5
		_LitBottom ("Fully shaded at height (world y)", Float) = 10
		_Scatter ("Glow looking toward the light", Range(0, 3)) = 1.2
		_ScatterPower ("Glow tightness", Range(1, 16)) = 4
		_LightDir ("Light comes from (world)", Vector) = (0,1,0,0)
		_NearFade ("Camera fade distance (m)", Float) = 1.5
		_Occlusion ("How much it hides what's behind", Range(0, 1)) = 0.45
	}
	SubShader {
		Tags { "Queue"="Transparent" "RenderType"="Transparent" "IgnoreProjector"="True" "PreviewType"="Plane" }
		Pass {
			Blend One OneMinusSrcAlpha
			ZWrite Off
			ZTest LEqual
			Cull Off
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _LightDir;
			float _LitBottom;
			float4 _LitColor;
			float _LitTop;
			float4 _MainTex_ST;
			float _NearFade;
			float _Occlusion;
			float _Scatter;
			float _ScatterPower;
			float4 _ShadeColor;
			Texture2D _MainTex;
			SamplerState sampler_MainTex;

static float4 v_glPosition;
static float4 _v11;
static float4 _v156;
static float4 _v163;
static float2 v_TEXCOORD0;
static float2 _v176;
static float3 v_TEXCOORD1;





static float4 _v9;
static float4 _v44;
static float4 _v61;
static float _v105;
static float _v125;
static float _v277;
static float3 _v282;

void SmokeParticle_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v44 = _v9 + transpose(unity_ObjectToWorld)[3];
    float3 _v58 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = float4(_v58.x, _v58.y, _v58.z, _v9.w);
    _v61 = _v44.yyyy * transpose(unity_MatrixVP)[1];
    _v61 = (transpose(unity_MatrixVP)[0] * _v44.xxxx) + _v61;
    _v61 = (transpose(unity_MatrixVP)[2] * _v44.zzzz) + _v61;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v44.wwww) + _v61;
    float3 _v101 = (-_v9.xyz) + _WorldSpaceCameraPos;
    _v9 = float4(_v101.x, _v9.y, _v101.y, _v101.z);
    _v105 = _v9.y + (-_LitBottom);
    _v44.x = dot(_v9.xzw, _v9.xzw);
    _v44.x = sqrt(_v44.x);
    _v125 = ((-_NearFade) * 0.300000011920928955078125f) + _v44.x;
    float3 _v140 = (-_v9.xzw) / _v44.xxx;
    _v9 = float4(_v140.x, _v9.y, _v140.y, _v140.z);
    _v44.x = _v125 / _NearFade;
    _v44.x = clamp(_v44.x, 0.0f, 1.0f);
    _v44.x *= _v156.w;
    _v163.w = _v44.x;
    _v163 = float4(_v156.xyz.x, _v156.xyz.y, _v156.xyz.z, _v163.w);
    v_TEXCOORD0 = (_v176 * _MainTex_ST.xy) + _MainTex_ST.zw;
    _v44.x = dot(_LightDir.xyz, _LightDir.xyz);
    _v44.x = rsqrt(_v44.x);
    float3 _v204 = _v44.xxx * _LightDir.xyz;
    _v44 = float4(_v204.x, _v204.y, _v204.z, _v44.w);
    _v9.x = dot(_v9.xzw, _v44.xyz);
    _v9.x = clamp(_v9.x, 0.0f, 1.0f);
    _v9.x = log2(_v9.x);
    _v9.x *= _ScatterPower;
    _v9.x = exp2(_v9.x);
    float3 _v238 = _v9.xxx * _LitColor.xyz;
    _v9 = float4(_v238.x, _v9.y, _v238.y, _v238.z);
    float3 _v255 = _v9.xzw * float3(float3(_Scatter, _Scatter, _Scatter));
    _v9 = float4(_v255.x, _v9.y, _v255.y, _v255.z);
    _v44.x = (-_LitBottom) + _LitTop;
    _v44.x = max(_v44.x, 0.00999999977648258209228515625f);
    _v105 /= _v44.x;
    _v105 = clamp(_v105, 0.0f, 1.0f);
    _v277 = _v105 * _v105;
    _v282.x = ((-_v105) * 2.0f) + 3.0f;
    _v277 = _v282.x * _v277;
    _v282 = _LitColor.xyz + (-_ShadeColor.xyz);
    _v282 = (_v277.xxx * _v282) + _ShadeColor.xyz;
    _v277 = (_v277 * 0.60000002384185791015625f) + 0.4000000059604644775390625f;
    float3 _v322 = (_v9.xzw * _v277.xxx) + _v282;
    _v9 = float4(_v322.x, _v322.y, _v322.z, _v9.w);
    v_TEXCOORD1 = _v9.xyz;
    
}

static float2 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 _f36;
static float4 _f46;





static float4 _f9;
static float3 _f22;
static float _f30;
static float _f53;

void SmokeParticle_frag_main()
{
    _f9 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f22 = _f9.xyz * f_TEXCOORD1;
    _f30 = _f9.w * _f36.w;
    _f22 *= _f36.xyz;
    float3 _f50 = _f30.xxx * _f22;
    _f46 = float4(_f50.x, _f50.y, _f50.z, _f46.w);
    _f53 = _f30 * _Occlusion;
    _f46.w = _f53;
}

			struct appdata {
				float4 a0 : POSITION;
				float4 a1 : COLOR;
				float2 a2 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float3 t1 : TEXCOORD1;
				float4 col : COLOR0;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v156 = v.a1;
				_v176 = v.a2;
				SmokeParticle_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				o.col = _v163;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				_f36 = i.col;
				SmokeParticle_frag_main();
				return _f46;
			}
			ENDCG
		}
	}
}
