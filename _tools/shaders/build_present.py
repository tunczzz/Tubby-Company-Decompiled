"""Build Assets/Shader/GrahamVR_Present.shader: surface shader whose surf() is the game's decoded fragment
(blob_1_39644, everything before the lighting) verbatim, with Unity Standard lighting instead of Bakery."""
import re, sys

ROOT = __import__("pathlib").Path(__file__).resolve().parents[2].as_posix() + "/"
SRC = ROOT + "_recon/shaders/GrahamVR_Present/blob_1_39644_fragment.hlsl"
OUT = ROOT + "Assets/Shader/GrahamVR_Present.shader"

raw = open(SRC, encoding="utf-8").read()
statics = [l for l in raw.splitlines() if re.match(r"static \w+ _\d+;", l) and "_6463" not in l]
body = raw[raw.index("void frag_main()"):]
body = body[body.index("{") + 1:]
body = body[:body.index("    float3 _5866 =")]          # lighting (Bakery volume + BRDF) starts here

members = {0: "_WorldSpaceCameraPos", 8: "_DetailNormalTiling", 9: "_DetailNormalStrength", 10: "_NormalStrength",
           11: "_PaperColor", 12: "_RibbonColor", 13: "_PatternColor", 14: "_PatternType", 15: "_PatternScale",
           16: "_PatternStrength", 17: "_EdgeStrength", 18: "_AOStrength", 19: "_PaperSmoothness", 20: "_PaperMetallic",
           21: "_RibbonSmoothness", 22: "_RibbonMetallic", 23: "_PatternSmoothness", 24: "_PatternMetallic",
           25: "_ReflectionStrength", 26: "_Frozen", 27: "_FrostCover", 28: "_FrostColor", 29: "_FrostScale",
           30: "_Snow", 31: "_SnowSparkle", 32: "_SnowColor"}
body = body.replace("_39_m4[0].xyz", "unity_ObjectToWorld._m00_m10_m20")   # HLSLcc column 0 of unity_ObjectToWorld
for k in sorted(members, reverse=True):
    body = re.sub(r"\b_39_m%d\b" % k, members[k], body)
assert "_39_m" not in body, re.findall(r"_39_m\d+\S*", body)
tex = {"_61": "_MaskMap", "_86": "_PatternTex", "_483": "_NormalMap", "_521": "_DetailNormal"}
for v, n in tex.items():
    body, c = re.subn(r"\b%s\.Sample\(__%s_sampler, " % (v, v[1:]), "tex2D(%s, " % n, body)
    assert c == 1, v
body = re.sub(r"\bdd([xy])_coarse\(", r"dd\1(", body)
assert ".Sample" not in body

def ren(s):
    return re.sub(r"\b_(\d+)\b", r"_p\1", s)
body = ren(body)
decl = "\n".join("\t\t" + ren(l) for l in statics)
body = "\n".join(("\t\t\t" + l[4:]) if l.startswith("    ") else l for l in body.strip("\n").splitlines())

props = open(OUT, encoding="utf-8").read()
i = props.index("\tProperties {")
j = props.index("\n\t}", i) + 3
props = props[i:j]

