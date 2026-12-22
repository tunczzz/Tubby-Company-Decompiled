// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: public static GrahamVRBtmSonarPing get_Instance()
// RVA 0x2F9060C-0x2F90654
__int64 GrahamVR_BTM_GrahamVRBtmSonarPing__get_Instance()
{
  if ( (unk_6E34A13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo);
    unk_6E34A13 = 1;
  }
  return **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo + 184LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private static void set_Instance(GrahamVRBtmSonarPing value)
// RVA 0x2F90654-0x2F906AC
void __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__set_Instance(__int64 a1)
{
  if ( (unk_6E34A14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo);
    unk_6E34A14 = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private void Awake()
// RVA 0x2F906AC-0x2F90828
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Awake(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0

  if ( (unk_6E34A15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVR_BTM_Sonar_Marker);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sonar_Overlay);
    unk_6E34A15 = 1;
  }
  if ( unk_6E34A72 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo);
    unk_6E34A72 = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, _QWORD *))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmSonarPing_TypeInfo + 184LL),
    a1);
  v2 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    v3 = a1[13];
  else
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_GrahamVR_BTM_Sonar_Marker, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v4, v3, 0);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v4, StringLiteral_Sonar_Overlay, 0);
    a1[18] = v4;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 18, v4);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v6, 0);
    a1[19] = v6;
    JUMPOUT(0x2D838E4);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_BTM_GrahamVRBtmSonarPing__OnDestroy(v7);
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private void OnDestroy()
// RVA 0x2F90828-0x2F9082C
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__OnDestroy(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmSonarPing__Clear(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private void Clear()
// RVA 0x2F9082C-0x2F90A1C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Clear(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v16; // x8
  int v17; // w2
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 result; // x0
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x20
  int v27; // w1
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E34A1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A1A = 1;
  }
  v16 = *(_QWORD *)(a1 + 112);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 == 0 )
    goto LABEL_20;
  v17 = *(_DWORD *)(v16 + 24);
  v18 = *(_DWORD *)(v16 + 28) + 1;
  *(_DWORD *)(v16 + 24) = 0;
  *(_DWORD *)(v16 + 28) = v18;
  if ( v17 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v16 + 16), 0);
  v19 = *(_QWORD *)(a1 + 120);
  if ( v19 == 0 )
    goto LABEL_20;
  v14 = &M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v19,
    M_Method_System_Collections_Generic_List_Mesh__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_Mesh__MoveNext__)
         & 1) != 0 )
  {
    v20 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v20, 0);
    }
  }
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__);
  while ( 1 )
  {
    v22 = *(_QWORD *)(a1 + 120);
    if ( v22 != 0 )
      break;
LABEL_20:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    v26 = v25;
    if ( v27 != 1 )
      goto LABEL_23;
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v28;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v28 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_23:
      ((void (__fastcall *)(__int64 *))unk_296AE0C)(&a10);
      v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
      return GrahamVR_BTM_GrahamVRBtmSonarPing__Update(v30);
    }
  }
  v23 = *(_DWORD *)(v22 + 24);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private void Update()
