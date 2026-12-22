// Presses every PC test key on a virtual keyboard and mouse in Play mode and checks what the game did.
// Offline, like RebuildChecks.PlayAllScenes. Results: _recon/checks/pc_controls.txt.
// Start it from the menu, with -executeMethod, or by creating the file _recon/checks/run_pc_controls while the editor is open.

using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using GrahamVR;
using GrahamVR.Company;
using UnityEditor;
using UnityEditor.SceneManagement;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.InputSystem.LowLevel;
using UnityEngine.SceneManagement;

namespace TubbyPCTest
{
    [InitializeOnLoad]
    public static class PCControlsCheck
    {
        private class Step
        {
            public string name;
            public Key[] keys = new Key[0];
            public bool left, right;
            public Vector2 mouse;
            public double seconds = 0.8;
            public Func<string> check;      // null = pass, otherwise what went wrong
        }

        private static readonly string Dir = Path.Combine(Path.GetDirectoryName(Application.dataPath), "_recon", "checks");
        private static string Trigger => Path.Combine(Dir, "run_pc_controls");
        private static readonly string[] Scenes = { "Assets/TUBBY_PROJECT/Scenes/Main Scene.unity", "Assets/TUBBY_PROJECT/Scenes/BTM.unity" };

        private static Queue<string> queue;
        private static string current, reopen;
        private static StringBuilder log;
        private static List<Step> steps;
        private static int index;
        private static double playStart, stepStart;
        private static bool wentOffline, optionsWere;
        private static EnterPlayModeOptions flagsWere;
        private static InputSettings.EditorInputBehaviorInPlayMode editorBehaviorWas;
        private static InputSettings.BackgroundBehavior backgroundWas;
        private static bool runInBackgroundWas;
        private static Keyboard keyboard;
        private static Mouse mouse;
        private static readonly List<InputDevice> disabled = new List<InputDevice>();
        private static Vector3 from;
        private static float yawFrom, pitchFrom, topY;

        static PCControlsCheck()
        {
            EditorApplication.update += () =>
            {
                if (current != null || queue != null || !File.Exists(Trigger) || EditorApplication.isPlayingOrWillChangePlaymode || EditorApplication.isCompiling) return;
                if (SceneManager.GetActiveScene().isDirty) return;      // never touch unsaved work
                File.Delete(Trigger);
                Run();
            };
        }

        [MenuItem("Tubby Rebuild/Test PC Controls (offline)")]
        public static void Run()
        {
            if (!Application.isBatchMode && !EditorSceneManager.SaveCurrentModifiedScenesIfUserWantsTo()) return;
            Directory.CreateDirectory(Dir);
            reopen = SceneManager.GetActiveScene().path;
            queue = new Queue<string>(Scenes);
            log = new StringBuilder();
            optionsWere = EditorSettings.enterPlayModeOptionsEnabled;
            flagsWere = EditorSettings.enterPlayModeOptions;
            EditorSettings.enterPlayModeOptionsEnabled = true;
            EditorSettings.enterPlayModeOptions = EnterPlayModeOptions.DisableDomainReload;
            editorBehaviorWas = InputSystem.settings.editorInputBehaviorInPlayMode;
            backgroundWas = InputSystem.settings.backgroundBehavior;
            SceneManager.sceneLoaded += OnLoaded;
            EditorApplication.update += Tick;
            Next();
        }

        private static void OnLoaded(Scene s, LoadSceneMode m) { RebuildChecks.GoOffline(s); }

        private static void Next()
        {
            if (queue.Count == 0)
            {
                SceneManager.sceneLoaded -= OnLoaded;
                EditorApplication.update -= Tick;
                EditorSettings.enterPlayModeOptions = flagsWere;
                EditorSettings.enterPlayModeOptionsEnabled = optionsWere;
                File.WriteAllText(Path.Combine(Dir, "pc_controls.txt"), log.ToString());
                queue = null;
                if (Application.isBatchMode) { EditorApplication.Exit(0); return; }
                if (!string.IsNullOrEmpty(reopen)) EditorSceneManager.OpenScene(reopen);
                RebuildChecks.ShaderErrors();
                RebuildChecks.RenderPreviews();
                return;
            }
            current = queue.Dequeue();
            EditorSceneManager.OpenScene(current);
            RebuildChecks.GoOffline(SceneManager.GetActiveScene());
            wentOffline = false; playStart = -1; index = -1;
            EditorApplication.EnterPlaymode();
        }

        private static Vector3 Pos => GrahamVRLocalPlayer.Body.position;
        private static Transform Head => GrahamVRLocalPlayer.Head;

        private static string Moved(Vector3 localDir)
        {
            Vector3 d = Pos - from; d.y = 0;
            float along = Vector3.Dot(d, Quaternion.Euler(0, Head.eulerAngles.y, 0) * localDir);
            return along > 0.5f ? null : $"moved only {along:F2} m that way (total {d.magnitude:F2} m)";
        }

        private static string Is(string what, float value) { return value > 0.5f ? null : what + " stayed " + value; }
        private static string Is(string what, bool value) { return value ? null : what + " stayed false"; }

