// ===== GrahamVR.Networking.GrahamVRScreenFade :: public static Coroutine InAfterLoad(float time = -1)
// RVA 0x2F2FAC4-0x2F2FB7C
void __fastcall GrahamVR_Networking_GrahamVRScreenFade__InAfterLoad(float a1)
{
  __int64 Instance; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x0

  if ( (byte_6E346A5[216] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    byte_6E346A5[216] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = GrahamVR_Networking_GrahamVRScreenFade__get_Instance();
  v3 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
  v4 = Instance;
  if ( a1 < 0.0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
      v3 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    }
    a1 = *(float *)(*(_QWORD *)(v3 + 184) + 4LL);
  }
  if ( *(_DWORD *)(v3 + 228) == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v3);
  if ( v4 != 0 )
  {
    GrahamVR_Networking_GrahamVRScreenFade__Run(
      v4,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 184LL) + 8LL),
      0.0,
      a1);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRSceneButton___ctor(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: public static Coroutine Out(float time = -1)
// RVA 0x2F2FF20-0x2F2FFBC
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Out(float a1)
{
  __int64 Instance; // x19
  double v3; // d0
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (byte_6E346A5[215] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    byte_6E346A5[215] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = GrahamVR_Networking_GrahamVRScreenFade__get_Instance();
  if ( a1 < 0.0 )
  {
    v4 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    }
    a1 = **(float **)(v4 + 184);
  }
  if ( Instance != 0 )
  {
    LODWORD(v3) = 1.0;
    return GrahamVR_Networking_GrahamVRScreenFade__Run(Instance, 0, v3, a1);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRScreenFade__Black(v6);
  }
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: public static void Black()
// RVA 0x2F2FFBC-0x2F30018
__int64 GrahamVR_Networking_GrahamVRScreenFade__Black()
{
  __int64 v1; // x0

  if ( (byte_6E346A5[217] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    byte_6E346A5[217] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( GrahamVR_Networking_GrahamVRScreenFade__get_Instance() != 0 )
    return GrahamVR_Networking_GrahamVRScreenFade__Set(1.0);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__System_Collections_Generic_IEnumerator_System_Object__get_Current(v1);
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private static GrahamVRScreenFade get_Instance()
// RVA 0x2F30A04-0x2F30B78
__int64 GrahamVR_Networking_GrahamVRScreenFade__get_Instance()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (byte_6E346A5[213] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRScreenFade___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graham_Screen_Fade);
    byte_6E346A5[213] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v1, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 184LL) + 16LL);
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v2, StringLiteral_Graham_Screen_Fade, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v2, 0);
  if ( v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v2,
           M_Method_UnityEngine_GameObject_AddComponent_GrahamVRScreenFade___);
    v5 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    v6 = v4;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
      v5 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    }
    v7 = *(_QWORD *)(v5 + 184);
    *(_QWORD *)(v7 + 16) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 16, v6);
    v3 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 184LL) + 16LL);
    if ( v3 != 0 )
    {
      GrahamVR_Networking_GrahamVRScreenFade__Build(v3);
      return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 184LL) + 16LL);
    }
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Networking_GrahamVRScreenFade__Build(v9);
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private void Build()
// RVA 0x2F30B78-0x2F30E4C
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Build(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x8
  double v14; // d0
  __int64 v16; // x0

  if ( (byte_6E346A5[218] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_GetBuiltinResource_Mesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVR_ScreenFade);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sphere_fbx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamScreenFade);
    byte_6E346A5[218] = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v2,
         M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__GetBuiltinResource_object_)(
         StringLiteral_Sphere_fbx,
         M_Method_UnityEngine_Resources_GetBuiltinResource_Mesh___);
  if ( v3 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v3, v4, 0);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v5 == 0 )
    goto LABEL_20;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v5,
         M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
  *(_QWORD *)(a1 + 32) = v6;
  v7 = (_QWORD *)(a1 + 32);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v6);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
         StringLiteral_GrahamScreenFade,
         M_Method_UnityEngine_Resources_Load_Material___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v9, v8, 0);
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_GrahamVR_ScreenFade, 0);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v9, v10, 0);
  }
  *(_QWORD *)(a1 + 40) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v9);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v11, *(_QWORD *)(a1 + 40), 0);
  if ( *v7 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(*v7, 0, 0);
  if ( *v7 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(*v7, 0, 0);
  if ( *v7 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(*v7, 0, 0);
  if ( *v7 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_reflectionProbeUsage)(*v7, 0, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v12 != 0 )
  {
    v13 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v14 = vmul_f32(*(float32x2_t *)(v13 + 12), vdup_n_s32(0x3F19999Au)).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
      v12,
      0,
      v14,
      *((float *)&v14 + 1),
      *(float *)(v13 + 20) * 0.6);
    return GrahamVR_Networking_GrahamVRScreenFade__Set(0.0);
  }
  else
  {
LABEL_20:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRScreenFade__get_Alpha(v16);
  }
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: public static float get_Alpha()
// RVA 0x2F30E4C-0x2F30F08
__int64 GrahamVR_Networking_GrahamVRScreenFade__get_Alpha()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0
  long double v3; // q0
  __int64 v4; // x0
  __int64 v5; // x1
  double v6; // d0
  float v7; // s1

  if ( (byte_6E346A5[214] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[214] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v1, 0);
  *(_QWORD *)&v3 = 0;
  if ( (result & 1) != 0 )
  {
    result = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(double))unk_2D83AB4)(0.0);
      result = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(result + 184) + 16LL) == 0 )
    {
      v4 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v3);
      return GrahamVR_Networking_GrahamVRScreenFade__Run(v4, v5, v6, v7);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private Coroutine Run(float to, float time, int waitFrames)
