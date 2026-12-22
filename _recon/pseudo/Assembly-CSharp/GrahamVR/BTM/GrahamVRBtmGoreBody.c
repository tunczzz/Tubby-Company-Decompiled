// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public static GrahamVRBtmGoreBody Get(int actor)
// RVA 0x2F5E5EC-0x2F5E6E0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Get(
        unsigned int a1,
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
  __int64 v12; // x0
  __int64 v13; // x19
  char v14; // w8
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3

  if ( (unk_6E348F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348F1 = 1;
  }
  v11 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( v12 == 0 )
    goto LABEL_16;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v12,
          a1,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__)
      & 1) == 0 )
    return 0;
  v13 = a10;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
  result = 0;
  if ( (v14 & 1) != 0 )
  {
    if ( a10 != 0 )
    {
      if ( *(_BYTE *)(a10 + 48) != 0 )
        return 0;
      else
        return a10;
    }
LABEL_16:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGoreBody__HasFist(v16, v17, v18, v19);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public bool HasFist(int monster, bool left)
// RVA 0x2F5E6E0-0x2F5E844
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__HasFist(
        _QWORD *a1,
        int a2,
        char a3,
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
  __int64 v17; // x0
  int v18; // w23
  char v19; // w20
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1

  if ( (unk_6E3490D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    unk_6E3490D = 1;
  }
  v17 = a1[33];
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    a1 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    v18 = a3 & 1;
    while ( 1 )
    {
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
      if ( (v19 & 1) == 0 )
      {
LABEL_9:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
        return v19 & 1;
      }
      if ( a14 == 0 )
        break;
      if ( *(_DWORD *)(a14 + 16) == a2 && *(unsigned __int8 *)(a14 + 20) == v18 )
        goto LABEL_9;
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v22 = v21;
  if ( v23 != 1 )
    goto LABEL_16;
  v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
  a10 = v24;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *a1);
  if ( v24 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_296B840)(&a10);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v26, v27);
  }
  v19 = 0;
  return v19 & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void Remove()
// RVA 0x2F5E844-0x2F5E9DC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(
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
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x20
  __int64 v18; // x19
  __int64 v19; // x0

  if ( (unk_6E34914 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34914 = 1;
  }
  v11 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
            v12,
            *(unsigned int *)(a1 + 32),
            &a10,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__)
        & 1) == 0 )
      goto LABEL_14;
    v13 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v13, a1, 0) & 1) == 0 )
      goto LABEL_14;
    v14 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    }
    v15 = **(_QWORD **)(v14 + 184);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
        v15,
        *(unsigned int *)(a1 + 32),
        M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Remove__);
LABEL_14:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
      if ( (result & 1) != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0);
        if ( (result & 1) != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v18, 0);
        }
      }
      return result;
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmDismember__UnwearIfWhole_d__80__System_Collections_Generic_IEnumerator_System_Object__get_Current(v19);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public int get_Actor()
// RVA 0x2F64B50-0x2F64B58
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_Actor(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void set_Actor(int value)
// RVA 0x2F64B58-0x2F64B60
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__set_Actor(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public GrahamVRGoreRagdoll get_Rag()
// RVA 0x2F64B60-0x2F64B68
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_Rag(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void set_Rag(GrahamVRGoreRagdoll value)
// RVA 0x2F64B68-0x2F64B70
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__set_Rag(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public bool get_Dead()
// RVA 0x2F64B70-0x2F64B78
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_Dead(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void set_Dead(bool value)
// RVA 0x2F64B78-0x2F64B80
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__set_Dead(__int64 result, char a2)
{
  *(_BYTE *)(result + 48) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public GrahamVRNetworkPlayer get_Player()
// RVA 0x2F64B80-0x2F64B88
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_Player(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public bool get_IsDummy()
// RVA 0x2F64B88-0x2F64B90
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_IsDummy(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 49);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void set_IsDummy(bool value)
// RVA 0x2F64B90-0x2F64B98
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__set_IsDummy(__int64 result, char a2)
{
  *(_BYTE *)(result + 49) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public bool Hides(Renderer r)
// RVA 0x2F64B98-0x2F64BF0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Hides(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2

  if ( (unk_6E348F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Contains__);
    unk_6E348F0 = 1;
  }
  if ( *(_QWORD *)(a1 + 128) != 0 )
    JUMPOUT(0x3B02398);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody__Wear(v2, v3, v4);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public static GrahamVRBtmGoreBody Wear(GrahamVRNetworkPlayer p, int actor)
// RVA 0x2F64BF0-0x2F651A4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Wear(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x22
  __int64 v20; // x20
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 ActiveIk; // x20
  __int64 v31; // x21
  __int64 v32; // x21
  __int64 v33; // x22
  char v34; // w0
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x22
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x22
  char v43; // w0
  __int64 v44; // x0
  __int64 v45; // x22
  __int64 v46; // x0
  float v47; // s8
  float v48; // s1
  float v49; // s9
  float v50; // s2
  float v51; // s10
  __int64 v52; // x0
  float v53; // s11
  float v54; // s1
  float v55; // s12
  float v56; // s2
  float v57; // s13
  float v58; // s3
  float v59; // s14
  __int64 v60; // x22
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x23
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x24
  __int64 v67; // x0
  __int64 v68; // x24
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v73; // x0
  __int64 v74; // x1

  HIDWORD(a10) = a2;
  if ( (unk_6E348F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmGoreBody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Gore_Body_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    unk_6E348F2 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0) & 1) == 0 )
    return v19;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, v12, v13, v14, v15, v16, v17, v18);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
  {
    if ( v19 == 0 )
      goto LABEL_76;
    v20 = *(_QWORD *)(v19 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, a1, 0) & 1) != 0 )
      return v19;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
  {
    if ( v19 == 0 )
      goto LABEL_76;
    GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v19, v21, v22, v23, v24, v25, v26, v27);
  }
  if ( a1 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v28, v29);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v19 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0) & 1) == 0 )
      return v19;
    if ( ActiveIk != 0 )
    {
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
      v32 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v31, StringLiteral_Bone);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v19 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) == 0 )
        return v19;
      if ( v32 != 0 )
      {
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v32, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0);
        v19 = 0;
        if ( (v34 & 1) == 0 )
          return v19;
        v35 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v35 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
        }
        v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 8LL);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) == 0 )
        {
          v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
                  StringLiteral_Gore_GoreTubby,
                  M_Method_UnityEngine_Resources_Load_GameObject___);
          v38 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
          v39 = v37;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
            v38 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
          }
          v40 = *(_QWORD *)(v38 + 184);
          *(_QWORD *)(v40 + 8) = v39;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + 8, v39);
        }
        v41 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v41 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
        }
        v42 = *(_QWORD *)(*(_QWORD *)(v41 + 184) + 8LL);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0);
        v19 = 0;
        if ( (v43 & 1) == 0 )
          return v19;
        v44 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v44 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
        }
        v45 = *(_QWORD *)(*(_QWORD *)(v44 + 184) + 8LL);
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
        if ( v46 != 0 )
        {
          v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
          v49 = v48;
          v51 = v50;
          v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
          if ( v52 != 0 )
          {
            v53 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v52, 0);
            v55 = v54;
            v57 = v56;
            v59 = v58;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v60 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
                    v45,
                    M_Method_UnityEngine_Object_Instantiate_GameObject____2,
                    v47,
                    v49,
                    v51,
                    v53,
                    v55,
                    v57,
                    v59);
            v61 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            v62 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_BTM_Gore_Body_,
                    v61,
                    0);
            if ( v60 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v60, v62, 0);
              v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                      v60,
                      M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v63, 0) & 1) == 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v60, 0);
                return 0;
              }
              v64 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v64 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
              }
              v65 = **(_QWORD **)(v64 + 184);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v65, 0, 0) & 1) != 0 )
              {
                if ( v63 == 0 )
                  goto LABEL_76;
                v66 = *(_QWORD *)(v63 + 32);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v66, 0) & 1) != 0 )
                {
                  v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                  v68 = *(_QWORD *)(v63 + 32);
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                  }
                  **(_QWORD **)(v67 + 184) = v68;
                  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
                    *(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL),
                    v68);
                }
              }
              v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v60,
                      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmGoreBody___);
              if ( v69 != 0 )
              {
                v19 = v69;
                GrahamVR_BTM_GrahamVRBtmGoreBody__Init(v69, a1, ActiveIk, HIDWORD(a10), v63, v32);
                v70 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v70 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
                }
                v71 = **(_QWORD **)(v70 + 184);
                if ( v71 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
                    v71,
                    HIDWORD(a10),
                    v19,
                    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__set_Item__);
                  return v19;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_76:
  v73 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v73, v74);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private static Transform Find(Transform root, string name)
// RVA 0x2F653D8-0x2F654A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Find(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w8
  __int64 v6; // x20
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5

  if ( (unk_6E34917 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    unk_6E34917 = 1;
  }
  if ( a1 == 0
    || (v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               a1,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0)) == 0 )
  {
LABEL_13:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__Init(v11, v12, v13, v14, v15, v16);
  }
  v5 = *(_DWORD *)(v4 + 24);
  v6 = v4;
  if ( v5 >= 1 )
  {
    v7 = 0;
    while ( (unsigned int)v7 < v5 )
    {
      v8 = *(_QWORD *)(v6 + 32 + 8 * v7);
      if ( v8 == 0 )
        goto LABEL_13;
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v6 + 32 + 8 * v7), 0);
      v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v9, a2, 0);
      if ( (v4 & 1) != 0 )
        return v8;
      v5 = *(_DWORD *)(v6 + 24);
      if ( (int)++v7 >= v5 )
        return 0;
    }
    goto LABEL_14;
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void Init(GrahamVRNetworkPlayer p, VRIK ik, int actor, GrahamVRGoreRagdoll rag, Transform src)
// RVA 0x2F654A0-0x2F65D8C
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Init(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x24
  __int64 v26; // x0
  __int64 v27; // x24
  float v28; // s1
  float v29; // s8
  __int64 v30; // x23
  char v31; // w0
  float v32; // s1
  __int64 v33; // x0
  float v34; // s9
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x23
  float v38; // s0
  float v39; // s1
  float v40; // s2
  __int64 v41; // x8
  __int64 v42; // x23
  unsigned __int64 v43; // x20
  __int64 v44; // x24
  int v45; // w8
  __int64 v46; // x23
  __int64 v47; // x20
  __int64 v48; // x24
  int v49; // w8
  __int64 v50; // x23
  __int64 v51; // x20
  __int64 v52; // x23
  int v53; // w8
  __int64 v54; // x22
  unsigned int v55; // w26
  __int64 v56; // x8
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x22
  __int64 v60; // x0
  __int64 *v61; // x22
  __int64 v62; // x24
  int v63; // w8
  __int64 v64; // x24
  unsigned int v65; // w28
  __int64 v66; // x8
  __int64 v67; // x25
  __int64 v68; // x26
  __int64 v69; // x8
  __int64 v70; // x9
  __int64 v71; // x10
  __int64 v72; // x0
  __int64 v73; // x20
  __int64 v74; // x20
  int v75; // s1
  int v76; // s2
  __int64 v77; // x0
  __int64 v78; // x1
  _QWORD *v79; // [xsp+8h] [xbp+8h]

  if ( (unk_6E348F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Transform__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Rigidbody____bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody_HeldByFist__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Transform__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Model_Armature);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_shouder_L);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bone_005);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone_004);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_shouder_R);
    unk_6E348F3 = 1;
  }
  a15 = 0;
  a16 = 0;
  a14 = 0;
  *(_QWORD *)(a1 + 56) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, a2);
  *(_QWORD *)(a1 + 64) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a3);
  *(_DWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 40) = a5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a5);
  *(_QWORD *)(a1 + 80) = a6;
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, a6);
  if ( a5 == 0 )
    goto LABEL_89;
  *(_DWORD *)(a5 + 316) = a4;
  if ( a3 == 0 )
    goto LABEL_89;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
  *(_QWORD *)(a1 + 88) = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v25, StringLiteral_Bone_005);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  v26 = M_System_Func_Rigidbody____bool__TypeInfo;
  *(_BYTE *)(a5 + 288) = 1;
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
    v27,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody_HeldByFist__,
    0);
  *(_QWORD *)(a5 + 280) = v27;
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a5 + 280, v27);
  *(_QWORD *)(a5 + 260) = 0x456D80003DB851ECLL;
  if ( a6 == 0 )
    goto LABEL_89;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a6, 0);
  if ( v22 == 0 )
    goto LABEL_89;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v22, 0);
  v22 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 184LL) + 8LL);
  if ( v22 == 0 )
    goto LABEL_89;
  v29 = v28;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
  if ( v22 == 0 )
    goto LABEL_89;
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
          v22,
          StringLiteral_Model_Armature,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0);
  v32 = 1.0;
  if ( (v31 & 1) != 0 )
  {
    v33 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v33 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 8LL);
    if ( v22 == 0 )
      goto LABEL_89;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
    if ( v22 == 0 )
      goto LABEL_89;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
            v22,
            StringLiteral_Model_Armature,
            0);
    if ( v22 == 0 )
      goto LABEL_89;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v22, 0);
  }
  if ( v32 >= 0.0001 )
    v34 = v32;
  else
    v34 = 0.0001;
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v36 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  v37 = v35;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    v36 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 8LL);
  if ( v22 == 0 )
    goto LABEL_89;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
  if ( v22 == 0 )
    goto LABEL_89;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v22, 0);
  if ( v37 == 0 )
    goto LABEL_89;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v37,
    0,
    (float)(v29 / v34) * v38,
    (float)(v29 / v34) * v39,
    (float)(v29 / v34) * v40);
  if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__TryColour(a2, &a15) & 1) != 0 )
    GrahamVR_GrahamVRGoreRagdoll__Paint(
      a5,
      0,
      *(float *)&a15,
      *((float *)&a15 + 1),
      *(float *)&a16,
      *((float *)&a16 + 1));
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
  if ( v22 == 0 )
    goto LABEL_89;
  v41 = *(_QWORD *)(v22 + 24);
  v42 = v22;
  if ( (int)v41 >= 1 )
  {
    v43 = 0;
    while ( v43 < (unsigned int)v41 )
    {
      v44 = *(_QWORD *)(v42 + 32 + 8 * v43);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v44, 0);
      LODWORD(v41) = *(_DWORD *)(v42 + 24);
      if ( (__int64)++v43 >= (int)v41 )
        goto LABEL_37;
    }
    goto LABEL_90;
  }
LABEL_37:
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
  if ( v22 == 0 )
    goto LABEL_89;
  v45 = *(_DWORD *)(v22 + 24);
  v46 = v22;
  if ( v45 >= 1 )
  {
    v47 = 0;
    while ( (unsigned int)v47 < v45 )
    {
      v48 = *(_QWORD *)(v46 + 32 + 8 * v47);
      if ( v48 == 0 )
        goto LABEL_89;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
        *(_QWORD *)(v46 + 32 + 8 * v47),
        1,
        0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v48, 0, 0);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v48, 0, 0);
      v45 = *(_DWORD *)(v46 + 24);
      if ( (int)++v47 >= v45 )
        goto LABEL_43;
    }
    goto LABEL_90;
  }
LABEL_43:
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
  if ( v22 == 0 )
    goto LABEL_89;
  v49 = *(_DWORD *)(v22 + 24);
  v50 = v22;
  if ( v49 >= 1 )
  {
    v51 = 0;
    while ( (unsigned int)v51 < v49 )
    {
      v22 = *(_QWORD *)(v50 + 32 + 8 * v51);
      if ( v22 == 0 )
        goto LABEL_89;
      v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
              v22,
              1,
              0);
      v49 = *(_DWORD *)(v50 + 24);
      if ( (int)++v51 >= v49 )
        goto LABEL_49;
    }
    goto LABEL_90;
  }
LABEL_49:
  v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v52,
    M_Method_System_Collections_Generic_Dictionary_string__Transform___ctor__);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v22 == 0 )
    goto LABEL_89;
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          v22,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
  if ( v22 == 0 )
    goto LABEL_89;
  v53 = *(_DWORD *)(v22 + 24);
  v54 = v22;
  if ( v53 >= 1 )
  {
    v55 = 0;
    while ( v55 < v53 )
    {
      v56 = v54 + 8LL * (int)v55;
      v57 = *(_QWORD *)(v56 + 32);
      if ( v57 == 0 )
        goto LABEL_89;
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v56 + 32), 0);
      if ( v52 == 0 )
        goto LABEL_89;
      v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
              v52,
              v22,
              M_Method_System_Collections_Generic_Dictionary_string__Transform__ContainsKey__);
      if ( (v22 & 1) == 0 )
      {
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v57, 0);
        v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                v52,
                v58,
                v57,
                M_Method_System_Collections_Generic_Dictionary_string__Transform__set_Item__);
      }
      v53 = *(_DWORD *)(v54 + 24);
      if ( (int)++v55 >= v53 )
        goto LABEL_59;
    }
    goto LABEL_90;
  }
LABEL_59:
  v79 = (_QWORD *)a5;
  v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
  v60 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v59, StringLiteral_Bone);
  *(_QWORD *)(a1 + 72) = v60;
  v61 = (__int64 *)(a1 + 72);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v60);
  v62 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v62, 0) & 1) != 0 )
  {
    v22 = *v61;
    if ( *v61 == 0 )
      goto LABEL_89;
    v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            v22,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    if ( v22 == 0 )
      goto LABEL_89;
    v63 = *(_DWORD *)(v22 + 24);
    v64 = v22;
    if ( v63 >= 1 )
    {
      v65 = 0;
      while ( v65 < v63 )
      {
        v66 = v64 + 8LL * (int)v65;
        v67 = *(_QWORD *)(v66 + 32);
        if ( v67 == 0 )
          goto LABEL_89;
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v66 + 32), 0);
        if ( v52 == 0 )
          goto LABEL_89;
        v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v52,
                v22,
                &a14,
                M_Method_System_Collections_Generic_Dictionary_string__Transform__TryGetValue__);
        if ( (v22 & 1) != 0 )
        {
          v68 = *(_QWORD *)(a1 + 96);
          a12 = 0;
          a13 = 0;
          v22 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_Collections_Generic_KeyValuePair_object__object____ctor)(
                  &a12,
                  v67,
                  a14,
                  M_Method_System_Collections_Generic_KeyValuePair_Transform__Transform___ctor__);
          if ( v68 == 0 )
            goto LABEL_89;
          v23 = a12;
          v24 = a13;
          v69 = *(_QWORD *)(v68 + 16);
          v70 = M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___Add__;
          ++*(_DWORD *)(v68 + 28);
          if ( v69 == 0 )
            goto LABEL_89;
          v71 = *(int *)(v68 + 24);
          if ( (unsigned int)v71 >= *(_DWORD *)(v69 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____AddWithResize)(
              v68,
              v23,
              v24,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 32) + 192LL) + 112LL));
          }
          else
          {
            v72 = v69 + 16 * v71;
            *(_DWORD *)(v68 + 24) = v71 + 1;
            *(_QWORD *)(v72 + 32) = v23;
            *(_QWORD *)(v72 + 40) = v24;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v72 + 32, 0);
          }
          v22 = *(_QWORD *)(a1 + 104);
          if ( v22 == 0 )
            goto LABEL_89;
          v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                  v22,
                  v67,
                  a14,
                  M_Method_System_Collections_Generic_Dictionary_Transform__Transform__set_Item__);
        }
        v63 = *(_DWORD *)(v64 + 24);
        if ( (int)++v65 >= v63 )
          goto LABEL_80;
      }
      goto LABEL_90;
    }
  }
