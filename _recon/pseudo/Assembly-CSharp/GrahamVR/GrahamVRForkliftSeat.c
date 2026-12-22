// ===== GrahamVR.GrahamVRForkliftSeat :: public static void StandActor(int actor)
// RVA 0x3089014-0x3089260
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__StandActor(
        int a1,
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
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x8
  int v24; // w2
  int v25; // w9
  __int64 result; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3504B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForkliftSeat__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForkliftSeat__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForkliftSeat__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3504B = 1;
  }
  v16 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForkliftSeat__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForkliftSeat__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForkliftSeat__Dispose__);
        v18 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0 );
      if ( v18 == 0 )
        break;
      v19 = *(_QWORD *)(v18 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
      if ( (v20 & 1) != 0 )
      {
        v21 = *(_QWORD *)(v18 + 56);
        if ( v21 == 0 )
          goto LABEL_23;
        if ( *(_DWORD *)(v21 + 440) == a1 )
        {
          v22 = GrahamVR_GrahamVRForkliftSeat__StandAll(v18);
          v23 = *(_QWORD *)(v18 + 120);
          if ( v23 == 0 )
            goto LABEL_24;
          v24 = *(_DWORD *)(v23 + 24);
          v25 = *(_DWORD *)(v23 + 28) + 1;
          *(_DWORD *)(v23 + 24) = 0;
          *(_DWORD *)(v23 + 28) = v25;
          if ( v24 >= 1 )
            ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v23 + 16), 0);
        }
      }
    }
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_24:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v28 = v27;
  if ( v29 != 1 )
    goto LABEL_28;
  v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
  a10 = v30;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v30 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_28:
    ((void (__fastcall *)(__int64 *))unk_296CEC4)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return GrahamVR_GrahamVRForkliftSeat__StandAll(v32);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void StandAll()
// RVA 0x3089260-0x3089448
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__StandAll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x22
  _QWORD *v14; // x23
  __int64 v16; // x0
  __int128 v17; // kr00_16
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  int v22; // w1
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E35056 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_VRIK__GrahamVRForkliftSeat_Saved__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_VRIK__GrahamVRForkliftSeat_Saved__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35056 = 1;
  }
  v16 = *(_QWORD *)(a1 + 136);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v16 == 0 )
    goto LABEL_15;
  v13 = &M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__Clear__;
  v14 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__Dispose__;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
    &a11,
    v16,
    M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__GetEnumerator__);
  a9 = 0;
  a10 = &a11;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
             &a11,
             M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__MoveNext__)
         & 1) != 0 )
  {
    v17 = a12;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRForkliftSeat__Restore(v17, *((_QWORD *)&v17 + 1));
    }
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
    &a11,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__Dispose__);
  while ( 1 )
  {
    v18 = *(_QWORD *)(a1 + 136);
    if ( v18 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
                 v18,
                 *v13);
      *(_DWORD *)(a1 + 116) = 0;
      return result;
    }
LABEL_15:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    v21 = v20;
    if ( v22 != 1 )
      break;
    v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a9 = v23;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
      a10,
      *v14);
    if ( v23 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
      break;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296CEF4)(&a9);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
  v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return GrahamVR_GrahamVRForkliftSeat__OnEnable(v25);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void OnEnable()
// RVA 0x3089448-0x308956C
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (unk_6E3504C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__Contains__);
    unk_6E3504C = 1;
  }
  v2 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
               v3,
               a1,
               M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v5 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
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
  return GrahamVR_GrahamVRForkliftSeat__Awake(v9);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void Awake()