// RVA 0x2F90A1C-0x2F90C08
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Update(__int64 a1)
{
  __int64 v2; // x20
  signed int v3; // w8
  double v4; // d9
  float v5; // s10
  double v6; // d8
  double v7; // d0
  float v8; // s1
  double v9; // d8
  float v10; // s8
  unsigned int v11; // w9
  signed int v12; // w9
  __int64 v14; // x0

  if ( (unk_6E34A16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A16 = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return GrahamVR_BTM_GrahamVRBtmSonarPing__Draw(a1);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return GrahamVR_BTM_GrahamVRBtmSonarPing__Draw(a1);
  if ( v2 != 0 )
  {
    if ( (*(_BYTE *)(v2 + 120) & 1) != 0 )
    {
      v4 = *(double *)(v2 + 128);
      v5 = *(float *)(v2 + 148);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v6 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = v6 - (v4 + v5);
      if ( v7 <= 0.0 )
      {
        v3 = 0;
      }
      else
      {
        v8 = 5.0;
        if ( *(float *)(a1 + 32) >= 5.0 )
          v8 = *(float *)(a1 + 32);
        v9 = v7 / v8;
        if ( unk_6E346A3 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E346A3 = 1;
        }
        v10 = v9;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = vcvtms_s32_f32(v10);
        if ( floorf(v10) == INFINITY )
          v3 = 0x80000000;
        else
          v3 = v11;
      }
      v12 = *(_DWORD *)(a1 + 128);
      if ( (v12 & 0x80000000) == 0 )
      {
        if ( v3 > v12 )
        {
          *(_DWORD *)(a1 + 128) = v3;
          GrahamVR_BTM_GrahamVRBtmSonarPing__Ping(a1);
        }
        return GrahamVR_BTM_GrahamVRBtmSonarPing__Draw(a1);
      }
    }
    else
    {
      v3 = -1;
    }
    *(_DWORD *)(a1 + 128) = v3;
    return GrahamVR_BTM_GrahamVRBtmSonarPing__Draw(a1);
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmSonarPing__Ping(v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: public void Ping()
// RVA 0x2F90C08-0x2F91254
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Ping(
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
        __int64 a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16)
{
  __int64 v16; // x26
  __int64 v17; // x29
  int IsMonster; // w20
  _QWORD *v20; // x23
  int v21; // w21
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x24
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x25
  __int64 v33; // x0
  long double v34; // q4
  long double v35; // q5
  long double v36; // q6
  float v37; // s8
  float v38; // s9
  __int64 v39; // x25
  float v40; // s10
  float v41; // s11
  _DWORD *v42; // x8
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x24
  unsigned __int64 v46; // x21
  __int64 v47; // x25
  __int64 v48; // x0
  __int64 v49; // x8
  unsigned int v50; // w26
  char v51; // w27
  __int64 v52; // x8
  float v53; // s8
  int v54; // s10
  float v55; // s9
  float v56; // s0
  float v57; // s2
  float v58; // s1
  __int64 v59; // x0
  long double v60; // q4
  long double v61; // q5
  long double v62; // q6
  __int64 v63; // x8
  __int64 v64; // x9
  __int64 v65; // x10
  __int64 v66; // x11
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 v69; // x24
  int v70; // w1
  __int64 v71; // x24
  __int64 v72; // x0
  __int64 v73; // x0

  if ( (unk_6E34A17 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A17 = 1;
  }
  IsMonster = 115556352;
  a15 = 0u;
  a16 = 0;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v20 = **(_QWORD ***)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( v20 == nullptr )
      goto LABEL_98;
    IsMonster = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster((__int64)v20);
  }
  else
  {
    IsMonster = 0;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( v20 == nullptr )
      goto LABEL_98;
    v21 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor((__int64)v20) & 1;
  }
  else
  {
    v21 = 0;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( (IsMonster & 1) != 0 )
      {
        if ( *(_BYTE *)(a1 + 45) == 0 )
          return;
        if ( v21 == 0 )
          goto LABEL_29;
      }
      else if ( v21 == 0 )
      {
        return;
      }
      if ( *(_BYTE *)(a1 + 44) == 0 )
        return;
    }
  }
LABEL_29:
  GrahamVR_BTM_GrahamVRBtmSonarPing__Clear(a1, v22, v23, v24, v25, v26, v27, v28);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = 0;
  a10 = 0;
  a11 = 0;
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( v20 == nullptr )
      goto LABEL_98;
    v29 = v20[23];
    a10 = v20[20];
    a11 = v20[19];
  }
  v17 = 115556352;
  v20 = &M_UnityEngine_Vector3_TypeInfo;
  if ( (IsMonster & 1) != 0 && *(_BYTE *)(a1 + 52) == 0 )
    goto LABEL_52;
  v30 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v30 = M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  }
  v31 = **(_QWORD **)(v30 + 184);
  if ( v31 == 0 )
    goto LABEL_98;
  v16 = (__int64)&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v31,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
  a16 = a14;
  a15 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = &a15;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
        goto LABEL_52;
      }
      v32 = a16;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) == 0 );
    if ( v32 == 0 )
      break;
    if ( !GrahamVR_BTM_GrahamVRBtmGenerator__get_Done(v32)
      && ((((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v29, 0) & 1) != 0
       || (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(v32 + 32), v29, 0)
         & 1) != 0) )
    {
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v32, 0);
      v37 = *(float *)(a1 + 88);
      v38 = *(float *)(a1 + 92);
      v39 = v33;
      v40 = *(float *)(a1 + 96);
      v41 = *(float *)(a1 + 100);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v42 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      LODWORD(v34) = *v42;
      LODWORD(v35) = v42[1];
      LODWORD(v36) = v42[2];
      GrahamVR_BTM_GrahamVRBtmSonarPing__Snapshot(a1, v39, v37, v38, v40, v41, v34, v35, v36);
    }
  }
  while ( 1 )
  {
    v68 = ((__int64 (*)(void))unk_2D83BE0)();
    v69 = v68;
    if ( v70 != 1 )
      goto LABEL_103;
    v71 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v68);
    a12 = v71;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a13,
      *(_QWORD *)v16);
    if ( v71 != 0 )
    {
      v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v71);
