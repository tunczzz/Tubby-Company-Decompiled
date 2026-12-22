// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Admin Panel UI.json. Bodies are the game's code verbatim; re-run the script, then _tools/shaders/add_color_varying.py
// (adds the vertex-colour varying _v268 -> _f520 that the generator drops).
Shader "GrahamVR/Admin Panel UI" {
	Properties {
		_MainTex ("Font Atlas (SDF)", 2D) = "white" {}
		[NoScaleOffset] _LogoTex ("Logo", 2D) = "white" {}
		_TextWeight ("Text Weight", Range(-0.1, 0.15)) = 0.02
		_TextSoftness ("Text Edge Softness", Range(0.5, 2)) = 1
		_Fade ("Fade", Range(0, 1)) = 1
		_Brightness ("Brightness", Range(0.25, 4)) = 1
		_Lift ("Dark Lift (below 1 brightens dark colours more)", Range(0.3, 1.5)) = 1
		_ParticleRect ("Particle Rect (x, y, w, h)", Vector) = (-200,-150,400,300)
		_ParticleSpeed ("Particle Speed", Float) = 1
		[Enum(UnityEngine.Rendering.CompareFunction)] _ZTest ("ZTest", Float) = 4
		[Enum(Off, 0, On, 1)] _ZWrite ("ZWrite", Float) = 0
		[Enum(UnityEngine.Rendering.CullMode)] _Cull ("Cull", Float) = 0
	}
	SubShader {
		Tags { "IgnoreProjector"="True" "Queue"="Transparent+100" "RenderType"="Transparent" "PreviewType"="Plane" }
		Pass {
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite [_ZWrite]
			ZTest [_ZTest]
			Cull [_Cull]
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float _Brightness;
			float _Fade;
			float _Lift;
			float4 _ParticleRect;
			float _ParticleSpeed;
			float _TextSoftness;
			float _TextWeight;
			Texture2D _LogoTex;
			Texture2D _MainTex;
			SamplerState sampler_LogoTex;
			SamplerState sampler_MainTex;

static float4 v_glPosition;
static float4 _v11;
static float4 _v156;
static float4 _v263;
static float4 _v268;
static float4 v_TEXCOORD0;
static float4 v_TEXCOORD1;
static float4 _v311;





static float4 _v9;
static float _v24;
static float3 _v43;
static float4 _v71;
static bool2 _v122;
static float4 _v188;
static float3 _v276;

void AdminUI_vert_main()
{
    _v9.x = (_v11.w * 0.5f) + 0.4000000059604644775390625f;
    _v24 = _Time.y * _ParticleSpeed;
    _v43 = _v11.www * float3(7.309999942779541015625f, 40.0f, 25.0f);
    _v9.x = (_v24 * _v9.x) + _v43.y;
    _v9.x = sin(_v9.x);
    _v9.x = (_v9.x * 0.014999999664723873138427734375f) + _v11.x;
    _v71.x = frac(_v9.x);
    _v9.x = frac(_v43.x);
    _v9.x = (_v9.x * 0.0199999995529651641845703125f) + 0.01200000010430812835693359375f;
    _v9.x = (_v24 * _v9.x) + _v11.y;
    _v71.y = frac(_v9.x);
    float2 _v111 = (_ParticleRect.zw * _v71.xy) + _ParticleRect.xy;
    _v9 = float4(_v111.x, _v9.y, _v111.y, _v9.w);
    _v9.w = _v71.y * 3.1415927410125732421875f;
    _v122.x = _v11.z >= 1.5f;
    _v122.y = 2.5f >= _v11.z;
    _v43.x = float(_v122.x);
    _v43.y = float(_v122.y);
    _v43.x = _v43.y * _v43.x;
    float2 _v159 = (_v43.xx * _v9.xz) + _v156.xy;
    _v9 = float4(_v159.x, _v9.y, _v159.y, _v9.w);
    _v71 = _v9.zzzz * transpose(unity_ObjectToWorld)[1];
    _v71 = (transpose(unity_ObjectToWorld)[0] * _v9.xxxx) + _v71;
    _v71 = (transpose(unity_ObjectToWorld)[2] * _v156.zzzz) + _v71;
    _v71 += transpose(unity_ObjectToWorld)[3];
    _v188 = _v71.yyyy * transpose(unity_MatrixVP)[1];
    _v188 = (transpose(unity_MatrixVP)[0] * _v71.xxxx) + _v188;
    _v188 = (transpose(unity_MatrixVP)[2] * _v71.zzzz) + _v188;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v71.wwww) + _v188;
    _v9.x = _v11.w + 0.89999997615814208984375f;
    _v9.x = (_v24 * _v9.x) + _v43.z;
    float2 _v236 = sin(_v9.xw);
    _v9 = float4(_v236.x, _v9.y, _v9.z, _v236.y);
    _v9.x = (_v9.x * 0.3499999940395355224609375f) + 0.64999997615814208984375f;
    _v9.x = (_v9.w * _v9.x) + (-1.0f);
    _v9.x = (_v43.x * _v9.x) + 1.0f;
    _v9.x *= _v263.w;
    _v268.w = _v9.x * _Fade;
    _v276 = max(_v263.xyz, 9.9999997473787516355514526367188e-05f.xxx);
    _v276 = log2(_v276);
    _v276 *= _Lift.xxx;
    _v276 = exp2(_v276);
    float3 _v305 = _v276 * float3(float3(_Brightness, _Brightness, _Brightness));
    _v268 = float4(_v305.x, _v305.y, _v305.z, _v268.w);
    v_TEXCOORD0 = _v11;
    v_TEXCOORD1 = _v311;
    
}

static float4 f_TEXCOORD0;
static float4 f_TEXCOORD1;
static float4 _f520;
static float4 _f540;





static float4 _f9;
static float2 _f31;
static float2 _f51;
static bool4 _f147;
static float4 _f157;
static float _f187;
static bool4 _f263;
static float4 _f269;
static float _f322;
static float _f343;
static float4 _f515;

void AdminUI_frag_main()
{
    float2 _f20 = abs(f_TEXCOORD0.xy) + (-f_TEXCOORD1.xy);
    _f9 = float4(_f20.x, _f20.y, _f9.z, _f9.w);
    float2 _f27 = _f9.xy + f_TEXCOORD0.ww;
    _f9 = float4(_f27.x, _f27.y, _f9.z, _f9.w);
    _f31 = max(_f9.xy, 0.0f.xx);
    _f9.x = max(_f9.y, _f9.x);
    _f9.x = min(_f9.x, 0.0f);
    _f51.x = dot(_f31, _f31);
    _f51.x = sqrt(_f51.x);
    _f9.x += _f51.x;
    _f9.x += (-f_TEXCOORD0.w);
    _f51.x = ddx(_f9.x);
    _f31.x = ddy(_f9.x);
    _f51.x = abs(_f31.x) + abs(_f51.x);
    _f51.x = max(_f51.x, 9.9999997473787516355514526367188e-05f);
    _f31.x = _f9.x + f_TEXCOORD1.z;
    _f31.x /= _f51.x;
    _f51.x = _f9.x / _f51.x;
    _f51.x = (-_f51.x) + 0.5f;
    _f51.x = clamp(_f51.x, 0.0f, 1.0f);
    _f31.x += 0.5f;
    _f31.x = clamp(_f31.x, 0.0f, 1.0f);
    _f31.x = (_f51.x * _f31.x) + (-_f51.x);
    bool2 _f154 = bool4(f_TEXCOORD1.zwzz.x >= float4(0.001000000047497451305389404296875f, 0.001000000047497451305389404296875f, 0.0f, 0.0f).x, f_TEXCOORD1.zwzz.y >= float4(0.001000000047497451305389404296875f, 0.001000000047497451305389404296875f, 0.0f, 0.0f).y, f_TEXCOORD1.zwzz.z >= float4(0.001000000047497451305389404296875f, 0.001000000047497451305389404296875f, 0.0f, 0.0f).z, f_TEXCOORD1.zwzz.w >= float4(0.001000000047497451305389404296875f, 0.001000000047497451305389404296875f, 0.0f, 0.0f).w).xy;
    _f147 = bool4(_f154.x, _f154.y, _f147.z, _f147.w);
    _f157.x = float(_f147.x);
    _f157.y = float(_f147.y);
    _f51.x = (_f157.x * _f31.x) + _f51.x;
    _f9.z = max(f_TEXCOORD1.w, 9.9999997473787516355514526367188e-05f);
    float2 _f184 = _f9.zz + _f9.xz;
    _f9 = float4(_f184.x, _f9.y, _f9.z, _f184.y);
    _f187 = 1.0f / _f9.w;
    _f9.x = _f187 * _f9.x;
    _f9.x = clamp(_f9.x, 0.0f, 1.0f);
    _f187 = (_f9.x * (-2.0f)) + 3.0f;
    _f9.x *= _f9.x;
    _f9.x = ((-_f187) * _f9.x) + 1.0f;
    _f9.x = (-_f51.x) + _f9.x;
    _f9.x = (_f157.y * _f9.x) + _f51.x;
    _f9.x += (-1.0f);
    bool3 _f248 = bool4(float4(1.5f, 0.0f, 3.5f, 4.5f).x >= f_TEXCOORD0.zzzz.x, float4(1.5f, 0.0f, 3.5f, 4.5f).y >= f_TEXCOORD0.zzzz.y, float4(1.5f, 0.0f, 3.5f, 4.5f).z >= f_TEXCOORD0.zzzz.z, float4(1.5f, 0.0f, 3.5f, 4.5f).w >= f_TEXCOORD0.zzzz.w).xzw;
    _f147 = bool4(_f248.x, _f147.y, _f248.y, _f248.z);
    _f157.x = float(_f147.x);
    _f157.z = float(_f147.z);
    _f157.w = float(_f147.w);
    _f263 = bool4(f_TEXCOORD0.zzzz.x >= float4(0.5f, 4.5f, 2.5f, 3.5f).x, f_TEXCOORD0.zzzz.y >= float4(0.5f, 4.5f, 2.5f, 3.5f).y, f_TEXCOORD0.zzzz.z >= float4(0.5f, 4.5f, 2.5f, 3.5f).z, f_TEXCOORD0.zzzz.w >= float4(0.5f, 4.5f, 2.5f, 3.5f).w);
    _f269.x = float(_f263.x);
    _f269.y = float(_f263.y);
    _f269.z = float(_f263.z);
    _f269.w = float(_f263.w);
    _f51.x = (_f269.z * _f157.z) + _f269.y;
    float2 _f299 = _f157.xw * _f269.xw;
    _f157 = float4(_f299.x, _f157.y, _f299.y, _f157.w);
    _f9.x = (_f51.x * _f9.x) + 1.0f;
    _f51.x = _MainTex.Sample(sampler_MainTex, f_TEXCOORD0.xy).w;
    _f187 = ddx(_f51.x);
    _f322 = ddy(_f51.x);
    _f187 = abs(_f187) + abs(_f322);
    _f187 *= _TextSoftness;
    _f187 = max(_f187, 9.9999997473787516355514526367188e-05f);
    _f343 = (-_TextWeight) + 0.5f;
    _f322 = _f343 + (-f_TEXCOORD0.w);
    _f269.x = _f187 + _f322;
    _f187 = (-_f187) + _f322;
    _f322 = (-_f187) + _f269.x;
    _f51.x = (-_f187) + _f51.x;
    _f187 = 1.0f / _f322;
    _f51.x = _f187 * _f51.x;
    _f51.x = clamp(_f51.x, 0.0f, 1.0f);
    _f187 = (_f51.x * (-2.0f)) + 3.0f;
    _f51.x *= _f51.x;
    _f51.x = (_f187 * _f51.x) + (-1.0f);
    _f51.x = (_f157.x * _f51.x) + 1.0f;
    _f9.x *= _f51.x;
    _f51.x = min(f_TEXCOORD0.w, f_TEXCOORD0.y);
    _f51.x = min(_f51.x, f_TEXCOORD0.x);
    _f187 = ddx(_f51.x);
    _f157.x = ddy(_f51.x);
    _f187 = abs(_f187) + abs(_f157.x);
    _f187 = max(_f187, 9.9999997473787516355514526367188e-05f);
    _f187 = _f51.x / _f187;
    _f51.x /= _f9.z;
    _f51.x = clamp(_f51.x, 0.0f, 1.0f);
    _f31.x = _f187 + 0.5f;
    _f31.x = clamp(_f31.x, 0.0f, 1.0f);
    _f51.x = (-_f31.x) + _f51.x;
    _f51.x = (_f157.y * _f51.x) + _f31.x;
    _f51.x += (-1.0f);
    _f51.x = (_f157.z * _f51.x) + 1.0f;
    _f9.x = _f51.x * _f9.x;
    _f51 = f_TEXCOORD1.xy + f_TEXCOORD1.xy;
    _f51 = max(_f51, 9.9999997473787516355514526367188e-05f.xx);
    float2 _f505 = f_TEXCOORD0.xy * float2(1.0f, -1.0f);
    _f157 = float4(_f505.x, _f505.y, _f157.z, _f157.w);
    _f51 = _f157.xy / _f51;
    _f51 += 0.5f.xx;
    _f515 = _LogoTex.Sample(sampler_LogoTex, _f51);
    _f157 = (_f520 * _f515) + (-_f520);
    _f157 = (_f269.yyyy * _f157) + _f520;
    _f157.w = _f9.x * _f157.w;
    _f540 = _f157;
}

			struct appdata {
				float4 a0 : POSITION;
				float4 a1 : COLOR;
				float4 a2 : TEXCOORD0;
				float4 a3 : TEXCOORD1;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float4 tcol : COLOR0;
				float4 t0 : TEXCOORD0;
				float4 t1 : TEXCOORD1;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v156 = v.a0;
				_v263 = v.a1;
				_v11 = v.a2;
				_v311 = v.a3;
				AdminUI_vert_main();
				o.pos = v_glPosition;
				o.tcol = _v268;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				_f520 = i.tcol;
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				AdminUI_frag_main();
				return _f540;
			}
			ENDCG
		}
	}
}
