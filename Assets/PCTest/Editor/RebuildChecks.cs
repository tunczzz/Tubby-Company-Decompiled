// Batch-mode checks for the TubbyVR rebuild (not part of the original game).
//   Unity.exe -batchmode -projectPath <proj> -executeMethod TubbyPCTest.RebuildChecks.MissingScripts -quit
//   Unity.exe -batchmode -projectPath <proj> -executeMethod TubbyPCTest.RebuildChecks.PlayAllScenes
// Results go to _recon/checks/*.txt.

using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using UnityEditor;
using UnityEditor.SceneManagement;
using UnityEngine;
using UnityEngine.SceneManagement;

namespace TubbyPCTest
{
    public static class RebuildChecks
    {
        private static string OutDir => Path.Combine(Path.GetDirectoryName(Application.dataPath), "_recon", "checks");

        private static IEnumerable<string> ScenePaths()
        {
            return AssetDatabase.FindAssets("t:Scene", new[] { "Assets/TUBBY_PROJECT/Scenes" })
                .Select(AssetDatabase.GUIDToAssetPath).OrderBy(p => p);
        }

        [MenuItem("Tubby Rebuild/Missing Scripts")]
        public static void MissingScripts()
        {
            Directory.CreateDirectory(OutDir);
            var sb = new StringBuilder();
            int total = 0;
            foreach (string path in ScenePaths())
            {
                Scene scene = EditorSceneManager.OpenScene(path, OpenSceneMode.Single);
                int sceneMissing = 0;
                var names = new Dictionary<string, int>();
                foreach (GameObject root in scene.GetRootGameObjects())
                {
                    foreach (Transform t in root.GetComponentsInChildren<Transform>(true))
                    {
                        int n = GameObjectUtility.GetMonoBehavioursWithMissingScriptCount(t.gameObject);
                        if (n > 0)
                        {
                            sceneMissing += n;
                            string key = t.name;
                            names[key] = names.TryGetValue(key, out int c) ? c + n : n;
                        }
                    }
                }
                total += sceneMissing;
                sb.AppendLine($"{path}: {sceneMissing} missing scripts");
                foreach (var kv in names.OrderByDescending(k => k.Value).Take(40))
                {
                    sb.AppendLine($"    {kv.Value,4}  {kv.Key}");
                }
            }
            int prefabMissing = 0;
            foreach (string guid in AssetDatabase.FindAssets("t:Prefab", new[] { "Assets" }))
            {
                string p = AssetDatabase.GUIDToAssetPath(guid);
                GameObject go = AssetDatabase.LoadAssetAtPath<GameObject>(p);
                if (go == null) continue;
                int n = go.GetComponentsInChildren<Transform>(true).Sum(t => GameObjectUtility.GetMonoBehavioursWithMissingScriptCount(t.gameObject));
                if (n > 0) { prefabMissing += n; sb.AppendLine($"prefab {p}: {n} missing"); }
            }
            sb.AppendLine($"TOTAL scenes {total}, prefabs {prefabMissing}");
            File.WriteAllText(Path.Combine(OutDir, "missing_scripts.txt"), sb.ToString());
            Debug.Log("[RebuildChecks] " + sb);
        }