// RVA 0x308956C-0x3089840
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x20
  int v8; // s0
  int v9; // s1
  int v10; // s2
  int *v11; // x8
  __int64 v12; // x0

  if ( (unk_6E3504D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Seat_Knee_L);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Seat_Foot_L);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Seat_Hips);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Seat_Foot_R);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Seat_Knee_R);
    unk_6E3504D = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
  *(_QWORD *)(a1 + 56) = v2;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v2);
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v11 = *(int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v8 = *v11;
      v9 = v11[1];
      v10 = v11[2];
LABEL_14:
      *(_DWORD *)(a1 + 104) = v8;
      *(_DWORD *)(a1 + 108) = v9;
      *(_DWORD *)(a1 + 112) = v10;
      *(_QWORD *)(a1 + 64) = GrahamVR_GrahamVRForkliftSeat__Target(a1);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
      *(_QWORD *)(a1 + 72) = GrahamVR_GrahamVRForkliftSeat__Target(a1);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
      *(_QWORD *)(a1 + 80) = GrahamVR_GrahamVRForkliftSeat__Target(a1);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
      *(_QWORD *)(a1 + 88) = GrahamVR_GrahamVRForkliftSeat__Target(a1);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
      *(_QWORD *)(a1 + 96) = GrahamVR_GrahamVRForkliftSeat__Target(a1);
      JUMPOUT(0x2D838E4);
    }
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v6 = *(_QWORD *)(a1 + 56);
    if ( v6 != 0 )
    {
      v7 = v3;
      v3 = *(_QWORD *)(v6 + 144);
      if ( v3 != 0 )
      {
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v7, 0);
          goto LABEL_14;
        }
      }
    }
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_GrahamVRForkliftSeat__Target(v12);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private Transform Target(string n, Vector3 local)
// RVA 0x3089840-0x3089918
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__Target(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v14; // x0

  if ( (unk_6E3504E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    unk_6E3504E = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v10, a2, 0);
  if ( v10 != 0
    && (v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v10, 0),
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0),
        v12 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v12, v11, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v12,
      0,
      a3,
      a4,
      a5);
    return v12;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    return GrahamVR_GrahamVRForkliftSeat__OnDisable(v14);
  }
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void OnDisable()
// RVA 0x3089918-0x30899A0
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__OnDisable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v24; // x0

  if ( (unk_6E3504F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__Remove__);
    unk_6E3504F = 1;
  }
  v14 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
      v15,
      a1,
      M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat__Remove__);
    return GrahamVR_GrahamVRForkliftSeat__StandAll(a1, v16, v17, v18, v19, v20, v21, v22, a9, a10, a11, a12, a13);
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftSeat__OnDestroy(v24);
  }
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void OnDestroy()
// RVA 0x30899A0-0x30899A4
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__OnDestroy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  return GrahamVR_GrahamVRForkliftSeat__StandAll(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void Update()
// RVA 0x30899A4-0x308A150
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRForkliftSeat__Update(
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
  _QWORD *v16; // x26
  __int64 result; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x8
  int v29; // w2
  int v30; // w9
  float v31; // s8
  __int64 v32; // x8
  __int64 v33; // x8
  float v34; // s9
  float v35; // s0
  float v36; // s1
  float v37; // s0
  float v38; // s1
  float v39; // s1
  float v40; // s0
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x20
  __int64 v49; // x21
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x10
  __int64 v54; // x0
  __int64 v55; // x20
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x20
  __int64 v60; // x0
  void *v61; // x2
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x21
  int v65; // w1
  __int64 v66; // x19
  __int64 v67; // x0
  __int64 v68; // x0
  __int128 v69; // [xsp+0h] [xbp+0h] BYREF
  __int128 v70; // [xsp+10h] [xbp+10h]
  __int64 v71; // [xsp+20h] [xbp+20h]
  gcc_va_list va; // [xsp+28h] [xbp+28h] OVERLAPPED BYREF
  __int128 v73; // [xsp+50h] [xbp+50h] BYREF
  __int128 v74; // [xsp+60h] [xbp+60h]
  __int64 v75; // [xsp+70h] [xbp+70h]

  if ( (unk_6E35050 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_VRIK__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_VRIK__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_VRIK__GrahamVRForkliftSeat_Saved__get_Key__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_VRIK__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35050 = 1;
  }
  result = *(_QWORD *)(a1 + 56);
  v75 = 0;
  va_start(va, a16);
  v73 = 0u;
  v74 = 0u;
  if ( result == 0 )
    goto LABEL_84;
  if ( GrahamVR_GrahamVRForklift__get_Occupied(result) )
  {
    result = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    }
    v19 = **(_QWORD **)(result + 184);
    if ( v19 != 0 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        result = ((__int64 (*)(void))unk_2D83AB4)();
        v19 = **(_QWORD **)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 184LL);
      }
      v20 = *(_QWORD *)(a1 + 56);
      if ( v20 == 0 || v19 == 0 )
        goto LABEL_84;
      if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v19 + 24))(
              *(_QWORD *)(v19 + 64),
              *(unsigned int *)(v20 + 440),
              *(_QWORD *)(v19 + 40))
          & 1) != 0 )
      {
        result = GrahamVR_GrahamVRForkliftSeat__StandAll(a1, v21, v22, v23, v24, v25, v26, v27);
        v28 = *(_QWORD *)(a1 + 120);
        if ( v28 != 0 )
        {
          v29 = *(_DWORD *)(v28 + 24);
          v30 = *(_DWORD *)(v28 + 28) + 1;
          *(_DWORD *)(v28 + 24) = 0;
          *(_DWORD *)(v28 + 28) = v30;
          if ( v29 >= 1 )
            JUMPOUT(0x5218BB8);
          return result;
        }
        goto LABEL_84;
      }
    }
  }
  GrahamVR_GrahamVRForkliftSeat__FindDriverBodies(a1);
  result = *(_QWORD *)(a1 + 56);
  if ( result == 0 )
    goto LABEL_84;
  result = GrahamVR_GrahamVRForklift__get_Occupied(result);
  v31 = 0.0;
  if ( (result & 1) != 0 )
  {
    v32 = *(_QWORD *)(a1 + 120);
    if ( v32 == 0 )
      goto LABEL_84;
    if ( *(int *)(v32 + 24) >= 1 )
    {
      v33 = *(_QWORD *)(a1 + 56);
      if ( v33 == 0 )
        goto LABEL_84;
      if ( *(_BYTE *)(v33 + 866) != 0 )
      {
        if ( *(_BYTE *)(v33 + 940) != 0 )
          v31 = 0.0;
        else
          v31 = 1.0;
      }
      else if ( (GrahamVR_GrahamVRForkliftSeat__DriverHeadInSeat(a1) & 1) != 0 )
      {
        v31 = 1.0;
      }
      else
      {
        v31 = 0.0;
      }
    }
  }
  v34 = *(float *)(a1 + 116);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v36 = *(float *)(a1 + 52);
  result = *(_QWORD *)(a1 + 136);
  if ( v36 < 0.01 )
    v36 = 0.01;
  v37 = v35 / v36;
  if ( (float)(v31 - v34) >= 0.0 )
    v38 = v37;
  else
    v38 = -v37;
  v39 = v34 + v38;
  if ( vabds_f32(v31, v34) <= v37 )
    v40 = v31;
  else
    v40 = v39;
  *(float *)(a1 + 116) = v40;
  if ( result == 0 )
    goto LABEL_84;
  v16 = &M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__;
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
              result,
              M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__get_Count__) >= 1 )
  {
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_VRIK__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v48,
      M_Method_System_Collections_Generic_List_VRIK___ctor__);
    result = *(_QWORD *)(a1 + 136);
    if ( result == 0 )
      goto LABEL_84;
    v16 = &M_Method_System_Collections_Generic_List_VRIK__Add__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &v69,
      result,
      M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__GetEnumerator__);
    v75 = v71;
    v73 = v69;
    v74 = v70;
    *(_QWORD *)&v69 = 0;
    *((_QWORD *)&v69 + 1) = &v73;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
               &v73,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__MoveNext__)
           & 1) != 0 )
    {
      v49 = v74;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v49, 0, 0) & 1) == 0 )
      {
        v50 = *(_QWORD *)(a1 + 120);
        if ( v50 == 0 )
          goto LABEL_81;
        if ( (((__int64 (*)(void))System_Collections_Generic_List_object___Contains)() & 1) != 0 )
          continue;
      }
      if ( v48 == 0
        || (v51 = *(_QWORD *)(v48 + 16),
            v52 = M_Method_System_Collections_Generic_List_VRIK__Add__,
            ++*(_DWORD *)(v48 + 28),
            v51 == 0) )
      {
        v58 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_80:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_81:
        v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_82:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_83:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
        goto LABEL_84;
      }
      v53 = *(int *)(v48 + 24);
      if ( (unsigned int)v53 >= *(_DWORD *)(v51 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v48,
          v49,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 32) + 192LL) + 112LL));
      }
      else
      {
        v54 = v51 + 8 * v53;
        *(_DWORD *)(v48 + 24) = v53 + 1;
        *(_QWORD *)(v54 + 32) = v49;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v54 + 32, v49);
      }
    }
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
               &v73,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRForkliftSeat_Saved__Dispose__);
    if ( v48 == 0 )
      goto LABEL_84;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v69,
      v48,
      M_Method_System_Collections_Generic_List_VRIK__GetEnumerator__);
    *(_QWORD *)&va[0].__gr_offs = v70;
    *(_OWORD *)&va[0].__gr_top = v69;
    *(_QWORD *)&v69 = 0;
    *((_QWORD *)&v69 + 1) = &va[0].__gr_top;
    while ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &va[0].__gr_top,
               M_Method_System_Collections_Generic_List_Enumerator_VRIK__MoveNext__)
           & 1) != 0 )
    {
      v55 = *(_QWORD *)&va[0].__gr_offs;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0) & 1) != 0 )
      {
        v56 = *(_QWORD *)(a1 + 136);
        if ( v56 == 0 )
          goto LABEL_82;
        v57 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRForkliftSeat__Restore(v55, v57);
      }
      v58 = *(_QWORD *)(a1 + 136);
      if ( v58 == 0 )
        goto LABEL_80;
      ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Remove)();
    }
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__;
    ((void (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &va[0].__gr_top,
      M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__);
  }
  if ( *(float *)(a1 + 116) <= 0.0 )
    return GrahamVR_GrahamVRForkliftSeat__StandAll(a1, v41, v42, v43, v44, v45, v46, v47);
  result = *(_QWORD *)(a1 + 120);
  if ( result == 0 )
  {
LABEL_84:
    v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_85:
    v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
    v64 = v63;
    if ( v65 == 1 )
    {
      v66 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v63);
      *(_QWORD *)&v69 = v66;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 *((_QWORD *)&v69 + 1),
                 *v16);
      if ( v66 == 0 )
        return result;
      v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v66);
    }
    ((void (__fastcall *)(__int128 *))unk_296CD74)(&v69);
    v67 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v64);
    v68 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v67);
    return GrahamVR_GrahamVRForkliftSeat__FindDriverBodies(v68);
  }
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &v69,
    result,
    M_Method_System_Collections_Generic_List_VRIK__GetEnumerator__);
  *(_OWORD *)&va[0].__gr_top = v69;
  *(_QWORD *)&va[0].__gr_offs = v70;
  *(_QWORD *)&v69 = 0;
  *((_QWORD *)&v69 + 1) = &va[0].__gr_top;
  while ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &va[0].__gr_top,
             M_Method_System_Collections_Generic_List_Enumerator_VRIK__MoveNext__)
         & 1) != 0 )
  {
    v59 = *(_QWORD *)&va[0].__gr_offs;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v59, 0, 0) & 1) == 0 )
    {
      v60 = *(_QWORD *)(a1 + 136);
      if ( v60 == 0 )
        goto LABEL_83;
      if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___TryGetValue)() & 1) == 0 )
      {
        v61 = (void *)GrahamVR_GrahamVRForkliftSeat__Save();
        v62 = *(_QWORD *)(a1 + 136);
        va[0].__stack = v61;
        if ( v62 == 0 )
          goto LABEL_85;
        ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
      }
      GrahamVR_GrahamVRForkliftSeat__Sit(a1, v59, va[0].__stack, *(float *)(a1 + 116));
    }
  }
  return ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           &va[0].__gr_top,
           M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void FindDriverBodies()