LABEL_80:
  GrahamVR_BTM_GrahamVRBtmGoreBody__ReStump(a1, v79[5], StringLiteral_shouder_L);
  GrahamVR_BTM_GrahamVRBtmGoreBody__ReStump(a1, v79[6], StringLiteral_shouder_R);
  GrahamVR_BTM_GrahamVRBtmGoreBody__ReStump(a1, v79[9], StringLiteral_Bone_004);
  v22 = a2;
  if ( a2 != 0 )
  {
    *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                              a2,
                              1,
                              M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
    v73 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    GrahamVR_BTM_GrahamVRBtmGoreBody__IgnorePlayers(v73);
    GrahamVR_BTM_GrahamVRBtmGoreBody__CacheShoulders(a1);
    GrahamVR_BTM_GrahamVRBtmGoreBody__ConcealGore(a1);
    GrahamVR_BTM_GrahamVRBtmGoreBody__Follow(a1);
    v74 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v74, 0) & 1) != 0 )
    {
      v22 = *v61;
      if ( *v61 != 0 )
      {
LABEL_87:
        *(float *)(a1 + 136) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
        *(_DWORD *)(a1 + 140) = v75;
        *(_DWORD *)(a1 + 144) = v76;
        return;
      }
    }
    else
    {
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v22 != 0 )
        goto LABEL_87;
    }
  }
LABEL_89:
  v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2D83BE0)(v22, v23, v24);
LABEL_90:
  v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
  GrahamVR_BTM_GrahamVRBtmGoreBody__TryColour(v77, v78);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private static bool TryColour(GrahamVRNetworkPlayer p, out Color c)
// RVA 0x2F65D8C-0x2F65F60
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__TryColour(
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
        int a11,
        _QWORD *a12)
{
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 result; // x0
  int v24; // s1
  int v25; // s2
  __int64 v26; // x0
  int v27; // w1
  _QWORD **v28; // x19
  int v29; // w20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2

  if ( (unk_6E34918 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    unk_6E34918 = 1;
  }
  __asm { FMOV            V0.4S, #1.0 }
  a12 = nullptr;
  a11 = 0;
  *(_OWORD *)a2 = _Q0;
  if ( a1 == 0 )
    goto LABEL_16;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
    return 0;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v20 == 0 )
    goto LABEL_16;
  v21 = *(_QWORD *)(v20 + 128);
  if ( v21 == 0 )
    return 0;
  v22 = *(_QWORD *)(v21 + 56);
  if ( v22 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v22,
            StringLiteral_Colour,
            &a12,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0 )
    {
      result = (__int64)a12;
      if ( a12 == nullptr )
        return result;
      if ( *a12 == unk_6E4F698 )
      {
        *(float *)a2 = ((float (*)(void))UnityEngine_JsonUtility__FromJson_Color_)();
        *(_DWORD *)(a2 + 4) = v24;
        *(_DWORD *)(a2 + 8) = v25;
        *(_DWORD *)(a2 + 12) = 1065353216;
        return 1;
      }
    }
    return 0;
  }
LABEL_16:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v27 == 1 )
  {
    v28 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(*(_QWORD *)(a1 + 16), **v28) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v28;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v29 = a11;
    *(&a10 + a11) = (__int64)*v28;
    a11 = v29 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a11 = v29;
    return 0;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__ReStump(v31, v32, v33);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void ReStump(GrahamVRGoreRagdoll.Limb l, string bone)
// RVA 0x2F65F60-0x2F66068
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__ReStump(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0

  if ( (unk_6E348F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348F8 = 1;
  }
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
  result = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v6, a3);
  if ( a2 != 0 )
  {
    v8 = result;
    v9 = *(_QWORD *)(a2 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_QWORD *)(a2 + 40) != 0 )
          JUMPOUT(0x6301CCC);
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_BTM_GrahamVRBtmGoreBody__IgnorePlayers(v10);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private static void IgnorePlayers(Collider[] cols)
// RVA 0x2F66068-0x2F6640C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__IgnorePlayers(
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
  __int64 v15; // x20
  __int64 Root; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  int v21; // w8
  __int64 v22; // x21
  __int64 v23; // x25
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  unsigned __int64 v27; // x24
  __int64 v28; // x21
  __int128 v29; // q0
  __int64 v30; // x22
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E348F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E348F9 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
  {
    v17 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
    if ( v17 == 0
      || (v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v17, 0)) == 0
      || (v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                  v18,
                  1,
                  M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0),
          v15 == 0) )
    {
LABEL_41:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_42:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
      v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
      v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
      return GrahamVR_BTM_GrahamVRBtmGoreBody__CacheShoulders(v33);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
      v15,
      v19,
      M_Method_System_Collections_Generic_List_Collider__AddRange__);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
  if ( result == 0 )
    goto LABEL_41;
  v21 = *(_DWORD *)(result + 24);
  v22 = result;
  if ( v21 >= 1 )
  {
    v23 = 0;
    while ( (unsigned int)v23 < v21 )
    {
      v24 = *(_QWORD *)(v22 + 32 + 8 * v23);
      if ( v24 == 0 )
        goto LABEL_41;
      v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              v24,
              1,
              M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
      if ( v15 == 0 )
        goto LABEL_41;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
                 v15,
                 v25,
                 M_Method_System_Collections_Generic_List_Collider__AddRange__);
      v21 = *(_DWORD *)(v22 + 24);
      if ( (int)++v23 >= v21 )
        goto LABEL_19;
    }
    goto LABEL_42;
  }
LABEL_19:
  if ( a1 == 0 )
    goto LABEL_41;
  v26 = *(_QWORD *)(a1 + 24);
  if ( (int)v26 >= 1 )
  {
    v27 = 0;
    while ( v27 < (unsigned int)v26 )
    {
      v28 = *(_QWORD *)(a1 + 8 * v27 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0);
      if ( (result & 1) != 0 )
      {
        if ( v15 == 0 )
          goto LABEL_41;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v15,
          M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
        v29 = *(_OWORD *)&a10;
        a10 = 0;
        a11 = &a13;
        a13 = v29;
        a14 = a12;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
               & 1) != 0 )
        {
          v30 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v30, v28, 0) & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                v28,
                v30,
                1,
                0);
            }
          }
        }
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      }
      LODWORD(v26) = *(_DWORD *)(a1 + 24);
      if ( (__int64)++v27 >= (int)v26 )
        return result;
    }
    goto LABEL_42;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void CacheShoulders()
// RVA 0x2F6640C-0x2F666A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__CacheShoulders(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  _QWORD *v4; // x23
  __int64 v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x22
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x24
  int v13; // s1
  int v14; // s2
  int v15; // s3
  __int64 v16; // x23
  int v17; // s1
  int v18; // s2
  int v19; // s3
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 result; // x0
  __int64 v24; // x0

  if ( (unk_6E348FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_shouder_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_uparm_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_shouder_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_uparm_L);
    unk_6E348FE = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
  v3 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v2, StringLiteral_shouder_L);
  *(_QWORD *)(a1 + 184) = v3;
  v4 = (_QWORD *)(a1 + 184);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v3);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v6 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v5, StringLiteral_shouder_R);
  *(_QWORD *)(a1 + 192) = v6;
  v7 = (_QWORD *)(a1 + 192);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v6);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v9 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v8, StringLiteral_uparm_L);
  *(_QWORD *)(a1 + 200) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v9);
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v11 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v10, StringLiteral_uparm_R);
  *(_QWORD *)(a1 + 208) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v11);
  v12 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) != 0 )
  {
    if ( *v4 == 0 )
      goto LABEL_26;
    *(float *)(a1 + 232) = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*v4, 0);
    *(_DWORD *)(a1 + 236) = v13;
    *(_DWORD *)(a1 + 240) = v14;
    *(_DWORD *)(a1 + 244) = v15;
  }
  v16 = *v7;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
  {
    if ( *v7 == 0 )
      goto LABEL_26;
    *(float *)(a1 + 248) = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*v7, 0);
    *(_DWORD *)(a1 + 252) = v17;
    *(_DWORD *)(a1 + 256) = v18;
    *(_DWORD *)(a1 + 260) = v19;
  }
  v20 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 104);
    if ( v21 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
        v21,
        *(_QWORD *)(a1 + 200),
        a1 + 216,
        M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__);
      goto LABEL_20;
    }
LABEL_26:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGoreBody__ConcealGore(v24);
  }
LABEL_20:
  v22 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 104) != 0 )
      JUMPOUT(0x48AADC4);
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void ConcealGore()
// RVA 0x2F666A0-0x2F669A8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__ConcealGore(
        __int64 result,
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
  __int64 v14; // x19
  int v15; // w8
  __int64 v16; // x8
  int v17; // w2
  int v18; // w9
  __int64 v19; // x0
  int v20; // w8
  __int64 v21; // x20
  int i; // w23
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x10
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x8
  int v32; // w2
  int v33; // w9
  __int64 v34; // x0
  __int64 v35; // x20
  int v36; // w1
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0

  v14 = result;
  if ( (unk_6E34900 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34900 = 1;
  }
  v15 = *(unsigned __int8 *)(v14 + 160);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  *(_DWORD *)(v14 + 176) = -1082130432;
  if ( v15 != 0 && *(_BYTE *)(v14 + 49) == 0 && *(_BYTE *)(v14 + 48) == 0 )
  {
    v16 = *(_QWORD *)(v14 + 168);
    *(_BYTE *)(v14 + 160) = 0;
    if ( v16 == 0 )
      goto LABEL_34;
    v17 = *(_DWORD *)(v16 + 24);
    v18 = *(_DWORD *)(v16 + 28) + 1;
    *(_DWORD *)(v16 + 24) = 0;
    *(_DWORD *)(v16 + 28) = v18;
    if ( v17 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v16 + 16), 0);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            v14,
            0,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    if ( v19 == 0 )
      goto LABEL_34;
    v20 = *(_DWORD *)(v19 + 24);
    v21 = v19;
    if ( v20 >= 1 )
    {
      for ( i = 0; i < v20; ++i )
      {
        if ( i >= (unsigned int)v20 )
          goto LABEL_35;
        v23 = v21 + 8LL * i;
        v24 = *(_QWORD *)(v23 + 32);
        if ( v24 == 0 )
          goto LABEL_34;
        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(*(_QWORD *)(v23 + 32), 0);
        if ( (v19 & 1) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v24, 0, 0);
          v25 = *(_QWORD *)(v14 + 168);
          if ( v25 == 0 )
            goto LABEL_34;
          v26 = *(_QWORD *)(v25 + 16);
          ++*(_DWORD *)(v25 + 28);
          if ( v26 == 0 )
            goto LABEL_34;
          v27 = *(int *)(v25 + 24);
          if ( (unsigned int)v27 >= *(_DWORD *)(v26 + 24) )
          {
            v19 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v28 = v26 + 8 * v27;
            *(_DWORD *)(v25 + 24) = v27 + 1;
            *(_QWORD *)(v28 + 32) = v24;
            v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v24);
          }
        }
        v20 = *(_DWORD *)(v21 + 24);
      }
    }
    v29 = *(_QWORD *)(v14 + 128);
    if ( v29 == 0 )
      goto LABEL_34;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v29,
      M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a12,
                     M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
          goto LABEL_30;
        }
        v30 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) == 0 );
      if ( v30 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v30, 1, 0);
    }
    while ( 1 )
    {
      v34 = ((__int64 (*)(void))unk_2D83BE0)();
      v35 = v34;
      if ( v36 != 1 )
        goto LABEL_39;
      v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
      a10 = v37;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a11,
                 M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
      if ( v37 != 0 )
      {
        v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
LABEL_39:
        ((void (__fastcall *)(__int64 *))unk_296B400)(&a10);
        v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
        v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
        return GrahamVR_BTM_GrahamVRBtmGoreBody__Follow(v39);
      }
LABEL_30:
      v31 = *(_QWORD *)(v14 + 128);
      if ( v31 != 0 )
        break;
LABEL_34:
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_35:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v19);
    }
    v32 = *(_DWORD *)(v31 + 24);
    v33 = *(_DWORD *)(v31 + 28) + 1;
    *(_DWORD *)(v31 + 24) = 0;
    *(_DWORD *)(v31 + 28) = v33;
    if ( v32 >= 1 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v31 + 16), 0);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void Follow()
// RVA 0x2F669A8-0x2F66C08
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Follow(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x1
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x23
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3

  if ( (unk_6E348FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Transform__Transform__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Transform__Transform__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348FC = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( (signed int)v3 < *(_DWORD *)(v2 + 24) )
    {
      v4 = ((__int64 (*)(void))System_Collections_Generic_List_KeyValuePair_object__object____get_Item)();
      if ( *(_QWORD *)(a1 + 96) == 0 )
        goto LABEL_25;
      v5 = v4;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____get_Item)(
        *(_QWORD *)(a1 + 96),
        v3,
        M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___get_Item__);
      v7 = v6;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) != 0 )
        {
          v8 = *(_QWORD *)(a1 + 112);
          if ( v8 == 0 )
            goto LABEL_25;
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                  v8,
                  v5,
                  M_Method_System_Collections_Generic_HashSet_Transform__Contains__)
              & 1) == 0 )
          {
            v9 = *(_QWORD *)(a1 + 72);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v5, v9, 0) & 1) != 0 )
            {
              if ( v7 == 0 )
                goto LABEL_25;
              v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
              v12 = v11;
              v14 = v13;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
              if ( v5 == 0 )
                goto LABEL_25;
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                v5,
                0,
                v10,
                v12,
                v14,
                v15,
                v16,
                v17,
                v18);
            }
            else
            {
              if ( v7 == 0 )
                goto LABEL_25;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v7, 0);
              if ( v5 == 0 )
                goto LABEL_25;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localPosition)(v5, 0);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v7, 0);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v5, 0);
            }
          }
        }
      }
      v2 = *(_QWORD *)(a1 + 96);
      ++v3;
      if ( v2 == 0 )
        goto LABEL_25;
    }
  }
  else
  {
LABEL_25:
    ((void (*)(void))unk_2D83BE0)();
  }
  GrahamVR_BTM_GrahamVRBtmGoreBody__HoldShoulder(
    a1,
    *(_QWORD *)(a1 + 184),
    *(_QWORD *)(a1 + 200),
    *(_QWORD *)(a1 + 216),
    *(float *)(a1 + 232),
    *(float *)(a1 + 236),
    *(float *)(a1 + 240),
    *(float *)(a1 + 244));
  return GrahamVR_BTM_GrahamVRBtmGoreBody__HoldShoulder(
           a1,
           *(_QWORD *)(a1 + 192),
           *(_QWORD *)(a1 + 208),
           *(_QWORD *)(a1 + 224),
           *(float *)(a1 + 248),
           *(float *)(a1 + 252),
           *(float *)(a1 + 256),
           *(float *)(a1 + 260));
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public static GrahamVRBtmGoreBody SpawnDummy(int actor, Vector3 pos, Quaternion rot, float scale, Color colour)
// RVA 0x2F66C08-0x2F6702C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__SpawnDummy(
        unsigned int a1,
        float a2,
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
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34)
{
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x1
  __int64 v52; // x2
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x21
  __int64 v59; // x19
  __int64 v60; // x1
  __int64 v61; // x2
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  __int64 v67; // x0
  __int64 v68; // x19
  __int64 v69; // x19
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x21
  __int64 v75; // x21
  __int64 v76; // x0
  __int64 v77; // x21
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v82; // x0
  __int64 v83; // x1
  __int64 v84; // x2
  float v85; // s0
  float v86; // s1
  float v87; // s2
  float v88; // s3
  float v89; // s4

  HIDWORD(a26) = a1;
  if ( (unk_6E348F4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmGoreBody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Test_Dummy_);
    unk_6E348F4 = 1;
  }
  v43 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v43 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v44 = *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0) & 1) == 0 )
  {
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
            StringLiteral_Gore_GoreTubby,
            M_Method_UnityEngine_Resources_Load_GameObject___);
    v46 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    v47 = v45;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
      v46 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    }
    v48 = *(_QWORD *)(v46 + 184);
    *(_QWORD *)(v48 + 8) = v47;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 8, v47);
  }
  v49 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v49 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v50 = *(_QWORD *)(*(_QWORD *)(v49 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v58 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v50, 0) & 1) == 0 )
    return v58;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v59 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a1, v51, v52, v53, v54, v55, v56, v57);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v59, 0) & 1) != 0 )
  {
    if ( v59 == 0 )
      goto LABEL_51;
    GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v59, v60, v61, v62, v63, v64, v65, v66);
  }
  v67 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v67 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v68 = *(_QWORD *)(*(_QWORD *)(v67 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v69 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
          v68,
          M_Method_UnityEngine_Object_Instantiate_GameObject____2,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8);
  v70 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a26 + 4, 0);
  v71 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_BTM_Test_Dummy_,
          v70,
          0);
  if ( v69 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v69, v71, 0);
  v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v69,
          M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v72, 0) & 1) != 0 )
  {
    v73 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v73 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v74 = **(_QWORD **)(v73 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v74, 0, 0) & 1) != 0 )
    {
      if ( v72 == 0 )
        goto LABEL_51;
      v75 = *(_QWORD *)(v72 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v75, 0) & 1) != 0 )
      {
        v76 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        v77 = *(_QWORD *)(v72 + 32);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v76 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        **(_QWORD **)(v76 + 184) = v77;
        ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
          *(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL),
          v77);
      }
    }
    v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v69,
            M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmGoreBody___);
    if ( v78 == 0 )
      goto LABEL_51;
    v58 = v78;
    if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__InitDummy(
            v78,
            HIDWORD(a26),
            v72,
            a9,
            *(float *)&a33,
            *((float *)&a33 + 1),
            *(float *)&a34,
            *((float *)&a34 + 1))
        & 1) != 0 )
    {
      v79 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v79 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
      }
      v80 = **(_QWORD **)(v79 + 184);
      if ( v80 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
          v80,
          HIDWORD(a26),
          v58,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__set_Item__);
        return v58;
      }