        // Compile messages (errors and warnings) for every shader under Assets/Shader.
        [MenuItem("Tubby Rebuild/Shader Errors")]
        public static void ShaderErrors()
        {
            Directory.CreateDirectory(OutDir);
            var sb = new StringBuilder();
            int bad = 0, total = 0;
            foreach (string guid in AssetDatabase.FindAssets("t:Shader", new[] { "Assets/Shader" }))
            {
                string p = AssetDatabase.GUIDToAssetPath(guid);
                AssetDatabase.ImportAsset(p, ImportAssetOptions.ForceUpdate);
                Shader s = AssetDatabase.LoadAssetAtPath<Shader>(p);
                if (s == null) continue;
                total++;
                ShaderMessage[] msgs = ShaderUtil.GetShaderMessages(s);
                int errs = msgs.Count(m => m.severity == UnityEditor.Rendering.ShaderCompilerMessageSeverity.Error);
                if (errs > 0 || ShaderUtil.ShaderHasError(s))
                {
                    bad++;
                    sb.AppendLine($"ERROR {p} ({s.name}): {errs} errors");
                    foreach (ShaderMessage m in msgs.Where(m => m.severity == UnityEditor.Rendering.ShaderCompilerMessageSeverity.Error).Take(8))
                        sb.AppendLine($"    line {m.line}: {m.message} [{m.platform}]");
                }
            }
            sb.AppendLine($"TOTAL shaders {total}, with errors {bad}");
            File.WriteAllText(Path.Combine(OutDir, "shader_errors.txt"), sb.ToString());
            Debug.Log("[RebuildChecks] " + sb);
        }

        // Renders every material that uses one of the game's own shaders on a sphere, and each scene from its main camera.
        // Output: _recon/shader_previews/<material>.png and _recon/shader_previews/scene_<name>.png (needs a GPU: no -nographics).
        [MenuItem("Tubby Rebuild/Render Previews")]
        public static void RenderPreviews()
        {
            string outDir = Path.Combine(Path.GetDirectoryName(Application.dataPath), "_recon", "shader_previews");
            Directory.CreateDirectory(outDir);
            var log = new StringBuilder();
            // keep the user's work: ask to save unsaved changes, remember the open scene, reopen it at the end
            if (!Application.isBatchMode && !EditorSceneManager.SaveCurrentModifiedScenesIfUserWantsTo()) return;
            string reopen = SceneManager.GetActiveScene().path;
            EditorSceneManager.NewScene(NewSceneSetup.EmptyScene, NewSceneMode.Single);
            var camGo = new GameObject("PreviewCam");
            Camera cam = camGo.AddComponent<Camera>();
            cam.clearFlags = CameraClearFlags.SolidColor;
            cam.backgroundColor = new Color(0.18f, 0.18f, 0.2f);
            cam.transform.position = new Vector3(0, 0, -2.6f);
            var lightGo = new GameObject("Light");
            Light light = lightGo.AddComponent<Light>();
            light.type = LightType.Directional;
            light.intensity = 1.1f;
            lightGo.transform.rotation = Quaternion.Euler(40, -30, 0);
            RenderSettings.ambientMode = UnityEngine.Rendering.AmbientMode.Flat;
            RenderSettings.ambientLight = new Color(0.35f, 0.35f, 0.38f);
            GameObject sphere = GameObject.CreatePrimitive(PrimitiveType.Sphere);
            var rt = new RenderTexture(256, 256, 24);
            var tex = new Texture2D(256, 256, TextureFormat.RGB24, false);
            cam.targetTexture = rt;
            int n = 0;
            foreach (string guid in AssetDatabase.FindAssets("t:Material", new[] { "Assets" }))
            {
                string p = AssetDatabase.GUIDToAssetPath(guid);
                Material m = AssetDatabase.LoadAssetAtPath<Material>(p);
                if (m == null || m.shader == null) continue;
                if (!m.shader.name.StartsWith("GrahamVR/") && !m.shader.name.StartsWith("Graham Company/")) continue;
                sphere.GetComponent<MeshRenderer>().sharedMaterial = m;
                cam.Render();
                RenderTexture.active = rt;
                tex.ReadPixels(new Rect(0, 0, 256, 256), 0, 0);
                tex.Apply();
                RenderTexture.active = null;
                string safe = string.Join("_", m.name.Split(Path.GetInvalidFileNameChars()));
                File.WriteAllBytes(Path.Combine(outDir, safe + ".png"), tex.EncodeToPNG());
                log.AppendLine($"{m.shader.name}\t{p}");
                n++;
            }
            foreach (string path in ScenePaths())
            {
                Scene scene = EditorSceneManager.OpenScene(path, OpenSceneMode.Single);
                Camera sc = Camera.main ?? Object.FindAnyObjectByType<Camera>();
                if (sc == null) { log.AppendLine($"scene {scene.name}: no camera"); continue; }
                var rt2 = new RenderTexture(1280, 720, 24);
                var tex2 = new Texture2D(1280, 720, TextureFormat.RGB24, false);
                RenderTexture prev = sc.targetTexture;
                sc.targetTexture = rt2;
                sc.Render();
                RenderTexture.active = rt2;
                tex2.ReadPixels(new Rect(0, 0, 1280, 720), 0, 0);
                tex2.Apply();
                RenderTexture.active = null;
                sc.targetTexture = prev;
                File.WriteAllBytes(Path.Combine(outDir, "scene_" + scene.name + ".png"), tex2.EncodeToPNG());
                log.AppendLine($"scene {scene.name}: rendered from {sc.name} at {sc.transform.position}");
            }
            log.AppendLine($"materials rendered: {n}");
            File.WriteAllText(Path.Combine(outDir, "_index.txt"), log.ToString());
            if (!string.IsNullOrEmpty(reopen)) EditorSceneManager.OpenScene(reopen, OpenSceneMode.Single);
            Debug.Log("[RebuildChecks] previews: " + n);
        }

