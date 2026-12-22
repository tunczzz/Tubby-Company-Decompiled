// ===== Photon.Pun.UtilityScripts.OnClickDestroy :: private void UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick(PointerEventData eventData)
// RVA 0x56BA5E8-0x56BA774
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0
  __int64 photonView; // x19
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0

  if ( (unk_6E3FB3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DestroyRpc);
    unk_6E3FB3C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_InRoom(0);
  if ( (result & 1) != 0 )
  {
    result = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)result == 0
      || ((result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(result, 0)) & 1) != 0 )
    {
      if ( a2 == 0 )
      {
LABEL_25:
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc(v11);
      }
      if ( *(_DWORD *)(a2 + 328) == *(_DWORD *)(a1 + 40) )
      {
        if ( *(_BYTE *)(a1 + 48) != 0 )
        {
          photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1, 0);
          v6 = M_Method_System_Array_Empty_object___;
          v7 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
          if ( v7 == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
            v7 = *(_QWORD *)(v6 + 56);
          }
          v8 = *(_QWORD *)(v7 + 16);
          if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
            v8 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( *(_DWORD *)(v8 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v9 = *(_QWORD *)(*(_QWORD *)(v6 + 56) + 16LL);
          if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
            v9 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( photonView != 0 )
            return Photon_Pun_PhotonView__RPC(photonView, StringLiteral_DestroyRpc, 3, **(_QWORD **)(v9 + 184), 0);
          goto LABEL_25;
        }
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        return Photon_Pun_PhotonNetwork__Destroy_0(v10, 0);
      }
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnClickDestroy :: public IEnumerator DestroyRpc()
// RVA 0x56BA774-0x56BA7E0
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FB3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_TypeInfo);
    unk_6E3FB3D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== OnClickDestroy.<DestroyRpc> :: public void .ctor(int <>1__state)
// RVA 0x56BA7E0-0x56BA808
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnClickDestroy :: public void .ctor()
// RVA 0x56BA808-0x56BA810
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy___ctor(__int64 a1)
{
  return Photon_Pun_MonoBehaviourPun___ctor(a1, 0);
}


// ===== OnClickDestroy.<DestroyRpc> :: private void System.IDisposable.Dispose()
// RVA 0x56BA810-0x56BA814
void Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_IDisposable_Dispose()
{
  ;
}


// ===== OnClickDestroy.<DestroyRpc> :: private bool MoveNext()
// RVA 0x56BA814-0x56BA8F0
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__MoveNext(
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
  int v11; // w21
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v17; // x0

  if ( (unk_6E3FB3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB3E = 1;
  }
  v11 = *(_DWORD *)(a1 + 16);
  if ( v11 != 0 )
  {
    if ( v11 == 1 )
      *(_DWORD *)(a1 + 16) = -1;
    return v11 == 0;
  }
  v12 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v12 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v12, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v13, 0);
    HIDWORD(a10) = 0;
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    *(_QWORD *)(a1 + 24) = v14;
    v15 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15, v14);
    *(_DWORD *)(v15 - 8) = 1;
    return v11 == 0;
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current(v17);
}


// ===== OnClickDestroy.<DestroyRpc> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56BA8F0-0x56BA8F8
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== OnClickDestroy.<DestroyRpc> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56BA8F8-0x56BA930
__int64 Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_get_Current(v3);
}


// ===== OnClickDestroy.<DestroyRpc> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56BA930-0x56BA938
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickDestroy__DestroyRpc_d__4__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