LABEL_51:
      v82 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmGoreBody__InitDummy(v82, v83, v84, v85, v86, v87, v88, v89);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v69, 0);
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private bool InitDummy(int actor, GrahamVRGoreRagdoll rag, float scale, Color colour)
// RVA 0x2F6702C-0x2F674A8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__InitDummy(
        __int64 a1,
        int a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x21
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x8
  __int64 v26; // x20
  unsigned __int64 v27; // x24
  __int64 v28; // x21
  int v29; // w8
  __int64 v30; // x20
  __int64 v31; // x24
  __int64 v32; // x21
  int v33; // w8
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x20
  char v39; // w20
  __int64 v40; // x0
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x21
  long double v51; // q0
  int v52; // s1
  int v53; // s2
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x2

  if ( (unk_6E348F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Rigidbody____bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody_HeldByFist__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Pose);
    unk_6E348F5 = 1;
  }
  *(_QWORD *)(a1 + 40) = a3;
  *(_BYTE *)(a1 + 49) = 1;
  *(_DWORD *)(a1 + 32) = a2;
  v16 = ((__int64 (*)(void))unk_2D838E4)();
  if ( a3 == 0 )
    goto LABEL_40;
  *(_DWORD *)(a3 + 316) = a2;
  v17 = M_System_Func_Rigidbody____bool__TypeInfo;
  *(_BYTE *)(a3 + 288) = 1;
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
    v18,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody_HeldByFist__,
    0);
  *(_QWORD *)(a3 + 280) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 280, v18);
  *(_QWORD *)(a3 + 260) = 0x456D80003DB851ECLL;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v20 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  v21 = v19;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    v20 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 8LL);
  if ( v16 == 0 )
    goto LABEL_40;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v16, 0);
  if ( v16 == 0 )
    goto LABEL_40;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v16, 0);
  if ( v21 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v21,
    0,
    v22 * a4,
    v23 * a4,
    v24 * a4);
  GrahamVR_GrahamVRGoreRagdoll__Paint(a3, 0, a5, a6, a7, a8);
  v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
  if ( v16 == 0 )
    goto LABEL_40;
  v25 = *(_QWORD *)(v16 + 24);
  v26 = v16;
  if ( (int)v25 >= 1 )
  {
    v27 = 0;
    while ( v27 < (unsigned int)v25 )
    {
      v28 = *(_QWORD *)(v26 + 32 + 8 * v27);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v28, 0);
      LODWORD(v25) = *(_DWORD *)(v26 + 24);
      if ( (__int64)++v27 >= (int)v25 )
        goto LABEL_16;
    }
    goto LABEL_39;
  }
LABEL_16:
  v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
  if ( v16 != 0 )
  {
    v29 = *(_DWORD *)(v16 + 24);
    v30 = v16;
    if ( v29 >= 1 )
    {
      v31 = 0;
      while ( (unsigned int)v31 < v29 )
      {
        v32 = *(_QWORD *)(v30 + 32 + 8 * v31);
        if ( v32 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
          *(_QWORD *)(v30 + 32 + 8 * v31),
          1,
          0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v32, 0, 0);
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v32, 0, 0);
        v29 = *(_DWORD *)(v30 + 24);
        if ( (int)++v31 >= v29 )
          goto LABEL_22;
      }
LABEL_39:
      v16 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_40;
    }
LABEL_22:
    v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    if ( v16 != 0 )
    {
      v33 = *(_DWORD *)(v16 + 24);
      v34 = v16;
      if ( v33 < 1 )
      {
LABEL_28:
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
        v37 = GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v36, StringLiteral_Bone);
        *(_QWORD *)(a1 + 72) = v37;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v37);
        v38 = *(_QWORD *)(a1 + 72);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0);
        if ( (v39 & 1) != 0 )
        {
          v40 = GrahamVR_BTM_GrahamVRBtmGoreBody__Mirror(a1, *(_QWORD *)(a1 + 72), 0);
          *(_QWORD *)(a1 + 80) = v40;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v40);
          v41 = *(_QWORD *)(a1 + 80);
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v42, StringLiteral__Pose, 0);
          if ( v41 == 0 )
            goto LABEL_40;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v41, v16, 0);
          v50 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                  a1,
                  1,
                  M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
          GrahamVR_BTM_GrahamVRBtmGoreBody__IgnorePlayers(v50, v43, v44, v45, v46, v47, v48, v49);
          *(__n128 *)&v51 = GrahamVR_BTM_GrahamVRBtmGoreBody__Follow(a1);
          v16 = *(_QWORD *)(a1 + 72);
          if ( v16 == 0 )
            goto LABEL_40;
          *(float *)(a1 + 136) = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_position)(
                                   v16,
                                   0,
                                   v51);
          *(_DWORD *)(a1 + 140) = v52;
          *(_DWORD *)(a1 + 144) = v53;
        }
        return v39 & 1;
      }
      v35 = 0;
      while ( (unsigned int)v35 < v33 )
      {
        v16 = *(_QWORD *)(v34 + 32 + 8 * v35);
        if ( v16 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
          v16,
          1,
          0);
        v33 = *(_DWORD *)(v34 + 24);
        if ( (int)++v35 >= v33 )
          goto LABEL_28;
      }
      goto LABEL_39;
    }
  }
LABEL_40:
  v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return GrahamVR_BTM_GrahamVRBtmGoreBody__Mirror(v55, v56, v57);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private Transform Mirror(Transform t, Transform parent)
// RVA 0x2F674A8-0x2F67A08
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Mirror(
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
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 *v20; // x2
  __int64 v21; // x23
  float v22; // s8
  float v23; // s1
  float v24; // s9
  float v25; // s2
  float v26; // s10
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  __int64 v31; // x22
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x8
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x8
  __int64 v45; // x9
  _DWORD *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x9
  __int64 *v51; // x8
  __int64 *i; // x22
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x21
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  int v62; // w1
  __int64 v63; // x0
  __int64 v64; // x0

  v14 = 115556352;
  if ( (unk_6E348F6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Transform__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_p);
    unk_6E348F6 = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
  if ( (v18 & 1) != 0 )
  {
    v14 = StringLiteral_p;
  }
  else
  {
    if ( a2 == 0 )
      goto LABEL_63;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v21, v14, 0);
  if ( v21 == 0 )
    goto LABEL_63;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
  if ( (v18 & 1) != 0 )
  {
    if ( v14 == 0 )
      goto LABEL_63;
    v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v14, a3, 0, 0);
    if ( a2 == 0 )
      goto LABEL_63;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(a2, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localPosition)(v14, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a2, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v14, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(a2, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localScale)(v14, 0);
  }
  else
  {
    if ( a2 == 0 )
      goto LABEL_63;
    v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    v24 = v23;
    v26 = v25;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
    if ( v14 == 0 )
      goto LABEL_63;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v14,
      0,
      v22,
      v24,
      v26,
      v27,
      v28,
      v29,
      v30);
  }
  v31 = *(_QWORD *)(a1 + 96);
  a10 = 0;
  a11 = nullptr;
  v18 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_Collections_Generic_KeyValuePair_object__object____ctor)(
          &a10,
          a2,
          v14,
          M_Method_System_Collections_Generic_KeyValuePair_Transform__Transform___ctor__);
  if ( v31 == 0 )
    goto LABEL_63;
  v32 = *(_QWORD *)(v31 + 16);
  v19 = a10;
  v20 = a11;
  v33 = M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform___Add__;
  ++*(_DWORD *)(v31 + 28);
  if ( v32 == 0 )
    goto LABEL_63;
  v34 = *(int *)(v31 + 24);
  if ( (unsigned int)v34 >= *(_DWORD *)(v32 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____AddWithResize)(
      v31,
      v19,
      v20,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 192LL) + 112LL));
  }
  else
  {
    v35 = v32 + 16 * v34;
    *(_DWORD *)(v31 + 24) = v34 + 1;
    *(_QWORD *)(v35 + 32) = v19;
    *(_QWORD *)(v35 + 40) = v20;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v35 + 32, 0);
  }
  v18 = *(_QWORD *)(a1 + 104);
  if ( v18 == 0 )
    goto LABEL_63;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v18,
    a2,
    v14,
    M_Method_System_Collections_Generic_Dictionary_Transform__Transform__set_Item__);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a2, 0);
  a14 = v36;
  a10 = 0;
  a11 = &a14;
  a12 = &a13;
  if ( v36 != 0 )
  {
    v37 = v36;
    while ( 1 )
    {
      v38 = *(_QWORD *)v37;
      v39 = *(unsigned __int16 *)(*(_QWORD *)v37 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v37 + 302LL) != 0 )
      {
        v40 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v40 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v39;
          v40 += 4;
          if ( v39 == 0 )
            goto LABEL_31;
        }
        v41 = v38 + 16LL * *v40 + 312;
      }
      else
      {
LABEL_31:
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v37,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))v41)(v37, *(_QWORD *)(v41 + 8));
      if ( (v42 & 1) == 0 )
        goto LABEL_50;
      v43 = a14;
      if ( a14 == 0 )
        goto LABEL_62;
      v44 = *(_QWORD *)a14;
      v45 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v46 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
        while ( *((_QWORD *)v46 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v45;
          v46 += 4;
          if ( v45 == 0 )
            goto LABEL_39;
        }
        v47 = v44 + 16LL * (*v46 + 1) + 312;
      }
      else
      {
LABEL_39:
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))v47)(v43, *(_QWORD *)(v47 + 8));
      v49 = v48;
      if ( v48 != 0 )
      {
        v50 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v48 + 304LL) < (unsigned int)v50
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 200LL) + 8 * v50 - 8) != M_UnityEngine_Transform_TypeInfo )
        {
          break;
        }
      }
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__IsBone(v49) & 1) != 0 )
        GrahamVR_BTM_GrahamVRBtmGoreBody__Mirror(a1, v49, v14);
      v37 = a14;
      if ( a14 == 0 )
        goto LABEL_49;
    }
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v48);
LABEL_62:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_63:
    ((void (__fastcall *)(__int64, __int64, __int64 *))unk_2D83BE0)(v18, v19, v20);
    goto LABEL_64;
  }
LABEL_49:
  ((void (*)(void))unk_2D83BE0)();
LABEL_50:
  a1 = 0;
  v51 = &a14;
  for ( i = &a13; ; i = a12 )
  {
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v51, M_System_IDisposable_TypeInfo);
    *i = v53;
    if ( v53 != 0 )
    {
      v54 = *(_QWORD *)v53;
      v55 = v53;
      v56 = *(unsigned __int16 *)(*(_QWORD *)v53 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v53 + 302LL) != 0 )
      {
        v57 = (int *)(*(_QWORD *)(v54 + 176) + 8LL);
        while ( *((_QWORD *)v57 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v56;
          v57 += 4;
          if ( v56 == 0 )
            goto LABEL_56;
        }
        v58 = v54 + 16LL * *v57 + 312;
      }
      else
      {
LABEL_56:
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v53, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v58)(v55, *(_QWORD *)(v58 + 8));
    }
    if ( a1 == 0 )
      return v14;
LABEL_64:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v61 = v60;
    if ( v62 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v60);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v51 = a11;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v63 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v61);
  v64 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v63);
  return GrahamVR_BTM_GrahamVRBtmGoreBody__IsBone(v64);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private static bool IsBone(Transform t)
// RVA 0x2F67A08-0x2F67AB0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__IsBone(__int64 a1)
{
  __int64 v2; // x0
  char v3; // w8
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E348F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stump);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_End_);
    unk_6E348F7 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    if ( v2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v2, StringLiteral_Stump, 0) & 1) != 0 )
      {
        v3 = 0;
        return v3 & 1;
      }
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      if ( v4 != 0 )
      {
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v4, StringLiteral_End_, 0) ^ 1;
        return v3 & 1;
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public Transform get_DummyPose()
// RVA 0x2F67AB0-0x2F67AC8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 49) != 0 )
    return *(_QWORD *)(a1 + 80);
  else
    return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void HideOriginal()
// RVA 0x2F67AC8-0x2F67C4C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__HideOriginal(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x21
  __int64 v3; // x8
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x8
  __int64 v11; // x0

  v1 = result;
  if ( (unk_6E348FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Contains__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348FA = 1;
  }
  v2 = *(_QWORD *)(v1 + 120);
  if ( v2 == 0 )
  {
LABEL_21:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__LateUpdate(v11);
  }
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v3 )
    {
      v5 = *(_QWORD *)(v2 + 32 + 8 * v4);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
      if ( (result & 1) != 0 )
      {
        if ( v5 == 0 )
          goto LABEL_21;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v5, 0);
        if ( (result & 1) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v5, 0, 0);
          v6 = *(_QWORD *)(v1 + 128);
          if ( v6 == 0 )
            goto LABEL_21;
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                     v6,
                     v5,
                     M_Method_System_Collections_Generic_List_Renderer__Contains__);
          if ( (result & 1) == 0 )
          {
            v7 = *(_QWORD *)(v1 + 128);
            if ( v7 == 0 )
              goto LABEL_21;
            v8 = *(_QWORD *)(v7 + 16);
            ++*(_DWORD *)(v7 + 28);
            if ( v8 == 0 )
              goto LABEL_21;
            v9 = *(int *)(v7 + 24);
            if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 24) )
            {
              result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v10 = v8 + 8 * v9;
              *(_DWORD *)(v7 + 24) = v9 + 1;
              *(_QWORD *)(v10 + 32) = v5;
              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v5);
            }
          }
        }
      }
      LODWORD(v3) = *(_DWORD *)(v2 + 24);
      if ( (__int64)++v4 >= (int)v3 )
        return result;
    }
    goto LABEL_22;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void LateUpdate()
// RVA 0x2F67C4C-0x2F68138
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__LateUpdate(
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
  int v15; // w8
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  int v25; // w8
  __int64 v26; // x20
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  long double v34; // q0
  __int64 v35; // x20
  __int64 v36; // x0
  float v37; // s8
  float32x2_t v38; // d9
  float32x2_t v39; // d0
  unsigned __int32 v40; // s1
  float v41; // s2
  float v42; // s11
  float32x2_t v43; // d10
  double v44; // d0
  __int64 v45; // x0
  int v46; // s1
  int v47; // s2
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x8
  int v51; // w2
  int v52; // w9
  __int64 v53; // x20
  __int64 v54; // x20
  __int64 v55; // x20
  __int64 v56; // x0
  float v57; // s0
  __int64 v58; // x1
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  __int64 v65; // x0
  __int64 v66; // x20
  int v67; // w1
  __int64 v68; // x20
  __int64 v69; // x0
  __int64 v70; // x0

  if ( (unk_6E348FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348FB = 1;
  }
  v15 = *(unsigned __int8 *)(a1 + 48);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v15 == 0 )
  {
    v25 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( *(_BYTE *)(a1 + 49) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 80);
      if ( v25 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
        goto LABEL_22;
    }
    else
    {
      v53 = *(_QWORD *)(a1 + 56);
      if ( v25 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0) & 1) != 0 )
      {
        v54 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0) & 1) != 0 )
        {
          v55 = *(_QWORD *)(a1 + 80);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v55, 0) & 1) != 0 )
          {
            v56 = *(_QWORD *)(a1 + 56);
            if ( v56 == 0 )
              goto LABEL_66;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v56, 0) & 1) != 0 )
            {
              if ( *(_BYTE *)(a1 + 160) != 0
                && (GrahamVR_BTM_GrahamVRBtmGoreBody__HideOriginal(a1), *(_BYTE *)(a1 + 160) != 0)
                && *(float *)(a1 + 176) < 0.0
                && (GrahamVR_BTM_GrahamVRBtmGoreBody__Untouched(a1) & 1) != 0 )
              {
                v57 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 1.5;
                *(float *)(a1 + 176) = v57;
              }
              else
              {
                if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__Untouched(a1) & 1) == 0 )
                {
                  *(_DWORD *)(a1 + 176) = -1082130432;
                  goto LABEL_22;
                }
                v57 = *(float *)(a1 + 176);
              }
              if ( v57 > 0.0 && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 176) )
                GrahamVR_BTM_GrahamVRBtmGoreBody__ConcealGore(a1, v58, v59, v60, v61, v62, v63, v64);
LABEL_22:
              *(__n128 *)&v34 = GrahamVR_BTM_GrahamVRBtmGoreBody__Follow(a1);
              GrahamVR_BTM_GrahamVRBtmGoreBody__EaseBack(a1, v34);
              GrahamVR_BTM_GrahamVRBtmGoreBody__ApplyTugs(a1);
              v35 = *(_QWORD *)(a1 + 72);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) != 0
                && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) > 0.0 )
              {
                v36 = *(_QWORD *)(a1 + 72);
                if ( v36 == 0 )
                  goto LABEL_66;
                v37 = *(float *)(a1 + 156);
                v38.n64_u64[0] = *(unsigned __int64 *)(a1 + 148);
                v39.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v36, 0);
                v39.n64_u32[1] = v40;
                v42 = v41 - *(float *)(a1 + 144);
                v43.n64_u64[0] = vsub_f32(v39, *(float32x2_t *)(a1 + 136)).n64_u64[0];
                v44 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                v45 = *(_QWORD *)(a1 + 72);
                *(float *)(a1 + 156) = v37 + (float)((float)((float)(v42 / *(float *)&v44) - v37) * 0.5);
                *(float32x2_t *)(a1 + 148) = vadd_f32(
                                               v38,
                                               vmul_f32(
                                                 vsub_f32(vdiv_f32(v43, vdup_lane_s32(*(int32x2_t *)&v44, 0)), v38),
                                                 (float32x2_t)0x3F0000003F000000LL));
                if ( v45 == 0 )
                  goto LABEL_66;
                *(float *)(a1 + 136) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                         v45,
                                         0);
                *(_DWORD *)(a1 + 140) = v46;
                *(_DWORD *)(a1 + 144) = v47;
              }
              return;
            }
          }
        }
      }
    }
    GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(a1, v27, v28, v29, v30, v31, v32, v33);
    return;
  }
  v16 = *(_QWORD *)(a1 + 128);
  if ( v16 == 0 )
    goto LABEL_66;
  if ( *(_DWORD *)(v16 + 24) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) == 0 )
      goto LABEL_29;
    v18 = *(_QWORD *)(a1 + 56);
    if ( v18 == 0 )
      goto LABEL_66;
    v19 = *(_QWORD *)(v18 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
      goto LABEL_29;
    v20 = *(_QWORD *)(a1 + 56);
    if ( v20 == 0 )
      goto LABEL_66;
    v21 = *(_QWORD *)(v20 + 40);
    if ( v21 == 0 )
      goto LABEL_66;
    v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
    if ( (float)((float)((float)((float)(v22 - *(float *)(a1 + 284)) * (float)(v22 - *(float *)(a1 + 284)))
                       + (float)((float)(v23 - *(float *)(a1 + 288)) * (float)(v23 - *(float *)(a1 + 288))))
               + (float)((float)(v24 - *(float *)(a1 + 292)) * (float)(v24 - *(float *)(a1 + 292)))) <= 16.0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) <= *(float *)(a1 + 280) )
    {
      GrahamVR_BTM_GrahamVRBtmGoreBody__HideOriginal(a1);
    }
    else
    {
LABEL_29:
      v48 = *(_QWORD *)(a1 + 128);
      if ( v48 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v48,
          M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          do
          {
            if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a12,
                    M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
              goto LABEL_38;
            }
            v49 = a14;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
          }
          while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v49, 0) & 1) == 0 );
          if ( v49 == 0 )
            break;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v49, 1, 0);
        }
        ((void (*)(void))unk_2D83BE0)();
      }
      do
      {
LABEL_66:
        v65 = ((__int64 (*)(void))unk_2D83BE0)();
        v66 = v65;
        if ( v67 != 1 )
          goto LABEL_69;
        v68 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v65);
        a10 = v68;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
        if ( v68 != 0 )
        {
          v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v68);