        // Plays each scene for a few seconds and records every error/exception logged. Stays OFFLINE: the login and Discord
        // components are switched off in the opened (never saved) scene, and Photon joins a local offline-mode room, so no
        // live backend is contacted. Also writes camera pictures (_recon/checks/shots) and a leg-movement measurement.
        private static Queue<string> queue;
        private static string current;
        private static double startedAt;
        private static StringBuilder playLog;
        private static Dictionary<string, int> errors;
        private const double SecondsPerScene = 14;
        private static bool optionsWere;
        private static EnterPlayModeOptions optionsFlagsWere;
        private static bool offlineStarted, shotTaken;
        private static readonly Dictionary<RootMotion.FinalIK.VRIK, LegStats> legs = new Dictionary<RootMotion.FinalIK.VRIK, LegStats>();

        private class LegStats
        {
            public string name;
            public Vector3 rootStart, rootLast, leftLast, rightLast;
            public float leftPath, rightPath, bodyPath, leftMin = 1e9f, leftMax = -1e9f, rightMin = 1e9f, rightMax = -1e9f, maxGap;
            public int leftPlanted, rightPlanted, samples;
        }

        internal static void GoOffline(Scene scene)
        {
            foreach (var c in Object.FindObjectsByType<GrahamVR.Networking.GrahamVRSecureLogin>(FindObjectsInactive.Include, FindObjectsSortMode.None))
                c.enabled = false;
            foreach (var c in Object.FindObjectsByType<GrahamVR.Networking.GrahamVRDiscordLink>(FindObjectsInactive.Include, FindObjectsSortMode.None))
            {
                c.workerUrl = "http://127.0.0.1:9";
                c.enabled = false;
            }
        }

        private static void OnPlaySceneLoaded(Scene scene, LoadSceneMode mode) { GoOffline(scene); }

