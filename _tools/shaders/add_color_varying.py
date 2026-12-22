"""Post-edit after rebuild_from_blob.py: pass the colour varying the generator drops (it only carries vs_TEXCOORDn).
usage: python -I add_color_varying.py <shader> <vertex var> <fragment var>"""
import sys
p, vv, fv = sys.argv[1:4]
s = open(p, encoding="utf-8").read()
assert "tcol" not in s
def rep(a, b):
    global s
    assert s.count(a) == 1, a
    s = s.replace(a, b)
rep("\t\t\t\tfloat4 pos : SV_POSITION;\n", "\t\t\t\tfloat4 pos : SV_POSITION;\n\t\t\t\tfloat4 tcol : COLOR0;\n")
rep("\t\t\t\to.pos = v_glPosition;\n", "\t\t\t\to.pos = v_glPosition;\n\t\t\t\to.tcol = %s;\n" % vv)
rep("UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);\n", "UNITY_SETUP_STEREO_EYE_INDEX_POST_VERTEX(i);\n\t\t\t\t%s = i.tcol;\n" % fv)
rep("re-run the script, don't hand-edit.", "re-run the script, then scratchpad s01/add_color_varying.py\n// (adds the vertex-colour varying %s -> %s that the generator drops)." % (vv, fv))
open(p, "w", encoding="utf-8", newline="\n").write(s)
print("ok", p)