LABEL_69:
          ((void (__fastcall *)(__int64 *))unk_296B400)(&a10);
          v69 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
          v70 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v69);
          GrahamVR_BTM_GrahamVRBtmGoreBody__Untouched(v70);
          return;
        }
LABEL_38:
        v50 = *(_QWORD *)(a1 + 128);
      }
      while ( v50 == 0 );
      v51 = *(_DWORD *)(v50 + 24);
      v52 = *(_DWORD *)(v50 + 28) + 1;
      *(_DWORD *)(v50 + 24) = 0;
      *(_DWORD *)(v50 + 28) = v52;
      if ( v51 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v50 + 16), 0);
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private bool Untouched()
// RVA 0x2F68138-0x2F68234
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Untouched(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 result; // x0
  unsigned int v10; // w20
  __int64 v11; // x0
  __int64 v12; // x0
  long double v13; // q0

  if ( (unk_6E34901 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Count__);
    unk_6E34901 = 1;
  }
  if ( *(_BYTE *)(a1 + 48) != 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 264);
  if ( v4 == 0 )
    goto LABEL_20;
  if ( *(int *)(v4 + 24) > 0 )
    return 0;
  v5 = *(_QWORD *)(a1 + 296);
  if ( v5 == 0 )
    goto LABEL_20;
  if ( *(int *)(v5 + 24) > 0 )
    return 0;
  v6 = *(_QWORD *)(a1 + 272);
  if ( v6 == 0 )
    goto LABEL_20;
  if ( *(int *)(v6 + 24) > 0 )
    return 0;
  v7 = *(_QWORD *)(a1 + 112);
  if ( v7 == 0 )
    goto LABEL_20;
  if ( *(int *)(v7 + 32) > 0 )
    return 0;
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 != 0 )
  {
    if ( *(_BYTE *)(v8 + 276) == 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        v11 = GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(a1, v10, a3);
        if ( v11 != 0 && *(_BYTE *)(v11 + 80) != 0 )
          break;
        ++v10;
        result = 1;
        if ( v10 == 5 )
          return result;
      }
    }
    return 0;
  }
LABEL_20:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody__EaseBack(v12, v13);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void EaseBack()
// RVA 0x2F68234-0x2F68600
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__EaseBack(
        __int64 result,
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
        __int64 a12)
{
  _QWORD *v12; // x19
  __int64 v13; // x8
  int v14; // w20
  _QWORD *v15; // x25
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x26
  __int64 v19; // x22
  float v20; // s8
  float v21; // s0
  __int64 v22; // x0
  float v23; // s0
  float v24; // s1
  float v25; // s8
  _QWORD *v26; // x28
  long double v27; // q0
  __int64 v28; // x8
  __int64 v29; // x22
  float v30; // s0
  float v31; // s1
  float v32; // s14
  float v33; // s15
  unsigned __int64 v34; // x25
  __int64 v35; // x29
  __int64 v36; // x0
  __int64 v37; // x23
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s8
  float v42; // s9
  float v43; // s10
  long double v44; // q0
  float v45; // s1
  float v46; // s2
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s3
  float v51; // s8
  float v52; // s9
  float v53; // s10
  float v54; // s11
  long double v55; // q0
  float v56; // s1
  float v57; // s2
  float v58; // s3
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x21
  unsigned __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v66; // x0

  v12 = (_QWORD *)result;
  if ( (unk_6E34902 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34902 = 1;
  }
  v13 = v12[34];
  a12 = 0;
  if ( v13 != 0 )
  {
    v14 = *(_DWORD *)(v13 + 24) - 1;
    if ( v14 >= 0 )
    {
      v15 = &M_UnityEngine_Object_TypeInfo;
      while ( 1 )
      {
        v16 = v12[34];
        if ( v16 == 0 )
          goto LABEL_53;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v16,
                   (unsigned int)v14,
                   M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__get_Item__);
        if ( result == 0 )
          goto LABEL_53;
        v17 = result;
        if ( *(float *)(result + 32) >= 0.0 )
        {
          v18 = *(_QWORD *)(result + 16);
          if ( v18 == 0 )
            goto LABEL_53;
          if ( *(_BYTE *)(v18 + 80) != 0 )
            goto LABEL_48;
          v19 = *(_QWORD *)(v18 + 24);
          if ( *(_DWORD *)(*v15 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
            goto LABEL_48;
          v20 = *(float *)(v17 + 32);
          v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          v22 = *(_QWORD *)(v18 + 24);
          v23 = v20 + (float)(v21 / 0.3);
          *(float *)(v17 + 32) = v23;
          if ( v23 <= 1.0 )
            v24 = v23;
          else
            v24 = 1.0;
          if ( v23 < 0.0 )
            v24 = 0.0;
          if ( v24 >= 0.0 )
            v25 = v24;
          else
            v25 = 0.0;
          if ( v22 == 0 )
            goto LABEL_53;
          v26 = v15;
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                     v22,
                     1,
                     M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
          if ( result == 0 )
            goto LABEL_53;
          v28 = *(_QWORD *)(result + 24);
          v29 = result;
          v30 = (float)(v25 * (float)(v25 * 3.0)) - (float)(v25 * (float)(v25 * (float)(v25 + v25)));
          v31 = (float)(1.0 - v30) * 0.0;
          v32 = v30 + v31;
          if ( (float)(v30 + v31) <= 1.0 )
            *(float *)&v27 = v30 + v31;
          else
            *(float *)&v27 = 1.0;
          if ( v32 >= 0.0 )
            v33 = *(float *)&v27;
          else
            v33 = 0.0;
          if ( (int)v28 >= 1 )
          {
            v34 = 0;
            v35 = result + 32;
            while ( v34 < (unsigned int)v28 )
            {
              v36 = v12[13];
              if ( v36 == 0 )
                goto LABEL_53;
              v37 = *(_QWORD *)(v35 + 8 * v34);
              result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD, long double))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                         v36,
                         v37,
                         &a12,
                         M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__,
                         v27);
              if ( (result & 1) != 0 )
              {
                if ( v37 == 0 )
                  goto LABEL_53;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v37, 0);
                if ( a12 == 0 )
                  goto LABEL_53;
                v41 = v38;
                v42 = v39;
                v43 = v40;
                v44 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(a12, 0);
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                  v37,
                  0,
                  v41 + (float)(v33 * (float)(*(float *)&v44 - v41)),
                  v42 + (float)(v33 * (float)(v45 - v42)),
                  v43 + (float)(v33 * (float)(v46 - v43)));
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v37, 0);
                if ( a12 == 0 )
                  goto LABEL_53;
                v51 = v47;
                v52 = v48;
                v53 = v49;
                v54 = v50;
                v55 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a12, 0);
                ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                  0,
                  v51,
                  v52,
                  v53,
                  v54,
                  *(float *)&v55,
                  v56,
                  v57,
                  v58);
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v37, 0);
              }
              LODWORD(v28) = *(_DWORD *)(v29 + 24);
              if ( (__int64)++v34 >= (int)v28 )
                goto LABEL_40;
            }
            goto LABEL_54;
          }
LABEL_40:
          v15 = v26;
          if ( *(float *)(v17 + 32) >= 1.0 )
            break;
        }
LABEL_50:
        if ( v14-- <= 0 )
          return result;
      }
      v59 = *(_QWORD *)(v18 + 24);
      if ( v59 == 0 )
        goto LABEL_53;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                 v59,
                 1,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
      if ( result == 0 )
        goto LABEL_53;
      v60 = *(_QWORD *)(result + 24);
      v61 = result;
      if ( (int)v60 >= 1 )
      {
        v62 = 0;
        while ( v62 < (unsigned int)v60 )
        {
          v63 = v12[14];
          if ( v63 == 0 )
            goto LABEL_53;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Remove)(
                     v63,
                     *(_QWORD *)(v61 + 32 + 8 * v62),
                     M_Method_System_Collections_Generic_HashSet_Transform__Remove__);
          LODWORD(v60) = *(_DWORD *)(v61 + 24);
          if ( (__int64)++v62 >= (int)v60 )
            goto LABEL_48;
        }
        goto LABEL_54;
      }
LABEL_48:
      v64 = v12[34];
      if ( v64 == 0 )
        goto LABEL_53;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                 v64,
                 (unsigned int)v14,
                 M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__RemoveAt__);
      goto LABEL_50;
    }
  }
  else
  {
LABEL_53:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_54:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__ApplyTugs(v66);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void ApplyTugs()
// RVA 0x2F68600-0x2F68E54
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__ApplyTugs(__int64 a1)
{
  __n128 result; // q0
  __int64 v3; // x8
  int v4; // w20
  float v5; // s14
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x24
  __int64 v10; // x25
  __int64 v11; // x25
  __int64 v12; // x0
  __int64 v13; // x25
  __int64 v14; // x26
  int v15; // w26
  float v16; // s10
  float v17; // s11
  float v18; // s12
  float *v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s8
  float v26; // s9
  float v27; // s10
  float v28; // s0
  float v29; // s1
  float v30; // s2
  __int64 v31; // x0
  float v32; // s15
  float v33; // s12
  float v34; // s9
  float v35; // s8
  float v36; // s1
  float v37; // s10
  float v38; // s2
  float v39; // s11
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s4
  float v44; // s10
  float v45; // s3
  float v46; // s1
  float v47; // s2
  float v48; // s15
  float *v49; // x8
  float v50; // s4
  float v51; // s13
  float v52; // s8
  float v53; // s11
  float v54; // s0
  float v55; // s3
  float v56; // s14
  float v57; // s0
  _QWORD *v58; // x8
  float *v59; // x9
  float v60; // s1
  float v61; // s2
  float v62; // s3
  float v63; // s9
  float v64; // s8
  __int64 v65; // x0
  float v66; // s0
  float v67; // s2
  float v68; // s1
  float v69; // s14
  long double v70; // q0
  float v71; // s11
  float v72; // s1
  float v73; // s13
  float v74; // s2
  float v75; // s8
  float v76; // s9
  float v77; // s1
  float v78; // s12
  float v79; // s2
  float v80; // s10
  __int64 v81; // x8
  float v82; // s2
  float v83; // s10
  float v84; // s11
  float v85; // s12
  float v86; // s2
  float v87; // s0
  float v88; // s13
  float *v89; // x8
  long double v90; // q0
  float v91; // s8
  long double v92; // q0
  long double v93; // q1
  int v94; // s2
  long double v95; // q3
  float v96; // s5
  float v97; // s6
  float v98; // s17
  float v99; // s18
  float v100; // s16
  float v101; // s4
  bool v102; // cc
  float v103; // s4
  int v104; // s1
  int v105; // s2
  float v106; // s8
  float v107; // s9
  float v108; // s10
  float v109; // s11
  long double v110; // q0
  float v111; // s3
  float v112; // s2
  float v113; // s1
  long double v114; // q0
  float v115; // s1
  float v116; // s2
  __int64 v117; // x0
  __int64 v118; // x8
  float32x2_t v119; // d9
  float32x2_t v120; // d8
  float32x2_t *v121; // x8
  int32x2_t v122; // d0
  int32x2_t v123; // d1
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x1
  __int64 v127; // x2
  __int64 v128; // x3
  float v129; // s0
  float v130; // s1
  float v131; // s2
  float v132; // s3
  float v133; // [xsp+24h] [xbp+24h]
  float v134; // [xsp+28h] [xbp+28h]
  float v135; // [xsp+2Ch] [xbp+2Ch]
  float v136; // [xsp+30h] [xbp+30h]
  float v137; // [xsp+34h] [xbp+34h]
  float v138; // [xsp+38h] [xbp+38h]
  float v139; // [xsp+3Ch] [xbp+3Ch]
  float v140; // [xsp+40h] [xbp+40h]
  float v141; // [xsp+44h] [xbp+44h]
  float v142; // [xsp+48h] [xbp+48h]
  float v143; // [xsp+4Ch] [xbp+4Ch]

  if ( (unk_6E34903 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34903 = 1;
  }
  result.n128_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v3 = *(_QWORD *)(a1 + 296);
  v139 = result.n128_f32[0];
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24);
    if ( v4 - 1 >= 0 )
    {
      v5 = 1.0;
      while ( 1 )
      {
        v6 = *(_QWORD *)(a1 + 296);
        if ( v6 == 0 )
          goto LABEL_96;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v6,
               (unsigned int)--v4,
               M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__get_Item__);
        if ( v7 == 0 )
          goto LABEL_96;
        v8 = *(_QWORD *)(v7 + 16);
        v9 = v7;
        if ( v8 == 0 )
          goto LABEL_96;
        if ( *(_BYTE *)(v8 + 80) != 0 )
          break;
        v10 = *(_QWORD *)(v8 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) == 0 )
          break;
        v11 = *(_QWORD *)(v9 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
          break;
        v12 = *(_QWORD *)(v8 + 24);
        if ( v12 == 0 )
          goto LABEL_96;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
        if ( *(_BYTE *)(v9 + 52) == 0 )
          goto LABEL_22;
        v14 = *(_QWORD *)(v9 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
          v15 = GrahamVR_BTM_GrahamVRBtmGoreBody__HeldByFist(a1, *(_QWORD *)(v8 + 32)) & 1;
        else
LABEL_22:
          v15 = 0;
        if ( unk_6E343E4 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          unk_6E343E4 = 1;
        }
        v16 = *(float *)(v9 + 64);
        v17 = *(float *)(v9 + 68);
        v18 = *(float *)(v9 + 72);
        v19 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
        v142 = v19[1];
        v143 = *v19;
        v140 = v19[3];
        v141 = v19[2];
        if ( v15 != 0 )
        {
          v20 = *(_QWORD *)(v9 + 32);
          if ( v20 == 0 )
            goto LABEL_96;
          v135 = *(float *)(v9 + 64);
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
          if ( v21 == 0 )
            goto LABEL_96;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
            v21,
            0,
            *(float *)(v9 + 40),
            *(float *)(v9 + 44),
            *(float *)(v9 + 48));
          if ( v13 == 0 )
            goto LABEL_96;
          v25 = v22;
          v26 = v23;
          v27 = v24;
          v133 = v18;
          v134 = v17;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
          v31 = *(_QWORD *)(v9 + 24);
          if ( v31 == 0 )
            goto LABEL_96;
          v32 = v25 - v28;
          v33 = v26 - v29;
          v34 = v27 - v30;
          v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
          v37 = v36;
          v39 = v38;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
          v138 = v32;
          if ( (float)((float)(v34 * v34) + (float)((float)(v32 * v32) + (float)(v33 * v33))) <= 0.000001 )
          {
            v44 = v143;
          }
          else
          {
            v43 = v37 - v41;
            v44 = v143;
            if ( (float)((float)((float)(v39 - v42) * (float)(v39 - v42))
                       + (float)((float)((float)(v35 - v40) * (float)(v35 - v40)) + (float)(v43 * v43))) > 0.000001 )
            {
              v44 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                      0,
                      v32,
                      v33,
                      v34);
              v141 = v47;
              v142 = v46;
              if ( unk_6E343E4 == 0 )
              {
                v48 = v45;
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                v45 = v48;
                unk_6E343E4 = 1;
              }
              v140 = v45;
              v49 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
              v50 = *v49;
              v51 = v49[1];
              v52 = v49[2];
              v53 = v49[3];
              v54 = (float)(v45 * v53)
                  + (float)((float)(v141 * v52) + (float)((float)(v44 * *v49) + (float)(v142 * v51)));
              v55 = 0.0;
              if ( fminf(fabsf(v54), v5) <= 1.0 )
              {
                v56 = *v49;
                v57 = ((float (*)(void))acosf)();
                v50 = v56;
                v55 = (float)(v57 + v57) * 57.296;
              }
              v58 = *(_QWORD **)(a1 + 40);
              if ( v58 == nullptr )
                goto LABEL_96;
              v59 = (float *)(a1 + 312);
              if ( v8 != v58[9] )
              {
                if ( v8 == v58[7] || (v59 = (float *)(a1 + 304), v8 == v58[8]) )
                  v59 = (float *)(a1 + 308);
              }
              if ( v55 > *v59 )
              {
                v44 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                        0,
                        v50,
                        v51,
                        v52,
                        v53,
                        v44,
                        v142,
                        v141,
                        v140);
                v141 = v61;
                v142 = v60;
                v140 = v62;
              }
            }
          }
          v65 = *(_QWORD *)(v9 + 24);
          if ( v65 == 0 )
            goto LABEL_96;
          v66 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
          v136 = v67;
          v137 = v66;
          v69 = v68;
          v70 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
          v71 = *(float *)&v70;
          v73 = v72;
          v75 = v74;
          v143 = v44;
          v76 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v44,
                  v142,
                  v141,
                  v140,
                  v138,
                  v33,
                  v34);
          v78 = v77;
          v80 = v79;
          if ( byte_6E343E2[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343E2[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v81 = *(_QWORD *)(a1 + 40);
          if ( v81 == 0 )
            goto LABEL_96;
          v82 = v75 + v80;
          v64 = 16.0;
          v83 = v137 - (float)(v71 + v76);
          v84 = v69 - (float)(v73 + v78);
          v85 = v136 - v82;
          v86 = *(float *)(v81 + 260);
          v87 = (float)(v85 * v85) + (float)((float)(v83 * v83) + (float)(v84 * v84));
          v88 = sqrtf(v87);
          if ( (float)(v88 * 0.6) <= v86 )
            v86 = v88 * 0.6;
          if ( (float)(v88 * 0.6) >= 0.0 )
            v63 = v86;
          else
            v63 = 0.0;
          if ( v87 <= 0.000001 )
          {
            v17 = v134;
            v16 = v135;
            v5 = 1.0;
            v18 = v133;
          }
          else
          {
            v5 = 1.0;
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v88 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v89 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v16 = *v89;
              v17 = v89[1];
              v18 = v89[2];
            }
            else
            {
              v16 = v83 / v88;
              v17 = v84 / v88;
              v18 = v85 / v88;
            }
          }
        }
        else
        {
          v63 = 0.0;
          v64 = 7.0;
        }
        v90 = ((long double (__fastcall *)(float))expf)(-(float)(v64 * v139));
        v91 = v5 - *(float *)&v90;
        *(float *)&v92 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                           0,
                           *(float *)(v9 + 76),
                           *(float *)(v9 + 80),
                           *(float *)(v9 + 84),
                           *(float *)(v9 + 88),
                           v143,
                           v142,
                           v141,
                           v140);
        v96 = *(float *)(v9 + 64);
        v97 = *(float *)(v9 + 68);
        v98 = *(float *)(v9 + 72);
        v99 = *(float *)(v9 + 56);
        *(_DWORD *)(v9 + 76) = LODWORD(v92);
        *(_DWORD *)(v9 + 80) = LODWORD(v93);
        if ( v91 <= v5 )
          v100 = v91;
        else
          v100 = v5;
        *(_DWORD *)(v9 + 84) = v94;
        *(_DWORD *)(v9 + 88) = LODWORD(v95);
        *(float *)&v95 = v16;
        if ( v91 < 0.0 )
          v100 = 0.0;
        v101 = (float)((float)(v96 * v96) + (float)(v97 * v97)) + (float)(v98 * v98);
        v102 = v101 <= 0.0;
        if ( v101 <= 0.0 )
          v103 = v18;
        else
          v103 = v98;
        if ( v102 )
          *(float *)&v93 = v17;
        else
          *(float *)&v93 = v97;
        if ( v102 )
          *(float *)&v92 = v16;
        else
          *(float *)&v92 = v96;
        *(float *)(v9 + 56) = v99 + (float)(v100 * (float)(v63 - v99));
        *(float *)(v9 + 64) = ((float (__fastcall *)(_QWORD, long double, long double, float, long double, float, float, float))UnityEngine_Vector3__Slerp)(
                                0,
                                v92,
                                v93,
                                v103,
                                v95,
                                v17,
                                v18,
                                v91);
        *(_DWORD *)(v9 + 68) = v104;
        *(_DWORD *)(v9 + 72) = v105;
        if ( v13 == 0 )
          goto LABEL_96;
        v107 = *(float *)(v9 + 84);
        v106 = *(float *)(v9 + 88);
        v109 = *(float *)(v9 + 76);
        v108 = *(float *)(v9 + 80);
        v110 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
          v13,
          0,
          (float)((float)(v108 * v112) + (float)((float)(v106 * *(float *)&v110) + (float)(v109 * v111)))
        - (float)(v107 * v113),
          (float)((float)(v107 * *(float *)&v110) + (float)((float)(v106 * v113) + (float)(v108 * v111)))
        - (float)(v109 * v112),
          (float)((float)(v109 * v113) + (float)((float)(v106 * v112) + (float)(v107 * v111)))
        - (float)(v108 * *(float *)&v110),
          (float)((float)((float)(v106 * v111) - (float)(v109 * *(float *)&v110)) - (float)(v108 * v113))
        - (float)(v107 * v112));
        v114 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
        v117 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                 v13,
                 0,
                 *(float *)&v114 + (float)(*(float *)(v9 + 64) * *(float *)(v9 + 56)),
                 v115 + (float)(*(float *)(v9 + 68) * *(float *)(v9 + 56)),
                 v116 + (float)(*(float *)(v9 + 72) * *(float *)(v9 + 56)));
        if ( v15 != 0 )
        {
          v118 = *(_QWORD *)(a1 + 40);
          if ( v118 == 0 )
            goto LABEL_96;
          result.n128_u64[0] = 0;
          if ( *(float *)(v9 + 56) > (float)(*(float *)(v118 + 260) * 0.85) )
            result.n128_f32[0] = v139 + *(float *)(v9 + 60);
          *(_DWORD *)(v9 + 60) = result.n128_u32[0];
        }
        else
        {
          result.n128_u32[0] = *(_DWORD *)(v9 + 56);
          *(_DWORD *)(v9 + 60) = 0;
          if ( result.n128_f32[0] < 0.002 )
          {
            v119.n64_u64[0] = *(unsigned __int64 *)(v9 + 76);
            v120.n64_u64[0] = *(unsigned __int64 *)(v9 + 84);
            if ( unk_6E343E4 == 0 )
            {
              v117 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
              unk_6E343E4 = 1;
            }
            v121 = *(float32x2_t **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
            v122.n64_u64[0] = vmul_f32(v119, (float32x2_t)v121->n64_u64[0]).n64_u64[0];
            v123.n64_u64[0] = vmul_f32(v120, v121[1]).n64_u64[0];
            result.n128_u64[0] = vadd_f32(
                                   vdup_lane_s32(v123, 1),
                                   vadd_f32(v123, vadd_f32(v122, vdup_lane_s32(v122, 1)))).n64_u64[0];
            result.n128_f32[0] = fminf(fabsf(result.n128_f32[0]), v5);
            if ( result.n128_f32[0] > 1.0 )
              break;
            result.n128_f32[0] = ((float (__fastcall *)(__int64, float))acosf)(v117, result.n128_f32[0]);
            result.n128_f32[0] = (float)(result.n128_f32[0] + result.n128_f32[0]) * 57.296;
            if ( result.n128_f32[0] < 0.5 )
              break;
          }
        }
LABEL_94:
        if ( v4 <= 0 )
          return result;
      }
      v124 = *(_QWORD *)(a1 + 296);
      if ( v124 == 0 )
        goto LABEL_96;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))System_Collections_Generic_List_object___RemoveAt)(
        v124,
        (unsigned int)v4,
        M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__RemoveAt__,
        *(long double *)&result);
      goto LABEL_94;
    }
  }
  else
  {
LABEL_96:
    v125 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGoreBody__HoldShoulder(v125, v126, v127, v128, v129, v130, v131, v132);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void HoldShoulder(Transform shoulder, Quaternion rest, Transform upArm, Transform srcUpArm)
// RVA 0x2F68E54-0x2F68FD0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__HoldShoulder(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E348FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348FD = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a4, 0);
      if ( (result & 1) != 0 )
      {
        v17 = *(_QWORD *)(a1 + 112);
        if ( v17 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                     v17,
                     a2,
                     M_Method_System_Collections_Generic_HashSet_Transform__Contains__);
          if ( (result & 1) != 0 )
            return result;
          v18 = *(_QWORD *)(a1 + 112);
          if ( v18 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                       v18,
                       a3,
                       M_Method_System_Collections_Generic_HashSet_Transform__Contains__);
            if ( (result & 1) != 0 )
              return result;
            if ( a2 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                a2,
                0,
                a5,
                a6,
                a7,
                a8);
              if ( a4 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a4, 0);
                if ( a3 != 0 )
                  JUMPOUT(0x63014D8);
              }
            }
          }
        }
        v19 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_BTM_GrahamVRBtmGoreBody__get_GoreShown(v19);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public bool get_GoreShown()