        private static void SampleLegs()
        {
            foreach (var ik in Object.FindObjectsByType<RootMotion.FinalIK.VRIK>(FindObjectsInactive.Exclude, FindObjectsSortMode.None))
            {
                var r = ik.references;
                if (r == null || r.root == null || r.leftFoot == null || r.rightFoot == null || r.head == null) continue;
                Vector3 l = r.leftFoot.position, ri = r.rightFoot.position, b = r.head.position;
                if (!legs.TryGetValue(ik, out LegStats s))
                {
                    legs[ik] = s = new LegStats { name = ik.transform.root.name + "/" + ik.name + (ik.enabled ? "" : " (disabled)"), rootStart = b, rootLast = b, leftLast = l, rightLast = ri };
                    continue;
                }
                float dl = Vector3.Distance(l, s.leftLast), dr = Vector3.Distance(ri, s.rightLast);
                s.leftPath += dl; s.rightPath += dr; s.bodyPath += Vector3.Distance(b, s.rootLast);
                if (dl < 0.002f) s.leftPlanted++;
                if (dr < 0.002f) s.rightPlanted++;
                s.leftMin = Mathf.Min(s.leftMin, l.y - r.root.position.y); s.leftMax = Mathf.Max(s.leftMax, l.y - r.root.position.y);
                s.rightMin = Mathf.Min(s.rightMin, ri.y - r.root.position.y); s.rightMax = Mathf.Max(s.rightMax, ri.y - r.root.position.y);
                s.maxGap = Mathf.Max(s.maxGap, Vector3.Distance(l, ri));
                s.leftLast = l; s.rightLast = ri; s.rootLast = b; s.samples++;
            }
        }

        private static void Shot(string name)
        {
            Camera cam = Camera.main ?? Object.FindAnyObjectByType<Camera>();
            if (cam == null || SystemInfo.graphicsDeviceType == UnityEngine.Rendering.GraphicsDeviceType.Null) return;
            string dir = Path.Combine(OutDir, "shots");
            Directory.CreateDirectory(dir);
            var go = new GameObject("ShotCam");
            Camera c = go.AddComponent<Camera>();
            c.CopyFrom(cam);
            c.stereoTargetEye = StereoTargetEyeMask.None;
            c.fieldOfView = 75;
            var rt = new RenderTexture(1280, 720, 24);
            var tex = new Texture2D(1280, 720, TextureFormat.RGB24, false);
            for (int i = 0; i < 3; i++)
            {
                go.transform.SetPositionAndRotation(cam.transform.position, Quaternion.Euler(5, i * 120, 0));
                c.targetTexture = rt; c.Render();
                RenderTexture.active = rt; tex.ReadPixels(new Rect(0, 0, 1280, 720), 0, 0); tex.Apply(); RenderTexture.active = null;
                File.WriteAllBytes(Path.Combine(dir, name + "_" + i + ".png"), tex.EncodeToPNG());
            }
            Object.DestroyImmediate(go); Object.DestroyImmediate(tex); rt.Release();
        }

        public static void PlayAllScenes()
        {
            Directory.CreateDirectory(OutDir);
            string only = System.Environment.GetEnvironmentVariable("PLAY_SCENE");     // one scene per launch keeps memory low
            queue = new Queue<string>(ScenePaths().Where(p => string.IsNullOrEmpty(only) || Path.GetFileNameWithoutExtension(p) == only));
            playLog = new StringBuilder();
            optionsWere = EditorSettings.enterPlayModeOptionsEnabled;     // no domain reload, so this class keeps its state
            optionsFlagsWere = EditorSettings.enterPlayModeOptions;
            EditorSettings.enterPlayModeOptionsEnabled = true;
            EditorSettings.enterPlayModeOptions = EnterPlayModeOptions.DisableDomainReload;
            Application.logMessageReceived += OnLog;
            SceneManager.sceneLoaded += OnPlaySceneLoaded;
            EditorApplication.update += Tick;
            NextScene();
        }

        private static void NextScene()
        {
            if (queue.Count == 0)
            {
                Application.logMessageReceived -= OnLog;
                EditorSettings.enterPlayModeOptions = optionsFlagsWere;
                EditorSettings.enterPlayModeOptionsEnabled = optionsWere;
                EditorApplication.update -= Tick;
                File.WriteAllText(Path.Combine(OutDir, "play_scenes" + System.Environment.GetEnvironmentVariable("PLAY_SCENE") + ".txt"), playLog.ToString().Replace(Path.GetDirectoryName(Application.dataPath).Replace((char)92, (char)47) + "/", ""));
                EditorApplication.Exit(0);
                return;
            }
            current = queue.Dequeue();
            errors = new Dictionary<string, int>();
            EditorSceneManager.OpenScene(current, OpenSceneMode.Single);
            GoOffline(SceneManager.GetActiveScene());
            offlineStarted = shotTaken = false;
            legs.Clear();
            startedAt = -1;
            EditorApplication.EnterPlaymode();
        }

