// ===== GrahamVRNetworkPlayer.CosmeticSlot :: public void .ctor()
// RVA 0x2F23588-0x2F23590
void GrahamVR_Networking_GrahamVRNetworkPlayer_CosmeticSlot___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRNetworkPlayer.CharacterBody :: public void .ctor()
// RVA 0x2F23590-0x2F235F4
void __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer_CharacterBody___ctor(__int64 a1)
{
  if ( (byte_6E346A5[76] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject___TypeInfo);
    byte_6E346A5[76] = 1;
  }
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_GameObject___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRNetworkPlayer.MaterialTarget :: public void .ctor()
// RVA 0x2F235F4-0x2F235FC
void GrahamVR_Networking_GrahamVRNetworkPlayer_MaterialTarget___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRNetworkPlayer.<> :: public void .ctor()
// RVA 0x2F235FC-0x2F23604
void GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRNetworkPlayer.<> :: internal bool <ApplyMaterials>b__0(Material x)
// RVA 0x2F23604-0x2F236A4
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0___ApplyMaterials_b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0

  if ( (byte_6E346A5[77] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[77] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) == 0 )
    return 0;
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    JUMPOUT(0x5059A24);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49___ctor(v4);
}


// ===== GrahamVRNetworkPlayer.<Rainbow> :: public void .ctor(int <>1__state)
// RVA 0x2F236A4-0x2F236CC
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRNetworkPlayer.<Rainbow> :: private void System.IDisposable.Dispose()
// RVA 0x2F236CC-0x2F236D0
void GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRNetworkPlayer.<Rainbow> :: private bool MoveNext()
// RVA 0x2F236D0-0x2F23804
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        int a13)
{
  int v14; // w8
  __int64 v15; // x20
  float v16; // s8
  long double v17; // q3
  unsigned int v18; // w21
  long double v19; // q1
  long double v20; // q0
  float v21; // s2
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v25; // x0

  if ( (byte_6E346A5[78] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Color___ctor__);
    byte_6E346A5[78] = 1;
  }
  v14 = *(_DWORD *)(a1 + 16);
  v15 = *(_QWORD *)(a1 + 32);
  if ( v14 == 1 )
  {
    v16 = *(float *)(a1 + 40);
  }
  else
  {
    if ( v14 != 0 )
      return 0;
    v16 = 0.0;
    *(_DWORD *)(a1 + 40) = 0;
  }
  *(_DWORD *)(a1 + 16) = -1;
  *(float *)&v20 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  *(_QWORD *)&v17 = 0;
  v18 = 1;
  *(float *)(a1 + 40) = v16 + *(float *)&v20;
  LODWORD(v19) = 1.0;
  *(float *)&v20 = (float)((float)(v16 + *(float *)&v20) / 5.0) - floorf((float)(v16 + *(float *)&v20) / 5.0);
  v21 = 1.0;
  if ( *(float *)&v20 <= 1.0 )
    v21 = *(float *)&v20;
  if ( *(float *)&v20 >= 0.0 )
    *(float *)&v20 = v21;
  else
    *(float *)&v20 = 0.0;
  ((void (__fastcall *)(__int64, _QWORD, long double, long double, float, long double))UnityEngine_Color__HSVToRGB_0)(
    1,
    0,
    v20,
    v19,
    1.0,
    v17);
  a11 = 0;
  a12 = 0;
  a13 = 0;
  v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Nullable_Color____ctor)(
          &a11,
          M_Method_System_Nullable_Color___ctor__);
  if ( v15 != 0 )
  {
    a9 = *(_OWORD *)&a11;
    a10 = a13;
    GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyColour(v15, &a9, 0);
    *(_QWORD *)(a1 + 24) = 0;
    v23 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v23, 0);
    *(_DWORD *)(v23 - 8) = 1;
    return v18;
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  return GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__System_Collections_Generic_IEnumerator_System_Object__get_Current(v25);
}


// ===== GrahamVRNetworkPlayer.<Rainbow> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F23804-0x2F2380C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRNetworkPlayer.<Rainbow> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F2380C-0x2F23844
__int64 GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRNetworkPlayer.<Rainbow> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F23844-0x2F2384C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRNetworkPlayer.<WaitForOwnerAndRefresh> :: public void .ctor(int <>1__state)
// RVA 0x2F2384C-0x2F23874
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRNetworkPlayer.<WaitForOwnerAndRefresh> :: private void System.IDisposable.Dispose()
// RVA 0x2F23874-0x2F23878
void GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRNetworkPlayer.<WaitForOwnerAndRefresh> :: private bool MoveNext()
// RVA 0x2F23878-0x2F23984
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__MoveNext(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v8; // x0

  if ( (byte_6E346A5[79] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E346A5[79] = 1;
  }
  if ( *(_DWORD *)(a1 + 16) >= 2u )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    {
LABEL_12:
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v6, 0, 0.1);
      *(_QWORD *)(a1 + 24) = v6;
      v7 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7, v6);
      *(_DWORD *)(v7 - 8) = 1;
      return 1;
    }
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v2, 0);
    if ( v4 != 0 )
    {
      if ( *(_QWORD *)(v4 + 128) != 0 )
      {
        GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValuesLocal(v2, 0);
        return 0;
      }
      goto LABEL_12;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__System_Collections_Generic_IEnumerator_System_Object__get_Current(v8);
}


// ===== GrahamVRNetworkPlayer.<WaitForOwnerAndRefresh> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F23984-0x2F2398C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRNetworkPlayer.<WaitForOwnerAndRefresh> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F2398C-0x2F239C4
__int64 GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRNetworkPlayer.<WaitForOwnerAndRefresh> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F239C4-0x2F239CC
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public void RefreshPlayerValues()
// RVA 0x30D9F9C-0x30DA070
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValues(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E352A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPCRefreshPlayerValues);
    unk_6E352A1 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  v3 = M_Method_System_Array_Empty_object___;
  v4 = v2;
  v5 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v5 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v5 = *(_QWORD *)(v3 + 56);
  }
  v6 = *(_QWORD *)(v5 + 16);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v6 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 16LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v4 != 0 )
    JUMPOUT(0x5689E7C);
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom(v8);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public bool get_canTrack()
// RVA 0x30DBA00-0x30DBA08
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__get_canTrack(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 184);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public void set_canTrack(bool value)
// RVA 0x30DBA08-0x30DBA10
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__set_canTrack(__int64 result, char a2)
{
  *(_BYTE *)(result + 184) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void Awake()
// RVA 0x30DBA10-0x30DBCC0
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Awake(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 ColourRenderers; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x0

  if ( (unk_6E3529A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRLODBlendShapes___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_LODGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkFingers___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkSounds___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRLODBlendShapes___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRNetworkFingers___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRNetworkSounds___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3529A = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v2, 0);
  a1[24] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 24, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v3, 0);
  a1[25] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 25, v3);
  v4 = a1[9];
  if ( v4 == 0 || *(_DWORD *)(v4 + 24) == 0 )
  {
    ColourRenderers = GrahamVR_Networking_GrahamVRNetworkPlayer__FindColourRenderers(a1);
    a1[9] = ColourRenderers;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, ColourRenderers);
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkFingers___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v7 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v7,
      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRNetworkFingers___);
  }
  v8 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_GrahamVRNetworkSounds___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) != 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v9 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
        v9,
        M_Method_UnityEngine_GameObject_AddComponent_GrahamVRNetworkSounds___);
      goto LABEL_16;
    }