        private static List<Step> Build()
        {
            return new List<Step>
            {
                new Step { name = "W forward", keys = new[] { Key.W }, check = () => Moved(Vector3.forward) },
                new Step { name = "S back", keys = new[] { Key.S }, check = () => Moved(Vector3.back) },
                new Step { name = "A left", keys = new[] { Key.A }, check = () => Moved(Vector3.left) },
                new Step { name = "D right", keys = new[] { Key.D }, check = () => Moved(Vector3.right) },
                new Step { name = "Space jump", keys = new[] { Key.Space }, check = () => topY - from.y > 0.3f ? null : $"rose only {topY - from.y:F2} m" },
                new Step { name = "Mouse look", mouse = new Vector2(3, 1), check = () =>
                    Mathf.Abs(Mathf.DeltaAngle(yawFrom, Head.eulerAngles.y)) > 5 && Mathf.Abs(Mathf.DeltaAngle(pitchFrom, Head.eulerAngles.x)) > 2 ? null
                    : $"turned {Mathf.DeltaAngle(yawFrom, Head.eulerAngles.y):F1} / {Mathf.DeltaAngle(pitchFrom, Head.eulerAngles.x):F1} degrees, cursor {Cursor.lockState}" },
                new Step { name = "Left mouse = right trigger", left = true, check = () => Is("trigger[1]", GrahamVRPCInput.trigger[1]) },
                new Step { name = "Right mouse = right grip", right = true, check = () => Is("grip[1]", GrahamVRPCInput.grip[1]) },
                new Step { name = "Q = left grip", keys = new[] { Key.Q }, check = () => Is("grip[0]", GrahamVRPCInput.grip[0]) },
                new Step { name = "E = left trigger", keys = new[] { Key.E }, check = () => Is("trigger[0]", GrahamVRPCInput.trigger[0]) },
                new Step { name = "R = A button", keys = new[] { Key.R }, check = () => Is("primary[1]", GrahamVRPCInput.primary[1]) },
                new Step { name = "F = B button", keys = new[] { Key.F }, check = () => Is("secondary[1]", GrahamVRPCInput.secondary[1]) },
                new Step { name = "1 = X button", keys = new[] { Key.Digit1 }, check = () => Is("primary[0]", GrahamVRPCInput.primary[0]) },
                new Step { name = "2 = Y button", keys = new[] { Key.Digit2 }, check = () => Is("secondary[0]", GrahamVRPCInput.secondary[0]) },
                new Step { name = "Released", check = () => GrahamVRPCInput.trigger[1] + GrahamVRPCInput.grip[1] + GrahamVRPCInput.trigger[0] + GrahamVRPCInput.grip[0] == 0 ? null : "an input stayed on" },
            };
        }

        private static void Tick()
        {
            if (current == null || !EditorApplication.isPlaying) return;
            double now = EditorApplication.timeSinceStartup;
            if (playStart < 0)
            {
                playStart = now;
                runInBackgroundWas = Application.runInBackground;
                Application.runInBackground = true;
                InputSystem.settings.editorInputBehaviorInPlayMode = InputSettings.EditorInputBehaviorInPlayMode.AllDeviceInputAlwaysGoesToGameView;
                InputSystem.settings.backgroundBehavior = InputSettings.BackgroundBehavior.IgnoreFocus;
                foreach (InputDevice d in InputSystem.devices)
                    if ((d is Keyboard || d is Mouse) && d.enabled) disabled.Add(d);
                foreach (InputDevice d in disabled) InputSystem.DisableDevice(d);
                keyboard = InputSystem.AddDevice<Keyboard>("PCTestKeyboard");
                mouse = InputSystem.AddDevice<Mouse>("PCTestMouse");
            }
            if (now - playStart > 3 && !wentOffline) { wentOffline = true; Photon.Pun.PhotonNetwork.OfflineMode = true; }
            if (now - playStart < 7) return;
            if (index < 0)
            {
                if (GrahamVRLocalPlayer.Body == null || Head == null) { log.AppendLine(current + ": FAIL no local player"); Finish(); return; }
                log.AppendLine($"{current}: offline room {Photon.Pun.PhotonNetwork.InRoom}, cursor {Cursor.lockState}");
                steps = Build();
                Begin(0);
            }
            Step s = steps[index];
            topY = Mathf.Max(topY, Pos.y);
            var ks = new KeyboardState(s.keys);
            InputSystem.QueueStateEvent(keyboard, ks);
            var ms = new MouseState { delta = s.mouse }.WithButton(MouseButton.Left, s.left).WithButton(MouseButton.Right, s.right);
            InputSystem.QueueStateEvent(mouse, ms);
            if (now - stepStart < s.seconds) return;
            string wrong = s.check();
            log.AppendLine($"    {(wrong == null ? "PASS" : "FAIL")}  {s.name}{(wrong == null ? "" : ": " + wrong)}");
            if (index + 1 < steps.Count) Begin(index + 1); else Finish();
        }

        private static void Begin(int i)
        {
            index = i;
            stepStart = EditorApplication.timeSinceStartup;
            from = Pos; topY = from.y;
            yawFrom = Head.eulerAngles.y; pitchFrom = Head.eulerAngles.x;
        }

        private static void Finish()
        {
            InputSystem.RemoveDevice(keyboard);
            InputSystem.RemoveDevice(mouse);
            foreach (InputDevice d in disabled) InputSystem.EnableDevice(d);
            disabled.Clear();
            InputSystem.settings.editorInputBehaviorInPlayMode = editorBehaviorWas;
            InputSystem.settings.backgroundBehavior = backgroundWas;
            Application.runInBackground = runInBackgroundWas;
            File.WriteAllText(Path.Combine(Dir, "pc_controls.txt"), log.ToString());
            Photon.Pun.PhotonNetwork.OfflineMode = false;
            current = null;
            EditorApplication.ExitPlaymode();
            EditorApplication.delayCall += () => EditorApplication.delayCall += Next;
        }
    }
}