// RVA 0x308A150-0x308A72C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__FindDriverBodies(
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
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x0
  float v18; // s0
  __int64 v19; // x8
  int v20; // w2
  int v21; // w9
  __int64 v22; // x0
  __int64 v23; // x8
  int v24; // w10
  __int64 v25; // x20
  int v26; // w8
  __int64 v27; // x0
  int v28; // w8
  __int64 v29; // x21
  unsigned int v30; // w27
  __int64 v31; // x8
  __int64 v32; // x22
  __int64 v33; // x23
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // x8
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 v40; // x19
  __int64 v41; // x8
  int v42; // w2
  int v43; // w9
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x0
  __int64 v54; // x19
  int v55; // w1
  __int64 v56; // x19
  __int64 v57; // x0
  __int64 v58; // x0

  if ( (unk_6E35051 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35051 = 1;
  }
  v15 = *(_QWORD *)(a1 + 56);
  a13 = 0u;
  a14 = 0;
  if ( v15 == 0 )
    goto LABEL_71;
  result = GrahamVR_GrahamVRForklift__get_Occupied(v15);
  if ( (result & 1) == 0 )
  {
    if ( *(float *)(a1 + 116) > 0.0 )
      return result;
    v41 = *(_QWORD *)(a1 + 120);
    if ( v41 != 0 )
    {
      v42 = *(_DWORD *)(v41 + 24);
      v43 = *(_DWORD *)(v41 + 28) + 1;
      *(_DWORD *)(v41 + 24) = 0;
      *(_DWORD *)(v41 + 28) = v43;
      if ( v42 >= 1 )
        JUMPOUT(0x5218BB8);
      return result;
    }
    goto LABEL_71;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 128) )
  {
    v17 = *(_QWORD *)(a1 + 120);
    if ( v17 == 0 )
      goto LABEL_71;
    if ( *(int *)(v17 + 24) >= 1 )
    {
      result = ((__int64 (*)(void))System_Collections_Generic_List_object___Contains)();
      if ( (result & 1) == 0 )
        return result;
    }
  }
  v18 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v19 = *(_QWORD *)(a1 + 120);
  *(float *)(a1 + 128) = v18 + 1.0;
  if ( v19 == 0 )
    goto LABEL_71;
  v20 = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD *)(v19 + 28) + 1;
  *(_DWORD *)(v19 + 24) = 0;
  *(_DWORD *)(v19 + 28) = v21;
  if ( v20 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v19 + 16), 0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v23 = *(_QWORD *)(a1 + 56);
  if ( v23 == 0 )
    goto LABEL_71;
  v24 = *(unsigned __int8 *)(v23 + 866);
  v25 = **(_QWORD **)(v22 + 184);
  v26 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( v24 == 0 )
  {
    if ( v26 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    if ( v25 != 0 )
    {
      v44 = *(_QWORD *)(v25 + 128);
      if ( v44 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v44,
          M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = &a13;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
               & 1) != 0 )
        {
          v45 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0);
          if ( (v46 & 1) != 0 )
          {
            if ( v45 == 0 )
              goto LABEL_73;
            v47 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v45, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
            {
              v48 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v45, 0);
              if ( v48 == 0 )
                goto LABEL_74;
              v49 = *(_QWORD *)(a1 + 56);
              if ( v49 == 0 )
                goto LABEL_75;
              if ( *(_DWORD *)(v48 + 136) == *(_DWORD *)(v49 + 440) )
              {
                v50 = *(_QWORD *)(a1 + 120);
                v51 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                        v45,
                        1,
                        M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___);
                v52 = v51;
                if ( v50 == 0 )
                  goto LABEL_76;
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
                  v50,
                  v51,
                  M_Method_System_Collections_Generic_List_VRIK__AddRange__);
              }
            }
          }
        }
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
      }
    }
    goto LABEL_71;
  }
  if ( v26 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
          0,
          0,
          M_Method_UnityEngine_Object_FindObjectsByType_VRIK___);
  if ( v27 == 0 )
  {
LABEL_71:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_72;
  }
  v28 = *(_DWORD *)(v27 + 24);
  v29 = v27;
  if ( v28 < 1 )
  {
LABEL_36:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    if ( v25 != 0 )
    {
      v38 = *(_QWORD *)(v25 + 120);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0);
      if ( (result & 1) == 0 )
        return result;
      v39 = *(_QWORD *)(v25 + 120);
      if ( v39 != 0 )
      {
        v40 = *(_QWORD *)(a1 + 120);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          v39,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___);
        if ( v40 != 0 )
          JUMPOUT(0x3B0220C);
      }
    }
    goto LABEL_71;
  }
  v30 = 0;
  while ( v30 < v28 )
  {
    v31 = v29 + 8LL * (int)v30;
    v32 = *(_QWORD *)(v31 + 32);
    if ( v32 == 0 )
      goto LABEL_71;
    v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
            *(_QWORD *)(v31 + 32),
            M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0);
    if ( (v27 & 1) != 0 )
    {
      v34 = *(_QWORD *)(a1 + 120);
      if ( v34 == 0 )
        goto LABEL_71;
      v35 = *(_QWORD *)(v34 + 16);
      ++*(_DWORD *)(v34 + 28);
      if ( v35 == 0 )
        goto LABEL_71;
      v36 = *(int *)(v34 + 24);
      if ( (unsigned int)v36 >= *(_DWORD *)(v35 + 24) )
      {
        v27 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v37 = v35 + 8 * v36;
        *(_DWORD *)(v34 + 24) = v36 + 1;
        *(_QWORD *)(v37 + 32) = v32;
        v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, v32);
      }
    }
    v28 = *(_DWORD *)(v29 + 24);
    if ( (int)++v30 >= v28 )
      goto LABEL_36;
  }
