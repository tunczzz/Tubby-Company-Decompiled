"""Rebuild Graham Company/Tubby Fur from the game's own GLES3 programs (HLSLcc GLSL text in the build's shader blob).
The Vulkan SPIR-V of this shader does not decode (spirv-cross outputs were empty), but every variant also ships as
GLES3 source in platform 9 of the same blob. This script pulls the requested program entries (m_BlobIndex values from
_tools/shaders/passinfo.py, non-multiview tier-0 GLES3 programs), translates the GLSL bodies to HLSL mechanically
(types, single-argument constructors, texture calls, column-array matrices) and emits one #if branch per variant.
Bodies are the game's maths verbatim; Unity stereo-instancing macros are added (single-pass instanced VR).

usage: python -I _tools/shaders/params_tubby/tubbyfur_build.py "_tools/shaders/cfg_tubby/Graham Company_Tubby Fur.json"
config keys: name, out, tags, lod, fallback, passes[] with
  {"pass_name", "state", "pragmas": [...], "variants": [{"if": "<#if expr>" (omit on the last = #else), "entry": N, "tag": "x"}]}
  or {"pass_name", "state", "kind": "shadowcaster"} (Unity's standard shadow caster, same as the shipped Standard one)."""
import json, os, re, struct, sys
import UnityPy, lz4.block

ROOT = str(__import__("pathlib").Path(__file__).resolve().parents[3])
DATA = os.path.join(ROOT, r"_recon\apk\assets\bin\Data")
cfg = json.load(open(sys.argv[1], encoding="utf-8"))
OUT = os.path.join(ROOT, cfg["out"])

# uniforms UnityCG / UnityShaderVariables / UnityLightingCommon already declare (never redeclare)
BUILTIN = {"_Time", "_WorldSpaceCameraPos", "_WorldSpaceLightPos0", "_LightColor0", "unity_LightShadowBias",
           "unity_OcclusionMaskSelector", "unity_SHAr", "unity_SHAg", "unity_SHAb", "unity_SHBr", "unity_SHBg", "unity_SHBb",
           "unity_SHC", "unity_SpecCube0_HDR", "unity_SpecCube1_HDR", "unity_WorldTransformParams", "_ProjectionParams",
           "_ScreenParams", "_ZBufferParams", "unity_OrthoParams", "_LightPositionRange", "_LightProjectionParams",
           "unity_ProbeVolumeParams", "unity_FogColor", "unity_FogParams", "_SinTime", "_CosTime", "unity_DeltaTime"}
MATRICES = {"unity_ObjectToWorld", "unity_WorldToObject", "unity_MatrixVP", "unity_MatrixV", "unity_MatrixInvV",
            "glstate_matrix_projection", "unity_WorldToLight"}
SEM = {"in_POSITION0": "POSITION", "in_NORMAL0": "NORMAL", "in_TANGENT0": "TANGENT", "in_TEXCOORD0": "TEXCOORD0",
       "in_TEXCOORD1": "TEXCOORD1", "in_TEXCOORD2": "TEXCOORD2", "in_TEXCOORD3": "TEXCOORD3", "in_COLOR0": "COLOR"}


def load_programs(entries):
    env = UnityPy.load(os.path.join(DATA, "data.unity3d"))
    for o in env.objects:
        if o.type.name != "Shader":
            continue
        t = o.read_typetree()
        if t["m_ParsedForm"]["m_Name"] != cfg["name"]:
            continue
        pi = t["platforms"].index(9)                       # GLES3x
        blob = bytes(t["compressedBlob"])
        segs = [lz4.block.decompress(blob[off:off + clen], uncompressed_size=dlen)
                for off, clen, dlen in zip(t["offsets"][pi], t["compressedLengths"][pi], t["decompressedLengths"][pi])]
        res = {}
        for g in entries:
            eoff, eln, seg = struct.unpack_from("<3i", segs[0], 4 + 12 * g)
            s = segs[seg][eoff:eoff + eln].decode("latin1")
            i, j = s.index("#ifdef VERTEX"), s.index("#ifdef FRAGMENT")
            k = s.find("\x00", j)
            res[g] = (s[i:j], s[j:k if k > 0 else None])
        return res
    raise SystemExit("shader not found")


TYPEMAP = [(r"\bvec([234])\b", r"float\1"), (r"\bivec([234])\b", r"int\1"), (r"\buvec([234])\b", r"uint\1"),
           (r"\bbvec([234])\b", r"bool\1"), (r"\bmat4\b", "float4x4"), (r"\bmat3\b", "float3x3")]


