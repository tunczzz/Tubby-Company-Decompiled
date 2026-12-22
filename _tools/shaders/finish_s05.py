"""Hand-finish steps the generator cannot express (non-TEXCOORD varyings, VFACE, SV_Position in the fragment)."""
import sys
ROOT = str(__import__("pathlib").Path(__file__).resolve().parents[2]) + "\\Assets\\Shader\\"
HDR_OLD = "Bodies are the game's code verbatim; re-run the script, don't hand-edit."
def fix(name, edits, note):
    p = ROOT + name + ".shader"
    s = open(p, encoding="utf-8").read()
    assert "HAND-FINISHED" not in s, name
    for old, new in edits:
        assert s.count(old) == 1, (name, old)
        s = s.replace(old, new)
    s = s.replace(HDR_OLD, "Bodies are the game's code verbatim.\n// HAND-FINISHED after generation (re-running the script drops this): " + note, 1)
    open(p, "w", encoding="utf-8", newline="\n").write(s)
    print("finished", name)
T = "\t\t\t\t"
fix("GrahamVR_Gore Flesh", [
    (T + "float4 t6 : TEXCOORD6;\n", T + "float4 t6 : TEXCOORD6;\n" + T + "float4 c0 : TEXCOORD7;   // vertex colour varying (_201 -> _1003)\n"),
    (T + "o.t6 = v_TEXCOORD6;\n", T + "o.t6 = v_TEXCOORD6;\n" + T + "o.c0 = _v201;\n"),
    ("float4 frag(v2f i) : SV_Target {", "float4 frag(v2f i, float facing : VFACE) : SV_Target {"),
    (T + "f_TEXCOORD6 = i.t6;\n", T + "f_TEXCOORD6 = i.t6;\n" + T + "_f1003 = i.c0;\n" + T + "gl_FrontFacing = facing > 0;\n"),
], "colour varying c0 (_201 -> _1003) and gl_FrontFacing from VFACE.")
fix("GrahamVR_Gore Strand", [
    (T + "float4 t5 : TEXCOORD5;\n", T + "float4 t5 : TEXCOORD5;\n" + T + "float4 c0 : TEXCOORD6;   // vertex colour varying (_241 -> _417)\n"),
    (T + "o.t5 = v_TEXCOORD5;\n", T + "o.t5 = v_TEXCOORD5;\n" + T + "o.c0 = _v241;\n"),
    (T + "f_TEXCOORD5 = i.t5;\n", T + "f_TEXCOORD5 = i.t5;\n" + T + "_f417 = i.c0;\n"),
], "colour varying c0 (_241 -> _417).")
fix("GrahamVR_Gore Lining", [
    (T + "float4 pos : SV_POSITION;\n", T + "float4 pos : SV_POSITION;\n" + T + "float3 c0 : TEXCOORD0;   // vertex-lit colour varying (_240 -> _12)\n"),
    (T + "o.pos = v_glPosition;\n", T + "o.pos = v_glPosition;\n" + T + "o.c0 = _v240;\n"),
    (T + "UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);\n", T + "UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);\n" + T + "_f12 = i.c0;\n"),
], "colour varying c0 (_240 -> _12).")
fix("GrahamVR_Graham's Ice Performance Shader", [
    (T + "f_TEXCOORD6 = i.t6;\n", T + "f_TEXCOORD6 = i.t6;\n" + T + "gl_FragCoord = i.pos;   // pixel position for the near-fade dither\n"),
], "gl_FragCoord = i.pos (SV_Position) in frag().")