LABEL_26:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkPlayer__FindColourRenderers(v13);
  }
LABEL_16:
  v10 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRLODBlendShapes___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
  if ( (result & 1) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentInChildren_LODGroup___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0
      || (a1 = (_QWORD *)v12, v12 != 0) )
    {
      if ( ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0) != 0 )
        JUMPOUT(0x34B4E34);
    }
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private List<SkinnedMeshRenderer> FindColourRenderers()
// RVA 0x30DBCC0-0x30DBEF0
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__FindColourRenderers(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x20
  unsigned int v6; // w27
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x22
  unsigned __int64 v11; // x28
  __int64 v12; // x23
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E352A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352A9 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
         a1,
         1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24);
    v5 = v3;
    if ( v4 < 1 )
      return v2;
    v6 = 0;
    while ( v6 < v4 )
    {
      v7 = v5 + 8LL * (int)v6;
      v8 = *(_QWORD *)(v7 + 32);
      if ( v8 == 0 )
        goto LABEL_29;
      v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(*(_QWORD *)(v7 + 32), 0);
      if ( v3 == 0 )
        goto LABEL_29;
      v9 = *(_QWORD *)(v3 + 24);
      v10 = v3;
      if ( (int)v9 >= 1 )
      {
        v11 = 0;
        while ( v11 < (unsigned int)v9 )
        {
          v12 = *(_QWORD *)(v10 + 32 + 8 * v11);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
          if ( (v3 & 1) != 0 )
          {
            v3 = M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 228LL) == 0 )
              v3 = ((__int64 (*)(void))unk_2D83AB4)();
            if ( v12 == 0 )
              goto LABEL_29;
            v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty)(
                   v12,
                   *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 184LL) + 8LL),
                   0);
            if ( (v3 & 1) != 0 )
            {
              if ( v2 != 0 )
              {
                v13 = *(_QWORD *)(v2 + 16);
                v14 = M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__;
                ++*(_DWORD *)(v2 + 28);
                if ( v13 != 0 )
                {
                  v15 = *(int *)(v2 + 24);
                  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
                  {
                    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v2,
                           v8,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    v16 = v13 + 8 * v15;
                    *(_DWORD *)(v2 + 24) = v15 + 1;
                    *(_QWORD *)(v16 + 32) = v8;
                    v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v8);
                  }
                  goto LABEL_26;
                }
              }
              goto LABEL_29;
            }
          }
          LODWORD(v9) = *(_DWORD *)(v10 + 24);
          if ( (__int64)++v11 >= (int)v9 )
            goto LABEL_26;
        }
        break;
      }
LABEL_26:
      v4 = *(_DWORD *)(v5 + 24);
      if ( (int)++v6 >= v4 )
        return v2;
    }
    v3 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_29:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Networking_GrahamVRNetworkPlayer__OnEnable(v18);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public override void OnEnable()
// RVA 0x30DBEF0-0x30DC154
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (unk_6E3529B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CheckLOD);
    unk_6E3529B = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPunCallbacks__OnEnable)(a1, 0);
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  *(_BYTE *)(a1 + 184) = 1;
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( v4 == 0 )
      goto LABEL_34;
    v5 = *(_QWORD *)(v4 + 128);
    if ( v5 == 0 )
      goto LABEL_34;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
            v5,
            a1,
            M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Contains__)
        & 1) == 0 )
    {
      v6 = *(_QWORD *)(v4 + 128);
      if ( v6 == 0 )
        goto LABEL_34;
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 == 0 )
        goto LABEL_34;
      v8 = *(int *)(v6 + 24);
      if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v9 = v7 + 8 * v8;
        *(_DWORD *)(v6 + 24) = v8 + 1;
        *(_QWORD *)(v9 + 32) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, a1);
      }
    }
  }
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v10 != 0 )
  {
    if ( *(_BYTE *)(v10 + 104) == 0 )
    {
      GrahamVR_Networking_GrahamVRNetworkPlayer__SetBodyVisible(a1, 1);
      v11 = *(_QWORD *)(a1 + 160);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float))UnityEngine_MonoBehaviour__InvokeRepeating)(
          a1,
          StringLiteral_CheckLOD,
          0,
          1.0,
          1.0);
LABEL_33:
      GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh(a1);
      JUMPOUT(0x62F3C2C);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
    {
LABEL_27:
      if ( *(_BYTE *)(a1 + 96) != 0 )
        GrahamVR_Networking_GrahamVRNetworkPlayer__SetBodyVisible(a1, 0);
      goto LABEL_33;
    }
    if ( v4 != 0 )
    {
      *(_QWORD *)(v4 + 120) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 120, a1);
      goto LABEL_27;
    }
  }
LABEL_34:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRNetworkPlayer__SetBodyVisible(v12, v13);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void SetBodyVisible(bool visible)
// RVA 0x30DC154-0x30DC324
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__SetBodyVisible(__int64 result, char a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  v3 = result;
  if ( (unk_6E352A0 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352A0 = 1;
  }
  if ( (a2 & 1) == 0 || *(_BYTE *)(v3 + 216) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v3 + 40);
      if ( v5 == 0 )
        goto LABEL_37;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
      if ( v6 == 0 )
        goto LABEL_37;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v6, a2 & 1, 0);
    }
    v7 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
    {
      v8 = *(_QWORD *)(v3 + 48);
      if ( v8 == 0 )
        goto LABEL_37;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0);
      if ( v9 == 0 )
        goto LABEL_37;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v9, a2 & 1, 0);
    }
    v10 = *(_QWORD *)(v3 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
    {
      v11 = *(_QWORD *)(v3 + 56);
      if ( v11 == 0 )
        goto LABEL_37;
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
      if ( v12 == 0 )
        goto LABEL_37;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v12, a2 & 1, 0);
    }
    v13 = *(_QWORD *)(v3 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
    {
      v14 = *(_QWORD *)(v3 + 64);
      if ( v14 == 0 )
        goto LABEL_37;
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
      if ( v15 == 0 )
        goto LABEL_37;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v15, a2 & 1, 0);
    }
    v16 = *(_QWORD *)(v3 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
    if ( (result & 1) == 0 )
      goto LABEL_35;
    v17 = *(_QWORD *)(v3 + 80);
    if ( v17 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
      if ( v18 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, a2 & 1, 0);
LABEL_35:
        *(_BYTE *)(v3 + 216) = (a2 & 1) == 0;
        return result;
      }
    }
