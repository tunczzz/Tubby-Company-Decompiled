// GrahamVR/Christmas String, hand-written port of the shipped TubbyVR surface shader (FORWARD base program
// blob_0_84, decoded with spirv-cross). Standard (metallic) lighting; vertex colour = bulb colour (rgb) and
// bulb mask (a), as written by GrahamVRChristmasLightString.
Shader "GrahamVR/Christmas String" {
	Properties {
		_MainTex ("Painted Texture (A = glow / smoothness)", 2D) = "white" {}
		[Normal] _BumpMap ("Normal", 2D) = "bump" {}
		_BumpScale ("Normal Strength", Range(0, 2)) = 1
		_Glow ("Bulb Glow", Range(0, 8)) = 2.2
		_Core ("White-hot Core", Range(0, 1)) = 0.2
		_Glossiness ("Glass Smoothness", Range(0, 1)) = 0.55
	}
	SubShader {
		Tags { "RenderType"="Opaque" }
		LOD 200

		CGPROGRAM
		#pragma surface surf Standard noforwardadd nometa
		#pragma target 3.0

		sampler2D _MainTex;
		sampler2D _BumpMap;
		float _BumpScale;
		float _Glow;
		float _Core;
		float _Glossiness;

		struct Input {
			float2 uv_MainTex;
			float3 viewDir;
			float4 color : COLOR;
		};

		void surf(Input IN, inout SurfaceOutputStandard o) {
			float4 c = tex2D(_MainTex, IN.uv_MainTex);
			float3 n = UnpackNormal(tex2D(_BumpMap, IN.uv_MainTex));
			n.xy *= _BumpScale;
			o.Normal = n;
			o.Albedo = c.rgb * IN.color.rgb * (2.0 - 1.65 * IN.color.a);
			o.Metallic = 0.0;
			o.Smoothness = lerp(c.a, _Glossiness, IN.color.a);
			// glowing bulb glass: brighter and whiter (core) where it faces the viewer
			float ndv = saturate(dot(n, normalize(IN.viewDir)));
			float core = ndv * ndv * ndv * _Core;
			o.Emission = lerp(IN.color.rgb, 1.0, core) * IN.color.a * _Glow * c.a * (ndv * 0.45 + 0.55);
			o.Alpha = 1.0;
		}
		ENDCG
	}
	Fallback "Diffuse"
}