// RVA 0x2F68FD0-0x2F68FD8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__get_GoreShown(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 160);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void ShowGore()
// RVA 0x2F68FD8-0x2F691BC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__ShowGore(
        __int64 result,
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
  __int64 v14; // x19
  int v15; // w8
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x8
  int v19; // w2
  int v20; // w9
  __int64 v21; // x0
  __int64 v22; // x20
  int v23; // w1
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2

  v14 = result;
  if ( (unk_6E348FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348FF = 1;
  }
  v15 = *(unsigned __int8 *)(v14 + 160);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  *(_DWORD *)(v14 + 176) = -1082130432;
  if ( v15 == 0 )
  {
    v16 = *(_QWORD *)(v14 + 168);
    *(_BYTE *)(v14 + 160) = 1;
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v16,
        M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
              & 1) == 0 )
          {
            v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                    &a12,
                    M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
            goto LABEL_13;
          }
          v17 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) == 0 );
        if ( v17 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v17, 1, 0);
      }
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    do
    {
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      v22 = v21;
      if ( v23 != 1 )
        goto LABEL_22;
      v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
      a10 = v24;
      ((void (*)(void))__cxa_end_catch)();
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a11,
              M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
      if ( v24 != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_22:
        ((void (__fastcall *)(__int64 *))unk_296B400)(&a10);
        v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
        v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
        return GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(v26, v27, v28);
      }
LABEL_13:
      v18 = *(_QWORD *)(v14 + 168);
    }
    while ( v18 == 0 );
    v19 = *(_DWORD *)(v18 + 24);
    v20 = *(_DWORD *)(v18 + 28) + 1;
    *(_DWORD *)(v18 + 24) = 0;
    *(_DWORD *)(v18 + 28) = v20;
    if ( v19 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v18 + 16), 0);
    GrahamVR_BTM_GrahamVRBtmGoreBody__Follow(v14);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__HideOriginal(v14);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public GrahamVRGoreRagdoll.Limb LimbOf(int part)
// RVA 0x2F691BC-0x2F69250
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v10; // x0
  __int64 v11; // x1

  v2 = 0;
  if ( a2 > 1 )
  {
    switch ( a2 )
    {
      case 2:
        v6 = *(_QWORD *)(a1 + 40);
        if ( v6 != 0 )
        {
          v4 = v6 + 56;
          return *(_QWORD *)v4;
        }
        goto LABEL_19;
      case 3:
        v7 = *(_QWORD *)(a1 + 40);
        if ( v7 != 0 )
        {
          v4 = v7 + 64;
          return *(_QWORD *)v4;
        }
        goto LABEL_19;
      case 4:
        v3 = *(_QWORD *)(a1 + 40);
        if ( v3 != 0 )
        {
          v4 = v3 + 72;
          return *(_QWORD *)v4;
        }
        goto LABEL_19;
      default:
        break;
    }
    return v2;
  }
  if ( a2 == 0 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( v8 != 0 )
    {
      v4 = v8 + 40;
      return *(_QWORD *)v4;
    }
    goto LABEL_19;
  }
  if ( a2 != 1 )
    return v2;
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 != 0 )
  {
    v4 = v5 + 48;
    return *(_QWORD *)v4;
  }
LABEL_19:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody__HeldByFist(v10, v11);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private bool HeldByFist(Rigidbody[] bodies)
// RVA 0x2F69250-0x2F69478
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__HeldByFist(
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
  _QWORD *v14; // x22
  __int64 v17; // x0
  char v18; // w20
  __int64 v19; // x26
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3490E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3490E = 1;
  }
  v17 = *(_QWORD *)(a1 + 264);
  a13 = 0u;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
      if ( (v18 & 1) == 0 )
      {
LABEL_16:
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
        return v18 & 1;
      }
      v19 = a14;
      if ( a14 == 0 )
        break;
      v20 = *(_QWORD *)(a14 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
      {
        v21 = *(_QWORD *)(v19 + 40);
        if ( v21 == 0 )
          goto LABEL_19;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v21, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
        {
          v23 = *(_QWORD *)(v19 + 40);
          if ( v23 == 0 )
            goto LABEL_20;
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v23, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                  a2,
                  v24,
                  M_Method_System_Array_IndexOf_Rigidbody___)
              & 0x80000000) == 0 )
            goto LABEL_16;
        }
      }
    }
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_19:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_20:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  }
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v27 = v26;
  if ( v28 != 1 )
    goto LABEL_25;
  v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
  a10 = v29;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v29 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_25:
    ((void (__fastcall *)(__int64 *))unk_296B840)(&a10);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__TugOf(v31);
  }
  v18 = 0;
  return v18 & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private GrahamVRBtmGoreBody.Tug TugOf(GrahamVRGoreRagdoll.Limb l)
// RVA 0x2F69478-0x2F695C4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__TugOf(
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
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0

  v14 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34904 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Tug__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Tug__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Tug__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__GetEnumerator__);
    unk_6E34904 = 1;
  }
  v17 = *(_QWORD *)(a1 + 296);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Tug__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Tug__MoveNext__)
          & 1) == 0 )
      {
        v18 = 0;
LABEL_10:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Tug__Dispose__);
        return v18;
      }
      v18 = a14;
      if ( a14 == 0 )
        break;
      if ( *(_QWORD *)(a14 + 16) == a2 )
        goto LABEL_10;
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v21 = v20;
  if ( v22 != 1 )
    goto LABEL_17;
  v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
  a10 = v23;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v23 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
LABEL_17:
    ((void (__fastcall *)(__int64 *))unk_296B7E0)(&a10);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__Free(v25);
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void Free(GrahamVRGoreRagdoll.Limb l)
// RVA 0x2F695C4-0x2F69918
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Free(
        __int64 result,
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
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x21
  unsigned __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x21
  int v27; // w1
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1

  v15 = result;
  if ( (unk_6E34905 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_Freed_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__GetEnumerator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34905 = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( a2 != 0 )
  {
    v16 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
    if ( (result & 1) != 0 && *(_BYTE *)(a2 + 80) == 0 )
    {
      v17 = *(_QWORD *)(v15 + 272);
      if ( v17 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v17,
          M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__GetEnumerator__);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = &a13;
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__Dispose__);
            goto LABEL_17;
          }
          if ( a14 == 0 )
          {
            v17 = ((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_34;
          }
        }
        while ( *(_QWORD *)(a14 + 16) != a2 );
        if ( *(float *)(a14 + 32) >= 0.0 )
        {
          *(_DWORD *)(a14 + 32) = -1082130432;
          GrahamVR_BTM_GrahamVRBtmGoreBody__SetPhysics(v15, *(_QWORD *)(a2 + 24));
        }
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__Dispose__);
      }
      else
      {
LABEL_34:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
        while ( 1 )
        {
          v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
          v26 = v25;
          if ( v27 != 1 )
            break;
          v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
          a10 = v28;
          ((void (*)(void))__cxa_end_catch)();
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a11,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__Dispose__);
          if ( v28 != 0 )
          {
            v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
            break;
          }
LABEL_17:
          v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_Freed_TypeInfo);
          *(_DWORD *)(v18 + 32) = -1082130432;
          ((void (*)(void))System_Object___ctor)();
          *(_QWORD *)(v18 + 16) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, a2);
          v17 = *(_QWORD *)(a2 + 24);
          if ( v17 == 0 )
            goto LABEL_34;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
          if ( v17 == 0 )
            goto LABEL_34;
          *(_QWORD *)(v18 + 24) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v17, 0);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 24);
          v17 = *(_QWORD *)(v15 + 272);
          if ( v17 == 0 )
            goto LABEL_34;
          v19 = *(_QWORD *)(v17 + 16);
          ++*(_DWORD *)(v17 + 28);
          if ( v19 == 0 )
            goto LABEL_34;
          v20 = *(int *)(v17 + 24);
          if ( (unsigned int)v20 >= *(_DWORD *)(v19 + 24) )
          {
            ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v21 = v19 + 8 * v20;
            *(_DWORD *)(v17 + 24) = v20 + 1;
            *(_QWORD *)(v21 + 32) = v18;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v18);
          }
          v17 = *(_QWORD *)(a2 + 24);
          if ( v17 == 0 )
            goto LABEL_34;
          v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                  v17,
                  1,
                  M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
          if ( v17 == 0 )
            goto LABEL_34;
          v22 = *(_QWORD *)(v17 + 24);
          v23 = v17;
          if ( (int)v22 < 1 )
            return GrahamVR_BTM_GrahamVRBtmGoreBody__SetPhysics(v15, *(_QWORD *)(a2 + 24));
          v24 = 0;
          while ( v24 < (unsigned int)v22 )
          {
            v17 = *(_QWORD *)(v15 + 112);
            if ( v17 == 0 )
              goto LABEL_34;
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                    v17,
                    *(_QWORD *)(v23 + 32 + 8 * v24),
                    M_Method_System_Collections_Generic_HashSet_Transform__Add__);
            LODWORD(v22) = *(_DWORD *)(v23 + 24);
            if ( (__int64)++v24 >= (int)v22 )
              return GrahamVR_BTM_GrahamVRBtmGoreBody__SetPhysics(v15, *(_QWORD *)(a2 + 24));
          }
        }
        ((void (__fastcall *)(__int64 *))unk_296B810)(&a10);
        v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
        v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
        return GrahamVR_BTM_GrahamVRBtmGoreBody__SetPhysics(v30, v31);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void SetPhysics(Rigidbody root, Transform parent)
// RVA 0x2F69918-0x2F69AA0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__SetPhysics(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 result; // x0
  int v7; // w8
  __int64 v8; // x20
  unsigned int v9; // w23
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x0

  if ( (unk_6E34906 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    unk_6E34906 = 1;
  }
  if ( a2 == 0
    || (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0),
        (v5 = *(_QWORD *)(a1 + 40)) == 0)
    || v4 == 0
    || (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
          v4,
          *(_QWORD *)(v5 + 336),
          1,
          0),
        (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                    a2,
                    1,
                    M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0)) == 0) )
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmGoreBody_Freed___ctor(v12);
  }
  v7 = *(_DWORD *)(result + 24);
  v8 = result;
  if ( v7 >= 1 )
  {
    v9 = 0;
    while ( v9 < v7 )
    {
      v10 = v8 + 8LL * (int)v9;
      v11 = *(_QWORD *)(v10 + 32);
      if ( v11 == 0 )
        goto LABEL_15;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(*(_QWORD *)(v10 + 32), 0, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v11, 1, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v11, 1, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v11, 3, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_solverIterations)(v11, 30, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_solverVelocityIterations)(v11, 10, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
        v11,
        0,
        *(float *)(a1 + 148),
        *(float *)(a1 + 152),
        *(float *)(a1 + 156));
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                 v11,
                 0,
                 **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      v7 = *(_DWORD *)(v8 + 24);
      if ( (int)++v9 >= v7 )
        return result;
    }
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVRBtmGoreBody.Freed :: public void .ctor()
// RVA 0x2F69AA0-0x2F69AB0
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody_Freed___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = -1082130432;
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void Unfree(GrahamVRBtmGoreBody.Freed f)
// RVA 0x2F69AB0-0x2F69C20
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Unfree(__int64 a1, __int64 a2)
{
  __int64 v3; // x22
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x20
  __int64 v10; // x24
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5

  if ( (unk_6E34907 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34907 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_24;
  v3 = *(_QWORD *)(a2 + 16);
  if ( v3 == 0 )
    goto LABEL_24;
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 && *(_BYTE *)(v3 + 80) == 0 )
  {
    v6 = *(_QWORD *)(v3 + 24);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             v6,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
      if ( v7 != 0 )
      {
        v8 = *(_DWORD *)(v7 + 24);
        v9 = v7;
        if ( v8 >= 1 )
        {
          v10 = 0;
          while ( (unsigned int)v10 < v8 )
          {
            v11 = *(_QWORD *)(v9 + 32 + 8 * v10);
            if ( v11 == 0 )
              goto LABEL_24;
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
              *(_QWORD *)(v9 + 32 + 8 * v10),
              1,
              0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v11, 0, 0);
            v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v11, 0, 0);
            v8 = *(_DWORD *)(v9 + 24);
            if ( (int)++v10 >= v8 )
              goto LABEL_16;
          }
          goto LABEL_25;
        }
LABEL_16:
        v12 = *(_QWORD *)(a2 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0);
        if ( (result & 1) == 0 )
          goto LABEL_22;
        v13 = *(_QWORD *)(v3 + 24);
        if ( v13 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
          if ( v14 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                       v14,
                       *(_QWORD *)(a2 + 24),
                       1,
                       0);
LABEL_22:
            *(_DWORD *)(a2 + 32) = 0;
            return result;
          }
        }
      }
    }