LABEL_103:
      ((void (__fastcall *)(__int64 *))unk_296B750)(&a12);
      v72 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v69);
      v73 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v72);
      GrahamVR_BTM_GrahamVRBtmSonarPing__Draw(v73);
      return;
    }
LABEL_52:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
            0,
            M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    if ( v43 == 0 )
      goto LABEL_98;
    v44 = *(_QWORD *)(v43 + 24);
    v45 = v43;
    if ( (int)v44 < 1 )
      break;
    v46 = 0;
    while ( v46 < (unsigned int)v44 )
    {
      v47 = *(_QWORD *)(v45 + 32 + 8 * v46);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0);
      if ( (v43 & 1) == 0 )
      {
        if ( v47 == 0 )
          goto LABEL_98;
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v47, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
        if ( (v43 & 1) == 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v47, 0);
          if ( v43 == 0 )
            goto LABEL_98;
          if ( *(_BYTE *)(v43 + 104) == 0 )
          {
            v43 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v47, 0);
            if ( v43 == 0 )
              goto LABEL_98;
            if ( *(_QWORD *)(v43 + 128) != 0 )
            {
              v48 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v47, 0);
              if ( v48 == 0 )
                goto LABEL_98;
              v49 = *(_QWORD *)(v48 + 128);
              if ( v49 == 0 )
                goto LABEL_98;
              v50 = *(_DWORD *)(v49 + 24);
              v51 = GrahamVR_BTM_GrahamVRBtmSonarPing__Contains(a10, v50);
              v43 = GrahamVR_BTM_GrahamVRBtmSonarPing__Contains(a11, v50);
              v16 = (unsigned int)v43;
              if ( (v51 & 1) != 0 || (v43 & 1) != 0 )
              {
                if ( (IsMonster & 1) == 0 )
                  v51 = v43;
                if ( *(_BYTE *)(v17 + 991) == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(v20);
                  *(_BYTE *)(v17 + 991) = 1;
                }
                v52 = *(_QWORD *)(*v20 + 184LL);
                v53 = *(float *)v52;
                v54 = *(_DWORD *)(v52 + 4);
                v55 = *(float *)(v52 + 8);
                if ( (IsMonster & (unsigned int)v16 & 1) != 0 )
                {
                  if ( *(float *)(a1 + 48) > 0.0 )
                  {
                    v56 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
                    v57 = *(float *)(a1 + 48);
                    v54 = 0;
                    v53 = v56 * v57;
                    v55 = v58 * v57;
                  }
                  v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v47, 0);
                }
                else
                {
                  v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v47, 0);
                  if ( a1 == 0 )
                    goto LABEL_98;
                }
                v63 = 72;
                if ( (v51 & 1) != 0 )
                  v63 = 56;
                v64 = 84;
                if ( (v51 & 1) != 0 )
                  v64 = 68;
                v65 = 76;
                if ( (v51 & 1) != 0 )
                  v65 = 60;
                v66 = 80;
                *(float *)&v60 = v53;
                LODWORD(v61) = v54;
                *(float *)&v62 = v55;
                if ( (v51 & 1) != 0 )
                  v66 = 64;
                v43 = GrahamVR_BTM_GrahamVRBtmSonarPing__Snapshot(
                        a1,
                        v59,
                        *(float *)(a1 + v63),
                        *(float *)(a1 + v65),
                        *(float *)(a1 + v66),
                        *(float *)(a1 + v64),
                        v60,
                        v61,
                        v62);
              }
            }
          }
        }
      }
      LODWORD(v44) = *(_DWORD *)(v45 + 24);
      if ( (__int64)++v46 >= (int)v44 )
        goto LABEL_93;
    }
