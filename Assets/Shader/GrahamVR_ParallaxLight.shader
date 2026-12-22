// HAND-WRITTEN port of the shipped TubbyVR program (surface shader: FORWARD base/add + DEFERRED passes, Standard lighting).
// The surf() maths is read off the decoded base-pass fragment (blob_0_80, _NORMALMAP DIRECTIONAL); Unity regenerates the
// lighting passes (lightmaps, probes, shadows, single-pass-instanced stereo) from #pragma surface, as the original did.
Shader "GrahamVR/ParallaxLight" {
	Properties {
		_OuterAlbedo ("Albedo", 2D) = "white" {}
		_OuterNormal ("Normal", 2D) = "bump" {}
		_InnerAlbedo ("In Alb", 2D) = "white" {}
		_InnerNormal ("In Nrm", 2D) = "bump" {}
		_InnerEmissionColor ("In EmCol", Vector) = (1,1,1,1)
		_InnerEmissionMap ("In Em", 2D) = "white" {}
		_InnerEmissionScale ("EmSc", Range(0, 10)) = 1
		_ParallaxDepth ("Depth", Range(0, 5)) = 0.05
		_InnerSize ("Size", Range(0.01, 1)) = 0.5
		_Glossiness ("Smooth", Range(0, 1)) = 0.5
		_Metallic ("Met", Range(0, 1)) = 0
	}
	SubShader {
		Tags { "RenderType"="Opaque" }
		LOD 200

		CGPROGRAM
		#pragma surface surf Standard fullforwardshadows
		#pragma target 3.0

		sampler2D _OuterAlbedo;
		sampler2D _OuterNormal;
		sampler2D _InnerAlbedo;
		sampler2D _InnerNormal;
		sampler2D _InnerEmissionMap;
		float4 _InnerEmissionColor;
		float _InnerEmissionScale;
		float _ParallaxDepth;
		float _InnerSize;
		float _Glossiness;
		float _Metallic;

		struct Input {
			float2 uv_OuterAlbedo;   // _OuterAlbedo_ST
			float2 uv_InnerAlbedo;   // _InnerAlbedo_ST
			float3 viewDir;          // tangent space (o.Normal is written)
		};

		void surf(Input IN, inout SurfaceOutputStandard o) {
			// inner layer: UV re-centred and scaled by _InnerSize, then shifted along the view (grazing angles shift more)
			float2 uv = (IN.uv_InnerAlbedo - 0.5) / _InnerSize + 0.5;
			float3 v = normalize(IN.viewDir);
			float k = max(1.0 - abs(v.z), 0.0) * _ParallaxDepth;
			uv = saturate(uv - v.xy * k);

			float3 nIn = UnpackNormal(tex2D(_InnerNormal, uv));
			float3 nOut = UnpackNormal(tex2D(_OuterNormal, IN.uv_OuterAlbedo));

			// window mask: 1 inside the inner rectangle, smooth 1/20-wide edge
			float2 e = saturate((abs(uv - 0.5) / _InnerSize - 0.5) * -20.0);
			e = e * e * (3.0 - 2.0 * e);
			float mask = e.x * e.y;

			o.Normal = normalize(lerp(nOut, nIn, mask));

			float4 outer = tex2D(_OuterAlbedo, IN.uv_OuterAlbedo);
			float3 outerCol = (outer.a == 0.0) ? float3(1, 1, 1) : outer.rgb;
			o.Albedo = lerp(outerCol, tex2D(_InnerAlbedo, uv).rgb, mask);
			o.Emission = tex2D(_InnerEmissionMap, uv).rgb * _InnerEmissionColor.rgb * _InnerEmissionScale * mask;
			o.Metallic = _Metallic;
			o.Smoothness = _Glossiness;
			o.Alpha = 1.0;
		}
		ENDCG
	}
	FallBack "Diffuse"
}