LABEL_37:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh(v19);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private IEnumerator WaitForOwnerAndRefresh()
// RVA 0x30DC324-0x30DC398
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh(__int64 a1)
{
  __int64 v2; // x20
  __int64 refreshed; // x0
  __int64 v5; // x0

  if ( (unk_6E3529D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36_TypeInfo);
    unk_6E3529D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36_TypeInfo);
  refreshed = GrahamVR_Networking_GrahamVRNetworkPlayer__WaitForOwnerAndRefresh_d__36___ctor(v2, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(refreshed);
    return GrahamVR_Networking_GrahamVRNetworkPlayer__OnDisable(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public override void OnDisable()
// RVA 0x30DC398-0x30DC5B8
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  float *v3; // x8
  float v4; // s8
  float v5; // s9
  float v6; // s10
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 result; // x0
  __int64 v10; // x0
  _QWORD *v11; // x20
  __int64 v12; // x21
  __int64 v13; // t1
  __int64 v14; // x0

  if ( (unk_6E3529C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3529C = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPunCallbacks__OnDisable)(a1, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__CancelInvoke)(a1, 0);
  *(_QWORD *)(a1 + 224) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 224, 0);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *v3;
  v5 = v3[1];
  v6 = v3[2];
  if ( unk_6E343E4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  if ( v2 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v2,
    0,
    v4,
    v5,
    v6,
    **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v8 = **(_QWORD **)(v7 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v8 != 0 )
    {
      v10 = *(_QWORD *)(v8 + 128);
      if ( v10 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
          v10,
          a1,
          M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Remove__);
        v13 = *(_QWORD *)(v8 + 120);
        v11 = (_QWORD *)(v8 + 120);
        v12 = v13;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a1, 0);
        if ( (result & 1) != 0 )
        {
          *v11 = 0;
          JUMPOUT(0x2D838E4);
        }
        return result;
      }
    }
LABEL_24:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkPlayer__Update(v14);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void Update()
// RVA 0x30DC5B8-0x30DC70C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E3529E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3529E = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( result == 0 )
    goto LABEL_21;
  if ( *(_BYTE *)(result + 104) != 0 && *(_BYTE *)(a1 + 184) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v4 = **(_QWORD ***)(v3 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( v4 != nullptr )
      {
        v5 = v4[5];
        v6 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Networking_GrahamVRNetworkPlayer__Copy(v5, v6);
        GrahamVR_Networking_GrahamVRNetworkPlayer__Copy(v4[6], *(_QWORD *)(a1 + 56));
        v7 = v4[7];
        v8 = *(_QWORD *)(a1 + 64);
        return GrahamVR_Networking_GrahamVRNetworkPlayer__Copy(v7, v8);
      }
LABEL_21:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRNetworkPlayer__Copy(v7, v8);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private static void Copy(Transform src, Transform dst)
// RVA 0x30DC70C-0x30DC82C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Copy(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E3529F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3529F = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( a1 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
        if ( a2 != 0 )
          JUMPOUT(0x6301F0C);
      }
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRNetworkPlayer__RPCRefreshPlayerValues(v5);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void RPCRefreshPlayerValues()
// RVA 0x30DC82C-0x30DC830
// attributes: thunk
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__RPCRefreshPlayerValues(__int64 a1, __int64 a2)
{
  return GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValuesLocal(a1, a2);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public void RefreshPlayerValuesLocal()
// RVA 0x30DC830-0x30DCEAC
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValuesLocal(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  _QWORD *v16; // x21
  __int64 v18; // x20
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x22
  void *v29; // x22
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s8
  _DWORD *v36; // x0
  int v37; // w24
  __int64 v38; // x21
  __int64 v39; // x0
  _BOOL8 v40; // x1
  __int64 v41; // x0
  long double v42; // q0
  long double v43; // q2
  __int64 v44; // x0
  __int64 Cosmetics; // x0
  __int64 v46; // x2
  __int64 *v47; // x1
  __int64 v48; // x0
  int v49; // w1
  _QWORD **v50; // x20
  int v51; // w21
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // [xsp+8h] [xbp+8h] BYREF
  __int64 v55; // [xsp+10h] [xbp+10h]
  int v56; // [xsp+18h] [xbp+18h]
  __int128 v57; // [xsp+20h] [xbp+20h] BYREF
  int v58; // [xsp+30h] [xbp+30h]
  __int64 v59; // [xsp+38h] [xbp+38h] OVERLAPPED BYREF
  __int64 v60; // [xsp+40h] [xbp+40h]
  int v61; // [xsp+48h] [xbp+48h]
  __int64 v62; // [xsp+50h] [xbp+50h]
  int v63; // [xsp+58h] [xbp+58h]
  gcc_va_list va; // [xsp+60h] [xbp+60h] OVERLAPPED BYREF

  if ( (unk_6E352A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRPlayerName___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Color___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scale);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Away);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Avatar);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AWAY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IN_MENU);
    unk_6E352A3 = 1;
  }
  va_start(va, a16);
  v63 = 0;
  v18 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( result == 0 )
      goto LABEL_78;
    if ( *(_QWORD *)(result + 128) == 0 )
      return result;
    v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( v20 == 0 )
      goto LABEL_78;
    v21 = *(_QWORD *)(v20 + 128);
    if ( v21 == 0 )
      goto LABEL_78;
    v22 = *(_QWORD *)(v21 + 56);
    v23 = a1[10];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
    {
      v16 = (_QWORD *)a1[10];
      v24 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v24 == 0 )
        goto LABEL_78;
      v25 = *(_QWORD *)(v24 + 128);
      if ( v25 == 0 || v16 == nullptr )
        goto LABEL_78;
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v16 + 1368LL))(
        v16,
        *(_QWORD *)(v25 + 32),
        *(_QWORD *)(*v16 + 1376LL));
    }
    v16 = a1 + 11;
    v26 = a1[11];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) != 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object_)(
              a1,
              1,
              M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRPlayerName___);
      a1[11] = v27;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, v27);
    }
    v28 = *v16;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
    {
      if ( v22 == 0 )
        goto LABEL_78;
      v16 = (_QWORD *)*v16;
      if ( (((__int64 (__fastcall *)(__int64, __int64, __va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v22,
              StringLiteral_Avatar,
              va,
              M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
          & 1) != 0
        && va[0].__stack != nullptr )
      {
        v29 = *(_QWORD *)va[0].__stack == unk_6E4F698 ? va[0].__stack : nullptr;
      }
      else
      {
        v29 = nullptr;
      }
      v30 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v30 == 0 )
        goto LABEL_78;
      v31 = *(_QWORD *)(v30 + 128);
      if ( v31 == 0 )
        goto LABEL_78;
      if ( v16 == nullptr )
        goto LABEL_78;
      GrahamVR_Networking_GrahamVRPlayerName__SetAvatar(v16, v29, *(_QWORD *)(v31 + 32), 0);
      v16 = (_QWORD *)a1[11];
      v32 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v32 == 0 )
        goto LABEL_78;
      v33 = GrahamVR_Networking_GrahamVRStaffTag__ShownRole(*(_QWORD *)(v32 + 128), 0);
      if ( v16 == nullptr )
        goto LABEL_78;
      GrahamVR_Networking_GrahamVRPlayerName__SetStaffTag(v16, v33, 0);
    }
    else if ( v22 == 0 )
    {
      goto LABEL_78;
    }
    v35 = 1.0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v22,
            StringLiteral_Scale,
            &va[0].__gr_offs,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0
      && *(_QWORD *)&va[0].__gr_offs != 0
      && **(_QWORD **)&va[0].__gr_offs == unk_6E4F680 )
    {
      v36 = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
      LODWORD(v34) = *v36;
      if ( *(float *)v36 > 0.0 )
        v35 = *(float *)v36;
    }
    v16 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD, long double))UnityEngine_Component__get_transform)(
                      a1,
                      0,
                      v34);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    if ( v16 == nullptr )
      goto LABEL_78;
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v16,
      0,
      v35 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
      v35 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
      v35 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, void **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v22,
            StringLiteral_Away,
            &va[0].__vr_top,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0
      && va[0].__vr_top != nullptr
      && *(_QWORD *)va[0].__vr_top == unk_6E4F650 )
    {
      v37 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
    }
    else
    {
      v37 = 0;
    }
    v38 = a1[18];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
    {
      v16 = (_QWORD *)a1[18];
      if ( (v37 | 2) == 3 )
      {
        v39 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
        if ( v39 == 0 )
          goto LABEL_78;
        v40 = *(_BYTE *)(v39 + 104) == 0;
        if ( v16 == nullptr )
          goto LABEL_78;
      }
      else
      {
        v40 = false;
        if ( v16 == nullptr )
          goto LABEL_78;
      }
      ((void (__fastcall *)(_QWORD *, _BOOL8, _QWORD))UnityEngine_GameObject__SetActive)(v16, v40, 0);
    }
    v16 = (_QWORD *)a1[19];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) == 0 )
      goto LABEL_69;
    v41 = a1[19];
    if ( v41 != 0 )
    {
      (*(void (**)(void))(*(_QWORD *)v41 + 1368LL))();
      v44 = a1[19];
      if ( v44 != 0 )
      {
        LODWORD(v42) = 1058642330;
        LODWORD(v43) = 1047233823;
        if ( v37 == 2 )
          *(float *)&v42 = 1.0;
        else
          *(float *)&v43 = 1.0;
        (*(void (__fastcall **)(long double, float, long double, float))(*(_QWORD *)v44 + 680LL))(
          v42,
          flt_112FD80[v37 == 2],
          v43,
          1.0);
LABEL_69:
        Cosmetics = GrahamVR_Networking_GrahamVRNetworkPlayer__ReadCosmetics(a1);
        GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyCosmetics(a1, Cosmetics);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, void **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v22,
                StringLiteral_Colour,
                &va[0].__gr_top,
                M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
            & 1) == 0
          || va[0].__gr_top == nullptr
          || *(_QWORD *)va[0].__gr_top != unk_6E4F698 )
        {
          v47 = &v54;
          v54 = 0;
          v55 = 0;
          v56 = 0;
          return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyColour(a1, v47, v46);
        }
        ((void (*)(void))UnityEngine_JsonUtility__FromJson_Color_)();
