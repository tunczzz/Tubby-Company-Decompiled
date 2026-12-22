using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;

namespace GrahamVR
{
	public static class GrahamVRGoreFX
	{
		public static GrahamVRGoreAssets A;

		private static float lastSoundTime;

		private static int soundsThisFrame;

		private static AnimationCurve falloff;

		private static Mesh bakeTmp;

		private static readonly List<Vector3> bakeV = new List<Vector3>();

		private static readonly List<Vector3> bakeN = new List<Vector3>();

		private static int lastSoundFrame;

		public static void Near(AudioSource src, float min, float max)
		{
			if (falloff == null)
			{
				Keyframe[] keys = new Keyframe[12];
				for (int i = 0; i < keys.Length; i++)
				{
					float x = (float)i / ((float)keys.Length - 1f);
					keys[i] = new Keyframe(x, Mathf.Max(0f, (1f - x * x * x) * (1f / (1f + 14f * x * x))));
				}
				keys[keys.Length - 1].value = 0f;
				falloff = new AnimationCurve(keys);
				for (int j = 0; j < keys.Length; j++)
				{
					falloff.SmoothTangents(j, 0f);
				}
			}
			src.spatialBlend = 1f;
			src.spread = 0f;
			src.minDistance = min;
			src.maxDistance = max;
			src.rolloffMode = AudioRolloffMode.Custom;
			src.SetCustomCurve(AudioSourceCurveType.CustomRolloff, falloff);
		}

		public static bool SkinPoint(IList<SkinnedMeshRenderer> skins, Vector3 point, float maxDist, out Vector3 pos, out Vector3 normal, out Transform bone)
		{
			pos = point;
			normal = Vector3.up;
			bone = null;
			if (bakeTmp == null)
			{
				bakeTmp = new Mesh();
				bakeTmp.name = "Gore bake";
			}
			float best = maxDist * maxDist;
			bool found = false;
			foreach (SkinnedMeshRenderer skin in skins)
			{
				if (skin == null || !skin.enabled || !skin.gameObject.activeInHierarchy || skin.sharedMesh == null || skin.bounds.SqrDistance(point) > best)
				{
					continue;
				}
				skin.BakeMesh(bakeTmp, true);
				bakeTmp.GetVertices(bakeV);
				bakeTmp.GetNormals(bakeN);
				Vector3 origin = skin.transform.position;
				Quaternion rotation = skin.transform.rotation;
				Vector3 local = Quaternion.Inverse(rotation) * (point - origin);
				int hit = -1;
				for (int i = 0; i < bakeV.Count; i++)
				{
					float d = (bakeV[i] - local).sqrMagnitude;
					if (d < best)
					{
						best = d;
						hit = i;
					}
				}
				if (hit < 0)
				{
					continue;
				}
				pos = origin + rotation * bakeV[hit];
				if (bakeN.Count == bakeV.Count)
				{
					normal = (rotation * bakeN[hit]).normalized;
				}
				else
				{
					normal = (pos - skin.bounds.center).normalized;
				}
				bone = skin.rootBone;
				if (skin.sharedMesh.isReadable)
				{
					BoneWeight[] weights = skin.sharedMesh.boneWeights;
					Transform[] bones = skin.bones;
					if (weights != null && hit < weights.Length && weights[hit].boneIndex0 < bones.Length && bones[weights[hit].boneIndex0] != null)
					{
						bone = bones[weights[hit].boneIndex0];
					}
				}
				found = true;
			}
			return found;
		}

		public static Transform BulletHole(Transform bone, Vector3 pos, Vector3 normal, float radius, int seed)
		{
			if (bone == null)
			{
				return null;
			}
			Transform t = new GameObject("Bullet Hole").transform;
			t.SetParent(bone, false);
			t.SetPositionAndRotation(pos - normal * (radius * 0.25f), Quaternion.LookRotation(normal));
			if (GrahamVRGoreInsides.Stump(t, Mathf.Max(radius, 0.021f), seed, false, 0.6f) == null)
			{
				Wound3D(t, radius, false);
			}
			Burst(pos, normal, 9, 0.7f);
			Spurt(t, Random.Range(1.2f, 2.6f), 0.45f);
			return t;
		}

