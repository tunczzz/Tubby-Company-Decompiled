// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_Outline Ghost.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/Outline Ghost" {
	Properties {
		_Body ("Body", Vector) = (0,0,0,1)
		_Line ("Outline Colour", Vector) = (0.92,0.96,1,1)
		_Width ("Outline Width (m)", Range(0, 0.01)) = 0.0025
		_Edge ("Edge Glow", Range(0, 2)) = 0.9
		_EdgeSharp ("Edge Sharpness", Range(1, 12)) = 5
		_NearFade ("Fade Near Camera (m)", Range(0, 0.4)) = 0.15
	}
	SubShader {
		Tags { "Queue"="Geometry+5" "RenderType"="Opaque" }
		Pass {
			Blend One Zero
			ZWrite On
			ZTest LEqual
			Cull Front
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Line;
			float _NearFade;
			float _Width;

			#define GhostOutline_frag_main() GhostOutline_frag_main_impl(i.pos)   // gl_FragCoord = SV_Position (dither)

static float4 v_glPosition;
static float3 _v11;
static float4 _v61;
static float3 v_TEXCOORD0;





static float3 _v9;
static float _v48;
static float4 _v59;

void GhostOutline_vert_main()
{
    _v9.x = dot(_v11, transpose(unity_WorldToObject)[0].xyz);
    _v9.y = dot(_v11, transpose(unity_WorldToObject)[1].xyz);
    _v9.z = dot(_v11, transpose(unity_WorldToObject)[2].xyz);
    _v48 = dot(_v9, _v9);
    _v48 = rsqrt(_v48);
    _v9 = _v48.xxx * _v9;
    float3 _v67 = _v61.yyy * transpose(unity_ObjectToWorld)[1].xyz;
    _v59 = float4(_v67.x, _v67.y, _v67.z, _v59.w);
    float3 _v78 = (transpose(unity_ObjectToWorld)[0].xyz * _v61.xxx) + _v59.xyz;
    _v59 = float4(_v78.x, _v78.y, _v78.z, _v59.w);
    float3 _v89 = (transpose(unity_ObjectToWorld)[2].xyz * _v61.zzz) + _v59.xyz;
    _v59 = float4(_v89.x, _v89.y, _v89.z, _v59.w);
    float3 _v101 = (transpose(unity_ObjectToWorld)[3].xyz * _v61.www) + _v59.xyz;
    _v59 = float4(_v101.x, _v101.y, _v101.z, _v59.w);
    _v9 = (_v9 * _Width.xxx) + _v59.xyz;
    _v59 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v59 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v59;
    _v59 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v59;
    v_TEXCOORD0 = _v9;
    v_glPosition = _v59 + transpose(unity_MatrixVP)[3];
    
}

static float4 f_fragCoord;
static float3 f_TEXCOORD0;
static float4 _f224;





static bool _f28;
static float3 _f43;
static float2 _f75;
static bool2 _f83;
static int2 _f133;
static float4 _f139[16];
static int _f184;

void GhostOutline_frag_main_impl(float4 fragCoordIn)
{
    f_fragCoord = fragCoordIn;
    float4 _f9 = float4(f_fragCoord.xyz, 1.0f / f_fragCoord.w);
    _f28 = 0.0f < _NearFade;
    if (_f28)
    {
        _f43 = (-f_TEXCOORD0) + _WorldSpaceCameraPos;
        _f43.x = dot(_f43, _f43);
        _f43.x = sqrt(_f43.x);
        _f43.x /= _NearFade;
        _f43.x = clamp(_f43.x, 0.0f, 1.0f);
        _f75 = _f9.xy * 0.25f.xx;
        float4 _f88 = -_f75.xyxx;
        _f83 = bool4(_f75.xyxx.x >= _f88.x, _f75.xyxx.y >= _f88.y, _f75.xyxx.z >= _f88.z, _f75.xyxx.w >= _f88.w).xy;
        _f75 = frac(abs(_f75));
        float2 _f96 = _f75;
        float _f101;
        if (_f83.x)
        {
            _f101 = _f75.x;
        }
        else
        {
            _f101 = -_f75.x;
        }
        _f96.x = _f101;
        float _f115;
        if (_f83.y)
        {
            _f115 = _f75.y;
        }
        else
        {
            _f115 = -_f75.y;
        }
        _f96.y = _f115;
        _f75 = _f96;
        _f75 *= 4.0f.xx;
        _f133 = int2(_f75);
        _f139[0].x = 0.0f;
        _f139[1].x = 8.0f;
        _f139[2].x = 2.0f;
        _f139[3].x = 10.0f;
        _f139[4].x = 12.0f;
        _f139[5].x = 4.0f;
        _f139[6].x = 14.0f;
        _f139[7].x = 6.0f;
        _f139[8].x = 3.0f;
        _f139[9].x = 11.0f;
        _f139[10].x = 1.0f;
        _f139[11].x = 9.0f;
        _f139[12].x = 15.0f;
        _f139[13].x = 7.0f;
        _f139[14].x = 13.0f;
        _f139[15].x = 5.0f;
        _f184 = _f133.y << 2;
        _f133.x += _f184;
        _f75.x = _f139[_f133.x].x;
        _f43.x = ((-_f75.x) * 0.0625f) + _f43.x;
        _f43.x += (-0.02999999932944774627685546875f);
        _f28 = _f43.x < 0.0f;
        if ((int(_f28) * (-1)) != 0)
        {
            discard;
        }
    }
    _f224 = _Line;
}

			struct appdata {
				float4 a0 : POSITION;
				float3 a1 : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 t0 : TEXCOORD0;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v61 = v.a0;
				_v11 = v.a1;
				GhostOutline_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				GhostOutline_frag_main();
				return _f224;
			}
			ENDCG
		}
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

			float4 _Body;
			float _Edge;
			float _EdgeSharp;
			float4 _Line;
			float _NearFade;

			#define GhostBody_frag_main() GhostBody_frag_main_impl(i.pos)   // gl_FragCoord = SV_Position (dither)

static float4 v_glPosition;
static float4 _v11;
static float3 v_TEXCOORD0;
static float3 _v96;
static float3 v_TEXCOORD1;





static float4 _v9;
static float4 _v44;
static float _v118;

void GhostBody_vert_main()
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

static float4 f_fragCoord;
static float3 f_TEXCOORD0;
static float3 f_TEXCOORD1;
static float4 _f301;





static bool _f28;
static float3 _f43;
static float2 _f75;
static bool2 _f83;
static int2 _f133;
static float4 _f139[16];
static int _f184;
static float _f228;
static float3 _f244;

void GhostBody_frag_main_impl(float4 fragCoordIn)
{
    f_fragCoord = fragCoordIn;
    float4 _f9 = float4(f_fragCoord.xyz, 1.0f / f_fragCoord.w);
    _f28 = 0.0f < _NearFade;
    if (_f28)
    {
        _f43 = (-f_TEXCOORD0) + _WorldSpaceCameraPos;
        _f43.x = dot(_f43, _f43);
        _f43.x = sqrt(_f43.x);
        _f43.x /= _NearFade;
        _f43.x = clamp(_f43.x, 0.0f, 1.0f);
        _f75 = _f9.xy * 0.25f.xx;
        float4 _f88 = -_f75.xyxx;
        _f83 = bool4(_f75.xyxx.x >= _f88.x, _f75.xyxx.y >= _f88.y, _f75.xyxx.z >= _f88.z, _f75.xyxx.w >= _f88.w).xy;
        _f75 = frac(abs(_f75));
        float2 _f96 = _f75;
        float _f101;
        if (_f83.x)
        {
            _f101 = _f75.x;
        }
        else
        {
            _f101 = -_f75.x;
        }
        _f96.x = _f101;
        float _f115;
        if (_f83.y)
        {
            _f115 = _f75.y;
        }
        else
        {
            _f115 = -_f75.y;
        }
        _f96.y = _f115;
        _f75 = _f96;
        _f75 *= 4.0f.xx;
        _f133 = int2(_f75);
        _f139[0].x = 0.0f;
        _f139[1].x = 8.0f;
        _f139[2].x = 2.0f;
        _f139[3].x = 10.0f;
        _f139[4].x = 12.0f;
        _f139[5].x = 4.0f;
        _f139[6].x = 14.0f;
        _f139[7].x = 6.0f;
        _f139[8].x = 3.0f;
        _f139[9].x = 11.0f;
        _f139[10].x = 1.0f;
        _f139[11].x = 9.0f;
        _f139[12].x = 15.0f;
        _f139[13].x = 7.0f;
        _f139[14].x = 13.0f;
        _f139[15].x = 5.0f;
        _f184 = _f133.y << 2;
        _f133.x += _f184;
        _f75.x = _f139[_f133.x].x;
        _f43.x = ((-_f75.x) * 0.0625f) + _f43.x;
        _f43.x += (-0.02999999932944774627685546875f);
        _f28 = _f43.x < 0.0f;
        if ((int(_f28) * (-1)) != 0)
        {
            discard;
        }
    }
    _f43 = (-f_TEXCOORD0) + _WorldSpaceCameraPos;
    _f228 = dot(_f43, _f43);
    _f228 = rsqrt(_f228);
    _f43 = _f228.xxx * _f43;
    _f228 = dot(f_TEXCOORD1, f_TEXCOORD1);
    _f228 = rsqrt(_f228);
    _f244 = _f228.xxx * f_TEXCOORD1;
    _f43.x = dot(_f244, _f43);
    _f43.x = clamp(_f43.x, 0.0f, 1.0f);
    _f43.x = (-_f43.x) + 1.0f;
    _f43.x = log2(_f43.x);
    _f43.x *= _EdgeSharp;
    _f43.x = exp2(_f43.x);
    _f43 = _f43.xxx * _Line.xyz;
    _f43 = (_f43 * float3(float3(_Edge, _Edge, _Edge))) + _Body.xyz;
    _f301 = float4(_f43.x, _f43.y, _f43.z, _f301.w);
    _f301.w = 1.0f;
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
				GhostBody_vert_main();
				o.pos = v_glPosition;
				o.t0 = v_TEXCOORD0;
				o.t1 = v_TEXCOORD1;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				f_TEXCOORD0 = i.t0;
				f_TEXCOORD1 = i.t1;
				GhostBody_frag_main();
				return _f301;
			}
			ENDCG
		}
	}
}
