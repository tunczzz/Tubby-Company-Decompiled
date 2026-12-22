// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_BTM TV Screen.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/BTM TV Screen" {
	Properties {
		_MainTex ("Feed", 2D) = "black" {}
		_Static ("Static", Range(0, 1)) = 1
		_Brightness ("Brightness", Range(0, 2)) = 1.05
		_Scanlines ("Scanline Count", Float) = 220
		_ScanStrength ("Scanline Strength", Range(0, 1)) = 0.22
		_Fringe ("Colour Fringe", Range(0, 0.01)) = 0.0025
		_Vignette ("Vignette", Range(0, 2)) = 0.9
	}
	SubShader {
		Tags { "Queue"="Geometry" "RenderType"="Opaque" }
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

			float _Brightness;
			float _Fringe;
			float4 _MainTex_ST;
			float _ScanStrength;
			float _Scanlines;
			float _Static;
			float _Vignette;
			Texture2D _MainTex;
			SamplerState sampler_MainTex;

static float4 v_glPosition;
static float4 _v11;
static float2 v_TEXCOORD0;
static float2 _v86;





static float4 _v9;
static float4 _v48;

void TVScreen_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v48 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v48 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v48;
    _v48 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v48;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v48;
    v_TEXCOORD0 = (_v86 * _MainTex_ST.xy) + _MainTex_ST.zw;
    
}

static float2 f_TEXCOORD0;
static float4 _f452;





static float4 _f9;
static float _f26;
static float4 _f32;
static float4 _f42;
static float4 _f87;
static float _f102;
static float _f130;
static bool _f152;
static float2 _f199;
static float _f214;
static bool _f224;
static float3 _f272;
static float _f304;

