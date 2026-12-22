// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Nametag.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Nametag" {
	Properties {
		_MainTex ("Picture (white = none)", 2D) = "white" {}
		_FillTop ("Fill Top", Vector) = (0.085,0.095,0.115,0.94)
		_FillBottom ("Fill Bottom", Vector) = (0.05,0.055,0.07,0.94)
		_Border ("Border", Vector) = (1,1,1,0.12)
		_Radius ("Corner Radius", Float) = 0.04
		_BorderWidth ("Border Width", Float) = 0.004
		_Rect ("Rect (w, h, -, -)", Vector) = (0.6,0.2,0,0)
	}
	SubShader {
		Tags { "Queue"="Transparent-10" "IgnoreProjector"="True" "RenderType"="Transparent" }
		Pass {
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest LEqual
			Cull Off
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Border;
			float _BorderWidth;
			float4 _FillBottom;
			float4 _FillTop;
			float _Radius;
			float4 _Rect;
			Texture2D _MainTex;
			SamplerState sampler_MainTex;

static float4 v_glPosition;
static float4 _v11;
static float2 v_TEXCOORD0;
static float2 _v86;





static float4 _v9;
static float4 _v48;

void Nametag_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v48 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v48 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v48;
    _v48 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v48;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v48;
    v_TEXCOORD0 = _v86;
    
}

static float2 f_TEXCOORD0;
static float4 _f225;





static float2 _f9;
static float2 _f16;
static float4 _f66;
static float _f83;
static float4 _f184;
static float3 _f194;
static float4 _f208;

void Nametag_frag_main()
{
    _f9 = f_TEXCOORD0 + (-0.5f).xx;
    _f16 = max(_Rect.xy, 9.9999997473787516355514526367188e-05f.xx);
    _f9 = _f16 * _f9;
    _f9 = ((-_f16) * 0.5f.xx) + abs(_f9);
    _f16 *= 0.5f.xx;
    _f16.x = min(_f16.y, _f16.x);
    _f16.x = min(_f16.x, _Radius);
    _f9 = _f16.xx + _f9;
    float2 _f70 = max(_f9, 0.0f.xx);
    _f66 = float4(_f70.x, _f70.y, _f66.z, _f66.w);
    _f9.x = max(_f9.y, _f9.x);
    _f9.x = min(_f9.x, 0.0f);
    _f83 = dot(_f66.xy, _f66.xy);
    _f83 = sqrt(_f83);
    _f9.x += _f83;
    _f9.x = (-_f16.x) + _f9.x;
    _f83 = ddx(_f9.x);
    _f16.x = ddy(_f9.x);
    _f83 = abs(_f16.x) + abs(_f83);
    _f83 = max(_f83, 9.9999997473787516355514526367188e-06f);
    _f16.x = (_BorderWidth * 0.5f) + _f9.x;
    _f9.x /= _f83;
    _f16.x = ((-_BorderWidth) * 0.5f) + abs(_f16.x);
    _f9.y = _f16.x / _f83;
    _f9 = (-_f9) + 0.5f.xx;
    _f9 = clamp(_f9, 0.0f.xx, 1.0f.xx);
    _f83 = _f9.y * _Border.w;
    _f16.x = f_TEXCOORD0.y;
    _f16.x = clamp(_f16.x, 0.0f, 1.0f);
    _f66 = _FillTop + (-_FillBottom);
    _f66 = (_f16.xxxx * _f66) + _FillBottom;
    _f184 = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0);
    _f194 = ((-_f66.xyz) * _f184.xyz) + _Border.xyz;
    _f66 *= _f184;
    float3 _f215 = (_f83.xxx * _f194) + _f66.xyz;
    _f208 = float4(_f215.x, _f215.y, _f215.z, _f208.w);
    _f208.w = _f9.x * _f66.w;
    _f225 = _f208;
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
				Nametag_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				Nametag_frag_main();
				return _f225;
			}
			ENDCG
		}
	}
}