def types(s):
    s = re.sub(r"\b(mediump|highp|lowp)\s+", "", s)
    for a, b in TYPEMAP:
        s = re.sub(a, b, s)
    return s


def close_paren(s, i):
    """index of the ')' matching the '(' at s[i]"""
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    raise ValueError("unbalanced")


def split_args(a):
    out, d, cur = [], 0, ""
    for ch in a:
        if ch == "(":
            d += 1
        elif ch == ")":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    out.append(cur)
    return [x.strip() for x in out]


def rewrite_calls(s, samplers):
    """recursive rewrite of constructors and GLSL-only intrinsics"""
    pat = re.compile(r"\b(float[234]?|int[234]?|uint[234]?|bool[234]?|greaterThanEqual|greaterThan|lessThanEqual|lessThan|"
                     r"equal|notEqual|texture|textureLod)\(")
    out, pos = "", 0
    while True:
        m = pat.search(s, pos)
        if not m:
            return out + s[pos:]
        fn = m.group(1)
        op = m.end() - 1
        cl = close_paren(s, op)
        args = [rewrite_calls(a, samplers) for a in split_args(s[op + 1:cl])]
        out += s[pos:m.start()]
        if re.match(r"(float|int|uint|bool)[234]?$", fn):
            out += "((%s)(%s))" % (fn, args[0]) if len(args) == 1 else "%s(%s)" % (fn, ", ".join(args))
        elif fn in ("greaterThanEqual", "greaterThan", "lessThanEqual", "lessThan", "equal", "notEqual"):
            op_ = {"greaterThanEqual": ">=", "greaterThan": ">", "lessThanEqual": "<=", "lessThan": "<", "equal": "==",
                   "notEqual": "!="}[fn]
            out += "((%s) %s (%s))" % (args[0], op_, args[1])
        else:
            smp, kind = args[0], samplers[args[0]]
            if fn == "texture":
                assert len(args) == 2, s[m.start():cl]
                if smp == "unity_SpecCube0":
                    out += "UNITY_SAMPLE_TEXCUBE(unity_SpecCube0, %s)" % args[1]
                else:
                    out += "%s(%s, %s)" % ({"2D": "tex2D", "3D": "tex3D", "Cube": "texCUBE"}[kind], smp, args[1])
            else:
                if smp == "unity_SpecCube0":
                    out += "UNITY_SAMPLE_TEXCUBE_LOD(unity_SpecCube0, %s, %s)" % (args[1], args[2])
                elif kind == "2D":
                    out += "tex2Dlod(%s, float4((%s).xy, 0.0, %s))" % (smp, args[1], args[2])
                elif kind == "3D":
                    out += "tex3Dlod(%s, float4((%s).xyz, %s))" % (smp, args[1], args[2])
                else:
                    out += "texCUBElod(%s, float4((%s).xyz, %s))" % (smp, args[1], args[2])
        pos = cl + 1


def parse_stage(src):
    """-> uniforms {name: (type, arraylen)}, samplers {name: kind}, ins [(type, name)], outs [(type, name)], locals, body"""
    uni, smp, ins, outs, loc = {}, {}, [], [], []
    head, body = src.split("void main()", 1)
    body = body[body.index("{") + 1:body.rindex("}")]
    for line in head.split("\n"):
        line = line.strip()
        if not line or line.startswith("#") or line.startswith("precision"):
            continue
        m = re.match(r"(?:UNITY_LOCATION\(\d+\)\s+)?uniform\s+(?:(?:mediump|highp|lowp)\s+)?sampler(2D|3D|Cube)\s+(\w+);", line)
        if m:
            smp[m.group(2)] = m.group(1)
            continue
        m = re.match(r"uniform\s+(?:(?:mediump|highp|lowp)\s+)?(\w+)\s+(\w+)(?:\[(\d+)\])?;", line)
        if m:
            uni[m.group(2)] = (types(m.group(1)), m.group(3))
            continue
        m = re.match(r"(?:layout\(location = \d+\)\s+)?(?:flat\s+)?(in|out)\s+(?:(?:mediump|highp|lowp)\s+)?(\w+)\s+(\w+);", line)
        if m:
            (ins if m.group(1) == "in" else outs).append((types(m.group(2)), m.group(3)))
            continue
        m = re.match(r"(?:(?:mediump|highp|lowp)\s+)?(\w+)\s+(\w+)(\[\d+\])?;", line)
        if m:
            loc.append("%s %s%s;" % (types(m.group(1)), m.group(2), m.group(3) or ""))
            continue
        raise ValueError("unhandled declaration: " + line)
    return uni, smp, ins, outs, loc, body