LABEL_77:
        v59 = 0;
        v60 = 0;
        v61 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Color____ctor)(
          &v59,
          M_Method_System_Nullable_Color___ctor__);
        v47 = (__int64 *)&v57;
        v57 = *(_OWORD *)&v59;
        v58 = v61;
        return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyColour(a1, v47, v46);
      }
    }
LABEL_78:
    v48 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v49 != 1 )
    {
      v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
      v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
      return GrahamVR_Networking_GrahamVRNetworkPlayer__OnPlayerPropertiesUpdate(v53);
    }
    v50 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v48);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(v16[2], **v50) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v50;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v51 = v63;
    *(&v62 + v63) = (__int64)*v50;
    v63 = v51 + 1;
    ((void (*)(void))__cxa_end_catch)();
    v63 = v51;
    goto LABEL_77;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public override void OnPlayerPropertiesUpdate(Player target, Hashtable changed)
// RVA 0x30DCEAC-0x30DCF64
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__OnPlayerPropertiesUpdate(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  double v13; // d0
  double v14; // d1
  double v15; // d2
  double v16; // d3
  double v17; // d4
  double v18; // d5
  double v19; // d6
  double v20; // d7
  __int64 v21; // x0

  if ( (unk_6E352A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352A2 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( result != 0 )
    {
      if ( *(_QWORD *)(result + 128) == a2 )
        return GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValuesLocal(
                 a1,
                 v6,
                 v7,
                 v8,
                 v9,
                 v10,
                 v11,
                 v12,
                 v13,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18,
                 v19,
                 v20);
    }
    else
    {
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRNetworkPlayer__ReadCosmetics(v21);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private GrahamVRCosmeticsData ReadCosmetics()
// RVA 0x30DCF64-0x30DD158
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__ReadCosmetics(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x19

  if ( (unk_6E352A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRCosmeticsData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cosmetics);
    unk_6E352A4 = 1;
  }
  a12 = nullptr;
  v13 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v13 == 0 || (v14 = *(_QWORD *)(v13 + 128)) == 0 || (v15 = *(_QWORD *)(v14 + 56)) == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a1;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v15,
          StringLiteral_Cosmetics,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0
    || a12 == nullptr
    || *a12 != unk_6E4F698
    || (v16 = ((__int64 (*)(void))UnityEngine_JsonUtility__FromJson_object_)()) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v16, 0);
  }
  return v16;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void ApplyCosmetics(GrahamVRCosmeticsData cosmetics)
// RVA 0x30DD158-0x30DD340
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyCosmetics(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  _QWORD *v15; // x24
  _QWORD *v16; // x25
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v23; // x0
  __int64 v24; // x21
  int v25; // w1
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2

  if ( (unk_6E352A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Eye);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Skin);
    unk_6E352A5 = 1;
  }
  v19 = a1[13];
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v19 != 0 )
  {
    v15 = &StringLiteral_Skin;
    v14 = &StringLiteral_Eye;
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v19,
      M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__MoveNext__)
            & 1) == 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__Dispose__);
          goto LABEL_12;
        }
      }
      while ( a14 == 0 );
      if ( a2 == nullptr )
        break;
      v20 = *(_QWORD *)(a14 + 24);
      v21 = GrahamVR_Networking_GrahamVRCosmeticsData__Get((__int64)a2, *(_QWORD *)(a14 + 16));
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRNetworkPlayer__ApplySlot(v20, v21);
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  while ( 1 )
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v24 = v23;
    if ( v25 != 1 )
      break;
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a11,
            *v16);
    if ( v26 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
      break;
    }