		public static void Sound(AudioClip[] set, Vector3 at, float volume = 1f, float pitchVar = 0.08f, float maxDistance = 14f)
		{
			if (set == null || set.Length == 0)
			{
				return;
			}
			if (Time.frameCount != lastSoundFrame)
			{
				lastSoundFrame = Time.frameCount;
				soundsThisFrame = 0;
			}
			if (++soundsThisFrame > 6)
			{
				return;
			}
			AudioClip clip = set[Random.Range(0, set.Length)];
			if (!(clip == null))
			{
				GameObject go = new GameObject("Gore Sound");
				go.transform.position = at;
				AudioSource src = go.AddComponent<AudioSource>();
				src.clip = clip;
				src.spatialBlend = 1f;
				src.volume = volume;
				src.pitch = Random.Range(1f - pitchVar, 1f + pitchVar);
				Near(src, 0.6f, maxDistance);
				src.dopplerLevel = 0f;
				src.Play();
				Object.Destroy(go, clip.length / src.pitch + 0.1f);
			}
		}

		private static ParticleSystem MakeBlood(string name, Transform parent, Vector3 pos, Quaternion rot)
		{
			GameObject go = new GameObject(name);
			go.transform.SetParent(parent, false);
			go.transform.SetPositionAndRotation(pos, rot);
			ParticleSystem ps = go.AddComponent<ParticleSystem>();
			ps.Stop(true, ParticleSystemStopBehavior.StopEmittingAndClear);
			ParticleSystem.MainModule main = ps.main;
			main.playOnAwake = false;
			main.loop = true;
			main.duration = 10f;
			main.startLifetime = new ParticleSystem.MinMaxCurve(1.6f, 2.4f);
			main.startSpeed = new ParticleSystem.MinMaxCurve(0.05f, 0.4f);
			main.startSize = new ParticleSystem.MinMaxCurve(0.004f, 0.01f);
			main.startColor = new Color(1f, 1f, 1f, 1f);
			main.gravityModifier = 1f;
			main.simulationSpace = ParticleSystemSimulationSpace.World;
			main.maxParticles = 600;
			ParticleSystem.EmissionModule emission = ps.emission;
			emission.rateOverTime = 0f;
			ParticleSystem.ShapeModule shape = ps.shape;
			shape.enabled = false;
			ParticleSystem.CollisionModule collision = ps.collision;
			collision.enabled = true;
			collision.type = ParticleSystemCollisionType.World;
			collision.mode = ParticleSystemCollisionMode.Collision3D;
			collision.quality = ParticleSystemCollisionQuality.Medium;
			collision.dampen = 0.8f;
			collision.bounce = 0.05f;
			collision.lifetimeLoss = 1f;
			collision.sendCollisionMessages = true;
			collision.radiusScale = 0.5f;
			ParticleSystemRenderer r = go.GetComponent<ParticleSystemRenderer>();
			r.sharedMaterial = (A != null) ? A.bloodParticle : null;
			r.renderMode = ParticleSystemRenderMode.Stretch;
			r.velocityScale = 0.011f;
			r.lengthScale = 1.25f;
			r.cameraVelocityScale = 0f;
			r.shadowCastingMode = ShadowCastingMode.Off;
			r.receiveShadows = false;
			go.AddComponent<GrahamGoreBloodHits>();
			ps.Play();
			return ps;
		}

		private static ParticleSystem MakeMist(Transform parent, Vector3 pos, Quaternion rot)
		{
			GameObject go = new GameObject("Blood Mist");
			go.transform.SetParent(parent, false);
			go.transform.SetPositionAndRotation(pos, rot);
			ParticleSystem ps = go.AddComponent<ParticleSystem>();
			ps.Stop(true, ParticleSystemStopBehavior.StopEmittingAndClear);
			ParticleSystem.MainModule main = ps.main;
			main.playOnAwake = false;
			main.loop = false;
			main.duration = 1f;
			main.startLifetime = new ParticleSystem.MinMaxCurve(0.25f, 0.7f);
			main.startSpeed = new ParticleSystem.MinMaxCurve(0.4f, 1.6f);
			main.startSize = new ParticleSystem.MinMaxCurve(0.03f, 0.08f);
			main.startColor = new Color(1f, 1f, 1f, 0.5f);
			main.gravityModifier = 0.25f;
			main.simulationSpace = ParticleSystemSimulationSpace.World;
			main.maxParticles = 140;
			ParticleSystem.EmissionModule emission = ps.emission;
			emission.rateOverTime = 0f;
			ParticleSystem.ShapeModule shape = ps.shape;
			shape.shapeType = ParticleSystemShapeType.Cone;
			shape.angle = 35f;
			shape.radius = 0.02f;
			ParticleSystem.ColorOverLifetimeModule col = ps.colorOverLifetime;
			col.enabled = true;
			Gradient gradient = new Gradient();
			gradient.SetKeys(new GradientColorKey[2]
			{
				new GradientColorKey(new Color(1f, 1f, 1f, 1f), 0f),
				new GradientColorKey(new Color(1f, 1f, 1f, 1f), 1f)
			}, new GradientAlphaKey[2]
			{
				new GradientAlphaKey(1f, 0f),
				new GradientAlphaKey(0f, 1f)
			});
			col.color = gradient;
			ParticleSystem.SizeOverLifetimeModule size = ps.sizeOverLifetime;
			size.enabled = true;
			size.size = new ParticleSystem.MinMaxCurve(1f, AnimationCurve.Linear(0f, 0.6f, 1f, 1.4f));
			ParticleSystemRenderer r = go.GetComponent<ParticleSystemRenderer>();
			r.sharedMaterial = (A != null) ? A.bloodMist : null;
			r.shadowCastingMode = ShadowCastingMode.Off;
			ps.Play();
			return ps;
		}

