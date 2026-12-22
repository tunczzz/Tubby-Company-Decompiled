// ===== Photon.Pun.UtilityScripts.CullingHandler :: private void OnEnable()
// RVA 0x56B02C4-0x56B0488
void __fastcall Photon_Pun_UtilityScripts_CullingHandler__OnEnable(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x20
  float v10; // s0
  int v11; // s1
  int v12; // s2
  __int64 v13; // x0

  if ( (unk_6E3FAF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_CullArea___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAF4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    *(_QWORD *)(a1 + 64) = v3;
    v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 == 0 )
    {
LABEL_17:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      Photon_Pun_UtilityScripts_CullingHandler__Start(v13);
      return;
    }
    if ( *(_BYTE *)(v5 + 104) == 0 )
      return;
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_CullArea___);
    *(_QWORD *)(a1 + 40) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte____ctor_0)(
    v8,
    0,
    M_Method_System_Collections_Generic_List_byte___ctor___1);
  *(_QWORD *)(a1 + 48) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte____ctor_0)(
    v9,
    0,
    M_Method_System_Collections_Generic_List_byte___ctor___1);
  *(_QWORD *)(a1 + 56) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v9);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_17;
  v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
  *(float *)(a1 + 72) = v10;
  *(_DWORD *)(a1 + 76) = v11;
  *(_DWORD *)(a1 + 80) = v12;
  *(float *)(a1 + 84) = v10;
  *(_DWORD *)(a1 + 88) = v11;
  *(_DWORD *)(a1 + 92) = v12;
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: private void Start()
// RVA 0x56B0488-0x56B05C8
__int64 __fastcall Photon_Pun_UtilityScripts_CullingHandler__Start(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x11
  unsigned int v8; // w19
  int v9; // w9
  __int64 v10; // x0

  v1 = result;
  if ( (unk_6E3FAF5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__Add__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAF5 = 1;
  }
  v2 = *(_QWORD *)(v1 + 64);
  if ( v2 == 0 )
    goto LABEL_21;
  if ( *(_BYTE *)(v2 + 104) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_InRoom(0);
    if ( (result & 1) != 0 )
    {
      v3 = *(_QWORD *)(v1 + 40);
      if ( v3 == 0 )
        goto LABEL_21;
      v4 = *(_QWORD *)(v1 + 64);
      if ( *(_DWORD *)(v3 + 88) != 0 )
      {
        if ( v4 != 0 )
        {
          v5 = *(_QWORD *)(v4 + 88);
          if ( v5 != 0 )
          {
            v6 = *(_QWORD *)(v5 + 16);
            ++*(_DWORD *)(v5 + 28);
            if ( v6 != 0 )
            {
              v7 = *(int *)(v5 + 24);
              if ( (unsigned int)v7 < *(_DWORD *)(v6 + 24) )
              {
                *(_DWORD *)(v5 + 24) = v7 + 1;
                *(_QWORD *)(v6 + 8 * v7 + 32) = v1;
                JUMPOUT(0x2D838E4);
              }
              JUMPOUT(0x3B01FFC);
            }
          }
        }
        goto LABEL_21;
      }
      if ( v4 == 0 )
      {
LABEL_21:
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_UtilityScripts_CullingHandler__Update(v10);
      }
      v8 = *(unsigned __int8 *)(v3 + 32);
      v9 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
      *(_BYTE *)(v4 + 32) = v8;
      if ( v9 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__SetInterestGroups(v8, 1, 0);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: private void Update()
// RVA 0x56B05C8-0x56B0694
void __fastcall Photon_Pun_UtilityScripts_CullingHandler__Update(__int64 a1)
{
  __int64 v1; // x8
  float v3; // s8
  float v4; // s0
  float v5; // s1
  int v6; // w9
  __int64 v7; // x0
  float v8; // s0
  float v9; // s3
  float v10; // s4
  float v11; // s5
  float v12; // s1
  float v13; // s2
  __int64 v14; // x0

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 == 0 )
    goto LABEL_9;
  if ( *(_BYTE *)(v1 + 104) == 0 )
    return;
  v3 = *(float *)(a1 + 96);
  v4 = v3 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v5 = *(float *)(a1 + 100);
  *(float *)(a1 + 96) = v4;
  if ( v4 < v5 )
    return;
  v6 = *(_DWORD *)(a1 + 92);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 84);
  *(_DWORD *)(a1 + 80) = v6;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 == 0 )
  {
LABEL_9:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_UtilityScripts_CullingHandler__HaveActiveCellsChanged(v14);
    return;
  }
  v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
  v9 = *(float *)(a1 + 72);
  v10 = *(float *)(a1 + 76);
  v11 = *(float *)(a1 + 80);
  *(float *)(a1 + 84) = v8;
  *(float *)(a1 + 88) = v12;
  *(float *)(a1 + 92) = v13;
  if ( (float)((float)((float)(v13 - v11) * (float)(v13 - v11))
             + (float)((float)((float)(v8 - v9) * (float)(v8 - v9)) + (float)((float)(v12 - v10) * (float)(v12 - v10)))) >= 1.0e-10
    && (Photon_Pun_UtilityScripts_CullingHandler__HaveActiveCellsChanged(a1) & 1) != 0 )
  {
    Photon_Pun_UtilityScripts_CullingHandler__UpdateInterestGroups(a1);
    *(_DWORD *)(a1 + 96) = 0;
  }
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: private bool HaveActiveCellsChanged()
// RVA 0x56B0694-0x56B0870
bool __fastcall Photon_Pun_UtilityScripts_CullingHandler__HaveActiveCellsChanged(_QWORD *a1)
{
  _QWORD *v1; // x21
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 ActiveCells; // x0
  __int64 i; // x0
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x10
  char v14; // w1
  unsigned __int8 v15; // w0
  __int64 v16; // x8
  unsigned __int8 v17; // w20
  __int64 v18; // x0

  if ( (unk_6E3FAF7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    unk_6E3FAF7 = 1;
  }
  v3 = a1[5];
  if ( v3 == 0 )
    goto LABEL_15;
  if ( *(_DWORD *)(v3 + 88) == 0 )
    return false;
  v4 = a1 + 7;
  v5 = a1[7];
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_byte____ctor_1)(
    v6,
    v5,
    M_Method_System_Collections_Generic_List_byte___ctor___0);
  a1[6] = v6;
  v1 = a1 + 6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v6);
  v7 = a1[5];
  v8 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v8 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    if ( v7 != 0 )
    {
      ActiveCells = Photon_Pun_UtilityScripts_CullArea__GetActiveCells(v7);
      *v4 = ActiveCells;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, ActiveCells);
      for ( i = *v4; *v4 != 0; i = *v4 )
      {
        v11 = a1[5];
        if ( v11 == 0 )
          break;
        v12 = *(int *)(i + 24);
        if ( (int)v12 > *(_DWORD *)(v11 + 88) )
          goto LABEL_16;
        v13 = *(_QWORD *)(i + 16);
        v14 = *(_BYTE *)(v11 + 32);
        ++*(_DWORD *)(i + 28);
        if ( v13 == 0 )
          break;
        if ( (unsigned int)v12 >= *(_DWORD *)(v13 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_byte___AddWithResize)();
        }
        else
        {
          *(_DWORD *)(i + 24) = v12 + 1;
          *(_BYTE *)(v13 + v12 + 32) = v14;
        }
      }
    }
  }
  while ( 1 )
  {
    do
    {
LABEL_15:
      i = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
      ;
    }
    while ( *v1 == 0 );
    if ( (_DWORD)v12 != *(_DWORD *)(*v1 + 24LL) )
      break;
    v1 = &M_Method_System_Collections_Generic_List_byte__get_Item__;
    v15 = ((__int64 (__fastcall *)(__int64))System_Collections_Generic_List_byte___get_Item)(i);
    v16 = a1[5];
    if ( v16 != 0 )
    {
      v17 = v15;
      v18 = a1[6];
      if ( v18 != 0 )
        return v17 != (unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___get_Item)(
                                         v18,
                                         *(unsigned int *)(v16 + 88),
                                         M_Method_System_Collections_Generic_List_byte__get_Item__);
    }
  }
  return true;
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: private void UpdateInterestGroups()
// RVA 0x56B0870-0x56B0B18
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_UtilityScripts_CullingHandler__UpdateInterestGroups(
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
  _QWORD *v15; // x24
  _QWORD *v16; // x22
  __int64 v18; // x20
  __int64 v19; // x0
  unsigned int v20; // w21
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x8
  __int64 v26; // x19
  __int64 v27; // x20
  __int64 v29; // x0
  __int64 v30; // x21
  int v31; // w1
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0

  v16 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FAF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAF8 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte____ctor_0)(
    v18,
    0,
    M_Method_System_Collections_Generic_List_byte___ctor___1);
  v19 = *(_QWORD *)(a1 + 48);
  if ( v19 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_byte__ToArray__;
    v16 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
    v15 = &M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_byte___GetEnumerator)(
      &a10,
      v19,
      M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__)
          & 1) == 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___Dispose)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
        goto LABEL_14;
      }
      if ( *(_QWORD *)(a1 + 56) == 0 )
        break;
      v20 = (unsigned __int8)a14;
      v21 = ((__int64 (*)(void))System_Collections_Generic_List_byte___Contains)();
      if ( (v21 & 1) == 0 )
      {
        if ( v18 == 0 )
          goto LABEL_20;
        v22 = *(_QWORD *)(v18 + 16);
        v23 = M_Method_System_Collections_Generic_List_byte__Add__;
        ++*(_DWORD *)(v18 + 28);
        if ( v22 == 0 )
          goto LABEL_20;
        v24 = *(int *)(v18 + 24);
        if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
            v18,
            v20,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 32) + 192LL) + 112LL));
        }
        else
        {
          *(_DWORD *)(v18 + 24) = v24 + 1;
          *(_BYTE *)(v22 + v24 + 32) = v20;
        }
      }
    }
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    goto LABEL_21;
  }
  while ( 1 )
  {
LABEL_21:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v30 = v29;
    if ( v31 != 1 )
      goto LABEL_24;
    v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    a10 = v32;
    ((void (*)(void))__cxa_end_catch)();
    v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___Dispose)(
            a11,
            *v15);
    if ( v32 != 0 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
LABEL_24:
      ((void (__fastcall *)(__int64 *))unk_2CF2C08)(&a10);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      return Photon_Pun_UtilityScripts_CullingHandler__OnGUI(v34);
    }