LABEL_12:
    if ( a2 != nullptr )
    {
      GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyCharacter(a1, a2[10]);
      GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyMaterials(a1, a1[14], a1[15], a2[8], *v15);
      return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyMaterials(a1, a1[16], a1[17], a2[7], *v14);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296D160)(&a10);
  v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
  return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyColour(v28, v29, v30);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void ApplyColour(Nullable<Color> colour)
// RVA 0x30DD340-0x30DD6A8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyColour(
        __int64 *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  unsigned int v19; // w22
  __int64 v20; // x0
  __int64 v21; // x21
  unsigned int v22; // w22
  __int64 *v23; // x8
  __int64 v24; // x27
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x8
  unsigned __int64 v30; // x21
  __int64 v31; // x28
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x1
  __int64 v36; // x0
  __int64 v37; // x19
  int v38; // w1
  __int64 v39; // x19
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1

  if ( (unk_6E352AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Color__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Color__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352AA = 1;
  }
  result = a1[9];
  a13 = 0u;
  a14 = 0;
  if ( result == 0 )
    return result;
  if ( *a2 == 0 )
    goto LABEL_14;
  v17 = M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo;
  v18 = a1[24];
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo;
  }
  v19 = **(_DWORD **)(v17 + 184);
  v20 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))System_Nullable_Color___get_Value)(
          a2,
          M_Method_System_Nullable_Color__get_Value__);
  if ( v18 == 0
    || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetColor_0)(v18, v19, 0),
        v21 = a1[24],
        v22 = *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 184LL) + 4LL),
        v20 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))System_Nullable_Color___get_Value)(
                a2,
                M_Method_System_Nullable_Color__get_Value__),
        v21 == 0)
    || ((((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetColor_0)(v21, v22, 0),
         v20 = a1[9],
         *a2 != 0)
      ? (v23 = a1 + 24)
      : (v23 = a1 + 25),
        v20 == 0) )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_14:
    v23 = a1 + 25;
  }
  v24 = *v23;
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a10);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    do
    {
LABEL_16:
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
      v25 = a14;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0);
    }
    while ( (v26 & 1) != 0 );
    if ( v25 == 0 )
      break;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v25, 0);
    v28 = v27;
    if ( v27 == 0 )
      goto LABEL_44;
    v29 = *(_QWORD *)(v27 + 24);
    if ( (int)v29 >= 1 )
    {
      v30 = 0;
      v31 = v27 + 32;
      while ( v30 < (unsigned int)v29 )
      {
        v32 = *(_QWORD *)(v31 + 8 * v30);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
        if ( (v33 & 1) != 0 )
        {
          if ( v30 >= *(unsigned int *)(v28 + 24) )
            goto LABEL_41;
          v34 = *(_QWORD *)(v31 + 8 * v30);
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v34 == 0 )
            goto LABEL_42;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty)(
                  v34,
                  *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 184LL) + 8LL),
                  0)
              & 1) != 0 )
            v35 = v24;
          else
            v35 = 0;
        }
        else
        {
          v35 = 0;
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
          v25,
          v35,
          (unsigned int)v30,
          0);
        LODWORD(v29) = *(_DWORD *)(v28 + 24);
        if ( (__int64)++v30 >= (int)v29 )
          goto LABEL_16;
      }
      v33 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_41:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_42:
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      break;
    }
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_44:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
  v37 = v36;
  if ( v38 != 1 )
    goto LABEL_47;
  v39 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
  a10 = v39;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
  if ( v39 != 0 )
  {
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v39);
LABEL_47:
    ((void (__fastcall *)(__int64 *))unk_296D0E8)(&a10);
    v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
    v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
    return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplySlot(v41, v42);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private static void ApplySlot(Transform parent, string value)
// RVA 0x30DD6A8-0x30DDB14
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__ApplySlot(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  int v19; // w8
  __int64 v20; // x21
  unsigned int v21; // w24
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x8
  __int64 v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x9
  __int64 v39; // x20
  __int64 v40; // x1
  __int64 v41; // x0
  __int64 *v42; // x8
  __int64 *v43; // x21
  __int64 v44; // x8
  __int64 v45; // x20
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x19
  int v51; // w1
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x1

  if ( (unk_6E352A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    unk_6E352A6 = 1;
  }
  a14 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a2, 0);
  v18 = 0;
  if ( (v17 & 1) != 0 )
  {
LABEL_18:
    if ( a1 != 0 )
    {
      a14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
      a9 = 0;
      a10 = &a14;
      a11 = &a12;
      while ( 1 )
      {
        v25 = a14;
        if ( a14 == 0 )
          break;
        v26 = *(_QWORD *)a14;
        v27 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
          while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v27;
            v28 += 4;
            if ( v27 == 0 )
              goto LABEL_25;
          }
          v29 = v26 + 16LL * *v28 + 312;
        }
        else
        {
LABEL_25:
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
        if ( (v30 & 1) == 0 )
        {
          v18 = 0;
          v42 = &a14;
          v43 = &a12;
          goto LABEL_44;
        }
        v31 = a14;
        if ( a14 == 0 )
          goto LABEL_56;
        v32 = *(_QWORD *)a14;
        v33 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v34 = (_DWORD *)(*(_QWORD *)(v32 + 176) + 8LL);
          while ( *((_QWORD *)v34 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v33;
            v34 += 4;
            if ( v33 == 0 )
              goto LABEL_33;
          }
          v35 = v32 + 16LL * (*v34 + 1) + 312;
        }
        else
        {
LABEL_33:
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))v35)(v31, *(_QWORD *)(v35 + 8));
        v37 = v36;
        if ( v36 == 0 )
          goto LABEL_58;
        v38 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v36 + 304LL) < (unsigned int)v38
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36 + 200LL) + 8 * v38 - 8) != M_UnityEngine_Transform_TypeInfo )
        {
          ((void (__fastcall *)(__int64))unk_2D83F60)(v36);
          break;
        }
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v36, 0);
        if ( v18 != 0 )
        {
          v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v37, 0);
          v41 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                  v18,
                  v40,
                  M_Method_System_Collections_Generic_HashSet_string__Contains__);
          if ( v39 == 0 )
            goto LABEL_57;
        }
        else
        {
          v41 = 0;
          if ( v39 == 0 )
            goto LABEL_57;
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v39, v41 & 1, 0);
      }
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_56:
      v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_57:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