LABEL_99:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v43);
  }
LABEL_93:
  if ( a1 == 0 )
  {
LABEL_98:
    v43 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_99;
  }
  v67 = 36;
  if ( (IsMonster & 1) != 0 )
    v67 = 40;
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + v67);
  *(float *)(a1 + 132) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private void Draw()
// RVA 0x2F91254-0x2F9163C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Draw(
        __int64 result,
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
        __int64 a15,
        __int128 *a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33)
{
  __int64 v33; // x19
  __int64 v34; // x8
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  float v42; // s0
  float v43; // s1
  float v44; // s0
  __int64 v45; // x0
  float v46; // s2
  float v47; // s1
  float v48; // s3
  float v49; // s0
  float v50; // s1
  float v51; // s3
  float v52; // s2
  float v53; // s8
  float v54; // s9
  __int64 v55; // x20
  unsigned int v56; // w21
  float v57; // s10
  float v58; // s11
  int v59; // w8
  __int64 v60; // kr00_8
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x22
  __int64 v64; // x23
  __int64 v65; // x0
  __int64 v66; // x19
  int v67; // w1
  __int64 v68; // x19
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x1
  float v72; // s0
  float v73; // s1
  float v74; // s2
  float v75; // s3
  long double v76; // q4
  long double v77; // q5
  long double v78; // q6

  v33 = result;
  if ( (unk_6E34A19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Fill);
    unk_6E34A19 = 1;
  }
  v34 = *(_QWORD *)(v33 + 112);
  a23 = 0u;
  a24 = 0u;
  a26 = 0u;
  a27 = 0u;
  a28 = 0u;
  a29 = 0u;
  a30 = 0u;
  a31 = 0u;
  a32 = 0u;
  a33 = 0u;
  a25 = 0u;
  if ( v34 != 0 )
  {
    if ( *(_DWORD *)(v34 + 24) == 0 )
      return result;
    v42 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v43 = *(float *)(v33 + 136);
    v44 = v42 - *(float *)(v33 + 132);
    if ( v44 >= v43 )
      return GrahamVR_BTM_GrahamVRBtmSonarPing__Clear(v33, v35, v36, v37, v38, v39, v40, v41);
    v45 = *(_QWORD *)(v33 + 112);
    v46 = v44 / 0.08;
    v47 = (float)(v43 - v44) + (float)(v43 - v44);
    v48 = v44 / -0.4;
    if ( v47 <= 1.0 )
      v49 = v47;
    else
      v49 = 1.0;
    if ( v47 < 0.0 )
      v49 = 0.0;
    if ( v46 <= 1.0 )
      v50 = v46;
    else
      v50 = 1.0;
    if ( v46 < 0.0 )
      v50 = 0.0;
    v51 = v48 + 1.0;
    if ( v51 <= 1.0 )
      v52 = v51;
    else
      v52 = 1.0;
    if ( v51 < 0.0 )
      v52 = 0.0;
    if ( v52 < 0.0 )
      v52 = 0.0;
    if ( v45 != 0 )
    {
      v53 = v50 * v49;
      v54 = (float)(v52 * 0.45) + 0.25;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece___GetEnumerator)(
        &a15,
        v45,
        M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__GetEnumerator__);
      ((void (__fastcall *)(__int128 *, __int64 *, __int64))memcpy)(&a27, &a15, 112);
      a15 = 0;
      a16 = &a27;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece___MoveNext)(
                  &a27,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece__MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece___Dispose)(
                     &a27,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece__Dispose__);
          v55 = a28;
          v56 = DWORD2(a32);
          v57 = *((float *)&a32 + 3);
          a23 = *(__int128 *)((char *)&a28 + 8);
          a24 = *(__int128 *)((char *)&a29 + 8);
          v58 = *(float *)&a33;
          v59 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
          v60 = *(_QWORD *)((char *)&a33 + 4);
          a25 = *(__int128 *)((char *)&a30 + 8);
          a26 = *(__int128 *)((char *)&a31 + 8);
          if ( v59 == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v55, 0, 0) & 1) != 0 );
        v61 = *(_QWORD *)(v33 + 152);
        if ( v61 == 0 )
          break;
        ((void (__fastcall *)(float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
          v57,
          v58,
          *(float *)&v60,
          *((float *)&v60 + 1));
        v62 = *(_QWORD *)(v33 + 152);
        if ( v62 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(float))UnityEngine_MaterialPropertyBlock__SetFloat)(v53);
        if ( *(_QWORD *)(v33 + 152) == 0 )
        {
          v61 = ((__int64 (*)(void))unk_2D83BE0)();
          break;
        }
        ((void (__fastcall *)(float))UnityEngine_MaterialPropertyBlock__SetFloat)(v54);
        v64 = *(_QWORD *)(v33 + 144);
        v63 = *(_QWORD *)(v33 + 152);
        if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a11 = a23;
        a12 = a24;
        a13 = a25;
        a14 = a26;
        ((void (__fastcall *)(__int64, __int128 *, __int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Graphics__DrawMesh)(
          v55,
          &a11,
          v64,
          0,
          0,
          v56,
          v63,
          0);
      }
      v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_40:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v62);
    }
  }
  v65 = ((__int64 (*)(void))unk_2D83BE0)();
  v66 = v65;
  if ( v67 != 1 )
  {
LABEL_44:
    ((void (__fastcall *)(__int64 *))unk_296BD40)(&a15);
    v69 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
    v70 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v69);
    return GrahamVR_BTM_GrahamVRBtmSonarPing__Snapshot(v70, v71, v72, v73, v74, v75, v76, v77, v78);
  }
  v68 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v65);
  a15 = v68;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece___Dispose)(
             a16,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmSonarPing_Piece__Dispose__);
  if ( v68 != 0 )
  {
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v68);
    goto LABEL_44;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private void Snapshot(GameObject root, Color c, Vector3 offset)