shader = r'''// GrahamVR/Present, hand-assembled from the shipped TubbyVR program (blob_1_39644 fragment, blob_1_39686 vertex;
// LOMS SPIR-V decoded with spirv-cross) by a scratch script. surf() is the game's fragment code verbatim up to the
// point where the lighting starts; the lighting is Unity's Standard model (the game used Bakery MonoSH/volumes,
// which are not in this project). The bloat vertex deformation is ported by hand from the vertex program.
Shader "GrahamVR/Present" {
%(props)s
	SubShader {
		Tags { "Queue"="Geometry" "RenderType"="Opaque" }
		LOD 200

		CGPROGRAM
		#pragma surface surf Present fullforwardshadows vertex:vert addshadow exclude_path:deferred exclude_path:prepass nometa
		#pragma target 3.5
		#include "UnityPBSLighting.cginc"

		sampler2D _MaskMap;
		sampler2D _PatternTex;
		sampler2D _NormalMap;
		sampler2D _DetailNormal;
		float _NormalStrength, _DetailNormalTiling, _DetailNormalStrength;
		float4 _PaperColor, _RibbonColor, _PatternColor;
		float _PatternType, _PatternScale, _PatternStrength, _EdgeStrength, _AOStrength;
		float _PaperSmoothness, _PaperMetallic, _RibbonSmoothness, _RibbonMetallic, _PatternSmoothness, _PatternMetallic;
		float _ReflectionStrength;
		float _Frozen, _FrostCover, _FrostScale;
		float4 _FrostColor;
		float _Bloat, _BloatSquash, _BloatBulge;
		float _Snow, _SnowSparkle;
		float4 _SnowColor;

		struct Input {
			float2 uv_MaskMap;
			float3 worldPos;
			float3 objPos;
			float3 worldNormal;
			INTERNAL_DATA
		};

		// Bloat: squash along the object-space world-up axis and bulge sideways (vertex program blob_1_39686).
		void vert(inout appdata_full v, out Input o) {
			UNITY_INITIALIZE_OUTPUT(Input, o);
			float shrink = max(min(_Bloat, 0.0) + 1.0, 0.0);
			float grow = max(_Bloat, 0.0);
			float radial = grow * _BloatBulge + 1.0;
			float squash = 1.0 - grow * _BloatSquash;
			float3 up = normalize(float3(unity_WorldToObject[0][1], unity_WorldToObject[1][1], unity_WorldToObject[2][1]));
			float h = dot(v.vertex.xyz, up);
			float3 p = shrink * ((v.vertex.xyz - up * h) * radial + up * (h * squash));
			float dn = dot(v.normal, up);
			v.normal = normalize((v.normal - up * dn) / radial + up * (dn / max(squash, 0.05)));
			v.vertex.xyz = p;
			o.objPos = p;
		}

		inline half4 LightingPresent(SurfaceOutputStandard s, float3 viewDir, UnityGI gi) {
			return LightingStandard(s, viewDir, gi);
		}
		inline void LightingPresent_GI(SurfaceOutputStandard s, UnityGIInput data, inout UnityGI gi) {
			LightingStandard_GI(s, data, gi);
			gi.indirect.specular *= _ReflectionStrength;   // the game scales the reflection probe term only
		}

		// varyings of the original fragment program
		static float2 vs_TEXCOORD0;
		static float4 vs_TEXCOORD1;   // (tangent.x, binormal.x, normal.x, worldPos.x)
		static float4 vs_TEXCOORD2;
		static float4 vs_TEXCOORD3;
		static float3 vs_TEXCOORD4;   // bloated object-space position
%(decl)s

		void surf(Input IN, inout SurfaceOutputStandard o) {
			float3 wT = WorldNormalVector(IN, float3(1, 0, 0));
			float3 wB = WorldNormalVector(IN, float3(0, 1, 0));
			float3 wN = WorldNormalVector(IN, float3(0, 0, 1));
			vs_TEXCOORD0 = IN.uv_MaskMap;
			vs_TEXCOORD1 = float4(wT.x, wB.x, wN.x, IN.worldPos.x);
			vs_TEXCOORD2 = float4(wT.y, wB.y, wN.y, IN.worldPos.y);
			vs_TEXCOORD3 = float4(wT.z, wB.z, wN.z, IN.worldPos.z);
			vs_TEXCOORD4 = IN.objPos;

%(body)s

			o.Albedo = _p265;
			o.Normal = _p2068.xyz;
			o.Metallic = _p165.x;
			o.Occlusion = _p165.y;
			o.Smoothness = _p165.z;
			o.Emission = _p85.xyz;
			o.Alpha = 1.0;
		}
		ENDCG
	}
	Fallback "Diffuse"
}
''' % dict(props=props, decl=decl, body=body)
open(OUT, "w", encoding="utf-8", newline="\n").write(shader)
print("wrote", OUT, len(shader))