LABEL_72:
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
LABEL_73:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_74:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_75:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_76:
  v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v51, v52);
  v54 = v53;
  if ( v55 != 1 )
    goto LABEL_79;
  v56 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v53);
  a10 = v56;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
  if ( v56 != 0 )
  {
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v56);
LABEL_79:
    ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a10);
    v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v54);
    v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
    return GrahamVR_GrahamVRForkliftSeat__DriverHeadInSeat(v58);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private bool DriverHeadInSeat()
// RVA 0x308A72C-0x308AB1C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__DriverHeadInSeat(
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
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x19
  long double v21; // q0
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0
  float v30; // s9
  float v31; // s1
  float v32; // s8
  float v33; // s2
  float v34; // s10
  float v35; // s11
  float v36; // s12
  float v37; // s13
  bool v39; // w9
  __int64 v41; // x0
  __int64 v42; // x19
  int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x1

  if ( (unk_6E35052 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35052 = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v16 = **(_QWORD **)(v15 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  if ( (v17 & 1) != 0 )
    goto LABEL_16;
  v18 = *(_QWORD *)(a1 + 56);
  if ( v18 == 0 )
    goto LABEL_53;
  v19 = *(_QWORD *)(v18 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0);
  if ( (v17 & 1) != 0 )
  {
LABEL_16:
    LODWORD(v20) = 0;
    return (unsigned int)v20;
  }
  if ( v16 != 0 && (v17 = *(_QWORD *)(v16 + 128)) != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
            & 1) == 0 )
        {
          LODWORD(v20) = 0;
LABEL_48:
          ((void (__fastcall *)(__int128 *, _QWORD, long double))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__,
            v21);
          return (unsigned int)v20;
        }
        v22 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0) & 1) != 0 );
      if ( v22 == 0 )
      {
        v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_51:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_52:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
        goto LABEL_53;
      }
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v22, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) == 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v22, 0);
        if ( v24 == 0 )
          goto LABEL_51;
        v25 = *(_QWORD *)(a1 + 56);
        if ( v25 == 0 )
          goto LABEL_52;
        if ( *(_DWORD *)(v24 + 136) == *(_DWORD *)(v25 + 440) )
        {
          v26 = *(_QWORD *)(v22 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) == 0 )
            break;
        }
      }
    }
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v28 = *(_QWORD *)(v22 + 40);
    if ( v28 == 0 )
      goto LABEL_54;
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
    if ( v27 != 0 )
    {
      v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v27, 0);
      v32 = v31;
      v34 = v33;
      v36 = *(float *)(a1 + 104);
      v35 = *(float *)(a1 + 108);
      v37 = *(float *)(a1 + 112);
      if ( unk_6E345ED == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E345ED = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(float *)&v21 = sqrtf(
                         (float)((float)(v30 - v36) * (float)(v30 - v36))
                       + (float)((float)(v34 - v37) * (float)(v34 - v37)));
      v39 = (float)(v32 - v35) < 2.2 && *(float *)&v21 < 0.6;
      LODWORD(v20) = v39 && (float)(v32 - v35) > 0.0;
      goto LABEL_48;
    }
  }
  else
  {
LABEL_53:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_54:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
  }
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
  v42 = v41;
  if ( v43 == 1 )
  {
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
    a10 = v20;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    if ( v20 == 0 )
      return (unsigned int)v20;
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
  }
  ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a10);
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return GrahamVR_GrahamVRForkliftSeat__Restore(v45, v46);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private static void Restore(VRIK ik, GrahamVRForkliftSeat.Saved s)
// RVA 0x308AB1C-0x308ACC8
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__Restore(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x8
  __int64 v5; // x23
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // d0
  __int64 v10; // x22
  __int64 v11; // d0
  __int64 v12; // x21
  __int64 v13; // x8
  __int64 v14; // x9
  char v15; // w10
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 result; // x0
  __int64 v22; // x0

  if ( (unk_6E35055 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35055 = 1;
  }
  if ( a1 == 0 )
    goto LABEL_23;
  v4 = *(_QWORD **)(a1 + 72);
  if ( v4 == nullptr )
    goto LABEL_23;
  if ( a2 == 0 )
    goto LABEL_23;
  v5 = v4[29];
  if ( v5 == 0 )
    goto LABEL_23;
  v7 = v4[32];
  v6 = v4[33];
  *(_QWORD *)(v5 + 112) = *(_QWORD *)(a2 + 16);
  v8 = v5 + 112;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v8);
  *(_QWORD *)(v8 + 8) = *(_QWORD *)(a2 + 24);
  if ( v7 == 0 )
    goto LABEL_23;
  *(_QWORD *)(v7 + 72) = *(_QWORD *)(a2 + 32);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 72);
  v9 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(v7 + 88) = *(_QWORD *)(a2 + 48);
  v10 = v7 + 88;
  *(_QWORD *)(v10 - 8) = v9;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v10);
  *(_DWORD *)(v10 + 8) = *(_DWORD *)(a2 + 80);
  if ( v6 == 0 )
    goto LABEL_23;
  *(_QWORD *)(v6 + 72) = *(_QWORD *)(a2 + 40);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 72);
  v11 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(v6 + 88) = *(_QWORD *)(a2 + 56);
  v12 = v6 + 88;
  *(_QWORD *)(v12 - 8) = v11;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v12);
  v13 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v12 + 8) = *(_DWORD *)(a2 + 84);
  if ( v13 == 0 )
    goto LABEL_23;
  v14 = *(_QWORD *)(v13 + 272);
  if ( v14 == 0 )
    goto LABEL_23;
  v15 = *(_BYTE *)(a2 + 92);
  v16 = *(_QWORD *)(a2 + 96);
  v17 = M_UnityEngine_Object_TypeInfo;
  *(_DWORD *)(v14 + 20) = *(_DWORD *)(a2 + 88);
  *(_BYTE *)(v13 + 216) = v15;
  if ( *(_DWORD *)(v17 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 96);
    if ( v18 == 0 )
      goto LABEL_23;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v18,
      0,
      *(float *)(a2 + 104),
      *(float *)(a2 + 108),
      *(float *)(a2 + 112));
    v19 = *(_QWORD *)(a2 + 96);
    if ( v19 == 0 )
      goto LABEL_23;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
      v19,
      0,
      *(float *)(a2 + 116),
      *(float *)(a2 + 120),
      *(float *)(a2 + 124),
      *(float *)(a2 + 128));
  }
  v20 = *(_QWORD *)(a2 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 136) != 0 )
      JUMPOUT(0x62ECFC4);
