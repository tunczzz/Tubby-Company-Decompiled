// ===== GrahamVR.GrahamVRSceneLightmaps :: private static void Hook()
// RVA 0x3075110-0x30751D8
void GrahamVR_GrahamVRSceneLightmaps__Hook()
{
  __int64 v0; // x19
  __int64 v1; // x0

  if ( (unk_6E34FDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRSceneLightmaps_OnLoaded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    unk_6E34FDB = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
    v0,
    0,
    M_Method_GrahamVR_GrahamVRSceneLightmaps_OnLoaded__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded)(v0, 0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
    v1,
    0,
    M_Method_GrahamVR_GrahamVRSceneLightmaps_OnLoaded__,
    0);
  JUMPOUT(0x6309090);
}


// ===== GrahamVR.GrahamVRSceneLightmaps :: private static void OnLoaded(Scene scene, LoadSceneMode mode)
// RVA 0x30751D8-0x30752B0
__int64 __fastcall GrahamVR_GrahamVRSceneLightmaps__OnLoaded(__int64 result, int a2)
{
  unsigned int v3; // w19
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0

  v3 = result;
  if ( (unk_6E34FDC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRSceneLightmaps___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scene_Lightmaps);
    unk_6E34FDC = 1;
  }
  if ( a2 == 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v4, StringLiteral_Scene_Lightmaps, 0);
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene)(
           v4,
           v3,
           0);
    if ( v4 != 0 )
      JUMPOUT(0x34B4E34);
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_GrahamVRSceneLightmaps__Start(v6);
  }
  return result;
}


// ===== GrahamVR.GrahamVRSceneLightmaps :: private void Start()
// RVA 0x30752B0-0x30755EC
__int64 __fastcall GrahamVR_GrahamVRSceneLightmaps__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x0
  unsigned int v12; // w20
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x22
  __int64 v16; // x21
  __int64 v17; // x0
  unsigned __int64 v18; // x8
  __int64 v19; // x22
  unsigned __int64 v20; // x27
  __int64 v21; // x0
  int v22; // w8
  __int64 v23; // x23
  unsigned int v24; // w25
  __int64 v25; // x8
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x19
  __int64 v31; // x0

  if ( (unk_6E34FDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ftLightmapsStorage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Renderer__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LightmapData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ftraceLightmaps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E34FDD = 1;
  }
  HIDWORD(a10) = 0;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v11 == 0 )
    goto LABEL_38;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_scene)(v11, 0);
  HIDWORD(a10) = v12;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ftLightmaps__FindInScene)(
          StringLiteral__ftraceLightmaps,
          v12,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v14 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
  {
    if ( v13 == 0 )
      goto LABEL_38;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v13,
            M_Method_UnityEngine_GameObject_GetComponent_ftLightmapsStorage___);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) == 0 )
    goto LABEL_35;
  if ( v14 == 0
    || (v15 = *(_QWORD *)(v14 + 32),
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Renderer__TypeInfo),
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_2)(
          v16,
          v15,
          M_Method_System_Collections_Generic_HashSet_Renderer___ctor__),
        (v17 = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__GetRootGameObjects)(
                 (char *)&a10 + 4,
                 0)) == 0) )
  {
LABEL_38:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_39:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
    return GrahamVR_GrahamVRSceneLightmaps___ctor(v31);
  }
  v18 = *(unsigned int *)(v17 + 24);
  v19 = v17;
  if ( (int)v18 >= 1 )
  {
    v20 = 0;
    while ( v20 < v18 )
    {
      v21 = *(_QWORD *)(v19 + 8 * v20 + 32);
      if ( v21 == 0 )
        goto LABEL_38;
      v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
              v21,
              1,
              M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
      if ( v17 == 0 )
        goto LABEL_38;
      v22 = *(_DWORD *)(v17 + 24);
      v23 = v17;
      if ( v22 >= 1 )
      {
        v24 = 0;
        while ( v24 < v22 )
        {
          v25 = v23 + 8LL * (int)v24;
          v26 = *(_QWORD *)(v25 + 32);
          if ( v26 == 0 )
            goto LABEL_38;
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_lightmapIndex)(
                  *(_QWORD *)(v25 + 32),
                  0);
          if ( (v17 & 0x80000000) == 0 )
          {
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_lightmapIndex)(v26, 0);
            if ( (int)v17 <= 65533 )
            {
              if ( v16 == 0 )
                goto LABEL_38;
              v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                      v16,
                      v26,
                      M_Method_System_Collections_Generic_HashSet_Renderer__Contains__);
              if ( (v17 & 1) == 0 )
                v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(
                        v26,
                        0xFFFFFFFFLL,
                        0);
            }
          }
          v22 = *(_DWORD *)(v23 + 24);
          if ( (int)++v24 >= v22 )
            goto LABEL_31;
        }
        goto LABEL_39;
      }
LABEL_31:
      v18 = *(unsigned int *)(v19 + 24);
      if ( (int)++v20 >= (int)v18 )
        goto LABEL_32;
    }
    goto LABEL_39;
  }
LABEL_32:
  v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_LightmapData___TypeInfo, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v27, 0);
  v28 = HIDWORD(a10);
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, _QWORD))ftLightmaps__RefreshScene)(
    v28,
    v14,
    1,
    0,
    1,
    0);
LABEL_35:
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v29, 0);
}


// ===== GrahamVR.GrahamVRSceneLightmaps :: public void .ctor()
// RVA 0x30755EC-0x30755F4
void GrahamVR_GrahamVRSceneLightmaps___ctor()
{
  JUMPOUT(0x62F49EC);
}


