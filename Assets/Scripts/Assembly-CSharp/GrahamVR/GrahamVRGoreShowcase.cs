using System;
using System.Collections;
using System.IO;
using System.Text;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	public class GrahamVRGoreShowcase : MonoBehaviour
	{
		private readonly StringBuilder log = new StringBuilder();

		private string dir;

		private Camera cam;

		private void Awake()
		{
			dir = Path.Combine(Path.GetDirectoryName(Application.dataPath), "GoreScreenshots");
			Directory.CreateDirectory(dir);
			Application.logMessageReceived += OnLog;
		}

		private void OnDestroy()
		{
			Application.logMessageReceived -= OnLog;
		}

		private void OnLog(string msg, string stack, LogType type)
		{
			if (type == LogType.Error || type == LogType.Exception || type == LogType.Assert)
			{
				log.AppendLine(type.ToString() + ": " + msg + "\n" + stack);
			}
		}

		private IEnumerator Start()
		{
			GameObject floor = GameObject.CreatePrimitive(PrimitiveType.Plane);
			floor.transform.localScale = Vector3.one * 3f;
			Material floorMat = new Material(Shader.Find("Standard"));
			floorMat.color = new Color(0.55f, 0.55f, 0.53f);
			floorMat.SetFloat("_Glossiness", 0.25f);
			floor.GetComponent<Renderer>().sharedMaterial = floorMat;
			GameObject wall = GameObject.CreatePrimitive(PrimitiveType.Cube);
			wall.transform.SetPositionAndRotation(new Vector3(0f, 1.5f, -2.2f), Quaternion.identity);
			wall.transform.localScale = new Vector3(8f, 3f, 0.2f);
			Material wallMat = new Material(Shader.Find("Standard"));
			wallMat.color = new Color(0.42f, 0.44f, 0.47f);
			wall.GetComponent<Renderer>().sharedMaterial = wallMat;
			Light sun = new GameObject("Sun").AddComponent<Light>();
			sun.type = LightType.Directional;
			sun.intensity = 1.15f;
			sun.shadows = LightShadows.Soft;
			sun.transform.rotation = Quaternion.Euler(50f, 140f, 0f);
			RenderSettings.ambientMode = AmbientMode.Flat;
			RenderSettings.ambientLight = new Color(0.42f, 0.42f, 0.46f);
			cam = new GameObject("Shot Camera").AddComponent<Camera>();
			cam.enabled = false;
			cam.fieldOfView = 45f;
			cam.clearFlags = CameraClearFlags.SolidColor;
			cam.backgroundColor = new Color(0.12f, 0.13f, 0.15f);
			cam.nearClipPlane = 0.02f;
			GameObject prefab = Resources.Load<GameObject>("Gore/GoreTubby");
			if (prefab == null)
			{
				log.AppendLine("no Resources/Gore/GoreTubby");
				yield return Finish();
				yield break;
			}
			GameObject go = UnityEngine.Object.Instantiate(prefab, new Vector3(0f, 0.3f, 0.3f), Quaternion.Euler(-90f, 0f, 0f));
			GrahamVRGoreRagdoll g = go.GetComponent<GrahamVRGoreRagdoll>();
			yield return new WaitForSeconds(1.5f);
			Shot("0_whole", g.chest.position, new Vector3(1.1f, 0.9f, 0.9f));
			Rigidbody head = g.head.root;
			g.Sever(g.head, true);
			head.isKinematic = true;
			Vector3 from = head.position;
			Vector3 to = new Vector3(0.35f, 1.15f, -0.4f);
			float t = 0f;
			while (t < 1.6f)
			{
				head.MovePosition(Vector3.Lerp(from, to, Mathf.SmoothStep(0f, 1f, t / 1.6f)));
				head.MoveRotation(Quaternion.Slerp(head.rotation, Quaternion.LookRotation(Vector3.forward + Vector3.right * 0.4f, Vector3.up), 0.05f));
				yield return new WaitForFixedUpdate();
				t += Time.fixedDeltaTime;
			}
			yield return new WaitForSeconds(1.5f);
			Shot("1_cheese_pull", head.position + Vector3.down * 0.35f, new Vector3(0.9f, 0.05f, 0.8f));
			Shot("2_cheese_pull_wide", head.position + Vector3.down * 0.5f, new Vector3(1.6f, 0.2f, 1.4f));
			Vector3 c0 = head.position;
			t = 0f;
			while (t < 3f)
			{
				float a = t / 3f * (float)Math.PI * 1.5f;
				head.MovePosition(c0 + new Vector3(Mathf.Sin(a) * 0.9f, 0f, (1f - Mathf.Cos(a)) * 0.7f));
				yield return new WaitForFixedUpdate();
				t += Time.fixedDeltaTime;
			}
			yield return new WaitForSeconds(0.5f);
			Shot("2b_blood_trail", c0 + new Vector3(0.4f, -1.1f, 0.5f), new Vector3(0.2f, 1.9f, 1.6f));
			g.Sever(g.armL, true);
			g.armL.root.AddForce(new Vector3(-1.2f, 1f, 0.3f), ForceMode.VelocityChange);
			yield return new WaitForSeconds(0.4f);
			g.Sever(g.legR, true);
			g.legR.root.AddForce(new Vector3(1.3f, 0.8f, 0.6f), ForceMode.VelocityChange);
			yield return new WaitForSeconds(2.5f);
			Shot("3_arm_wound", g.armL.end.position, g.armL.end.forward * 0.35f + Vector3.up * 0.25f);
			Shot("4_shoulder_stump", g.armL.stump.position, g.armL.stump.forward * 0.35f + Vector3.up * 0.3f);
			g.SplitTorso();
			yield return new WaitForSeconds(4f);
			Vector3 mid = go.transform.position;
			Rigidbody[] bodies = UnityEngine.Object.FindObjectsByType<Rigidbody>(FindObjectsSortMode.None);
			foreach (Rigidbody rb in bodies)
			{
				if (rb.name.StartsWith("Torso"))
				{
					mid = rb.worldCenterOfMass;
				}
			}
			Shot("5_torso_split", mid, new Vector3(0.3f, 1f, 0.7f));
			yield return new WaitForSeconds(6f);
			Shot("6_aftermath", mid, new Vector3(1.8f, 1.6f, 1.6f));
			Shot("7_floor", mid + Vector3.down * 0.2f, new Vector3(-1.2f, 1.1f, 1.3f));
			yield return Finish();
		}

		private void Shot(string name, Vector3 target, Vector3 offset)
		{
			try
			{
				cam.transform.position = target + offset;
				cam.transform.LookAt(target);
				RenderTexture temporary = RenderTexture.GetTemporary(1600, 1000, 24, RenderTextureFormat.ARGB32);
				temporary.antiAliasing = 4;
				cam.targetTexture = temporary;
				cam.Render();
				RenderTexture.active = temporary;
				Texture2D texture2D = new Texture2D(temporary.width, temporary.height, TextureFormat.RGB24, false);
				texture2D.ReadPixels(new Rect(0f, 0f, temporary.width, temporary.height), 0, 0);
				texture2D.Apply();
				File.WriteAllBytes(Path.Combine(dir, name + ".png"), texture2D.EncodeToPNG());
				RenderTexture.active = null;
				cam.targetTexture = null;
				RenderTexture.ReleaseTemporary(temporary);
				UnityEngine.Object.Destroy(texture2D);
			}
			catch (Exception ex)
			{
				log.AppendLine("shot " + name + ": " + ex);
			}
		}

		private IEnumerator Finish()
		{
			yield return null;
			File.WriteAllText(Path.Combine(dir, "log.txt"), (log.Length > 0) ? log.ToString() : "no errors");
		}
	}
}