def translate_body(body, samplers):
    body = body.replace("vec4 hlslcc_FragCoord = vec4(gl_FragCoord.xyz, 1.0/gl_FragCoord.w);", "")
    assert "gl_FragCoord" not in body and "gl_FrontFacing" not in body
    body = types(body)
    body = re.sub(r"\bfract\(", "frac(", body)
    body = re.sub(r"\bmix\(", "lerp(", body)
    body = re.sub(r"\binversesqrt\(", "rsqrt(", body)
    body = re.sub(r"\bdFdx\(", "ddx(", body)
    body = re.sub(r"\bdFdy\(", "ddy(", body)
    for bad in ("atan(", "mod(", "floatBits", "intBits", "uintBits", "textureGrad", "texelFetch", "textureProj"):
        assert bad not in body, bad
    body = rewrite_calls(body, samplers)
    body = re.sub(r"\bhlslcc_mtx4x4_GoreWounds\[", "_GoreWoundCol(", body)
    # _GoreWoundCol(<expr>] -> close the call
    out, pos = "", 0
    for m in re.finditer(r"_GoreWoundCol\(", body):
        d, j = 1, m.end()
        while d:
            if body[j] == "[":
                d += 1
            elif body[j] == "]":
                d -= 1
            j += 1
        out += body[pos:m.end()] + body[m.end():j - 1] + ")"
        pos = j
    body = out + body[pos:]
    for mtx in MATRICES:
        body = re.sub(r"\bhlslcc_mtx4x4%s\[(\d+)\]" % mtx, r"transpose(%s)[\1]" % mtx, body)
    assert "hlslcc_mtx4x4" not in body, re.findall(r"hlslcc_mtx4x4\w+", body)
    return body


def indent(s, n=3):
    return "\n".join(("\t" * n + l.strip()) if l.strip() else "" for l in s.split("\n"))


def build_variant(tag, vsrc, fsrc):
    vu, vs, vin, vout, vloc, vbody = parse_stage(vsrc)
    fu, fs, fin, fout, floc, fbody = parse_stage(fsrc)
    vbody, fbody = translate_body(vbody, vs), translate_body(fbody, fs)
    target = [n for t, n in fout]
    assert target == ["SV_Target0"], target
    vary = [(t, n) for t, n in vout]
    vtype = {n: t for t, n in vary}
    for t, n in fin:
        assert n in vtype, n
    # vertex function: inputs by value, varyings + gl_Position as inout
    vparams = ", ".join(["%s %s" % (t, n) for t, n in vin] + ["inout %s %s" % (t, n) for t, n in vary] + ["inout float4 gl_Position"])
    fparams = ", ".join(["float4 hlslcc_FragCoord"] + ["%s %s" % (t, n) for t, n in fin] + ["out float4 SV_Target0"])
    text = "\t\t\tvoid %s_vert(%s)\n\t\t\t{\n%s\n%s\n\t\t\t}\n" % (tag, vparams, indent("\n".join(vloc), 4), indent(vbody, 4))
    text += "\t\t\tvoid %s_frag(%s)\n\t\t\t{\n%s\n%s\n\t\t\t}\n" % (tag, fparams, indent("\n".join(floc), 4), indent(fbody, 4))
    appdata = "".join("\t\t\t\t%s %s : %s;\n" % (t, n, SEM[n]) for t, n in vin)
    v2f = "".join("\t\t\t\t%s %s : TEXCOORD%s;\n" % (t, n, n[len("vs_TEXCOORD"):]) for t, n in vary)
    text += """
			struct appdata {
%(appdata)s				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				float4 pos : SV_POSITION;
%(v2f)s				UNITY_VERTEX_OUTPUT_STEREO
			};

			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				%(tag)s_vert(%(vargs)s);
				return o;
			}

			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				float4 col = 0;
				%(tag)s_frag(%(fargs)s);
				return col;
			}
""" % dict(appdata=appdata, v2f=v2f, tag=tag,
           vargs=", ".join(["v.%s" % n for t, n in vin] + ["o.%s" % n for t, n in vary] + ["o.pos"]),
           fargs=", ".join(["i.pos"] + ["i.%s" % n for t, n in fin] + ["col"]))
    return text, {**vu, **fu}, {**vs, **fs}, (vu, fu)


