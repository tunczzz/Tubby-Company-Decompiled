// ===== GrahamVR.Networking.GrahamVRSceneButton :: public void Go()
// RVA 0x2F2F97C-0x2F2F9C8
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__Go(__int64 result)
{
  __int64 v1; // x19

  if ( *(_BYTE *)(result + 40) == 0 )
  {
    v1 = result;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(result + 32), 0);
    if ( (result & 1) == 0 )
    {
      *(_BYTE *)(v1 + 40) = 1;
      GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine(v1);
      JUMPOUT(0x62F3C2C);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneButton :: private IEnumerator LoadRoutine()
// RVA 0x2F2F9C8-0x2F2FA34
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[202] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3_TypeInfo);
    byte_6E346A5[202] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRSceneButton.<LoadRoutine> :: public void .ctor(int <>1__state)
// RVA 0x2F2FA34-0x2F2FA5C
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneButton :: private void OnDestroy()
// RVA 0x2F2FA5C-0x2F2FAC4
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__OnDestroy(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (byte_6E346A5[203] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    byte_6E346A5[203] = 1;
  }
  if ( *(_BYTE *)(v1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRScreenFade__InAfterLoad(-1.0);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneButton :: public void .ctor()
// RVA 0x2F2FB7C-0x2F2FBD4
void __fastcall GrahamVR_Networking_GrahamVRSceneButton___ctor(__int64 a1)
{
  if ( (byte_6E346A5[204] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM);
    byte_6E346A5[204] = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_BTM;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRSceneButton.<LoadRoutine> :: private void System.IDisposable.Dispose()
// RVA 0x2F2FBD4-0x2F2FBD8
void GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRSceneButton.<LoadRoutine> :: private bool MoveNext()
// RVA 0x2F2FBD8-0x2F2FF20
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__MoveNext(__int64 a1)
{
  int v2; // w8
  unsigned int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x19
  int v6; // w8
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x19
  float v17; // s0

  if ( (byte_6E346A5[205] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamSceneButton__Scene__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___is_not_in_Build_Settings_);
    byte_6E346A5[205] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  if ( v2 <= 1 )
  {
    if ( v2 != 0 )
    {
      if ( v2 != 1 )
        return v3;
      *(_DWORD *)(a1 + 16) = -1;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 16) = -1;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)(a1 + 40) = GrahamVR_Networking_GrahamVRScreenFade__Out(-1.0);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
      if ( v7 == 0 )
        goto LABEL_45;
      v8 = *(_QWORD *)(v7 + 32);
      if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadSceneAsync_2)(v8, 0);
      *(_QWORD *)(a1 + 48) = v9;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v9);
      v10 = *(_QWORD *)(a1 + 48);
      if ( v10 == 0 )
      {
        v14 = M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo;
        *(_BYTE *)(v7 + 40) = 0;
        if ( *(_DWORD *)(v14 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Networking_GrahamVRScreenFade__InAfterLoad(-1.0);
        v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral__GrahamSceneButton__Scene__,
                *(_QWORD *)(v7 + 32),
                StringLiteral___is_not_in_Build_Settings_,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v15, 0);
        return 0;
      }
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AsyncOperation__set_allowSceneActivation)(v10, 0, 0);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
        goto LABEL_33;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__LeaveRoom)(1, 0);
      *(float *)(a1 + 56) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 6.0;
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NetworkClientState)(0) != 15 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0
        && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 56) )
      {
        *(_QWORD *)(a1 + 24) = 0;
        v11 = a1 + 24;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v11, 0);
        v3 = 1;
        *(_DWORD *)(v11 - 8) = 1;
        return v3;
      }
    }
LABEL_33:
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 40);
    v5 = a1 + 24;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5);
    v6 = 2;
    goto LABEL_34;
  }
  if ( (unsigned int)(v2 - 2) >= 2 )
  {
    if ( v2 == 4 )
    {
      v3 = 0;
      *(_DWORD *)(a1 + 16) = -1;
    }
    return v3;
  }
  v4 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v4 != 0 )
  {
    if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AsyncOperation__get_progress)(v4, 0) < 0.9 )
    {
      *(_QWORD *)(a1 + 24) = 0;
      v5 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v5, 0);
      v6 = 3;
LABEL_34:
      *(_DWORD *)(v5 - 8) = v6;
      return 1;
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRScreenFade_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRScreenFade__Black();
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 != 0 )
    {
      v3 = 1;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AsyncOperation__set_allowSceneActivation)(v12, 1, 0);
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 48);
      v13 = a1 + 24;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v13);
      *(_DWORD *)(v13 - 8) = 4;
      return v3;
    }
  }
LABEL_45:
  ((void (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRScreenFade__Out(v17);
}


// ===== GrahamVRSceneButton.<LoadRoutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F30018-0x2F30020
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSceneButton.<LoadRoutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F30020-0x2F30058
__int64 GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSceneButton.<LoadRoutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F30058-0x2F30060
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneButton__LoadRoutine_d__3__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