		public static ParticleSystem DripSystem(Transform parent)
		{
			return MakeBlood("Blood Drips", parent, (parent != null) ? parent.position : Vector3.zero, Quaternion.identity);
		}

		public static void Drip(ParticleSystem ps, Vector3 at, int count, float speed)
		{
			if (ps == null)
			{
				return;
			}
			ParticleSystem.EmitParams ep = default(ParticleSystem.EmitParams);
			for (int i = 0; i < count; i++)
			{
				ep.position = at;
				ep.velocity = (Vector3.down + Random.insideUnitSphere * 0.6f) * Random.Range(0.1f, 1f) * speed;
				ep.startSize = Random.Range(0.003f, 0.007f);
				ps.Emit(ep, 1);
			}
		}

		public static void Fling(ParticleSystem ps, Vector3 at, Vector3 velocity, int count, float spread)
		{
			if (ps == null)
			{
				return;
			}
			ParticleSystem.EmitParams ep = default(ParticleSystem.EmitParams);
			if (count >= 1)
			{
				float jitter = velocity.magnitude * spread + 0.15f;
				for (int i = 0; i < count; i++)
				{
					ep.position = at + Random.insideUnitSphere * 0.008f;
					ep.velocity = velocity * Random.Range(0.5f, 1f) + Random.insideUnitSphere * jitter;
					ep.startSize = Random.Range(0.0035f, 0.008f);
					ps.Emit(ep, 1);
				}
			}
		}

		public static void Burst(Vector3 at, Vector3 dir, int drops = 40, float speed = 1f, Transform container = null)
		{
			Vector3 d = (dir.sqrMagnitude < 1E-06f) ? Vector3.up : dir.normalized;
			ParticleSystem ps = MakeBlood("Blood Burst", container, at, Quaternion.identity);
			ParticleSystem.EmitParams ep = default(ParticleSystem.EmitParams);
			int n = Mathf.RoundToInt((float)drops * 1.6f);
			if (n >= 1)
			{
				Vector3 from = at + d * 0.015f;
				for (int i = 0; i < n; i++)
				{
					bool big = (i & 3) == 0;
					Vector3 v = (d + Random.insideUnitSphere * (big ? 0.12f : 0.6f)).normalized;
					float r = Random.value;
					float sp = big ? Mathf.Lerp(2.2f, 5f, r) : Mathf.Lerp(0.5f, 3.6f, r * r);
					ep.velocity = v * speed * sp;
					ep.position = from + Random.insideUnitSphere * 0.012f + ep.velocity * (Random.value * 0.02f);
					ep.startSize = Random.Range(0.0035f, 0.009f) * ((Random.value < 0.07f) ? 1.8f : 1f);
					ps.Emit(ep, 1);
				}
			}
			Object.Destroy(ps.gameObject, 3f);
			ParticleSystem mist = MakeMist(container, at, Quaternion.LookRotation(d));
			mist.Emit(Mathf.Clamp(drops / 6, 5, 30));
			Object.Destroy(mist.gameObject, 2f);
		}

		public static void Spurt(Transform at, float seconds, float strength = 1f)
		{
			if (!(at == null))
			{
				ParticleSystem ps = MakeBlood("Blood Spurt", at, at.position, at.rotation);
				GrahamGoreSpurt spurt = ps.gameObject.AddComponent<GrahamGoreSpurt>();
				spurt.ps = ps;
				spurt.seconds = seconds;
				spurt.strength = strength;
			}
		}