LABEL_23:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftSeat__Save(v22);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private GrahamVRForkliftSeat.Saved Save(VRIK ik)
// RVA 0x308ACC8-0x308AF20
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__Save(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x25
  __int64 v6; // x26
  __int64 v7; // x27
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // d0
  __int64 v14; // d0
  __int64 v15; // x8
  __int64 v16; // x9
  int v17; // s0
  char v18; // w8
  int v19; // s1
  int v20; // s2
  float v21; // s0
  int v22; // s1
  int v23; // s2
  int v24; // s3
  char v25; // w0
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2
  float v30; // s0

  if ( (unk_6E35053 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRPMlocationFix___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_Saved_TypeInfo);
    unk_6E35053 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_26;
  v3 = *(_QWORD **)(a2 + 72);
  if ( v3 == nullptr )
    goto LABEL_26;
  v4 = *(_QWORD *)(a2 + 64);
  if ( v4 == 0 )
    goto LABEL_26;
  v6 = v3[32];
  v5 = v3[33];
  v7 = v3[29];
  v8 = *(_QWORD *)(v4 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 == 0 )
      goto LABEL_26;
    v10 = *(_QWORD *)(v9 + 16);
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  }
  if ( v10 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v10,
            M_Method_UnityEngine_Component_GetComponent_GrahamVRPMlocationFix___);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRForkliftSeat_Saved_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
    if ( v7 != 0 && v12 != 0 )
    {
      *(_QWORD *)(v12 + 16) = *(_QWORD *)(v7 + 112);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 16);
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(v7 + 120);
      if ( v6 != 0 )
      {
        *(_QWORD *)(v12 + 32) = *(_QWORD *)(v6 + 72);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
        v13 = *(_QWORD *)(v6 + 80);
        *(_QWORD *)(v12 + 48) = *(_QWORD *)(v6 + 88);
        *(_QWORD *)(v12 + 64) = v13;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 48);
        *(_DWORD *)(v12 + 80) = *(_DWORD *)(v6 + 96);
        if ( v5 != 0 )
        {
          *(_QWORD *)(v12 + 40) = *(_QWORD *)(v5 + 72);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
          v14 = *(_QWORD *)(v5 + 80);
          *(_QWORD *)(v12 + 56) = *(_QWORD *)(v5 + 88);
          *(_QWORD *)(v12 + 72) = v14;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 56);
          v15 = *(_QWORD *)(a2 + 72);
          *(_DWORD *)(v12 + 84) = *(_DWORD *)(v5 + 96);
          if ( v15 != 0 )
          {
            v16 = *(_QWORD *)(v15 + 272);
            if ( v16 != 0 )
            {
              v17 = *(_DWORD *)(v16 + 20);
              v18 = *(_BYTE *)(v15 + 216);
              *(_QWORD *)(v12 + 96) = v10;
              *(_DWORD *)(v12 + 88) = v17;
              *(_BYTE *)(v12 + 92) = v18;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 96, v10);
              *(float *)(v12 + 104) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                        v10,
                                        0);
              *(_DWORD *)(v12 + 108) = v19;
              *(_DWORD *)(v12 + 112) = v20;
              v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v10, 0);
              *(_QWORD *)(v12 + 136) = v11;
              *(float *)(v12 + 116) = v21;
              *(_DWORD *)(v12 + 120) = v22;
              *(_DWORD *)(v12 + 124) = v23;
              *(_DWORD *)(v12 + 128) = v24;
              ((void (*)(void))unk_2D838E4)();
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) == 0 )
              {
                v25 = 0;
                goto LABEL_25;
              }
              if ( v11 != 0 )
              {
                v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v11, 0);