LABEL_58:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
    }
    goto LABEL_59;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_string__TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
          v18,
          M_Method_System_Collections_Generic_HashSet_string___ctor__);
  if ( a2 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
        v18,
        v17,
        M_Method_System_Collections_Generic_HashSet_string__Add__);
      v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(a2, 44, 0, 0);
      if ( v17 != 0 )
      {
        v19 = *(_DWORD *)(v17 + 24);
        v20 = v17;
        if ( v19 >= 1 )
        {
          v21 = 0;
          while ( v21 < v19 )
          {
            v22 = v20 + 8LL * (int)v21;
            v23 = *(_QWORD *)(v22 + 32);
            if ( v23 == 0 )
              goto LABEL_59;
            v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__Trim)(*(_QWORD *)(v22 + 32), 0);
            if ( v17 == 0 )
              goto LABEL_59;
            if ( *(int *)(v17 + 16) >= 1 )
            {
              v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v23, 0);
              v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                      v18,
                      v24,
                      M_Method_System_Collections_Generic_HashSet_string__Add__);
            }
            v19 = *(_DWORD *)(v20 + 24);
            if ( (int)++v21 >= v19 )
              goto LABEL_18;
          }
          goto LABEL_60;
        }
        goto LABEL_18;
      }
    }
  }
LABEL_59:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_60:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v17);
  while ( 1 )
  {
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
    v50 = v49;
    if ( v51 != 1 )
      break;
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
    a9 = v18;
    ((void (*)(void))__cxa_end_catch)();
    v42 = a10;
    v43 = a11;
LABEL_44:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v42, M_System_IDisposable_TypeInfo);
    *v43 = result;
    if ( result != 0 )
    {
      v44 = *(_QWORD *)result;
      v45 = result;
      v46 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v47 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
        while ( *((_QWORD *)v47 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v46;
          v47 += 4;
          if ( v46 == 0 )
            goto LABEL_49;
        }
        v48 = v44 + 16LL * *v47 + 312;
      }
      else
      {
LABEL_49:
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v48)(v45, *(_QWORD *)(v48 + 8));
    }
    if ( v18 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
  v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
  v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
  return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyCharacter(v53, v54);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void ApplyCharacter(string id)
// RVA 0x30DDB14-0x30DDF80
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyCharacter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  __int64 result; // x0
  unsigned int v18; // w19
  unsigned int v19; // w22
  unsigned __int64 v20; // x24
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  unsigned int v24; // w21
  __int64 v25; // x2
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x25
  __int64 v29; // x8
  unsigned __int64 v30; // x26
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x8
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x26
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  int v44; // w1
  __int64 v45; // x19
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4

  if ( (unk_6E352AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Face);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    unk_6E352AB = 1;
  }
  result = *(_QWORD *)(a1 + 176);
  a13 = 0u;
  a14 = 0;
  if ( result == 0 || *(_DWORD *)(result + 24) == 0 )
    return result;
  v18 = 0;
  v19 = 0;
  v20 = (unsigned __int64)&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__get_Item__;
  do
  {
    if ( (signed int)v19 >= *(_DWORD *)(result + 24) )
    {
      v24 = 0;
      v14 = &M_UnityEngine_Object_TypeInfo;
      while ( 1 )
      {
        v25 = M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__get_Item__;
        if ( (signed int)v24 >= *(_DWORD *)(result + 24) )
          goto LABEL_34;
        if ( ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)() != 0 && v24 != v18 )
        {
          v26 = *(_QWORD *)(a1 + 176);
          if ( v26 == 0 )
            goto LABEL_33;
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v26,
                  v24,
                  M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__get_Item__);
          if ( v27 == 0 )
            goto LABEL_33;
          v28 = *(_QWORD *)(v27 + 24);
          if ( v28 == 0 )
            goto LABEL_33;
          v29 = *(_QWORD *)(v28 + 24);
          if ( (int)v29 >= 1 )
          {
            v30 = 0;
            do
            {
              if ( v30 >= (unsigned int)v29 )
                goto LABEL_62;
              v31 = *(_QWORD *)(v28 + 32 + 8 * v30);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
              {
                if ( v31 == 0 )
                  goto LABEL_33;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v31, 0, 0);
              }
              LODWORD(v29) = *(_DWORD *)(v28 + 24);
              ++v30;
            }
            while ( (__int64)v30 < (int)v29 );
          }
        }
        result = *(_QWORD *)(a1 + 176);
        ++v24;
        if ( result == 0 )
          goto LABEL_33;
      }
    }
    if ( ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)() != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) == 0 )
    {
      v21 = *(_QWORD *)(a1 + 176);
      if ( v21 == 0 )
        goto LABEL_33;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v21,
              v19,
              M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__get_Item__);
      if ( v22 == 0 || a2 == 0 )
        goto LABEL_33;
      v14 = *(_QWORD **)(v22 + 16);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
      if ( (((__int64 (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))System_String__Equals_3)(v14, v23, 5, 0) & 1) != 0 )
        v18 = v19;
    }
    result = *(_QWORD *)(a1 + 176);
    ++v19;
  }
  while ( result != 0 );
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_33:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
      if ( ((__int64 (__fastcall *)(__int64, _QWORD, __int64))System_Collections_Generic_List_object___get_Item)(
             result,
             v18,
             v25) == 0 )
        goto LABEL_47;
      v32 = *(_QWORD *)(a1 + 176);
      if ( v32 != 0 )
      {
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v32,
                v18,
                *(_QWORD *)v20);
        if ( v33 != 0 )
        {
          v34 = *(_QWORD *)(v33 + 24);
          if ( v34 != 0 )
            break;
        }
      }
    }
    v35 = *(_QWORD *)(v34 + 24);
    if ( (int)v35 >= 1 )
      break;
LABEL_47:
    v37 = *(_QWORD *)(a1 + 104);
    if ( v37 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v37,
        M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__MoveNext__)
             & 1) != 0 )
      {
        v38 = a14;
        if ( a14 != 0 )
        {
          v39 = *(_QWORD *)(a14 + 24);
          if ( *(_DWORD *)(*v14 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0
            && ((((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(
                   *(_QWORD *)(v38 + 16),
                   StringLiteral_Head,
                   0)
               & 1) != 0
             || (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(
                   *(_QWORD *)(v38 + 16),
                   StringLiteral_Face,
                   0)
               & 1) != 0
             || (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                   *(_QWORD *)(v38 + 16),
                   StringLiteral_Body,
                   0)
               & 1) != 0) )
          {
            v40 = *(_QWORD *)(v38 + 24);
            if ( v40 == 0 )
              goto LABEL_63;
            v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v40, 0);
            if ( v41 == 0 )
              goto LABEL_64;
            ((void (*)(void))UnityEngine_GameObject__SetActive)();
          }
        }
      }
      return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__Dispose__);
    }
  }
  v20 = 0;
  while ( v20 < (unsigned int)v35 )
  {
    v36 = *(_QWORD *)(v34 + 32 + 8 * v20);
    if ( *(_DWORD *)(*v14 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0) & 1) != 0 )
    {
      if ( v36 == 0 )
        goto LABEL_33;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v36, 1, 0);
    }
    LODWORD(v35) = *(_DWORD *)(v34 + 24);
    if ( (__int64)++v20 >= (int)v35 )
      goto LABEL_47;
  }