// RVA 0x2F30F08-0x2F30F84
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Run(__int64 a1, unsigned int a2, float a3, float a4)
{
  __int64 v7; // x1
  __int64 v8; // x20
  __int64 v10; // x0
  __int64 v11; // x0

  v8 = a1 + 56;
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 != 0 )
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, v7, 0);
  v10 = GrahamVR_Networking_GrahamVRScreenFade__Fade(a1, a2, a3, a4);
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v10, 0);
  *(_QWORD *)(a1 + 56) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8, v11);
  return *(_QWORD *)(a1 + 56);
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private void Set(float a)
// RVA 0x2F30F84-0x2F3106C
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Set(__int64 a1, float a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  float v11; // s0
  float v12; // s1

  if ( (byte_6E346A5[220] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[220] = 1;
  }
  v4 = M_UnityEngine_Object_TypeInfo;
  v5 = *(_QWORD *)(a1 + 40);
  *(float *)(a1 + 48) = a2;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 == 0 )
    {
LABEL_14:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRScreenFade__Fade(v9, v10, v11, v12);
    }
    ((void (__fastcall *)(__int64, _QWORD, double, double, double, float))UnityEngine_Material__set_color)(
      v6,
      0,
      0.0,
      0.0,
      0.0,
      a2);
  }
  v7 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x62BB198);
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private IEnumerator Fade(float to, float time, int waitFrames)
// RVA 0x2F3106C-0x2F310FC
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Fade(__int64 a1, int a2, float a3, float a4)
{
  __int64 v8; // x21

  if ( (byte_6E346A5[219] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17_TypeInfo);
    byte_6E346A5[219] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
  *(_DWORD *)(v8 + 16) = 0;
  *(_QWORD *)(v8 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 40, a1);
  *(float *)(v8 + 48) = a3;
  *(float *)(v8 + 52) = a4;
  *(_DWORD *)(v8 + 32) = a2;
  return v8;
}


// ===== GrahamVRScreenFade.<Fade> :: public void .ctor(int <>1__state)
// RVA 0x2F310FC-0x2F31124
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private void LateUpdate()
// RVA 0x2F31124-0x2F31128
// attributes: thunk
__int64 GrahamVR_Networking_GrahamVRScreenFade__LateUpdate()
{
  return GrahamVR_Networking_GrahamVRScreenFade__Follow();
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private void Follow()
// RVA 0x2F31128-0x2F312AC
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Follow(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x22
  __int64 v9; // x24
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (byte_6E346A5[223] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[223] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) == 0 )
    return result;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_27;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v4, 0);
  if ( (result & 1) == 0 )
    return result;
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
    goto LABEL_18;
  v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_allCameras)(0);
  if ( v6 == 0 )
  {
LABEL_27:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    return GrahamVR_Networking_GrahamVRScreenFade__OnEnable(v14);
  }
  v7 = *(_DWORD *)(v6 + 24);
  v8 = v6;
  if ( v7 >= 1 )
  {
    v9 = 0;
    while ( (unsigned int)v9 < v7 )
    {
      v10 = *(_QWORD *)(v8 + 32 + 8 * v9);
      if ( v10 == 0 )
        goto LABEL_27;
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Camera__get_stereoTargetEye)(
             *(_QWORD *)(v8 + 32 + 8 * v9),
             0);
      if ( (_DWORD)v6 != 0 )
        goto LABEL_19;
      v7 = *(_DWORD *)(v8 + 24);
      if ( (int)++v9 >= v7 )
        goto LABEL_18;
    }
    goto LABEL_28;
  }
LABEL_18:
  v10 = v5;
LABEL_19:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
  if ( (result & 1) != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v10 != 0 )
    {
      v12 = v11;
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
        if ( v12 != 0 )
          JUMPOUT(0x630131C);
      }
    }
    goto LABEL_27;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private void OnEnable()
