Shader "GrahamVR/Merry Minty" {
	Properties {
		_Color ("Candy Colour", Vector) = (0.05,0.85,0.7,1)
		_DeepColor ("Inner Colour", Vector) = (0,0.35,0.38,1)
		_InnerGlow ("Inner Glow", Range(0, 2)) = 0.6
		_BumpMap ("Normal Map", 2D) = "bump" {}
		_BumpScale ("Normal Strength", Range(0, 2)) = 0.25
		_Smoothness ("Smoothness", Range(0, 1)) = 0.9
		[Header(Sugar Crystals)] _CrystalDensity ("Crystal Density", Float) = 22
		_CrystalTilt ("Crystal Tilt", Range(0, 1)) = 0.45
		_FrostColor ("Frost Colour", Vector) = (0.9,1,1,1)
		_FrostAmount ("Frost Crust", Range(0, 1)) = 0.45
		_GlintColor ("Glint Colour", Vector) = (0.85,1,1,1)
		_GlintStrength ("Glint Brightness", Range(0, 20)) = 8
		_GlintSharpness ("Glint Sharpness", Range(8, 400)) = 120
		[Header(Coat)] _CoatStrength ("Coat Reflection", Range(0, 2)) = 1.1
		_FresnelPower ("Coat Fresnel Power", Range(1, 8)) = 3.5
		_IridStrength ("Iridescent Rim", Range(0, 1)) = 0.35
		[Header(Pulled Sugar Streaks)] _StreakColor ("Streak Colour", Vector) = (0.75,1,0.95,1)
		_StreakAmount ("Streak Strength", Range(0, 1)) = 0.35
		_StreakScale ("Streak Scale", Float) = 1.5
		_StreakDepth ("Streak Depth", Range(0, 0.5)) = 0.2
		[Header(Shimmer Sweep)] _ShimmerColor ("Shimmer Colour", Vector) = (0.8,1,1,1)
		_ShimmerStrength ("Shimmer Strength", Range(0, 3)) = 0.9
		_ShimmerSpeed ("Shimmer Speed", Float) = 0.35
		_ShimmerWidth ("Shimmer Width", Range(0.02, 1)) = 0.12
		_ShimmerAxisMin ("Shimmer Start (object X)", Float) = -3.5
		_ShimmerAxisMax ("Shimmer End (object X)", Float) = 1.1
	}
	// Hand-ported from the shipped TubbyVR program (forward base, DIRECTIONAL variant, decoded GLSL/SPIR-V) as a
	// surface shader: the original was a Standard surface shader (FORWARD base/add + DEFERRED passes, fallback Standard).
	SubShader {
		Tags { "Queue"="Geometry" "RenderType"="Opaque" }
		LOD 300

		CGPROGRAM
		#pragma surface surf Standard fullforwardshadows vertex:vert
		#pragma target 3.0
		#include "UnityCG.cginc"

		sampler2D _BumpMap;
		half4 _Color, _DeepColor, _FrostColor, _GlintColor, _StreakColor, _ShimmerColor;
		half _InnerGlow, _BumpScale, _Smoothness, _CrystalDensity, _CrystalTilt, _FrostAmount;
		half _GlintStrength, _GlintSharpness, _CoatStrength, _FresnelPower, _IridStrength;
		half _StreakAmount, _StreakScale, _StreakDepth;
		half _ShimmerStrength, _ShimmerSpeed, _ShimmerWidth, _ShimmerAxisMin, _ShimmerAxisMax;

		struct Input {
			float2 uv_BumpMap;
			float3 viewDir;
			float3 worldRefl;
			float3 objPos;
			INTERNAL_DATA
		};

		void vert(inout appdata_full v, out Input o) {
			UNITY_INITIALIZE_OUTPUT(Input, o);
			o.objPos = v.vertex.xyz;
		}

		float MM_Hash1(float3 c) { return frac(sin(dot(c, float3(12.9898, 78.233, 37.719))) * 43758.5469); }

		float MM_ValueNoise(float3 p) {
			float3 i = floor(p);
			float3 f = frac(p);
			f = f * f * (3.0 - 2.0 * f);
			float x11 = lerp(MM_Hash1(i + float3(0, 1, 1)), MM_Hash1(i + float3(1, 1, 1)), f.x);
			float x01 = lerp(MM_Hash1(i + float3(0, 0, 1)), MM_Hash1(i + float3(1, 0, 1)), f.x);
			float x10 = lerp(MM_Hash1(i + float3(0, 1, 0)), MM_Hash1(i + float3(1, 1, 0)), f.x);
			float x00 = lerp(MM_Hash1(i), MM_Hash1(i + float3(1, 0, 0)), f.x);
			return lerp(lerp(x00, x10, f.y), lerp(x01, x11, f.y), f.z);
		}

		float3 MM_Hash3(float3 c) {
			return frac(sin(float3(dot(c, float3(127.1, 311.7, 74.7)),
			                       dot(c, float3(269.5, 183.3, 246.1)),
			                       dot(c, float3(113.5, 271.9, 124.6)))) * 43758.5469);
		}

		// F1/F2 (squared) and the nearest cell, 3x3x3 neighbourhood, z outer / x inner like the shipped unrolled code
		void MM_Voronoi(float3 p, out float f1, out float f2, out float3 cellId) {
			float3 i = floor(p);
			float3 f = frac(p);
			f1 = 8.0; f2 = 8.0; cellId = 0;
			[unroll] for (int z = -1; z <= 1; z++)
			[unroll] for (int y = -1; y <= 1; y++)
			[unroll] for (int x = -1; x <= 1; x++) {
				float3 o = float3(x, y, z);
				float3 c = i + o;
				float3 r = o + MM_Hash3(c) - f;
				float d = dot(r, r);
				if (d < f1) { f2 = f1; f1 = d; cellId = c; }
				else if (d < f2) { f2 = d; }
			}
		}

		void surf(Input IN, inout SurfaceOutputStandard o) {
			float3 objPos = IN.objPos;
			float3 objCam = mul(unity_WorldToObject, float4(_WorldSpaceCameraPos, 1.0)).xyz;
			float3 objView = normalize(objCam - objPos);

			// pulled sugar streaks: three parallax layers of thresholded value noise
			float3 par = (-objView) * _StreakDepth * _StreakScale;
			float3 sp = objPos * _StreakScale * float3(0.25, 3.0, 3.0);
			float nA = smoothstep(0.62, 0.8, MM_ValueNoise(par * float3(0.5, 6.0, 6.0) + sp + 8.2));
			float nB = smoothstep(0.62, 0.8, MM_ValueNoise(par * float3(0.25, 3.0, 3.0) + sp + 4.1));
			float nC = smoothstep(0.62, 0.8, MM_ValueNoise(par * float3(0.75, 9.0, 9.0) + sp + 12.3));
			float streak = min(nC * 0.34 + (nB * 0.78 + nA * 0.56), 1.0) * _StreakAmount;

			// sugar crystals
			float f1, f2; float3 cell;
			MM_Voronoi(objPos * _CrystalDensity, f1, f2, cell);
			float3 ch = MM_Hash3(cell + 3.1);
			float2 tilt = (ch.xy * 2.0 - 1.0) * _CrystalTilt;

			float2 nt = tex2D(_BumpMap, IN.uv_BumpMap).wy * 2.0 - 1.0;   // DXT5nm-style unpack, as shipped
			float3 n = float3(nt * _BumpScale + tilt, sqrt(1.0 - min(dot(nt, nt), 1.0)));
			n = normalize(n);
			o.Normal = n;

			float ndv = saturate(dot(n, normalize(IN.viewDir)));
			streak *= ndv * 0.6 + 0.4;
			float3 col = lerp(_Color.rgb, _DeepColor.rgb, ndv * 0.55);
			col = lerp(col, _StreakColor.rgb, streak);
			float edge = 1.0 - saturate((sqrt(f2) - sqrt(f1)) * 4.0);
			float frost = edge * _FrostAmount;
			float face = (1.0 - edge) * 0.7 + 0.3;
			o.Albedo = lerp(col, _FrostColor.rgb, frost);
			o.Metallic = 0.0;
			o.Smoothness = frost * (_Smoothness * -0.4) + _Smoothness;
			o.Occlusion = 1.0;
			o.Alpha = 1.0;

			// coat reflection (probe 0, mip 0)
			float fres = 1.0 - ndv;
			float3 refl = WorldReflectionVector(IN, n);
			half4 env = UNITY_SAMPLE_TEXCUBE_LOD(unity_SpecCube0, refl, 0.0);
			float3 coat = DecodeHDR(env, unity_SpecCube0_HDR) * _CoatStrength;
			float fp = exp2(log2(fres) * _FresnelPower);
			float3 e = coat * (fp * 0.95 + 0.05);

			// inner glow
			float3 amb = max(ShadeSH9(float4(0, 1, 0, 1)), 0.05);
			e += amb * (_Color.rgb * _InnerGlow) * (fres * fres * 0.6 + 0.4);

			// iridescent rim
			float t = fp * 2.2 + ch.z * 0.3;
			float3 pal = cos((t + float3(0.0, 0.33, 0.67)) * 6.2832) * 0.5 + 0.5;
			e += fp * ((pal - 1.0) * 0.6 + 1.0) * _IridStrength;

			// glints (main directional light, object space)
			float3 gdir = normalize(ch * 2.0 - 1.0);
			float sparkle = ch.y >= 0.55 ? 1.0 : 0.0;
			float3 objLight = normalize(mul((float3x3)unity_WorldToObject, _WorldSpaceLightPos0.xyz));
			float3 hv = normalize(objLight + objView);
			float gSpec = exp2(log2(saturate(dot(gdir, hv))) * _GlintSharpness);
			float gView = exp2(log2(saturate(dot(gdir, objView))) * (_GlintSharpness * 0.5)) * 0.35;
			e += sparkle * (gSpec * _LightColor0.rgb + gView) * (_GlintColor.rgb * _GlintStrength) * face;

			// shimmer sweep along object X
			float a = saturate((objPos.x - _ShimmerAxisMin) / (_ShimmerAxisMax - _ShimmerAxisMin));
			float s = frac(_Time.y * _ShimmerSpeed) * 1.6 - 0.3;
			float w = (a - s) / _ShimmerWidth;
			w = exp2(w * w * -1.442695);
			e += w * (_ShimmerColor.rgb * _ShimmerStrength) * (exp2(log2(fres) * 1.5) * 0.75 + 0.25);

			o.Emission = e;
		}
		ENDCG
	}
	Fallback "Standard"
}