LABEL_62:
  v40 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_63:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_64:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
  v43 = v42;
  if ( v44 == 1 )
  {
    v45 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
    a10 = v45;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_CosmeticSlot__Dispose__);
    if ( v45 != 0 )
    {
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v45);
      goto LABEL_67;
    }
  }
  else
  {
LABEL_67:
    ((void (__fastcall *)(__int64 *))unk_296D160)(&a10);
    v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
    v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
    return GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyMaterials(v47, v48, v49, v50, v51);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void ApplyMaterials(List<GrahamVRNetworkPlayer.MaterialTarget> targets, List<Material> options, string value, string what)
// RVA 0x30DDF80-0x30DE590
// local variable allocation has failed, the output may be wrong!
void GrahamVR_Networking_GrahamVRNetworkPlayer__ApplyMaterials(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v21; // x25
  char v22; // w0
  __int64 v23; // x1
  _QWORD *v24; // x24
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x23
  __int64 v31; // x22
  __int64 v32; // x23
  __int64 v33; // x21
  __int64 v34; // x0
  int v35; // w2
  _DWORD *v36; // x22
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x28
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x0
  _DWORD *v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x19
  int v48; // w1
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x2
  __int64 v53; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  void **p_vr_top; // [xsp+10h] [xbp+10h]
  __int64 v55; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF
  __int64 v57; // [xsp+40h] [xbp+40h]

  va_start(va, a16);
  va_arg(va, _QWORD);
  v53 = va_arg(va, _QWORD);
  p_vr_top = va_arg(va, void **);
  va_end(va);
  if ( (unk_6E352A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_MaterialTarget__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_MaterialTarget__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_MaterialTarget__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__Find__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Material__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0__ApplyMaterials_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ValueTuple_Renderer__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____16);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__No_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DEFAULT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__material_named__);
    unk_6E352A7 = 1;
  }
  v57 = 0;
  va_start(va, a16);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0_TypeInfo);
  GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0___ctor();
  if ( a2 == 0 || *(_DWORD *)(a2 + 24) == 0 )
    return;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a4, 0);
  v23 = 0;
  if ( (v22 & 1) == 0 )
  {
    if ( a4 == 0 )
      goto LABEL_66;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a4, 0);
  }
  if ( v21 != 0 )
  {
    *(_QWORD *)(v21 + 16) = v23;
    v24 = (_QWORD *)(v21 + 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 16);
    v25 = *(_QWORD *)(v21 + 16);
    v26 = 0;
    if ( a3 != 0 && v25 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Material__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
        v27,
        v21,
        M_Method_GrahamVR_Networking_GrahamVRNetworkPlayer___c__DisplayClass47_0__ApplyMaterials_b__0__,
        0);
      v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Find)(
              a3,
              v27,
              M_Method_System_Collections_Generic_List_Material__Find__);
      v25 = *(_QWORD *)(v21 + 16);
      v26 = v28;
    }
    if ( v25 == 0 )
      goto LABEL_27;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) == 0 )
      goto LABEL_27;
    if ( *v24 != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__StartsWith_0)(
              *v24,
              StringLiteral_DEFAULT,
              5,
              0)
          & 1) != 0 )
        goto LABEL_27;
      v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v29 != 0 )
      {
        v30 = v29;
        if ( *(_DWORD *)(v29 + 24) == 0 )
          goto LABEL_68;
        *(_QWORD *)(v29 + 32) = StringLiteral__Graham_Networking__No_;
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v29 + 32);
        if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_68;
        *(_QWORD *)(v30 + 40) = a5;
        v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, a5);
        if ( *(_DWORD *)(v30 + 24) <= 2u )
          goto LABEL_68;
        *(_QWORD *)(v30 + 48) = StringLiteral__material_named__;
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v30 + 48);
        if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_68;
        *(_QWORD *)(v30 + 56) = *v24;
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v30 + 56);
        if ( *(_DWORD *)(v30 + 24) <= 4u )
          goto LABEL_68;
        *(_QWORD *)(v30 + 64) = StringLiteral____16;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 64);
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v30, 0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v31, a1, 0);
LABEL_27:
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &v53,
          a2,
          M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__GetEnumerator__);
        *(_OWORD *)&va[0].__vr_top = *(_OWORD *)&v53;
        v57 = v55;
        v53 = 0;
        p_vr_top = &va[0].__vr_top;
        while ( 1 )
        {
          do
          {
            if ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &va[0].__vr_top,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_MaterialTarget__MoveNext__)
                & 1) == 0 )
            {
              a1 = v53;
              goto LABEL_55;
            }
            v32 = v57;
            if ( v57 != 0 )
              v33 = *(_QWORD *)(v57 + 16);
            else
              v33 = 0;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
          }
          while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) != 0 );
          if ( v33 == 0 )
            break;
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v33, 0);
          if ( v32 == 0 )
            goto LABEL_58;
          v35 = *(_DWORD *)(v32 + 24);
          if ( (v35 & 0x80000000) == 0 )
          {
            v36 = (_DWORD *)v34;
            if ( v34 == 0 )
              goto LABEL_59;
            if ( v35 < *(_DWORD *)(v34 + 24) )
            {
              ((void (__fastcall *)(__va_list_tag *, __int64))System_ValueTuple_object__int____ctor)(va, v33);
              v37 = *(_QWORD *)(a1 + 208);
              if ( v37 == 0 )
                goto LABEL_60;
              v38 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_ValueTuple_object__int___object___ContainsKey)();
              if ( (v38 & 1) == 0 )
              {
                if ( *(_DWORD *)(v32 + 24) >= v36[6] )
                  goto LABEL_64;
                v39 = *(_QWORD *)(a1 + 208);
                if ( v39 == 0 )
                  goto LABEL_65;
                ((void (*)(void))System_Collections_Generic_Dictionary_ValueTuple_object__int___object___set_Item)();
              }
              v40 = *(int *)(v32 + 24);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0);
              v42 = v26;
              if ( (v41 & 1) == 0 )
              {
                v43 = *(_QWORD *)(a1 + 208);
                if ( v43 == 0 )
                  goto LABEL_63;
                v41 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_ValueTuple_object__int___object___get_Item)();
                v42 = v41;
              }
              if ( v42 != 0 )
              {
                v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v36 + 64LL));
                if ( v41 == 0 )
                  goto LABEL_62;
              }
              if ( (unsigned int)v40 >= v36[6] )
                goto LABEL_61;
              v44 = &v36[2 * v40];
              *((_QWORD *)v44 + 4) = v42;
              ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v44 + 8, v42);
              ((void (__fastcall *)(__int64, _DWORD *, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(v33, v36, 0);
            }
          }
        }
        v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_58:
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_59:
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_60:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_61:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v41);
LABEL_62:
        v45 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v41);
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v45, 0);
LABEL_63:
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_64:
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v38);
LABEL_65:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v39);
      }
    }
  }