LABEL_25:
                *(_BYTE *)(v12 + 144) = v25 & 1;
                return v12;
              }
            }
          }
        }
      }
    }
  }
LABEL_26:
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftSeat__Sit(v27, v28, v29, v30);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private void Sit(VRIK ik, GrahamVRForkliftSeat.Saved s, float w)
// RVA 0x308AF20-0x308B38C
__int64 __fastcall GrahamVR_GrahamVRForkliftSeat__Sit(float32x2_t *a1, __int64 a2, float32x2_t *a3, float a4)
{
  _QWORD *v8; // x8
  float32x2_t *v9; // x24
  float32x2_t *v10; // x22
  float32x2_t *v11; // x23
  float v12; // s1
  float v13; // s0
  float32x2_t v14; // d0
  float32x2_t *v15; // x23
  float32x2_t v16; // d0
  float32x2_t *v17; // x22
  __int64 v18; // x8
  __int64 v19; // x9
  float v20; // s1
  unsigned __int64 v21; // x21
  int v22; // w10
  unsigned __int64 v23; // x0
  __int64 v24; // x0
  float v25; // s8
  float v26; // s1
  float v27; // s9
  float v28; // s2
  float v29; // s10
  float *v30; // x8
  float v31; // s12
  float v32; // s13
  float v33; // s11
  float v34; // s0
  float v35; // s1
  __int64 v36; // x0
  float v37; // s1
  float v38; // s2
  unsigned __int64 v39; // x20
  __int64 v40; // x0
  float v41; // s0
  float v42; // s8
  float v43; // s9
  float v44; // s10
  float *v45; // x8
  __int64 v46; // x0
  float v48; // [xsp+0h] [xbp+0h]

  if ( (unk_6E35054 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35054 = 1;
  }
  if ( a2 != 0 )
  {
    v8 = *(_QWORD **)(a2 + 72);
    if ( v8 != nullptr )
    {
      v9 = (float32x2_t *)v8[29];
      if ( v9 != nullptr )
      {
        v11 = (float32x2_t *)v8[32];
        v10 = (float32x2_t *)v8[33];
        v9[14].n64_u64[0] = a1[8].n64_u64[0];
        ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v9[14]);
        if ( a3 != nullptr )
        {
          v12 = 0.0;
          if ( a4 <= 1.0 )
            v13 = a4;
          else
            v13 = 1.0;
          if ( a4 >= 0.0 )
            v12 = v13;
          v48 = v12;
          v9[15].n64_u64[0] = vadd_f32(a3[3], vmul_n_f32(vsub_f32((float32x2_t)1065353216LL, a3[3]), v12)).n64_u64[0];
          if ( v11 != nullptr )
          {
            v11[9].n64_u64[0] = a1[9].n64_u64[0];
            ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v11[9]);
            v14.n64_u64[0] = a3[8].n64_u64[0];
            v11[11].n64_u64[0] = a1[11].n64_u64[0];
            v15 = v11 + 11;
            v15[-1].n64_u64[0] = vadd_f32(v14, vmul_n_f32(vsub_f32((float32x2_t)1065353216LL, v14), v48)).n64_u64[0];
            ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(v15);
            v15[1].n64_f32[0] = a3[10].n64_f32[0] + (float)(v48 * (float)(1.0 - a3[10].n64_f32[0]));
            if ( v10 != nullptr )
            {
              v10[9].n64_u64[0] = a1[10].n64_u64[0];
              ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v10[9]);
              v16.n64_u64[0] = a3[9].n64_u64[0];
              v10[11].n64_u64[0] = a1[12].n64_u64[0];
              v17 = v10 + 11;
              v17[-1].n64_u64[0] = vadd_f32(v16, vmul_n_f32(vsub_f32((float32x2_t)1065353216LL, v16), v48)).n64_u64[0];
              ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(v17);
              v18 = *(_QWORD *)(a2 + 72);
              v17[1].n64_f32[0] = a3[10].n64_f32[1] + (float)(v48 * (float)(1.0 - a3[10].n64_f32[1]));
              if ( v18 != 0 )
              {
                v19 = *(_QWORD *)(v18 + 272);
                if ( v19 != 0 )
                {
                  v20 = a3[11].n64_f32[0];
                  v21 = a3[17].n64_u64[0];
                  *(_BYTE *)(v18 + 216) = 0;
                  v22 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
                  *(float *)(v19 + 20) = v20 + (float)(v48 * (float)(0.0 - v20));
                  if ( v22 == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                          v21,
                          0,
                          0)
                      & 1) != 0 )
                  {
                    v23 = a3[17].n64_u64[0];
                    if ( v23 == 0 )
                      goto LABEL_44;
                    ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(
                      v23,
                      0,
                      0);
                  }
                  v24 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                  if ( v24 != 0 )
                  {
                    v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v24, 0);
                    v27 = v26;
                    v29 = v28;
                    if ( byte_6E343E6[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E343E6[0] = 1;
                    }
                    v30 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    v32 = v30[6];
                    v31 = v30[7];
                    v33 = v30[8];
                    if ( byte_6E346A5[1] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                      byte_6E346A5[1] = 1;
                    }
                    v34 = (float)(v33 * v33) + (float)((float)(v32 * v32) + (float)(v31 * v31));
                    if ( v34 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
                    {
                      v35 = (float)(v29 * v33) + (float)((float)(v25 * v32) + (float)(v27 * v31));
                      v25 = v25 - (float)((float)(v32 * v35) / v34);
                      v27 = v27 - (float)((float)(v31 * v35) / v34);
                      v29 = v29 - (float)((float)(v33 * v35) / v34);
                    }
                    if ( (float)((float)((float)(v25 * v25) + (float)(v27 * v27)) + (float)(v29 * v29)) < 0.0001 )
                    {
                      v36 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                      if ( v36 == 0 )
                        goto LABEL_44;
                      v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v36, 0);
                      v27 = v37;
                      v29 = v38;
                    }
                    v39 = a3[12].n64_u64[0];
                    v40 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                    if ( v40 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                        v40,
                        0,
                        a1[13].n64_f32[0],
                        a1[13].n64_f32[1],
                        a1[14].n64_f32[0]);
                      if ( byte_6E3446D[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        byte_6E3446D[0] = 1;
                      }
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v41 = sqrtf((float)(v29 * v29) + (float)((float)(v25 * v25) + (float)(v27 * v27)));
                      if ( v41 <= 0.00001 )
                      {
                        if ( byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        v45 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v42 = *v45;
                        v43 = v45[1];
                        v44 = v45[2];
                      }
                      else
                      {
                        v42 = v25 / v41;
                        v43 = v27 / v41;
                        v44 = v29 / v41;
                      }
                      if ( byte_6E343E6[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                        byte_6E343E6[0] = 1;
                      }
                      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                        0,
                        v42,
                        v43,
                        v44,
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
                      if ( v39 != 0 )
                        JUMPOUT(0x6301F0C);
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
LABEL_44:
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftSeat_Saved___ctor(v46);
}


// ===== GrahamVRForkliftSeat.Saved :: public void .ctor()
// RVA 0x308B38C-0x308B394
void GrahamVR_GrahamVRForkliftSeat_Saved___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: public void .ctor()
// RVA 0x308B394-0x308B488
void __fastcall GrahamVR_GrahamVRForkliftSeat___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E35057 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_VRIK__TypeInfo);
    unk_6E35057 = 1;
  }
  v2 = M_System_Collections_Generic_List_VRIK__TypeInfo;
  *(long double *)(a1 + 32) = byte_1131310[1];
  *(_QWORD *)(a1 + 48) = 0x3EB333333E0F5C29LL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_VRIK___ctor__);
  *(_QWORD *)(a1 + 120) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRForkliftSeat_Saved___ctor__);
  *(_QWORD *)(a1 + 136) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v4);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRForkliftSeat :: private static void .cctor()
// RVA 0x308B488-0x308B518
void GrahamVR_GrahamVRForkliftSeat___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E35058 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRForkliftSeat__TypeInfo);
    unk_6E35058 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRForkliftSeat__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRForkliftSeat___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 184LL) + 8LL) = v0;
  JUMPOUT(0x2D838E4);
}


