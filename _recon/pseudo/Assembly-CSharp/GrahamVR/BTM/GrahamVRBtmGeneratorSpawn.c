// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawn :: private void OnEnable()
// RVA 0x2F63B68-0x2F63C8C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawn__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (unk_6E348E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Contains__);
    unk_6E348E6 = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
               v3,
               a1,
               M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v5 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
    }
    v6 = **(_QWORD **)(v5 + 184);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
        {
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v7 + 8 * v8 + 32) = a1;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGeneratorSpawn__OnDisable(v9);
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawn :: private void OnDisable()
// RVA 0x2F63C8C-0x2F63D0C
__int64 GrahamVR_BTM_GrahamVRBtmGeneratorSpawn__OnDisable()
{
  __int64 v0; // x0
  __int64 v1; // x0

  if ( (unk_6E348E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Remove__);
    unk_6E348E7 = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) != 0 )
    JUMPOUT(0x3B0333C);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGeneratorSpawn__OnDrawGizmos(v1);
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawn :: private void OnDrawGizmos()
// RVA 0x2F63D0C-0x2F63E0C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawn__OnDrawGizmos(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16)
{
  __int64 v16; // x0
  __int64 v18; // x0

  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Transform__get_localToWorldMatrix)(
      &a13,
      v16,
      0);
    a9 = a13;
    a10 = a14;
    a11 = a15;
    a12 = a16;
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_Gizmos__set_matrix)(&a9, 0);
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 1.0, 0.85, 0.1, 0.35);
    ((void (__fastcall *)(_QWORD, double, float, double, float, float, float))UnityEngine_Gizmos__DrawCube)(
      0,
      0.0,
      0.6,
      0.0,
      1.2,
      1.2,
      1.1);
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 1.0, 0.85, 0.1, 1.0);
    return ((__int64 (__fastcall *)(_QWORD, double, float, double, float, float, float))UnityEngine_Gizmos__DrawWireCube)(
             0,
             0.0,
             0.6,
             0.0,
             1.2,
             1.2,
             1.1);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGeneratorSpawn___ctor(v18);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawn :: public void .ctor()
// RVA 0x2F63E0C-0x2F63E64
void __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawn___ctor(__int64 a1)
{
  if ( (unk_6E348E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_facility);
    unk_6E348E8 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_facility;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawn :: private static void .cctor()
// RVA 0x2F63E64-0x2F63EFC
void GrahamVR_BTM_GrahamVRBtmGeneratorSpawn___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E348E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__TypeInfo);
    unk_6E348E9 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn___ctor__);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