// RVA 0x2F9163C-0x2F91CA4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Snapshot(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47)
{
  __int64 result; // x0
  int v57; // w8
  __int64 v58; // x20
  int i; // w25
  __int64 v60; // x8
  __int64 *v61; // x23
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x8
  unsigned int v65; // w9
  __int64 v66; // x11
  __int64 v67; // x11
  __int64 v68; // x22
  __int64 v69; // x24
  __int64 v70; // x22
  __int64 v71; // x0
  __int128 v72; // q1
  __int128 v73; // q2
  __int64 v74; // x22
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x10
  __int64 v78; // x8
  float v79; // s10
  __int64 v80; // x0
  float v81; // s15
  float v82; // s1
  float v83; // s8
  float v84; // s2
  float v85; // s9
  __int64 v86; // x0
  float v87; // s0
  float v88; // s1
  float v89; // s2
  float v90; // s3
  float v91; // s4
  float v92; // s5
  float v93; // s6
  float v94; // s7
  float v95; // s1
  int v96; // w28
  __int64 v97; // x23
  __int64 v98; // x8
  __int64 v99; // x9
  unsigned int v100; // w10
  __int64 v101; // x24
  __int64 v102; // x24
  __int64 v103; // x0
  __int64 v104; // x1
  float v105; // [xsp+18h] [xbp+18h]
  float v106; // [xsp+1Ch] [xbp+1Ch]
  float v107; // [xsp+20h] [xbp+20h]
  float v108; // [xsp+24h] [xbp+24h]
  float v109; // [xsp+28h] [xbp+28h]
  float v110; // [xsp+2Ch] [xbp+2Ch]

  if ( (unk_6E34A18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sonar_Bake);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LOD);
    unk_6E34A18 = 1;
  }
  a31 = 0u;
  a32 = 0u;
  a33 = 0u;
  a34 = 0u;
  a35 = 0u;
  a36 = 0u;
  a37 = 0u;
  a38 = 0u;
  a39 = 0u;
  a40 = 0u;
  if ( a2 != 0
    && (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
                   a2,
                   M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer___)) != 0 )
  {
    v57 = *(_DWORD *)(result + 24);
    v58 = result;
    if ( v57 >= 1 )
    {
      for ( i = 0; i < v57; ++i )
      {
        if ( i >= (unsigned int)v57 )
          goto LABEL_54;
        v60 = v58 + 8LL * i;
        v61 = *(__int64 **)(v60 + 32);
        if ( v61 == nullptr )
          goto LABEL_53;
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(*(_QWORD *)(v60 + 32), 0);
        if ( (result & 1) != 0 )
        {
          v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v61,
                  M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0);
          if ( (result & 1) == 0 )
          {
            v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Object__get_name)(v61, 0);
            if ( v63 == 0 )
              goto LABEL_53;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                       v63,
                       StringLiteral__LOD,
                       0);
            if ( (result & 1) == 0 )
            {
              v64 = *v61;
              v65 = *(unsigned __int8 *)(*v61 + 304);
              v66 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL);
              if ( v65 >= (unsigned int)v66
                && *(_QWORD *)(*(_QWORD *)(v64 + 200) + 8 * v66 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
              {
                v74 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                        v61,
                        0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v74, 0, 0);
                if ( (result & 1) != 0 )
                  goto LABEL_51;
                v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v70, 0);
                if ( v70 == 0 )
                  goto LABEL_53;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                  v70,
                  StringLiteral_Sonar_Bake,
                  0);
                ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__BakeMesh)(
                  v61,
                  v70,
                  1,
                  0);
                v75 = *(_QWORD *)(a1 + 120);
                if ( v75 == 0 )
                  goto LABEL_53;
                v76 = *(_QWORD *)(v75 + 16);
                ++*(_DWORD *)(v75 + 28);
                if ( v76 == 0 )
                  goto LABEL_53;
                v77 = *(int *)(v75 + 24);
                v109 = a6;
                v110 = a7;
                if ( (unsigned int)v77 >= *(_DWORD *)(v76 + 24) )
                {
                  ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                }
                else
                {
                  v78 = v76 + 8 * v77;
                  *(_DWORD *)(v75 + 24) = v77 + 1;
                  *(_QWORD *)(v78 + 32) = v70;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v78 + 32, v70);
                }
                v79 = a9;
                v80 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(v61, 0);
                if ( v80 == 0 )
                  goto LABEL_53;
                v81 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v80, 0);
                v83 = v82;
                v85 = v84;
                v86 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(v61, 0);
                if ( v86 == 0 )
                  goto LABEL_53;
                v87 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v86, 0);
                v91 = v87;
                v92 = v88;
                v93 = v89;
                v94 = v90;
                if ( unk_6E34639 == 0 )
                {
                  v107 = v88;
                  v108 = v87;
                  v105 = v90;
                  v106 = v89;
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  v94 = v105;
                  v93 = v106;
                  v92 = v107;
                  v91 = v108;
                  unk_6E34639 = 1;
                }
                v95 = a8 + v83;
                a9 = v79;
                a7 = v110;
                ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float, float, float, float, float, float, float))UnityEngine_Matrix4x4__TRS)(
                  &a37,
                  0,
                  v110 + v81,
                  v95,
                  a9 + v85,
                  v91,
                  v92,
                  v93,
                  v94);
                a6 = v109;
              }
              else
              {
                v67 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL);
                if ( v65 < (unsigned int)v67
                  || *(_QWORD *)(*(_QWORD *)(v64 + 200) + 8 * v67 - 8) != M_UnityEngine_MeshRenderer_TypeInfo )
                {
                  goto LABEL_51;
                }
                v68 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                        v61,
                        M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v68, 0, 0);
                if ( (result & 1) != 0 )
                  goto LABEL_51;
                if ( v68 == 0 )
                  goto LABEL_53;
                v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v68, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v69, 0, 0);
                if ( (result & 1) != 0 )
                  goto LABEL_51;
                v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v68, 0);
                ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float, float, float))UnityEngine_Matrix4x4__Translate)(
                  &a47,
                  0,
                  a7,
                  a8,
                  a9);
                v71 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(v61, 0);
                if ( v71 == 0 )
                  goto LABEL_53;
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Transform__get_localToWorldMatrix)(
                  &a41,
                  v71,
                  0);
                v72 = *(_OWORD *)&STACK[0x200];
                a23 = a47;
                a24 = v72;
                v73 = *(_OWORD *)&STACK[0x220];
                a25 = *(_OWORD *)&STACK[0x210];
                a26 = v73;
                a19 = a41;
                a20 = a42;
                a21 = a43;
                a22 = a44;
                ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, __int128 *, _QWORD))UnityEngine_Matrix4x4__op_Multiply)(
                  &a27,
                  &a23,
                  &a19,
                  0);
                a37 = a27;
                a38 = a28;
                a39 = a29;
                a40 = a30;
                if ( v70 == 0 )
                  goto LABEL_53;
              }
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v70, 0);
              if ( (int)result >= 1 )
              {
                v96 = 0;
                do
                {
                  v97 = *(_QWORD *)(a1 + 112);
                  a32 = 0u;
                  a33 = 0u;
                  a34 = 0u;
                  a35 = 0u;
                  a36 = 0u;
                  a31 = (unsigned __int64)v70;
                  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a31, v70);
                  *((_QWORD *)&a35 + 1) = __PAIR64__(LODWORD(a3), v96);
                  *(_QWORD *)&a36 = __PAIR64__(LODWORD(a5), LODWORD(a4));
                  *(__int128 *)((char *)&a31 + 8) = a37;
                  *(__int128 *)((char *)&a32 + 8) = a38;
                  *((float *)&a36 + 2) = a6;
                  *(__int128 *)((char *)&a33 + 8) = a39;
                  *(__int128 *)((char *)&a34 + 8) = a40;
                  if ( v97 == 0 )
                    goto LABEL_53;
                  ((void (__fastcall *)(__int128 *, __int128 *, __int64))memcpy)(&a41, &a31, 96);
                  v98 = *(_QWORD *)(v97 + 16);
                  v99 = M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__Add__;
                  ++*(_DWORD *)(v97 + 28);
                  if ( v98 == 0 )
                    goto LABEL_53;
                  v100 = *(_DWORD *)(v97 + 24);
                  if ( v100 >= *(_DWORD *)(v98 + 24) )
                  {
                    v102 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v99 + 32) + 192LL) + 112LL);
                    ((void (__fastcall *)(__int128 *, __int128 *, __int64))memcpy)(&a47, &a41, 96);
                    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece___AddWithResize)(
                      v97,
                      &a47,
                      v102);
                  }
                  else
                  {
                    v101 = v98 + 96LL * (int)v100;
                    *(_DWORD *)(v97 + 24) = v100 + 1;
                    ((void (__fastcall *)(__int64, __int128 *, __int64))memcpy)(v101 + 32, &a41, 96);
                    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v101 + 32, 0);
                  }
                  ++v96;
                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v70, 0);
                }
                while ( v96 < (int)result );
              }
            }
          }
        }
