// ===== Photon.Pun.Demo.Cockpit.PunCockpitEmbed :: private void Awake()
// RVA 0x569EB78-0x569EC00
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E3FA3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA3D = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 64) != 0 )
      JUMPOUT(0x62F1A18);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start(v4);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpitEmbed :: private IEnumerator Start()
// RVA 0x569EC00-0x569EC6C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6_TypeInfo);
    unk_6E3FA3E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PunCockpitEmbed.<Start> :: public void .ctor(int <>1__state)
// RVA 0x569EC6C-0x569EC94
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpitEmbed :: public override void OnJoinedRoom()
// RVA 0x569EC94-0x569ED98
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__OnJoinedRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FA3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    unk_6E3FA3F = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 == 0 )
    {
LABEL_18:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_PunCockpitEmbed___ctor(v9);
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
  }
  v4 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (result & 1) != 0 )
  {
    v7 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
    }
    v8 = **(_QWORD **)(v7 + 184);
    if ( v8 != 0 )
      return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMinimalPanel(v8);
    goto LABEL_18;
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpitEmbed :: public void .ctor()
// RVA 0x569ED98-0x569EE24
void __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed___ctor(__int64 a1)
{
  __int64 v2; // x1

  if ( (unk_6E3FA40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_Scene);
    unk_6E3FA40 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_PunCockpit_Scene;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = StringLiteral_;
  *(_BYTE *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== PunCockpitEmbed.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x569EE24-0x569EE28
void Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__System_IDisposable_Dispose()
{
  ;
}


// ===== PunCockpitEmbed.<Start> :: private bool MoveNext()
// RVA 0x569EE28-0x569F05C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__MoveNext(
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
  int v11; // w8
  __int64 v12; // x21
  char v13; // w20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  unsigned int v18; // w20
  __int64 v19; // x21
  __int64 v20; // x19
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v34; // x0

  if ( (unk_6E3FA41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3FA41 = 1;
  }
  v11 = *(_DWORD *)(a1 + 16);
  if ( v11 == 2 )
  {
    v18 = 0;
    *(_DWORD *)(a1 + 16) = -1;
    return v18;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v11 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__get_sceneCount)(0) == 1 )
    {
      if ( v12 == 0 )
        goto LABEL_30;
      v27 = *(_QWORD *)(v12 + 72);
      if ( v27 == 0 )
        goto LABEL_30;
      Photon_Pun_UtilityScripts_ConnectAndJoinRandom__ConnectNow(v27, 0, v21, v22, v23, v24, v25, v26);
      v28 = *(_QWORD *)(v12 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
      {
        v29 = *(_QWORD *)(v12 + 64);
        if ( v29 == 0 )
          goto LABEL_30;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v29, 1, 0);
      }
    }
    else
    {
      if ( v12 == 0 )
        goto LABEL_30;
      v30 = *(_QWORD *)(v12 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v30, 0);
    }
    HIDWORD(a10) = 0;
    v31 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    *(_QWORD *)(a1 + 24) = v31;
    v32 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32, v31);
    v18 = 1;
    *(_DWORD *)(v32 - 8) = 2;
    return v18;
  }
  if ( v11 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v12 != 0 )
  {
    v13 = *(_BYTE *)(v12 + 48);
    v14 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
    }
    v15 = *(_QWORD *)(v14 + 184);
    *(_QWORD *)(v15 + 16) = *(_QWORD *)(v12 + 56);
    *(_BYTE *)(v15 + 8) = v13;
    ((void (*)(void))unk_2D838E4)();
    v16 = *(_QWORD *)(v12 + 40);
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = v16;
    v18 = 1;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadScene)(v17, 1, 0);
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v19, 0, 1.0);
    *(_QWORD *)(a1 + 24) = v19;
    v20 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20, v19);
    *(_DWORD *)(v20 - 8) = 1;
    return v18;
  }
LABEL_30:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__System_Collections_Generic_IEnumerator_System_Object__get_Current(v34);
}


// ===== PunCockpitEmbed.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569F05C-0x569F064
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PunCockpitEmbed.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569F064-0x569F09C
__int64 Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PunCockpitEmbed.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569F09C-0x569F0A4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpitEmbed__Start_d__6__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