// RVA 0x2F312AC-0x2F31350
void __fastcall GrahamVR_Networking_GrahamVRScreenFade__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[221] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRScreenFade_Follow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[221] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRScreenFade_Follow__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A2730);
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private void OnDisable()
// RVA 0x2F31350-0x2F313F4
void __fastcall GrahamVR_Networking_GrahamVRScreenFade__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[222] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRScreenFade_Follow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[222] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRScreenFade_Follow__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A2B04);
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: public void .ctor()
// RVA 0x2F313F4-0x2F313FC
void GrahamVR_Networking_GrahamVRScreenFade___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRScreenFade :: private static void .cctor()
// RVA 0x2F313FC-0x2F31454
double GrahamVR_Networking_GrahamVRScreenFade___cctor()
{
  __int64 v1; // x8

  if ( (byte_6E346A5[224] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    byte_6E346A5[224] = 1;
  }
  v1 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 184LL);
  *(_QWORD *)v1 = 0x3EB333333E6147AELL;
  *(_DWORD *)(v1 + 8) = 6;
  return 0.00000114440922;
}


// ===== GrahamVRScreenFade.<Fade> :: private void System.IDisposable.Dispose()
// RVA 0x2F31454-0x2F31458
void GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRScreenFade.<Fade> :: private bool MoveNext()
// RVA 0x2F31458-0x2F31614
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x20
  int v4; // w8
  __int64 v5; // x19
  int v7; // s0
  float v8; // s1
  float v9; // s8
  float v10; // s9
  float v11; // s0
  float v13; // s1
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s0
  float v18; // s0
  __int64 v19; // x19
  __int64 v20; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 40);
  if ( v1 == 2 )
  {
    v8 = *(float *)(a1 + 64);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v8 < 1.0 )
      goto LABEL_11;
    if ( v2 == 0 )
    {
LABEL_37:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__System_Collections_Generic_IEnumerator_System_Object__get_Current(v20);
    }
    GrahamVR_Networking_GrahamVRScreenFade__Set(v2, *(float *)(a1 + 48));
    *(_QWORD *)(v2 + 56) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v2 + 56, 0);
    return 0;
  }
  if ( v1 == 1 )
  {
    v4 = *(_DWORD *)(a1 + 60);
    *(_DWORD *)(a1 + 16) = -1;
    v1 = v4 + 1;
    *(_DWORD *)(a1 + 60) = v1;
    goto LABEL_6;
  }
  if ( v1 != 0 )
    return 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 16) = -1;
LABEL_6:
  if ( v1 < *(_DWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 24) = 0;
    v5 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
    *(_DWORD *)(v5 - 8) = 1;
    return 1;
  }
  if ( v2 == 0 )
    goto LABEL_37;
  v7 = *(_DWORD *)(v2 + 48);
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 56) = v7;
LABEL_11:
  v9 = *(float *)(a1 + 48);
  v10 = *(float *)(a1 + 56);
  v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  if ( v11 >= 0.033333 && v9 <= v10 )
    v11 = 0.033333;
  if ( *(float *)(a1 + 52) >= 0.01 )
    v13 = *(float *)(a1 + 52);
  else
    v13 = 0.01;
  v14 = *(float *)(a1 + 64) + (float)(v11 / v13);
  *(float *)(a1 + 64) = v14;
  if ( v2 == 0 )
    goto LABEL_37;
  v15 = 1.0;
  if ( v14 <= 1.0 )
    v16 = v14;
  else
    v16 = 1.0;
  if ( v14 >= 0.0 )
    v17 = v16;
  else
    v17 = 0.0;
  if ( v17 < 0.0 )
    v17 = 0.0;
  v18 = (float)((float)(v17 * (float)(v17 * 3.0)) - (float)(v17 * (float)(v17 * (float)(v17 + v17))))
      + (float)((float)(1.0
                      - (float)((float)(v17 * (float)(v17 * 3.0)) - (float)(v17 * (float)(v17 * (float)(v17 + v17)))))
              * 0.0);
  if ( v18 <= 1.0 )
    v15 = v18;
  if ( v18 < 0.0 )
    v15 = 0.0;
  GrahamVR_Networking_GrahamVRScreenFade__Set(
    v2,
    *(float *)(a1 + 56) + (float)(v15 * (float)(*(float *)(a1 + 48) - *(float *)(a1 + 56))));
  *(_QWORD *)(a1 + 24) = 0;
  v19 = a1 + 24;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v19, 0);
  *(_DWORD *)(v19 - 8) = 2;
  return 1;
}


// ===== GrahamVRScreenFade.<Fade> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F31614-0x2F3161C
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRScreenFade.<Fade> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F3161C-0x2F31654
__int64 GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRScreenFade.<Fade> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F31654-0x2F3165C
__int64 __fastcall GrahamVR_Networking_GrahamVRScreenFade__Fade_d__17__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