LABEL_51:
        v57 = *(_DWORD *)(v58 + 24);
      }
    }
  }
  else
  {
LABEL_53:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_54:
    v103 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmSonarPing__Contains(v103, v104);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: private static bool Contains(int[] a, int x)
// RVA 0x2F91CA4-0x2F91D0C
bool __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing__Contains(__int64 a1, unsigned int a2)
{
  if ( (unk_6E34A1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    unk_6E34A1B = 1;
  }
  return a1 != 0
      && (int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                a1,
                a2,
                M_Method_System_Array_IndexOf_int___) >= 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmSonarPing :: public void .ctor()
// RVA 0x2F91D0C-0x2F91E44
void __fastcall GrahamVR_BTM_GrahamVRBtmSonarPing___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34A1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Mesh__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__TypeInfo);
    unk_6E34A1C = 1;
  }
  v2 = M_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece__TypeInfo;
  *(_DWORD *)(a1 + 40) = 0x40000000;
  *(_QWORD *)(a1 + 32) = 0x4080000042B40000LL;
  *(_WORD *)(a1 + 44) = 257;
  *(_OWORD *)(a1 + 56) = unk_1134B80;
  *(_DWORD *)(a1 + 48) = 1082130432;
  *(_OWORD *)(a1 + 72) = unk_11335F0;
  *(_BYTE *)(a1 + 52) = 1;
  *(_OWORD *)(a1 + 88) = unk_1134E50;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRBtmSonarPing_Piece___ctor__);
  *(_QWORD *)(a1 + 112) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Mesh__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_Mesh___ctor__);
  *(_QWORD *)(a1 + 120) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v4);
  *(_QWORD *)(a1 + 128) = 0xC2C80000FFFFFFFFLL;
  JUMPOUT(0x62F49EC);
}


