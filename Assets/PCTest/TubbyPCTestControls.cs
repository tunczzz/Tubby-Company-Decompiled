// PC test controls for the TubbyVR rebuild (not part of the original game).
// Lets you walk around and use the hands in Play mode without a headset.
//
//   W A S D      move            Space        jump
//   Mouse        look            Tab          lock / unlock the cursor
//   Left mouse   right trigger   Right mouse  right grip
//   Q / E        left grip / left trigger
//   R / F        right primary / secondary button (A / B)
//   1 / 2        left primary / secondary button (X / Y)
//   Scroll       move hands nearer / farther
//   F8           turn these controls on / off (they start on when no headset is active)
//
// It only drives public hooks the game already has: GrahamVRPCInput (trigger, grip, buttons) and
// GrahamVRLocalPlayer (head, body, velocity), plus the physics rig's controller targets.

using GrahamVR;
using GrahamVR.Company;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.XR;

namespace TubbyPCTest
{
    public class TubbyPCTestControls : MonoBehaviour
    {
        public float moveSpeed = 3.5f;
        public float jumpSpeed = 4.5f;
        public float lookSensitivity = 0.12f;
        public float handDistance = 0.45f;

        private bool active;
        private float yaw;
        private float pitch;
        private GrahamVRPhysicsRig rig;

        [RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
        private static void Install()
        {
            if (FindAnyObjectByType<TubbyPCTestControls>() != null)
            {
                return;
            }
            GameObject go = new GameObject("[PC Test Controls]");
            DontDestroyOnLoad(go);
            go.AddComponent<TubbyPCTestControls>();
        }

        private void Start()
        {
            active = !XRSettings.isDeviceActive;
            SetCursor(active);
        }

        private void Update()
        {
            Keyboard kb = Keyboard.current;
            Mouse mouse = Mouse.current;
            if (kb == null || mouse == null)
            {
                return;
            }
            if (kb.f8Key.wasPressedThisFrame)
            {
                active = !active;
                SetCursor(active);
                if (!active)
                {
                    GrahamVRPCInput.Clear();
                }
            }
            if (!active)
            {
                return;
            }
            if (kb.tabKey.wasPressedThisFrame)
            {
                SetCursor(Cursor.lockState != CursorLockMode.Locked);
            }

            Transform head = GrahamVRLocalPlayer.Head;
            if (head == null && Camera.main != null)
            {
                head = Camera.main.transform;
            }

            // look
            if (Cursor.lockState == CursorLockMode.Locked)
            {
                Vector2 d = mouse.delta.ReadValue() * lookSensitivity;
                yaw += d.x;
                pitch = Mathf.Clamp(pitch - d.y, -85f, 85f);
            }
            if (head != null)
            {
                head.rotation = Quaternion.Euler(pitch, yaw, 0f);
            }

            // move
            Vector2 move = Vector2.zero;
            if (kb.wKey.isPressed) move.y += 1f;
            if (kb.sKey.isPressed) move.y -= 1f;
            if (kb.dKey.isPressed) move.x += 1f;
            if (kb.aKey.isPressed) move.x -= 1f;
            Rigidbody body = GrahamVRLocalPlayer.Body;
            if (body != null)
            {
                Quaternion flat = Quaternion.Euler(0f, yaw, 0f);
                Vector3 v = flat * new Vector3(move.x, 0f, move.y) * moveSpeed;
                float vy = body.linearVelocity.y;
                if (kb.spaceKey.wasPressedThisFrame)
                {
                    vy = jumpSpeed;
                }
                GrahamVRLocalPlayer.SetVelocity(new Vector3(v.x, vy, v.z));
            }
            else if (head != null)
            {
                // no physics rig in this scene: fly the camera instead
                head.position += head.rotation * new Vector3(move.x, 0f, move.y) * (moveSpeed * Time.deltaTime);
            }

            // hands in front of the view
            handDistance = Mathf.Clamp(handDistance + mouse.scroll.ReadValue().y * 0.0005f, 0.2f, 0.9f);
            if (rig == null)
            {
                rig = FindAnyObjectByType<GrahamVRPhysicsRig>();
            }
            if (rig != null && head != null)
            {
                Place(rig.leftController, head, -0.18f);
                Place(rig.rightController, head, 0.18f);
            }

            // trigger / grip / buttons through the game's own PC input hooks (index 0 = left, 1 = right)
            GrahamVRPCInput.trigger[1] = mouse.leftButton.isPressed ? 1f : 0f;
            GrahamVRPCInput.grip[1] = mouse.rightButton.isPressed ? 1f : 0f;
            GrahamVRPCInput.grip[0] = kb.qKey.isPressed ? 1f : 0f;
            GrahamVRPCInput.trigger[0] = kb.eKey.isPressed ? 1f : 0f;
            GrahamVRPCInput.primary[1] = kb.rKey.isPressed;
            GrahamVRPCInput.secondary[1] = kb.fKey.isPressed;
            GrahamVRPCInput.primary[0] = kb.digit1Key.isPressed;
            GrahamVRPCInput.secondary[0] = kb.digit2Key.isPressed;
        }

        private void Place(Transform hand, Transform head, float side)
        {
            if (hand == null)
            {
                return;
            }
            hand.position = head.position + head.rotation * new Vector3(side, -0.2f, handDistance);
            hand.rotation = head.rotation;
        }

        private static void SetCursor(bool locked)
        {
            Cursor.lockState = locked ? CursorLockMode.Locked : CursorLockMode.None;
            Cursor.visible = !locked;
        }

        private void OnGUI()
        {
            if (!active)
            {
                return;
            }
            GUI.Label(new Rect(10, 10, 700, 22),
                "PC test: WASD move, Space jump, mouse look (Tab cursor), LMB/RMB right trigger/grip, Q/E left grip/trigger, R F 1 2 buttons, F8 off");
        }
    }
}
