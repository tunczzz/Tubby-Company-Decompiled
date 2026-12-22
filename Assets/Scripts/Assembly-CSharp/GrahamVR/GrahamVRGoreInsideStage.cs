using System;
using System.Collections;
using System.IO;
using System.Text;
using GrahamVR.BTM;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	public class GrahamVRGoreInsideStage : MonoBehaviour
	{
		private readonly StringBuilder log = new StringBuilder();

		private string dir;

		private Camera cam;

		private void Awake()
		{
			dir = Path.Combine(Path.GetDirectoryName(Application.dataPath), "GoreScreenshots", "insides");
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
				log.AppendLine(type + ": " + msg + "\n" + stack);
			}
		}

		private IEnumerator Start()
		{
			GameObject floor = GameObject.CreatePrimitive(PrimitiveType.Plane);
			floor.transform.localScale = Vector3.one * 3f;
			Material mat = new Material(Shader.Find("Standard"));
			mat.color = new Color(0.3f, 0.3f, 0.31f, 1f);
			mat.SetFloat("_Glossiness", 0.25f);
			floor.GetComponent<Renderer>().sharedMaterial = mat;
			Light sun = new GameObject("Sun").AddComponent<Light>();
			sun.type = LightType.Directional;
			sun.intensity = 1f;
			sun.shadows = LightShadows.Soft;
			sun.transform.rotation = Quaternion.Euler(50f, 150f, 0f);
			RenderSettings.ambientMode = AmbientMode.Flat;
			RenderSettings.ambientLight = new Color(0.4f, 0.4f, 0.44f, 1f);
			cam = new GameObject("Shot Camera").AddComponent<Camera>();
			cam.enabled = false;
			cam.fieldOfView = 50f;
			cam.clearFlags = CameraClearFlags.SolidColor;
			cam.backgroundColor = new Color(0.1f, 0.1f, 0.12f, 1f);
			cam.nearClipPlane = 0.02f;
			cam.useOcclusionCulling = false;
			Vector3 at = Vector3.zero;
			floor.transform.position = at;
			GrahamVRBtmGoreBody gb = GrahamVRBtmGoreBody.SpawnDummy(-1001, at + new Vector3(0f, 0.25f, 0f), Quaternion.identity, 1f, new Color(0.55f, 0.25f, 0.8f, 1f));
			if (!gb)
			{
				log.AppendLine("no dummy");
				yield return Finish();
				yield break;
			}
			yield return new WaitForSeconds(0.8f);
			GrahamVRGoreRagdoll rag = gb.Rag;
			Vector3 centre = rag.chest.position;
			Vector3 right = rag.chest.transform.TransformDirection(rag.chestRight).normalized;
			Vector3 front = rag.chest.transform.TransformDirection(rag.chestFront).normalized;
			Vector3 up = Vector3.Cross(front, right).normalized;
			if (up.y < 0f)
			{
				up = -up;
			}
			Shot("0_whole", centre, front * 1.1f + up * 0.2f);
			Transform hl = new GameObject("Stage Hand L").transform;
			Transform hr = new GameObject("Stage Hand R").transform;
			hl.position = centre + right * -0.14f;
			hr.position = centre + right * 0.14f;
			gb.Split(-77, hl, hr);
			float t0 = Time.realtimeSinceStartup;
			Vector3 l0 = hl.position;
			Vector3 r0 = hr.position;
			bool shot1 = false;
			for (float t = 0f; t < 1.4f; t += Time.deltaTime)
			{
				float e = Mathf.SmoothStep(0f, 1f, t / 1.4f);
				hl.position = l0 - right * (e * 0.2f) + up * (e * 0.03f);
				hr.position = r0 + right * (e * 0.2f) + up * (e * 0.03f);
				if (e > 0.45f && !shot1)
				{
					shot1 = true;
					Shot("1_opening", centre, front * 0.75f + up * 0.12f);
				}
				yield return null;
			}
			yield return new WaitForSeconds(0.3f);
			Shot("2_open_front", centre, front * 0.8f + up * 0.15f);
			Shot("3_open_close", centre + up * -0.02f, up * 0.1f + front * 0.45f);
			Shot("4_into_left", centre - right * 0.3f, right * 0.55f + front * 0.3f + up * 0.12f);
			Shot("5_into_right", centre + right * 0.3f, front * 0.3f - right * 0.55f + up * 0.12f);
			Shot("6_above", centre, front * 0.35f + up * 0.75f);
			yield return new WaitForSeconds(2.5f);
			Shot("7_later", centre, front * 0.8f + up * 0.15f);
			gb.ReleaseFist(-77, true, Vector3.zero);
			gb.ReleaseFist(-77, false, Vector3.zero);
			yield return new WaitForSeconds(3f);
			Vector3 c = Vector3.zero;
			int n = 0;
			Rigidbody[] bodies = UnityEngine.Object.FindObjectsByType<Rigidbody>(FindObjectsSortMode.None);
			foreach (Rigidbody rb in bodies)
			{
				if (rb.name.StartsWith("Torso"))
				{
					c += rb.worldCenterOfMass;
					n++;
				}
			}
			if (n >= 1)
			{
				c /= (float)n;
			}
			Shot("8_floor", c, new Vector3(0.5f, 0.9f, 0.9f));
			GrahamVRBtmGoreBody gb2 = GrahamVRBtmGoreBody.SpawnDummy(-1002, at + new Vector3(-3f, 0.25f, 0f), Quaternion.identity, 1f, new Color(0.9f, 0.85f, 0.7f, 1f));
			yield return new WaitForSeconds(0.5f);
			if (gb2)
			{
				Rigidbody headRb = gb2.Rag.head.root;
				Vector3 np = gb2.Rag.head.stump.position;
				Vector3 nf = gb2.Rag.chest.transform.TransformDirection(gb2.Rag.chestFront).normalized;
				gb2.Rip(4);
				if (headRb)
				{
					headRb.AddForce(Vector3.up * 3f + nf * -2.5f, ForceMode.VelocityChange);
				}
				yield return new WaitForSeconds(1.6f);
				Shot("10_neck_above", np, nf * 0.3f + Vector3.up * 0.42f);
				Shot("11_neck_side", np, nf * 0.5f + Vector3.up * 0.16f + Vector3.right * 0.2f);
				Transform armSt = gb2.Rag.armL.stump;
				Rigidbody armRb = gb2.Rag.armL.root;
				Transform legSt = gb2.Rag.legR.stump;
				gb2.Rip(0);
				gb2.Rip(3);
				yield return new WaitForSeconds(1.8f);
				if (armSt)
				{
					Shot("13_shoulder", armSt.position, armSt.forward * 0.42f + Vector3.up * 0.12f + nf * 0.12f);
				}
				if (legSt)
				{
					Shot("14_hip", legSt.position, legSt.forward * 0.4f + nf * 0.3f);
				}
				if (armRb && gb2.Rag.armL.end)
				{
					Shot("15_arm_end", gb2.Rag.armL.end.position, gb2.Rag.armL.end.forward * 0.35f + Vector3.up * 0.15f);
				}
				if (headRb && gb2.Rag.head.end)
				{
					Shot("12_head_underside", gb2.Rag.head.end.position, gb2.Rag.head.end.forward * 0.4f + Vector3.up * 0.1f);
				}
			}
			GameObject by = UnityEngine.Object.Instantiate(Resources.Load<GameObject>("Gore/GoreTubby"), at + new Vector3(3f, 0.3f, 0f), Quaternion.identity);
			Rigidbody[] byBodies = by.GetComponentsInChildren<Rigidbody>();
			foreach (Rigidbody rb2 in byBodies)
			{
				rb2.isKinematic = true;
			}
			yield return null;
			GrahamVRGoreRagdoll byRag = by.GetComponent<GrahamVRGoreRagdoll>();
			Vector3 bc = byRag.chest.position;
			Vector3 bf = byRag.chest.transform.TransformDirection(byRag.chestFront).normalized;
			Vector3 handL = (byRag.armL.end ? byRag.armL.end.position : bc);
			Vector3 handR = (byRag.armR.end ? byRag.armR.end.position : bc);
			Transform[] parts = by.GetComponentsInChildren<Transform>();
			foreach (Transform p in parts)
			{
				if (p.name == "hand.L")
				{
					handL = p.position;
				}
				if (p.name == "hand.R")
				{
					handR = p.position;
				}
			}
			GrahamVRBtmBloodSplash.StageCover(by.transform, handL, handR, bc + (bf + Vector3.right * 0.6f).normalized * 0.16f, 0.7f, 0.5f);
			yield return null;
			Shot("9_blood_on_player", bc, bf * 1.5f + Vector3.up * 0.1f);
			int renderers = 0;
			int tris = 0;
			MeshFilter[] filters = UnityEngine.Object.FindObjectsByType<MeshFilter>(FindObjectsSortMode.None);
			foreach (MeshFilter mf in filters)
			{
				if (mf.sharedMesh && mf.GetComponent<MeshRenderer>() && mf.GetComponent<MeshRenderer>().enabled && mf.transform.root != floor.transform)
				{
					renderers++;
					for (int s = 0; s < mf.sharedMesh.subMeshCount; s++)
					{
						tris += (int)(mf.sharedMesh.GetIndexCount(s) / 3u);
					}
				}
			}
			File.WriteAllText(Path.Combine(dir, "stats.txt"), "mesh renderers " + renderers + ", triangles (LOD0, all levels counted) " + tris);
			yield return Finish();
		}

		private void Shot(string name, Vector3 target, Vector3 offset)
		{
			try
			{
				cam.transform.position = target + offset;
				cam.transform.LookAt(target);
				RenderTexture rt = RenderTexture.GetTemporary(1400, 1000, 24, RenderTextureFormat.ARGB32);
				rt.antiAliasing = 4;
				cam.targetTexture = rt;
				cam.Render();
				RenderTexture.active = rt;
				Texture2D tex = new Texture2D(rt.width, rt.height, TextureFormat.RGB24, false);
				tex.ReadPixels(new Rect(0f, 0f, rt.width, rt.height), 0, 0);
				tex.Apply();
				File.WriteAllBytes(Path.Combine(dir, name + ".jpg"), tex.EncodeToJPG(88));
				RenderTexture.active = null;
				cam.targetTexture = null;
				RenderTexture.ReleaseTemporary(rt);
				UnityEngine.Object.Destroy(tex);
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