        private static void Tick()
        {
            if (current == null || !EditorApplication.isPlaying) return;
            if (startedAt < 0) startedAt = EditorApplication.timeSinceStartup;      // counts from the first played frame
            double t = EditorApplication.timeSinceStartup - startedAt;
            if (t > 3 && !offlineStarted)
            {
                offlineStarted = true;
                Photon.Pun.PhotonNetwork.OfflineMode = true;       // the network manager's own OnConnectedToMaster then joins a local room
            }
            if (t > 7 && !shotTaken) { shotTaken = true; Shot(Path.GetFileNameWithoutExtension(current)); }
            if (t > 8)
            {
                Rigidbody body = GrahamVR.Company.GrahamVRLocalPlayer.Body;      // walk: 1.5 s one way, 1.5 s back
                if (body != null) GrahamVR.Company.GrahamVRLocalPlayer.SetVelocity(new Vector3(((int)((t - 8) / 1.5) % 2 == 0) ? 1.5f : -1.5f, body.linearVelocity.y, 0));
                SampleLegs();
            }
            if (t < SecondsPerScene) return;
            Scene active = SceneManager.GetActiveScene();
            playLog.AppendLine($"{current}: played {SecondsPerScene}s, active scene now '{active.name}', {errors.Values.Sum()} errors ({errors.Count} distinct)");
            foreach (var kv in errors.OrderByDescending(k => k.Value).Take(30))
                playLog.AppendLine($"    {kv.Value,4}x {kv.Key}");
            playLog.AppendLine($"    offline room: {Photon.Pun.PhotonNetwork.InRoom}, frames {Time.frameCount}, local body {(GrahamVR.Company.GrahamVRLocalPlayer.Body != null)}, lightmaps {LightmapSettings.lightmaps.Length}, renderers with a lightmap {Object.FindObjectsByType<MeshRenderer>(FindObjectsSortMode.None).Count(r => r.lightmapIndex >= 0 && r.lightmapIndex < 65534)}, _Volume0 {(Shader.GetGlobalTexture("_Volume0") != null)}");
            foreach (LegStats l in legs.Values)
                playLog.AppendLine($"    legs {l.name}: head moved {l.bodyPath:F2} m, left foot {l.leftPath:F2} m, right {l.rightPath:F2} m; planted frames L {l.leftPlanted}/{l.samples} R {l.rightPlanted}/{l.samples}; foot height L {l.leftMin:F2}..{l.leftMax:F2} R {l.rightMin:F2}..{l.rightMax:F2}; widest stance {l.maxGap:F2} m");
            File.WriteAllText(Path.Combine(OutDir, "play_scenes" + System.Environment.GetEnvironmentVariable("PLAY_SCENE") + ".txt"), playLog.ToString().Replace(Path.GetDirectoryName(Application.dataPath).Replace((char)92, (char)47) + "/", ""));
            Photon.Pun.PhotonNetwork.OfflineMode = false;
            EditorApplication.ExitPlaymode();
            current = null;
            EditorApplication.delayCall += () => EditorApplication.delayCall += NextScene;
        }

        private static void OnLog(string msg, string stack, LogType type)
        {
            if (current == null || errors == null) return;
            if (type != LogType.Error && type != LogType.Exception && type != LogType.Assert) return;
            string firstFrame = (stack ?? "").Split('\n').FirstOrDefault(l => l.Contains(".cs:")) ?? "";
            string key = (msg.Length > 160 ? msg.Substring(0, 160) : msg).Replace("\n", " ") + "  @ " + firstFrame.Trim();
            errors[key] = errors.TryGetValue(key, out int c) ? c + 1 : 1;
        }
    }
}