LABEL_24:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_25:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__Grip(v15, v16, v17, v18, v19, v20);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void Grip(int monster, bool left, Transform hand, int part)
// RVA 0x2F69C20-0x2F69EFC
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Grip(__int64 a1, unsigned int a2, char a3, __int64 a4, int a5)
{
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x24
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x27
  __int64 v22; // x8
  __int64 v23; // x24
  unsigned __int64 v24; // x28
  float v25; // s11
  __int64 v26; // x25
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s8
  float v31; // s9
  float v32; // s10
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s0
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x22
  __int64 v44; // x20
  int v45; // s1
  int v46; // s2
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4

  if ( (unk_6E34908 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_Tug_TypeInfo);
    unk_6E34908 = 1;
  }
  v10 = GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(a1, a5);
  if ( *(_BYTE *)(a1 + 48) == 0 )
  {
    v11 = v10;
    if ( v10 != 0 )
    {
      v12 = *(_QWORD *)(v10 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) != 0
        && *(_BYTE *)(v11 + 80) == 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a4, 0) & 1) != 0 )
        {
          v20 = GrahamVR_BTM_GrahamVRBtmGoreBody__ShowGore(a1, v13, v14, v15, v16, v17, v18, v19);
          v21 = *(_QWORD *)(v11 + 32);
          if ( v21 == 0 )
            goto LABEL_38;
          v22 = *(_QWORD *)(v21 + 24);
          if ( (int)v22 >= 1 )
          {
            v23 = 0;
            v24 = 0;
            v25 = 3.4028e38;
            while ( v24 < (unsigned int)v22 )
            {
              v26 = *(_QWORD *)(v21 + 32 + 8 * v24);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
              if ( (v20 & 1) != 0 )
              {
                if ( v26 == 0 )
                  goto LABEL_38;
                v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v26, 0);
                if ( a4 == 0 )
                  goto LABEL_38;
                v30 = v27;
                v31 = v28;
                v32 = v29;
                v33 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
                v36 = (float)((float)(v32 - v35) * (float)(v32 - v35))
                    + (float)((float)((float)(v30 - v33) * (float)(v30 - v33))
                            + (float)((float)(v31 - v34) * (float)(v31 - v34)));
                if ( v36 < v25 )
                {
                  v25 = v36;
                  v23 = v26;
                }
              }
              LODWORD(v22) = *(_DWORD *)(v21 + 24);
              if ( (__int64)++v24 >= (int)v22 )
                goto LABEL_26;
            }
            goto LABEL_39;
          }
          v23 = 0;
LABEL_26:
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) != 0 )
          {
            GrahamVR_BTM_GrahamVRBtmGoreBody__Attach(a1, a2, a3 & 1, a4, v23);
            v43 = GrahamVR_BTM_GrahamVRBtmGoreBody__TugOf(a1, v11, v37, v38, v39, v40, v41, v42);
            if ( v43 == 0 )
            {
              v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_Tug_TypeInfo);
              v20 = GrahamVR_BTM_GrahamVRBtmGoreBody_Tug___ctor();
              if ( v43 == 0 )
                goto LABEL_38;
              *(_QWORD *)(v43 + 16) = v11;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 16, v11);
              v20 = *(_QWORD *)(a1 + 296);
              if ( v20 == 0 )
                goto LABEL_38;
              ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296AE3C)(
                v20,
                v43,
                M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__Add__);
            }
            *(_QWORD *)(v43 + 24) = a4;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 24, a4);
            *(_QWORD *)(v43 + 32) = v23;
            v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 32, v23);
            *(_DWORD *)(v43 + 60) = 0;
            *(_BYTE *)(v43 + 52) = 1;
            if ( v23 != 0 )
            {
              v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v23, 0);
              if ( a4 != 0 )
              {
                v44 = v20;
                v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
                if ( v44 != 0 )
                {
                  *(float *)(v43 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                           v44,
                                           0);
                  *(_DWORD *)(v43 + 44) = v45;
                  *(_DWORD *)(v43 + 48) = v46;
                  return;
                }
              }
            }
LABEL_38:
            v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_39:
            v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
            GrahamVR_BTM_GrahamVRBtmGoreBody__Attach(v47, v48, v49, v50, v51);
          }
        }
      }
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void Attach(int monster, bool left, Transform hand, Rigidbody target)
// RVA 0x2F69EFC-0x2F6A404
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Attach(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v17; // x1
  _QWORD *v18; // x22
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x22
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s3
  __int64 v33; // x22
  __int64 v34; // x24
  __int64 v35; // x23
  __int64 v36; // x23
  __int64 v37; // x25
  __int64 v38; // x21
  __int64 v39; // x23
  int v40; // w9
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x10
  __int64 v44; // x0
  __int64 v46; // x0

  HIDWORD(a12) = a2;
  if ( (unk_6E34909 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_Fist_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Fist_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_R);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_L);
    unk_6E34909 = 1;
  }
  a9 = 0;
  a10 = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v17 = a2;
  if ( (a3 & 1) != 0 )
    v18 = &StringLiteral_L;
  else
    v18 = &StringLiteral_R;
  GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(
    a1,
    v17,
    a3 & 1,
    0,
    a5,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_BTM_Fist_,
          v19,
          *v18,
          0);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v21, v20, 0);
  if ( v21 == 0 )
    goto LABEL_23;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
  if ( a4 == 0 )
    goto LABEL_23;
  v23 = v22;
  v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
  v26 = v25;
  v28 = v27;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a4, 0);
  if ( v23 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v23,
    0,
    v24,
    v26,
    v28,
    v29,
    v30,
    v31,
    v32);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v21,
          M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
  if ( v22 == 0 )
    goto LABEL_23;
  v33 = v22;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v22, 1, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v33, 0, 0);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v21,
          M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
  if ( v22 == 0 )
    goto LABEL_23;
  v34 = v22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(v22, 0, 0);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
    v34,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(v34, a5, 0);
  if ( a5 == 0 )
    goto LABEL_23;
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a5, 0);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
  if ( v35 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v35, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_connectedAnchor)(v34, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_zMotion)(v34, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_yMotion)(v34, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xMotion)(v34, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularZMotion)(v34, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularYMotion)(v34, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularXMotion)(v34, 2, 0);
  a9 = 0;
  a10 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionSpring)(&a9, 0, 3000.0);
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionDamper)(&a9, 0, 60.0);
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(&a9, 0, 1200.0);
  v36 = a9;
  v37 = a10;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_zDrive)(v34, a9, a10, 0);
  a9 = v36;
  a10 = v37;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_yDrive)(v34, v36, v37, 0);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xDrive)(v34, a9, a10, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_rotationDriveMode)(v34, 1, 0);
  a9 = 0;
  a10 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionSpring)(&a9, 0, 40.0);
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionDamper)(&a9, 0, 3.0);
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(&a9, 0, 200.0);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_slerpDrive)(
    v34,
    a9,
    a10,
    0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enableCollision)(v34, 0, 0);
  v38 = *(_QWORD *)(a1 + 264);
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_Fist_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v39, 0);
  if ( v39 == 0 )
    goto LABEL_23;
  v40 = HIDWORD(a12);
  *(_BYTE *)(v39 + 20) = a3 & 1;
  *(_DWORD *)(v39 + 16) = v40;
  *(_QWORD *)(v39 + 24) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 24, a4);
  *(_QWORD *)(v39 + 32) = v33;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v33);
  *(_QWORD *)(v39 + 40) = v34;
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 40, v34);
  if ( v38 == 0 )
    goto LABEL_23;
  v41 = *(_QWORD *)(v38 + 16);
  v42 = M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__Add__;
  ++*(_DWORD *)(v38 + 28);
  if ( v41 != 0 )
  {
    v43 = *(int *)(v38 + 24);
    if ( (unsigned int)v43 >= *(_DWORD *)(v41 + 24) )
    {
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
               v38,
               v39,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 32) + 192LL) + 112LL));
    }
    else
    {
      v44 = v41 + 8 * v43;
      *(_DWORD *)(v38 + 24) = v43 + 1;
      *(_QWORD *)(v44 + 32) = v39;
      return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, v39);
    }
  }
  else
  {
LABEL_23:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    return GrahamVR_BTM_GrahamVRBtmGoreBody_Tug___ctor(v46);
  }
}


// ===== GrahamVRBtmGoreBody.Tug :: public void .ctor()
// RVA 0x2F6A404-0x2F6A45C
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody_Tug___ctor(__int64 a1)
{
  if ( unk_6E343E4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  *(_OWORD *)(a1 + 76) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void ReleaseFist(int monster, bool left, Vector3 velocity, bool fling = True)
// RVA 0x2F6A45C-0x2F6A8E4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(
        __int64 result,
        int a2,
        char a3,
        char a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int128 *a14,
        __int64 a15,
        __int128 a16,
        __int64 a17)
{
  __int64 v22; // x21
  __int64 v23; // x8
  int v24; // w22
  int v25; // w23
  float v26; // s11
  float v27; // s0
  float v28; // s12
  float v29; // s13
  float v30; // s14
  __int64 v31; // x0
  __int64 v32; // x25
  __int64 v33; // x24
  char v34; // w0
  __int64 v35; // x24
  __int64 v36; // x0
  __int64 v37; // x26
  __int64 v38; // x0
  __int64 v39; // x25
  __int64 v40; // x0
  long double v41; // q0
  long double v42; // q1
  long double v43; // q2
  __int64 v44; // x0
  __int64 v45; // x25
  __int64 v46; // x8
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 v56; // x24
  __int64 v57; // x0
  __int64 v58; // x0

  v22 = result;
  if ( (unk_6E3490A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3490A = 1;
  }
  v23 = *(_QWORD *)(v22 + 264);
  a16 = 0u;
  a17 = 0;
  if ( v23 == 0 )
  {
LABEL_57:
    v56 = ((__int64 (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(__int64 *))unk_296B810)(&a13);
    v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v56);
    v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
    return GrahamVR_BTM_GrahamVRBtmGoreBody_Fist___ctor(v58);
  }
  v24 = *(_DWORD *)(v23 + 24) - 1;
  if ( v24 >= 0 )
  {
    v25 = a3 & 1;
    v26 = (float)(a7 * a7) + (float)((float)(a5 * a5) + (float)(a6 * a6));
    v27 = sqrtf(v26);
    v28 = (float)(a5 / v27) * 14.0;
    v29 = (float)(a6 / v27) * 14.0;
    v30 = (float)(a7 / v27) * 14.0;
    while ( 1 )
    {
      v31 = *(_QWORD *)(v22 + 264);
      if ( v31 == 0 )
        goto LABEL_57;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 v31,
                 (unsigned int)v24,
                 M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
      if ( result == 0 )
        goto LABEL_57;
      v32 = result;
      if ( *(_DWORD *)(result + 16) == a2 && *(unsigned __int8 *)(result + 20) == v25 )
      {
        v33 = *(_QWORD *)(result + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0);
        v35 = 0;
        if ( (v34 & 1) != 0 )
        {
          v36 = *(_QWORD *)(v32 + 40);
          if ( v36 == 0 )
            goto LABEL_57;
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v36, 0);
        }
        v37 = *(_QWORD *)(v32 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0) & 1) != 0 )
        {
          v38 = *(_QWORD *)(v32 + 32);
          if ( v38 == 0 )
            goto LABEL_57;
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v38, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v39, 0);
        }
        v40 = *(_QWORD *)(v22 + 264);
        if ( v40 == 0 )
          goto LABEL_57;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v40,
          (unsigned int)v24,
          M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__RemoveAt__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0);
        if ( (result & 1) != 0 && (a4 & 1) != 0 && v26 > 0.01 )
        {
          if ( v35 == 0 )
            goto LABEL_57;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v35, 0);
          if ( (result & 1) == 0 )
          {
            if ( byte_6E3446D[5] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[5] = 1;
            }
            *(float *)&v42 = a6;
            *(float *)&v43 = a7;
            *(float *)&v41 = a5;
            if ( v26 > 196.0 )
            {
              *(float *)&v41 = v28;
              *(float *)&v42 = v29;
              *(float *)&v43 = v30;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              {
                ((void (__fastcall *)(float, float, float))unk_2D83AB4)(v28, v29, v30);
                *(float *)&v41 = v28;
                *(float *)&v42 = v29;
                *(float *)&v43 = v30;
              }
            }
            result = ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Rigidbody__set_linearVelocity)(
                       v35,
                       0,
                       v41,
                       v42,
                       v43);
          }
        }
        if ( *(_BYTE *)(v22 + 48) == 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0);
          if ( (result & 1) != 0 )
          {
            v44 = *(_QWORD *)(v22 + 272);
            if ( v44 == 0 )
              goto LABEL_57;
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a13,
              v44,
              M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__GetEnumerator__);
            a17 = a15;
            a16 = *(_OWORD *)&a13;
            a13 = 0;
            a14 = &a16;
            while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                       &a16,
                       M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__MoveNext__)
                   & 1) != 0 )
            {
              v45 = a17;
              if ( a17 == 0 )
                goto LABEL_57;
              if ( *(float *)(a17 + 32) < 0.0 )
              {
                v46 = *(_QWORD *)(a17 + 16);
                if ( v46 == 0 )
                  goto LABEL_57;
                if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                        *(_QWORD *)(v46 + 32),
                        v35,
                        M_Method_System_Array_IndexOf_Rigidbody___)
                    & 0x80000000) == 0 )
                {
                  v53 = *(_QWORD *)(v45 + 16);
                  if ( v53 == 0 )
                    goto LABEL_57;
                  v54 = GrahamVR_BTM_GrahamVRBtmGoreBody__HeldByFist(
                          v22,
                          *(_QWORD *)(v53 + 32),
                          v47,
                          v48,
                          v49,
                          v50,
                          v51,
                          v52);
                  if ( (v54 & 1) == 0 )
                    GrahamVR_BTM_GrahamVRBtmGoreBody__Unfree(v54, v45);
                }
              }
            }
            result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                       &a16,
                       M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Freed__Dispose__);
          }
        }
      }
      if ( v24-- <= 0 )
        return result;
    }
  }
  return result;
}


// ===== GrahamVRBtmGoreBody.Fist :: public void .ctor()
// RVA 0x2F6A8E4-0x2F6A8EC
void GrahamVR_BTM_GrahamVRBtmGoreBody_Fist___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void DropAllIn(Transform[] roots)
// RVA 0x2F6A8EC-0x2F6AB30
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__DropAllIn(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned int v5; // w21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  char v9; // w0
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  unsigned __int64 v15; // x29
  __int64 v16; // x24
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  unsigned int v20; // w23
  __int64 v21; // x0
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  int v26; // w24
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3

  v3 = result;
  if ( (unk_6E3490B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3490B = 1;
  }
  v4 = *(_QWORD *)(v3 + 264);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24) - 1;
    if ( (v5 & 0x80000000) != 0 )
      return result;
    while ( 1 )
    {
      v6 = *(_QWORD *)(v3 + 264);
      if ( v6 == 0 )
        break;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v6,
             v5,
             M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
      if ( v7 == 0 )
        break;
      v8 = *(_QWORD *)(v7 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
      v10 = 0;
      if ( (v9 & 1) != 0 )
      {
        v11 = *(_QWORD *)(v3 + 264);
        if ( v11 == 0 )
          break;
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v11,
                v5,
                M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
        if ( v12 == 0 )
          break;
        v13 = *(_QWORD *)(v12 + 40);
        if ( v13 == 0 )
          break;
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v13, 0);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
      if ( (result & 1) != 0 )
      {
        if ( a2 == 0 )
          break;
        v14 = *(_QWORD *)(a2 + 24);
        if ( (int)v14 >= 1 )
        {
          v15 = 0;
          while ( v15 < (unsigned int)v14 )
          {
            v16 = *(_QWORD *)(a2 + 32 + 8 * v15);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
            if ( (result & 1) != 0 )
            {
              if ( v10 == 0 )
                goto LABEL_39;
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
              if ( v17 == 0 )
                goto LABEL_39;
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v17, v16, 0);
              if ( (result & 1) != 0 )
              {
                v18 = *(_QWORD *)(v3 + 264);
                if ( v18 == 0 )
                  goto LABEL_39;
                v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v18,
                        v5,
                        M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
                if ( v19 == 0 )
                  goto LABEL_39;
                if ( *(_QWORD *)(v3 + 264) == 0 )
                  goto LABEL_39;
                v20 = *(_DWORD *)(v19 + 16);
                v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        *(_QWORD *)(v3 + 264),
                        v5,
                        M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
                if ( v21 == 0 )
                  goto LABEL_39;
                v26 = *(unsigned __int8 *)(v21 + 20);
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                result = GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(v3, v20, v26 != 0, 0, v22, v23, v24, v25);
                goto LABEL_36;
              }
            }
            LODWORD(v14) = *(_DWORD *)(a2 + 24);
            if ( (__int64)++v15 >= (int)v14 )
              goto LABEL_36;
          }
          goto LABEL_40;
        }
      }
LABEL_36:
      if ( (int)v5-- <= 0 )
        return result;
    }
  }
LABEL_39:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_BTM_GrahamVRBtmGoreBody__FistHolds(v28, v29, v30, v31);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public Rigidbody FistHolds(int monster, bool left)
// RVA 0x2F6AB30-0x2F6AD10
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__FistHolds(
        __int64 a1,
        int a2,
        char a3,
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
  _QWORD *v14; // x22
  __int64 v18; // x0
  int v19; // w25
  char v20; // w20
  __int64 v21; // x26
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x0
  __int64 v31; // x0

  v14 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E3490C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3490C = 1;
  }
  v18 = *(_QWORD *)(a1 + 264);
  a13 = 0u;
  a14 = 0;
  if ( v18 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v18,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    v19 = a3 & 1;
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
      if ( (v20 & 1) == 0 )
      {
        v24 = 0;
        goto LABEL_15;
      }
      v21 = a14;
      if ( a14 == 0 )
      {
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_21;
      }
      if ( *(_DWORD *)(a14 + 16) == a2 && *(unsigned __int8 *)(a14 + 20) == v19 )
      {
        v22 = *(_QWORD *)(a14 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
          break;
      }
    }
    v23 = *(_QWORD *)(v21 + 40);
    if ( v23 == 0 )
      goto LABEL_22;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v23, 0);
LABEL_15:
    if ( (v20 & 1) != 0 )
      v25 = v24;
    else
      v25 = 0;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
    return v25;
  }
LABEL_21:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_22:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  v28 = v27;
  if ( v29 == 1 )
  {
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v25 == 0 )
      return v25;
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
  }
  ((void (__fastcall *)(__int64 *))unk_296B840)(&a10);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
  v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
  return GrahamVR_BTM_GrahamVRBtmGoreBody__FixedUpdate(v31);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void FixedUpdate()
// RVA 0x2F6AD10-0x2F6AF30
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__FixedUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x0
  _QWORD *v6; // x21
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0

  v1 = result;
  if ( (unk_6E3490F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3490F = 1;
  }
  v2 = *(_QWORD *)(v1 + 264);
  if ( v2 == 0 )
  {
LABEL_36:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGoreBody__StretchOf(v20);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 - 1 >= 0 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v1 + 264);
      if ( v4 == 0 )
        goto LABEL_36;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v4,
             (unsigned int)--v3,
             M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__get_Item__);
      if ( v5 == 0 )
        goto LABEL_36;
      v6 = (_QWORD *)v5;
      v7 = *(_QWORD *)(v5 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) == 0 )
        goto LABEL_25;
      v8 = v6[3];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) == 0 )
        goto LABEL_25;
      v9 = v6[5];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) == 0 )
        goto LABEL_25;
      v10 = v6[5];
      if ( v10 == 0 )
        goto LABEL_36;
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v10, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
      {
        v12 = v6[3];
        if ( v12 == 0 )
          goto LABEL_36;
        v13 = v6[4];
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        if ( v13 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MovePosition)(v13, 0);
        v14 = v6[3];
        if ( v14 == 0 )
          goto LABEL_36;
        v15 = v6[4];
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
        if ( v15 == 0 )
          goto LABEL_36;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v15, 0);
      }
      else
      {
LABEL_25:
        v16 = v6[4];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
        {
          v17 = v6[4];
          if ( v17 == 0 )
            goto LABEL_36;
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v18, 0);
        }
        v19 = *(_QWORD *)(v1 + 264);
        if ( v19 == 0 )
          goto LABEL_36;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                   v19,
                   (unsigned int)v3,
                   M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__RemoveAt__);
      }
      if ( v3 <= 0 )
        return result;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public float StretchOf(int part)