		public static bool Floor(Vector3 from, out RaycastHit hit)
		{
			hit = default(RaycastHit);
			bool found = false;
			float best = float.MaxValue;
			RaycastHit[] hits = Physics.RaycastAll(from + Vector3.up * 0.05f, Vector3.down, 2.5f, -1, QueryTriggerInteraction.Ignore);
			foreach (RaycastHit h in hits)
			{
				if (h.rigidbody == null && h.distance < best)
				{
					best = h.distance;
					hit = h;
					found = true;
				}
			}
			return found;
		}

		public static void Wound3D(Transform at, float radius, bool bone)
		{
			if (at == null || A == null)
			{
				return;
			}
			GameObject go = new GameObject("Wound 3D");
			go.transform.SetParent(at, false);
			go.transform.localPosition = Vector3.back * radius * 0.08f;
			go.transform.localRotation = Quaternion.Euler(0f, 0f, Random.Range(0f, 360f));
			go.transform.localScale = Vector3.one * radius / Mathf.Max(at.lossyScale.x, 0.0001f);
			MeshFilter mf = go.AddComponent<MeshFilter>();
			int variant = Random.Range(0, 4);
			if (bone)
			{
				mf.sharedMesh = GrahamVRGoreMeshes.WoundPlug(variant, A.boneEnd == null);
				BoneEnd(go.transform);
			}
			else
			{
				mf.sharedMesh = GrahamVRGoreMeshes.WoundPlug(variant, false);
			}
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterials = new Material[2] { A.meat, A.bone };
			MaterialPropertyBlock meatBlock = new MaterialPropertyBlock();
			meatBlock.SetColor("_Color", new Color(1f, 0.55f, 0.55f, 1f));
			mr.SetPropertyBlock(meatBlock, 0);
			MaterialPropertyBlock boneBlock = new MaterialPropertyBlock();
			boneBlock.SetColor("_Color", new Color(0.9f, 0.55f, 0.5f, 1f));
			mr.SetPropertyBlock(boneBlock, 1);
		}

		public static void Pool(Transform at, float seconds)
		{
			if (!(at == null))
			{
				at.gameObject.AddComponent<GrahamGoreBloodPool>().seconds = seconds;
			}
		}

		public static void Decal(Vector3 point, Vector3 normal, float size, bool big = false, Vector3 velocity = default(Vector3))
		{
			if (big)
			{
				GrahamVRGoreBlood.Pool(point, normal, size * 0.5f);
			}
			else
			{
				GrahamVRGoreBlood.Splat(point, normal, size, velocity);
			}
		}

		public static GameObject Chunk(Mesh mesh, Material mat, Vector3 at, Vector3 velocity, float size, Transform container, Color? tint = null, float mass = 0.05f, bool capsule = false)
		{
			GameObject go = new GameObject("Gore Chunk");
			go.transform.SetParent(container, false);
			go.transform.SetPositionAndRotation(at, Random.rotation);
			go.transform.localScale = Vector3.one * size;
			go.AddComponent<MeshFilter>().sharedMesh = mesh;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterial = mat;
			if (tint.HasValue)
			{
				MaterialPropertyBlock block = new MaterialPropertyBlock();
				block.SetColor("_Color", tint.Value);
				mr.SetPropertyBlock(block);
			}
			if (capsule)
			{
				CapsuleCollider c = go.AddComponent<CapsuleCollider>();
				c.direction = 1;
				c.radius = 0.2f;
				c.height = 1f;
			}
			else
			{
				go.AddComponent<SphereCollider>().radius = 0.45f;
			}
			Rigidbody rb = go.AddComponent<Rigidbody>();
			rb.mass = mass;
			rb.linearDamping = 0.2f;
			rb.angularDamping = 0.5f;
			rb.interpolation = RigidbodyInterpolation.Interpolate;
			rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
			rb.linearVelocity = velocity;
			rb.angularVelocity = Random.insideUnitSphere * 8f;
			GrahamVRGrabData grab = go.AddComponent<GrahamVRGrabData>();
			grab.canGrab = true;
			grab.allowTwoHanded = true;
			go.AddComponent<GrahamGoreDebris>();
			return go;
		}

		public static void BoneStub(Transform at, Vector3 point, float radius)
		{
			if (!(at == null) && !(A == null) && !(A.boneEnd == null) && !(A.spineMaterial == null))
			{
				GameObject go = new GameObject("Bone End");
				go.transform.SetParent(at, false);
				go.transform.SetPositionAndRotation(point, at.rotation * Quaternion.Euler(Random.Range(-5f, 5f), Random.Range(-5f, 5f), Random.Range(0f, 360f)));
				go.transform.localScale = Vector3.one * (radius / 0.33f) / Mathf.Max(at.lossyScale.x, 0.0001f);
				Model(go, A.boneEnd, A.spineMaterial);
			}
		}