void TVScreen_frag_main()
{
    _f9 = _Time.yyyy * float4(24.0f, 3.0f, 1.2999999523162841796875f, 7.309999942779541015625f);
    _f26 = frac(_f9.w);
    float2 _f39 = _f26.xx * float2(97.3000030517578125f, 57.09999847412109375f);
    _f32 = float4(_f39.x, _f39.y, _f32.z, _f32.w);
    float3 _f52 = f_TEXCOORD0.yxy * float3(180.0f, 320.0f, 200.0f);
    _f42 = float4(_f52.x, _f52.y, _f52.z, _f42.w);
    float3 _f57 = floor(_f42.xyz);
    _f42 = float4(_f57.x, _f57.y, _f57.z, _f42.w);
    float2 _f67 = (_f42.yz * 0.731000006198883056640625f.xx) + _f32.xy;
    _f32 = float4(_f67.x, _f67.y, _f32.z, _f32.w);
    _f26 = dot(_f32.xy, float2(12.98980045318603515625f, 78.233001708984375f));
    _f26 = sin(_f26);
    _f26 *= 43758.546875f;
    _f26 = frac(_f26);
    _f32.w = _f42.x;
    _f87 = _Time.yyyy * float4(30.0f, 12.0f, 0.119999997317790985107421875f, 50.0f);
    float3 _f99 = floor(_f87.xyw);
    _f32 = float4(_f99.x, _f99.y, _f99.z, _f32.w);
    _f102 = (f_TEXCOORD0.y * 0.60000002384185791015625f) + (-_f87.z);
    _f102 = frac(_f102);
    _f102 += (-0.5f);
    _f102 = (-abs(_f102)) + 0.07999999821186065673828125f;
    _f102 *= 12.5f;
    _f102 = max(_f102, 0.0f);
    _f130 = dot(_f32.wx, float2(12.98980045318603515625f, 78.233001708984375f));
    _f87.x = dot(_f32.wy, float2(12.98980045318603515625f, 78.233001708984375f));
    _f87.x = sin(_f87.x);
    _f87.x *= 43758.546875f;
    _f87.x = frac(_f87.x);
    _f152 = _f87.x >= 0.98500001430511474609375f;
    _f87.x = _f152 ? 0.60000002384185791015625f : 0.0f;
    _f130 = sin(_f130);
    _f130 *= 43758.546875f;
    _f130 = frac(_f130);
    _f130 *= 0.25f;
    _f26 = (_f26 * 0.85000002384185791015625f) + _f130;
    _f26 = _f87.x + _f26;
    _f26 = min(_f26, 1.0f);
    float2 _f183 = floor(_f9.xy);
    _f87 = float4(_f183.x, _f183.y, _f87.z, _f87.w);
    _f42.w = _f87.x;
    _f9.y = dot(_f42.xw, float2(12.98980045318603515625f, 78.233001708984375f));
    float2 _f195 = sin(_f9.zy);
    _f9 = float4(_f195.x, _f195.y, _f9.z, _f9.w);
    _f199.x = _f9.y * 43758.546875f;
    _f199.x = frac(_f199.x);
    _f199.x += (-0.5f);
    _f87.z = 7.0f;
    _f214 = dot(_f87.yz, float2(12.98980045318603515625f, 78.233001708984375f));
    _f214 = sin(_f214);
    _f214 *= 43758.546875f;
    _f214 = frac(_f214);
    _f224 = 0.930000007152557373046875f < _f214;
    _f199.y = _f224 ? 0.01200000010430812835693359375f : 0.0f;
    _f199 *= _Static.xx;
    _f199.x = (_f199.x * 0.02999999932944774627685546875f) + _f199.y;
    _f87.x = _f199.x + f_TEXCOORD0.x;
    _f199.x = _Static * 0.0199999995529651641845703125f;
    _f9.x = (_f199.x * _f9.x) + f_TEXCOORD0.y;
    _f87.y = frac(_f9.x);
    _f272.y = _MainTex.Sample(sampler_MainTex, _f87.xy).y;
    _f32.x = _Fringe;
    _f32.y = 0.0f;
    _f32.w = 3.0f;
    float2 _f293 = _f32.xy + _f87.xy;
    _f42 = float4(_f293.x, _f42.y, _f293.y, _f42.w);
    float2 _f301 = (-_f32.xy) + _f87.xy;
    _f32 = float4(_f301.x, _f301.y, _f32.z, _f32.w);
    _f304 = dot(_f32.zw, float2(12.98980045318603515625f, 78.233001708984375f));
    _f304 = sin(_f304);
    _f304 *= 43758.546875f;
    _f304 = frac(_f304);
    _f304 = (_f304 * 0.02999999932944774627685546875f) + 0.9700000286102294921875f;
    _f272.z = _MainTex.Sample(sampler_MainTex, _f32.xy).z;
    _f272.x = _MainTex.Sample(sampler_MainTex, _f42.xz).x;
    float3 _f337 = (_f26.xxx * 0.89999997615814208984375f.xxx) + (-_f272);
    _f32 = float4(_f337.x, _f337.y, _f32.z, _f337.z);
    float3 _f347 = (_Static.xxx * _f32.xyw) + _f272;
    _f9 = float4(_f347.x, _f347.y, _f347.z, _f9.w);
    _f26 = (_f102 * (-2.0f)) + 3.0f;
    _f32.x = _f102 * _f102;
    _f26 *= _f32.x;
    float3 _f369 = (_f26.xxx * 0.0599999986588954925537109375f.xxx) + _f9.xyz;
    _f9 = float4(_f369.x, _f369.y, _f369.z, _f9.w);
    _f26 = f_TEXCOORD0.y * _Scanlines;
    _f26 *= 6.28318023681640625f;
    _f26 = sin(_f26);
    _f26 = (_f26 * 0.5f) + 0.5f;
    _f26 = ((-_ScanStrength) * _f26) + 1.0f;
    float3 _f398 = _f26.xxx * _f9.xyz;
    _f9 = float4(_f398.x, _f398.y, _f398.z, _f9.w);
    float3 _f405 = _f304.xxx * _f9.xyz;
    _f9 = float4(_f405.x, _f405.y, _f405.z, _f9.w);
    float2 _f410 = f_TEXCOORD0 + (-0.5f).xx;
    _f32 = float4(_f410.x, _f410.y, _f32.z, _f32.w);
    _f26 = dot(_f32.xy, _f32.xy);
    _f26 = ((-_f26) * _Vignette) + 1.0f;
    _f26 = clamp(_f26, 0.0f, 1.0f);
    float3 _f431 = _f26.xxx * _f9.xyz;
    _f9 = float4(_f431.x, _f431.y, _f431.z, _f9.w);
    float3 _f448 = _f9.xyz * float3(float3(_Brightness, _Brightness, _Brightness));
    _f9 = float4(_f448.x, _f448.y, _f448.z, _f9.w);
    _f452 = float4(_f9.xyz.x, _f9.xyz.y, _f9.xyz.z, _f452.w);
    _f452.w = 1.0f;
}

			struct appdata {
				float4 a0 : POSITION;
				float2 a1 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v86 = v.a1;
				TVScreen_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				TVScreen_frag_main();
				return _f452;
			}
			ENDCG
		}
	}
}
