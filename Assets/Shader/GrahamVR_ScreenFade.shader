// Rebuilt from the shipped TubbyVR program (LOMS SPIR-V, decoded with spirv-cross) by
// _tools/shaders/rebuild_from_blob.py GrahamVR_ScreenFade.json. Bodies are the game's code verbatim; re-run the script, don't hand-edit.
Shader "GrahamVR/ScreenFade" {
	Properties {
		_Color ("Colour", Vector) = (0,0,0,1)
	}
	SubShader {
		Tags { "Queue"="Overlay+500" "IgnoreProjector"="True" "RenderType"="Transparent" }
		Pass {
			Blend SrcAlpha OneMinusSrcAlpha
			ZWrite Off
			ZTest Always
			Cull Off
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"

			float4 _Color;

static float4 v_glPosition;
static float4 _v11;





static float4 _v9;
static float4 _v48;

void ScreenFade_vert_main()
{
    _v9 = _v11.yyyy * transpose(unity_ObjectToWorld)[1];
    _v9 = (transpose(unity_ObjectToWorld)[0] * _v11.xxxx) + _v9;
    _v9 = (transpose(unity_ObjectToWorld)[2] * _v11.zzzz) + _v9;
    _v9 += transpose(unity_ObjectToWorld)[3];
    _v48 = _v9.yyyy * transpose(unity_MatrixVP)[1];
    _v48 = (transpose(unity_MatrixVP)[0] * _v9.xxxx) + _v48;
    _v48 = (transpose(unity_MatrixVP)[2] * _v9.zzzz) + _v48;
    v_glPosition = (transpose(unity_MatrixVP)[3] * _v9.wwww) + _v48;
    
}

static float4 _f9;



void ScreenFade_frag_main()
{
    _f9 = _Color;
}

			struct appdata {
				float4 a0 : POSITION;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				_v11 = v.a0;
				ScreenFade_vert_main();
				o.pos = v_glPosition;
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				ScreenFade_frag_main();
				return _f9;
			}
			ENDCG
		}
	}
}
