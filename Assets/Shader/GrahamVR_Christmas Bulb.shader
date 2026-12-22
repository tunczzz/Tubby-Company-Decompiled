// GrahamVR/Christmas Bulb, hand-written port of the shipped TubbyVR surface shader (FORWARD base programs
// blob_0_164 (_MULTICOLOR) / blob_0_168, decoded with spirv-cross). Standard (metallic) lighting, mobile BRDF tier as
// in the game; the per-bulb palette colour is chosen in the vertex function exactly as in the vertex program.
Shader "GrahamVR/Christmas Bulb" {
	Properties {
		_MainTex ("Glass (frosted)", 2D) = "white" {}
		_BumpMap ("Normal", 2D) = "bump" {}
		_Color ("Colour", Vector) = (1,0.1,0.1,1)
		_Glow ("Glow", Range(0, 10)) = 2.5
		_Glossiness ("Smoothness", Range(0, 1)) = 0.7
		[Toggle(_MULTICOLOR)] _Multi ("Multicolour", Float) = 0
		_Color1 ("Colour 1", Vector) = (1,0.08,0.05,1)
		_Color2 ("Colour 2", Vector) = (0.1,1,0.2,1)
		_Color3 ("Colour 3", Vector) = (0.15,0.35,1,1)
		_Color4 ("Colour 4", Vector) = (1,0.75,0.1,1)
		_Color5 ("Colour 5", Vector) = (1,0.2,0.6,1)
		[IntRange] _ColorCount ("Colours Used", Range(1, 5)) = 5
		[IntRange] _ColorOffset ("Pattern Offset", Range(0, 4)) = 0
		_BulbAxis ("Bulb Axis (mesh space)", Vector) = (-0.69641,0.02583,-0.71718,0)
		_BulbStart ("Bulb Start", Float) = -56.3803
		_BulbSpacing ("Bulb Spacing", Float) = 7.6607
	}
	SubShader {
		Tags { "RenderType"="Opaque" }
		LOD 200

		CGPROGRAM
		#pragma surface surf Standard vertex:vert noforwardadd nometa
		#pragma target 3.0
		#pragma shader_feature _MULTICOLOR

		sampler2D _MainTex;
		sampler2D _BumpMap;
		float4 _Color;
		float _Glow;
		float _Glossiness;
		float4 _Color1, _Color2, _Color3, _Color4, _Color5;
		float _ColorCount, _ColorOffset;
		float4 _BulbAxis;
		float _BulbStart, _BulbSpacing;

		struct Input {
			float2 uv_MainTex;
			float3 bulbColor;
		};

		void vert(inout appdata_full v, out Input o) {
			UNITY_INITIALIZE_OUTPUT(Input, o);
		#if defined(_MULTICOLOR)
			// bulb index along the string axis (mesh space) -> palette slot
			float idx = max(floor((dot(v.vertex.xyz, _BulbAxis.xyz) - _BulbStart) / _BulbSpacing), 0.0);
			float count = max(round(_ColorCount), 1.0);
			float t = (round(_ColorOffset) + idx) / count;
			float f = frac(abs(t));
			t = (t >= -t ? f : -f) * count;
			float3 c = t < 3.5 ? _Color4.rgb : _Color5.rgb;
			c = t < 2.5 ? _Color3.rgb : c;
			c = t < 1.5 ? _Color2.rgb : c;
			c = t < 0.5 ? _Color1.rgb : c;
			o.bulbColor = c;
		#else
			o.bulbColor = _Color.rgb;
		#endif
		}

		void surf(Input IN, inout SurfaceOutputStandard o) {
			float3 tex = tex2D(_MainTex, IN.uv_MainTex).rgb;
			o.Normal = UnpackNormal(tex2D(_BumpMap, IN.uv_MainTex));
			o.Albedo = tex * IN.bulbColor * 0.6;
			o.Metallic = 0.0;
			o.Smoothness = _Glossiness;
			float lum = dot(tex, float3(0.333, 0.333, 0.333));
			// frosted glass lit from inside: tinted, whitening towards the hot spots
			o.Emission = lum * (IN.bulbColor + (1.0 - IN.bulbColor) * (lum * 0.25)) * _Glow;
			o.Alpha = 1.0;
		}
		ENDCG
	}
	Fallback "Diffuse"
}
