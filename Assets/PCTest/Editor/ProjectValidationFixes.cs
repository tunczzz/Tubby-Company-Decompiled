using System.Linq;
using Unity.XR.Oculus;
using UnityEditor;
using UnityEditor.XR.Management;
using UnityEditor.XR.Management.Metadata;
using UnityEngine;
using UnityEngine.Rendering;
using UnityEngine.XR.Management;

// Applies the Meta / XR project-validation fixes that the rebuilt project needs, once per settings state.
// Runs by itself after every script reload; each step only changes something when it is not already set.
// Also on the menu: Tubby Rebuild/Apply Project Validation Fixes.
[InitializeOnLoad]
static class ProjectValidationFixes
{
    const string OculusLoaderType = "Unity.XR.Oculus.OculusLoader";
    const string PinchDefine = "OVR_DISABLE_HAND_PINCH_BUTTON_MAPPING";
    static readonly BuildTargetGroup[] Groups = { BuildTargetGroup.Android, BuildTargetGroup.Standalone };

    static ProjectValidationFixes()
    {
        EditorApplication.delayCall += () =>
        {
            if (!EditorApplication.isPlayingOrWillChangePlaymode && !EditorApplication.isCompiling)
                Apply();
        };
    }

    [MenuItem("Tubby Rebuild/Apply Project Validation Fixes")]
    public static void Apply()
    {
        var changed = new System.Collections.Generic.List<string>();

        // Script changes while playing: recompile after play mode ends. A mid-play domain reload drops every field the
        // game builds in Awake (finger joints, admin panel net, ...) without running Awake again, so play mode would
        // then throw every frame.
        if (EditorPrefs.GetInt("ScriptCompilationDuringPlay", 0) != 1)
        {
            EditorPrefs.SetInt("ScriptCompilationDuringPlay", 1);
            changed.Add("recompile after play mode");
        }

        // XR Plug-in Management: Oculus loader active on Android (Quest) and Standalone (PC Link).
        if (!EditorBuildSettings.TryGetConfigObject(XRGeneralSettings.k_SettingsKey, out XRGeneralSettingsPerBuildTarget perTarget) || perTarget == null)
        {
            if (!AssetDatabase.IsValidFolder("Assets/XR")) AssetDatabase.CreateFolder("Assets", "XR");
            perTarget = ScriptableObject.CreateInstance<XRGeneralSettingsPerBuildTarget>();
            AssetDatabase.CreateAsset(perTarget, "Assets/XR/XRGeneralSettingsPerBuildTarget.asset");
            EditorBuildSettings.AddConfigObject(XRGeneralSettings.k_SettingsKey, perTarget, true);
            changed.Add("created XR general settings");
        }
        foreach (var g in Groups)
        {
            if (!perTarget.HasSettingsForBuildTarget(g)) perTarget.CreateDefaultSettingsForBuildTarget(g);
            if (!perTarget.HasManagerSettingsForBuildTarget(g)) perTarget.CreateDefaultManagerSettingsForBuildTarget(g);
            var manager = perTarget.ManagerSettingsForBuildTarget(g);
            if (manager != null && !manager.activeLoaders.Any(l => l != null && l.GetType().FullName == OculusLoaderType))
            {
                XRPackageMetadataStore.AssignLoader(manager, OculusLoaderType, g);
                changed.Add("Oculus loader on " + g);
            }
            var general = perTarget.SettingsForBuildTarget(g);
            if (general != null && !general.InitManagerOnStart) { general.InitManagerOnStart = true; EditorUtility.SetDirty(general); }
        }

        // Oculus settings: Multiview on Quest, Single Pass Instanced on PC (every game shader is stereo-instancing ready).
        if (!EditorBuildSettings.TryGetConfigObject("Unity.XR.Oculus.Settings", out OculusSettings oculus) || oculus == null)
        {
            oculus = AssetDatabase.LoadAssetAtPath<OculusSettings>("Assets/MonoBehaviour/OculusSettings.asset");
            if (oculus != null) EditorBuildSettings.AddConfigObject("Unity.XR.Oculus.Settings", oculus, true);
        }
        if (oculus != null && (oculus.m_StereoRenderingModeAndroid != OculusSettings.StereoRenderingModeAndroid.Multiview
                               || oculus.m_StereoRenderingModeDesktop != OculusSettings.StereoRenderingModeDesktop.SinglePassInstanced))
        {
            oculus.m_StereoRenderingModeAndroid = OculusSettings.StereoRenderingModeAndroid.Multiview;
            oculus.m_StereoRenderingModeDesktop = OculusSettings.StereoRenderingModeDesktop.SinglePassInstanced;
            EditorUtility.SetDirty(oculus);
            changed.Add("Oculus stereo instancing");
        }
#pragma warning disable 618
        if (PlayerSettings.stereoRenderingPath != StereoRenderingPath.Instancing)
        {
            PlayerSettings.stereoRenderingPath = StereoRenderingPath.Instancing;
            changed.Add("player stereo instancing");
        }
#pragma warning restore 618

        // PC graphics API: Direct3D11 chosen by hand (Meta's PC Link requirement).
        var win = BuildTarget.StandaloneWindows64;
        var apis = PlayerSettings.GetGraphicsAPIs(win);
        if (PlayerSettings.GetUseDefaultGraphicsAPIs(win) || apis.Length == 0 || apis[0] != GraphicsDeviceType.Direct3D11)
        {
            PlayerSettings.SetUseDefaultGraphicsAPIs(win, false);
            PlayerSettings.SetGraphicsAPIs(win, new[] { GraphicsDeviceType.Direct3D11 }.Concat(apis.Where(a => a != GraphicsDeviceType.Direct3D11)).ToArray());
            changed.Add("Direct3D11 first on Windows");
        }

        // Hand pinch no longer mapped onto OVRInput buttons (the game reads no hand-pinch buttons).
        foreach (var g in Groups)
        {
            var target = UnityEditor.Build.NamedBuildTarget.FromBuildTargetGroup(g);
            var defines = PlayerSettings.GetScriptingDefineSymbols(target);
            if (!defines.Split(';').Contains(PinchDefine))
            {
                PlayerSettings.SetScriptingDefineSymbols(target, string.IsNullOrEmpty(defines) ? PinchDefine : defines + ";" + PinchDefine);
                changed.Add("pinch define on " + g);
            }
        }

        if (changed.Count > 0)
        {
            AssetDatabase.SaveAssets();
            Debug.Log("[Tubby Rebuild] Project validation fixes applied: " + string.Join(", ", changed));
        }
    }
}