LABEL_66:
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_68:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
    v47 = v46;
    if ( v48 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    v53 = a1;
    ((void (*)(void))__cxa_end_catch)();
LABEL_55:
    ((void (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      p_vr_top,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer_MaterialTarget__Dispose__);
    if ( a1 == 0 )
      return;
  }
  ((void (__fastcall *)(__int64 *))unk_296D190)(&v53);
  v49 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
  v50 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v49);
  GrahamVR_Networking_GrahamVRNetworkPlayer__SetRGBMonkey(v50, v51, v52);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public void SetRGBMonkey(bool on)
// RVA 0x30DE590-0x30DE610
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__SetRGBMonkey(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16)
{
  char v17; // w21
  _QWORD *v18; // x20
  __int64 v19; // x0

  v17 = a2;
  v18 = a1 + 28;
  if ( a1[28] != 0 )
  {
    ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, a1[28], 0);
    a1[28] = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v18, 0);
  }
  if ( (v17 & 1) != 0 )
  {
    v19 = GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow(a1);
    a1[28] = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
               a1,
               v19,
               0);
    JUMPOUT(0x2D838E4);
  }
  return GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValuesLocal(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private IEnumerator Rainbow()
// RVA 0x30DE610-0x30DE684
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E352A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49_TypeInfo);
    unk_6E352A8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49_TypeInfo);
  v3 = GrahamVR_Networking_GrahamVRNetworkPlayer__Rainbow_d__49___ctor(v2, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Networking_GrahamVRNetworkPlayer__CheckLOD(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private void CheckLOD()
// RVA 0x30DE684-0x30DE8C8
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer__CheckLOD(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s9
  float v10; // s1
  float v11; // s8
  float v12; // s2
  float v13; // s10
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  float v17; // s12
  float v18; // s1
  float v19; // s11
  float v20; // s2
  float v21; // s13
  __int64 v22; // x0
  float v23; // s0
  __int64 v24; // x1
  __int64 v25; // x8
  float *v26; // x10
  float v27; // s0
  __int64 v28; // x8
  __int64 v29; // x0

  if ( (unk_6E352AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352AC = 1;
  }
  v2 = a1[20];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 && a1[21] != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = a1[20];
      if ( v5 == 0 )
        goto LABEL_35;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LODGroup__GetLODs)(v5, 0);
      v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( v7 == 0 )
        goto LABEL_35;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v7, 0);
      if ( v8 == 0 )
        goto LABEL_35;
      v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
      v11 = v10;
      v13 = v12;
      v14 = a1[5];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
      {
        v15 = a1[5];
        if ( v15 == 0 )
        {
LABEL_35:
          v29 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_Networking_GrahamVRNetworkPlayer___ctor(v29);
        }
      }
      else
      {
        v16 = a1[20];
        if ( v16 == 0 )
          goto LABEL_35;
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
        if ( v15 == 0 )
          goto LABEL_35;
      }
      v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
      v19 = v18;
      v21 = v20;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = a1[20];
      if ( v22 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LODGroup__get_size)(v22, 0);
        if ( v6 != 0 )
        {
          v24 = *(_QWORD *)(v6 + 24);
          if ( (int)v24 >= 1 )
          {
            v25 = 0;
            v26 = (float *)(v6 + 32);
            v27 = v23
                / fmaxf(
                    sqrtf(
                      (float)((float)(v13 - v21) * (float)(v13 - v21))
                    + (float)((float)((float)(v9 - v17) * (float)(v9 - v17))
                            + (float)((float)(v11 - v19) * (float)(v11 - v19)))),
                    0.001);
            while ( v27 < *v26 )
            {
              ++v25;
              v26 += 4;
              if ( (unsigned int)*(_QWORD *)(v6 + 24) == v25 )
                goto LABEL_33;
            }
            v24 = (unsigned int)v25;
          }
LABEL_33:
          v28 = a1[21];
          if ( v28 != 0 )
            return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v28 + 24))(
                     *(_QWORD *)(v28 + 64),
                     v24,
                     *(_QWORD *)(v28 + 40));
        }
      }
      goto LABEL_35;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: public void .ctor()
// RVA 0x30DE8C8-0x30DEB34
void __fastcall GrahamVR_Networking_GrahamVRNetworkPlayer___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20

  if ( (unk_6E352AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Material__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot__TypeInfo);
    unk_6E352AD = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  *(_QWORD *)(a1 + 72) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CosmeticSlot___ctor__);
  *(_QWORD *)(a1 + 104) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget___ctor__);
  *(_QWORD *)(a1 + 112) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Material__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Material___ctor__);
  *(_QWORD *)(a1 + 120) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_MaterialTarget___ctor__);
  *(_QWORD *)(a1 + 128) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Material__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_Material___ctor__);
  *(_QWORD *)(a1 + 136) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer_CharacterBody___ctor__);
  *(_QWORD *)(a1 + 176) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v8);
  *(_BYTE *)(a1 + 184) = 1;
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_ValueTuple_object__int___object____ctor)(
    v9,
    M_Method_System_Collections_Generic_Dictionary_ValueTuple_Renderer__int___Material___ctor__);
  *(_QWORD *)(a1 + 208) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v9);
  JUMPOUT(0x568A860);
}


// ===== GrahamVR.Networking.GrahamVRNetworkPlayer :: private static void .cctor()
// RVA 0x30DEB34-0x30DEC54
__int64 GrahamVR_Networking_GrahamVRNetworkPlayer___cctor()
{
  int v0; // w0
  __int64 v1; // x8
  int v2; // w0
  __int64 v3; // x8
  __int64 result; // x0

  if ( (unk_6E352AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BaseColor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorMap);
    unk_6E352AE = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__BaseColor, 0);
  v1 = StringLiteral__Color;
  **(_DWORD **)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 184LL) = v0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v1, 0);
  v3 = StringLiteral__ColorMap;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 184LL) + 4LL) = v2;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v3, 0);
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkPlayer_TypeInfo + 184LL) + 8LL) = result;
  return result;
}


