// Hand-written port of the shipped "Graham Company/AnotherWaterShader" (Shader Graph BuiltIn Lit, transparent, premultiplied).
// Source: the GLES3 copies of the shipped programs (ForwardBase entries 20/24/28/36, ForwardAdd 1388/1392/1396, ShadowCaster 3737/3739),
// same maths; Unity macros used for shadows, light attenuation and stereo. The Vulkan programs of this shader were not decodable.
Shader "Graham Company/AnotherWaterShader" {
	Properties {
		Color_b652c64b9b0a4826a707c0a44589e11a ("Color", Vector) = (1,1,1,0)
		[NoScaleOffset] [Normal] Texture2D_7eff4c63afa4499d8c396efd4bf4baf6 ("Normal Map", 2D) = "bump" {}
		Vector1_111ba7498ad845238fd3e47c4cb15527 ("Normal Strength", Float) = 1
		Vector4_4e6871ac5d8d4359a7b8fc49a33734d7 ("Normal UV", Vector) = (1,1,0.1,0)
		Vector4_27a9db8b824d495cb6e7c00f41c35a26 ("Normal UV2", Vector) = (1,1,0,0)
		Vector1_a3f9d782a4564d519f9a84c642042f9c ("Smoothness", Range(0, 1)) = 0.99
		Vector1_2e7dbfe7e8f34beb9c6b0da88594d623 ("Metallic", Range(0, 1)) = 0.4
		Vector1_feb9bfde02b642f5b50f3b07a3116a7f ("Refraction", Float) = 0.1
		Vector1_022990783bf54baca63d2ac233351e87 ("Foam Depth", Float) = 1
		[NoScaleOffset] Texture2D_e33b1165196f44738292e9c56922108c ("Foam Texture", 2D) = "white" {}
		Color_27229410196545d28f4d3dd222f1e72e ("Foam Color", Vector) = (1,1,1,0)
		Vector4_3a21fc081f344589a414937003b43a34 ("Foam UV", Vector) = (0.1,0.1,0.1,0)
		Vector1_172420c9dbf54cd3b1d2bbfc58080584 ("Foam Power", Float) = 2
		Vector1_b859d9ac731e452eae119e07a5a28e8f ("Depth Fade", Float) = 0.1
		[HideInInspector] _BUILTIN_QueueOffset ("Float", Float) = 0
		[HideInInspector] _BUILTIN_QueueControl ("Float", Float) = -1
	}
	SubShader {
		Tags { "RenderType"="Transparent" "Queue"="Transparent" "BuiltInMaterialType"="Lit" "ShaderGraphShader"="true" "ShaderGraphTargetId"="BuiltInLitSubTarget" }

		CGINCLUDE
		#include "UnityCG.cginc"
		#include "UnityPBSLighting.cginc"   // unity_NHxRoughness, _LightColor0, DecodeHDR, SH helpers
		#include "AutoLight.cginc"

		// UnityPerMaterial of the shipped program
		float4 Color_b652c64b9b0a4826a707c0a44589e11a;          // Color
		float  Vector1_111ba7498ad845238fd3e47c4cb15527;        // Normal Strength
		float4 Vector4_4e6871ac5d8d4359a7b8fc49a33734d7;        // Normal UV  (xy tiling on world xz, zw scroll * _Time.y)
		float4 Vector4_27a9db8b824d495cb6e7c00f41c35a26;        // Normal UV2
		float  Vector1_a3f9d782a4564d519f9a84c642042f9c;        // Smoothness
		float  Vector1_2e7dbfe7e8f34beb9c6b0da88594d623;        // Metallic
		float  Vector1_feb9bfde02b642f5b50f3b07a3116a7f;        // Refraction
		float  Vector1_022990783bf54baca63d2ac233351e87;        // Foam Depth
		float4 Color_27229410196545d28f4d3dd222f1e72e;          // Foam Color
		float4 Vector4_3a21fc081f344589a414937003b43a34;        // Foam UV
		float  Vector1_172420c9dbf54cd3b1d2bbfc58080584;        // Foam Power
		float  Vector1_b859d9ac731e452eae119e07a5a28e8f;        // Depth Fade
		sampler2D Texture2D_7eff4c63afa4499d8c396efd4bf4baf6;   // Normal Map
		sampler2D Texture2D_e33b1165196f44738292e9c56922108c;   // Foam Texture
		UNITY_DECLARE_DEPTH_TEXTURE(_CameraDepthTexture);
		UNITY_DECLARE_SCREENSPACE_TEXTURE(_CameraOpaqueTexture);   // nothing in Built-in fills this; the shipped program samples it the same way

		struct WaterSurface {
			float3 albedo;
			float3 normalWS;
			float metallic;
			float smoothness;
			float alpha;
		};

		// Normal Strength node: (rg * s, lerp(1, b, saturate(s)))
		float3 WaterNormalStrength(float3 n, float s) {
			return float3(n.xy * s, lerp(1.0, n.z, saturate(s)));
		}

		// Scene Depth (Eye) as the shipped program computes it; orthographic gives the same NaN the program produced
		float WaterSceneEyeDepth(float2 uv) {
			if (unity_OrthoParams.w == 1.0)
				return asfloat(0x7FC10000u);
			return LinearEyeDepth(SAMPLE_DEPTH_TEXTURE(_CameraDepthTexture, uv));
		}

		// Surface graph of the shipped BuiltIn Forward program (entry 20, GLES3 copy), same maths and order
		WaterSurface WaterSurf(float3 worldPos, float4 svPos, float3 normalWS, float4 tangentWS) {
			WaterSurface s;
			float fragEye = mul(UNITY_MATRIX_VP, float4(worldPos, 1.0)).w;

			// Screen Position (Shader Graph BuiltIn: pixel position flipped by _ProjectionParams.x, then 1 - y)
			float2 pixel = float2(svPos.x, (_ProjectionParams.x < 0.0) ? (_ScreenParams.y - svPos.y) : svPos.y);
			float2 screenUV = pixel / _ScreenParams.xy;
			screenUV.y = 1.0 - screenUV.y;

			// two scrolling normal samples on world xz, strength, Normal Blend
			float2 uvN1 = Vector4_4e6871ac5d8d4359a7b8fc49a33734d7.xy * worldPos.xz + _Time.yy * Vector4_4e6871ac5d8d4359a7b8fc49a33734d7.zw;
			float2 uvN2 = Vector4_27a9db8b824d495cb6e7c00f41c35a26.xy * worldPos.xz + _Time.yy * Vector4_27a9db8b824d495cb6e7c00f41c35a26.zw;
			float3 n1 = WaterNormalStrength(UnpackNormal(tex2D(Texture2D_7eff4c63afa4499d8c396efd4bf4baf6, uvN1)), Vector1_111ba7498ad845238fd3e47c4cb15527);
			float3 n2 = WaterNormalStrength(UnpackNormal(tex2D(Texture2D_7eff4c63afa4499d8c396efd4bf4baf6, uvN2)), Vector1_111ba7498ad845238fd3e47c4cb15527);
			float3 nTS = float3(n1.xy + n2.xy, n1.z * n2.z);
			nTS *= rsqrt(max(dot(nTS, nTS), 1.17549435e-38));

			// refraction: offset by the normal, skipped where the refracted pixel is in front of the water
			float2 offs = nTS.xy * Vector1_feb9bfde02b642f5b50f3b07a3116a7f;
			float behind = (fragEye >= WaterSceneEyeDepth(screenUV + offs)) ? 0.0 : 1.0;
			float2 uvR = offs * behind + screenUV;
			float3 scene = UNITY_SAMPLE_SCREENSPACE_TEXTURE(_CameraOpaqueTexture, uvR).xyz;
			float3 baseCol = scene * Color_b652c64b9b0a4826a707c0a44589e11a.xyz;

			float depthDiff = WaterSceneEyeDepth(uvR) - fragEye;
			float foamEdge = 1.0 - saturate(depthDiff / Vector1_022990783bf54baca63d2ac233351e87);
			float2 uvF = Vector4_3a21fc081f344589a414937003b43a34.xy * worldPos.xz + _Time.yy * Vector4_3a21fc081f344589a414937003b43a34.zw;
			float foam = exp2(log2(tex2D(Texture2D_e33b1165196f44738292e9c56922108c, uvF).x) * Vector1_172420c9dbf54cd3b1d2bbfc58080584) * foamEdge;
			s.albedo = foam * (Color_27229410196545d28f4d3dd222f1e72e.xyz - baseCol) + baseCol;
			s.alpha = saturate(depthDiff / Vector1_b859d9ac731e452eae119e07a5a28e8f);

			// tangent space -> world (bitangent sign from tangent.w and unity_WorldTransformParams.w)
			float sgn = ((tangentWS.w > 0.0) ? 1.0 : -1.0) * ((unity_WorldTransformParams.w >= 0.0) ? 1.0 : -1.0);
			float3 bitangentWS = sgn * cross(normalWS, tangentWS.xyz);
			float3 nWS = tangentWS.xyz * nTS.x + bitangentWS * nTS.y + normalWS * nTS.z;
			s.normalWS = nWS * rsqrt(dot(nWS, nWS));
			s.metallic = saturate(Vector1_2e7dbfe7e8f34beb9c6b0da88594d623);
			s.smoothness = saturate(Vector1_a3f9d782a4564d519f9a84c642042f9c);
			return s;
		}

		// BRDF3 direct term of the shipped program: (diffColor + NHxRoughness LUT * 16 * specColor) * nl
		float3 WaterDirect(float3 diffColor, float3 specColor, float smoothness, float3 N, float3 V, float3 L) {
			float nl = saturate(dot(N, L));
			float3 reflDir = N * -(2.0 * dot(V, N)) + V;
			float rl = dot(reflDir, L);
			rl *= rl;
			float rlPow4 = rl * rl;
			float specular = tex2D(unity_NHxRoughness, float2(rlPow4, 1.0 - smoothness)).x * 16.0;
			return (specular * specColor + diffColor) * nl;
		}
		ENDCG

		Pass {
			Name "BuiltIn Forward"
			Tags { "LightMode"="ForwardBase" }
			Blend One OneMinusSrcAlpha
			ColorMask RGB
			ZWrite Off
			ZTest LEqual
			Cull Back
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#pragma multi_compile_fwdbase nodynlightmap novertexlight noshadowmask

			struct appdata {
				float4 vertex : POSITION;
				float3 normal : NORMAL;
				float4 tangent : TANGENT;
				float4 texcoord1 : TEXCOORD1;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 worldPos : TEXCOORD0;
				float3 normalWS : TEXCOORD1;
				float4 tangentWS : TEXCOORD2;
				float4 giData : TEXCOORD3;   // LIGHTMAP_ON: lightmap uv; else xyz = SH L2 (LIGHTPROBE_SH)
				UNITY_SHADOW_COORDS(4)
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				float4 wp = mul(unity_ObjectToWorld, float4(v.vertex.xyz, 1.0));
				o.pos = mul(UNITY_MATRIX_VP, wp);
				o.worldPos = wp.xyz;
				float3 t = mul((float3x3)unity_ObjectToWorld, v.tangent.xyz);
				o.tangentWS = float4(t * rsqrt(max(dot(t, t), 1.17549435e-38)), v.tangent.w);
				o.normalWS = UnityObjectToWorldNormal(v.normal);
				#if defined(LIGHTMAP_ON)
				o.giData = float4(v.texcoord1.xy * unity_LightmapST.xy + unity_LightmapST.zw, 0.0, 0.0);
				#elif defined(LIGHTPROBE_SH)
				o.giData = float4(SHEvalLinearL2(float4(o.normalWS, 1.0)), 0.0);
				#endif
				UNITY_TRANSFER_SHADOW(o, v.texcoord1.xy);
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				WaterSurface s = WaterSurf(i.worldPos, i.pos, i.normalWS, i.tangentWS);
				float3 N = s.normalWS;
				float3 V = normalize(_WorldSpaceCameraPos.xyz - i.worldPos);

				float3 specColor = lerp(float3(0.04, 0.04, 0.04), s.albedo, s.metallic);
				float oneMinusReflectivity = 0.96 - s.metallic * 0.96;
				float3 diffColor = s.albedo * oneMinusReflectivity * s.alpha;   // premultiplied transparency
				float outAlpha = s.alpha * oneMinusReflectivity + (1.0 - oneMinusReflectivity);

				// indirect specular: unity_SpecCube0 at mip perceptualRoughness * (1.7 - 0.7 r) * 6
				float perceptualRoughness = 1.0 - s.smoothness;
				float3 reflWS = reflect(-V, N);
				float mip = perceptualRoughness * (1.7 - 0.7 * perceptualRoughness) * 6.0;
				float3 env = DecodeHDR(UNITY_SAMPLE_TEXCUBE_LOD(unity_SpecCube0, reflWS, mip), unity_SpecCube0_HDR);
				float nv = saturate(dot(V, N));
				float fresnelTerm = (1.0 - nv) * (1.0 - nv) * (1.0 - nv) * (1.0 - nv);
				float grazing = min(s.smoothness + (1.0 - oneMinusReflectivity), 1.0);
				float3 col = env * lerp(specColor, grazing.xxx, fresnelTerm);

				// indirect diffuse
				#if defined(LIGHTMAP_ON)
				float4 lm = UNITY_SAMPLE_TEX2D(unity_Lightmap, i.giData.xy);
				float3 giDiffuse = DecodeLightmap(lm);
				#if defined(DIRLIGHTMAP_COMBINED)
				float4 lmDir = UNITY_SAMPLE_TEX2D_SAMPLER(unity_LightmapInd, unity_Lightmap, i.giData.xy);
				giDiffuse = DecodeDirectionalLightmap(giDiffuse, lmDir, N);
				#endif
				col += giDiffuse * diffColor;
				#elif defined(LIGHTPROBE_SH)
				float3 giDiffuse = max(SHEvalLinearL0L1(float4(N, 1.0)) + i.giData.xyz, 0.0);
				col += giDiffuse * diffColor;
				#endif

				// main directional light
				UNITY_LIGHT_ATTENUATION(atten, i, i.worldPos);
				col += WaterDirect(diffColor, specColor, s.smoothness, N, V, _WorldSpaceLightPos0.xyz) * (_LightColor0.xyz * atten);
				return float4(col, outAlpha);
			}
			ENDCG
		}

		Pass {
			Name "BuiltIn ForwardAdd"
			Tags { "LightMode"="ForwardAdd" }
			Blend SrcAlpha One
			ColorMask RGB
			ZWrite Off
			ZTest LEqual
			Cull Back
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#pragma multi_compile_fwdadd

			struct appdata {
				float4 vertex : POSITION;
				float3 normal : NORMAL;
				float4 tangent : TANGENT;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
				float3 worldPos : TEXCOORD0;
				float3 normalWS : TEXCOORD1;
				float4 tangentWS : TEXCOORD2;
				UNITY_SHADOW_COORDS(3)
				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				float4 wp = mul(unity_ObjectToWorld, float4(v.vertex.xyz, 1.0));
				o.pos = mul(UNITY_MATRIX_VP, wp);
				o.worldPos = wp.xyz;
				float3 t = mul((float3x3)unity_ObjectToWorld, v.tangent.xyz);
				o.tangentWS = float4(t * rsqrt(max(dot(t, t), 1.17549435e-38)), v.tangent.w);
				o.normalWS = UnityObjectToWorldNormal(v.normal);
				UNITY_TRANSFER_SHADOW(o, float2(0.0, 0.0));
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				WaterSurface s = WaterSurf(i.worldPos, i.pos, i.normalWS, i.tangentWS);
				float3 N = s.normalWS;
				float3 V = normalize(_WorldSpaceCameraPos.xyz - i.worldPos);
				float3 L = normalize(UnityWorldSpaceLightDir(i.worldPos));
				float3 specColor = lerp(float3(0.04, 0.04, 0.04), s.albedo, s.metallic);
				float oneMinusReflectivity = 0.96 - s.metallic * 0.96;
				float3 diffColor = s.albedo * oneMinusReflectivity;   // not premultiplied here: Blend SrcAlpha One
				UNITY_LIGHT_ATTENUATION(atten, i, i.worldPos);
				float3 col = WaterDirect(diffColor, specColor, s.smoothness, N, V, L) * (_LightColor0.xyz * atten);
				return float4(col, s.alpha);
			}
			ENDCG
		}

		Pass {
			Name "ShadowCaster"
			Tags { "LightMode"="ShadowCaster" }
			Blend One OneMinusSrcAlpha
			ColorMask 0
			ZWrite On
			ZTest LEqual
			Cull Back
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
			#pragma multi_compile_shadowcaster

			struct appdata {
				float4 vertex : POSITION;
				float3 normal : NORMAL;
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
				// normal-offset caster position + linear depth bias, as the shipped SHADOWS_DEPTH / SHADOWS_CUBE programs
				o.pos = UnityApplyLinearShadowBias(UnityClipSpaceShadowCasterPos(v.vertex, v.normal));
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				return 0;
			}
			ENDCG
		}
	}
}