// RVA 0x2F6AF30-0x2F6AFB0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__StretchOf(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x0

  result = GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(a1, a2);
  if ( result != 0 && *(_BYTE *)(result + 80) == 0 )
  {
    result = GrahamVR_BTM_GrahamVRBtmGoreBody__TugOf(a1, result, v4, v5, v6, v7, v8, v9);
    if ( result != 0 )
    {
      v10 = *(_QWORD *)(a1 + 40);
      if ( v10 == 0 )
      {
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_BTM_GrahamVRBtmGoreBody__ReadyToTear(v11);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public bool ReadyToTear(int part, float mul = 1)
// RVA 0x2F6AFB0-0x2F6B020
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__ReadyToTear(__int64 a1, int a2, float a3)
{
  __int64 result; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x8
  float v13; // s0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2

  result = GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(a1, a2);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 80) != 0 )
    {
      return 0;
    }
    else
    {
      result = GrahamVR_BTM_GrahamVRBtmGoreBody__TugOf(a1, result, v6, v7, v8, v9, v10, v11);
      if ( result != 0 )
      {
        v12 = *(_QWORD *)(a1 + 40);
        if ( v12 != 0 )
        {
          v13 = 0.5;
          if ( a3 >= 0.5 )
            v13 = a3;
          return *(float *)(result + 60) >= (float)(*(float *)(v12 + 272) / v13);
        }
        else
        {
          v14 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(v14, v15, v16);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public Rigidbody Rip(int part)
// RVA 0x2F6B020-0x2F6B650
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(
        __int64 a1,
        int a2,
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
        __int64 a17,
        __int64 a18,
        __int128 *a19,
        __int64 a20,
        unsigned __int64 a21,
        float a22,
        __int128 a23,
        __int64 a24)
{
  __int64 v16; // x24
  _QWORD *v17; // x26
  char v18; // w28
  __int64 *v19; // x22
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v25; // x23
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x9
  __int64 v40; // x0
  __int64 v41; // x27
  __int64 v42; // x25
  __int64 v43; // x0
  __int64 v44; // x25
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x25
  __int64 v48; // x1
  float v49; // s8
  float v50; // s1
  float v51; // s9
  float v52; // s2
  float v53; // s10
  unsigned int v54; // w25
  __int64 v55; // x25
  __int64 v56; // x2
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s8
  float v66; // s9
  float v67; // s10
  float v68; // s0
  float v69; // s1
  float v70; // s2
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s0
  float v75; // s1
  float v76; // s2
  float v77; // s8
  float v78; // s9
  float v79; // s10
  __int64 v80; // x25
  float v81; // s11
  float v82; // s0
  float v83; // s1
  float v84; // s2
  __int64 v85; // x0
  __int64 v86; // x25
  int v87; // w1
  __int64 v88; // x25
  __int64 v89; // x0
  __int64 v90; // x0

  v19 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34910 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmGoreBody_Tug__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmGoreBody_Freed__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0__Rip_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0__Rip_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0_TypeInfo);
    unk_6E34910 = 1;
  }
  a23 = 0u;
  a24 = 0;
  a22 = 0.0;
  a21 = 0;
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v22, 0);
  v23 = GrahamVR_BTM_GrahamVRBtmGoreBody__LimbOf(a1, a2);
  if ( v22 == 0 )
    goto LABEL_62;
  *(_QWORD *)(v22 + 16) = v23;
  v19 = (__int64 *)(v22 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 16, v23);
  if ( *(_BYTE *)(a1 + 48) == 0 && *v19 != 0 )
  {
    v17 = &M_UnityEngine_Object_TypeInfo;
    v25 = *(_QWORD *)(*v19 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
    v16 = 0;
    if ( (v23 & 1) == 0 )
      return v16;
    if ( *v19 == 0 )
      goto LABEL_62;
    if ( *(_BYTE *)(*v19 + 80) == 0 )
    {
      v23 = GrahamVR_BTM_GrahamVRBtmGoreBody__ShowGore(a1, v26, v27, v28, v29, v30, v31, v32);
      if ( *v19 == 0 )
        goto LABEL_62;
      v23 = GrahamVR_BTM_GrahamVRBtmGoreBody__HeldByFist(a1, *(_QWORD *)(*v19 + 32), v33, v34, v35, v36, v37, v38);
      v39 = *(_QWORD *)(a1 + 264);
      LOBYTE(a17) = v23;
      if ( v39 == 0 )
        goto LABEL_62;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a18,
        v39,
        M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
      BYTE4(a17) = 0;
      a23 = *(_OWORD *)&a18;
      v18 = 0;
      LODWORD(v16) = -1;
      a24 = a20;
      a18 = 0;
      a19 = &a23;
      while ( 1 )
      {
        while ( 1 )
        {
          v40 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a23,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
          if ( (v40 & 1) == 0 )
          {
            v23 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                    &a23,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
            goto LABEL_30;
          }
          v41 = a24;
          if ( a24 == 0 )
            goto LABEL_63;
          v42 = *(_QWORD *)(a24 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) != 0 )
          {
            v43 = *(_QWORD *)(v41 + 40);
            if ( v43 == 0 )
              goto LABEL_64;
            v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v43, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0);
            if ( (v45 & 1) != 0 )
              break;
          }
        }
        if ( *v19 == 0 )
          goto LABEL_66;
        v46 = *(_QWORD *)(v41 + 40);
        if ( v46 == 0 )
          break;
        v47 = *(_QWORD *)(*v19 + 32);
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v46, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                v47,
                v48,
                M_Method_System_Array_IndexOf_Rigidbody___)
            & 0x80000000) == 0 )
        {
          LODWORD(v16) = *(_DWORD *)(v41 + 16);
          v18 |= *(_BYTE *)(v41 + 20) != 0;
          BYTE4(a17) |= *(_BYTE *)(v41 + 20) == 0;
        }
      }
      while ( 1 )
      {
        v45 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_66:
        v85 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
        v86 = v85;
        if ( v87 != 1 )
          goto LABEL_69;
        v88 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v85);
        a18 = v88;
        ((void (*)(void))__cxa_end_catch)();
        v23 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                a19,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
        if ( v88 != 0 )
        {
          v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v88);
LABEL_69:
          ((void (__fastcall *)(__int64 *))unk_296B840)(&a18);
          v89 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v86);
          v90 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v89);
          return GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0___ctor(v90);
        }
LABEL_30:
        if ( *v19 != 0 )
        {
          v23 = *(_QWORD *)(*v19 + 24);
          if ( v23 != 0 )
          {
            v49 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v23, 0);
            v51 = v50;
            v53 = v52;
            if ( (_DWORD)v16 == -77 )
              LODWORD(v16) = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
            v54 = *(_DWORD *)(a1 + 32);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_BTM_GrahamVRBtmBloodSplash__Splash(v16, v54, a2 == 4, v18 & 1, BYTE4(a17) & 1, v49, v51, v53);
            v16 = *(_QWORD *)(a1 + 296);
            v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmGoreBody_Tug__TypeInfo);
            v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                    v55,
                    v22,
                    M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0__Rip_b__0__,
                    0);
            if ( v16 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
                v16,
                v55,
                M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__RemoveAll__);
              v23 = GrahamVR_BTM_GrahamVRBtmGoreBody__Free(a1, *v19, v56, v57, v58, v59, v60, v61);
              if ( *v19 != 0 )
              {
                v23 = *(_QWORD *)(*v19 + 24);
                if ( v23 != 0 )
                {
                  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v23, 0);
                  if ( *v19 != 0 )
                  {
                    v65 = v62;
                    v66 = v63;
                    v67 = v64;
                    v16 = *(_QWORD *)(*v19 + 40);
                    if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
                    if ( (v23 & 1) != 0 )
                    {
                      if ( *v19 == 0 )
                        goto LABEL_62;
                      v23 = *(_QWORD *)(*v19 + 40);
                      if ( v23 == 0 )
                        goto LABEL_62;
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
                    }
                    else
                    {
                      v70 = v67;
                      v69 = v66;
                      v68 = v65;
                    }
                    v71 = v65 - v68;
                    v72 = v66 - v69;
                    v73 = v67 - v70;
                    a21 = __PAIR64__(LODWORD(v72), LODWORD(v71));
                    a22 = v73;
                    if ( (float)((float)(v73 * v73) + (float)((float)(v72 * v72) + (float)(v71 * v71))) <= 0.000001 )
                    {
                      v74 = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
                    }
                    else
                    {
                      a21 = __PAIR64__(LODWORD(v72), LODWORD(v71));
                      a22 = v73;
                      v23 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))unk_2EC4750)(&a21, 0);
                    }
                    v77 = v74;
                    v78 = v75;
                    v79 = v76;
                    if ( *v19 != 0 )
                    {
                      v23 = *(_QWORD *)(a1 + 40);
                      if ( v23 != 0 )
                      {
                        v16 = *(_QWORD *)(*v19 + 24);
                        GrahamVR_GrahamVRGoreRagdoll__ForceSever();
                        v19 = *(__int64 **)(a1 + 272);
                        v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmGoreBody_Freed__TypeInfo);
                        v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                                v80,
                                v22,
                                M_Method_GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0__Rip_b__1__,
                                0);
                        if ( v19 != nullptr )
                        {
                          ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
                            v19,
                            v80,
                            M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__RemoveAll__);
                          v81 = (a17 & 1) != 0 ? 2.2 : 3.0;
                          v23 = (a17 & 1) != 0
                              ? ((__int64 (__fastcall *)(_QWORD))unk_2EB189C)(0)
                              : ((__int64 (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
                          if ( v16 != 0 )
                          {
                            ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                              v16,
                              2,
                              0,
                              (float)(v81 * v77) + v82,
                              (float)(v81 * v78) + v83,
                              (float)(v81 * v79) + v84);
                            if ( a2 == 4 )
                              GrahamVR_BTM_GrahamVRBtmGoreBody__HideOnPlayerHead(a1);
                            return v16;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_62:
        v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_63:
        v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_64:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v43);
      }
    }
  }
  return 0;
}


// ===== GrahamVRBtmGoreBody.<> :: public void .ctor()
// RVA 0x2F6B650-0x2F6B658
void GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void HideOnPlayerHead()
// RVA 0x2F6B658-0x2F6B7FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__HideOnPlayerHead(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  int v5; // w8
  __int64 v6; // x20
  unsigned int v7; // w24
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4

  if ( (unk_6E34911 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34911 = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( v4 == 0
      || (result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                     v4,
                     0,
                     M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0)) == 0 )
    {
LABEL_22:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_BTM_GrahamVRBtmGoreBody__Split(v15, v16, v17, v18, v19);
    }
    v5 = *(_DWORD *)(result + 24);
    v6 = result;
    if ( v5 >= 1 )
    {
      v7 = 0;
      while ( v7 < v5 )
      {
        v8 = v6 + 8LL * (int)v7;
        v9 = *(_QWORD *)(v8 + 32);
        if ( v9 == 0 )
          goto LABEL_22;
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(*(_QWORD *)(v8 + 32), 0);
        if ( (result & 1) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v9, 0, 0);
          v10 = *(_QWORD *)(a1 + 128);
          if ( v10 == 0 )
            goto LABEL_22;
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                     v10,
                     v9,
                     M_Method_System_Collections_Generic_List_Renderer__Contains__);
          if ( (result & 1) == 0 )
          {
            v11 = *(_QWORD *)(a1 + 128);
            if ( v11 == 0 )
              goto LABEL_22;
            v12 = *(_QWORD *)(v11 + 16);
            ++*(_DWORD *)(v11 + 28);
            if ( v12 == 0 )
              goto LABEL_22;
            v13 = *(int *)(v11 + 24);
            if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
            {
              result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v14 = v12 + 8 * v13;
              *(_DWORD *)(v11 + 24) = v13 + 1;
              *(_QWORD *)(v14 + 32) = v9;
              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v9);
            }
          }
        }
        v5 = *(_DWORD *)(v6 + 24);
        if ( (int)++v7 >= v5 )
          return result;
      }
      goto LABEL_23;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void Split(int killer, Transform leftHand, Transform rightHand)
// RVA 0x2F6B7FC-0x2F6C050
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Split(
        __int64 result,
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
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 *a17,
        __int64 *a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x23
  __int64 v21; // x24
  _QWORD *v22; // x27
  __int64 v23; // x25
  unsigned int v25; // w21
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x0
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s2
  float v33; // s10
  unsigned int LocalActor; // w23
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  unsigned __int64 v48; // x19
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x9
  int *v55; // x10
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x8
  __int64 v59; // x9
  _DWORD *v60; // x10
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x9
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 *v66; // x8
  __int64 *v67; // x22
  __int64 v68; // x0
  __int64 v69; // x8
  __int64 v70; // x26
  __int64 v71; // x9
  int *v72; // x10
  __int64 v73; // x0
  float v74; // s0
  float v75; // s1
  float v76; // s2
  float v77; // s10
  float v78; // s9
  float v79; // s8
  float v80; // s0
  float v81; // s1
  float v82; // s2
  float v83; // s13
  float v84; // s12
  float v85; // s0
  float v86; // s1
  float v87; // s2
  float v88; // s15
  float v89; // s8
  float v90; // s11
  float v91; // s1
  float v92; // s9
  float v93; // s2
  float v94; // s10
  float v95; // s1
  float v96; // s14
  float v97; // s2
  __int64 v98; // x5
  __int64 v99; // x6
  __int64 v100; // x7
  float v101; // s0
  float v102; // s1
  float v103; // s2
  float v104; // s0
  float v105; // s1
  float v106; // s0
  __int64 v107; // x4
  __int64 v108; // x22
  __int64 v109; // x5
  __int64 v110; // x6
  __int64 v111; // x7
  __int64 v112; // x8
  __int64 v113; // x0
  __int64 v114; // x1
  __int64 v115; // x2
  __int64 v116; // x3
  __int64 v117; // x4
  __int64 v118; // x5
  __int64 v119; // x6
  __int64 v120; // x7
  __int64 v121; // x19
  __int64 v122; // x0
  __int64 v123; // x25
  int v124; // w1
  __int64 v125; // x0
  __int64 v126; // x0
  float v127; // s0
  float v128; // s1
  float v129; // s2
  float v130; // [xsp+Ch] [xbp+Ch]
  float v131; // [xsp+10h] [xbp+10h]
  float v132; // [xsp+14h] [xbp+14h]
  float v133; // [xsp+18h] [xbp+18h]
  float v134; // [xsp+1Ch] [xbp+1Ch]
  float v135; // [xsp+20h] [xbp+20h]
  float v136; // [xsp+24h] [xbp+24h]

  v23 = a4;
  v25 = a2;
  v26 = result;
  if ( (unk_6E34912 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso_Right);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso_Left);
    unk_6E34912 = 1;
  }
  v27 = *(_QWORD *)(v26 + 40);
  a19 = 0;
  a20 = 0;
  if ( v27 == 0 )
    goto LABEL_103;
  if ( *(_BYTE *)(v27 + 276) == 0 )
  {
    GrahamVR_BTM_GrahamVRBtmGoreBody__ShowGore(v26, a2, a3, a4, a5, a6, a7, a8);
    v22 = &M_UnityEngine_Object_TypeInfo;
    v20 = *(_QWORD *)(v26 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
    {
      v28 = *(_QWORD *)(v26 + 72);
      if ( v28 == 0 )
        goto LABEL_103;
LABEL_11:
      v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
      v31 = v30;
      v33 = v32;
      LocalActor = v25;
      if ( v25 == -77 )
        LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
      v21 = *(unsigned int *)(v26 + 32);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmBloodSplash_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_BTM_GrahamVRBtmBloodSplash__Splash(LocalActor, v21, 1, 1, 1, v29, v31, v33);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      GrahamVR_BTM_GrahamVRBtmGoreBody__Die(
        v26,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v20 = 1;
      GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(v26, v25, 1, 0, v35, v36, v37, v38);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(v26, v25, 0, 0, v39, v40, v41, v42);
      v43 = *(_QWORD *)(v26 + 40);
      if ( v43 == 0 )
        goto LABEL_103;
      GrahamVR_GrahamVRGoreRagdoll__ForceSplitTorso(v43, 0);
      v44 = *(_QWORD *)(v26 + 40);
      if ( v44 == 0 )
        goto LABEL_103;
      v45 = *(_QWORD *)(v44 + 336);
      if ( v45 == 0 )
        goto LABEL_103;
      v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              v45,
              1,
              M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
      if ( v46 == 0 )
        goto LABEL_103;
      v47 = *(_QWORD *)(v46 + 24);
      v20 = v46;
      if ( (int)v47 < 1 )
      {
LABEL_31:
        v49 = *(_QWORD *)(v26 + 40);
        if ( v49 == 0 )
          goto LABEL_103;
        v50 = *(_QWORD *)(v49 + 336);
        a14 = v23;
        a15 = a3;
        if ( v50 == 0 )
          goto LABEL_103;
        a20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v50, 0);
        a16 = 0;
        a17 = &a20;
        v51 = 0;
        v20 = 0;
        a18 = &a19;
LABEL_34:
        v21 = v51;
        v52 = v20;
LABEL_35:
        v20 = v52;
        while ( 1 )
        {
          v23 = a20;
          if ( a20 == 0 )
            goto LABEL_99;
          v53 = *(_QWORD *)a20;
          v54 = *(unsigned __int16 *)(*(_QWORD *)a20 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a20 + 302LL) != 0 )
          {
            v55 = (int *)(*(_QWORD *)(v53 + 176) + 8LL);
            while ( *((_QWORD *)v55 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v54;
              v55 += 4;
              if ( v54 == 0 )
                goto LABEL_41;
            }
            v56 = v53 + 16LL * *v55 + 312;
          }
          else
          {
LABEL_41:
            v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    a20,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v57 = (*(__int64 (__fastcall **)(__int64, _QWORD))v56)(v23, *(_QWORD *)(v56 + 8));
          if ( (v57 & 1) == 0 )
          {
            v23 = 0;
            v66 = &a20;
            v67 = &a19;
            goto LABEL_59;
          }
          v23 = a20;
          if ( a20 == 0 )
            goto LABEL_101;
          v58 = *(_QWORD *)a20;
          v59 = *(unsigned __int16 *)(*(_QWORD *)a20 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a20 + 302LL) != 0 )
          {
            v60 = (_DWORD *)(*(_QWORD *)(v58 + 176) + 8LL);
            while ( *((_QWORD *)v60 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v59;
              v60 += 4;
              if ( v59 == 0 )
                goto LABEL_49;
            }
            v61 = v58 + 16LL * (*v60 + 1) + 312;
          }
          else
          {
LABEL_49:
            v61 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    a20,
                    M_System_Collections_IEnumerator_TypeInfo,
                    1);
          }
          v62 = (*(__int64 (__fastcall **)(__int64, _QWORD))v61)(v23, *(_QWORD *)(v61 + 8));
          v23 = v62;
          if ( v62 == 0 )
            goto LABEL_100;
          v63 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v62 + 304LL) < (unsigned int)v63
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v62 + 200LL) + 8 * v63 - 8) != M_UnityEngine_Transform_TypeInfo )
          {
            break;
          }
          v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v62, 0);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v64,
                  StringLiteral_Torso_Left,
                  0)
              & 1) != 0 )
          {
            v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v23,
                    M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
            goto LABEL_35;
          }
          v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v23, 0);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v65,
                  StringLiteral_Torso_Right,
                  0)
              & 1) != 0 )
          {
            v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v23,
                    M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
            goto LABEL_34;
          }
        }
        ((void (__fastcall *)(__int64))unk_2D83F60)(v62);
