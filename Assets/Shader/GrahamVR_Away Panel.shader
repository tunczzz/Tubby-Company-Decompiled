// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Away Panel.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Away Panel" {
	Properties {
		_Color ("Colour", Vector) = (0.93,0.95,0.97,0.42)
		_Radius ("Corner radius (m)", Float) = 0.05
		_RimWidth ("Rim width (m)", Float) = 0.004
		_RimAlpha ("Rim brightness", Range(0, 1)) = 0.5
		_FadeStart ("Fully visible beyond (m)", Float) = 1.1
		_FadeEnd ("Gone inside (m)", Float) = 0.45
	}
	SubShader {
		Tags { "IgnoreProjector"="True" "Queue"="Transparent" "RenderType"="Transparent" }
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

			float4 _Color;
			float _FadeEnd;
			float _FadeStart;
			float _Radius;
			float _RimAlpha;
			float _RimWidth;

static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD1;
static float2 v_TEXCOORD2;
static float2 v_TEXCOORD0;
static float2 _v126;





static float4 _v9;
static float4 _v43;

void AwayPanel_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v43 = _v9 + transpose(unity_ObjectToWorld)[3];
    v_TEXCOORD1 = (transpose(unity_ObjectToWorld)[3].xyz * _v11.www) + _v9.xyz;
    _v9 = _v43.yyyy * transpose(unity_MatrixVP)[1];
    _v9 = (transpose(unity_MatrixVP)[0] * _v43.xxxx) + _v9;
    _v9 = (transpose(unity_MatrixVP)[2] * _v43.zzzz) + _v9;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v43.wwww) + _v9;
    _v9.x = dot(transpose(unity_ObjectToWorld)[0].xyz, transpose(unity_ObjectToWorld)[0].xyz);
    v_TEXCOORD2.x = sqrt(_v9.x);
    _v9.x = dot(transpose(unity_ObjectToWorld)[1].xyz, transpose(unity_ObjectToWorld)[1].xyz);
    v_TEXCOORD2.y = sqrt(_v9.x);
    v_TEXCOORD0 = _v126;
    
}

static float2 f_TEXCOORD2;
static float2 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 _f257;





static float2 _f9;
static float2 _f40;
static float4 _f50;
static float _f88;
static bool _f122;
static float _f184;

void AwayPanel_frag_main()
{
    _f9 = f_TEXCOORD2 * 0.5f.xx;
    _f9.x = min(_f9.y, _f9.x);
    _f9.x = min(_f9.x, _Radius);
    _f40 = f_TEXCOORD0 + (-0.5f).xx;
    _f40 *= f_TEXCOORD2;
    float2 _f56 = (f_TEXCOORD2 * 0.5f.xx) + (-_f9.xx);
    _f50 = float4(_f56.x, _f56.y, _f50.z, _f50.w);
    _f40 = abs(_f40) + (-_f50.xy);
    _f40 = max(_f40, 0.0f.xx);
    _f40.x = dot(_f40, _f40);
    _f40.x = sqrt(_f40.x);
    _f9.x = (-_f9.x) + _f40.x;
    _f40.x = ddx(_f9.x);
    _f88 = ddy(_f9.x);
    _f40.x = abs(_f88) + abs(_f40.x);
    _f40.x += 9.9999997473787516355514526367188e-06f;
    _f40.x = (-_f9.x) / _f40.x;
    _f40.x += 0.5f;
    _f40.x = clamp(_f40.x, 0.0f, 1.0f);
    _f122 = 0.0f >= _f40.x;
    if ((int(_f122) * (-1)) != 0)
    {
        discard;
    }
    _f9.x += _RimWidth;
    _f88 = max(_RimWidth, 9.9999997473787516355514526367188e-06f);
    _f9.x /= _f88;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f9.x = _f40.x * _f9.x;
    float3 _f168 = f_TEXCOORD1 + (-_WorldSpaceCameraPos);
    _f50 = float4(_f168.x, _f168.y, _f168.z, _f50.w);
    _f88 = dot(_f50.xyz, _f50.xyz);
    _f88 = sqrt(_f88);
    _f88 += (-_FadeEnd);
    _f184 = _FadeStart + (-_FadeEnd);
    _f184 = max(_f184, 9.9999997473787516355514526367188e-05f);
    _f88 /= _f184;
    _f88 = clamp(_f88, 0.0f, 1.0f);
    _f184 = _f9.x * _RimAlpha;
    float3 _f212 = (-_Color.xyz) + 1.0f.xxx;
    _f50 = float4(_f212.x, _f212.y, _f212.z, _f50.w);
    float3 _f223 = (_f184.xxx * _f50.xyz) + _Color.xyz;
    _f50 = float4(_f223.x, _f223.y, _f223.z, _f50.w);
    _f184 = max(_Color.w, _RimAlpha);
    _f184 += (-_Color.w);
    _f9.x = (_f9.x * _f184) + _Color.w;
    _f9.x = _f40.x * _f9.x;
    _f50.w = _f88 * _f9.x;
    _f257 = _f50;
}

			struct appdata {
				float4 a0 : POSITION;
				float2 a1 : TEXCOORD0;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float2 t0 : TEXCOORD0;
				float2 t2 : TEXCOORD2;
				float3 t1 : TEXCOORD1;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				_v126 = v.a1;
				AwayPanel_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t2 = v_TEXCOORD2;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD2 = i.t2;
				f_TEXCOORD1 = i.t1;
				AwayPanel_frag_main();
				return _f257;
			}
			ENDCG
		}
	}
}