def glsl_pass(pc, progs):
    built, uni, smp = [], {}, {}
    for v in pc["variants"]:
        vsrc, fsrc = progs[v["entry"]]
        text, u, s, _ = build_variant(v["tag"], vsrc, fsrc)
        for n, t in u.items():
            assert uni.setdefault(n, t) == t or n in BUILTIN or n.startswith("hlslcc_mtx4x4"), (n, t, uni[n])
        smp.update(s)
        built.append((v, text))
    decl = []
    for n, (t, arr) in sorted(uni.items()):
        if n in BUILTIN:
            continue
        if n.startswith("hlslcc_mtx4x4"):
            mn = n[len("hlslcc_mtx4x4"):]
            if mn == "_GoreWounds":
                decl.append("float4x4 _GoreWounds[%d];" % (int(arr) // 4))
                decl.append("float4 _GoreWoundCol(int k) { return transpose(_GoreWounds[k >> 2])[k & 3]; }   // HLSLcc column k")
            elif mn == "unity_WorldToLight":
                decl.append("float4x4 unity_WorldToLight;")
            else:
                assert mn in MATRICES, mn
            continue
        decl.append("%s %s%s;" % (t, n, "[%s]" % arr if arr else ""))
    for n, k in sorted(smp.items()):
        if n == "unity_SpecCube0":
            continue
        decl.append({"2D": "sampler2D", "3D": "sampler3D", "Cube": "samplerCUBE"}[k] + " " + n + ";")
    programs = ""
    for idx, (v, text) in enumerate(built):
        cond = v.get("if")
        assert cond or idx == len(built) - 1
        head = ("#if %s" if idx == 0 else "#elif %s") % cond if cond else "#else"
        programs += "\t\t\t%s   // GLES3 program entry %d (%s)\n%s" % (head, v["entry"], v["tag"], text)
    programs += "\t\t\t#endif\n"
    return """		Pass {
			Name "%(name)s"
			%(state)s
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_instancing
%(pragmas)s			#include "UnityCG.cginc"
			#include "UnityLightingCommon.cginc"

%(decl)s

%(programs)s			ENDCG
		}
""" % dict(name=pc["pass_name"], state=pc["state"], pragmas="".join("\t\t\t%s\n" % p for p in pc.get("pragmas", [])),
           decl="\n".join("\t\t\t" + d for d in decl), programs=programs)


SHADOW = """		Pass {
			Name "%(name)s"
			%(state)s
			CGPROGRAM
			#pragma vertex vert
			#pragma fragment frag
			#pragma target 3.5
			#pragma multi_compile_shadowcaster
			#pragma multi_compile_instancing
			#include "UnityCG.cginc"
			// The shipped caster (entries 3640/3644) is Unity's opaque Standard caster: normal-offset + linear bias, no clip.
			struct appdata {
				float4 vertex : POSITION;
				float3 normal : NORMAL;
				UNITY_VERTEX_INPUT_INSTANCE_ID
			};
			struct v2f {
				V2F_SHADOW_CASTER;
				UNITY_VERTEX_OUTPUT_STEREO
			};
			v2f vert(appdata v) {
				v2f o;
				UNITY_SETUP_INSTANCE_ID(v);
				UNITY_INITIALIZE_OUTPUT(v2f, o);
				UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO(o);
				TRANSFER_SHADOW_CASTER_NORMALOFFSET(o)
				return o;
			}
			float4 frag(v2f i) : SV_Target {
				UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);
				SHADOW_CASTER_FRAGMENT(i)
			}
			ENDCG
		}
"""

entries = sorted({v["entry"] for pc in cfg["passes"] for v in pc.get("variants", [])})
progs = load_programs(entries)
passes = "".join(SHADOW % dict(name=pc["pass_name"], state=pc["state"]) if pc.get("kind") == "shadowcaster" else glsl_pass(pc, progs)
                 for pc in cfg["passes"])
cur = open(OUT, encoding="utf-8").read()
i = cur.index("\tProperties {")
j = cur.index("\n\t}", i) + 3
props = cur[i:j]
shader = """// Rebuilt from the shipped TubbyVR GLES3 programs (HLSLcc GLSL in the build's shader blob) by
// _tools/shaders/params_tubby/tubbyfur_build.py %(cfgname)s. Bodies are the game's code verbatim (mechanically
// translated to HLSL); re-run the script, don't hand-edit.
Shader "%(name)s" {
%(props)s
	SubShader {
		Tags { %(tags)s }
		LOD %(lod)d
%(passes)s	}
	Fallback "%(fallback)s"
}
""" % dict(cfgname=os.path.basename(sys.argv[1]), name=cfg["name"], props=props, tags=cfg["tags"], lod=cfg["lod"],
           passes=passes, fallback=cfg["fallback"])
open(OUT, "w", encoding="utf-8", newline="\n").write(shader.replace("\r", ""))
print("wrote", OUT, len(shader), "bytes")