LABEL_99:
        v62 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_100:
        v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
LABEL_101:
        v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v57);
      }
      else
      {
        v48 = 0;
        while ( v48 < (unsigned int)v47 )
        {
          v21 = *(_QWORD *)(v20 + 32 + 8 * v48);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v21, 0);
          LODWORD(v47) = *(_DWORD *)(v20 + 24);
          if ( (__int64)++v48 >= (int)v47 )
            goto LABEL_31;
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v46);
      goto LABEL_103;
    }
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v26, 0);
    if ( v28 != 0 )
      goto LABEL_11;
    while ( 1 )
    {
LABEL_103:
      ((void (*)(void))unk_2D83BE0)();
      do
      {
        v122 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
        v123 = v122;
        if ( v124 != 1 )
        {
          ((void (__fastcall *)(__int64 *))unk_296B638)(&a16);
          v125 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v123);
          v126 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v125);
          return GrahamVR_BTM_GrahamVRBtmGoreBody__Die(v126, v127, v128, v129);
        }
        v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v122);
        a16 = v23;
        ((void (*)(void))__cxa_end_catch)();
        v66 = a17;
        v67 = a18;
LABEL_59:
        v68 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v66, M_System_IDisposable_TypeInfo);
        *v67 = v68;
        if ( v68 != 0 )
        {
          v69 = *(_QWORD *)v68;
          v70 = v68;
          v71 = *(unsigned __int16 *)(*(_QWORD *)v68 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v68 + 302LL) != 0 )
          {
            v72 = (int *)(*(_QWORD *)(v69 + 176) + 8LL);
            while ( *((_QWORD *)v72 - 1) != M_System_IDisposable_TypeInfo )
            {
              --v71;
              v72 += 4;
              if ( v71 == 0 )
                goto LABEL_64;
            }
            v73 = v69 + 16LL * *v72 + 312;
          }
          else
          {
LABEL_64:
            v73 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v68, M_System_IDisposable_TypeInfo, 0);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v73)(v70, *(_QWORD *)(v73 + 8));
        }
      }
      while ( v23 != 0 );
      v23 = a14;
      if ( *(_DWORD *)(*v22 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) == 0 )
        goto LABEL_92;
      if ( *(_DWORD *)(*v22 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) == 0 )
        goto LABEL_92;
      if ( *(_DWORD *)(*v22 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a15, 0) & 1) == 0 )
        goto LABEL_92;
      if ( *(_DWORD *)(*v22 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a14, 0) & 1) == 0 )
        goto LABEL_92;
      if ( v20 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v20, 0);
        if ( v21 != 0 )
        {
          v77 = v74;
          v78 = v75;
          v79 = v76;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v21, 0);
          if ( a15 != 0 )
          {
            v83 = v80;
            v84 = v81;
            v133 = v82;
            v134 = v77;
            v135 = v78;
            v136 = v79;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a15, 0);
            v132 = v87;
            if ( a14 != 0 )
            {
              v88 = v85;
              v89 = v86;
              v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a14, 0);
              v92 = v91;
              v131 = v93;
              v94 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a15, 0);
              v96 = v95;
              v130 = v97;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a14, 0);
              if ( v26 != 0 )
              {
                v104 = (float)((float)(v134 - v101) * (float)(v134 - v101))
                     + (float)((float)(v135 - v102) * (float)(v135 - v102));
                v105 = (float)((float)((float)(v136 - v132) * (float)(v136 - v132))
                             + (float)((float)((float)(v134 - v88) * (float)(v134 - v88))
                                     + (float)((float)(v135 - v89) * (float)(v135 - v89))))
                     + (float)((float)((float)(v133 - v131) * (float)(v133 - v131))
                             + (float)((float)((float)(v83 - v90) * (float)(v83 - v90))
                                     + (float)((float)(v84 - v92) * (float)(v84 - v92))));
                v106 = (float)((float)((float)(v133 - v130) * (float)(v133 - v130))
                             + (float)((float)((float)(v83 - v94) * (float)(v83 - v94))
                                     + (float)((float)(v84 - v96) * (float)(v84 - v96))))
                     + (float)((float)((float)(v136 - v103) * (float)(v136 - v103)) + v104);
                if ( v105 <= v106 )
                  v107 = v20;
                else
                  v107 = v21;
                if ( v105 <= v106 )
                  v108 = v21;
                else
                  v108 = v20;
                GrahamVR_BTM_GrahamVRBtmGoreBody__Attach(v26, v25, 1, a15, v107, v98, v99, v100);
                GrahamVR_BTM_GrahamVRBtmGoreBody__Attach(v26, v25, 0, a14, v108, v109, v110, v111);
LABEL_92:
                v112 = *(_QWORD *)(v26 + 40);
                if ( v112 != 0 )
                {
                  v113 = *(_QWORD *)(v112 + 336);
                  if ( v113 != 0 )
                  {
                    v121 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                             v113,
                             1,
                             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
                    return GrahamVR_BTM_GrahamVRBtmGoreBody__IgnorePlayers(
                             v121,
                             v114,
                             v115,
                             v116,
                             v117,
                             v118,
                             v119,
                             v120);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void Die(Vector3 fling)
// RVA 0x2F6C050-0x2F6C354
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__Die(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        float a10,
        float a11,
        __int64 a12,
        __int64 a13)
{
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  int v25; // w2
  int v26; // w9
  __int64 v27; // x0
  int v28; // w8
  __int64 v29; // x20
  __int64 v30; // x22
  __int64 v31; // x21
  __int64 v32; // x8
  float v33; // s0
  __int64 v34; // x20
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x20
  __int64 v38; // x8
  __int64 v39; // x0
  int v40; // s1
  int v41; // s2
  __int64 v42; // x0

  if ( (unk_6E34913 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34913 = 1;
  }
  v17 = *(unsigned __int8 *)(a1 + 48);
  a13 = 0;
  if ( v17 != 0 )
    return;
  GrahamVR_BTM_GrahamVRBtmGoreBody__ShowGore(a1, a2, a3, a4, a5, a6, a7, a8);
  *(_BYTE *)(a1 + 48) = 1;
  v18 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v19 = **(_QWORD **)(v18 + 184);
  if ( v19 == 0 )
    goto LABEL_35;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v19,
          *(unsigned int *)(a1 + 32),
          &a13,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__)
      & 1) != 0 )
  {
    v20 = a13;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, a1, 0) & 1) != 0 )
    {
      v21 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v21 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
      }
      v22 = **(_QWORD **)(v21 + 184);
      if ( v22 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
        v22,
        *(unsigned int *)(a1 + 32),
        M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Remove__);
    }
  }
  v23 = *(_QWORD *)(a1 + 112);
  if ( v23 == 0 )
    goto LABEL_42;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
    v23,
    M_Method_System_Collections_Generic_HashSet_Transform__Clear__);
  v24 = *(_QWORD *)(a1 + 272);
  if ( v24 == 0 )
    goto LABEL_42;
  v25 = *(_DWORD *)(v24 + 24);
  v26 = *(_DWORD *)(v24 + 28) + 1;
  *(_DWORD *)(v24 + 24) = 0;
  *(_DWORD *)(v24 + 28) = v26;
  if ( v25 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v24 + 16), 0);
  v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
  if ( v27 == 0 )
  {
LABEL_42:
    do
    {
LABEL_35:
      ((void (*)(void))unk_2D83BE0)();
LABEL_36:
      v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    }
    while ( v39 == 0 );
    goto LABEL_37;
  }
  v28 = *(_DWORD *)(v27 + 24);
  v29 = v27;
  if ( v28 < 1 )
  {
LABEL_25:
    v32 = *(_QWORD *)(a1 + 40);
    if ( v32 != 0 )
    {
      *(_BYTE *)(v32 + 288) = 0;
      v33 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v34 = *(_QWORD *)(a1 + 56);
      v35 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      *(float *)(a1 + 280) = v33 + 6.0;
      if ( v35 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0) & 1) == 0 )
        goto LABEL_36;
      v36 = *(_QWORD *)(a1 + 56);
      if ( v36 != 0 )
      {
        v37 = *(_QWORD *)(v36 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0) & 1) == 0 )
          goto LABEL_36;
        v38 = *(_QWORD *)(a1 + 56);
        if ( v38 != 0 )
        {
          v39 = *(_QWORD *)(v38 + 40);
          if ( v39 != 0 )
          {
LABEL_37:
            *(float *)(a1 + 284) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
            *(_DWORD *)(a1 + 288) = v40;
            *(_DWORD *)(a1 + 292) = v41;
            return;
          }
        }
      }
    }
    goto LABEL_35;
  }
  v30 = 0;
  while ( (unsigned int)v30 < v28 )
  {
    v31 = *(_QWORD *)(v29 + 32 + 8 * v30);
    if ( v31 == 0 )
      goto LABEL_35;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
      *(_QWORD *)(v29 + 32 + 8 * v30),
      0,
      0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(v31, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v31, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v31,
      0,
      a9 + *(float *)(a1 + 148),
      a10 + *(float *)(a1 + 152),
      a11 + *(float *)(a1 + 156));
    v28 = *(_DWORD *)(v29 + 24);
    if ( (int)++v30 >= v28 )
      goto LABEL_25;
  }
  v42 = ((__int64 (*)(void))unk_2D83BE8)();
  GrahamVR_BTM_GrahamVRBtmGoreBody__OnDestroy(v42);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private void OnDestroy()
// RVA 0x2F6C354-0x2F6C7DC
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_BTM_GrahamVRBtmGoreBody__OnDestroy(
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
  _QWORD *v16; // x21
  _QWORD *v17; // x22
  _QWORD *v18; // x23
  _QWORD *v19; // x24
  _QWORD *v20; // x25
  _QWORD *v21; // x26
  _QWORD *v22; // x27
  __int64 v24; // x0
  _QWORD *vr_top; // x29
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x8
  int v30; // w2
  int v31; // w9
  __int64 v32; // x0
  void *v33; // x20
  __int64 v34; // x0
  __int64 v35; // x8
  int v36; // w2
  int v37; // w9
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 result; // x0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  int v48; // w1
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // [xsp+0h] [xbp+0h]
  __int64 v53; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v54; // [xsp+10h] [xbp+10h]
  void *v55; // [xsp+18h] [xbp+18h]
  __int128 v56; // [xsp+20h] [xbp+20h] BYREF
  void *v57; // [xsp+30h] [xbp+30h]
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF

  if ( (unk_6E34915 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34915 = 1;
  }
  v24 = *(_QWORD *)(a1 + 264);
  va_start(va, a16);
  v56 = 0u;
  v57 = nullptr;
  if ( v24 != 0 )
  {
    v17 = &M_UnityEngine_Object_TypeInfo;
    v21 = &M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__;
    v20 = &M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__;
    v16 = &M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    v18 = &M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TryGetValue__;
    v19 = &M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__;
    v22 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v53,
      v24,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__GetEnumerator__);
    va[0].__vr_top = v55;
    *(_OWORD *)&va[0].__stack = *(_OWORD *)&v53;
    v53 = 0;
    v54 = va;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              va,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          va,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody_Fist__Dispose__);
        goto LABEL_15;
      }
      vr_top = va[0].__vr_top;
      if ( va[0].__vr_top == nullptr )
        break;
      v26 = *((_QWORD *)va[0].__vr_top + 4);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
      {
        v27 = vr_top[4];
        if ( v27 == 0 )
          goto LABEL_51;
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v27, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v28, 0);
      }
    }
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_50:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_51:
    ((void (*)(void))unk_2D83BE0)();
  }
  while ( 1 )
  {
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v48 != 1 )
      break;
    v49 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
    v53 = v49;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      v54,
      *v22);
    if ( v49 != 0 )
    {
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v49);
      break;
    }
LABEL_15:
    v29 = *(_QWORD *)(a1 + 264);
    if ( v29 != 0 )
    {
      v30 = *(_DWORD *)(v29 + 24);
      v31 = *(_DWORD *)(v29 + 28) + 1;
      *(_DWORD *)(v29 + 24) = 0;
      *(_DWORD *)(v29 + 28) = v31;
      if ( v30 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v29 + 16), 0);
      v32 = *(_QWORD *)(a1 + 128);
      if ( v32 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &v53,
          v32,
          *v21);
        v57 = v55;
        v56 = *(_OWORD *)&v53;
        v53 = 0;
        v54 = (__va_list_tag *)&v56;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &v56,
                   *v20)
               & 1) != 0 )
        {
          v33 = v57;
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v34 = ((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0);
          if ( (v34 & 1) != 0 )
          {
            if ( v33 == nullptr )
              goto LABEL_50;
            ((void (__fastcall *)(void *, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v33, 1, 0);
          }
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &v56,
          *v19);
        v35 = *(_QWORD *)(a1 + 128);
        if ( v35 != 0 )
        {
          v36 = *(_DWORD *)(v35 + 24);
          v37 = *(_DWORD *)(v35 + 28) + 1;
          *(_DWORD *)(v35 + 24) = 0;
          *(_DWORD *)(v35 + 28) = v37;
          if ( v36 >= 1 )
            ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v35 + 16), 0);
          if ( *(_BYTE *)(a1 + 49) == 0 )
            goto LABEL_37;
          v38 = *(_QWORD *)(a1 + 80);
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0) & 1) != 0 )
          {
            v39 = *(_QWORD *)(a1 + 80);
            if ( v39 != 0 )
            {
              v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v39, 0);
              if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v17);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v40, 0);
              goto LABEL_37;
            }
          }
          else
          {
LABEL_37:
            v41 = *v16;
            if ( *(_DWORD *)(*v16 + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v41 = *v16;
            }
            v42 = **(_QWORD **)(v41 + 184);
            if ( v42 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
                         v42,
                         *(unsigned int *)(a1 + 32),
                         &va[0].__gr_offs,
                         *v18);
              if ( (result & 1) == 0 )
                return result;
              v44 = *(_QWORD *)&va[0].__gr_offs;
              if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v44, a1, 0);
              if ( (result & 1) == 0 )
                return result;
              v45 = *v16;
              if ( *(_DWORD *)(*v16 + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v45 = *v16;
              }
              v46 = **(_QWORD **)(v45 + 184);
              if ( v46 != 0 )
                return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
                         v46,
                         *(unsigned int *)(a1 + 32),
                         M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Remove__);
            }
          }
        }
      }
    }
  }
  v52 = v47;
  ((void (__fastcall *)(__int64 *))unk_296B840)(&v53);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v52);
  v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
  return GrahamVR_BTM_GrahamVRBtmGoreBody__RemoveAll(v51);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public static void RemoveAll()
// RVA 0x2F6C7DC-0x2F6CA28
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody__RemoveAll(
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
  _QWORD *v14; // x20
  _QWORD *v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x19
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E34916 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGoreBody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34916 = 1;
  }
  v16 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( v17 != 0 )
  {
    v15 = &M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody___ctor___0;
    v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
                      v17,
                      M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__get_Values__);
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGoreBody__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object____ctor_1)(
      v18,
      v14,
      M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody___ctor___0);
    if ( v18 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__Clear__;
      v15 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v18,
        M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGoreBody__Dispose__);
            goto LABEL_15;
          }
          v19 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 );
        if ( v19 == 0 )
          break;
        GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v19, v20, v21, v22, v23, v24, v25, v26);
      }
      ((void (*)(void))unk_2D83BE0)();
    }
  }
  while ( 1 )
  {
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    v31 = v30;
    if ( v32 != 1 )
      break;
    v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a10 = v33;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v15);
    if ( v33 != 0 )
    {
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
      break;
    }
LABEL_15:
    v27 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v27 = M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo;
    }
    v28 = **(_QWORD **)(v27 + 184);
    if ( v28 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
               v28,
               *v14);
  }
  ((void (__fastcall *)(__int64 *))unk_296B870)(&a10);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
  v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
  return GrahamVR_BTM_GrahamVRBtmGoreBody___ctor(v35);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: public void .ctor()
// RVA 0x2F6CA28-0x2F6CD08
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20

  if ( (unk_6E34919 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Transform__Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_KeyValuePair_Transform__Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer___TypeInfo);
    unk_6E34919 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_KeyValuePair_Transform__Transform___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object_____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_KeyValuePair_Transform__Transform____ctor__);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Transform__Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_Transform__Transform___ctor__);
  *(_QWORD *)(a1 + 104) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_HashSet_Transform___ctor__);
  *(_QWORD *)(a1 + 112) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v4);
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_UnityEngine_SkinnedMeshRenderer___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 128) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v5);
  v6 = M_System_Collections_Generic_List_Renderer__TypeInfo;
  *(_BYTE *)(a1 + 160) = 1;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 168) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v7);
  *(_DWORD *)(a1 + 176) = -1082130432;
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Fist___ctor__);
  *(_QWORD *)(a1 + 264) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Freed___ctor__);
  *(_QWORD *)(a1 + 272) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v10,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody_Tug___ctor__);
  *(_QWORD *)(a1 + 296) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v10);
  *(_DWORD *)(a1 + 312) = 1094713344;
  *(_QWORD *)(a1 + 304) = 0x41C8000042480000LL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreBody :: private static void .cctor()
// RVA 0x2F6CD08-0x2F6CDA0
void GrahamVR_BTM_GrahamVRBtmGoreBody___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3491A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    unk_6E3491A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmGoreBody___ctor__);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmGoreBody.<> :: internal bool <Rip>b__0(GrahamVRBtmGoreBody.Tug t)
// RVA 0x2F6CDA0-0x2F6CDC0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0___Rip_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 16) == *(_QWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0___Rip_b__1(v11);
}


// ===== GrahamVRBtmGoreBody.<> :: internal bool <Rip>b__1(GrahamVRBtmGoreBody.Freed f)
// RVA 0x2F6CDC0-0x2F6CDE0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreBody___c__DisplayClass93_0___Rip_b__1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 16) == *(_QWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnEnable(v11);
}