LABEL_14:
    if ( v18 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte___ToArray)(v18, *v14);
      v25 = *(_QWORD *)(a1 + 56);
      if ( v25 != 0 )
        break;
    }
  }
  v26 = v19;
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte___ToArray)(v25, *v14);
  if ( *(_DWORD *)(*v16 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v16);
  return Photon_Pun_PhotonNetwork__SetInterestGroups_0(v26, v27, 0);
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: private void OnGUI()
// RVA 0x56B0B18-0x56B0EF4
__int64 __fastcall Photon_Pun_UtilityScripts_CullingHandler__OnGUI(
        __int64 result,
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
  __int64 v10; // x20
  _QWORD *v11; // x24
  _QWORD *v12; // x25
  _QWORD *v13; // x26
  _QWORD *v14; // x27
  _QWORD *v15; // x28
  __int64 v16; // x19
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x8
  unsigned int v20; // w22
  __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w0
  __int64 v27; // x8
  int v28; // w23
  __int64 v29; // x0
  __int64 v30; // x22
  int v31; // w22

  v16 = 115601408;
  v17 = result;
  if ( (unk_6E3FAF6 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_GUIStyle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Inside_cells__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__color_white_PhotonView_Group__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____16);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__color_white_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribed_cells__);
    unk_6E3FAF6 = 1;
  }
  v18 = *(_QWORD *)(v17 + 64);
  BYTE4(a10) = 0;
  if ( v18 != 0 )
  {
    if ( *(_BYTE *)(v18 + 104) == 0 )
      return result;
    v19 = *(_QWORD *)(v17 + 56);
    if ( v19 != 0 )
    {
      v15 = &StringLiteral__color_white_PhotonView_Group__;
      v12 = &StringLiteral___color_;
      v11 = &M_UnityEngine_GUIStyle_TypeInfo;
      v14 = &M_UnityEngine_GUI_TypeInfo;
      v13 = &StringLiteral__color_white_;
      v16 = StringLiteral_Subscribed_cells__;
      v10 = StringLiteral_Inside_cells__;
      v20 = 0;
      do
      {
        if ( (signed int)v20 >= *(_DWORD *)(v19 + 24) )
          goto LABEL_14;
        v21 = *(_QWORD *)(v17 + 40);
        if ( v21 == 0 )
          break;
        if ( (signed int)v20 <= *(_DWORD *)(v21 + 88) )
        {
          BYTE4(a10) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___get_Item)(
                         v19,
                         v20,
                         M_Method_System_Collections_Generic_List_byte__get_Item__);
          v22 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
          v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                  v10,
                  v22,
                  StringLiteral_____16,
                  0);
          v19 = *(_QWORD *)(v17 + 56);
          if ( v19 == 0 )
            goto LABEL_13;
          v10 = v23;
        }
        BYTE4(a10) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___get_Item)(
                       v19,
                       v20,
                       M_Method_System_Collections_Generic_List_byte__get_Item__);
        v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
        v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                v16,
                v24,
                StringLiteral_____16,
                0);
        v19 = *(_QWORD *)(v17 + 56);
        v16 = v25;
        ++v20;
      }
      while ( v19 != 0 );
    }
  }
  while ( 1 )
  {
LABEL_13:
    ((void (*)(void))unk_2D83BE0)();
LABEL_14:
    v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_height)(0);
    v27 = *(_QWORD *)(v17 + 64);
    if ( v27 != 0 )
    {
      v28 = v26;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(v27 + 32, 0);
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v15, v29, *v12, 0);
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v11);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GUIStyle___ctor)(v30, 0);
      if ( v30 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_alignment)(v30, 0, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUIStyle__set_fontSize)(v30, 16, 0);
        if ( *(_DWORD *)(*v14 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float))UnityEngine_GUI__Label_0)(
          v17,
          v30,
          0,
          20.0,
          (float)v28 + -120.0,
          200.0,
          40.0);
        v31 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_height)(0);
        v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v13, v10, *v12, 0);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v11);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GUIStyle___ctor)(v17, 0);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_alignment)(v17, 0, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUIStyle__set_fontSize)(v17, 16, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float))UnityEngine_GUI__Label_0)(
            v10,
            v17,
            0,
            20.0,
            (float)v31 + -100.0,
            200.0,
            40.0);
          v17 = (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_height)(0);
          v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v13, v16, *v12, 0);
          v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v11);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GUIStyle___ctor)(v10, 0);
          if ( v10 != 0 )
            break;
        }
      }
    }
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_alignment)(v10, 0, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUIStyle__set_fontSize)(v10, 16, 0);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float))UnityEngine_GUI__Label_0)(
           v16,
           v10,
           0,
           20.0,
           (float)(int)v17 + -60.0,
           200.0,
           40.0);
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56B0EF4-0x56B1048
__int64 __fastcall Photon_Pun_UtilityScripts_CullingHandler__OnPhotonSerializeView(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w10
  __int64 v6; // x10
  char v7; // w1
  int v8; // w9
  __int64 v9; // x8
  int v10; // w9
  unsigned int v11; // w10
  int v12; // w9
  __int64 v13; // x0

  if ( (unk_6E3FAF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Item__);
    unk_6E3FAF9 = 1;
  }
  for ( result = *(_QWORD *)(a1 + 56); result != 0; result = *(_QWORD *)(a1 + 56) )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 == 0 )
      break;
    v4 = *(int *)(result + 24);
    v5 = *(_DWORD *)(v3 + 88);
    if ( (int)v4 > v5 )
      goto LABEL_12;
    v6 = *(_QWORD *)(result + 16);
    v7 = *(_BYTE *)(v3 + 32);
    ++*(_DWORD *)(result + 28);
    if ( v6 == 0 )
      break;
    if ( (unsigned int)v4 >= *(_DWORD *)(v6 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_byte___AddWithResize)();
    }
    else
    {
      *(_DWORD *)(result + 24) = v4 + 1;
      *(_BYTE *)(v6 + v4 + 32) = v7;
    }
  }
  while ( 1 )
  {
    do
    {
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
      switch ( v5 )
      {
        case 3:
          v8 = *(_DWORD *)(a1 + 32);
          v9 = *(_QWORD *)(v3 + 56);
          break;
        case 2:
          v8 = *(_DWORD *)(a1 + 32);
          v9 = *(_QWORD *)(v3 + 48);
          break;
        case 1:
          v8 = *(_DWORD *)(a1 + 32);
          v9 = *(_QWORD *)(v3 + 40);
          break;
        default:
          return result;
      }
      v10 = v8 + 1;
      *(_DWORD *)(a1 + 32) = v10;
    }
    while ( v9 == 0 );
    v11 = *(_DWORD *)(v9 + 24);
    v12 = v10 % (int)v11;
    *(_DWORD *)(a1 + 32) = v12;
    if ( v12 >= v11 )
      break;
    a1 = *(_QWORD *)(a1 + 64);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___get_Item)(
               result,
               *(unsigned int *)(v9 + 4LL * v12 + 32),
               M_Method_System_Collections_Generic_List_byte__get_Item__);
    if ( a1 != 0 )
    {
      *(_BYTE *)(a1 + 32) = result;
      return result;
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return Photon_Pun_UtilityScripts_CullingHandler___ctor(v13);
}


// ===== Photon.Pun.UtilityScripts.CullingHandler :: public void .ctor()
// RVA 0x56B1048-0x56B105C
void __fastcall Photon_Pun_UtilityScripts_CullingHandler___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 100) = 1051260355;
  JUMPOUT(0x62F49EC);
}