		private static void BoneEnd(Transform parent)
		{
			if (!(A.boneEnd == null) && !(A.spineMaterial == null))
			{
				GameObject go = new GameObject("Bone End");
				go.transform.SetParent(parent, false);
				go.transform.localRotation = Quaternion.Euler(Random.Range(-8f, 8f), Random.Range(-8f, 8f), Random.Range(0f, 360f));
				go.transform.localScale = Vector3.one * 0.9f;
				Model(go, A.boneEnd, A.spineMaterial);
			}
		}

		public static MeshRenderer Model(GameObject go, Mesh mesh, Material material)
		{
			go.AddComponent<MeshFilter>().sharedMesh = mesh;
			MeshRenderer mr = go.AddComponent<MeshRenderer>();
			mr.sharedMaterial = material;
			Mesh lod1 = (A != null) ? A.Lod(mesh, 1) : null;
			Mesh lod2 = (A != null) ? A.Lod(mesh, 2) : null;
			if (lod1 == null || lod2 == null)
			{
				return mr;
			}
			Renderer[] renderers = new Renderer[3];
			renderers[0] = mr;
			for (int i = 1; i < 3; i++)
			{
				GameObject child = new GameObject("LOD" + i);
				child.transform.SetParent(go.transform, false);
				child.AddComponent<MeshFilter>().sharedMesh = (i == 1) ? lod1 : lod2;
				MeshRenderer r = child.AddComponent<MeshRenderer>();
				r.sharedMaterial = material;
				r.shadowCastingMode = ShadowCastingMode.Off;
				renderers[i] = r;
			}
			LODGroup group = go.AddComponent<LODGroup>();
			LOD[] lods = new LOD[3];
			lods[0] = new LOD(0.1f, new Renderer[1] { renderers[0] });
			lods[1] = new LOD(0.035f, new Renderer[1] { renderers[1] });
			lods[2] = new LOD(0.004f, new Renderer[1] { renderers[2] });
			group.SetLODs(lods);
			group.RecalculateBounds();
			return mr;
		}

		public static Rigidbody Organ(string name, Vector3 at, Quaternion rot, float scale, Vector3 velocity, Transform container, Rigidbody hang = null, float beat = 0f)
		{
			Mesh mesh = (A != null) ? A.Organ(name) : null;
			if (mesh == null || A.organMaterial == null)
			{
				return null;
			}
			GameObject go = new GameObject("Organ " + name);
			go.transform.SetParent(container, false);
			go.transform.SetPositionAndRotation(at, rot);
			go.transform.localScale = Vector3.one * scale;
			Model(go, mesh, A.organMaterial);
			BoxCollider box = go.AddComponent<BoxCollider>();
			box.size = mesh.bounds.size * 0.7f;
			box.center = mesh.bounds.center;
			Rigidbody rb = go.AddComponent<Rigidbody>();
			rb.mass = 0.25f;
			rb.linearDamping = 0.3f;
			rb.angularDamping = 1.5f;
			rb.interpolation = RigidbodyInterpolation.Interpolate;
			rb.collisionDetectionMode = CollisionDetectionMode.ContinuousSpeculative;
			rb.linearVelocity = velocity;
			GrahamVRGrabData grab = go.AddComponent<GrahamVRGrabData>();
			grab.canGrab = true;
			grab.allowTwoHanded = true;
			go.AddComponent<GrahamGoreDebris>();
			go.AddComponent<GrahamGoreOrgan>().beat = beat;
			if (hang != null)
			{
				Collider[] colliders = hang.GetComponentsInChildren<Collider>();
				foreach (Collider other in colliders)
				{
					Physics.IgnoreCollision(box, other);
				}
				SpringJoint joint = go.AddComponent<SpringJoint>();
				joint.connectedBody = hang;
				joint.spring = 60f;
				joint.damper = 4f;
				joint.maxDistance = scale * 0.03f;
				joint.breakForce = 14f;
			}
			Pool(go.transform, 8f);
			return rb;
		}

		public static void Meat(Vector3 at, Vector3 dir, int count, Transform container)
		{
		}

		public static void Poo(Vector3 at, Vector3 dir, int count, Transform container)
		{
		}

		public static void Strands(Transform a, Transform b, int count, Transform container, float radius = 0.035f, int ribbons = 0)
		{
			GrahamVRGoreStrings.Make(a, b, ribbons + count, radius);
		}
	}
}
