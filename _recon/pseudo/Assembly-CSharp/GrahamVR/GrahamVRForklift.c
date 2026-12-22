// ===== GrahamVR.GrahamVRForklift :: public static void add_Exploded(Action<GrahamVRForklift, Vector3> value)
// RVA 0x3078D24-0x3078E18
__int64 __fastcall GrahamVR_GrahamVRForklift__add_Exploded(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 result; // x0

  if ( (unk_6E34FFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E34FFD = 1;
  }
  v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_GrahamVRForklift__Vector3__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 24LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_GrahamVRForklift__remove_Exploded(v10, v11);
}


// ===== GrahamVR.GrahamVRForklift :: public static void remove_Exploded(Action<GrahamVRForklift, Vector3> value)
// RVA 0x3078E18-0x3078F0C
__int64 __fastcall GrahamVR_GrahamVRForklift__remove_Exploded(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E34FFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E34FFE = 1;
  }
  v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_GrahamVRForklift__Vector3__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 24LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_GrahamVRForklift__PackSigned(v10);
}


// ===== GrahamVR.GrahamVRForklift :: private static byte PackSigned(float v)
// RVA 0x3078F0C-0x307900C
__int64 __fastcall GrahamVR_GrahamVRForklift__PackSigned(
        float a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10)
{
  float v12; // s9
  double v13; // d8
  double v14; // d0
  double v15; // d0
  double v16; // d1
  double v17; // d1
  int v18; // w8
  unsigned int v19; // w8

  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v12 = a1 * 127.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = v12;
  ((void (__fastcall *)(double *, double))modf)(&a10, v12);
  if ( v12 >= 0.0 )
  {
    if ( v14 != 0.5 )
    {
      v15 = floor(v13 + 0.5);
      goto LABEL_15;
    }
    v16 = 1.0;
    v15 = a10;
  }
  else
  {
    if ( v14 != -0.5 )
    {
      v15 = ceil(v13 + -0.5);
      goto LABEL_15;
    }
    v15 = a10;
    v16 = -1.0;
  }
  v17 = v15 + v16;
  if ( ((__int64)v15 & 1) != 0 )
    v15 = v17;
LABEL_15:
  v18 = (int)v15;
  if ( (int)v15 >= 127 )
    v18 = 127;
  if ( v18 <= -127 )
    v18 = -127;
  v19 = v18 ^ 0xFFFFFF80;
  if ( v15 == INFINITY )
    return 1;
  else
    return v19;
}


// ===== GrahamVR.GrahamVRForklift :: private static float UnpackSigned(object o)
// RVA 0x307900C-0x3079060
__int64 __fastcall GrahamVR_GrahamVRForklift__UnpackSigned(__int64 a1)
{
  __int64 v2; // x0

  if ( a1 != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
      return ((__int64 (*)(void))unk_2D83AC0)();
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a1);
  return GrahamVR_GrahamVRForklift__MayDrive(v2);
}


// ===== GrahamVR.GrahamVRForklift :: private static bool MayDrive()
// RVA 0x3079060-0x307916C
__int64 GrahamVR_GrahamVRForklift__MayDrive()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  char v3; // w0
  __int64 v4; // x0
  int v5; // w1
  _QWORD **v6; // x19
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E34FFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E34FFF = 1;
  }
  v0 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 16LL);
  if ( v1 == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(v0 + 228) != 0
    || (v2 = ((__int64 (*)(void))unk_2D83AB4)(),
        (v1 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 184LL) + 16LL)) != 0) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
    return v3 & 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  if ( v5 == 1 )
  {
    v6 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v4);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v6) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v6;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    ((void (*)(void))__cxa_end_catch)();
LABEL_12:
    v3 = 1;
    return v3 & 1;
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v4);
  v9 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v8);
  return GrahamVR_GrahamVRForklift__ForceLocalExit(v9);
}


// ===== GrahamVR.GrahamVRForklift :: public static void ForceLocalExit()
// RVA 0x307916C-0x3079230
__int64 GrahamVR_GrahamVRForklift__ForceLocalExit()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E35000 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35000 = 1;
  }
  v0 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  if ( (result & 1) != 0 )
  {
    v3 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL) == 0 )
      ((void (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForklift__FinishExit();
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void FinishExit()
// RVA 0x3079230-0x3079694
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForklift__FinishExit(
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
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18)
{
  _QWORD *v18; // x23
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  float v25; // s0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x20
  __int128 v30; // q0
  __int64 v31; // x21
  __int64 result; // x0
  __int64 v33; // x0
  int v34; // w1
  int v35; // w21
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E3502C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3502C = 1;
  }
  v20 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  a17 = 0u;
  a18 = 0;
  *(_BYTE *)(a1 + 866) = 0;
  *(_WORD *)(a1 + 940) = 0;
  v21 = *(_DWORD *)(v20 + 228);
  a15 = 0u;
  a16 = 0;
  if ( v21 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v22, a1, 0) & 1) != 0 )
  {
    v23 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    v24 = *(_QWORD *)(v23 + 184);
    *(_QWORD *)(v24 + 8) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v24 + 8, 0);
  }
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 440) = -1;
  *(_BYTE *)(a1 + 436) = 0;
  v25 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v26 = M_UnityEngine_Object_TypeInfo;
  v27 = *(_QWORD *)(a1 + 872);
  *(float *)(a1 + 1036) = v25 + 1.5;
  if ( *(_DWORD *)(v26 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) == 0 )
  {
LABEL_21:
    v28 = *(_QWORD *)(a1 + 1008);
    if ( v28 != 0 )
    {
      v18 = &M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v28,
        M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
      a18 = a14;
      a17 = *(_OWORD *)&a12;
      a10 = 0;
      a11 = &a17;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a17,
                M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
            & 1) == 0 )
        {
          v27 = a10;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(a1 + 608) == 0 )
          break;
        v29 = a18;
        ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a12);
        v30 = *(_OWORD *)&a12;
        a12 = 0;
        a13 = &a15;
        a15 = v30;
        a16 = a14;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a15,
                   M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
               & 1) != 0 )
        {
          v31 = a16;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                v29,
                v31,
                0,
                0);
            }
          }
        }
        v27 = 0;
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      }
      ((void (*)(void))unk_2D83BE0)();
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
    }
    goto LABEL_51;
  }
  v28 = *(_QWORD *)(a1 + 872);
  if ( v28 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
      v28,
      *(unsigned __int8 *)(a1 + 404),
      0);
    v28 = *(_QWORD *)(a1 + 872);
    if ( v28 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v28, 0);
      if ( (v28 & 1) != 0 )
        goto LABEL_21;
      v27 = *(_QWORD *)(a1 + 872);
      if ( byte_6E343DF[0] == 0 )
      {
        v28 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v27 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
          v27,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        goto LABEL_21;
      }
    }
  }
LABEL_51:
  while ( 2 )
  {
    while ( 2 )
    {
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v28);
      do
      {
        v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
        v35 = v34;
        v36 = v33;
        ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a12);
        if ( v35 != 1 )
        {
          ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
          v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
          v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
          return GrahamVR_GrahamVRForklift__get_LocalDriving(v38);
        }
        v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
        a10 = v27;
        ((void (*)(void))__cxa_end_catch)();
LABEL_38:
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          *v18);
      }
      while ( v27 != 0 );
      v27 = *(_QWORD *)(a1 + 880);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
      {
        v28 = *(_QWORD *)(a1 + 880);
        if ( v28 == 0 )
          continue;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v28, 1, 0);
      }
      break;
    }
    v27 = *(_QWORD *)(a1 + 888);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0);
    if ( (result & 1) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 888);
      if ( v28 == 0 )
        continue;
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v28, 1, 0);
    }
    break;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: public bool get_LocalDriving()
// RVA 0x3079694-0x307969C
__int64 __fastcall GrahamVR_GrahamVRForklift__get_LocalDriving(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 866);
}


// ===== GrahamVR.GrahamVRForklift :: public bool get_Occupied()
// RVA 0x307969C-0x30796AC
bool __fastcall GrahamVR_GrahamVRForklift__get_Occupied(__int64 a1)
{
  return *(_DWORD *)(a1 + 440) != -1;
}


// ===== GrahamVR.GrahamVRForklift :: public int get_DriverActor()
// RVA 0x30796AC-0x30796B4
__int64 __fastcall GrahamVR_GrahamVRForklift__get_DriverActor(__int64 a1)
{
  return *(unsigned int *)(a1 + 440);
}


// ===== GrahamVR.GrahamVRForklift :: public bool get_Climbing()
// RVA 0x30796B4-0x30796BC
__int64 __fastcall GrahamVR_GrahamVRForklift__get_Climbing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 940);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_Speed()
// RVA 0x30796BC-0x307974C
void __fastcall GrahamVR_GrahamVRForklift__get_Speed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (((__int64 (*)(void))GrahamVR_GrahamVRForklift__get_InControl)() & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 448);
    if ( v2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v2, 0) & 1) != 0 )
        return;
      v3 = *(_QWORD *)(a1 + 448);
      if ( v3 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v3, 0);
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v4 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v4, 0);
          return;
        }
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRForklift__get_InControl(v5);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private bool get_InControl()
// RVA 0x307974C-0x307978C
__int64 __fastcall GrahamVR_GrahamVRForklift__get_InControl(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (GrahamVR_GrahamVRForklift__get_Networked() & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForklift__get_ForkLift(v4);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_ForkLift()
// RVA 0x307978C-0x3079794
float __fastcall GrahamVR_GrahamVRForklift__get_ForkLift(__int64 a1)
{
  return *(float *)(a1 + 412);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_ForkTilt()
// RVA 0x3079794-0x307979C
float __fastcall GrahamVR_GrahamVRForklift__get_ForkTilt(__int64 a1)
{
  return *(float *)(a1 + 416);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_ForkShift()
// RVA 0x307979C-0x30797A4
float __fastcall GrahamVR_GrahamVRForklift__get_ForkShift(__int64 a1)
{
  return *(float *)(a1 + 420);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_Health01()
// RVA 0x30797A4-0x30797D4
float __fastcall GrahamVR_GrahamVRForklift__get_Health01(__int64 a1)
{
  float result; // s0
  float v2; // s1
  float v3; // s1

  result = 1.0;
  v2 = *(float *)(a1 + 248);
  if ( v2 < 1.0 )
    v2 = 1.0;
  v3 = *(float *)(a1 + 748) / v2;
  if ( v3 <= 1.0 )
    result = v3;
  if ( v3 < 0.0 )
    return 0.0;
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: public float get_LastHitTime()
// RVA 0x30797D4-0x30797DC
float __fastcall GrahamVR_GrahamVRForklift__get_LastHitTime(__int64 a1)
{
  return *(float *)(a1 + 756);
}


// ===== GrahamVR.GrahamVRForklift :: public bool get_Dead()
// RVA 0x30797DC-0x30797E4
__int64 __fastcall GrahamVR_GrahamVRForklift__get_Dead(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 752);
}


// ===== GrahamVR.GrahamVRForklift :: public bool get_EngineOn()
// RVA 0x30797E4-0x3079820
bool __fastcall GrahamVR_GrahamVRForklift__get_EngineOn(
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
  __int64 v9; // x19
  __int64 v10; // x30

  if ( *(_BYTE *)(a1 + 752) != 0 )
    return false;
  *(&a9 - 2) = v10;
  *(&a9 - 1) = v9;
  return (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 744)) < *(float *)(a1 + 244);
}


// ===== GrahamVR.GrahamVRForklift :: public bool get_Reversing()
// RVA 0x3079820-0x3079828
__int64 __fastcall GrahamVR_GrahamVRForklift__get_Reversing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 865);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_Throttle()
// RVA 0x3079828-0x3079830
float __fastcall GrahamVR_GrahamVRForklift__get_Throttle(__int64 a1)
{
  return *(float *)(a1 + 408);
}


// ===== GrahamVR.GrahamVRForklift :: public bool LocalHandNearWheel(float extra = 0.12)
// RVA 0x3079830-0x3079B20
__int64 __fastcall GrahamVR_GrahamVRForklift__LocalHandNearWheel(__int64 a1, float a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  float v5; // s9
  float v6; // s1
  float v7; // s10
  float v8; // s2
  float v9; // s11
  __int64 v10; // x0
  float v11; // s0
  float v12; // s12
  float v13; // s13
  float v14; // s14
  float *v15; // x8
  __int64 v16; // x23
  __int64 v17; // x8
  unsigned __int64 v18; // x24
  __int64 v19; // x21
  __int64 v20; // x0
  float v21; // s0
  float v22; // s1
  float v23; // s2
  __int64 v24; // x0
  float v25; // s10
  float v26; // s11
  float v27; // s9
  float v28; // s1
  float v29; // s10
  float v30; // s2
  float v31; // s11
  float v32; // s15
  __int64 v34; // x0

  if ( (unk_6E35001 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35001 = 1;
  }
  v3 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    return 0;
  GrahamVR_GrahamVRForklift__FindHands(a1);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 != 0 )
  {
    v5 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
           v4,
           0,
           *(float *)(a1 + 112),
           *(float *)(a1 + 116),
           *(float *)(a1 + 120));
    v7 = v6;
    v9 = v8;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    v10 = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      v10 = ((__int64 (*)(void))unk_2D83AB4)();
    v11 = sqrtf((float)(v9 * v9) + (float)((float)(v5 * v5) + (float)(v7 * v7)));
    if ( v11 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v15 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v12 = *v15;
      v13 = v15[1];
      v14 = v15[2];
    }
    else
    {
      v12 = v5 / v11;
      v13 = v7 / v11;
      v14 = v9 / v11;
    }
    v16 = *(_QWORD *)(a1 + 1016);
    if ( v16 != 0 )
    {
      v17 = *(_QWORD *)(v16 + 24);
      if ( (int)v17 >= 1 )
      {
        v18 = 0;
        while ( v18 < (unsigned int)v17 )
        {
          v19 = *(_QWORD *)(v16 + 32 + 8 * v18);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0);
          if ( (v10 & 1) == 0 )
          {
            if ( v19 == 0 )
              goto LABEL_35;
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v19, 0);
            if ( v20 == 0 )
              goto LABEL_35;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
            v24 = *(_QWORD *)(a1 + 104);
            if ( v24 == 0 )
              goto LABEL_35;
            v25 = v22;
            v26 = v23;
            v27 = v21 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
            v29 = v25 - v28;
            v31 = v26 - v30;
            v32 = (float)(v14 * v31) + (float)((float)(v12 * v27) + (float)(v13 * v29));
            if ( fabsf(v32) < (float)(a2 + 0.14) )
            {
              if ( byte_6E343E2[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343E2[0] = 1;
              }
              v10 = M_System_Math_TypeInfo;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                v10 = ((__int64 (*)(void))unk_2D83AB4)();
              if ( sqrtf(
                     (float)((float)(v31 - (float)(v14 * v32)) * (float)(v31 - (float)(v14 * v32)))
                   + (float)((float)((float)(v27 - (float)(v12 * v32)) * (float)(v27 - (float)(v12 * v32)))
                           + (float)((float)(v29 - (float)(v13 * v32)) * (float)(v29 - (float)(v13 * v32))))) < (float)((float)((float)(*(float *)(a1 + 124) * *(float *)(a1 + 456)) + 0.14) + a2) )
                return 1;
            }
          }
          LODWORD(v17) = *(_DWORD *)(v16 + 24);
          if ( (__int64)++v18 >= (int)v17 )
            return 0;
        }
        goto LABEL_36;
      }
      return 0;
    }
  }
LABEL_35:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
  return GrahamVR_GrahamVRForklift__FindHands(v34);
}


// ===== GrahamVR.GrahamVRForklift :: private void FindHands()
// RVA 0x3079B20-0x3079D60
void __fastcall GrahamVR_GrahamVRForklift__FindHands(__int64 a1)
{
  float v2; // s0
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  int v7; // w8
  unsigned int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E35023 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35023 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 1032) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(float *)(a1 + 1032) = v2 + 2.0;
    if ( v3 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
           v5,
           M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    if ( v4 != 0 )
    {
      v7 = *(_DWORD *)(v4 + 24);
      if ( v7 >= 1 )
      {
        v8 = 0;
        while ( v8 < v7 )
        {
          v9 = v4 + 8LL * (int)v8;
          v10 = *(_QWORD *)(v9 + 32);
          if ( v10 == 0 )
            goto LABEL_22;
          v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                  *(_QWORD *)(v9 + 32),
                  M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
          if ( (v6 & 1) != 0 )
          {
            if ( v5 == 0 )
              goto LABEL_22;
            v12 = *(_QWORD *)(v5 + 16);
            v13 = M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__;
            ++*(_DWORD *)(v5 + 28);
            if ( v12 == 0 )
              goto LABEL_22;
            v14 = *(int *)(v5 + 24);
            if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 24) )
            {
              v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v5,
                     v10,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 192LL) + 112LL));
            }
            else
            {
              v15 = v12 + 8 * v14;
              *(_DWORD *)(v5 + 24) = v14 + 1;
              *(_QWORD *)(v15 + 32) = v10;
              v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v10);
            }
          }
          v7 = *(_DWORD *)(v4 + 24);
          if ( (int)++v8 >= v7 )
            goto LABEL_20;
        }
        goto LABEL_23;
      }
LABEL_20:
      if ( v5 != 0 )
      {
        *(_QWORD *)(a1 + 1016) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                                   v5,
                                   M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
        JUMPOUT(0x2D838E4);
      }
    }
LABEL_22:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
LABEL_23:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    GrahamVR_GrahamVRForklift__get_Networked(v16);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private bool get_Networked()
// RVA 0x3079D60-0x3079E30
__int64 __fastcall GrahamVR_GrahamVRForklift__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35002 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35002 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v3 != 0 )
    return *(_DWORD *)(v3 + 148) != 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForklift__Awake(v5);
}


// ===== GrahamVR.GrahamVRForklift :: private void Awake()
// RVA 0x3079E30-0x307ACA0
__int64 __fastcall GrahamVR_GrahamVRForklift__Awake(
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int128 *a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int64 a26,
        __int64 a27,
        unsigned __int64 a28,
        float a29,
        __int64 a30,
        __int64 a31)
{
  _QWORD *v23; // x24
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  float v30; // s0
  float v31; // s1
  float v32; // s2
  float v33; // s5
  float v34; // s4
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x1
  int v41; // s1
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  int v47; // s1
  int v48; // s2
  int v49; // s3
  __int64 v50; // x20
  __int64 v51; // x0
  float v52; // s0
  __int64 v53; // x0
  int v54; // s1
  int v55; // s2
  int v56; // s1
  int v57; // s2
  int v58; // s3
  __int64 v59; // x1
  __int64 v60; // x20
  bool v61; // w8
  __int64 v62; // x0
  int v63; // s1
  int v64; // s2
  __int64 v65; // x0
  int v66; // s1
  int v67; // s2
  int v68; // s3
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 *v71; // x8
  __int64 v72; // x21
  __int64 v73; // x22
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x20
  __int64 Slippery; // x0
  __int64 v78; // x20
  __int64 v79; // x0
  __int64 v80; // x20
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x8
  __int64 v84; // x10
  __int64 v85; // x8
  __int64 v86; // x0
  __int64 v87; // x20
  __int64 v88; // x0
  __int128 v89; // q0
  __int64 v90; // x21
  __int64 v91; // x20
  __int64 v92; // x0
  __int128 v93; // q0
  __int64 v94; // x20
  __int64 v95; // x0
  __int64 v96; // x1
  __int64 v97; // x8
  __int64 v98; // x9
  __int64 v99; // x10
  __int64 v100; // x0
  __int64 v101; // x0
  long double v102; // q0
  int v103; // s1
  __int64 v104; // x1
  int v105; // s2
  __int64 v106; // x0
  __int64 v107; // x0
  _QWORD *v108; // x20
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v114; // x20
  __int64 v115; // x1
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // [xsp+8h] [xbp+8h]

  if ( (unk_6E35003 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForkliftLevers___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForkliftSeat___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRForkliftLevers___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRForkliftSeat___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRForklift___c__Awake_b__191_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_F2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__on_every_axis__set_it_evenly_in_the_scene__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__had_an_uneven_scale_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Forklift__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___using_);
    unk_6E35003 = 1;
  }
  a29 = 0.0;
  a28 = 0;
  HIDWORD(a31) = 0;
  a25 = 0u;
  a26 = 0;
  a23 = 0u;
  a24 = 0u;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRForkliftSeat___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v26 == 0 )
      goto LABEL_122;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v26,
      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRForkliftSeat___);
  }
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRForkliftLevers___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v28 == 0 )
      goto LABEL_122;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v28,
      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRForkliftLevers___);
  }
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v29 == 0 )
    goto LABEL_122;
  v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v29, 0);
  v33 = vabds_f32(v30, v31);
  a28 = __PAIR64__(LODWORD(v31), LODWORD(v30));
  a29 = v32;
  if ( v31 >= v32 )
    v34 = v32;
  else
    v34 = v31;
  if ( v30 < v34 )
    v34 = v30;
  *((float *)&a31 + 1) = v34;
  if ( v33 > 0.001 || vabds_f32(v31, v32) > 0.001 )
  {
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
    if ( v35 == 0 )
      goto LABEL_122;
    v36 = v35;
    if ( *(_DWORD *)(v35 + 24) == 0 )
      goto LABEL_124;
    *(_QWORD *)(v35 + 32) = StringLiteral__Forklift__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 32);
    v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_124;
    *(_QWORD *)(v36 + 40) = v35;
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 40, v35);
    if ( *(_DWORD *)(v36 + 24) <= 2u )
      goto LABEL_124;
    *(_QWORD *)(v36 + 48) = StringLiteral__had_an_uneven_scale_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 48);
    v35 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD, _QWORD))loc_2F8D3B4)(
            &a28,
            StringLiteral_F2,
            0,
            0);
    if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_124;
    *(_QWORD *)(v36 + 56) = v35;
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 56, v35);
    if ( *(_DWORD *)(v36 + 24) <= 4u )
      goto LABEL_124;
    *(_QWORD *)(v36 + 64) = StringLiteral___using_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 64);
    v35 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Single__ToString_1)(
            (char *)&a31 + 4,
            StringLiteral_F2,
            0);
    if ( *(_DWORD *)(v36 + 24) <= 5u )
      goto LABEL_124;
    *(_QWORD *)(v36 + 72) = v35;
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 72, v35);
    if ( *(_DWORD *)(v36 + 24) <= 6u )
      goto LABEL_124;
    *(_QWORD *)(v36 + 80) = StringLiteral__on_every_axis__set_it_evenly_in_the_scene__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 80);
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v36, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v37, a1, 0);
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    if ( v38 == 0 )
      goto LABEL_122;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v38,
      0,
      *((float *)&a31 + 1) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
      *((float *)&a31 + 1) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *((float *)&a31 + 1));
  }
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v39 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v39, 0);
  v40 = M_Method_UnityEngine_Component_GetComponent_Rigidbody___;
  *(_DWORD *)(a1 + 456) = v41;
  v42 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(a1, v40);
  *(_QWORD *)(a1 + 448) = v42;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 448, v42);
  v43 = *(_QWORD *)(a1 + 448);
  if ( v43 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v43, 1, 0);
  v44 = *(_QWORD *)(a1 + 448);
  if ( v44 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_centerOfMass)(
    v44,
    0,
    *(float *)(a1 + 456) * *(float *)(a1 + 156),
    *(float *)(a1 + 456) * *(float *)(a1 + 160),
    *(float *)(a1 + 164) * *(float *)(a1 + 456));
  v45 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) != 0 )
  {
    v46 = *(_QWORD *)(a1 + 104);
    if ( v46 == 0 )
      goto LABEL_122;
    *(float *)(a1 + 464) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v46, 0);
    *(_DWORD *)(a1 + 468) = v47;
    *(_DWORD *)(a1 + 472) = v48;
    *(_DWORD *)(a1 + 476) = v49;
  }
  v50 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0) & 1) != 0 )
  {
    v51 = *(_QWORD *)(a1 + 128);
    if ( v51 == 0 )
      goto LABEL_122;
    v52 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v51, 0);
    v53 = *(_QWORD *)(a1 + 128);
    *(float *)(a1 + 496) = v52;
    *(_DWORD *)(a1 + 500) = v54;
    *(_DWORD *)(a1 + 504) = v55;
    if ( v53 == 0 )
      goto LABEL_122;
    *(float *)(a1 + 480) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v53, 0);
    *(_DWORD *)(a1 + 484) = v56;
    *(_DWORD *)(a1 + 488) = v57;
    *(_DWORD *)(a1 + 492) = v58;
  }
  v59 = M_Method_UnityEngine_Component_GetComponent_PhotonView___;
  *(_DWORD *)(a1 + 748) = *(_DWORD *)(a1 + 248);
  v60 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(a1, v59);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v60, 0, 0) & 1) != 0 )
  {
    if ( v60 == 0 )
      goto LABEL_122;
    v61 = *(_DWORD *)(v60 + 144) != 0;
  }
  else
  {
    v61 = false;
  }
  *(_BYTE *)(a1 + 760) = v61;
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v62 == 0 )
    goto LABEL_122;
  *(float *)(a1 + 764) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v62, 0);
  *(_DWORD *)(a1 + 768) = v63;
  *(_DWORD *)(a1 + 772) = v64;
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v65 == 0 )
    goto LABEL_122;
  v23 = &M_GrahamVR_GrahamVRForklift___c_TypeInfo;
  *(float *)(a1 + 776) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v65, 0);
  *(_DWORD *)(a1 + 780) = v66;
  *(_DWORD *)(a1 + 784) = v67;
  *(_DWORD *)(a1 + 788) = v68;
  GrahamVR_GrahamVRForklift__TuneWheels(a1);
  GrahamVR_GrahamVRForklift__AddWheelGuards(a1);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
    a1,
    1,
    *(_QWORD *)(a1 + 728),
    M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
  v69 = M_GrahamVR_GrahamVRForklift___c_TypeInfo;
  v70 = *(_QWORD *)(a1 + 728);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v69 = M_GrahamVR_GrahamVRForklift___c_TypeInfo;
  }
  v71 = *(__int64 **)(v69 + 184);
  v72 = v71[1];
  if ( v72 == 0 )
  {
    if ( *(_DWORD *)(v69 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v71 = *(__int64 **)(M_GrahamVR_GrahamVRForklift___c_TypeInfo + 184LL);
    }
    v73 = *v71;
    v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Collider__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v72,
      v73,
      M_Method_GrahamVR_GrahamVRForklift___c__Awake_b__191_0__,
      0);
    v74 = *(_QWORD *)(M_GrahamVR_GrahamVRForklift___c_TypeInfo + 184LL);
    *(_QWORD *)(v74 + 8) = v72;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v74 + 8, v72);
  }
  if ( v70 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
    v70,
    v72,
    M_Method_System_Collections_Generic_List_Collider__RemoveAll__);
  v75 = *(_QWORD *)(a1 + 728);
  if ( v75 == 0 )
    goto LABEL_122;
  v23 = &M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___MoveNext__;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a21,
    v75,
    M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
  a26 = a22;
  a25 = a21;
  *(_QWORD *)&a21 = 0;
  *((_QWORD *)&a21 + 1) = &a25;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a25,
              M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a25,
          M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
        GrahamVR_GrahamVRForklift__SetupSteeringWheel(a1);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
          a1,
          1,
          *(_QWORD *)(a1 + 608),
          M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
        v78 = *(_QWORD *)(a1 + 104);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v78, 0, 0) & 1) != 0 )
        {
          v79 = *(_QWORD *)(a1 + 104);
          if ( v79 == 0 )
            goto LABEL_122;
          v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v79,
                  M_Method_UnityEngine_Component_GetComponent_Collider___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v80, 0, 0) & 1) != 0 )
          {
            v81 = *(_QWORD *)(a1 + 608);
            if ( v81 == 0 )
              goto LABEL_122;
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                    v81,
                    v80,
                    M_Method_System_Collections_Generic_List_Collider__Contains__)
                & 1) == 0 )
            {
              v82 = *(_QWORD *)(a1 + 608);
              if ( v82 == 0 )
                goto LABEL_122;
              v83 = *(_QWORD *)(v82 + 16);
              ++*(_DWORD *)(v82 + 28);
              if ( v83 == 0 )
                goto LABEL_122;
              v84 = *(int *)(v82 + 24);
              if ( (unsigned int)v84 >= *(_DWORD *)(v83 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v85 = v83 + 8 * v84;
                *(_DWORD *)(v82 + 24) = v84 + 1;
                *(_QWORD *)(v85 + 32) = v80;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v85 + 32, v80);
              }
            }
          }
        }
        GrahamVR_GrahamVRForklift__BuildCollisionProxy(a1);
        v86 = *(_QWORD *)(a1 + 720);
        if ( v86 == 0 )
          goto LABEL_122;
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____GetEnumerator)(
          &a21,
          v86,
          M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___GetEnumerator__);
        a19 = 0;
        a20 = &a23;
        a23 = a21;
        a24 = a22;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____MoveNext)(
                  &a23,
                  M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___MoveNext__)
              & 1) == 0 )
          {
            v91 = a19;
            goto LABEL_104;
          }
          if ( *((_QWORD *)&a24 + 1) == 0 )
            break;
          v87 = ((__int64 (*)(void))UnityEngine_Component__GetComponent_object_)();
          v88 = *(_QWORD *)(a1 + 608);
          if ( v88 == 0 )
            goto LABEL_120;
          ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a21);
          v89 = a21;
          *(_QWORD *)&a21 = 0;
          *((_QWORD *)&a21 + 1) = &a25;
          a25 = v89;
          a26 = a22;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a25,
                     M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
                 & 1) != 0 )
          {
            v90 = a26;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v90, 0, 0) & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                v87,
                v90,
                1,
                0);
            }
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a25,
            M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
        }
LABEL_119:
        v88 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_120:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v88);
LABEL_121:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_122;
      }
      v76 = a26;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v76, 0, 0) & 1) == 0 );
    if ( v76 == 0 )
      break;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(v76, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Slippery = GrahamVR_GrahamVRForklift__get_Slippery();
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_sharedMaterial)(v76, Slippery, 0);
    }
  }
  while ( 1 )
  {
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_124:
    v114 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v35);
    v118 = v115;
    ((void (__fastcall *)(__int128 *))unk_296AF3C)(&a21);
    if ( (_DWORD)v118 != 1 )
    {
      ((void (__fastcall *)(__int64 *, __int64))unk_296CDD4)(&a19, v118);
      goto LABEL_128;
    }
    v91 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v114);
    a19 = v91;
    ((void (*)(void))__cxa_end_catch)();
LABEL_104:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose)(
      a20,
      M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___Dispose__);
    if ( v91 != 0 )
      break;
    v92 = *(_QWORD *)(a1 + 720);
    if ( v92 != 0 )
    {
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____GetEnumerator)(
        &a21,
        v92,
        M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___GetEnumerator__);
      v93 = a21;
      *(_QWORD *)&a21 = 0;
      *((_QWORD *)&a21 + 1) = &a23;
      a23 = v93;
      a24 = a22;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____MoveNext)(
                 &a23,
                 *v23)
             & 1) != 0 )
      {
        if ( *((_QWORD *)&a24 + 1) == 0 )
          goto LABEL_121;
        v94 = *(_QWORD *)(a1 + 608);
        v95 = ((__int64 (*)(void))UnityEngine_Component__GetComponent_object_)();
        v96 = v95;
        if ( v94 == 0
          || (v97 = *(_QWORD *)(v94 + 16),
              v98 = M_Method_System_Collections_Generic_List_Collider__Add__,
              ++*(_DWORD *)(v94 + 28),
              v97 == 0) )
        {
          ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v95, v95);
          ((void (__fastcall *)(__int64))unk_2D83BD8)(v94);
          goto LABEL_119;
        }
        v99 = *(int *)(v94 + 24);
        if ( (unsigned int)v99 >= *(_DWORD *)(v97 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v94,
            v95,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v98 + 32) + 192LL) + 112LL));
        }
        else
        {
          v100 = v97 + 8 * v99;
          *(_DWORD *)(v94 + 24) = v99 + 1;
          *(_QWORD *)(v100 + 32) = v96;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v100 + 32);
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose)(
        &a23,
        M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___Dispose__);
      v101 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v101 != 0 )
      {
        v102 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v101, 0);
        *(_DWORD *)(a1 + 548) = v103;
        v104 = *(_QWORD *)(a1 + 352);
        *(_DWORD *)(a1 + 544) = LODWORD(v102);
        *(_DWORD *)(a1 + 552) = v105;
        v106 = GrahamVR_GrahamVRForklift__Src(a1, v104, 1, 3.0, 40.0);
        *(_QWORD *)(a1 + 568) = v106;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 568, v106);
        v107 = GrahamVR_GrahamVRForklift__Src(a1, *(_QWORD *)(a1 + 360), 1, 3.0, 40.0);
        v108 = (_QWORD *)(a1 + 576);
        *(_QWORD *)(a1 + 576) = v107;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 576, v107);
        v109 = GrahamVR_GrahamVRForklift__Src(a1, *(_QWORD *)(a1 + 368), 1, 1.5, 20.0);
        *(_QWORD *)(a1 + 584) = v109;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 584, v109);
        v110 = GrahamVR_GrahamVRForklift__Src(a1, *(_QWORD *)(a1 + 376), 1, 2.0, 35.0);
        *(_QWORD *)(a1 + 592) = v110;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 592, v110);
        v111 = GrahamVR_GrahamVRForklift__Src(a1, *(_QWORD *)(a1 + 384), 0, 3.0, 50.0);
        *(_QWORD *)(a1 + 600) = v111;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 600, v111);
        v112 = *(_QWORD *)(a1 + 568);
        if ( v112 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_volume)(v112, 0, 0.0);
          if ( *v108 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, double))UnityEngine_AudioSource__set_volume)(*v108, 0, 0.0);
            return GrahamVR_GrahamVRForklift__FindTailLight(a1);
          }
        }
      }
    }
LABEL_122:
    ((void (*)(void))unk_2D83BE0)();
  }
  v114 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v91);
  ((void (__fastcall *)(__int128 *))unk_296CDD4)(&a21);
LABEL_128:
  v116 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v114);
  v117 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v116);
  return GrahamVR_GrahamVRForklift__TuneWheels(v117);
}


// ===== GrahamVR.GrahamVRForklift :: private void TuneWheels()
// RVA 0x307ACA0-0x307B018
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForklift__TuneWheels(
        _QWORD *a1,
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
        __int64 a13,
        __int128 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        int a20,
        __int128 a21,
        int a22)
{
  __int64 v23; // x20
  long double v24; // q0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x21
  __int64 v33; // x21
  __int64 v34; // x8
  unsigned __int64 v35; // x22
  __int64 v36; // x21
  __int64 v37; // x20
  __int64 result; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E35004 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WheelCollider___TypeInfo);
    unk_6E35004 = 1;
  }
  v23 = a1[56];
  a21 = 0u;
  a22 = 0;
  a19 = 0u;
  a20 = 0;
  if ( v23 == 0 )
    goto LABEL_33;
  v24 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_inertiaTensor)(v23, 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_inertiaTensor)(
    v23,
    0,
    *(float *)&v24 * 1.4,
    v25 * 1.4,
    v26 * 1.4);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_WheelCollider___TypeInfo, 4);
  if ( v27 == 0 )
    goto LABEL_33;
  v28 = a1[5];
  v29 = v27;
  if ( v28 != 0 )
  {
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[5], *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v30 == 0 )
      goto LABEL_34;
  }
  if ( *(_DWORD *)(v29 + 24) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v29 + 32) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v28);
  v31 = a1[6];
  if ( v31 != 0 )
  {
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[6], *(_QWORD *)(*(_QWORD *)v29 + 64LL));
    if ( v30 == 0 )
      goto LABEL_34;
  }
  if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v29 + 40) = v31;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 40, v31);
  v32 = a1[7];
  if ( v32 != 0 )
  {
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[7], *(_QWORD *)(*(_QWORD *)v29 + 64LL));
    if ( v30 == 0 )
      goto LABEL_34;
  }
  if ( *(_DWORD *)(v29 + 24) <= 2u )
    goto LABEL_32;
  *(_QWORD *)(v29 + 48) = v32;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 48, v32);
  v33 = a1[8];
  if ( v33 != 0 )
  {
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[8], *(_QWORD *)(*(_QWORD *)v29 + 64LL));
    if ( v30 == 0 )
      goto LABEL_34;
  }
  if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v29 + 56) = v33;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 56, v33);
  v34 = *(_QWORD *)(v29 + 24);
  if ( (int)v34 >= 1 )
  {
    v35 = 0;
    while ( v35 < (unsigned int)v34 )
    {
      v36 = *(_QWORD *)(v29 + 32 + 8 * v35);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0) & 1) == 0 )
      {
        if ( v36 == 0 )
          goto LABEL_33;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WheelCollider__set_suspensionDistance)(v36, 0, 0.1);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_WheelCollider__set_suspensionSpring)(
          v36,
          0,
          75000.0,
          7500.0,
          0.45);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WheelCollider__set_forceAppPointDistance)(
          v36,
          0,
          0.05);
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_WheelCollider__get_forwardFriction)(
          (__int64 *)((char *)&a16 + 4),
          v36,
          0);
        a21 = *(_OWORD *)((char *)&a16 + 4);
        a22 = HIDWORD(a18);
        ((void (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_WheelFrictionCurve__set_stiffness)(&a21, 0, 2.0);
        a14 = a21;
        a15 = a22;
        ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_WheelCollider__set_forwardFriction)(v36, &a14, 0);
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_WheelCollider__get_sidewaysFriction)(
          (__int64 *)((char *)&a11 + 4),
          v36,
          0);
        a19 = *(_OWORD *)((char *)&a11 + 4);
        a20 = HIDWORD(a13);
        ((void (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_WheelFrictionCurve__set_stiffness)(&a19, 0, 1.55);
        a9 = a19;
        a10 = a20;
        ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_WheelCollider__set_sidewaysFriction)(v36, &a9, 0);
      }
      LODWORD(v34) = *(_DWORD *)(v29 + 24);
      if ( (__int64)++v35 >= (int)v34 )
        goto LABEL_26;
    }
LABEL_32:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_33;
  }
LABEL_26:
  v37 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0);
  if ( (result & 1) != 0 )
  {
    v39 = a1[5];
    if ( v39 == 0 )
    {
LABEL_33:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v30);
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
      return GrahamVR_GrahamVRForklift__AddWheelGuards(v41);
    }
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float))UnityEngine_WheelCollider__ConfigureVehicleSubsteps)(
             v39,
             12,
             15,
             0,
             5.0);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void AddWheelGuards()
// RVA 0x307B018-0x307B668
void __fastcall GrahamVR_GrahamVRForklift__AddWheelGuards(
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
        __int64 a22)
{
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x21
  __int64 v31; // x21
  long double v32; // q0
  __int64 v33; // x8
  float v34; // s9
  float v35; // s10
  unsigned __int64 v36; // x25
  char v37; // w28
  __int64 v38; // x22
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x22
  float v42; // s8
  unsigned int v43; // s1
  unsigned int v44; // s2
  __int64 v45; // x22
  float32x2_t v46; // d2
  float32x2_t v47; // d2
  long double v48; // q1
  long double v49; // q0
  float v50; // s2
  float v51; // s3
  float32x2_t v52; // d4
  float v53; // s1
  float32x2_t v54; // d6
  float32x2_t v55; // d7
  int32x2_t v56; // d16
  int32x2_t v57; // d17
  float32x2_t v58; // d5
  float v59; // s2
  float32x2_t v60; // d4
  float v61; // s3
  float32x2_t v62; // d5
  float v63; // s6
  float v64; // s2
  float32x2_t v65; // d7
  float32x2_t v66; // d4
  int32x2_t v67; // d3
  int32x2_t v68; // d5
  float32x2_t v69; // d2
  __int64 v70; // x0
  __int64 v71; // x8
  __int64 v72; // x20
  float v73; // s12
  unsigned __int64 v74; // x24
  float v75; // s1
  float v76; // s13
  float v77; // s9
  float v78; // s10
  int v79; // w29
  __int64 *v80; // x8
  __int64 v81; // x22
  __int64 v82; // x21
  __int64 v83; // x0
  unsigned int v84; // w0
  __int64 v85; // x22
  __int64 v86; // x0
  __int64 v87; // x0
  float v88; // s0
  __int64 v89; // x21
  float v90; // s11
  __int64 v91; // x0
  __int64 v92; // x0
  float32x2_t v93; // [xsp+10h] [xbp+10h]
  unsigned int v94; // [xsp+20h] [xbp+20h]
  unsigned int v95; // [xsp+30h] [xbp+30h]
  long double v96; // [xsp+40h] [xbp+40h]

  if ( (unk_6E35006 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WheelGuard_L);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WheelGuard_R);
    unk_6E35006 = 1;
  }
  v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v23 == 0 )
    goto LABEL_70;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
          v23,
          StringLiteral_WheelGuard_L,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
    return;
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 4);
  if ( v25 == 0 )
  {
LABEL_70:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_71;
  }
  v26 = a1[9];
  v27 = v25;
  if ( v26 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[9], *(_QWORD *)(*(_QWORD *)v25 + 64LL));
    if ( v28 == 0 )
      goto LABEL_72;
  }
  if ( *(_DWORD *)(v27 + 24) == 0 )
    goto LABEL_71;
  *(_QWORD *)(v27 + 32) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, v26);
  v29 = a1[10];
  if ( v29 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[10], *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v28 == 0 )
      goto LABEL_72;
  }
  if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  *(_QWORD *)(v27 + 40) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 40, v29);
  v30 = a1[11];
  if ( v30 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[11], *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v28 == 0 )
      goto LABEL_72;
  }
  if ( *(_DWORD *)(v27 + 24) <= 2u )
    goto LABEL_71;
  *(_QWORD *)(v27 + 48) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 48, v30);
  v31 = a1[12];
  if ( v31 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[12], *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v28 == 0 )
      goto LABEL_72;
  }
  if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFC) == 0 )
  {
LABEL_71:
    v28 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_72:
    v91 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
    v92 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v91, 0);
    GrahamVR_GrahamVRForklift__get_Slippery(v92);
    return;
  }
  *(_QWORD *)(v27 + 56) = v31;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 56, v31);
  v33 = *(_QWORD *)(v27 + 24);
  if ( (int)v33 >= 1 )
  {
    *(_QWORD *)&v32 = 0;
    v34 = 0.0;
    v35 = 0.0;
    v36 = 0;
    v37 = 0;
    v96 = v32;
    v93.n64_u64[0] = 0;
    while ( v36 < (unsigned int)v33 )
    {
      v38 = *(_QWORD *)(v27 + 32 + 8 * v36);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v39 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
      {
        if ( v38 == 0 )
          goto LABEL_70;
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                v38,
                M_Method_UnityEngine_Component_GetComponentInChildren_Renderer___);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v39, 0, 0) & 1) == 0 )
      {
        v40 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v39 == 0 )
          goto LABEL_70;
        v41 = v40;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(&a20, v39, 0);
        if ( v41 == 0 )
          goto LABEL_70;
        v42 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                v41,
                0,
                *(float *)&a20,
                *((float *)&a20 + 1),
                *(float *)&a21);
        v94 = v43;
        v95 = v44;
        v45 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(&a20, v39, 0);
        if ( v45 == 0 )
          goto LABEL_70;
        *(float *)&v49 = fabsf(
                           ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformVector)(
                             v45,
                             0,
                             *((float *)&a21 + 1),
                             *(float *)&a22,
                             *((float *)&a22 + 1)));
        v46.n64_u32[1] = LODWORD(v48);
        *(float32x2_t *)&v48 = vabs_f32(v46);
        v47.n64_u64[0] = vadd_f32(*(float32x2_t *)&v48, *(float32x2_t *)&v48).n64_u64[0];
        *(float *)&v48 = (float)(*(float *)&v49 + *(float *)&v49) * 0.5;
        *(float32x2_t *)&v49 = vmul_f32(v47, (float32x2_t)0x3F0000003F000000LL);
        if ( (v37 & 1) != 0 )
        {
          v50 = v42 - *(float *)&v48;
          v51 = v34 - v35;
          v52.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(v94, v95), *(float32x2_t *)&v49).n64_u64[0];
          v53 = v42 + *(float *)&v48;
          *(float32x2_t *)&v49 = vadd_f32((float32x2_t)__PAIR64__(v94, v95), *(float32x2_t *)&v49);
          v37 = 1;
          v54.n64_u64[0] = vsub_f32(*(float32x2_t *)&v96, v93).n64_u64[0];
          v55.n64_u64[0] = vadd_f32(v93, *(float32x2_t *)&v96).n64_u64[0];
          v56.n64_u64[0] = vcgt_f32(v52, v54).n64_u64[0];
          if ( (float)(v34 - v35) >= v50 )
            v51 = v50;
          v57.n64_u64[0] = vcgt_f32(v55, v52).n64_u64[0];
          if ( (float)(v35 + v34) > v50 )
            v50 = v35 + v34;
          v58.n64_u64[0] = vbsl_s8(v56, v54, v52).n64_u64[0];
          v59 = (float)(v50 - v51) * 0.5;
          v60.n64_u64[0] = vmul_f32(vsub_f32(vbsl_s8(v57, v55, v52), v58), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
          v61 = v51 + v59;
          v62.n64_u64[0] = vadd_f32(v58, v60).n64_u64[0];
          v63 = v61 - v59;
          v64 = v59 + v61;
          v65.n64_u64[0] = vsub_f32(v62, v60).n64_u64[0];
          v66.n64_u64[0] = vadd_f32(v60, v62).n64_u64[0];
          if ( v63 >= v53 )
            v63 = v53;
          v67.n64_u64[0] = vcgt_f32(*(float32x2_t *)&v49, v65).n64_u64[0];
          v68.n64_u64[0] = vcgt_f32(v66, *(float32x2_t *)&v49).n64_u64[0];
          if ( v64 > v53 )
            v53 = v64;
          v69.n64_u64[0] = vbsl_s8(v67, v65, *(int8x8_t *)&v49).n64_u64[0];
          v35 = (float)(v53 - v63) * 0.5;
          v34 = v63 + v35;
          v93.n64_u64[0] = vmul_f32(
                             vsub_f32(vbsl_s8(v68, v66, *(int8x8_t *)&v49), v69),
                             (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
          *(float32x2_t *)&v49 = vadd_f32(v69, v93);
          v96 = v49;
        }
        else
        {
          v35 = *(float *)&v48;
          *(_QWORD *)&v48 = __PAIR64__(v94, v95);
          v37 = 1;
          v34 = v42;
          v93.n64_u64[0] = *(unsigned __int64 *)&v49;
          v96 = v48;
        }
      }
      LODWORD(v33) = *(_DWORD *)(v27 + 24);
      if ( (__int64)++v36 >= (int)v33 )
      {
        if ( (v37 & 1) == 0 )
          return;
        v70 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 2);
        if ( v70 == 0 )
          goto LABEL_70;
        v71 = *(_QWORD *)(v70 + 24);
        v72 = v70;
        if ( (_DWORD)v71 != 0 )
        {
          *(_DWORD *)(v70 + 32) = -1;
          if ( (_DWORD)v71 != 1 )
          {
            *(_DWORD *)(v70 + 36) = 1;
            if ( (int)v71 < 1 )
              return;
            v73 = v35 + v34;
            v74 = 0;
            v75 = (float)(*((float *)&v96 + 1) - v93.n64_f32[1])
                + (float)((float)(*((float *)&v96 + 1) - (float)(*((float *)&v96 + 1) - v93.n64_f32[1])) * 0.6);
            v76 = -(float)(v34 - v35);
            v77 = (float)((float)(v93.n64_f32[1] + *((float *)&v96 + 1)) + v75) * 0.5;
            if ( (float)((float)(v93.n64_f32[1] + *((float *)&v96 + 1)) - v75) >= 0.05 )
              v78 = (float)(v93.n64_f32[1] + *((float *)&v96 + 1)) - v75;
            else
              v78 = 0.05;
            while ( v74 < (unsigned int)v71 )
            {
              v79 = *(_DWORD *)(v72 + 32 + 4 * v74);
              if ( v79 >= 0 )
                v80 = (__int64 *)&StringLiteral_WheelGuard_R;
              else
                v80 = &StringLiteral_WheelGuard_L;
              v81 = *v80;
              v82 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v82, v81, 0);
              v83 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
              if ( v83 == 0 )
                goto LABEL_70;
              v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v83, 0);
              if ( v82 == 0 )
                goto LABEL_70;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v82, v84, 0);
              v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v82, 0);
              v86 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( v85 == 0 )
                goto LABEL_70;
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                v85,
                v86,
                0,
                0);
              v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v82,
                      M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
              if ( v87 == 0 )
                goto LABEL_70;
              if ( v79 >= 0 )
                v88 = v73;
              else
                v88 = v76;
              v89 = v87;
              if ( (float)(v88 * 0.35) >= 0.08 )
                v90 = v88 * 0.35;
              else
                v90 = 0.08;
              ((void (__fastcall *)(float, float, long double))UnityEngine_BoxCollider__set_center)(
                (float)(v88 + (float)(v90 * -0.5)) * (float)v79,
                v77,
                v96);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                v89,
                0,
                v90,
                v78,
                v93.n64_f32[0] + v93.n64_f32[0]);
              LODWORD(v71) = *(_DWORD *)(v72 + 24);
              if ( (__int64)++v74 >= (int)v71 )
                return;
            }
          }
        }
        goto LABEL_71;
      }
    }
    goto LABEL_71;
  }
}


// ===== GrahamVR.GrahamVRForklift :: private static PhysicsMaterial get_Slippery()
// RVA 0x307B668-0x307B7D4
__int64 GrahamVR_GrahamVRForklift__get_Slippery()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E35005 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_PhysicsMaterial_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Forklift_Body__no_friction_);
    unk_6E35005 = 1;
  }
  v0 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 32LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_PhysicsMaterial_TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_PhysicsMaterial___ctor_0)(
           v2,
           StringLiteral_Forklift_Body__no_friction_,
           0);
    if ( v2 == 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
      return GrahamVR_GrahamVRForklift__SetupSteeringWheel(v8);
    }
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_PhysicsMaterial__set_dynamicFriction)(v2, 0, 0.0);
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_PhysicsMaterial__set_staticFriction)(v2, 0, 0.0);
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_PhysicsMaterial__set_bounciness)(v2, 0, 0.0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PhysicsMaterial__set_frictionCombine)(v2, 2, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PhysicsMaterial__set_bounceCombine)(v2, 2, 0);
    v4 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    v5 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v5 + 32) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v2);
  }
  v6 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v6 + 184) + 32LL);
}


// ===== GrahamVR.GrahamVRForklift :: private void SetupSteeringWheel()
// RVA 0x307B7D4-0x307C250
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRForklift__SetupSteeringWheel(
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
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x0
  long double v20; // q0
  long double v21; // q1
  long double v22; // q2
  float v23; // s8
  float v24; // s9
  float v25; // s10
  float v26; // s2
  _DWORD *v27; // x8
  __int64 v28; // x0
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s2
  float v33; // s10
  float v34; // s0
  float v35; // s8
  float v36; // s9
  float v37; // s10
  float *v38; // x8
  float *v39; // x8
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s12
  float v44; // s13
  float v45; // s14
  float v46; // s15
  float v47; // s8
  float v48; // s9
  float v49; // s12
  float v50; // s13
  float v51; // s14
  unsigned __int64 v52; // kr00_8
  float v53; // s2
  float v54; // s0
  float v55; // s1
  float v56; // s2
  float *v57; // x8
  __int64 v58; // x0
  __int64 v59; // x21
  int v60; // s1
  int v61; // s2
  __int64 v62; // x0
  __int64 v63; // x21
  int v64; // s1
  int v65; // s2
  __int64 v66; // x0
  long double v67; // q0
  __int64 v68; // x0
  unsigned __int32 v69; // s1
  unsigned int v70; // s2
  float v71; // s3
  int32x4_t v72; // q0
  int32x4_t v73; // q4
  __int64 v74; // x0
  unsigned __int32 v75; // s1
  int32x4_t v76; // q1
  unsigned __int32 v77; // s2
  float32x4_t v78; // q2
  int32x4_t v79; // q3
  int32x4_t v80; // q5
  int32x4_t v81; // q3
  float32x4_t v82; // q2
  int32x4_t v83; // q1
  float32x4_t v84; // q4
  int32x4_t v85; // q6
  int8x16_t v86; // q0
  float32x4_t v87; // q3
  float32x4_t v88; // q7
  int8x16_t v89; // q5
  float32x4_t v90; // q2
  float32x4_t v91; // q4
  __int64 v92; // x0
  __int64 v93; // x21
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x22
  __int64 v98; // x23
  __int64 v99; // x0
  float32x2_t v100; // d8
  float v101; // s9
  double v102; // d0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 *v105; // x22
  __int64 v106; // x23
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x8
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 *v113; // x22
  __int64 v114; // x23
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x22
  __int64 v121; // x0
  __int64 v122; // x0
  float v123; // s0
  __int64 v124; // x8
  __int64 v125; // x19
  unsigned __int64 v126; // x22
  __int64 v127; // x20
  __int64 v128; // x0
  unsigned __int32 v129; // [xsp+0h] [xbp+0h]
  unsigned int v130; // [xsp+10h] [xbp+10h]
  unsigned int v131; // [xsp+20h] [xbp+20h]
  float v132; // [xsp+30h] [xbp+30h]
  __int128 v133; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF
  __int64 v134; // [xsp+50h] [xbp+50h]
  __int64 v135; // [xsp+58h] [xbp+58h]
  __int64 v136; // [xsp+60h] [xbp+60h]
  __int64 v137; // [xsp+68h] [xbp+68h] BYREF
  __int128 v138; // [xsp+70h] [xbp+70h]
  gcc_va_list va; // [xsp+80h] [xbp+80h] OVERLAPPED BYREF
  unsigned __int64 v141; // [xsp+E8h] [xbp+E8h]

  va_start(va, a16);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  *(_QWORD *)&v133 = va_arg(va, _QWORD);
  *((_QWORD *)&v133 + 1) = va_arg(va, _QWORD);
  v134 = va_arg(va, _QWORD);
  v135 = va_arg(va, _QWORD);
  v136 = va_arg(va, _QWORD);
  v137 = va_arg(va, _QWORD);
  *(_QWORD *)&v138 = va_arg(va, _QWORD);
  *((_QWORD *)&v138 + 1) = va_arg(va, _QWORD);
  va_end(va);
  if ( (unk_6E35007 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_HingeJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35007 = 1;
  }
  v17 = *(_QWORD *)(a1 + 104);
  va_start(va, a16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v19 == 0 )
    goto LABEL_108;
  v23 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
          v19,
          0,
          *(float *)(a1 + 112),
          *(float *)(a1 + 116),
          *(float *)(a1 + 120));
  v24 = *(float *)&v21;
  v25 = *(float *)&v22;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = sqrtf((float)(v25 * v25) + (float)((float)(v23 * v23) + (float)(v24 * v24)));
  if ( v26 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v27 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    LODWORD(v20) = *v27;
    LODWORD(v21) = v27[1];
    LODWORD(v22) = v27[2];
  }
  else
  {
    *(float *)&v20 = v23 / v26;
    *(float *)&v21 = v24 / v26;
    *(float *)&v22 = v25 / v26;
  }
  v28 = *(_QWORD *)(a1 + 104);
  if ( v28 == 0 )
    goto LABEL_108;
  v29 = ((float (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformDirection)(
          v28,
          0,
          v20,
          v21,
          v22);
  v31 = v30;
  v33 = v32;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v34 = sqrtf((float)(v33 * v33) + (float)((float)(v29 * v29) + (float)(v31 * v31)));
  if ( v34 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v35 = *v38;
    v36 = v38[1];
    v37 = v38[2];
  }
  else
  {
    v35 = v29 / v34;
    v36 = v31 / v34;
    v37 = v33 / v34;
  }
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v39 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v40 = v39[15];
  v41 = v39[16];
  v42 = v39[17];
  if ( fabsf((float)(v37 * v42) + (float)((float)(v35 * v40) + (float)(v36 * v41))) >= 0.9 )
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
      v39 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v41 = v39[7];
    v42 = v39[8];
    v40 = v39[6];
  }
  v43 = v36 * v42;
  v44 = v37 * v41;
  v141 = __PAIR64__(LODWORD(v35), LODWORD(v36));
  v45 = v37 * v40;
  v46 = v35 * v42;
  v47 = v35 * v41;
  v48 = v36 * v40;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v49 = v43 - v44;
  v50 = v45 - v46;
  v51 = v47 - v48;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v52 = v141;
  v53 = sqrtf((float)(v51 * v51) + (float)((float)(v49 * v49) + (float)(v50 * v50)));
  if ( v53 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v57 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v54 = *v57;
    v55 = v57[1];
    v56 = v57[2];
  }
  else
  {
    v54 = v49 / v53;
    v55 = v50 / v53;
    v56 = v51 / v53;
  }
  *(float *)(a1 + 648) = v54;
  *(float *)(a1 + 652) = v55;
  *(float *)(a1 + 656) = v56;
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_QWORD *)(a1 + 104) == 0 )
    goto LABEL_108;
  v59 = v58;
  ((void (__fastcall *)(_QWORD, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
    *(_QWORD *)(a1 + 104),
    0,
    *(float *)(a1 + 648),
    *(float *)(a1 + 652),
    *(float *)(a1 + 656));
  if ( v59 == 0 )
    goto LABEL_108;
  *(float *)(a1 + 660) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformDirection)(
                           v59,
                           0);
  *(_DWORD *)(a1 + 664) = v60;
  *(_DWORD *)(a1 + 668) = v61;
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_QWORD *)(a1 + 104) == 0 )
    goto LABEL_108;
  v63 = v62;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 104), 0);
  if ( v63 == 0 )
    goto LABEL_108;
  *(float *)(a1 + 672) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v63, 0);
  *(_DWORD *)(a1 + 676) = v64;
  *(_DWORD *)(a1 + 680) = v65;
  v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v66 == 0 )
    goto LABEL_108;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v66, 0);
  v67 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v68 = *(_QWORD *)(a1 + 104);
  v129 = v69;
  v130 = v70;
  v131 = LODWORD(v67);
  v132 = v71;
  if ( v68 == 0 )
    goto LABEL_108;
  *(long double *)&v72 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v68, 0);
  v73 = v72;
  v74 = *(_QWORD *)(a1 + 104);
  v73.n128_u32[1] = v75;
  v76 = v73;
  v76.n128_u32[2] = v77;
  v78 = v76;
  v78.n128_u32[3] = v79.n128_u32[0];
  v79.n128_u32[1] = v129;
  v80.n128_u64[0] = v79.n128_u64[0];
  v80.n128_u64[1] = __PAIR64__(v131, v130);
  v81 = vzip1q_s32(vtrn2q_s32(v79, v73), v73);
  v82 = vmulq_n_f32(v78, v132);
  v83 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v80, v76), v80));
  v84 = vmulq_f32(v80, vextq_s8(v80, vzip1q_s32(vzip1q_s32(v80, v72), v80), 0xCu));
  v85 = vuzp1q_s32(v81, v81);
  v86 = vzip1q_s32(v72, v83);
  v87 = vmulq_f32(v83, v81);
  v88 = vaddq_f32(v82, v84);
  v89 = vzip2q_s32(v85, v80);
  v90 = vsubq_f32(v82, v84);
  v91 = vaddq_f32(v88, v87);
  v91.n128_u32[3] = vsubq_f32(v90, v87).n128_u32[3];
  *(float32x4_t *)(a1 + 684) = vsubq_f32(
                                 v91,
                                 vmulq_f32(vextq_s8(v89, v89, 8u), vextq_s8(vzip1q_s32(v83, v86), v86, 8u)));
  if ( v74 == 0 )
    goto LABEL_108;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v74, 0, 1, 0);
  v92 = *(_QWORD *)(a1 + 104);
  if ( v92 == 0 )
    goto LABEL_108;
  v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v92,
          M_Method_UnityEngine_Component_GetComponent_Collider___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v93, 0, 0) & 1) != 0 )
  {
    v94 = *(_QWORD *)(a1 + 104);
    if ( v94 == 0 )
      goto LABEL_108;
    v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v94, 0);
    if ( v95 == 0 )
      goto LABEL_108;
    v96 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v95,
            M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    if ( *(_QWORD *)(a1 + 104) == 0 )
      goto LABEL_108;
    v93 = v96;
    v97 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
            *(_QWORD *)(a1 + 104),
            M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v97, 0, 0) & 1) != 0 )
    {
      if ( v97 == 0 )
        goto LABEL_108;
      v98 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v97, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v98, 0, 0) & 1) != 0 )
      {
        v99 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v97, 0);
        if ( v99 == 0 )
          goto LABEL_108;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&v137, v99, 0);
        if ( v93 == 0 )
          goto LABEL_108;
        v100.n64_u64[0] = *(unsigned __int64 *)((char *)&v138 + 4);
        v101 = *((float *)&v138 + 3);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_center)(
          v93,
          0,
          *(float *)&v137,
          *((float *)&v137 + 1),
          *(float *)&v138);
        v102 = vmaxnm_f32(vadd_f32(v100, v100), vdup_n_s32(0x3D75C28Fu)).n64_f64[0];
        ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
          v93,
          0,
          v102,
          *((float *)&v102 + 1),
          fmaxf(v101 + v101, 0.06));
        v52 = v141;
      }
    }
  }
  v103 = *(_QWORD *)(a1 + 104);
  if ( v103 == 0 )
    goto LABEL_108;
  v104 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v103,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
  v105 = (__int64 *)(a1 + 624);
  *(_QWORD *)(a1 + 624) = v104;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 624, v104);
  v106 = *(_QWORD *)(a1 + 624);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v106, 0, 0) & 1) != 0 )
  {
    v107 = *(_QWORD *)(a1 + 104);
    if ( v107 == 0 )
      goto LABEL_108;
    v108 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v107, 0);
    if ( v108 == 0 )
      goto LABEL_108;
    v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v108,
             M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    *v105 = v109;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 624, v109);
  }
  v110 = *v105;
  if ( *v105 == 0 )
    goto LABEL_108;
  v111 = *(_QWORD *)(a1 + 104);
  *(_BYTE *)(v110 + 32) = 1;
  *(_BYTE *)(v110 + 34) = 1;
  if ( v111 == 0 )
    goto LABEL_108;
  v112 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v111,
           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  v113 = (__int64 *)(a1 + 616);
  *(_QWORD *)(a1 + 616) = v112;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 616, v112);
  v114 = *(_QWORD *)(a1 + 616);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v114, 0, 0) & 1) != 0 )
  {
    v115 = *(_QWORD *)(a1 + 104);
    if ( v115 == 0 )
      goto LABEL_108;
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v115, 0);
    if ( v116 == 0 )
      goto LABEL_108;
    v117 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v116,
             M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    *v113 = v117;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 616, v117);
  }
  if ( *v113 == 0 )
    goto LABEL_108;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(*v113, 0, *(float *)(a1 + 240));
  v118 = *(_QWORD *)(a1 + 616);
  if ( v118 == 0
    || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v118, 0, 0), *v113 == 0)
    || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(*v113, 0, 4.0),
        *v113 == 0)
    || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(*v113, 0, 1.0),
        *v113 == 0)
    || (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(*v113, 1, 0),
        *v113 == 0)
    || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxAngularVelocity)(*v113, 0, 20.0),
        (v119 = *(_QWORD *)(a1 + 104)) == 0) )
  {
LABEL_108:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_109:
    v128 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRForklift__BuildCollisionProxy(v128);
  }
  v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v119,
           M_Method_UnityEngine_Component_GetComponent_HingeJoint___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v120, 0, 0) & 1) != 0 )
  {
    v121 = *(_QWORD *)(a1 + 104);
    if ( v121 != 0 )
    {
      v122 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v121, 0);
      if ( v122 != 0 )
      {
        v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                 v122,
                 M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
        goto LABEL_93;
      }
    }
    goto LABEL_108;
  }
LABEL_93:
  if ( v120 == 0 )
    goto LABEL_108;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_connectedBody)(v120, *(_QWORD *)(a1 + 448), 0);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
    v120,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_axis)(
    v120,
    0,
    *((float *)&v52 + 1),
    *(float *)&v52,
    v37);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_HingeJoint__set_useLimits)(v120, 1, 0);
  v123 = *(float *)(a1 + 236);
  va_end(va);
  va_start(va, a16);
  ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointLimits__set_min)(va, 0, -v123);
  ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointLimits__set_max)(va, 0, *(float *)(a1 + 236));
  ((void (__fastcall *)(__va_list_tag *, _QWORD, double))UnityEngine_JointLimits__set_bounciness)(va, 0, 0.0);
  v133 = *(_OWORD *)&va[0].__stack;
  *(__int128 *)((char *)&v133 + 12) = *(_OWORD *)((char *)&va[0].__gr_top + 4);
  ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_HingeJoint__set_limits)(v120, &v133, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enablePreprocessing)(v120, 0, 0);
  *(_QWORD *)(a1 + 632) = v120;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 632, v120);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a1,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
  if ( result == 0 )
    goto LABEL_108;
  v124 = *(_QWORD *)(result + 24);
  v125 = result;
  if ( (int)v124 >= 1 )
  {
    v126 = 0;
    while ( v126 < (unsigned int)v124 )
    {
      v127 = *(_QWORD *)(v125 + 32 + 8 * v126);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v127, v93, 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                   v93,
                   v127,
                   1,
                   0);
      }
      LODWORD(v124) = *(_DWORD *)(v125 + 24);
      if ( (__int64)++v126 >= (int)v124 )
        return result;
    }
    goto LABEL_109;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void BuildCollisionProxy()
// RVA 0x307C250-0x307C7EC
__int64 __fastcall GrahamVR_GrahamVRForklift__BuildCollisionProxy(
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
  _QWORD *v12; // x25
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  _QWORD *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  float v21; // s8
  float v22; // s1
  float v23; // s9
  float v24; // s2
  float v25; // s10
  __int64 v26; // x0
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  __int64 v31; // x0
  _QWORD *v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x0
  int v37; // w8
  __int64 v38; // x22
  unsigned int v39; // w26
  __int64 v40; // x8
  __int64 v41; // x23
  __int64 v42; // x24
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x24
  __int64 v46; // x0
  __int64 v47; // x8
  _QWORD *v48; // x29
  __int64 v49; // x25
  __int64 v50; // x24
  __int64 v51; // x0
  __int64 v52; // x25
  __int64 v53; // x0
  __int64 v54; // x25
  __int64 v55; // x0
  __int64 v56; // x25
  __int64 v57; // x23
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x1
  __int64 v61; // x2
  __int64 v62; // x9
  __int64 v63; // x10
  __int64 v64; // x0
  __int64 v66; // x0
  __int64 v67; // x1
  __int64 v68; // x2
  float v69; // s0
  float v70; // s1

  v12 = &M_UnityEngine_GameObject_TypeInfo;
  if ( (unk_6E35009 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamDamageLink___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Transform__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Mesh_Collision_);
    unk_6E35009 = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
          v14,
          StringLiteral___Mesh_Collision_,
          0);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v16, v15, 0);
  v17 = a1 + 88;
  a1[88] = v16;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 88, v16);
  v18 = a1[88];
  if ( v18 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__set_layer)(v18, 2, 0);
  if ( *v17 == 0 )
    goto LABEL_40;
  v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v17, 0);
  v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v20 == 0 )
    goto LABEL_40;
  v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
  v23 = v22;
  v25 = v24;
  v26 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v26 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v26, 0);
  if ( v19 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v19,
    0,
    v21,
    v23,
    v25,
    v27,
    v28,
    v29,
    v30);
  if ( *v17 == 0 )
    goto LABEL_40;
  v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          *v17,
          M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
  v32 = a1 + 89;
  a1[89] = v31;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 89, v31);
  v33 = a1[89];
  if ( v33 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v33, 1, 0);
  if ( *v32 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(*v32, 1, 0);
  if ( *v17 == 0 )
    goto LABEL_40;
  v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          *v17,
          M_Method_UnityEngine_GameObject_AddComponent_GrahamDamageLink___);
  if ( v34 == 0 )
    goto LABEL_40;
  *(_QWORD *)(v34 + 32) = a1;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 32, a1);
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v35,
    M_Method_System_Collections_Generic_HashSet_Transform___ctor__);
  if ( v35 == 0 )
    goto LABEL_40;
  a12 = a1 + 88;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v35,
    a1[9],
    M_Method_System_Collections_Generic_HashSet_Transform__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v35,
    a1[10],
    M_Method_System_Collections_Generic_HashSet_Transform__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v35,
    a1[11],
    M_Method_System_Collections_Generic_HashSet_Transform__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v35,
    a1[12],
    M_Method_System_Collections_Generic_HashSet_Transform__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v35,
    a1[13],
    M_Method_System_Collections_Generic_HashSet_Transform__Add__);
  v36 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_MeshFilter___);
  if ( v36 != 0 )
  {
    v37 = *(_DWORD *)(v36 + 24);
    v38 = v36;
    if ( v37 < 1 )
      return GrahamVR_GrahamVRForklift__SyncProxy(a1, 1);
    v39 = 0;
    while ( v39 < v37 )
    {
      v40 = v38 + 8LL * (int)v39;
      v41 = *(_QWORD *)(v40 + 32);
      if ( v41 == 0 )
        goto LABEL_40;
      v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(*(_QWORD *)(v40 + 32), 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v42, 0, 0);
      if ( (v36 & 1) == 0 )
      {
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v41, 0);
        if ( v43 == 0 )
          goto LABEL_40;
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v43, 0);
        if ( (v36 & 1) != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
          v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                  v35,
                  v44,
                  M_Method_System_Collections_Generic_HashSet_Transform__Contains__);
          if ( (v36 & 1) == 0 )
          {
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v41,
                    M_Method_UnityEngine_Component_GetComponent_Renderer___);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v45, 0, 0);
            if ( (v36 & 1) == 0 )
            {
              v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v41, 0);
              v47 = *v12;
              v48 = v12;
              v49 = v46;
              v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v47);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v50, v49, 0);
              if ( v50 == 0 )
                goto LABEL_40;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__set_layer)(v50, 2, 0);
              v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
              if ( *a12 == 0 )
                goto LABEL_40;
              v52 = v51;
              v53 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*a12, 0);
              if ( v52 == 0 )
                goto LABEL_40;
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                v52,
                v53,
                0,
                0);
              v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v50,
                      M_Method_UnityEngine_GameObject_AddComponent_MeshCollider___);
              v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v41, 0);
              if ( v54 == 0 )
                goto LABEL_40;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshCollider__set_sharedMesh)(v54, v55, 0);
              v56 = a1[90];
              v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
              v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
              a9 = 0;
              a10 = 0;
              ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_ValueTuple_object__object____ctor)(
                &a9,
                v57,
                v58,
                M_Method_System_ValueTuple_Transform__Transform___ctor__);
              if ( v56 == 0 )
                goto LABEL_40;
              v59 = *(_QWORD *)(v56 + 16);
              v60 = a9;
              v61 = a10;
              v62 = M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___Add__;
              ++*(_DWORD *)(v56 + 28);
              if ( v59 == 0 )
                goto LABEL_40;
              v63 = *(int *)(v56 + 24);
              if ( (unsigned int)v63 >= *(_DWORD *)(v59 + 24) )
              {
                v36 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____AddWithResize)(
                        v56,
                        v60,
                        v61,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 32) + 192LL) + 112LL));
              }
              else
              {
                v64 = v59 + 16 * v63;
                *(_DWORD *)(v56 + 24) = v63 + 1;
                *(_QWORD *)(v64 + 32) = v60;
                *(_QWORD *)(v64 + 40) = v61;
                v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v64 + 32, 0);
              }
              v12 = v48;
            }
          }
        }
      }
      v37 = *(_DWORD *)(v38 + 24);
      if ( (int)++v39 >= v37 )
        return GrahamVR_GrahamVRForklift__SyncProxy(a1, 1);
    }
  }
  else
  {
LABEL_40:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
  return GrahamVR_GrahamVRForklift__Src(v66, v67, v68, v69, v70);
}


// ===== GrahamVR.GrahamVRForklift :: private AudioSource Src(AudioClip clip, bool loop, float min, float max)
// RVA 0x307C7EC-0x307C8F4
__int64 __fastcall GrahamVR_GrahamVRForklift__Src(__int64 a1, __int64 a2, char a3, float a4, float a5)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v14; // x0

  if ( (unk_6E3501A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    unk_6E3501A = 1;
  }
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v10 != 0
    && (v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v10,
                M_Method_UnityEngine_GameObject_AddComponent_AudioSource___)) != 0 )
  {
    v12 = v11;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v11, a2, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v12, a3 & 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v12, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v12, 0, 1.0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v12, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v12, 0, a4);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v12, 0, a5);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_dopplerLevel)(v12, 0, 0.3);
    return v12;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForklift__FindTailLight(v14);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void FindTailLight()
// RVA 0x307C8F4-0x307CAC8
__int64 __fastcall GrahamVR_GrahamVRForklift__FindTailLight(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  int v4; // w8
  __int64 v5; // x20
  unsigned int v6; // w26
  _QWORD *v7; // x21
  __int64 v8; // x8
  __int64 v9; // x22
  unsigned __int64 v10; // x27
  __int64 v11; // x28
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E35033 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystemRenderer_TypeInfo);
    unk_6E35033 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v2, 0);
  *(_QWORD *)(a1 + 840) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 840, v2);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a1,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
  if ( result == 0 )
  {
LABEL_25:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRForklift__WheelAngle(v14);
  }
  v4 = *(_DWORD *)(result + 24);
  v5 = result;
  if ( v4 >= 1 )
  {
    v6 = 0;
    while ( v6 < v4 )
    {
      v7 = *(_QWORD **)(v5 + 8LL * (int)v6 + 32);
      if ( v7 == nullptr )
        goto LABEL_25;
      if ( *v7 != M_UnityEngine_ParticleSystemRenderer_TypeInfo )
      {
        result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v7, 0);
        if ( result == 0 )
          goto LABEL_25;
        v8 = *(_QWORD *)(result + 24);
        v9 = result;
        if ( (int)v8 >= 1 )
        {
          v10 = 0;
          v11 = result + 32;
          while ( v10 < (unsigned int)v8 )
          {
            v12 = *(_QWORD *)(v11 + 8 * v10);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
            if ( (result & 1) != 0 )
            {
              if ( v10 >= *(unsigned int *)(v9 + 24) )
                goto LABEL_24;
              result = *(_QWORD *)(v11 + 8 * v10);
              if ( result == 0 )
                goto LABEL_25;
              v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(result, 0);
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                         v13,
                         *(_QWORD *)(a1 + 264),
                         0);
              if ( (result & 1) != 0 )
              {
                *(_QWORD *)(a1 + 824) = v7;
                result = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 824, v7);
                *(_DWORD *)(a1 + 832) = v10;
                return result;
              }
            }
            LODWORD(v8) = *(_DWORD *)(v9 + 24);
            if ( (__int64)++v10 >= (int)v8 )
              goto LABEL_20;
          }
          break;
        }
      }
LABEL_20:
      v4 = *(_DWORD *)(v5 + 24);
      if ( (int)++v6 >= v4 )
        return result;
    }
LABEL_24:
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_25;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private float WheelAngle()
// RVA 0x307CAC8-0x307CCA4
__int64 __fastcall GrahamVR_GrahamVRForklift__WheelAngle(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x0
  float v15; // s8
  float v16; // s9
  float v17; // s10
  long double v18; // q0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E35008 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35008 = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 == 0 )
      goto LABEL_18;
    v5 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
           v4,
           0,
           *(float *)(a1 + 112),
           *(float *)(a1 + 116),
           *(float *)(a1 + 120));
    v7 = v6;
    v9 = v8;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(v9 * v9) + (float)((float)(v5 * v5) + (float)(v7 * v7))) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v10 != 0
      && (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
            v10,
            0,
            *(float *)(a1 + 660),
            *(float *)(a1 + 664),
            *(float *)(a1 + 668)),
          (v14 = *(_QWORD *)(a1 + 104)) != 0) )
    {
      v15 = v11;
      v16 = v12;
      v17 = v13;
      v18 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
              v14,
              0,
              *(float *)(a1 + 648),
              *(float *)(a1 + 652),
              *(float *)(a1 + 656));
      return ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F7474C)(
               0,
               v15,
               v16,
               v17,
               *(float *)&v18,
               v19,
               v20);
    }
    else
    {
LABEL_18:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRForklift__SyncProxy(v21, v22);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void SyncProxy(bool snap)
// RVA 0x307CCA4-0x307D090
__int64 __fastcall GrahamVR_GrahamVRForklift__SyncProxy(
        _QWORD *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  __int64 v12; // x20
  __int64 v14; // x21
  int v15; // w8
  __int64 result; // x0
  __int64 v17; // x0
  __int128 v18; // kr00_16
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  float v24; // s8
  float v25; // s1
  float v26; // s10
  float v27; // s2
  float v28; // s9
  float v29; // s3
  float v30; // s11
  float v31; // s0
  float v32; // s3
  float v33; // s2
  float v34; // s1
  float v35; // s8
  float v36; // s1
  float v37; // s9
  float v38; // s2
  float v39; // s10
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  __int64 v44; // x0
  __int64 v45; // x21
  int v46; // w1
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0

  LOBYTE(v12) = a2;
  if ( (unk_6E3500A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3500A = 1;
  }
  v14 = a1[88];
  v15 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a11 = 0u;
  a12 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (result & 1) == 0 )
  {
    v17 = a1[90];
    if ( v17 == 0 )
      goto LABEL_34;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____GetEnumerator)(
      &a9,
      v17,
      M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___GetEnumerator__);
    a11 = a9;
    a12 = a10;
    *(_QWORD *)&a9 = 0;
    *((_QWORD *)&a9 + 1) = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose)(
            &a11,
            M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___Dispose__);
          goto LABEL_18;
        }
        v18 = a12;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 );
      v19 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( (_QWORD)v18 == 0 )
        break;
      v20 = v19;
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
      if ( v20 == 0 )
        goto LABEL_33;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v20, 0);
      if ( *((_QWORD *)&v18 + 1) == 0 )
      {
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_31:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
        break;
      }
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__set_localPosition)(*((_QWORD *)&v18 + 1), 0);
      v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v23 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
      v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      v26 = v25;
      v28 = v27;
      v30 = v29;
      v31 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
      ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
        *((_QWORD *)&v18 + 1),
        0,
        (float)((float)(v26 * v33) + (float)((float)(v30 * v31) + (float)(v24 * v32))) - (float)(v28 * v34),
        (float)((float)(v28 * v31) + (float)((float)(v30 * v34) + (float)(v26 * v32))) - (float)(v24 * v33),
        (float)((float)(v24 * v34) + (float)((float)(v30 * v33) + (float)(v28 * v32))) - (float)(v26 * v31),
        (float)((float)((float)(v30 * v32) - (float)(v24 * v31)) - (float)(v26 * v34)) - (float)(v28 * v33));
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_lossyScale)(v18, 0);
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__set_localScale)(*((_QWORD *)&v18 + 1), 0);
    }
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_33:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_34:
    while ( 1 )
    {
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      v45 = v44;
      if ( v46 != 1 )
        break;
      v47 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
      *(_QWORD *)&a9 = v47;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose)(
        *((_QWORD *)&a9 + 1),
        M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Transform__Transform___Dispose__);
      if ( v47 != 0 )
      {
        v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v47);
        break;
      }
LABEL_18:
      if ( (v12 & 1) != 0 )
      {
        v17 = a1[88];
        if ( v17 != 0 )
        {
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
          v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v17 != 0 )
          {
            v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
            v37 = v36;
            v39 = v38;
            v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v17 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v17, 0);
              if ( v12 != 0 )
                return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                         v12,
                         0,
                         v35,
                         v37,
                         v39,
                         v40,
                         v41,
                         v42,
                         v43);
            }
          }
        }
      }
      else
      {
        v17 = a1[56];
        if ( v17 != 0 )
        {
          v12 = a1[89];
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v17, 0);
          if ( v12 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MovePosition)(v12, 0);
            v17 = a1[56];
            if ( v17 != 0 )
            {
              a1 = (_QWORD *)a1[89];
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v17, 0);
              if ( a1 != nullptr )
                return ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Rigidbody__MoveRotation)(a1, 0);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(__int128 *))unk_296CDD4)(&a9);
    v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
    v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
    return GrahamVR_GrahamVRForklift__OnDestroy(v49);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void OnDestroy()
// RVA 0x307D090-0x307D1BC
__int64 __fastcall GrahamVR_GrahamVRForklift__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E3500B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3500B = 1;
  }
  v2 = *(_QWORD *)(a1 + 704);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 704);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v3, 0);
  }
  v4 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 104);
    if ( v6 == 0 )
    {
LABEL_21:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRForklift__IsDriver(v9, v10);
    }
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v6, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
    if ( (result & 1) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 104);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        JUMPOUT(0x62F80BC);
      }
      goto LABEL_21;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: public static bool IsDriver(int actor)
// RVA 0x307D1BC-0x307D374
__int64 __fastcall GrahamVR_GrahamVRForklift__IsDriver(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  char v18; // w20
  __int64 v19; // x21
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3500C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForklift__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForklift__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForklift__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForklift__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3500C = 1;
  }
  v16 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 40LL);
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForklift__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRForklift__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForklift__MoveNext__);
        if ( (v18 & 1) == 0 )
        {
LABEL_13:
          ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a12,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRForklift__Dispose__);
          return v18 & 1;
        }
        v19 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) == 0 );
      if ( v19 == 0 )
        break;
      if ( *(_DWORD *)(v19 + 440) == a1 )
        goto LABEL_13;
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v22 = v21;
  if ( v23 != 1 )
    goto LABEL_20;
  v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
  a10 = v24;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v24 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_296CE04)(&a10);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_GrahamVRForklift__OnEnable(v26);
  }
  v18 = 0;
  return v18 & 1;
}


// ===== GrahamVR.GrahamVRForklift :: private void OnEnable()
// RVA 0x307D374-0x307D52C
__int64 __fastcall GrahamVR_GrahamVRForklift__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 result; // x0
  __int64 v14; // x0

  if ( (unk_6E3500D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForklift__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForklift__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3500D = 1;
  }
  v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 40LL);
  if ( v3 == 0 )
    goto LABEL_26;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
          v3,
          a1,
          M_Method_System_Collections_Generic_List_GrahamVRForklift__Contains__)
      & 1) == 0 )
  {
    v4 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 40LL);
    if ( v5 == 0 )
      goto LABEL_26;
    v6 = *(_QWORD *)(v5 + 16);
    ++*(_DWORD *)(v5 + 28);
    if ( v6 == 0 )
      goto LABEL_26;
    v7 = *(int *)(v5 + 24);
    if ( (unsigned int)v7 >= *(_DWORD *)(v6 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v8 = v6 + 8 * v7;
      *(_DWORD *)(v5 + 24) = v7 + 1;
      *(_QWORD *)(v8 + 32) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, a1);
    }
  }
  v9 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 104);
    if ( v10 == 0 )
      goto LABEL_26;
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
    if ( v11 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v11, 1, 0);
  }
  v12 = *(_QWORD *)(a1 + 704);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 704) != 0 )
      JUMPOUT(0x62F1A18);
LABEL_26:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForklift__PoseWheelFromSteer(v14);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void PoseWheelFromSteer()
// RVA 0x307D52C-0x307D7FC
__int64 __fastcall GrahamVR_GrahamVRForklift__PoseWheelFromSteer(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  long double v4; // q1
  long double v5; // q2
  long double v6; // q3
  float v7; // s10
  float v8; // s11
  float v9; // s8
  float v10; // s9
  float v11; // s12
  float v12; // s0
  _DWORD *v13; // x8
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3500E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3500E = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v7 = *(float *)(a1 + 112);
    v8 = *(float *)(a1 + 116);
    v9 = *(float *)(a1 + 396);
    v10 = *(float *)(a1 + 236);
    v11 = *(float *)(a1 + 120);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = sqrtf((float)(v11 * v11) + (float)((float)(v7 * v7) + (float)(v8 * v8)));
    if ( v12 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v13 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      LODWORD(v4) = *v13;
      LODWORD(v5) = v13[1];
      LODWORD(v6) = v13[2];
    }
    else
    {
      *(float *)&v4 = v7 / v12;
      *(float *)&v5 = v8 / v12;
      *(float *)&v6 = v11 / v12;
    }
    ((void (__fastcall *)(_QWORD, float, long double, long double, long double))UnityEngine_Quaternion__AngleAxis)(
      0,
      v9 * v10,
      v4,
      v5,
      v6);
    v14 = *(_QWORD *)(a1 + 104);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
        v15,
        0,
        *(float *)(a1 + 672),
        *(float *)(a1 + 676),
        *(float *)(a1 + 680));
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
        if ( v14 != 0 )
          JUMPOUT(0x6301F0C);
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForklift__LateUpdate(v17);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void LateUpdate()
// RVA 0x307D7FC-0x307D9E4
void __fastcall GrahamVR_GrahamVRForklift__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  float v12; // s2
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0

  if ( (unk_6E3500F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3500F = 1;
  }
  if ( *(_BYTE *)(a1 + 866) != 0 )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    GrahamVR_GrahamVRForklift__CarryPlayer(a1);
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0
    && (GrahamVR_GrahamVRForklift__get_InControl(a1) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    if ( v3 == 0
      || (v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
          v6 = v5,
          v8 = v7,
          (v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) == 0) )
    {
LABEL_24:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRForklift__CarryPlayer(v16);
      return;
    }
    v10 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
            v9,
            0,
            *(float *)(a1 + 672),
            *(float *)(a1 + 676),
            *(float *)(a1 + 680));
    if ( (float)((float)((float)(v8 - v12) * (float)(v8 - v12))
               + (float)((float)((float)(v4 - v10) * (float)(v4 - v10)) + (float)((float)(v6 - v11) * (float)(v6 - v11)))) > 0.04 )
    {
      v13 = *(_QWORD *)(a1 + 616);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
        goto LABEL_22;
      v14 = *(_QWORD *)(a1 + 616);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
          v14,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        v15 = *(_QWORD *)(a1 + 616);
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
            v15,
            0,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
LABEL_22:
          GrahamVR_GrahamVRForklift__PoseWheelFromSteer(a1);
          return;
        }
      }
      goto LABEL_24;
    }
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void CarryPlayer(float dt)
// RVA 0x307D9E4-0x307E374
void __fastcall GrahamVR_GrahamVRForklift__CarryPlayer(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 *a12,
        __int64 a13,
        __int128 *a14,
        __int64 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int64 a19)
{
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  float v29; // s0
  float v30; // s2
  float v31; // s9
  float v32; // s11
  float v33; // s0
  float v34; // s8
  float v35; // s0
  float v36; // s1
  bool v37; // zf
  float v38; // s0
  float v39; // s3
  float v40; // s0
  float v41; // s0
  float v42; // s0
  float v43; // s10
  float v44; // s3
  float v45; // s0
  float v46; // s13
  long double v47; // q0
  float v48; // s12
  float v49; // s15
  float v50; // s1
  float v51; // s11
  float v52; // s2
  float v53; // s14
  float v54; // s3
  float v55; // s10
  float v56; // s0
  float v57; // s9
  float v58; // s8
  float v59; // s12
  int v60; // w8
  float v61; // s8
  float v62; // s9
  float v63; // s10
  __int64 v64; // x0
  float v65; // s8
  float v66; // s1
  float v67; // s9
  float v68; // s2
  float v69; // s10
  __int64 v70; // x0
  int8x16_t *v71; // x20
  float v72; // s11
  float v73; // s1
  float v74; // s12
  float v75; // s2
  float v76; // s13
  float v77; // s3
  float v78; // s14
  float32x4_t v79; // q4
  unsigned __int32 v80; // s0
  int32x4_t v81; // q2
  float32x4_t v82; // q5
  unsigned __int32 v83; // s1
  float32x4_t v84; // q6
  float v85; // s3
  int8x16_t v86; // q1
  int8x16_t v87; // q5
  float32x4_t v88; // q6
  float32x4_t v89; // q3
  float32x4_t v90; // q0
  long double v91; // q5
  __int64 v92; // x0
  float v93; // s0
  float v94; // s1
  float v95; // s2
  __int64 v96; // x0
  float v97; // s8
  float v98; // s1
  float v99; // s9
  float v100; // s2
  float v101; // s12
  float v102; // s3
  float v103; // s13
  float v104; // s0
  float v105; // s1
  float v106; // s2
  float v107; // s3
  __int64 v108; // x0
  float v109; // s8
  float v110; // s13
  float v111; // s12
  float v112; // s9
  float v113; // s0
  __int64 v114; // x0
  float v115; // s1
  float v116; // s2
  float v117; // s0
  __int64 v118; // x0
  float v119; // s1
  float v120; // s2
  float v121; // s3
  __int64 v122; // x0
  __int64 v123; // x0
  float v124; // s4
  float v125; // s19
  float v126; // s1
  float v127; // s3
  float v128; // s10
  float v129; // s14
  float v130; // s11
  float v131; // s15
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  float *v135; // x8
  float v136; // s8
  float v137; // s9
  float v138; // s12
  __int64 v139; // x0
  float v140; // s1
  float v141; // s2
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x20
  float v145; // s9
  float v146; // s1
  float v147; // s12
  float v148; // s2
  float v149; // s8
  float v150; // s3
  float v151; // s13
  __int64 v152; // x0
  __int64 v153; // x23
  __int64 v154; // x8
  unsigned __int64 v155; // x24
  float v156; // s1
  float v157; // s2
  float v158; // s4
  float v159; // s12
  __int64 v160; // x20
  __int64 v161; // x0
  __int64 v162; // x21
  __int64 v163; // x0
  __int64 v164; // x21
  long double v165; // q0
  float v166; // s1
  float v167; // s2
  float v168; // s8
  float v169; // s1
  float v170; // s9
  float v171; // s2
  float v172; // s10
  long double v173; // q0
  float v174; // s3
  float v175; // s2
  float v176; // s1
  float v177; // s13
  float v178; // s11
  float v179; // s14
  float v180; // s15
  __int64 v181; // x0
  __int64 v182; // x0
  float v183; // [xsp+10h] [xbp+10h]
  float v184; // [xsp+14h] [xbp+14h]
  float v185; // [xsp+14h] [xbp+14h]
  float v186; // [xsp+18h] [xbp+18h]
  float v187; // [xsp+18h] [xbp+18h]
  float v188; // [xsp+1Ch] [xbp+1Ch]
  float v189; // [xsp+1Ch] [xbp+1Ch]
  float v190; // [xsp+20h] [xbp+20h]
  float v191; // [xsp+24h] [xbp+24h]
  float v192; // [xsp+28h] [xbp+28h]
  float v193; // [xsp+2Ch] [xbp+2Ch]
  float v194; // [xsp+78h] [xbp+78h]
  float v195; // [xsp+78h] [xbp+78h]
  float v196; // [xsp+7Ch] [xbp+7Ch]
  float v197; // [xsp+7Ch] [xbp+7Ch]

  if ( (unk_6E3502D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3502D = 1;
  }
  v21 = *(_QWORD *)(a1 + 872);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0) & 1) != 0 )
    goto LABEL_6;
  if ( *(_BYTE *)(a1 + 940) == 0 )
  {
    v58 = *(float *)(a1 + 904);
    v59 = *(float *)(a1 + 908);
    v57 = *(float *)(a1 + 912);
    v49 = *(float *)(a1 + 916);
    v51 = *(float *)(a1 + 920);
    v53 = *(float *)(a1 + 924);
    v55 = *(float *)(a1 + 928);
    goto LABEL_47;
  }
  v29 = *(float *)(a1 + 932);
  v30 = 1.0;
  v31 = *(float *)(a1 + 956);
  v32 = *(float *)(a1 + 936);
  if ( v29 < 0.1 )
    v29 = 0.1;
  v33 = a2 / v29;
  v34 = *(float *)(a1 + 948);
  v35 = *(float *)(a1 + 944) + v33;
  if ( v35 <= 1.0 )
    v36 = v35;
  else
    v36 = 1.0;
  v37 = *(_BYTE *)(a1 + 941) == 0;
  v38 = v36 * 1.6;
  *(float *)(a1 + 944) = v36;
  if ( v37 )
    v38 = v38 + -0.6;
  if ( v38 <= 1.0 )
    v39 = v38;
  else
    v39 = 1.0;
  if ( v38 >= 0.0 )
    v40 = v39;
  else
    v40 = 0.0;
  if ( v40 < 0.0 )
    v40 = 0.0;
  v41 = (float)(v40 * (float)(v40 * 3.0)) - (float)(v40 * (float)(v40 * (float)(v40 + v40)));
  v42 = v41 + (float)((float)(1.0 - v41) * 0.0);
  v43 = (float)(v36 * v36) * (float)(3.0 - (float)(v36 + v36));
  if ( v42 <= 1.0 )
    v44 = v42;
  else
    v44 = 1.0;
  if ( v42 >= 0.0 )
    v45 = v44;
  else
    v45 = 0.0;
  if ( v43 <= 1.0 )
    v30 = (float)(v36 * v36) * (float)(3.0 - (float)(v36 + v36));
  v46 = v45 * (float)(*(float *)(a1 + 968) - v31);
  if ( v43 < 0.0 )
    v30 = 0.0;
  v194 = *(float *)(a1 + 952) + (float)(v30 * (float)(*(float *)(a1 + 964) - *(float *)(a1 + 952)));
  v196 = v45 * (float)(*(float *)(a1 + 960) - v34);
  v47 = ((long double (__fastcall *)(float))sinf)(v43 * 3.1416);
  v48 = *(float *)&v47 * v32;
  *(float *)&a10 = v43;
  v49 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
          0,
          *(float *)(a1 + 972),
          *(float *)(a1 + 976),
          *(float *)(a1 + 980),
          *(float *)(a1 + 984),
          *(float *)(a1 + 988),
          *(float *)(a1 + 992),
          *(float *)(a1 + 996),
          *(float *)(a1 + 1000));
  v51 = v50;
  v53 = v52;
  v55 = v54;
  if ( *(_BYTE *)(a1 + 1004) != 0 )
    goto LABEL_38;
  v56 = *(float *)(a1 + 944);
  if ( v56 > 0.45 )
  {
    *(_BYTE *)(a1 + 1004) = 1;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRForklift__Haptic(0.3, 0.06);
LABEL_38:
    v56 = *(float *)(a1 + 944);
  }
  v57 = v31 + v46;
  v58 = v34 + v196;
  v59 = v48 + v194;
  if ( v56 >= 1.0 )
  {
    v60 = *(unsigned __int8 *)(a1 + 941);
    *(_BYTE *)(a1 + 940) = 0;
    if ( v60 != 0 )
    {
      v61 = *(float *)(a1 + 960);
      v62 = *(float *)(a1 + 964);
      v63 = *(float *)(a1 + 968);
      v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v64 != 0 )
      {
        v65 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                v64,
                0,
                v61,
                v62,
                v63);
        v67 = v66;
        v69 = v68;
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v70 != 0 )
        {
          v71 = (int8x16_t *)(a1 + 988);
          v72 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v70, 0);
          v74 = v73;
          v76 = v75;
          v78 = v77;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_GrahamVRForklift__YawOnly(v72, v74, v76, v78);
          v79 = *v71;
          v81.n128_u32[1] = v80;
          v82 = *v71;
          v81.n128_u32[2] = v83;
          v82.n128_u32[3] = HIDWORD(v71->n128_u64[0]);
          v84 = v81;
          v84.n128_u32[3] = v83;
          v86 = vmulq_n_f32(*v71, v85);
          v79.n128_u32[3] = *(_QWORD *)(a1 + 996);
          v87 = vmulq_f32(v84, v82);
          v88 = v81;
          v88.n128_u32[3] = v80;
          v89 = vmulq_f32(v88, vextq_s8(vdupq_laneq_s32(*v71, 3), *v71, 4u));
          v90 = vaddq_f32(
                  vaddq_f32(vuzp2q_s32(vextq_s8(v86, v86, 4u), v86), v89),
                  vzip2q_s32(vzip1q_s32(v87, vextq_s8(v87, v87, 0xCu)), v87));
          v90.n128_u32[3] = vsubq_f32(vsubq_f32(v86, v89), v87).n128_u32[3];
          v91 = COERCE_LONG_DOUBLE(vsubq_f32(v90, vmulq_f32(vrev64q_s32(vuzp1q_s32(v81, vzip1q_s32(v81, v81))), v79)));
          GrahamVR_GrahamVRForklift__SetBody(
            a1,
            v65,
            v67,
            v69,
            *((float *)&v91 + 1),
            *((float *)&v91 + 2),
            v91,
            *((float *)&v91 + 3));
LABEL_6:
          GrahamVR_GrahamVRForklift__FinishExit(
            a1,
            v22,
            v23,
            v24,
            v25,
            v26,
            v27,
            v28,
            a10,
            a11,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19);
          return;
        }
      }
      goto LABEL_92;
    }
  }
LABEL_47:
  v92 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v92 == 0 )
    goto LABEL_92;
  v93 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
          v92,
          0,
          v58,
          v59,
          v57);
  v195 = v94;
  v197 = v93;
  v193 = v95;
  v96 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v96 == 0 )
    goto LABEL_92;
  v97 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v96, 0);
  v99 = v98;
  v101 = v100;
  v103 = v102;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRForklift__YawOnly(v97, v99, v101, v103);
  v108 = *(_QWORD *)(a1 + 872);
  if ( v108 == 0 )
    goto LABEL_92;
  v109 = v104;
  v110 = v105;
  v111 = v106;
  v112 = v107;
  v113 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v108, 0);
  v114 = *(_QWORD *)(a1 + 872);
  v191 = v115;
  v192 = v113;
  v190 = v116;
  if ( v114 == 0 )
    goto LABEL_92;
  v117 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v114, 0);
  v118 = *(_QWORD *)(a1 + 872);
  v186 = v119;
  v188 = v117;
  v183 = v121;
  v184 = v120;
  if ( v118 == 0 )
    goto LABEL_92;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v118, 0);
  v122 = *(_QWORD *)(a1 + 872);
  if ( v122 == 0 )
    goto LABEL_92;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
    v122,
    0,
    v197,
    v195,
    v193);
  v123 = *(_QWORD *)(a1 + 872);
  if ( v123 == 0 )
    goto LABEL_92;
  v124 = (float)(v53 * v112) + (float)(v55 * v111);
  v125 = v53 * v111;
  v126 = (float)(v49 * v111) + (float)((float)(v51 * v112) + (float)(v55 * v110));
  v127 = (float)((float)(v55 * v112) - (float)(v49 * v109)) - (float)(v51 * v110);
  v128 = (float)((float)(v53 * v110) + (float)((float)(v49 * v112) + (float)(v55 * v109))) - (float)(v51 * v111);
  v129 = v126 - (float)(v53 * v109);
  v130 = (float)((float)(v51 * v109) + v124) - (float)(v49 * v110);
  v131 = v127 - v125;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
    v123,
    0,
    v128,
    v129,
    v130,
    v127 - v125);
  v132 = *(_QWORD *)(a1 + 872);
  if ( v132 == 0 )
    goto LABEL_92;
  v133 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v132, 0);
  if ( v133 == 0 )
    goto LABEL_92;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v133,
    0,
    v197,
    v195,
    v193,
    v128,
    v129,
    v130,
    v131);
  v134 = *(_QWORD *)(a1 + 448);
  if ( v134 == 0 )
    goto LABEL_92;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v134, 0) & 1) != 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v135 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v136 = *v135;
    v137 = v135[1];
    v138 = v135[2];
  }
  else
  {
    v139 = *(_QWORD *)(a1 + 448);
    if ( v139 == 0 )
      goto LABEL_92;
    v136 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__GetPointVelocity)(
             v139,
             0,
             v197,
             v195,
             v193);
    v137 = v140;
    v138 = v141;
  }
  v142 = *(_QWORD *)(a1 + 872);
  if ( v142 == 0 )
    goto LABEL_92;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v142, 0) & 1) == 0 )
  {
    v143 = *(_QWORD *)(a1 + 872);
    if ( v143 == 0 )
      goto LABEL_92;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v143,
      0,
      v136,
      v137,
      v138);
    v144 = *(_QWORD *)(a1 + 872);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v144 == 0 )
      goto LABEL_92;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
      v144,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
  v145 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
           0,
           v188,
           v186,
           v184,
           v183);
  v147 = v146;
  v149 = v148;
  v151 = v150;
  GrahamVR_GrahamVRForklift__FindHands(a1);
  v153 = *(_QWORD *)(a1 + 1016);
  if ( v153 == 0 )
  {
LABEL_92:
    v152 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_93:
    v182 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v152);
    GrahamVR_GrahamVRForklift__IgnoreBoxesForLocalPlayer(v182);
    return;
  }
  v154 = *(_QWORD *)(v153 + 24);
  if ( (int)v154 >= 1 )
  {
    v155 = 0;
    v156 = (float)(v130 * v145) + (float)((float)(v131 * v147) + (float)(v129 * v151));
    v157 = (float)(v128 * v147) + (float)((float)(v131 * v149) + (float)(v130 * v151));
    v158 = (float)((float)(v129 * v149) + (float)((float)(v131 * v145) + (float)(v128 * v151))) - (float)(v130 * v147);
    v159 = (float)((float)((float)(v131 * v151) - (float)(v128 * v145)) - (float)(v129 * v147)) - (float)(v130 * v149);
    v187 = v156 - (float)(v128 * v149);
    v189 = v158;
    v185 = v157 - (float)(v129 * v145);
    while ( v155 < (unsigned int)v154 )
    {
      v160 = *(_QWORD *)(v153 + 32 + 8 * v155);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v152 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v160, 0, 0);
      if ( (v152 & 1) == 0 )
      {
        if ( v160 == 0 )
          goto LABEL_92;
        v161 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v160, 0);
        if ( *(_QWORD *)(a1 + 872) == 0 )
          goto LABEL_92;
        v162 = v161;
        v163 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 872), 0);
        if ( v162 == 0 )
          goto LABEL_92;
        v152 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v162, v163, 0);
        if ( (v152 & 1) == 0 )
        {
          v164 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                   v160,
                   M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v152 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v164, 0, 0);
          if ( (v152 & 1) == 0 )
          {
            if ( v164 == 0 )
              goto LABEL_92;
            v152 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v164, 0);
            if ( (v152 & 1) == 0 )
            {
              v165 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v164, 0);
              v168 = v197
                   + ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                       0,
                       v189,
                       v187,
                       v185,
                       v159,
                       *(float *)&v165 - v192,
                       v166 - v191,
                       v167 - v190);
              v170 = v195 + v169;
              v172 = v193 + v171;
              v173 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v164, 0);
              v177 = (float)((float)(v187 * v175) + (float)((float)(v159 * *(float *)&v173) + (float)(v189 * v174)))
                   - (float)(v185 * v176);
              v178 = (float)((float)(v185 * *(float *)&v173) + (float)((float)(v159 * v176) + (float)(v187 * v174)))
                   - (float)(v189 * v175);
              v179 = (float)((float)(v189 * v176) + (float)((float)(v159 * v175) + (float)(v185 * v174)))
                   - (float)(v187 * *(float *)&v173);
              v180 = (float)((float)((float)(v159 * v174) - (float)(v189 * *(float *)&v173)) - (float)(v187 * v176))
                   - (float)(v185 * v175);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
                v164,
                0,
                v168,
                v170,
                v172);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
                v164,
                0,
                v177,
                v178,
                v179,
                v180);
              v181 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v160, 0);
              if ( v181 == 0 )
                goto LABEL_92;
              v152 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                       v181,
                       0,
                       v168,
                       v170,
                       v172,
                       v177,
                       v178,
                       v179,
                       v180);
            }
          }
        }
      }
      LODWORD(v154) = *(_DWORD *)(v153 + 24);
      if ( (__int64)++v155 >= (int)v154 )
        return;
    }
    goto LABEL_93;
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void IgnoreBoxesForLocalPlayer()
// RVA 0x307E374-0x307E66C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForklift__IgnoreBoxesForLocalPlayer(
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
  _QWORD *v14; // x19
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  unsigned __int64 v22; // x24
  __int64 v23; // x0
  __int64 v24; // x21
  __int128 v25; // q0
  __int64 v26; // x22
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = (_QWORD *)result;
  if ( (unk_6E35010 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35010 = 1;
  }
  v15 = v14[90];
  a13 = 0u;
  a14 = 0;
  if ( v15 == 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(v15 + 24) == 0 )
    return result;
  v16 = ((__int64 (*)(void))GrahamVR_GrahamVRForklift__FindLocalMove)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v17 = v14[92];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v16, v17, 0);
  if ( (result & 1) != 0 )
    return result;
  v14[92] = v16;
  ((void (*)(void))unk_2D838E4)();
  if ( v16 == 0
    || (v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0)) == 0
    || (v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v18, 0)) == 0
    || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                   v19,
                   1,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0)) == 0 )
  {
LABEL_32:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return GrahamVR_GrahamVRForklift__FindLocalMove(v29);
  }
  v20 = *(_QWORD *)(result + 24);
  v21 = result;
  if ( (int)v20 >= 1 )
  {
    v22 = 0;
    while ( v22 < (unsigned int)v20 )
    {
      v23 = v14[91];
      if ( v23 == 0 )
        goto LABEL_32;
      v24 = *(_QWORD *)(v21 + 8 * v22 + 32);
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v23,
        M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
      v25 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      a13 = v25;
      a14 = a12;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
             & 1) != 0 )
      {
        v26 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
              v24,
              v26,
              1,
              0);
          }
        }
      }
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      LODWORD(v20) = *(_DWORD *)(v21 + 24);
      if ( (__int64)++v22 >= (int)v20 )
        return result;
    }
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private GrahamVRContinuousMovementPhysics FindLocalMove()
// RVA 0x307E66C-0x307E784
__int64 GrahamVR_GrahamVRForklift__FindLocalMove()
{
  __int64 v0; // x0
  int v1; // w8
  __int64 v2; // x19
  unsigned int v3; // w24
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v8; // x0
  __int64 v9; // x1
  float v10; // s0
  float v11; // s1
  float v12; // s2
  long double v13; // q3

  if ( (unk_6E3502F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3502F = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
         0,
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
  if ( v0 == 0 )
  {
LABEL_16:
    v0 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v0);
    return GrahamVR_GrahamVRForklift__TakeDamage(v8, v9, v10, v11, v12, v13);
  }
  v1 = *(_DWORD *)(v0 + 24);
  v2 = v0;
  if ( v1 >= 1 )
  {
    v3 = 0;
    while ( v3 < v1 )
    {
      v4 = v2 + 8LL * (int)v3;
      v5 = *(_QWORD *)(v4 + 32);
      if ( v5 == 0 )
        goto LABEL_16;
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
             *(_QWORD *)(v4 + 32),
             M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v0 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
      if ( (v0 & 1) != 0 )
        return v5;
      v1 = *(_DWORD *)(v2 + 24);
      if ( (int)++v3 >= v1 )
        return 0;
    }
    goto LABEL_17;
  }
  return 0;
}


// ===== GrahamVR.GrahamVRForklift :: public void TakeDamage(float amount, Vector3 point)
// RVA 0x307E784-0x307E8BC
__int64 __fastcall GrahamVR_GrahamVRForklift__TakeDamage(
        __int64 result,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v12; // x19
  long double v13; // q0
  __int64 v14; // x19
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0

  v12 = result;
  if ( (unk_6E35011 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Damage);
    unk_6E35011 = 1;
  }
  if ( a2 > 0.0 && *(_BYTE *)(v12 + 752) == 0 )
  {
    if ( (GrahamVR_GrahamVRForklift__get_Networked(v12) & 1) == 0 )
    {
      v18 = v12;
      *(float *)&v13 = a2;
      return GrahamVR_GrahamVRForklift__RPC_Damage(v18, v13);
    }
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    *((float *)&a11 + 1) = a2;
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a11 + 4);
    if ( v15 != 0 )
    {
      v17 = v16;
      if ( v16 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v16 == 0 )
          goto LABEL_17;
      }
      if ( *(_DWORD *)(v15 + 24) == 0 )
      {
LABEL_16:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_17:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
        return GrahamVR_GrahamVRForklift__RPC_Damage(v18, v13);
      }
      *(_QWORD *)(v15 + 32) = v17;
      v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
      if ( v14 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                 v14,
                 StringLiteral_RPC_Damage,
                 0,
                 v15,
                 0);
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void RPC_Damage(float amount)
// RVA 0x307E8BC-0x307E914
void __fastcall GrahamVR_GrahamVRForklift__RPC_Damage(__int64 a1, float a2)
{
  float v3; // s0
  float v4; // s0
  float v5; // s1

  if ( *(_BYTE *)(a1 + 752) == 0 )
  {
    v3 = *(float *)(a1 + 748) - a2;
    if ( v3 < 0.0 )
      v3 = 0.0;
    *(float *)(a1 + 748) = v3;
    v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v5 = *(float *)(a1 + 748);
    *(float *)(a1 + 756) = v4;
    if ( v5 <= 0.0 )
      GrahamVR_GrahamVRForklift__Explode(a1, 1);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void Explode(bool withEffects)
// RVA 0x307E914-0x307F1F4
__int64 __fastcall GrahamVR_GrahamVRForklift__Explode(__int64 result, char a2)
{
  __int64 v3; // x19
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  float v11; // s0
  int v12; // w8
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x8
  int v16; // w8
  __int64 v17; // x22
  unsigned int v18; // w28
  _QWORD *v19; // x23
  __int64 v20; // x24
  __int64 v21; // x24
  unsigned __int64 v22; // x25
  __int64 v23; // x26
  long double v24; // q0
  long double v25; // q1
  long double v26; // q2
  long double v27; // q3
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x8
  unsigned __int64 v31; // x20
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 v35; // x0
  float v36; // s8
  float v37; // s1
  float v38; // s9
  float v39; // s2
  float v40; // s10
  __int64 v41; // x0
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float v45; // s8
  float v46; // s1
  float v47; // s9
  float v48; // s2
  float v49; // s11
  float v50; // s0
  float v51; // s3
  float v52; // s1
  float v53; // s2
  float v54; // s10
  float v55; // s9
  float v56; // s8
  float *v57; // x8
  float v58; // s11
  float v59; // s12
  float v60; // s13
  float v61; // s14
  __int64 v62; // x20
  float *v63; // x8
  float v64; // s11
  float v65; // s12
  float v66; // s13
  float v67; // s14
  __int64 v68; // x20
  float32x2_t *v69; // x8
  float32x2_t v70; // d9
  float v71; // s8
  float32x2_t v72; // d0
  unsigned __int32 v73; // s1
  float v74; // s2
  double v81; // d0
  __int64 v82; // x20
  float v83; // s0
  float v84; // s1
  float v85; // s2
  __int64 v86; // x0
  int v87; // w1
  _QWORD **v88; // x20
  __int64 v89; // x0
  _QWORD *v90; // x20
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x1
  char v94; // [xsp+Ch] [xbp+Ch]

  v3 = result;
  if ( (unk_6E35013 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSource___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystemRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MainTex);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Weapons_IGexplosion);
    unk_6E35013 = 1;
  }
  if ( *(_BYTE *)(v3 + 752) == 0 )
  {
    *(_DWORD *)(v3 + 748) = 0;
    *(_BYTE *)(v3 + 752) = 1;
    v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v12 = *(unsigned __int8 *)(v3 + 866);
    *(float *)(v3 + 792) = v11;
    if ( v12 != 0 )
      GrahamVR_GrahamVRForklift__FinishExit(v3, v4, v5, v6, v7, v8, v9, v10);
    v13 = *(_QWORD *)(v3 + 624);
    *(_DWORD *)(v3 + 408) = 0;
    *(_BYTE *)(v3 + 436) = 0;
    v14 = M_UnityEngine_Object_TypeInfo;
    *(_DWORD *)(v3 + 440) = -1;
    if ( *(_DWORD *)(v14 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    if ( (result & 1) != 0 )
    {
      v15 = *(_QWORD *)(v3 + 624);
      if ( v15 == 0 )
        goto LABEL_81;
      *(_BYTE *)(v15 + 32) = 0;
    }
    v94 = a2;
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v13, 0);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               v3,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    if ( result == 0 )
      goto LABEL_81;
    v16 = *(_DWORD *)(result + 24);
    v17 = result;
    if ( v16 >= 1 )
    {
      v18 = 0;
      while ( 1 )
      {
        if ( v18 >= v16 )
          goto LABEL_80;
        v19 = *(_QWORD **)(v17 + 8LL * (int)v18 + 32);
        if ( v19 == nullptr )
          goto LABEL_81;
        if ( *v19 != M_UnityEngine_ParticleSystemRenderer_TypeInfo )
        {
          v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                  v19,
                  M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
          if ( (result & 1) == 0 )
          {
            result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v19, 0);
            if ( result == 0 )
              goto LABEL_81;
            v21 = result;
            if ( *(int *)(result + 24) >= 1 )
              break;
          }
        }
LABEL_32:
        v16 = *(_DWORD *)(v17 + 24);
        if ( (int)++v18 >= v16 )
          goto LABEL_33;
      }
      v22 = 0;
      while ( 1 )
      {
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
          v19,
          v13,
          (unsigned int)v22,
          0);
        if ( v22 >= *(unsigned int *)(v21 + 24) )
          break;
        v23 = GrahamVR_GrahamVRForklift__BurntFor(v3, *(_QWORD *)(v21 + 32 + 8 * v22));
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( v13 == 0 )
            goto LABEL_81;
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
            v13,
            StringLiteral__MainTex,
            v23,
            0);
          LODWORD(v24) = *(_DWORD *)(v3 + 1064);
          LODWORD(v25) = *(_DWORD *)(v3 + 1068);
          v28 = v13;
          LODWORD(v26) = *(_DWORD *)(v3 + 1072);
          LODWORD(v27) = *(_DWORD *)(v3 + 1076);
          v29 = StringLiteral__Color;
        }
        else
        {
          if ( v13 == 0 )
            goto LABEL_81;
          LODWORD(v24) = 1039516303;
          LODWORD(v25) = 1038174126;
          v29 = StringLiteral__Color;
          LODWORD(v26) = 1036831949;
          LODWORD(v27) = 1.0;
          v28 = v13;
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, long double, long double, long double, long double))UnityEngine_MaterialPropertyBlock__SetColor)(
          v28,
          v29,
          0,
          v24,
          v25,
          v26,
          v27);
        result = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                   v19,
                   v13,
                   (unsigned int)v22++,
                   0);
        if ( (__int64)v22 >= *(int *)(v21 + 24) )
          goto LABEL_32;
      }
LABEL_80:
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_81;
    }
LABEL_33:
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioSource___TypeInfo, 5);
    if ( result == 0 )
      goto LABEL_81;
    v13 = result;
    if ( *(_DWORD *)(result + 24) == 0 )
      goto LABEL_80;
    *(_QWORD *)(result + 32) = *(_QWORD *)(v3 + 568);
    ((void (__fastcall *)(__int64))unk_2D838E4)(result + 32);
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_80;
    *(_QWORD *)(v13 + 40) = *(_QWORD *)(v3 + 576);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 40);
    if ( *(_DWORD *)(v13 + 24) <= 2u )
      goto LABEL_80;
    *(_QWORD *)(v13 + 48) = *(_QWORD *)(v3 + 584);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_80;
    *(_QWORD *)(v13 + 56) = *(_QWORD *)(v3 + 592);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 56);
    if ( *(_DWORD *)(v13 + 24) <= 4u )
      goto LABEL_80;
    *(_QWORD *)(v13 + 64) = *(_QWORD *)(v3 + 600);
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v13 + 64);
    v30 = *(_QWORD *)(v13 + 24);
    if ( (int)v30 >= 1 )
    {
      v31 = 0;
      while ( v31 < (unsigned int)v30 )
      {
        v32 = *(_QWORD *)(v13 + 32 + 8 * v31);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( v32 == 0 )
            goto LABEL_81;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v32, 0);
        }
        LODWORD(v30) = *(_DWORD *)(v13 + 24);
        if ( (__int64)++v31 >= (int)v30 )
          goto LABEL_48;
      }
      goto LABEL_80;
    }
LABEL_48:
    if ( (*(_DWORD *)&v94 & 1) != 0 )
    {
      v13 = 18010112;
      v33 = M_GrahamVR_GrahamVRForklift_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v33 = M_GrahamVR_GrahamVRForklift_TypeInfo;
      }
      v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 24LL);
      if ( v34 != 0 )
      {
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( v35 == 0 )
          goto LABEL_82;
        v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
        v38 = v37;
        v40 = v39;
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( v41 == 0 )
          goto LABEL_83;
        v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v41, 0);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, float, float, float))(v34 + 24))(
          *(_QWORD *)(v34 + 64),
          v3,
          *(_QWORD *)(v34 + 40),
          v36 + (float)(v42 * 0.9),
          v38 + (float)(v43 * 0.9),
          v40 + (float)(v44 * 0.9));
      }
      while ( 1 )
      {
        result = GrahamVR_GrahamVRForklift__get_InControl(v3);
        if ( (result & 1) == 0 )
          break;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( result != 0 )
        {
          v45 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
          v47 = v46;
          v49 = v48;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
          if ( result != 0 )
          {
            v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(result, 0);
            v51 = *(float *)(v13 + 2832);
            v54 = v45 + (float)(v50 * v51);
            v55 = v47 + (float)(v52 * v51);
            v56 = v49 + (float)(v53 * v51);
            if ( (GrahamVR_GrahamVRForklift__get_Networked(v3) & 1) != 0 )
            {
              if ( unk_6E343E4 == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                unk_6E343E4 = 1;
              }
              v57 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
              v58 = *v57;
              v59 = v57[1];
              v60 = v57[2];
              v61 = v57[3];
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
                StringLiteral_Weapons_IGexplosion,
                0,
                0,
                0,
                v54,
                v55,
                v56,
                v58,
                v59,
                v60,
                v61);
            }
            else
            {
              v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
                      StringLiteral_Weapons_IGexplosion,
                      M_Method_UnityEngine_Resources_Load_GameObject___);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0) & 1) != 0 )
              {
                if ( unk_6E343E4 == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                  unk_6E343E4 = 1;
                }
                v63 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
                v64 = *v63;
                v65 = v63[1];
                v66 = v63[2];
                v67 = v63[3];
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
                  v62,
                  M_Method_UnityEngine_Object_Instantiate_GameObject____2,
                  v54,
                  v55,
                  v56,
                  v64,
                  v65,
                  v66,
                  v67);
              }
            }
            v13 = 115556352;
            v68 = *(_QWORD *)(v3 + 448);
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v69 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v70.n64_u64[0] = v69[3].n64_u64[0];
            v71 = v69[4].n64_f32[0];
            result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
            if ( v68 != 0 )
            {
              __asm { FMOV            V3.2S, #6.0 }
              v72.n64_u32[1] = v73;
              __asm { FMOV            V1.2S, #1.5 }
              v81 = vadd_f32(vmul_f32(v70, _D3), vmul_f32(v72, _D1)).n64_f64[0];
              ((void (__fastcall *)(__int64, __int64, _QWORD, double, float, float))UnityEngine_Rigidbody__AddForce)(
                v68,
                2,
                0,
                v81,
                *((float *)&v81 + 1),
                (float)(v71 * 6.0) + (float)(v74 * 1.5));
              v82 = *(_QWORD *)(v3 + 448);
              result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
              if ( v82 != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddTorque)(
                           v82,
                           2,
                           0,
                           v83 * 2.5,
                           v84 * 2.5,
                           v85 * 2.5);
                if ( *(_BYTE *)(v3 + 760) == 0 || *(_BYTE *)(v3 + 256) == 0 )
                {
                  GrahamVR_GrahamVRForklift__RemoveWreck(v3);
                  JUMPOUT(0x62F3C2C);
                }
                return result;
              }
            }
          }
        }
LABEL_81:
        v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_82:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_83:
        v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
        if ( v87 != 1 )
        {
          v91 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v86);
          v92 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v91);
          return GrahamVR_GrahamVRForklift__BurntFor(v92, v93);
        }
        v88 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v86);
        v89 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v89, **v88) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v88;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v90 = *v88;
        ((void (*)(void))__cxa_end_catch)();
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v90, 0);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private Texture BurntFor(Material m)
// RVA 0x307F1F4-0x307F394
__int64 __fastcall GrahamVR_GrahamVRForklift__BurntFor(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x23
  __int64 v8; // x8
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E35012 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MainTex);
    unk_6E35012 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return v4;
  if ( *(_QWORD *)(a1 + 1056) == 0 )
    return 0;
  if ( a2 != 0 )
  {
    v4 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty_0)(
            a2,
            StringLiteral__MainTex,
            0)
        & 1) == 0 )
      return v4;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__GetTexture)(
           a2,
           StringLiteral__MainTex,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
    v4 = 0;
    if ( (v6 & 1) != 0 )
      return v4;
    v7 = *(_QWORD *)(a1 + 1056);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 24);
      if ( (int)v8 >= 1 )
      {
        v9 = 0;
        while ( v9 < (unsigned int)v8 )
        {
          v4 = *(_QWORD *)(v7 + 32 + 8 * v9);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
          if ( (v6 & 1) != 0 )
          {
            if ( v4 == 0 )
              goto LABEL_25;
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v4, 0);
            if ( v5 == 0 )
              goto LABEL_25;
            v11 = v10;
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v5, 0);
            v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Equals_3)(v11, v12, 5, 0);
            if ( (v6 & 1) != 0 )
              return v4;
          }
          LODWORD(v8) = *(_DWORD *)(v7 + 24);
          if ( (__int64)++v9 >= (int)v8 )
            return 0;
        }
        goto LABEL_26;
      }
      return 0;
    }
  }
LABEL_25:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
  return GrahamVR_GrahamVRForklift__get_Respawns(v14);
}


// ===== GrahamVR.GrahamVRForklift :: private bool get_Respawns()
// RVA 0x307F394-0x307F3B4
bool __fastcall GrahamVR_GrahamVRForklift__get_Respawns(__int64 a1)
{
  return *(_BYTE *)(a1 + 760) != 0 && *(_BYTE *)(a1 + 256) != 0;
}


// ===== GrahamVR.GrahamVRForklift :: private IEnumerator RemoveWreck()
// RVA 0x307F3B4-0x307F428
__int64 __fastcall GrahamVR_GrahamVRForklift__RemoveWreck(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35019 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift__RemoveWreck_d__225_TypeInfo);
    unk_6E35019 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRForklift__RemoveWreck_d__225_TypeInfo);
  v3 = GrahamVR_GrahamVRForklift__RemoveWreck_d__225___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_GrahamVRForklift__UpdateRespawn(v5);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void UpdateRespawn()
// RVA 0x307F428-0x307F5C8
void __fastcall GrahamVR_GrahamVRForklift__UpdateRespawn(__int64 a1)
{
  float v2; // s8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s1
  float v9; // s0
  __int64 v10; // x0
  __int64 v11; // x1

  if ( (unk_6E35014 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Hide);
    unk_6E35014 = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 792);
  if ( *(_BYTE *)(a1 + 796) != 0 )
    goto LABEL_17;
  if ( v2 >= *(float *)(a1 + 252) )
  {
    GrahamVR_GrahamVRForklift__SetHidden(a1, 1);
    if ( (GrahamVR_GrahamVRForklift__get_Networked(a1) & 1) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      v4 = M_Method_System_Array_Empty_object___;
      v5 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
      if ( v5 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
        v5 = *(_QWORD *)(v4 + 56);
      }
      v6 = *(_QWORD *)(v5 + 16);
      if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
        v6 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v6 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = *(_QWORD *)(*(_QWORD *)(v4 + 56) + 16LL);
      if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
        v7 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( v3 == 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
        GrahamVR_GrahamVRForklift__SetHidden(v10, v11);
        return;
      }
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))Photon_Pun_PhotonView__RPC)(
        v3,
        StringLiteral_RPC_Hide,
        1,
        **(_QWORD **)(v7 + 184),
        0);
    }
  }
  if ( *(_BYTE *)(a1 + 796) != 0 )
  {
LABEL_17:
    if ( v2 >= (float)(*(float *)(a1 + 252) + *(float *)(a1 + 260)) )
    {
      if ( (GrahamVR_GrahamVRForklift__HomeBlocked(a1) & 1) != 0
        && ((v8 = *(float *)(a1 + 1080)) < 0.0
         || (v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0),
             v8 = *(float *)(a1 + 1080),
             (float)(v9 - v8) < 10.0)) )
      {
        if ( v8 < 0.0 )
          *(float *)(a1 + 1080) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      }
      else
      {
        *(_DWORD *)(a1 + 1080) = -1082130432;
        GrahamVR_GrahamVRForklift__Respawn(a1);
      }
    }
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void SetHidden(bool h)
// RVA 0x307F5C8-0x307FDC8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForklift__SetHidden(
        __int64 result,
        char a2,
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
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int128 a22,
        __int64 a23)
{
  __int64 v24; // x20
  int v25; // w22
  int v26; // w8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w8
  __int64 v32; // x21
  __int64 v33; // x24
  __int64 v34; // x22
  __int64 v35; // x23
  char v36; // w0
  int v37; // w8
  __int64 v38; // x21
  __int64 v39; // x24
  __int64 v40; // x22
  __int64 v41; // x23
  char v42; // w0
  int v43; // w8
  __int64 v44; // x21
  __int64 v45; // x24
  __int64 v46; // x22
  __int64 v47; // x23
  char v48; // w0
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x24
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x21
  __int64 v55; // x24
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x24
  __int64 v60; // x0
  __int64 v61; // x21
  __int64 v62; // x0
  __int64 v63; // x21
  __int64 v64; // x0
  __int64 v65; // x21
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x21
  int v70; // w1
  __int64 v71; // x21
  __int64 v72; // x0
  __int64 v73; // x0

  v24 = result;
  v25 = a2 & 1;
  if ( (unk_6E35017 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__bool__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Collider__bool__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Canvas__bool__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__bool__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Collider__bool__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Canvas__bool__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Canvas__bool__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Collider__bool__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__bool__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Collider__bool__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Canvas__bool__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__bool__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Collider__bool__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Canvas__bool__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__bool__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__bool__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Canvas__bool__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Collider__bool__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__bool__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Collider__bool__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Canvas__bool__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Renderer__bool__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Canvas__bool__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Collider__bool__get_Value__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35017 = 1;
  }
  v26 = *(unsigned __int8 *)(v24 + 796);
  a23 = 0;
  a20 = 0;
  a17 = 0;
  a21 = 0u;
  a22 = 0u;
  a15 = 0u;
  a16 = 0u;
  a18 = 0u;
  a19 = 0u;
  if ( v26 == v25 )
    return result;
  v27 = *(_QWORD *)(v24 + 800);
  *(_BYTE *)(v24 + 796) = v25;
  if ( (a2 & 1) != 0 )
  {
    if ( v27 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___Clear)(
      v27,
      M_Method_System_Collections_Generic_Dictionary_Renderer__bool__Clear__);
    v28 = *(_QWORD *)(v24 + 808);
    if ( v28 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___Clear)(
      v28,
      M_Method_System_Collections_Generic_Dictionary_Collider__bool__Clear__);
    v29 = *(_QWORD *)(v24 + 816);
    if ( v29 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___Clear)(
      v29,
      M_Method_System_Collections_Generic_Dictionary_Canvas__bool__Clear__);
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            v24,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    if ( v30 == 0 )
      goto LABEL_72;
    v31 = *(_DWORD *)(v30 + 24);
    v32 = v30;
    if ( v31 >= 1 )
    {
      v33 = 0;
      do
      {
        if ( (unsigned int)v33 >= v31 )
          goto LABEL_73;
        v34 = *(_QWORD *)(v32 + 32 + 8 * v33);
        if ( v34 == 0 )
          goto LABEL_72;
        v35 = *(_QWORD *)(v24 + 800);
        v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(
                *(_QWORD *)(v32 + 32 + 8 * v33),
                0);
        if ( v35 == 0 )
          goto LABEL_72;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__bool___set_Item)(
          v35,
          v34,
          v36 & 1,
          M_Method_System_Collections_Generic_Dictionary_Renderer__bool__set_Item__);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v34, 0, 0);
        v31 = *(_DWORD *)(v32 + 24);
        ++v33;
      }
      while ( (int)v33 < v31 );
    }
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            v24,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    if ( v30 == 0 )
      goto LABEL_72;
    v37 = *(_DWORD *)(v30 + 24);
    v38 = v30;
    if ( v37 >= 1 )
    {
      v39 = 0;
      do
      {
        if ( (unsigned int)v39 >= v37 )
          goto LABEL_73;
        v40 = *(_QWORD *)(v38 + 32 + 8 * v39);
        if ( v40 == 0 )
          goto LABEL_72;
        v41 = *(_QWORD *)(v24 + 808);
        v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_enabled)(
                *(_QWORD *)(v38 + 32 + 8 * v39),
                0);
        if ( v41 == 0 )
          goto LABEL_72;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__bool___set_Item)(
          v41,
          v40,
          v42 & 1,
          M_Method_System_Collections_Generic_Dictionary_Collider__bool__set_Item__);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v40, 0, 0);
        v37 = *(_DWORD *)(v38 + 24);
        ++v39;
      }
      while ( (int)v39 < v37 );
    }
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            v24,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Canvas___);
    if ( v30 == 0 )
      goto LABEL_72;
    v43 = *(_DWORD *)(v30 + 24);
    v44 = v30;
    if ( v43 >= 1 )
    {
      v45 = 0;
      do
      {
        if ( (unsigned int)v45 >= v43 )
          goto LABEL_73;
        v46 = *(_QWORD *)(v44 + 32 + 8 * v45);
        if ( v46 == 0 )
          goto LABEL_72;
        v47 = *(_QWORD *)(v24 + 816);
        v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(
                *(_QWORD *)(v44 + 32 + 8 * v45),
                0);
        if ( v47 == 0 )
          goto LABEL_72;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__bool___set_Item)(
          v47,
          v46,
          v48 & 1,
          M_Method_System_Collections_Generic_Dictionary_Canvas__bool__set_Item__);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v46, 0, 0);
        v43 = *(_DWORD *)(v44 + 24);
        ++v45;
      }
      while ( (int)v45 < v43 );
    }
    v49 = *(_QWORD *)(v24 + 448);
    if ( v49 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v49, 1, 0);
  }
  else
  {
    if ( v27 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___GetEnumerator)(
      &a10,
      v27,
      M_Method_System_Collections_Generic_Dictionary_Renderer__bool__GetEnumerator__);
    a21 = *(_OWORD *)&a10;
    a22 = *(_OWORD *)&a12;
    a23 = a14;
    a10 = 0;
    a11 = &a21;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___MoveNext)(
               &a21,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__bool__MoveNext__)
           & 1) != 0 )
    {
      v50 = a22;
      v51 = BYTE8(a22);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v52 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0);
      if ( (v52 & 1) != 0 )
      {
        if ( v50 == 0 )
          goto LABEL_74;
        ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Renderer__set_enabled)(v50, v51 != 0, 0);
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___Dispose)(
      &a21,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_Renderer__bool__Dispose__);
    v53 = *(_QWORD *)(v24 + 808);
    if ( v53 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___GetEnumerator)(
      &a10,
      v53,
      M_Method_System_Collections_Generic_Dictionary_Collider__bool__GetEnumerator__);
    a18 = *(_OWORD *)&a10;
    a19 = *(_OWORD *)&a12;
    a20 = a14;
    a10 = 0;
    a11 = &a18;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___MoveNext)(
               &a18,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_Collider__bool__MoveNext__)
           & 1) != 0 )
    {
      v54 = a19;
      v55 = BYTE8(a19);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v54, 0, 0);
      if ( (v56 & 1) != 0 )
      {
        if ( v54 == 0 )
          goto LABEL_75;
        ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Collider__set_enabled)(v54, v55 != 0, 0);
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___Dispose)(
      &a18,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_Collider__bool__Dispose__);
    v57 = *(_QWORD *)(v24 + 816);
    if ( v57 == 0 )
      goto LABEL_72;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___GetEnumerator)(
      &a10,
      v57,
      M_Method_System_Collections_Generic_Dictionary_Canvas__bool__GetEnumerator__);
    a15 = *(_OWORD *)&a10;
    a16 = *(_OWORD *)&a12;
    a17 = a14;
    a10 = 0;
    a11 = &a15;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___MoveNext)(
               &a15,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_Canvas__bool__MoveNext__)
           & 1) != 0 )
    {
      v58 = a16;
      v59 = BYTE8(a16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v60 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0);
      if ( (v60 & 1) != 0 )
      {
        if ( v58 == 0 )
          goto LABEL_76;
        ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Behaviour__set_enabled)(v58, v59 != 0, 0);
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___Dispose)(
      &a15,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_Canvas__bool__Dispose__);
  }
  while ( 1 )
  {
    v61 = *(_QWORD *)(v24 + 704);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v61, 0, 0) & 1) != 0 )
    {
      v62 = *(_QWORD *)(v24 + 704);
      if ( v62 == 0 )
        goto LABEL_72;
      ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v62, (a2 & 1) == 0, 0);
    }
    v63 = *(_QWORD *)(v24 + 104);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v63, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    v64 = *(_QWORD *)(v24 + 104);
    if ( v64 != 0 )
    {
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v64, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v65, 0, 0);
      if ( (result & 1) == 0 )
        return result;
      v66 = *(_QWORD *)(v24 + 104);
      if ( v66 != 0 )
      {
        v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v66, 0);
        if ( v67 != 0 )
          return ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                   v67,
                   (a2 & 1) == 0,
                   0);
      }
    }
LABEL_72:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_73:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
LABEL_74:
    v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
LABEL_75:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_76:
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
    v69 = v68;
    if ( v70 != 1 )
      break;
    v71 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v68);
    a10 = v71;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_Canvas__bool__Dispose__);
    if ( v71 != 0 )
    {
      v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v71);
      ((void (__fastcall *)(__int64 *))unk_296CE34)(&a10);
      goto LABEL_80;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296CE94)(&a10);
LABEL_80:
  v72 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v69);
  v73 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v72);
  return GrahamVR_GrahamVRForklift__HomeBlocked(v73);
}


// ===== GrahamVR.GrahamVRForklift :: private bool HomeBlocked()
// RVA 0x307FDC8-0x3080058
__int64 __fastcall GrahamVR_GrahamVRForklift__HomeBlocked(__int64 a1)
{
  float v2; // s12
  float v3; // s13
  float v4; // s14
  float v5; // s8
  float v6; // s9
  float v7; // s10
  float v8; // s11
  float v9; // s1
  float v10; // s2
  float v11; // s8
  float v12; // s9
  float v13; // s10
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // x20
  bool v17; // w23
  int v18; // w25
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v30; // x0

  if ( (unk_6E35015 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35015 = 1;
  }
  v2 = *(float *)(a1 + 764);
  v3 = *(float *)(a1 + 768);
  v4 = *(float *)(a1 + 772);
  v5 = *(float *)(a1 + 776);
  v6 = *(float *)(a1 + 780);
  v7 = *(float *)(a1 + 784);
  v8 = *(float *)(a1 + 788);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v11 = v2
      + (float)(((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v5,
                  v6,
                  v7,
                  v8,
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL))
              * 1.2);
  v12 = v3 + (float)(v9 * 1.2);
  v13 = v4 + (float)(v10 * 1.2);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float))UnityEngine_Physics__OverlapSphere)(
          0xFFFFFFFFLL,
          1,
          0,
          v11,
          v12,
          v13,
          1.8);
  if ( v14 != 0 )
  {
    v15 = *(_DWORD *)(v14 + 24);
    v16 = v14;
    v17 = v15 > 0;
    if ( v15 < 1 )
      return v17;
    v18 = 0;
    while ( v18 < (unsigned int)v15 )
    {
      v19 = v16 + 8LL * v18;
      v20 = *(_QWORD *)(v19 + 32);
      if ( v20 == 0 )
        goto LABEL_28;
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(v19 + 32), 0);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v21 == 0 )
        goto LABEL_28;
      v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v21, v22, 0);
      if ( (v14 & 1) == 0 )
      {
        v23 = *(_QWORD *)(a1 + 704);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) == 0 )
          goto LABEL_20;
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
        if ( *(_QWORD *)(a1 + 704) == 0 )
          goto LABEL_28;
        v25 = v24;
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 704), 0);
        if ( v25 == 0 )
          goto LABEL_28;
        v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v25, v26, 0);
        if ( (v14 & 1) == 0 )
        {
LABEL_20:
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v20, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0);
          if ( (v14 & 1) != 0 )
          {
            v28 = *(_QWORD *)(a1 + 448);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v27, v28, 0);
            if ( (v14 & 1) != 0 )
              return v17;
          }
        }
      }
      v15 = *(_DWORD *)(v16 + 24);
      v17 = ++v18 < v15;
      if ( v18 >= v15 )
        return v17;
    }
  }
  else
  {
LABEL_28:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
  return GrahamVR_GrahamVRForklift__Respawn(v30);
}


// ===== GrahamVR.GrahamVRForklift :: private void Respawn()
// RVA 0x3080058-0x3080280
__int64 __fastcall GrahamVR_GrahamVRForklift__Respawn(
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
  __int64 v11; // x20
  int v12; // w9
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E35016 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_SmoothSyncPUN2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Respawn);
    unk_6E35016 = 1;
  }
  v11 = *(_QWORD *)(a1 + 448);
  v12 = byte_6E343DF[0];
  ++*(_BYTE *)(a1 + 797);
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v11 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
    v11,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v13 = *(_QWORD *)(a1 + 448);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v13 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
    v13,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  GrahamVR_GrahamVRForklift__PutHome(a1);
  GrahamVR_GrahamVRForklift__Revive(a1);
  result = GrahamVR_GrahamVRForklift__get_Networked(a1);
  if ( (result & 1) == 0 )
    return result;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_SmoothSyncPUN2___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_22;
    ((void (__fastcall *)(__int64, _QWORD))Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner)(v15, 0);
  }
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  BYTE4(a10) = *(_BYTE *)(a1 + 797);
  v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v17 == 0 )
    goto LABEL_22;
  v19 = v18;
  if ( v18 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
    if ( v18 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v17 + 24) == 0 )
  {
LABEL_23:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_24:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v20, 0);
    return GrahamVR_GrahamVRForklift__PutHome(v21);
  }
  *(_QWORD *)(v17 + 32) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v19);
  if ( v16 == 0 )
  {
LABEL_22:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
           v16,
           StringLiteral_RPC_Respawn,
           1,
           v17,
           0);
}


// ===== GrahamVR.GrahamVRForklift :: private void PutHome()
// RVA 0x3080280-0x3080314
__int64 __fastcall GrahamVR_GrahamVRForklift__PutHome(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v12; // x0

  v2 = *(_QWORD *)(a1 + 448);
  if ( v2 != 0
    && (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
          v2,
          0,
          *(float *)(a1 + 764),
          *(float *)(a1 + 768),
          *(float *)(a1 + 772)),
        (v3 = *(_QWORD *)(a1 + 448)) != 0)
    && (((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
          v3,
          0,
          *(float *)(a1 + 776),
          *(float *)(a1 + 780),
          *(float *)(a1 + 784),
          *(float *)(a1 + 788)),
        (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v4,
      0,
      *(float *)(a1 + 764),
      *(float *)(a1 + 768),
      *(float *)(a1 + 772),
      *(float *)(a1 + 776),
      *(float *)(a1 + 780),
      *(float *)(a1 + 784),
      *(float *)(a1 + 788));
    GrahamVR_GrahamVRForklift__SyncProxy(a1, 1, v5, v6, v7, v8, v9, v10);
    return GrahamVR_GrahamVRForklift__PoseWheelFromSteer(a1);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForklift__Revive(v12);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void Revive()
// RVA 0x3080314-0x3080500
__int64 __fastcall GrahamVR_GrahamVRForklift__Revive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // s0
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 result; // x0
  int v13; // w8
  __int64 v14; // x21
  unsigned int v15; // w27
  _QWORD *v16; // x22
  __int64 v17; // x23
  unsigned int v18; // w23
  __int64 v19; // x0

  if ( (unk_6E35018 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystemRenderer_TypeInfo);
    unk_6E35018 = 1;
  }
  GrahamVR_GrahamVRForklift__SetHidden(a1, 0, a3, a4, a5, a6, a7, a8);
  v9 = *(_DWORD *)(a1 + 248);
  v10 = M_UnityEngine_MaterialPropertyBlock_TypeInfo;
  *(_BYTE *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 756) = -998653952;
  *(_DWORD *)(a1 + 440) = -1;
  *(_DWORD *)(a1 + 748) = v9;
  *(_DWORD *)(a1 + 396) = 0;
  *(_BYTE *)(a1 + 436) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 416) = 0;
  *(_DWORD *)(a1 + 744) = -971228160;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v11, 0);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a1,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
  if ( result == 0 )
  {
LABEL_18:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_19;
  }
  v13 = *(_DWORD *)(result + 24);
  v14 = result;
  if ( v13 < 1 )
  {
LABEL_19:
    *(_BYTE *)(a1 + 864) = 0;
    return result;
  }
  v15 = 0;
  while ( v15 < v13 )
  {
    v16 = *(_QWORD **)(v14 + 8LL * (int)v15 + 32);
    if ( v16 == nullptr )
      goto LABEL_18;
    if ( *v16 != M_UnityEngine_ParticleSystemRenderer_TypeInfo )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              v16,
              M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
      if ( (result & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v16, 0);
        if ( result == 0 )
          goto LABEL_18;
        v18 = 0;
        while ( (signed int)v18 < *(_DWORD *)(result + 24) )
        {
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
            v16,
            v11,
            v18++,
            0);
          result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v16, 0);
          if ( result == 0 )
            goto LABEL_18;
        }
      }
    }
    v13 = *(_DWORD *)(v14 + 24);
    if ( (int)++v15 >= v13 )
      goto LABEL_19;
  }
  v19 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_GrahamVRForklift__RPC_Hide(v19);
}


// ===== GrahamVR.GrahamVRForklift :: private void RPC_Hide()
// RVA 0x3080500-0x308052C
__int64 __fastcall GrahamVR_GrahamVRForklift__RPC_Hide(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( *(_BYTE *)(a1 + 752) == 0 )
    GrahamVR_GrahamVRForklift__Explode(a1, 0);
  return GrahamVR_GrahamVRForklift__SetHidden(a1, 1, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.GrahamVRForklift :: private void RPC_Respawn(byte newLife)
// RVA 0x308052C-0x3080558
__int64 __fastcall GrahamVR_GrahamVRForklift__RPC_Respawn(
        __int64 result,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v11; // x19
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  if ( *(unsigned __int8 *)(result + 797) != a2 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    v11 = result;
    *(_BYTE *)(result + 797) = a2;
    GrahamVR_GrahamVRForklift__PutHome(result);
    return GrahamVR_GrahamVRForklift__Revive(v11, v12, v13, v14, v15, v16, v17, v18);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void OnDisable()
// RVA 0x3080558-0x30806C8
__int64 __fastcall GrahamVR_GrahamVRForklift__OnDisable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 result; // x0
  __int64 v18; // x0

  if ( (unk_6E3501B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForklift__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3501B = 1;
  }
  v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 40LL);
  if ( v3 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
    v3,
    a1,
    M_Method_System_Collections_Generic_List_GrahamVRForklift__Remove__);
  if ( *(_BYTE *)(a1 + 866) != 0 )
    GrahamVR_GrahamVRForklift__FinishExit(a1, v4, v5, v6, v7, v8, v9, v10);
  v11 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 104);
    if ( v12 == 0 )
    {
LABEL_24:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRForklift__Update(v18);
    }
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v12, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 104);
      if ( v14 == 0 )
        goto LABEL_24;
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
      if ( v15 == 0 )
        goto LABEL_24;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v15, 0, 0);
    }
  }
  v16 = *(_QWORD *)(a1 + 704);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 704) != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_24;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void Update()
// RVA 0x30806C8-0x3080C6C
__int64 __fastcall GrahamVR_GrahamVRForklift__Update(__int64 a1)
{
  __int64 v2; // x0
  char v3; // w20
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  float v11; // s0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  unsigned __int64 v19; // t2
  __int64 v20; // x21
  __int64 v21; // x8
  bool v22; // w9
  float v23; // s9
  float v24; // s10
  long double v25; // q0
  float v26; // s0
  float v27; // s9
  float v28; // s10
  long double v29; // q0
  float v30; // s0
  float v31; // s9
  float v32; // s10
  long double v33; // q0
  float v34; // s0
  float v35; // s9
  float v36; // s10
  long double v37; // q0
  float v38; // s0
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x21
  __int64 v42; // x21
  float v43; // s11
  float v44; // s12
  float v45; // s13
  __int64 v46; // x22
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s14
  float v51; // s15
  float v52; // s8
  float v53; // s9
  float v54; // s10
  __int64 v55; // x22
  long double v56; // q0
  float v57; // s3
  float v58; // s1
  float v59; // s2
  __int64 v60; // x21
  float v61; // s8
  float v62; // s9
  __int64 v63; // x22
  long double v64; // q0
  float v65; // s1
  float v66; // s2
  float v67; // s0
  int8x16_t v68; // q4
  int32x4_t v69; // q2
  float32x4_t v70; // q5
  unsigned __int32 v71; // s1
  float32x4_t v72; // q6
  float v73; // s3
  int8x16_t v74; // q1
  float32x4_t v75; // q3
  int8x16_t v76; // q5
  float32x4_t v77; // q6
  float32x4_t v78; // q3
  float32x4_t v79; // q0
  long double v80; // q2
  __int64 v82; // x0

  if ( (unk_6E3501C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3501C = 1;
  }
  v2 = GrahamVR_GrahamVRForklift__get_InControl(a1);
  if ( *(_QWORD *)(a1 + 448) == 0 )
    goto LABEL_60;
  v3 = v2;
  ((void (__fastcall *)(_QWORD, bool, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
    *(_QWORD *)(a1 + 448),
    (v2 & 1) == 0,
    0);
  if ( *(_BYTE *)(a1 + 752) != 0 && *(_BYTE *)(a1 + 760) != 0 && *(_BYTE *)(a1 + 256) != 0 && (v3 & 1) != 0 )
    GrahamVR_GrahamVRForklift__UpdateRespawn(a1);
  if ( *(_BYTE *)(a1 + 796) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 448);
    if ( v2 != 0 )
      JUMPOUT(0x637D588);
    goto LABEL_60;
  }
  if ( *(_BYTE *)(a1 + 866) == 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_GrahamVRForklift__MayDrive() & 1) == 0 )
    GrahamVR_GrahamVRForklift__FinishExit(a1, v4, v5, v6, v7, v8, v9, v10);
  if ( *(_BYTE *)(a1 + 866) != 0 )
  {
    GrahamVR_GrahamVRForklift__DriverInput(a1);
  }
  else
  {
LABEL_18:
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_GrahamVRForklift__MayDrive() & 1) != 0 )
      GrahamVR_GrahamVRForklift__TryEnter(a1);
    else
      *(_DWORD *)(a1 + 1100) = 0;
  }
  if ( *(_DWORD *)(a1 + 440) != -1 || (GrahamVR_GrahamVRForklift__get_Speed(a1), fabsf(v11) > 0.3) )
    *(float *)(a1 + 744) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  HIDWORD(v19) = -286331153 * ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) + 143165576;
  LODWORD(v19) = HIDWORD(v19);
  if ( (unsigned int)(v19 >> 3) <= 0x2222222 )
    GrahamVR_GrahamVRForklift__IgnoreBoxesForLocalPlayer(a1, v12, v13, v14, v15, v16, v17, v18);
  v20 = *(_QWORD *)(a1 + 624);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
  if ( (v2 & 1) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 624);
    v22 = *(_BYTE *)(a1 + 752) == 0 && (*(_DWORD *)(a1 + 440) == -1 || *(_BYTE *)(a1 + 866) != 0);
    if ( v21 == 0 )
      goto LABEL_60;
    *(_BYTE *)(v21 + 32) = v22;
  }
  if ( (v3 & 1) != 0 )
  {
    GrahamVR_GrahamVRForklift__HoldWheelStill(a1);
    goto LABEL_46;
  }
  v23 = *(float *)(a1 + 412);
  v24 = *(float *)(a1 + 508);
  v25 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v26 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
          a1 + 512,
          0,
          v23,
          v24,
          0.12,
          INFINITY,
          *(float *)&v25);
  v27 = *(float *)(a1 + 416);
  v28 = *(float *)(a1 + 524);
  *(float *)(a1 + 412) = v26;
  v29 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v30 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
          a1 + 528,
          0,
          v27,
          v28,
          0.12,
          INFINITY,
          *(float *)&v29);
  v31 = *(float *)(a1 + 420);
  v32 = *(float *)(a1 + 532);
  *(float *)(a1 + 416) = v30;
  v33 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v34 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
          a1 + 536,
          0,
          v31,
          v32,
          0.12,
          INFINITY,
          *(float *)&v33);
  v35 = *(float *)(a1 + 396);
  v36 = *(float *)(a1 + 516);
  *(float *)(a1 + 420) = v34;
  v37 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v38 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
          a1 + 520,
          0,
          v35,
          v36,
          0.08,
          INFINITY,
          *(float *)&v37);
  v39 = M_UnityEngine_Object_TypeInfo;
  v40 = *(_QWORD *)(a1 + 616);
  *(float *)(a1 + 396) = v38;
  if ( *(_DWORD *)(v39 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) == 0 )
  {
LABEL_45:
    GrahamVR_GrahamVRForklift__PoseWheelFromSteer(a1);
LABEL_46:
    v41 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
    if ( (v2 & 1) != 0 )
    {
      v42 = *(_QWORD *)(a1 + 128);
      if ( v42 == 0 )
        goto LABEL_60;
      v43 = *(float *)(a1 + 496);
      v44 = *(float *)(a1 + 500);
      v45 = *(float *)(a1 + 504);
      v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_parent)(*(_QWORD *)(a1 + 128), 0);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v2 == 0 )
        goto LABEL_60;
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v2, 0);
      if ( v46 == 0 )
        goto LABEL_60;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformDirection)(v46, 0);
      v2 = *(_QWORD *)(a1 + 128);
      if ( v2 == 0 )
        goto LABEL_60;
      v50 = *(float *)(a1 + 412);
      v51 = *(float *)(a1 + 136);
      v52 = v47;
      v53 = v48;
      v54 = v49;
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v2, 0);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v2 == 0 )
        goto LABEL_60;
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v2, 0);
      if ( v55 == 0 )
        goto LABEL_60;
      v56 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformDirection)(v55, 0);
      v57 = *(float *)(a1 + 420) * *(float *)(a1 + 228);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
             v42,
             0,
             (float)(v43 + (float)(v52 * (float)(v50 * v51))) + (float)(*(float *)&v56 * v57),
             (float)(v44 + (float)(v53 * (float)(v50 * v51))) + (float)(v58 * v57),
             (float)(v45 + (float)(v54 * (float)(v50 * v51))) + (float)(v59 * v57));
      v60 = *(_QWORD *)(a1 + 128);
      if ( v60 == 0 )
        goto LABEL_60;
      v61 = *(float *)(a1 + 416);
      v62 = *(float *)(a1 + 220);
      v63 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_parent)(*(_QWORD *)(a1 + 128), 0);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v2 == 0 )
        goto LABEL_60;
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v2, 0);
      if ( v63 == 0 )
        goto LABEL_60;
      v64 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformDirection)(v63, 0);
      v67 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              -(float)(v61 * v62),
              *(float *)&v64,
              v65,
              v66);
      v68 = *(int8x16_t *)(a1 + 480);
      v69.n128_f32[1] = v67;
      v70 = v68;
      v69.n128_u32[2] = v71;
      v70.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 480));
      v72 = v69;
      v72.n128_u32[3] = v71;
      v74 = vmulq_n_f32(v68, v73);
      v75 = vextq_s8(vdupq_laneq_s32(v68, 3), v68, 4u);
      v68.n128_u32[3] = *(_QWORD *)(a1 + 488);
      v76 = vmulq_f32(v72, v70);
      v77 = v69;
      v77.n128_f32[3] = v67;
      v78 = vmulq_f32(v77, v75);
      v79 = vaddq_f32(
              vaddq_f32(vuzp2q_s32(vextq_s8(v74, v74, 4u), v74), v78),
              vzip2q_s32(vzip1q_s32(v76, vextq_s8(v76, v76, 0xCu)), v76));
      v79.n128_u32[3] = vsubq_f32(vsubq_f32(v74, v78), v76).n128_u32[3];
      v80 = COERCE_LONG_DOUBLE(vsubq_f32(v79, vmulq_f32(vrev64q_s32(vuzp1q_s32(v69, vzip1q_s32(v69, v69))), v68)));
      ((void (__fastcall *)(__int64, _QWORD, float, float, long double, float))UnityEngine_Transform__set_localRotation)(
        v60,
        0,
        *((float *)&v80 + 1),
        *((float *)&v80 + 2),
        v80,
        *((float *)&v80 + 3));
    }
    GrahamVR_GrahamVRForklift__UpdateWheelMeshes(a1, v3 & 1);
    GrahamVR_GrahamVRForklift__UpdateAudio(a1);
    return GrahamVR_GrahamVRForklift__UpdateTailLight(a1);
  }
  v2 = *(_QWORD *)(a1 + 616);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v2, 1, 0);
    goto LABEL_45;
  }
LABEL_60:
  v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_GrahamVRForklift__BeginExitForced(v82);
}


// ===== GrahamVR.GrahamVRForklift :: private void BeginExitForced()
// RVA 0x3080C6C-0x3080C70
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRForklift__BeginExitForced(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_GrahamVRForklift__FinishExit(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.GrahamVRForklift :: private void DriverInput()
// RVA 0x3080C70-0x30810E4
__int64 __fastcall GrahamVR_GrahamVRForklift__DriverInput(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  int v8; // w23
  __int64 v9; // x0
  int v10; // w20
  __int64 v11; // x0
  float v12; // s0
  float v13; // s5
  float v14; // s4
  float v15; // s11
  float v16; // s3
  float v17; // s0
  float v18; // s1
  float v19; // s0
  float v20; // s2
  float v21; // s10
  float v22; // s0
  float v23; // s0
  float v24; // s2
  float v25; // s0
  __int64 v26; // x0
  __int64 v27; // x20
  float v28; // s10
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s9
  float v33; // s0
  float v34; // s10
  bool v35; // cc
  float v36; // s1
  float v37; // s1
  float v38; // s11
  float v39; // s12
  float v40; // s13
  float v41; // s0
  float v42; // s1
  float v43; // s0
  float v44; // s0
  float v45; // s9
  float v46; // s11
  float v47; // s12
  float v48; // s0
  float v49; // s1
  float v50; // s0
  float v51; // s0
  float v52; // s9
  float v53; // s11
  float v54; // s12
  float v55; // s0
  float v56; // s1
  float v57; // s0
  float v58; // s0
  __int64 v59; // x0
  __int64 v60; // x20
  char v61; // w20
  __int64 v62; // x0

  v1 = result;
  if ( (unk_6E3502E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3502E = 1;
  }
  if ( *(_BYTE *)(v1 + 940) != 0 )
  {
    *(_DWORD *)(v1 + 408) = 0;
    return result;
  }
  v2 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
  if ( (GrahamVR_GrahamVRForklift__Button(1, v3) & 1) != 0 )
    return GrahamVR_GrahamVRForklift__Exit(v1);
  if ( (GrahamVR_GrahamVRForklift__get_Networked(v1) & 1) == 0 )
    goto LABEL_27;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v1, 0);
  if ( v4 == 0 )
    goto LABEL_93;
  if ( *(_BYTE *)(v4 + 104) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) > (float)(*(float *)(v1 + 1036) + 3.0) )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v1, 0);
    if ( v5 == 0 )
      goto LABEL_93;
    if ( *(_QWORD *)(v5 + 128) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v1, 0);
      if ( v6 == 0 )
        goto LABEL_93;
      v7 = *(_QWORD *)(v6 + 128);
      if ( v7 == 0 )
        goto LABEL_93;
      v8 = *(_DWORD *)(v7 + 24);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
      if ( v9 == 0 )
        goto LABEL_93;
      if ( v8 != *(_DWORD *)(v9 + 24) )
      {
        v10 = *(_DWORD *)(v1 + 440);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
        if ( v11 != 0 )
        {
          if ( v10 != *(_DWORD *)(v11 + 24) )
            return GrahamVR_GrahamVRForklift__Exit(v1);
          goto LABEL_27;
        }
LABEL_93:
        v62 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRForklift__TryEnter(v62);
      }
    }
  }
LABEL_27:
  if ( (GrahamVR_GrahamVRForklift__IsWheelHeld(v1) & 1) != 0 )
  {
    GrahamVR_GrahamVRForklift__WheelAngle(v1);
    v14 = fabsf(v12);
    v15 = *(float *)(v1 + 396);
    if ( v12 >= 0.0 )
      v16 = 2.0;
    else
      v16 = -2.0;
    v13 = *(float *)(v1 + 236);
    v17 = v12 - v16;
    if ( v14 < 2.0 )
      v17 = 0.0;
    if ( (float)(v13 + -2.0) >= 1.0 )
      v18 = v13 + -2.0;
    else
      v18 = 1.0;
    v19 = v17 / v18;
    if ( v19 <= 1.0 )
      v20 = v19;
    else
      v20 = 1.0;
    if ( v19 >= -1.0 )
      v21 = v20;
    else
      v21 = -1.0;
    v22 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v23 = 1.0 - ((float (__fastcall *)(float))expf)(v22 * -20.0);
    if ( v23 <= 1.0 )
      v24 = v23;
    else
      v24 = 1.0;
    if ( v23 >= 0.0 )
      v25 = v24;
    else
      v25 = 0.0;
    *(float *)(v1 + 396) = v15 + (float)((float)(v21 - v15) * v25);
  }
  v26 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v26 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v27 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 120LL);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
  v28 = GrahamVR_GrahamVRForklift__Axis1(0, v27);
  v29 = GrahamVR_GrahamVRForklift__Axis1(
          1,
          *(_QWORD *)(*(_QWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 184LL) + 120LL));
  v30 = fabsf(v28);
  v31 = fabsf(v29);
  v32 = *(float *)(v1 + 424);
  v33 = v28 - v29;
  v34 = 0.01;
  v35 = fmaxf(v30, v31) <= 0.05;
  v36 = fabsf(v32);
  if ( v35 )
    v33 = 0.0;
  *(float *)(v1 + 408) = v33;
  if ( v36 >= 0.01 )
    goto LABEL_60;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRForklift__Stick(0);
  v32 = v37;
  if ( fabsf(v37) >= 0.25 )
  {
LABEL_60:
    if ( v32 != 0.0 )
    {
      v38 = *(float *)(v1 + 412);
      v39 = *(float *)(v1 + 216);
      v40 = *(float *)(v1 + 136);
      v41 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v42 = 1.0;
      v43 = v38 + (float)((float)((float)(v32 * v39) / v40) * v41);
      if ( v43 <= 1.0 )
        v42 = v43;
      if ( v43 >= 0.0 )
        v44 = v42;
      else
        v44 = 0.0;
      *(float *)(v1 + 412) = v44;
    }
  }
  v45 = *(float *)(v1 + 428);
  if ( v45 != 0.0 )
  {
    v46 = *(float *)(v1 + 416);
    v47 = *(float *)(v1 + 224);
    v48 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v49 = 1.0;
    v50 = v46 + (float)((float)(v45 * v47) * v48);
    if ( v50 <= 1.0 )
      v49 = v50;
    if ( v50 >= -1.0 )
      v51 = v49;
    else
      v51 = -1.0;
    *(float *)(v1 + 416) = v51;
  }
  v52 = *(float *)(v1 + 432);
  if ( v52 != 0.0 )
  {
    v53 = *(float *)(v1 + 232);
    v54 = *(float *)(v1 + 420);
    if ( *(float *)(v1 + 228) >= 0.01 )
      v34 = *(float *)(v1 + 228);
    v55 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v56 = 1.0;
    v57 = v54 + (float)(v55 * (float)((float)(v52 * v53) / v34));
    if ( v57 <= 1.0 )
      v56 = v57;
    if ( v57 >= -1.0 )
      v58 = v56;
    else
      v58 = -1.0;
    *(float *)(v1 + 420) = v58;
  }
  v59 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v59 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v60 = *(_QWORD *)(*(_QWORD *)(v59 + 184) + 8LL);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
  result = GrahamVR_GrahamVRForklift__Button(0, v60);
  v61 = result & 1;
  if ( (result & 1) != 0 && *(_BYTE *)(v1 + 1040) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = GrahamVR_GrahamVRForklift__Haptic(0.2, 0.05);
  }
  *(_BYTE *)(v1 + 1040) = v61;
  *(_BYTE *)(v1 + 436) = v61;
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void TryEnter()
// RVA 0x30810E4-0x30813D4
void __fastcall GrahamVR_GrahamVRForklift__TryEnter(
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
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x8
  unsigned __int64 v18; // x22
  float v19; // s8
  float v20; // s0
  float v21; // s4
  float v22; // s0
  float v23; // s2
  float v24; // s0
  float v25; // s8
  float v26; // s0
  float v27; // s1
  int v28; // w8
  float v29; // s0
  float v30; // s2
  float v31; // s2
  float v32; // s8
  float v33; // s8
  unsigned int v34; // w9
  int v35; // w20
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (unk_6E35028 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35028 = 1;
  }
  v11 = *(unsigned __int8 *)(a1 + 752);
  HIDWORD(a10) = 0;
  if ( v11 != 0 )
    goto LABEL_22;
  v12 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 1036) )
  {
    goto LABEL_22;
  }
  if ( *(_DWORD *)(a1 + 440) != -1 && (GrahamVR_GrahamVRForklift__get_Networked(a1) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v14 != 0
      && (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 472LL))(
           v14,
           *(unsigned int *)(a1 + 440),
           0,
           *(_QWORD *)(*(_QWORD *)v14 + 480LL)) != 0 )
    {
      goto LABEL_22;
    }
  }
  GrahamVR_GrahamVRForklift__FindHands(a1);
  v16 = *(_QWORD *)(a1 + 1016);
  if ( v16 == 0 )
  {
LABEL_50:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    GrahamVR_GrahamVRForklift__HoldWheelStill(v37);
    return;
  }
  v17 = *(_QWORD *)(v16 + 24);
  if ( (int)v17 < 1 )
  {
LABEL_22:
    v19 = *(float *)(a1 + 1100);
    v20 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(_DWORD *)(a1 + 1104) = 0;
    v21 = v20 * 3.0;
    v22 = -(float)(v20 * 3.0);
    v23 = vabds_f32(0.0, v19);
    if ( (float)(0.0 - v19) >= 0.0 )
      v22 = v21;
    v24 = v19 + v22;
    if ( v23 <= v21 )
      v24 = 0.0;
    *(float *)(a1 + 1100) = v24;
  }
  else
  {
    v18 = 0;
    while ( 1 )
    {
      if ( v18 >= (unsigned int)v17 )
      {
        v15 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_50;
      }
      if ( (GrahamVR_GrahamVRForklift__HandOnWheel(a1, *(_QWORD *)(v16 + 32 + 8 * v18), (char *)&a10 + 4) & 1) != 0 )
        break;
      LODWORD(v17) = *(_DWORD *)(v16 + 24);
      if ( (__int64)++v18 >= (int)v17 )
        goto LABEL_22;
    }
    v25 = *(float *)(a1 + 1100);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v27 = *(float *)(a1 + 1096);
    v28 = unk_6E346A3;
    if ( v27 < 0.05 )
      v27 = 0.05;
    v29 = v26 / v27;
    if ( (float)(1.0 - v25) >= 0.0 )
      v30 = v29;
    else
      v30 = -v29;
    v31 = v25 + v30;
    if ( vabds_f32(1.0, v25) <= v29 )
      v32 = 1.0;
    else
      v32 = v31;
    *(float *)(a1 + 1100) = v32;
    if ( v28 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A3 = 1;
    }
    v33 = v32 * 4.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v34 = vcvtms_s32_f32(v33);
    if ( floorf(v33) == INFINITY )
      v35 = 0x80000000;
    else
      v35 = v34;
    if ( v35 > *(_DWORD *)(a1 + 1104) )
    {
      v36 = M_GrahamVR_GrahamVRForklift_TypeInfo;
      *(_DWORD *)(a1 + 1104) = v35;
      if ( *(_DWORD *)(v36 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRForklift__Haptic((float)((float)v35 * 0.06) + 0.08, 0.03);
    }
    if ( *(float *)(a1 + 1100) >= 1.0 )
    {
      *(_QWORD *)(a1 + 1100) = 0;
      GrahamVR_GrahamVRForklift__Enter(a1);
    }
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void HoldWheelStill()
// RVA 0x30813D4-0x30815DC
void __fastcall GrahamVR_GrahamVRForklift__HoldWheelStill(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  char IsWheelHeld; // w8
  __int64 v6; // x20
  int v7; // w21
  __int64 v8; // x0
  float v9; // s0
  float v10; // s8
  __int64 v11; // x0
  __int64 v12; // x0
  bool v13; // nf
  float v14; // s0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E3501D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3501D = 1;
  }
  v2 = *(_QWORD *)(a1 + 616);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 616);
    if ( v3 == 0 )
      goto LABEL_35;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v3, 0) & 1) != 0
      && (GrahamVR_GrahamVRForklift__IsWheelHeld(a1) & 1) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 616);
      if ( v4 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v4, 0, 0);
    }
    IsWheelHeld = GrahamVR_GrahamVRForklift__IsWheelHeld(a1);
    v6 = *(_QWORD *)(a1 + 632);
    v7 = IsWheelHeld & 1;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 632);
      if ( v7 != 0 )
      {
        if ( v8 == 0 )
          goto LABEL_35;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_HingeJoint__set_useSpring)(v8, 0, 0);
        GrahamVR_GrahamVRForklift__WheelAngle(a1);
        v10 = v9;
        if ( fabsf(v9) > 8.0 )
        {
          v11 = *(_QWORD *)(a1 + 632);
          if ( v11 == 0 )
            goto LABEL_35;
          if ( fabsf(((float (__fastcall *)(__int64, _QWORD))UnityEngine_HingeJoint__get_angle)(v11, 0)) > 8.0 )
          {
            v12 = *(_QWORD *)(a1 + 632);
            if ( v12 != 0 )
            {
              v13 = (float)(v10 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_HingeJoint__get_angle)(v12, 0)) < 0.0;
              v14 = -1.0;
              if ( !v13 )
                v14 = 1.0;
              *(float *)(a1 + 640) = v14;
              goto LABEL_33;
            }
LABEL_35:
            v17 = ((__int64 (*)(void))unk_2D83BE0)();
            GrahamVR_GrahamVRForklift__UpdateWheelMeshes(v17, v18);
            return;
          }
        }
LABEL_33:
        *(_BYTE *)(a1 + 644) = v7;
        return;
      }
      if ( v8 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_HingeJoint__set_spring)(
        v8,
        0,
        60.0,
        3.0,
        (float)(*(float *)(a1 + 640) * *(float *)(a1 + 396)) * *(float *)(a1 + 236));
      v15 = *(_QWORD *)(a1 + 632);
      if ( v15 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_HingeJoint__set_useSpring)(v15, 1, 0);
    }
    else if ( (v7 & 1) != 0 )
    {
      goto LABEL_33;
    }
    if ( *(_BYTE *)(a1 + 644) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 616);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v16 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
        v16,
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    }
    goto LABEL_33;
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void UpdateWheelMeshes(bool control)
// RVA 0x30815DC-0x3081DD4
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRForklift__UpdateWheelMeshes(
        __int64 a1,
        char a2,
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
  __int64 result; // x0
  __int64 v19; // x22
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x22
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x22
  __int64 v27; // x23
  __int64 v28; // x23
  __int64 v29; // x23
  float v30; // s0
  float v31; // s11
  float v32; // s12
  float v33; // s13
  float v34; // s8
  float v35; // s1
  float v36; // s9
  float v37; // s2
  float v38; // s10
  int v39; // s1
  int v40; // s2
  float v41; // s0
  float v42; // s1
  float v43; // s0
  float v44; // s1
  float v45; // s2
  unsigned __int64 v46; // x23
  __int64 v47; // x25
  __int64 v48; // x24
  __int64 v49; // x8
  __int64 v50; // x29
  float v51; // s8
  float v52; // s9
  float v53; // s0
  float v54; // s10
  float v55; // s0
  float v56; // s1
  float v57; // s8
  unsigned __int32 v58; // s13
  float v59; // s1
  float v60; // s10
  float v61; // s2
  float v62; // s11
  float v63; // s3
  float v64; // s15
  float v65; // s0
  float v66; // s1
  float v67; // s2
  float v68; // s3
  __int64 v69; // x8
  float v70; // s12
  float v71; // s8
  float v72; // s14
  float v73; // s9
  float v74; // s0
  float v75; // s2
  float v76; // s1
  float v77; // s3
  float v78; // s13
  float v79; // s0
  float v80; // s1
  float v81; // s2
  float v82; // s0
  float v83; // s1
  float v84; // s2
  float v85; // s0
  float v86; // s1
  float v87; // s2
  long double v88; // q3
  long double v89; // q4
  long double v90; // q5
  long double v91; // q6
  float v92; // s4
  float v93; // s6
  float v94; // s7
  float v95; // s5
  float v96; // s16
  float v97; // s17
  float v98; // s19
  float v99; // s20
  float v100; // s6
  float v101; // s16
  float v102; // s7
  float v103; // s5
  float v104; // s4
  float v105; // s24
  float v106; // s20
  float v107; // s26
  float v108; // s23
  float v109; // s25
  float v110; // s1
  int gr_offs; // s8
  void *vr_top; // kr00_8
  void *stack; // kr08_8
  void *gr_top; // kr10_8
  float v115; // s0
  float v116; // s1
  float v117; // s2
  __int64 v118; // x0
  __int64 v119; // x0
  float v120; // [xsp+10h] [xbp+10h]
  float v121; // [xsp+14h] [xbp+14h]
  float v122; // [xsp+18h] [xbp+18h]
  float v123; // [xsp+1Ch] [xbp+1Ch]
  float v124; // [xsp+20h] [xbp+20h]
  float v125; // [xsp+24h] [xbp+24h]
  float v126; // [xsp+28h] [xbp+28h]
  float v127; // [xsp+2Ch] [xbp+2Ch]
  float v128; // [xsp+30h] [xbp+30h]
  float v129; // [xsp+34h] [xbp+34h]
  float v130; // [xsp+38h] [xbp+38h]
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF

  if ( (unk_6E35021 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WheelCollider___TypeInfo);
    unk_6E35021 = 1;
  }
  va_start(va, a16);
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_WheelCollider___TypeInfo, 4);
  if ( result == 0 )
    goto LABEL_68;
  v19 = *(_QWORD *)(a1 + 40);
  v20 = result;
  if ( v19 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(*(_QWORD *)result + 64LL));
    if ( v21 == 0 )
      goto LABEL_69;
  }
  if ( *(_DWORD *)(v20 + 24) == 0 )
    goto LABEL_67;
  *(_QWORD *)(v20 + 32) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v19);
  v22 = *(_QWORD *)(a1 + 48);
  if ( v22 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 48),
            *(_QWORD *)(*(_QWORD *)v20 + 64LL));
    if ( v21 == 0 )
      goto LABEL_69;
  }
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_67;
  *(_QWORD *)(v20 + 40) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v22);
  v23 = *(_QWORD *)(a1 + 56);
  if ( v23 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 56),
            *(_QWORD *)(*(_QWORD *)v20 + 64LL));
    if ( v21 == 0 )
      goto LABEL_69;
  }
  if ( *(_DWORD *)(v20 + 24) <= 2u )
    goto LABEL_67;
  *(_QWORD *)(v20 + 48) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 48, v23);
  v24 = *(_QWORD *)(a1 + 64);
  if ( v24 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 64),
            *(_QWORD *)(*(_QWORD *)v20 + 64LL));
    if ( v21 == 0 )
      goto LABEL_69;
  }
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_67;
  *(_QWORD *)(v20 + 56) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 56, v24);
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 4);
  if ( result != 0 )
  {
    v25 = *(_QWORD *)(a1 + 72);
    v26 = result;
    if ( v25 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(a1 + 72),
              *(_QWORD *)(*(_QWORD *)result + 64LL));
      if ( v21 == 0 )
        goto LABEL_69;
    }
    if ( *(_DWORD *)(v26 + 24) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v26 + 32) = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, v25);
    v27 = *(_QWORD *)(a1 + 80);
    if ( v27 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(a1 + 80),
              *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v21 == 0 )
        goto LABEL_69;
    }
    if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v26 + 40) = v27;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 40, v27);
    v28 = *(_QWORD *)(a1 + 88);
    if ( v28 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(a1 + 88),
              *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v21 == 0 )
        goto LABEL_69;
    }
    if ( *(_DWORD *)(v26 + 24) <= 2u )
      goto LABEL_67;
    *(_QWORD *)(v26 + 48) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 48, v28);
    v29 = *(_QWORD *)(a1 + 96);
    if ( v29 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(a1 + 96),
              *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v21 == 0 )
        goto LABEL_69;
    }
    if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v26 + 56) = v29;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 56, v29);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( result == 0 )
      goto LABEL_68;
    v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
    v31 = *(float *)(a1 + 544);
    v32 = *(float *)(a1 + 548);
    v33 = *(float *)(a1 + 552);
    v34 = v30;
    v36 = v35;
    v38 = v37;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( result == 0 )
      goto LABEL_68;
    *(float *)(a1 + 544) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
    *(_DWORD *)(a1 + 548) = v39;
    *(_DWORD *)(a1 + 552) = v40;
    v41 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v42 = 0.0;
    if ( v41 <= 0.0 )
    {
LABEL_34:
      v46 = 0;
      *(float *)(a1 + 540) = *(float *)(a1 + 540) + (float)((float)(v42 - *(float *)(a1 + 540)) * 0.2);
      while ( v46 < *(unsigned int *)(v20 + 24) && v46 < *(unsigned int *)(v26 + 24) )
      {
        v47 = *(_QWORD *)(v20 + 32 + 8 * v46);
        v48 = *(_QWORD *)(v26 + 32 + 8 * v46);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0);
        if ( (result & 1) == 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v48, 0, 0);
          if ( (result & 1) == 0 )
          {
            if ( (a2 & 1) == 0 )
              goto LABEL_46;
            result = *(_QWORD *)(a1 + 448);
            if ( result == 0 )
              goto LABEL_68;
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(result, 0);
            if ( (result & 1) == 0 )
            {
              if ( v47 == 0 )
                goto LABEL_68;
              ((void (__fastcall *)(__int64, void **, __va_list_tag *, _QWORD))UnityEngine_WheelCollider__GetWorldPose)(
                v47,
                &va[0].__vr_top,
                va,
                0);
              vr_top = va[0].__vr_top;
              stack = va[0].__stack;
              gr_top = va[0].__gr_top;
              gr_offs = va[0].__gr_offs;
              result = GrahamVR_GrahamVRForklift__MeshFix(a1, (unsigned int)v46);
              if ( v48 == 0 )
                goto LABEL_68;
              *(float *)&v91 = (float)((float)((float)(*((float *)&gr_top + 1) * *(float *)&v88)
                                             - (float)(*(float *)&stack * v115))
                                     - (float)(*((float *)&stack + 1) * v116))
                             - (float)(*(float *)&gr_top * v117);
              *(float *)&v90 = (float)((float)(*(float *)&stack * v116)
                                     + (float)((float)(*((float *)&gr_top + 1) * v117)
                                             + (float)(*(float *)&gr_top * *(float *)&v88)))
                             - (float)(*((float *)&stack + 1) * v115);
              *(float *)&v89 = (float)((float)(*(float *)&gr_top * v115)
                                     + (float)((float)(*((float *)&gr_top + 1) * v116)
                                             + (float)(*((float *)&stack + 1) * *(float *)&v88)))
                             - (float)(*(float *)&stack * v117);
              *(float *)&v88 = (float)((float)(*((float *)&stack + 1) * v117)
                                     + (float)((float)(*((float *)&gr_top + 1) * v115)
                                             + (float)(*(float *)&stack * *(float *)&v88)))
                             - (float)(*(float *)&gr_top * v116);
            }
            else
            {
LABEL_46:
              v49 = *(_QWORD *)(a1 + 560);
              if ( v49 == 0 )
                goto LABEL_68;
              if ( v46 >= *(unsigned int *)(v49 + 24) )
                break;
              if ( v47 == 0 )
                goto LABEL_68;
              v50 = v49 + 4 * v46;
              v51 = *(float *)(a1 + 540);
              v52 = *(float *)(v50 + 32);
              v53 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_WheelCollider__get_radius)(v47, 0);
              v54 = v53 >= 0.05 ? v53 : 0.05;
              v55 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
              v56 = v51 / v54;
              v57 = 0.0;
              *(float *)(v50 + 32) = v52 + (float)(v55 * (float)(v56 * 57.296));
              if ( v46 >= 2 )
                v57 = -(float)(*(float *)(a1 + 396) * *(float *)(a1 + 192));
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( result == 0 )
                goto LABEL_68;
              v58 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(result, 0).n128_u32[0];
              v60 = v59;
              v62 = v61;
              v64 = v63;
              result = ((__int64 (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                         0,
                         0.0,
                         v57 * 0.017453,
                         0.0);
              v69 = *(_QWORD *)(a1 + 560);
              if ( v69 == 0 )
                goto LABEL_68;
              v130 = *(float *)&v58;
              if ( v46 >= *(unsigned int *)(v69 + 24) )
                break;
              v70 = v65;
              v71 = v66;
              v72 = v67;
              v73 = v68;
              v74 = ((float (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                      0,
                      *(float *)(v69 + 4 * v46 + 32) * 0.017453,
                      0.0,
                      0.0);
              v128 = v75;
              v129 = v74;
              v127 = v76;
              v78 = v77;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v47, 0);
              if ( result == 0 )
                goto LABEL_68;
              v79 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
              v125 = v80;
              v126 = v79;
              v124 = v81;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( result == 0 )
                goto LABEL_68;
              v82 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(result, 0);
              v122 = v83;
              v123 = v82;
              v121 = v84;
              v120 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_WheelCollider__get_suspensionDistance)(v47, 0);
              result = GrahamVR_GrahamVRForklift__MeshFix(a1, (unsigned int)v46);
              if ( v48 == 0 )
                goto LABEL_68;
              v92 = (float)((float)(v60 * v72) + (float)((float)(v64 * v70) + (float)(v130 * v73))) - (float)(v62 * v71);
              v93 = (float)((float)((float)(v64 * v73) - (float)(v130 * v70)) - (float)(v60 * v71)) - (float)(v62 * v72);
              v94 = (float)((float)(v130 * v71) + (float)((float)(v64 * v72) + (float)(v62 * v73))) - (float)(v60 * v70);
              v95 = (float)((float)(v62 * v70) + (float)((float)(v64 * v71) + (float)(v60 * v73))) - (float)(v130 * v72);
              v96 = (float)(v93 * v129) + (float)(v92 * v78);
              v97 = (float)(v93 * v78) - (float)(v92 * v129);
              v98 = (float)(v93 * v128) + (float)(v94 * v78);
              v99 = v94 * v129;
              v100 = (float)(v93 * v127) + (float)(v95 * v78);
              v101 = (float)((float)(v95 * v128) + v96) - (float)(v94 * v127);
              v102 = (float)(v97 - (float)(v95 * v127)) - (float)(v94 * v128);
              v103 = (float)((float)(v92 * v127) + v98) - (float)(v95 * v129);
              v104 = (float)(v99 + v100) - (float)(v92 * v128);
              v105 = v101 * v86;
              v106 = v102 * v86;
              v107 = v104 * v87;
              v108 = v104 * v86;
              v109 = v103 * v85;
              v110 = v103 * v86;
              *(float *)&v91 = (float)((float)((float)(v102 * *(float *)&v88) - (float)(v101 * v85)) - v108)
                             - (float)(v103 * v87);
              *(float *)&v90 = (float)(v105 + (float)((float)(v102 * v87) + (float)(v103 * *(float *)&v88)))
                             - (float)(v104 * v85);
              *(float *)&v89 = (float)(v109 + (float)(v106 + (float)(v104 * *(float *)&v88))) - (float)(v101 * v87);
              *(float *)&v88 = (float)(v107 + (float)((float)(v102 * v85) + (float)(v101 * *(float *)&v88))) - v110;
              *(float *)&gr_offs = v124 - (float)(v121 * (float)(v120 * 0.5));
              vr_top = (void *)__PAIR64__(
                                 v125 - (float)(v122 * (float)(v120 * 0.5)),
                                 v126 - (float)(v123 * (float)(v120 * 0.5)));
            }
            result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, long double, long double, long double, long double))UnityEngine_Transform__SetPositionAndRotation)(
                       v48,
                       0,
                       *(float *)&vr_top,
                       *((float *)&vr_top + 1),
                       *(float *)&gr_offs,
                       v88,
                       v89,
                       v90,
                       v91);
          }
        }
        if ( ++v46 == 4 )
          return result;
      }
LABEL_67:
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_68;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( result != 0 )
    {
      v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(result, 0);
      v42 = (float)((float)((float)(v38 - v33) * v45)
                  + (float)((float)((float)(v34 - v31) * v43) + (float)((float)(v36 - v32) * v44)))
          / ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      goto LABEL_34;
    }
  }
LABEL_68:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_69:
  v118 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
  v119 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v118, 0);
  return GrahamVR_GrahamVRForklift__UpdateAudio(v119);
}


// ===== GrahamVR.GrahamVRForklift :: private void UpdateAudio()
// RVA 0x3081DD4-0x3082800
void __fastcall GrahamVR_GrahamVRForklift__UpdateAudio(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s9
  __int64 v4; // x0
  float v5; // s9
  float v6; // s1
  float v7; // s10
  float v8; // s2
  float v9; // s8
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  int v14; // w22
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  float v27; // s0
  __int64 v28; // x0
  int v29; // w23
  __int64 v30; // x20
  float v31; // s8
  float v32; // s3
  long double v33; // q0
  float v34; // s1
  __int64 v35; // x20
  float v36; // s8
  long double v37; // q0
  float v38; // s1
  float v39; // s1
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  float v47; // s0
  float v48; // s1
  float v49; // s9
  __int64 v50; // x20
  __int64 v51; // x20
  float v52; // s0
  float v53; // s10
  float v54; // s8
  long double v55; // q0
  float v56; // s1
  float v57; // s2
  float v58; // s2
  __int64 v59; // x20
  float v60; // s8
  float v61; // s0
  float v62; // s2
  float v63; // s0
  float v64; // s1
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x20
  float v68; // s8
  float v69; // s10
  float v70; // s3
  long double v71; // q0
  float v72; // s1
  __int64 v73; // x20
  float v74; // s8
  float v75; // s0
  float v76; // s2
  float v77; // s0
  float v78; // s0
  __int64 v79; // x0
  float v80; // s9
  float v81; // s1
  float v82; // s10
  float v83; // s2
  float v84; // s8
  __int64 v85; // x0
  float v86; // s0
  float v87; // s1
  float v88; // s2
  float v89; // s0
  int v90; // w8
  char v91; // w22
  __int64 v92; // x0
  __int64 v93; // x20
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  float v98; // s9
  float v99; // s10
  float v100; // s14
  float v101; // s15
  float v102; // s12
  float v103; // s13
  float v104; // s8
  int v105; // s1
  __int64 v106; // x0
  __int64 v107; // x20
  float v108; // s2
  float v109; // s9
  float v110; // s0
  float v111; // s2
  float v112; // s8
  float v113; // s0
  __int64 v114; // x0
  float v115; // s3
  float v116; // s0
  float v117; // s1
  float v118; // s0
  float v119; // s0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x20
  __int64 v124; // x0
  float v125; // s0
  __int64 v126; // x0
  __int64 v127; // x0
  __int64 v128; // x20
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x0

  if ( (unk_6E35032 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35032 = 1;
  }
  if ( (GrahamVR_GrahamVRForklift__get_InControl(a1) & 1) == 0 )
    goto LABEL_6;
  v2 = *(_QWORD *)(a1 + 448);
  if ( v2 == 0 )
    goto LABEL_165;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v2, 0) & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 448);
    if ( v4 == 0 )
      goto LABEL_165;
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v4, 0);
    v7 = v6;
    v9 = v8;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v10 == 0 )
      goto LABEL_165;
    v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v10, 0);
    v3 = (float)(v9 * v13) + (float)((float)(v5 * v11) + (float)(v7 * v12));
  }
  else
  {
LABEL_6:
    v3 = *(float *)(a1 + 540);
  }
  v14 = *(_DWORD *)(a1 + 440);
  if ( *(_BYTE *)(a1 + 752) != 0
    || (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 744)) >= *(float *)(a1 + 244) )
  {
    v30 = *(_QWORD *)(a1 + 568);
    if ( v30 == 0 )
      goto LABEL_165;
    v31 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 568), 0);
    v32 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 0.8;
    *(float *)&v33 = -v32;
    v34 = vabds_f32(0.0, v31);
    if ( (float)(0.0 - v31) >= 0.0 )
      *(float *)&v33 = v32;
    *(float *)&v33 = v31 + *(float *)&v33;
    if ( v34 <= v32 )
      *(float *)&v33 = 0.0;
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v30, 0, v33);
    v35 = *(_QWORD *)(a1 + 576);
    if ( v35 == 0 )
      goto LABEL_165;
    v36 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 576), 0);
    *(float *)&v37 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)&v37 = *(float *)&v37 + *(float *)&v37;
    v38 = (float)(0.0 - v36) >= 0.0 ? *(float *)&v37 : -*(float *)&v37;
    v39 = v36 + v38;
    *(float *)&v37 = vabds_f32(0.0, v36) <= *(float *)&v37 ? 0.0 : v39;
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v35, 0, v37);
    v40 = *(_QWORD *)(a1 + 568);
    if ( v40 == 0 )
      goto LABEL_165;
    if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v40, 0) <= 0.001 )
    {
      v41 = *(_QWORD *)(a1 + 568);
      if ( v41 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v41, 0) & 1) != 0 )
      {
        v42 = *(_QWORD *)(a1 + 568);
        if ( v42 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v42, 0);
      }
    }
    v43 = *(_QWORD *)(a1 + 576);
    if ( v43 == 0 )
      goto LABEL_165;
    if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v43, 0) <= 0.001 )
    {
      v44 = *(_QWORD *)(a1 + 576);
      if ( v44 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v44, 0) & 1) != 0 )
      {
        v45 = *(_QWORD *)(a1 + 576);
        if ( v45 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v45, 0);
      }
    }
    v29 = 0;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 568);
    if ( v15 == 0 )
      goto LABEL_165;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v15, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
    {
      v17 = *(_QWORD *)(a1 + 568);
      if ( v17 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v17, 0) & 1) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 568);
        if ( v18 == 0 )
          goto LABEL_165;
        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_clip)(*(_QWORD *)(a1 + 568), 0);
        if ( v19 == 0 )
          goto LABEL_165;
        v20 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(v19, 0).n128_f32[0];
        ((void (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, v20 * 0.5);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_time)(v18, 0);
        v21 = *(_QWORD *)(a1 + 568);
        if ( v21 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v21, 0);
      }
    }
    v22 = *(_QWORD *)(a1 + 576);
    if ( v22 == 0 )
      goto LABEL_165;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v22, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 576);
      if ( v24 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v24, 0) & 1) == 0 )
      {
        v25 = *(_QWORD *)(a1 + 576);
        if ( v25 == 0 )
          goto LABEL_165;
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_clip)(*(_QWORD *)(a1 + 576), 0);
        if ( v26 == 0 )
          goto LABEL_165;
        v27 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(v26, 0).n128_f32[0];
        ((void (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, v27 * 0.5);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_time)(v25, 0);
        v28 = *(_QWORD *)(a1 + 576);
        if ( v28 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v28, 0);
      }
    }
    v29 = 1;
  }
  v46 = *(_QWORD *)(a1 + 568);
  v47 = (float)(fabsf(*(float *)(a1 + 408)) * 0.7) + (float)((float)(fabsf(v3) / *(float *)(a1 + 168)) * 0.5);
  v48 = 1.0;
  if ( v47 <= 1.0 )
    v48 = v47;
  if ( v47 >= 0.0 )
    v49 = v48;
  else
    v49 = 0.0;
  if ( v46 == 0 )
    goto LABEL_165;
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v46, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (v29
      & (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0)) == 1 )
  {
    v51 = *(_QWORD *)(a1 + 568);
    if ( v51 == 0 )
      goto LABEL_165;
    v52 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 568), 0);
    v53 = *(float *)(a1 + 392);
    v54 = v52;
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v56 = flt_112F600[v14 == -1] * v53;
    v57 = (float)(v56 - v54) >= 0.0 ? *(float *)&v55 : -*(float *)&v55;
    v58 = v54 + v57;
    *(float *)&v55 = vabds_f32(v56, v54) <= *(float *)&v55 ? flt_112F600[v14 == -1] * v53 : v58;
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v51, 0, v55);
    v59 = *(_QWORD *)(a1 + 568);
    if ( v59 == 0 )
      goto LABEL_165;
    v60 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_pitch)(*(_QWORD *)(a1 + 568), 0);
    v61 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v62 = 1.0;
    v63 = v61 * 4.0;
    if ( v63 <= 1.0 )
      v62 = v63;
    if ( v63 >= 0.0 )
      v64 = v62;
    else
      v64 = 0.0;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(
      v59,
      0,
      v60 + (float)((float)((float)(flt_112F258[v14 == -1] + (float)(v49 * 0.55)) - v60) * v64));
  }
  v65 = *(_QWORD *)(a1 + 576);
  if ( v65 == 0 )
    goto LABEL_165;
  v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v65, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (v29
      & (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v66, 0, 0)) == 1 )
  {
    v67 = *(_QWORD *)(a1 + 576);
    if ( v67 == 0 )
      goto LABEL_165;
    v68 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 576), 0);
    if ( v14 == -1 )
      v69 = 0.0;
    else
      v69 = (float)(v49 * 0.75) * *(float *)(a1 + 392);
    v70 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 1.5;
    *(float *)&v71 = -v70;
    v72 = vabds_f32(v69, v68);
    if ( (float)(v69 - v68) >= 0.0 )
      *(float *)&v71 = v70;
    *(float *)&v71 = v68 + *(float *)&v71;
    if ( v72 <= v70 )
      *(float *)&v71 = v69;
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v67, 0, v71);
    v73 = *(_QWORD *)(a1 + 576);
    if ( v73 == 0 )
      goto LABEL_165;
    v74 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_pitch)(*(_QWORD *)(a1 + 576), 0);
    v75 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v76 = 1.0;
    v77 = v75 * 4.0;
    if ( v77 <= 1.0 )
      v76 = v77;
    if ( v77 >= 0.0 )
      v78 = v76;
    else
      v78 = 0.0;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(
      v73,
      0,
      v74 + (float)((float)((float)((float)(v49 * 0.4) + 0.85) - v74) * v78));
  }
  if ( v14 == -1 )
    goto LABEL_108;
  if ( *(float *)(a1 + 408) < -0.05 )
    goto LABEL_109;
  if ( (GrahamVR_GrahamVRForklift__get_InControl(a1) & 1) != 0 )
  {
    v79 = *(_QWORD *)(a1 + 448);
    if ( v79 == 0 )
      goto LABEL_165;
    v80 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v79, 0);
    v82 = v81;
    v84 = v83;
    v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v85 == 0 )
      goto LABEL_165;
    v86 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v85, 0);
    v89 = (float)(v84 * v88) + (float)((float)(v80 * v86) + (float)(v82 * v87));
  }
  else
  {
    v89 = *(float *)(a1 + 540);
  }
  if ( v89 >= -0.3 )
  {
LABEL_108:
    v90 = 0;
    v91 = 1;
  }
  else
  {
LABEL_109:
    v91 = 0;
    v90 = *(unsigned __int8 *)(a1 + 752) ^ 1;
  }
  v92 = *(_QWORD *)(a1 + 592);
  *(_BYTE *)(a1 + 865) = v90 != 0;
  if ( v92 == 0 )
  {
LABEL_165:
    v133 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRForklift__UpdateTailLight(v133);
    return;
  }
  v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v92, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v93, 0, 0) & 1) != 0 )
  {
    v94 = *(_QWORD *)(a1 + 592);
    if ( (v91 & 1) != 0 )
    {
      if ( v94 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v94, 0) & 1) != 0 )
      {
        v95 = *(_QWORD *)(a1 + 592);
        if ( v95 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v95, 0);
      }
    }
    else
    {
      if ( v94 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v94, 0) & 1) == 0 )
      {
        v96 = *(_QWORD *)(a1 + 592);
        if ( v96 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(
          v96,
          0,
          *(float *)(a1 + 392) * 0.6);
        v97 = *(_QWORD *)(a1 + 592);
        if ( v97 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v97, 0);
      }
    }
  }
  v98 = *(float *)(a1 + 412);
  v99 = *(float *)(a1 + 1112);
  v100 = *(float *)(a1 + 416);
  v101 = *(float *)(a1 + 1116);
  v102 = *(float *)(a1 + 420);
  v103 = *(float *)(a1 + 1120);
  v104 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v105 = *(_DWORD *)(a1 + 420);
  v106 = *(_QWORD *)(a1 + 584);
  *(_QWORD *)(a1 + 1112) = *(_QWORD *)(a1 + 412);
  *(_DWORD *)(a1 + 1120) = v105;
  if ( v106 == 0 )
    goto LABEL_165;
  v107 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v106, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v107, 0, 0) & 1) != 0 )
  {
    v108 = vabds_f32(v98, v99);
    v109 = *(float *)(a1 + 1108);
    v110 = v108 + (float)(vabds_f32(v100, v101) * 0.3);
    v111 = fmaxf(v104, 0.0001);
    v112 = 0.0;
    if ( (float)((float)(v110 + (float)(vabds_f32(v102, v103) * 0.3)) / v111) > 0.02 )
      v112 = *(float *)(a1 + 392) * 0.7;
    v113 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v114 = *(_QWORD *)(a1 + 584);
    v115 = v113 * 3.0;
    v116 = -(float)(v113 * 3.0);
    v117 = vabds_f32(v112, v109);
    if ( (float)(v112 - v109) >= 0.0 )
      v116 = v115;
    v118 = v109 + v116;
    if ( v117 <= v115 )
      v118 = v112;
    *(float *)(a1 + 1108) = v118;
    if ( v114 == 0 )
      goto LABEL_165;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_volume)(v114, 0);
    v119 = *(float *)(a1 + 1108);
    if ( v119 > 0.01 )
    {
      v120 = *(_QWORD *)(a1 + 584);
      if ( v120 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v120, 0) & 1) == 0 )
      {
        v123 = *(_QWORD *)(a1 + 584);
        if ( v123 == 0 )
          goto LABEL_165;
        v124 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_clip)(*(_QWORD *)(a1 + 584), 0);
        if ( v124 == 0 )
          goto LABEL_165;
        v125 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(v124, 0).n128_f32[0];
        ((void (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, v125 * 0.8);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_time)(v123, 0);
        v126 = *(_QWORD *)(a1 + 584);
        if ( v126 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v126, 0);
        goto LABEL_148;
      }
      v119 = *(float *)(a1 + 1108);
    }
    if ( v119 <= 0.01 )
    {
      v121 = *(_QWORD *)(a1 + 584);
      if ( v121 == 0 )
        goto LABEL_165;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v121, 0) & 1) != 0 )
      {
        v122 = *(_QWORD *)(a1 + 584);
        if ( v122 == 0 )
          goto LABEL_165;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v122, 0);
      }
    }
  }
LABEL_148:
  v127 = *(_QWORD *)(a1 + 600);
  if ( v127 == 0 )
    goto LABEL_165;
  v128 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v127, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v128, 0, 0) & 1) == 0 )
    return;
  if ( *(_BYTE *)(a1 + 436) != 0 )
  {
    v129 = *(_QWORD *)(a1 + 600);
    if ( v129 == 0 )
      goto LABEL_165;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v129, 0) & 1) == 0 )
    {
      v132 = *(_QWORD *)(a1 + 600);
      if ( v132 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(
          v132,
          0,
          *(float *)(a1 + 392));
        if ( *(_QWORD *)(a1 + 600) != 0 )
          JUMPOUT(0x629745C);
      }
      goto LABEL_165;
    }
    if ( *(_BYTE *)(a1 + 436) != 0 )
      return;
  }
  v130 = *(_QWORD *)(a1 + 600);
  if ( v130 == 0 )
    goto LABEL_165;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v130, 0) & 1) == 0 )
    return;
  v131 = *(_QWORD *)(a1 + 600);
  if ( v131 == 0 )
    goto LABEL_165;
  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_time)(v131, 0) > 0.25 )
  {
    if ( *(_QWORD *)(a1 + 600) != 0 )
      JUMPOUT(0x629756C);
    goto LABEL_165;
  }
}


// ===== GrahamVR.GrahamVRForklift :: private void UpdateTailLight()
// RVA 0x3082800-0x3082BB0
void __fastcall GrahamVR_GrahamVRForklift__UpdateTailLight(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s0
  float v4; // s1
  unsigned __int64 v5; // d16
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s0
  float v14; // s0
  float *v15; // x8
  float *v16; // x9
  _DWORD *v17; // x10
  _DWORD *v18; // x11
  float v19; // s8
  float v20; // s9
  float32x2_t v21; // d12
  float v22; // s10
  float v23; // s11
  float v24; // s0
  float v25; // s0
  float v26; // s1
  float v27; // s0
  float v28; // s0
  float32x2_t v29; // d4
  float v30; // s2
  float v31; // s3
  float v32; // s4
  float v33; // s5
  float v34; // s6
  float v35; // s2
  float v36; // s3
  float v37; // s4
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x0
  float32x2_t v42; // [xsp+0h] [xbp+0h]

  if ( (unk_6E35034 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35034 = 1;
  }
  v2 = *(_QWORD *)(a1 + 824);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 752) != 0 )
    {
      v3 = 0.0;
      v4 = 0.0;
      v5 = 0x3F80000000000000LL;
      goto LABEL_39;
    }
    if ( *(_BYTE *)(a1 + 865) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 592);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
        goto LABEL_21;
      v7 = *(_QWORD *)(a1 + 592);
      if ( v7 == 0 )
        goto LABEL_61;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v7, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
        goto LABEL_21;
      v9 = *(_QWORD *)(a1 + 592);
      if ( v9 == 0 )
        goto LABEL_61;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v9, 0) & 1) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 592);
        if ( v10 == 0 )
          goto LABEL_61;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_time)(v10, 0);
      }
      else
      {
LABEL_21:
        v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      }
      v12 = *(float *)(a1 + 340);
      v13 = (float)(v11 - *(float *)(a1 + 336)) - (float)(v12 * floorf((float)(v11 - *(float *)(a1 + 336)) / v12));
      if ( v13 <= v12 )
        v12 = v13;
      if ( v13 >= 0.0 )
        v14 = v12;
      else
        v14 = 0.0;
      if ( v14 < *(float *)(a1 + 344) )
      {
        v15 = (float *)(a1 + 304);
        v16 = (float *)(a1 + 308);
        v17 = (_DWORD *)(a1 + 312);
        v18 = (_DWORD *)(a1 + 316);
        goto LABEL_32;
      }
    }
    else if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 744)) < *(float *)(a1 + 244) )
    {
      v15 = (float *)(a1 + 288);
      v16 = (float *)(a1 + 292);
      v17 = (_DWORD *)(a1 + 296);
      v18 = (_DWORD *)(a1 + 300);
      goto LABEL_32;
    }
    v15 = (float *)(a1 + 272);
    v16 = (float *)(a1 + 276);
    v17 = (_DWORD *)(a1 + 280);
    v18 = (_DWORD *)(a1 + 284);
LABEL_32:
    LODWORD(v5) = *v17;
    v4 = *v15;
    v3 = *v16;
    HIDWORD(v5) = *v18;
    if ( *(_BYTE *)(a1 + 752) == 0 )
    {
      v19 = *(float *)(a1 + 848);
      v20 = *(float *)(a1 + 852);
      v21.n64_u64[0] = *(unsigned __int64 *)(a1 + 856);
      v42.n64_u64[0] = v5;
      v22 = v4 - v19;
      v23 = v3 - v20;
      v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v25 = ((float (__fastcall *)(float))expf)(v24 * -30.0);
      v26 = 1.0;
      v27 = 1.0 - v25;
      if ( v27 <= 1.0 )
        v26 = v27;
      if ( v27 >= 0.0 )
        v28 = v26;
      else
        v28 = 0.0;
      v29.n64_u64[0] = vmul_n_f32(vsub_f32(v42, v21), v28).n64_u64[0];
      v4 = v19 + (float)(v22 * v28);
      v3 = v20 + (float)(v23 * v28);
      v5 = vadd_f32(v21, v29).n64_u64[0];
    }
LABEL_39:
    if ( *(_BYTE *)(a1 + 864) != 0 )
    {
      v30 = *(float *)(a1 + 848);
      v31 = *(float *)(a1 + 852);
      v32 = *(float *)(a1 + 856);
      v33 = v4 - v30;
      if ( (float)(v4 - v30) <= (float)(v3 - v31) )
        v33 = v3 - v31;
      v34 = v33 <= (float)(*(float *)&v5 - v32) ? *(float *)&v5 - v32 : v33;
      if ( v34 < 0.002 )
      {
        v35 = v30 - v4;
        v36 = v31 - v3;
        v37 = v32 - *(float *)&v5;
        if ( v35 <= v36 )
          v35 = v36;
        if ( v35 <= v37 )
          v35 = v37;
        if ( v35 < 0.002 )
          return;
      }
    }
    v38 = *(_QWORD *)(a1 + 824);
    *(float *)(a1 + 848) = v4;
    *(float *)(a1 + 852) = v3;
    *(_QWORD *)(a1 + 856) = v5;
    *(_BYTE *)(a1 + 864) = 1;
    if ( v38 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
        v38,
        *(_QWORD *)(a1 + 840),
        *(unsigned int *)(a1 + 832),
        0);
      v39 = *(_QWORD *)(a1 + 840);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v39 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
          v39,
          **(unsigned int **)(M_GrahamVR_GrahamVRForklift_TypeInfo + 184LL),
          0,
          *(float *)(a1 + 848),
          *(float *)(a1 + 852),
          *(float *)(a1 + 856),
          *(float *)(a1 + 860));
        if ( *(_BYTE *)(a1 + 752) == 0 )
        {
          v40 = *(_QWORD *)(a1 + 840);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v40 == 0 )
            goto LABEL_61;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
            v40,
            *(unsigned int *)(*(_QWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 184LL) + 4LL),
            0,
            *(float *)(a1 + 320),
            *(float *)(a1 + 324),
            *(float *)(a1 + 328),
            *(float *)(a1 + 332));
        }
        if ( *(_QWORD *)(a1 + 824) != 0 )
          JUMPOUT(0x62BB0D8);
      }
    }
LABEL_61:
    v41 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRForklift__IsWheelHeld(v41);
  }
}


// ===== GrahamVR.GrahamVRForklift :: private bool IsWheelHeld()
// RVA 0x3082BB0-0x3082CFC
__int64 __fastcall GrahamVR_GrahamVRForklift__IsWheelHeld(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x22
  __int64 v4; // x8
  bool v5; // w23
  unsigned __int64 v6; // x24
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v13; // x0

  if ( (unk_6E3501E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3501E = 1;
  }
  GrahamVR_GrahamVRForklift__FindHands(a1);
  v3 = *(_QWORD *)(a1 + 1016);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 24);
    v5 = (int)v4 > 0;
    if ( (int)v4 < 1 )
      return v5;
    v6 = 0;
    while ( v6 < (unsigned int)v4 )
    {
      v7 = *(_QWORD *)(v3 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
      if ( (v2 & 1) == 0 )
        goto LABEL_25;
      if ( v7 == 0 )
        goto LABEL_22;
      if ( *(_BYTE *)(v7 + 120) == 0 )
        goto LABEL_25;
      v8 = *(_QWORD *)(v7 + 112);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
        goto LABEL_25;
      v2 = *(_QWORD *)(v7 + 112);
      if ( v2 == 0 )
        goto LABEL_22;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v2, 0);
      v10 = *(_QWORD *)(a1 + 616);
      v11 = v9;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v11, v10, 0) & 1) == 0 )
      {
LABEL_25:
        LODWORD(v4) = *(_DWORD *)(v3 + 24);
        v5 = (__int64)++v6 < (int)v4;
        if ( (__int64)v6 < (int)v4 )
          continue;
      }
      return v5;
    }
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_22:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_GrahamVRForklift__FixedUpdate(v13);
}


// ===== GrahamVR.GrahamVRForklift :: private void FixedUpdate()
// RVA 0x3082CFC-0x3082D34
__int64 __fastcall GrahamVR_GrahamVRForklift__FixedUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0

  result = GrahamVR_GrahamVRForklift__SyncProxy(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( *(_BYTE *)(a1 + 752) == 0 )
  {
    result = GrahamVR_GrahamVRForklift__get_InControl(a1);
    if ( (result & 1) != 0 )
      return GrahamVR_GrahamVRForklift__Drive(a1);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void Drive()
// RVA 0x3082D34-0x30833FC
__int64 __fastcall GrahamVR_GrahamVRForklift__Drive(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s9
  float v4; // s1
  float v5; // s10
  float v6; // s2
  float v7; // s8
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s1
  float v12; // s10
  float v13; // s0
  float v14; // s8
  float v15; // s9
  float v16; // s1
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  unsigned __int64 v22; // x22
  float v23; // s9
  __int64 v24; // x21
  float v25; // s3
  float v26; // s0
  float v27; // s2
  float v28; // s2
  float v29; // s3
  float v30; // s2
  float v31; // s11
  float v32; // s12
  float v33; // s9
  float v34; // s2
  float v35; // s0
  __int64 v36; // x0
  float v37; // s1
  float v38; // s0
  __int64 v39; // x21
  _QWORD *v40; // x20
  __int64 v41; // x21
  __int64 v42; // x8
  unsigned __int64 v43; // x22
  float v44; // s8
  __int64 v45; // x21
  __int64 v46; // x20
  float v47; // s0
  float v48; // s1
  float v49; // s2
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x2

  if ( (unk_6E3501F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WheelCollider___TypeInfo);
    unk_6E3501F = 1;
  }
  v2 = *(_QWORD *)(a1 + 448);
  if ( v2 == 0 )
    goto LABEL_76;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v2, 0);
  v5 = v4;
  v7 = v6;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_76;
  v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v2, 0);
  v11 = (float)(v7 * v10) + (float)((float)(v3 * v8) + (float)(v5 * v9));
  v12 = fabsf(v11);
  if ( *(_DWORD *)(a1 + 440) == -1 )
  {
    v15 = 0.0;
    if ( v12 <= 0.6 )
      v14 = *(float *)(a1 + 188);
    else
      v14 = *(float *)(a1 + 184);
  }
  else
  {
    v13 = *(float *)(a1 + 408);
    v14 = *(float *)(a1 + 184);
    if ( v13 <= 0.02 )
    {
      v15 = 0.0;
      if ( v13 >= -0.02 )
        goto LABEL_20;
      if ( v11 > 0.5 )
      {
        v14 = -(float)(v13 * *(float *)(a1 + 180));
        goto LABEL_20;
      }
      if ( v11 > (float)-*(float *)(a1 + 172) )
      {
        v16 = *(float *)(a1 + 176) * 0.7;
        goto LABEL_19;
      }
    }
    else
    {
      if ( v11 < -0.5 )
      {
        v15 = 0.0;
        v14 = v13 * *(float *)(a1 + 180);
        goto LABEL_20;
      }
      v15 = 0.0;
      if ( v11 < *(float *)(a1 + 168) )
      {
        v16 = *(float *)(a1 + 176);
LABEL_19:
        v15 = v13 * v16;
        v14 = 0.0;
      }
    }
  }
LABEL_20:
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_WheelCollider___TypeInfo, 2);
  if ( v2 == 0 )
  {
LABEL_76:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_77;
  }
  v17 = *(_QWORD *)(a1 + 40);
  v18 = v2;
  if ( v17 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*(_QWORD *)(a1 + 40), *(_QWORD *)(*(_QWORD *)v2 + 64LL));
    if ( v19 == 0 )
      goto LABEL_77;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_75;
  *(_QWORD *)(v18 + 32) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v17);
  v20 = *(_QWORD *)(a1 + 48);
  if ( v20 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 48),
            *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v19 == 0 )
      goto LABEL_77;
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_75;
  *(_QWORD *)(v18 + 40) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v20);
  v21 = *(_QWORD *)(v18 + 24);
  if ( (int)v21 >= 1 )
  {
    v22 = 0;
    v23 = v15 * 0.5;
    while ( v22 < (unsigned int)v21 )
    {
      v24 = *(_QWORD *)(v18 + 32 + 8 * v22);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
      if ( (v2 & 1) != 0 )
      {
        if ( v24 == 0 )
          goto LABEL_76;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WheelCollider__set_motorTorque)(v24, 0, v23);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WheelCollider__set_brakeTorque)(v24, 0, v14);
      }
      LODWORD(v21) = *(_DWORD *)(v18 + 24);
      if ( (__int64)++v22 >= (int)v21 )
        goto LABEL_36;
    }
    goto LABEL_75;
  }
LABEL_36:
  v25 = *(float *)(a1 + 168);
  v26 = 0.0;
  v27 = 0.0;
  if ( v25 != 1.5 )
  {
    v28 = v25 + -1.5;
    v29 = 1.0;
    v30 = (float)(v12 + -1.5) / v28;
    if ( v30 <= 1.0 )
      v29 = v30;
    if ( v30 >= 0.0 )
      v27 = v29;
    else
      v27 = 0.0;
  }
  v31 = *(float *)(a1 + 400);
  if ( v27 >= 0.0 )
    v26 = v27;
  v33 = (float)-(float)(*(float *)(a1 + 396) * *(float *)(a1 + 192))
      * (float)((float)((float)(*(float *)(a1 + 196) + -1.0) * v26) + 1.0);
  v32 = *(float *)(a1 + 200);
  v34 = v32 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v35 = -v34;
  v36 = M_UnityEngine_WheelCollider___TypeInfo;
  v37 = vabds_f32(v33, v31);
  if ( (float)(v33 - v31) >= 0.0 )
    v35 = v34;
  v38 = v31 + v35;
  if ( v37 <= v34 )
    v38 = v33;
  *(float *)(a1 + 400) = v38;
  v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v36, 2);
  if ( v2 == 0 )
    goto LABEL_76;
  v39 = *(_QWORD *)(a1 + 56);
  v40 = (_QWORD *)v2;
  if ( v39 == 0
    || (v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 56),
                *(_QWORD *)(*(_QWORD *)v2 + 64LL))) != 0 )
  {
    if ( *((_DWORD *)v40 + 6) != 0 )
    {
      v40[4] = v39;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v40 + 4, v39);
      v41 = *(_QWORD *)(a1 + 64);
      if ( v41 == 0
        || (v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*(_QWORD *)(a1 + 64), *(_QWORD *)(*v40 + 64LL))) != 0 )
      {
        if ( (v40[3] & 0xFFFFFFFE) != 0 )
        {
          v40[5] = v41;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v40 + 5, v41);
          v42 = v40[3];
          if ( (int)v42 < 1 )
          {
LABEL_64:
            v46 = *(_QWORD *)(a1 + 448);
            v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v2 != 0 )
            {
              v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v2, 0);
              if ( v46 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
                  v46,
                  0,
                  (float)-(float)(v47 * v12) * 60.0,
                  (float)-(float)(v48 * v12) * 60.0,
                  (float)-(float)(v49 * v12) * 60.0);
                GrahamVR_GrahamVRForklift__AntiRoll(a1, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48));
                GrahamVR_GrahamVRForklift__AntiRoll(a1, *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64));
                v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                if ( v2 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v2, 0);
                  if ( byte_6E343E6[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343E6[0] = 1;
                  }
                  v2 = *(_QWORD *)(a1 + 448);
                  if ( v2 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v2, 0);
                    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                    if ( v2 != 0 )
                    {
                      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v2, 0);
                      if ( byte_6E346A5[1] == 0 )
                      {
                        v2 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                        byte_6E346A5[1] = 1;
                      }
                      v50 = *(_QWORD *)(a1 + 448);
                      if ( v50 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v50, 0);
                        JUMPOUT(0x637EBF8);
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_76;
          }
          v43 = 0;
          v44 = v14 * 0.4;
          while ( v43 < (unsigned int)v42 )
          {
            v45 = v40[v43 + 4];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0);
            if ( (v2 & 1) != 0 )
            {
              if ( v45 == 0 )
                goto LABEL_76;
              ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_WheelCollider__set_motorTorque)(v45, 0, 0.0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WheelCollider__set_brakeTorque)(v45, 0, v44);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WheelCollider__set_steerAngle)(
                v45,
                0,
                *(float *)(a1 + 400));
            }
            LODWORD(v42) = *((_DWORD *)v40 + 6);
            if ( (__int64)++v43 >= (int)v42 )
              goto LABEL_64;
          }
        }
        goto LABEL_75;
      }
      goto LABEL_77;
    }
LABEL_75:
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_76;
  }
LABEL_77:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v51, 0);
  return GrahamVR_GrahamVRForklift__AntiRoll(v52, v53, v54);
}


// ===== GrahamVR.GrahamVRForklift :: private void AntiRoll(WheelCollider l, WheelCollider r)
// RVA 0x30833FC-0x30836DC
__int64 __fastcall GrahamVR_GrahamVRForklift__AntiRoll(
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
        __int64 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int64 a18)
{
  int v21; // w8
  __int64 result; // x0
  char v23; // w0
  char v24; // w23
  char v25; // w22
  __int64 v26; // x24
  float v27; // s1
  float v28; // s8
  float v29; // s9
  float v30; // s0
  float v31; // s10
  float v32; // s11
  __int64 v33; // x24
  float v34; // s1
  float v35; // s8
  float v36; // s9
  float v37; // s0
  __int64 v38; // x23
  __int64 v39; // x0
  float v40; // s8
  float v41; // s1
  float v42; // s9
  float v43; // s2
  float v44; // s10
  __int64 v45; // x0
  float v46; // s0
  float v47; // s1
  float v48; // s2
  __int64 v49; // x20
  __int64 v50; // x0
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  __int64 v56; // x0
  float v57; // s0
  float v58; // s1
  float v59; // s2
  __int64 v60; // x0
  __int64 v61; // x1

  if ( (unk_6E35020 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35020 = 1;
  }
  a18 = 0;
  a13 = 0;
  v21 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a9 = 0u;
  a10 = 0u;
  a11 = 0u;
  a12 = 0u;
  a14 = 0u;
  a15 = 0u;
  a16 = 0u;
  a17 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( a2 == 0 )
        goto LABEL_31;
      v23 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_WheelCollider__GetGroundHit)(a2, &a14, 0);
      if ( a3 == 0 )
        goto LABEL_31;
      v24 = v23;
      result = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_WheelCollider__GetGroundHit)(
                 a3,
                 &a9,
                 0);
      v25 = result;
      if ( (v24 & 1) != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
        ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_WheelHit__get_point)(&a14, 0);
        if ( v26 == 0 )
          goto LABEL_31;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v26, 0);
        v28 = v27;
        v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_WheelCollider__get_radius)(a2, 0);
        v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_WheelCollider__get_suspensionDistance)(a2, 0);
        if ( v30 < 0.01 )
          v30 = 0.01;
        v31 = (float)((float)-v28 - v29) / v30;
        if ( (v25 & 1) == 0 )
        {
          v32 = (float)(v31 + -1.0) * *(float *)(a1 + 204);
LABEL_22:
          v38 = *(_QWORD *)(a1 + 448);
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
          if ( v39 != 0 )
          {
            v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v39, 0);
            v42 = v41;
            v44 = v43;
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
            if ( v45 == 0 )
              goto LABEL_31;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v45, 0);
            if ( v38 == 0 )
              goto LABEL_31;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float))UnityEngine_Rigidbody__AddForceAtPosition_0)(
                       v38,
                       0,
                       -(float)(v32 * v40),
                       -(float)(v32 * v42),
                       -(float)(v32 * v44),
                       v46,
                       v47,
                       v48);
            if ( (v25 & 1) == 0 )
              return result;
LABEL_26:
            v49 = *(_QWORD *)(a1 + 448);
            v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
            if ( v50 != 0 )
            {
              v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v50, 0);
              v53 = v52;
              v55 = v54;
              v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
              if ( v56 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v56, 0);
                if ( v49 != 0 )
                  return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float))UnityEngine_Rigidbody__AddForceAtPosition_0)(
                           v49,
                           0,
                           v32 * v51,
                           v32 * v53,
                           v32 * v55,
                           v57,
                           v58,
                           v59);
              }
            }
          }
LABEL_31:
          v60 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_GrahamVRForklift__MeshFix(v60, v61);
        }
      }
      else
      {
        v31 = 1.0;
        if ( (result & 1) == 0 )
          return result;
      }
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
      ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_WheelHit__get_point)(&a9, 0);
      if ( v33 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v33, 0);
      v35 = v34;
      v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_WheelCollider__get_radius)(a3, 0);
      v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_WheelCollider__get_suspensionDistance)(a3, 0);
      if ( v37 < 0.01 )
        v37 = 0.01;
      v32 = *(float *)(a1 + 204) * (float)(v31 - (float)((float)((float)-v35 - v36) / v37));
      if ( (v24 & 1) == 0 )
        goto LABEL_26;
      goto LABEL_22;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private Quaternion MeshFix(int i)
// RVA 0x30836DC-0x3083A38
void __fastcall GrahamVR_GrahamVRForklift__MeshFix(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x23
  __int64 v13; // x23
  __int64 v14; // x25
  unsigned __int64 v15; // x26
  __int64 v16; // x29
  __int64 v17; // x24
  int32x4_t v18; // q0
  unsigned __int32 v19; // s1
  unsigned __int32 v20; // s2
  unsigned __int32 v21; // s3
  __n128 v22; // q0
  unsigned __int32 v23; // s3
  int32x4_t v24; // q6
  float32x4_t v25; // q4
  unsigned __int32 v26; // s2
  unsigned __int32 v27; // s1
  int32x4_t v28; // q2
  float32x4_t v29; // q1
  float32x4_t v30; // q3
  int32x4_t v31; // q7
  int32x4_t v32; // q2
  float32x4_t v33; // q0
  float32x4_t v34; // q1
  int8x16_t v35; // q3
  float32x4_t v36; // q6
  float32x4_t v37; // q4
  float32x4_t v38; // q0
  float32x4_t *v39; // x8
  __int64 v40; // x0
  __int64 v41; // x0
  unsigned __int32 v42; // [xsp+0h] [xbp+0h]
  unsigned __int32 v43; // [xsp+10h] [xbp+10h]
  int32x4_t v44; // [xsp+20h] [xbp+20h]
  unsigned __int32 v45; // [xsp+30h] [xbp+30h]

  if ( (unk_6E35022 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    unk_6E35022 = 1;
  }
  v4 = a1[136];
  if ( v4 != 0 )
  {
LABEL_33:
    if ( *(_DWORD *)(v4 + 24) > a2 )
      return;
LABEL_34:
    v7 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_35;
  }
  v5 = a1 + 136;
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 4);
  a1[136] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 136, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 4);
  if ( v7 != 0 )
  {
    v8 = a1[9];
    v9 = v7;
    if ( v8 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[9], *(_QWORD *)(*(_QWORD *)v7 + 64LL));
      if ( v10 == 0 )
        goto LABEL_36;
    }
    if ( *(_DWORD *)(v9 + 24) != 0 )
    {
      *(_QWORD *)(v9 + 32) = v8;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, v8);
      v11 = a1[10];
      if ( v11 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[10], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
        if ( v10 == 0 )
          goto LABEL_36;
      }
      if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v9 + 40) = v11;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 40, v11);
        v12 = a1[11];
        if ( v12 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[11], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
          if ( v10 == 0 )
            goto LABEL_36;
        }
        if ( *(_DWORD *)(v9 + 24) > 2u )
        {
          *(_QWORD *)(v9 + 48) = v12;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 48, v12);
          v13 = a1[12];
          if ( v13 != 0 )
          {
            v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[12], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
            if ( v10 == 0 )
              goto LABEL_36;
          }
          if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v9 + 56) = v13;
            v14 = v9 + 32;
            ((void (*)(void))unk_2D838E4)();
            v15 = 0;
            while ( v15 < *(unsigned int *)(v9 + 24) )
            {
              v16 = *v5;
              v17 = *(_QWORD *)(v14 + 8 * v15);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
              if ( (v7 & 1) != 0 )
              {
                v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                if ( v7 == 0 )
                  goto LABEL_35;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
                ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                if ( v15 >= *(unsigned int *)(v9 + 24) )
                  goto LABEL_34;
                v7 = *(_QWORD *)(v14 + 8 * v15);
                v42 = v21;
                v43 = v20;
                v44 = v18;
                v45 = v19;
                if ( v7 == 0 )
                  goto LABEL_35;
                v22 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
                v22.n128_u32[1] = v23;
                v24 = v44;
                v24.n128_u32[1] = v42;
                v25 = vextq_s8(vdupq_lane_s32((int32x2_t)v22.n128_u64[0], 1), v22, 4u);
                v22.n128_u32[2] = v26;
                v24.n128_u32[2] = v43;
                v25.n128_u32[1] = v27;
                v28 = vextq_s8(v22, v22, 4u);
                v29 = vdupq_lane_s32((int32x2_t)__PAIR64__(v45, v42), 0);
                v22.n128_u32[3] = v23;
                v30 = v24;
                v31 = v24;
                v24.n128_u32[0] = v45;
                v29.n128_u32[1] = v45;
                v30.n128_u32[3] = v44.n128_u32[0];
                v31.n128_u32[2] = v45;
                v32 = vuzp2q_s32(v28, vdupq_lane_s32((int32x2_t)v25.n128_u64[0], 1));
                v33 = vmulq_f32(v29, v22);
                v34 = vmulq_f32(v30, v25);
                v35 = vuzp1q_s32(v24, v31);
                v36 = vmulq_f32(v35, v32);
                v37 = vaddq_f32(vaddq_f32(v33, v34), v36);
                v37.n128_u32[3] = vsubq_f32(vsubq_f32(v33, v34), v36).n128_u32[3];
                v38 = vsubq_f32(
                        v37,
                        vmulq_f32(
                          vextq_s8(vextq_s8(v35, v35, 0xCu), v35, 8u),
                          vrev64q_s32(vuzp1q_s32(v32, vzip1q_s32(v32, v32)))));
              }
              else
              {
                if ( unk_6E343E4 == 0 )
                {
                  v7 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                  unk_6E343E4 = 1;
                }
                v38 = *(float32x4_t *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
              }
              if ( v16 == 0 )
                goto LABEL_35;
              if ( v15 >= *(unsigned int *)(v16 + 24) )
                break;
              v39 = (float32x4_t *)(v16 + 16 * v15++);
              v39[2] = v38;
              if ( v15 == 4 )
              {
                v4 = *v5;
                if ( *v5 == 0 )
                  goto LABEL_35;
                goto LABEL_33;
              }
            }
          }
        }
      }
    }
    goto LABEL_34;
  }
LABEL_35:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
LABEL_36:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v10);
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
  GrahamVR_GrahamVRForklift__Dev(v41);
}


// ===== GrahamVR.GrahamVRForklift :: private static InputDevice Dev(bool left)
// RVA 0x3083A38-0x3083A4C
void GrahamVR_GrahamVRForklift__Dev()
{
  JUMPOUT(0x65FE244);
}


// ===== GrahamVR.GrahamVRForklift :: private static float Axis1(bool left, InputFeatureUsage<float> u)
// RVA 0x3083A4C-0x3083B08
float __fastcall GrahamVR_GrahamVRForklift__Axis1(
        char a1,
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
  __int64 v14; // x0
  __int64 v15; // x1
  char v16; // w0
  float result; // s0
  char v18; // w0

  if ( (unk_6E35024 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E35024 = 1;
  }
  a9 = 0;
  a10 = 0;
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (a1 & 1) != 0 )
    v14 = 4;
  else
    v14 = 5;
  a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v14, 0);
  a10 = v15;
  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0);
  result = 0.0;
  if ( (v16 & 1) != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64 *, __int64, char *, _QWORD, double))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
            &a9,
            a2,
            (char *)&a12 + 4,
            0,
            0.0);
    result = 0.0;
    if ( (v18 & 1) != 0 )
      return *((float *)&a12 + 1);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private static bool Button(bool left, InputFeatureUsage<bool> u)
// RVA 0x3083B08-0x3083BC8
__int64 __fastcall GrahamVR_GrahamVRForklift__Button(
        char a1,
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
  __int64 v14; // x0
  __int64 v15; // x1
  unsigned __int8 v16; // w0

  if ( (unk_6E35025 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E35025 = 1;
  }
  a9 = 0;
  a10 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (a1 & 1) != 0 )
    v14 = 4;
  else
    v14 = 5;
  a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v14, 0);
  a10 = v15;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0) & 1) == 0 )
    return 0;
  v16 = ((__int64 (__fastcall *)(__int64 *, __int64, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
          &a9,
          a2,
          (char *)&a12 + 4,
          0);
  return v16 & (BYTE4(a12) != 0);
}


// ===== GrahamVR.GrahamVRForklift :: private static Vector2 Stick(bool left)
// RVA 0x3083BC8-0x3083CCC
float __fastcall GrahamVR_GrahamVRForklift__Stick(
        char a1,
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
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x0
  __int64 *v16; // x19

  if ( (unk_6E35026 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E35026 = 1;
  }
  a11 = 0;
  a12 = 0;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (a1 & 1) != 0 )
    v13 = 4;
  else
    v13 = 5;
  a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v13, 0);
  a12 = v14;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0) & 1) == 0 )
    goto LABEL_12;
  v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v16 = &a10;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_2)(
          &a11,
          *(_QWORD *)(*(_QWORD *)(v15 + 184) + 136LL),
          &a10,
          0)
      & 1) == 0 )
  {
LABEL_12:
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v16 = *(__int64 **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  }
  return *(float *)v16;
}


// ===== GrahamVR.GrahamVRForklift :: private bool HandOnWheel(GrahamVRGrabPhysics h, out float angle)
// RVA 0x3083CCC-0x3084050
__int64 __fastcall GrahamVR_GrahamVRForklift__HandOnWheel(
        __int64 a1,
        __int64 a2,
        float *a3,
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
        __int64 a19,
        __int64 a20,
        unsigned __int64 a21,
        float a22)
{
  __int64 v17; // x22
  int v18; // w8
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  int v25; // w23
  __int64 v26; // x0
  __int64 v27; // x22
  float v28; // s0
  __int64 v29; // x0
  float v30; // s8
  float v31; // s1
  float v32; // s9
  float v33; // s2
  float v34; // s10
  float v35; // s0
  float v36; // s8
  float v37; // s9
  float v38; // s10
  float *v39; // x8
  __int64 v40; // x0
  float v41; // s0
  float v42; // s1
  float v43; // s2
  __int64 v44; // x0
  float v45; // s12
  float v46; // s13
  float v47; // s11
  float v48; // s1
  float v49; // s12
  float v50; // s2
  float v51; // s13
  float v52; // s0
  float v53; // s15
  float v54; // s8
  float v55; // s9
  float v56; // s11
  float v57; // s12
  float v58; // s13
  __int64 v59; // x0
  int v60; // s1
  float v61; // s2
  __int64 v63; // x0

  if ( (unk_6E35027 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35027 = 1;
  }
  v17 = *(_QWORD *)(a1 + 104);
  a22 = 0.0;
  a21 = 0;
  v18 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *a3 = 0.0;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 0;
  if ( a2 != 0 )
  {
    v25 = *(_DWORD *)(a2 + 60);
    v26 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v27 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 128LL);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
    GrahamVR_GrahamVRForklift__Axis1(v25 == 0, v27, v19, v20, v21, v22, v23, v24);
    if ( v28 < 0.55 )
      return 0;
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v29 != 0 )
    {
      v30 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
              v29,
              0,
              *(float *)(a1 + 112),
              *(float *)(a1 + 116),
              *(float *)(a1 + 120));
      v32 = v31;
      v34 = v33;
      a21 = __PAIR64__(LODWORD(v31), LODWORD(v30));
      a22 = v33;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v35 = sqrtf((float)(v34 * v34) + (float)((float)(v30 * v30) + (float)(v32 * v32)));
      if ( v35 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v39 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v36 = *v39;
        v37 = v39[1];
        v38 = v39[2];
      }
      else
      {
        v36 = v30 / v35;
        v37 = v32 / v35;
        v38 = v34 / v35;
      }
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
      if ( v40 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
        v44 = *(_QWORD *)(a1 + 104);
        if ( v44 != 0 )
        {
          v45 = v42;
          v46 = v43;
          v47 = v41 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
          v49 = v45 - v48;
          v51 = v46 - v50;
          v52 = (float)(v38 * v51) + (float)((float)(v36 * v47) + (float)(v37 * v49));
          if ( fabsf(v52) <= 0.14 )
          {
            v53 = v36 * v52;
            v54 = v37 * v52;
            v55 = v38 * v52;
            if ( byte_6E343E2[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343E2[0] = 1;
            }
            v56 = v47 - v53;
            v57 = v49 - v54;
            v58 = v51 - v55;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( sqrtf((float)(v58 * v58) + (float)((float)(v56 * v56) + (float)(v57 * v57))) <= (float)((float)(*(float *)(a1 + 124) * *(float *)(a1 + 456)) + 0.14) )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( v59 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v59, 0);
                LODWORD(a21) = ((float (__fastcall *)(_QWORD))loc_2F0D398)(0);
                HIDWORD(a21) = v60;
                a22 = v61;
                ((void (__fastcall *)(unsigned __int64 *, _QWORD))unk_2EC4750)(&a21, 0);
                *a3 = ((float (__fastcall *)(_QWORD))loc_2F7474C)(0);
                return 1;
              }
              goto LABEL_36;
            }
          }
          return 0;
        }
      }
    }
  }
LABEL_36:
  v63 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForklift__get_EnterProgress(v63);
}


// ===== GrahamVR.GrahamVRForklift :: public float get_EnterProgress()
// RVA 0x3084050-0x3084058
float __fastcall GrahamVR_GrahamVRForklift__get_EnterProgress(__int64 a1)
{
  return *(float *)(a1 + 1100);
}


// ===== GrahamVR.GrahamVRForklift :: private void set_EnterProgress(float value)
// RVA 0x3084058-0x3084060
__int64 __fastcall GrahamVR_GrahamVRForklift__set_EnterProgress(__int64 result, float a2)
{
  *(float *)(result + 1100) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private static void Haptic(float a, float t)
// RVA 0x3084060-0x3084184
__int64 __fastcall GrahamVR_GrahamVRForklift__Haptic(
        float a1,
        float a2,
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
  __int64 result; // x0
  int v15; // w8
  __int64 v16; // x19
  unsigned __int64 v17; // x20
  int v18; // w24
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x0

  if ( (unk_6E35031 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E35031 = 1;
  }
  a11 = 0;
  a12 = 0;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 2);
  if ( result == 0 )
    goto LABEL_18;
  v15 = *(_DWORD *)(result + 24);
  v16 = result;
  if ( v15 == 0 )
  {
LABEL_17:
    result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_18:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRForklift__Enter(v21);
  }
  *(_BYTE *)(result + 32) = 1;
  if ( v15 >= 1 )
  {
    v17 = 0;
    while ( v17 < (unsigned int)v15 )
    {
      v18 = *(unsigned __int8 *)(v16 + 32 + v17);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v18 != 0 )
        v19 = 4;
      else
        v19 = 5;
      a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v19, 0);
      a12 = v20;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
      if ( (result & 1) != 0 )
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                   &a11,
                   0,
                   0,
                   a1,
                   a2);
      v15 = *(_DWORD *)(v16 + 24);
      if ( (__int64)++v17 >= v15 )
        return result;
    }
    goto LABEL_17;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void Enter()
// RVA 0x3084184-0x3084DE0
// local variable allocation has failed, the output may be wrong!
float __fastcall GrahamVR_GrahamVRForklift__Enter(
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
        __int64 *a26,
        __int128 *a27,
        __int64 a28,
        __int128 *a29,
        __int64 a30,
        __int128 a31,
        __int64 a32,
        __int128 a33,
        __int64 a34)
{
  __int64 *v34; // x21
  _QWORD *v35; // x27
  __int64 *v36; // x20
  __int64 LocalMove; // x23
  float result; // s0
  __int64 *v40; // x22
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x1
  __int64 v44; // x21
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 *v47; // x23
  __int64 v48; // x0
  __int64 v49; // x0
  int v50; // w8
  int v51; // w8
  __int64 v52; // x8
  int v53; // w2
  int v54; // w9
  __int64 v55; // x0
  __int64 v56; // x22
  __int128 v57; // q0
  __int64 v58; // x23
  int v59; // w23
  float v60; // s11
  float v61; // s2
  float v62; // s13
  float v63; // s1
  float v64; // s8
  float v65; // s1
  float v66; // s9
  float v67; // s2
  float v68; // s10
  float v69; // s8
  float v70; // s1
  float v71; // s9
  float v72; // s2
  float v73; // s10
  float v74; // s0
  float v75; // s1
  float v76; // s2
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float v80; // s8
  float v81; // s1
  float v82; // s10
  float v83; // s2
  float v84; // s9
  float v85; // s3
  float v86; // s14
  float v87; // s0
  float v88; // s1
  float v89; // s2
  float v90; // s15
  float v91; // s12
  long double v92; // q0
  float v93; // s1
  float v94; // s2
  float v95; // s0
  float v96; // s1
  float v97; // s2
  float v98; // s15
  float v99; // s2
  float v100; // s1
  float v101; // s11
  float v102; // s3
  float v103; // s13
  float v104; // s14
  float v105; // s2
  float v106; // s1
  float v107; // s0
  float v108; // s1
  float v109; // s10
  float v110; // s8
  float v111; // s9
  float v112; // s1
  float v113; // s15
  float v114; // s0
  float v115; // s2
  float v116; // s0
  float v117; // s0
  int v118; // s1
  int v119; // s2
  float v120; // s1
  float v121; // s2
  float v122; // s3
  float v123; // s13
  float v124; // s14
  float v125; // s12
  float v126; // s15
  float v127; // s8
  float v128; // s1
  float v129; // s9
  float v130; // s2
  float v131; // s10
  float v132; // s3
  float v133; // s11
  float v134; // s0
  float v135; // s3
  float v136; // s1
  float v137; // s2
  float v138; // s10
  int v139; // s1
  int v140; // s8
  int v141; // s2
  int v142; // s9
  float v143; // s0
  float v144; // s1
  float v145; // s2
  float v146; // s3
  long double v147; // q0
  unsigned __int32 v148; // s1
  unsigned int v149; // s2
  float v150; // s3
  __int64 v151; // x0
  int32x4_t v152; // q0
  int32x4_t v153; // q4
  unsigned __int32 v154; // s1
  int32x4_t v155; // q1
  unsigned __int32 v156; // s2
  float32x4_t v157; // q2
  int32x4_t v158; // q3
  int32x4_t v159; // q5
  int32x4_t v160; // q3
  float32x4_t v161; // q2
  int32x4_t v162; // q1
  float32x4_t v163; // q4
  int8x16_t v164; // q0
  int8x16_t v165; // q5
  float32x4_t v166; // q3
  float32x4_t v167; // q6
  float32x4_t v168; // q2
  float32x4_t v169; // q4
  float32x4_t v170; // q5
  __int64 v171; // x1
  __int64 v172; // x2
  __int64 v173; // x3
  __int64 v174; // x4
  __int64 v175; // x5
  __int64 v176; // x6
  __int64 v177; // x7
  __int64 v178; // x0
  int v179; // w1
  int v180; // w23
  __int64 v181; // x22
  __int64 v182; // x0
  float v183; // s0
  float v184; // s1
  float v185; // s2
  float v186; // [xsp+Ch] [xbp+Ch]
  float v187; // [xsp+10h] [xbp+10h]
  float v188; // [xsp+14h] [xbp+14h]
  float v189; // [xsp+18h] [xbp+18h]
  float v190; // [xsp+1Ch] [xbp+1Ch]
  float v191; // [xsp+20h] [xbp+20h]
  float v192; // [xsp+24h] [xbp+24h]
  float v193; // [xsp+28h] [xbp+28h]
  float v194; // [xsp+2Ch] [xbp+2Ch]
  float v195; // [xsp+30h] [xbp+30h]
  unsigned __int32 v196; // [xsp+30h] [xbp+30h]
  float v197; // [xsp+40h] [xbp+40h]
  unsigned int v198; // [xsp+40h] [xbp+40h]
  float v199; // [xsp+60h] [xbp+60h]
  unsigned int v200; // [xsp+60h] [xbp+60h]
  float v201; // [xsp+70h] [xbp+70h]
  float v202; // [xsp+70h] [xbp+70h]

  v36 = (_QWORD *)&unk_6E35000;
  if ( (unk_6E35029 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRTurn___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRGrabPhysics__float__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35029 = 1;
  }
  a33 = 0u;
  a34 = 0;
  a31 = 0u;
  a32 = 0;
  LocalMove = GrahamVR_GrahamVRForklift__FindLocalMove();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(LocalMove, 0, 0) & 1) != 0 )
    return result;
  v40 = (__int64 *)(a1 + 880);
  *(_QWORD *)(a1 + 880) = LocalMove;
  v41 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 880, LocalMove);
  if ( LocalMove == 0 )
    goto LABEL_117;
  v42 = *(_QWORD *)(LocalMove + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) != 0 )
    v43 = *(_QWORD *)(LocalMove + 160);
  else
    v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            LocalMove,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  v36 = (__int64 *)(a1 + 872);
  *(_QWORD *)(a1 + 872) = v43;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 872);
  v44 = *(_QWORD *)(a1 + 872);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0) & 1) != 0 )
    return result;
  v34 = (__int64 *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                     LocalMove,
                     M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0);
  if ( (v41 & 1) != 0 )
  {
    if ( v34 == nullptr )
      goto LABEL_117;
    v45 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(v34, 0);
  }
  else
  {
    v45 = *(_QWORD *)(LocalMove + 168);
  }
  v34 = (__int64 *)(a1 + 896);
  *(_QWORD *)(a1 + 896) = v45;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 896);
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          LocalMove,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRTurn___);
  v47 = (__int64 *)(a1 + 888);
  *(_QWORD *)(a1 + 888) = v46;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 888, v46);
  if ( (GrahamVR_GrahamVRForklift__get_Networked(a1) & 1) != 0 )
  {
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( v41 == 0 )
      goto LABEL_117;
    if ( *(_BYTE *)(v41 + 104) == 0 )
    {
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v41 == 0 )
        goto LABEL_117;
      ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonView__RequestOwnership)(v41, 0);
    }
  }
  *(_BYTE *)(a1 + 866) = 1;
  v48 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v48 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v49 = *(_QWORD *)(v48 + 184);
  *(_QWORD *)(v49 + 8) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 8, a1);
  if ( (GrahamVR_GrahamVRForklift__get_Networked(a1) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v41 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v41 == 0 )
      goto LABEL_117;
    v50 = *(_DWORD *)(v41 + 24);
  }
  else
  {
    v50 = 0;
  }
  v41 = *(_QWORD *)(a1 + 1024);
  *(_DWORD *)(a1 + 440) = v50;
  if ( v41 == 0
    || (((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float___Clear)(
          v41,
          M_Method_System_Collections_Generic_Dictionary_GrahamVRGrabPhysics__float__Clear__),
        v41 = *v40,
        *v40 == 0) )
  {
LABEL_117:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v41);
    v55 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(v40);
    goto LABEL_118;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v41, 0, 0);
  v40 = (__int64 *)*v47;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) != 0 )
  {
    v41 = *v47;
    if ( *v47 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v41, 0, 0);
      goto LABEL_41;
    }
    goto LABEL_117;
  }
LABEL_41:
  v41 = *v36;
  if ( *v36 == 0 )
    goto LABEL_117;
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v41, 0);
  v40 = *(__int64 **)(a1 + 872);
  v51 = byte_6E343DF[0];
  *(_BYTE *)(a1 + 404) = v41 & 1;
  if ( v51 == 0 )
  {
    v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v40 == nullptr )
    goto LABEL_117;
  ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
    v40,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v41 = *v36;
  if ( *v36 == 0 )
    goto LABEL_117;
  v41 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v41, 1, 0);
  v52 = *(_QWORD *)(a1 + 1008);
  if ( v52 == 0 )
    goto LABEL_117;
  v53 = *(_DWORD *)(v52 + 24);
  v54 = *(_DWORD *)(v52 + 28) + 1;
  *(_DWORD *)(v52 + 24) = 0;
  *(_DWORD *)(v52 + 28) = v54;
  if ( v53 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v52 + 16), 0);
  v41 = *v36;
  if ( *v36 == 0 )
    goto LABEL_117;
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
  if ( v41 == 0 )
    goto LABEL_117;
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v41, 0);
  if ( v41 == 0 )
    goto LABEL_117;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
    v41,
    1,
    *(_QWORD *)(a1 + 1008),
    M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
  v41 = *(_QWORD *)(a1 + 1008);
  if ( v41 == 0 )
    goto LABEL_117;
  a20 = a1 + 916;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a28,
    v41,
    M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
  a33 = *(_OWORD *)&a28;
  a34 = a30;
  v35 = &M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__;
  a26 = nullptr;
  a27 = &a33;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a33,
            M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
        & 1) == 0 )
    {
      v59 = 16;
      v40 = a26;
      goto LABEL_69;
    }
    v55 = *(_QWORD *)(a1 + 608);
    if ( v55 == 0 )
      break;
    v56 = a34;
    ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a28);
    v57 = *(_OWORD *)&a28;
    a28 = 0;
    a29 = &a31;
    a31 = v57;
    a32 = a30;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a31,
               M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
           & 1) != 0 )
    {
      v58 = a32;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v56, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(v56, v58, 1, 0);
        }
      }
    }
    v40 = nullptr;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a31,
      M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
  }
LABEL_118:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v55);
  while ( 1 )
  {
    v178 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(v40);
    v180 = v179;
    v181 = v178;
    ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a28);
    if ( v180 != 1 )
      break;
    v40 = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v181);
    a26 = v40;
    ((void (*)(void))__cxa_end_catch)();
    v59 = 0;
LABEL_69:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a27, *v35);
    if ( v40 == nullptr )
    {
      if ( (v59 | 0x10) != 0x10 )
        return result;
      v40 = *(__int64 **)(a1 + 144);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) != 0 )
      {
        v41 = *(_QWORD *)(a1 + 144);
        if ( v41 == 0 )
          goto LABEL_117;
      }
      else
      {
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v41 == 0 )
          goto LABEL_117;
      }
      v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v41, 0);
      v62 = v61;
      v40 = (__int64 *)*v34;
      v201 = v63;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) != 0 )
      {
        v41 = *v34;
        if ( *v34 == 0 )
          goto LABEL_117;
      }
      else
      {
        v41 = *v36;
        if ( *v36 == 0 )
          goto LABEL_117;
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
        if ( v41 == 0 )
          goto LABEL_117;
      }
      v64 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v41, 0);
      v66 = v65;
      v68 = v67;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v69 = GrahamVR_GrahamVRForklift__Flat(v64, v66, v68);
      v71 = v70;
      v73 = v72;
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v41 != 0 )
      {
        v74 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v41, 0);
        v77 = GrahamVR_GrahamVRForklift__Flat(v74, v75, v76);
        v80 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                0,
                v69,
                v71,
                v73,
                v77,
                v78,
                v79);
        v82 = v81;
        v84 = v83;
        v86 = v85;
        v40 = (__int64 *)*v34;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) != 0 )
        {
          v41 = *v34;
          if ( *v34 == 0 )
            goto LABEL_117;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v41, 0);
        }
        else
        {
          v41 = *v36;
          if ( *v36 == 0 )
            goto LABEL_117;
          v87 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v41, 0);
        }
        v90 = v87;
        v91 = v88;
        v41 = *v36;
        v199 = v89;
        if ( *v36 != 0 )
        {
          v92 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v41, 0);
          v197 = v90;
          v95 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v80,
                  v82,
                  v84,
                  v86,
                  *(float *)&v92 - v90,
                  v93 - v91,
                  v94 - v199);
          v41 = *v36;
          v194 = v97;
          v195 = v95;
          if ( *v36 != 0 )
          {
            v98 = v96;
            v188 = v86;
            v189 = v82;
            v190 = v84;
            v191 = v80;
            v192 = v62;
            v193 = v60;
            v186 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v41, 0);
            v187 = v99;
            v101 = v100;
            v103 = v102;
            v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v41 != 0 )
            {
              v104 = v91 + v98;
              ((void (__fastcall *)(__int64, _QWORD, double, float, double))UnityEngine_Transform__TransformPoint_0)(
                v41,
                0,
                0.0,
                *(float *)(a1 + 152),
                0.0);
              v41 = *(_QWORD *)(a1 + 872);
              v105 = v201 + (float)(v91 - (float)(v91 + v98));
              v107 = v106 + -0.2;
              v108 = v105 - (float)(v106 + -0.2);
              v109 = v105 <= v107 ? 0.0 : v108;
              if ( v41 != 0 )
              {
                v110 = *(float *)(a1 + 1044);
                v111 = *(float *)(a1 + 1048);
                v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
                if ( v41 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v41, 0);
                  v113 = v112;
                  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                  if ( v41 != 0 )
                  {
                    v114 = 0.3;
                    if ( v113 >= 0.3 )
                      v114 = v113;
                    v115 = (float)(v201 - v104) - v109;
                    v116 = v201 + (float)((float)(v110 + v111) * v114);
                    v117 = (float)(v91 + v115) <= v116 ? 0.0 : (float)(v91 + v115) - v116;
                    *(float *)(a1 + 904) = ((float (__fastcall *)(float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                                             (float)(v193 - v197) + (float)(v197 + v195),
                                             v104 + (float)(v115 - v117),
                                             (float)(v192 - v199) + (float)(v199 + v194));
                    *(_DWORD *)(a1 + 908) = v118;
                    *(_DWORD *)(a1 + 912) = v119;
                    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                    if ( v41 != 0 )
                    {
                      v120 = (float)(v190 * v186) + (float)((float)(v188 * v101) + (float)(v189 * v103));
                      v121 = (float)(v191 * v101) + (float)((float)(v188 * v187) + (float)(v190 * v103));
                      v122 = (float)((float)(v188 * v103) - (float)(v191 * v186)) - (float)(v189 * v101);
                      v123 = (float)((float)(v189 * v187) + (float)((float)(v188 * v186) + (float)(v191 * v103)))
                           - (float)(v190 * v101);
                      v124 = v120 - (float)(v191 * v187);
                      v125 = v121 - (float)(v189 * v186);
                      v126 = v122 - (float)(v190 * v187);
                      v127 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v41, 0);
                      v129 = v128;
                      v131 = v130;
                      v133 = v132;
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      GrahamVR_GrahamVRForklift__YawOnly(v127, v129, v131, v133);
                      v134 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                      *(float *)(a1 + 916) = (float)((float)(v125 * v136)
                                                   + (float)((float)(v123 * v135) + (float)(v126 * v134)))
                                           - (float)(v124 * v137);
                      *(float *)(a1 + 920) = (float)((float)(v123 * v137)
                                                   + (float)((float)(v124 * v135) + (float)(v126 * v136)))
                                           - (float)(v125 * v134);
                      *(float *)(a1 + 924) = (float)((float)(v124 * v134)
                                                   + (float)((float)(v125 * v135) + (float)(v126 * v137)))
                                           - (float)(v123 * v136);
                      *(float *)(a1 + 928) = (float)((float)((float)(v126 * v135) - (float)(v123 * v134))
                                                   - (float)(v124 * v136))
                                           - (float)(v125 * v137);
                      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                      if ( *(_QWORD *)(a1 + 872) != 0 )
                      {
                        v34 = (__int64 *)v41;
                        v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(
                                *(_QWORD *)(a1 + 872),
                                0);
                        if ( v34 != nullptr )
                        {
                          v138 = ((float (__fastcall *)(__int64 *, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                   v34,
                                   0);
                          v140 = v139;
                          v142 = v141;
                          v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                          if ( v41 != 0 )
                          {
                            v143 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v41, 0);
                            GrahamVR_GrahamVRForklift__YawOnly(v143, v144, v145, v146);
                            v147 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                            v41 = *v36;
                            v196 = v148;
                            v198 = v149;
                            v200 = LODWORD(v147);
                            v202 = v150;
                            if ( *v36 != 0 )
                            {
                              v151 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(
                                       v41,
                                       0);
                              v153 = v152;
                              *(_DWORD *)(a1 + 944) = 0;
                              *(_WORD *)(a1 + 940) = 1;
                              v153.n128_u32[1] = v154;
                              *(_BYTE *)(a1 + 1004) = 0;
                              *(float *)(a1 + 948) = v138;
                              *(_DWORD *)(a1 + 952) = v140;
                              *(_DWORD *)(a1 + 956) = v142;
                              v155 = v153;
                              v155.n128_u32[2] = v156;
                              v157 = v155;
                              v157.n128_u32[3] = v158.n128_u32[0];
                              v158.n128_u32[1] = v196;
                              v159.n128_u64[0] = v158.n128_u64[0];
                              v159.n128_u64[1] = __PAIR64__(v200, v198);
                              v160 = vzip1q_s32(vtrn2q_s32(v158, v153), v153);
                              v161 = vmulq_n_f32(v157, v202);
                              v162 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v159, v155), v159));
                              v163 = vmulq_f32(v159, vextq_s8(v159, vzip1q_s32(vzip1q_s32(v159, v152), v159), 0xCu));
                              v164 = vzip1q_s32(v152, v162);
                              v165 = vzip2q_s32(vuzp1q_s32(v160, v160), v159);
                              v166 = vmulq_f32(v162, v160);
                              v167 = vaddq_f32(v161, v163);
                              v168 = vsubq_f32(v161, v163);
                              v169 = vextq_s8(v165, v165, 8u);
                              v170 = vaddq_f32(v167, v166);
                              *(_QWORD *)(a1 + 960) = *(_QWORD *)(a1 + 904);
                              v170.n128_u32[3] = vsubq_f32(v168, v166).n128_u32[3];
                              v168.n128_u32[0] = *(_DWORD *)(a1 + 912);
                              *(_OWORD *)(a20 + 72) = *(_OWORD *)a20;
                              *(_DWORD *)(a1 + 968) = v168.n128_u32[0];
                              *(float32x4_t *)(a20 + 56) = vsubq_f32(
                                                             v170,
                                                             vmulq_f32(v169, vextq_s8(vzip1q_s32(v162, v164), v164, 8u)));
                              GrahamVR_GrahamVRForklift__Haptic(v151, v171, v172, v173, v174, v175, v176, v177);
                              return result;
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
        }
      }
      goto LABEL_117;
    }
  }
  ((void (__fastcall *)(__int64 **))unk_296AF3C)(&a26);
  v182 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v181);
  v183 = ((float (__fastcall *)(__int64))unk_296A100)(v182);
  return GrahamVR_GrahamVRForklift__Flat(v183, v184, v185);
}


// ===== GrahamVR.GrahamVRForklift :: private static Vector3 Flat(Vector3 v)
// RVA 0x3084DE0-0x3084F08
__int64 __fastcall GrahamVR_GrahamVRForklift__Flat(long double a1, double a2, float a3)
{
  float v3; // s9
  __int64 result; // x0
  long double v5; // [xsp+0h] [xbp+0h]
  long double v6; // [xsp+0h] [xbp+0h]

  v3 = (float)(*(float *)&a1 * *(float *)&a1) + (float)(a3 * a3);
  if ( v3 >= 0.0001 )
  {
    if ( byte_6E3446D[0] == 0 )
    {
      v5 = a1;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      a1 = v5;
      byte_6E3446D[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v6 = a1;
      result = ((__int64 (*)(void))unk_2D83AB4)();
      a1 = v6;
    }
    if ( sqrtf(v3) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, a1);
      byte_6E343DF[0] = 1;
    }
  }
  else if ( unk_6E343E5 == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private static Quaternion YawOnly(Quaternion q)
// RVA 0x3084F08-0x308502C
void __fastcall GrahamVR_GrahamVRForklift__YawOnly(float a1, float a2, float a3, float a4)
{
  long double v8; // q0
  double v9; // d1
  float v10; // s8
  int v11; // s9
  float v12; // s2
  float v13; // s10

  if ( (unk_6E35030 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E35030 = 1;
  }
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  v10 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a1,
          a2,
          a3,
          a4,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v11 = LODWORD(v9);
  v13 = v12;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    *(__n128 *)&v8 = ((__n128 (*)(void))unk_2D83AB4)();
  *(float *)&v8 = v10;
  LODWORD(v9) = v11;
  GrahamVR_GrahamVRForklift__Flat(v8, v9, v13);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  JUMPOUT(0x62E0250);
}


// ===== GrahamVR.GrahamVRForklift :: private void StartClimb(Vector3 fromLocal, Quaternion fromRot, Vector3 toLocal, Quaternion toRot, bool outwards)
// RVA 0x308502C-0x308507C
long double __fastcall GrahamVR_GrahamVRForklift__StartClimb(
        __int64 a1,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        double a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18,
        long double a19)
{
  *(float *)(a1 + 948) = a3;
  *(_BYTE *)(a1 + 940) = 1;
  *(_DWORD *)(a1 + 968) = a18;
  *(_QWORD *)(a1 + 960) = a17;
  *(_BYTE *)(a1 + 941) = a2;
  *(_DWORD *)(a1 + 944) = 0;
  *(_BYTE *)(a1 + 1004) = 0;
  *(float *)(a1 + 952) = a4;
  *(float *)(a1 + 956) = a5;
  *(float *)(a1 + 972) = a6;
  *(float *)(a1 + 976) = a7;
  *(float *)(a1 + 980) = a8;
  *(float *)(a1 + 984) = a9;
  *(long double *)(a1 + 988) = a19;
  return a19;
}


// ===== GrahamVR.GrahamVRForklift :: private void Exit()
// RVA 0x308507C-0x3085274
__int64 __fastcall GrahamVR_GrahamVRForklift__Exit(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  float v11; // s0
  int v12; // s8
  float v13; // s9
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  int32x4_t v21; // q0
  int32x4_t v22; // q4
  int8x16_t v23; // q6
  float32x4_t v24; // q16
  float32x4_t v25; // q17
  unsigned __int32 v26; // s1
  unsigned __int32 v27; // s2
  float32x4_t v28; // q5
  float32x4_t v29; // q2
  int8x16_t v30; // q0
  float v31; // s3
  float32x4_t v32; // q1
  float32x4_t v33; // q3
  int8x16_t v34; // q2
  float32x4_t v35; // q5
  float32x4_t v36; // q1
  float32x4_t v37; // q3
  float32x4_t v38; // q0
  __int64 v39; // x0

  v1 = result;
  if ( (unk_6E3502A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3502A = 1;
  }
  if ( *(_BYTE *)(v1 + 941) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 872);
    *(_DWORD *)(v1 + 408) = 0;
    *(_BYTE *)(v1 + 436) = 0;
    v3 = M_UnityEngine_Object_TypeInfo;
    *(_DWORD *)(v1 + 440) = -1;
    if ( *(_DWORD *)(v3 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    {
      return GrahamVR_GrahamVRForklift__FinishExit(v1, v4, v5, v6, v7, v8, v9, v10);
    }
    else
    {
      v11 = GrahamVR_GrahamVRForklift__OutsideHalfWidth(v1);
      v12 = *(_DWORD *)(v1 + 912);
      v13 = -(float)(v11 + 0.55);
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      *(long double *)&v21 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                               0,
                               -35.0,
                               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
      v22 = v21;
      v23 = *(int8x16_t *)(v1 + 916);
      *(_WORD *)(v1 + 940) = 257;
      v24 = v23;
      v25 = v23;
      v22.n128_u32[1] = v26;
      *(int8x16_t *)(v1 + 972) = v23;
      *(float *)(v1 + 960) = v13;
      v24.n128_u32[3] = v23.n128_u32[1];
      v25.n128_u32[3] = v23.n128_u32[2];
      v22.n128_u32[2] = v27;
      v28 = vzip1q_s32(v22, v22);
      v28.n128_u32[0] = v27;
      v29 = vuzp1q_s32(v22, v22);
      v22.n128_u32[3] = v21.n128_u32[0];
      v30 = vmulq_f32(v28, v24);
      v29.n128_u32[0] = v26;
      v32 = vmulq_n_f32(v23, v31);
      v33 = vmulq_f32(v22, vextq_s8(vdupq_laneq_s32(v23, 3), v23, 4u));
      v34 = vmulq_f32(v29, v25);
      v35 = vaddq_f32(v32, v33);
      v36 = vsubq_f32(v32, v33);
      v37 = vaddq_f32(v35, vuzp2q_s32(vextq_s8(v30, v30, 4u), v30));
      v37.n128_u32[3] = vsubq_f32(v36, v30).n128_u32[3];
      v38 = vzip2q_s32(vzip1q_s32(v34, vextq_s8(v34, v34, 0xCu)), v34);
      v34.n128_u32[0] = *(_DWORD *)(v1 + 912);
      *(_QWORD *)(v1 + 948) = *(_QWORD *)(v1 + 904);
      *(_DWORD *)(v1 + 956) = v34.n128_u32[0];
      *(_DWORD *)(v1 + 964) = 1022739087;
      *(_DWORD *)(v1 + 968) = v12;
      *(_DWORD *)(v1 + 944) = 0;
      *(_BYTE *)(v1 + 1004) = 0;
      *(float32x4_t *)(v1 + 988) = vsubq_f32(v37, v38);
      v39 = M_GrahamVR_GrahamVRForklift_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
        v39 = ((__int64 (*)(void))unk_2D83AB4)();
      return GrahamVR_GrahamVRForklift__Haptic(v39, v14, v15, v16, v17, v18, v19, v20);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private float OutsideHalfWidth()
// RVA 0x3085274-0x30855D0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRForklift__OutsideHalfWidth(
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
        __int64 a17,
        __int64 a18,
        __int128 *a19,
        __int64 a20,
        double a21,
        __int64 a22,
        __int128 a23,
        __int64 a24)
{
  _QWORD *v24; // x23
  __int64 v26; // x0
  float v27; // s8
  __int64 v28; // x20
  __int64 v29; // x10
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x22
  _QWORD *v33; // x0
  __int64 v34; // x0
  float v35; // s0
  __int64 v36; // x22
  _QWORD *v37; // x0
  __int64 v38; // x0
  float v39; // s0
  __int64 v40; // x8
  float *v41; // x9
  __int64 v42; // x8
  float v43; // t1
  float v44; // s0
  __int64 result; // x0
  __int64 v46; // x0
  __int64 v47; // x19
  int v48; // w1
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x0
  float v52; // s0
  float v53; // s1
  float v54; // s2
  float v55; // s3
  float v56; // s4
  long double v57; // q5
  float v58; // s6

  if ( (unk_6E3502B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WheelCollider_TypeInfo);
    unk_6E3502B = 1;
  }
  v26 = *(_QWORD *)(a1 + 608);
  a23 = 0u;
  a24 = 0;
  if ( v26 != 0 )
  {
    v24 = &M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a20,
      v26,
      M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    v27 = 0.6;
    a24 = a22;
    a23 = *(_OWORD *)&a20;
    a18 = 0;
    a19 = &a23;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a23,
                M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a23,
                   M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
        v28 = a24;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) == 0 );
      if ( v28 == 0 )
        break;
      v29 = *(unsigned __int8 *)(M_UnityEngine_WheelCollider_TypeInfo + 304LL);
      if ( (*(unsigned __int8 *)(*(_QWORD *)v28 + 304LL) < (unsigned int)v29
         || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 200LL) + 8 * v29 - 8) != M_UnityEngine_WheelCollider_TypeInfo)
        && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(v28, 0) & 1) == 0 )
      {
        v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
        v31 = v30;
        if ( v30 == 0 )
          goto LABEL_29;
        if ( *(_DWORD *)(v30 + 24) == 0 )
          goto LABEL_31;
        *(float *)(v30 + 32) = v27;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v33 = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                &a20,
                v28,
                0);
        if ( v32 == 0 )
          goto LABEL_34;
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                v32,
                0,
                *(float *)&a20 - *((float *)&a21 + 1),
                *((float *)&a20 + 1) - *(float *)&a22,
                *(float *)&a21 - *((float *)&a22 + 1));
        if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_30;
        *(float *)(v31 + 36) = fabsf(v35);
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v37 = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                &a20,
                v28,
                0);
        if ( v36 == 0 )
          goto LABEL_32;
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                v36,
                0,
                *(float *)&a20 + *((float *)&a21 + 1),
                *((float *)&a20 + 1) + *(float *)&a22,
                *(float *)&a21 + *((float *)&a22 + 1));
        v40 = *(_QWORD *)(v31 + 24);
        if ( (unsigned int)v40 <= 2 )
          goto LABEL_33;
        v27 = *(float *)(v31 + 32);
        *(float *)(v31 + 40) = fabsf(v39);
        if ( (int)v40 >= 2 )
        {
          v41 = (float *)(v31 + 36);
          v42 = (unsigned int)v40 - 1LL;
          do
          {
            v43 = *v41++;
            v44 = v43;
            if ( v43 > v27 )
              v27 = v44;
            --v42;
          }
          while ( v42 != 0 );
        }
      }
    }
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_29:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_30:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
LABEL_31:
  v37 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
LABEL_32:
  v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v37);
LABEL_33:
  v33 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v38);
LABEL_34:
  v46 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v33);
  v47 = v46;
  if ( v48 != 1 )
    goto LABEL_37;
  v49 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
  a18 = v49;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a19,
             *v24);
  if ( v49 != 0 )
  {
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v49);
LABEL_37:
    ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a18);
    v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
    v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
    return GrahamVR_GrahamVRForklift__SetBody(v51, v52, v53, v54, v55, v56, v57, v58);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForklift :: private void SetBody(Vector3 pos, Quaternion rot)
// RVA 0x30855D0-0x3085684
__int64 __fastcall GrahamVR_GrahamVRForklift__SetBody(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v9; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  v9 = *(_QWORD *)(a1 + 872);
  if ( v9 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_position)(v9, 0);
    v14 = *(_QWORD *)(a1 + 872);
    if ( v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
        v14,
        0,
        a5,
        a6,
        a7,
        a8);
      v15 = *(_QWORD *)(a1 + 872);
      if ( v15 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v15, 0) != 0 )
        JUMPOUT(0x6301F0C);
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForklift__OnPhotonSerializeView(v16);
}


// ===== GrahamVR.GrahamVRForklift :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x3085684-0x3085C80
void __fastcall GrahamVR_GrahamVRForklift__OnPhotonSerializeView(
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        double a26)
{
  unsigned int v18; // s9
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0
  float v32; // s8
  float v33; // s9
  double v34; // d8
  double v35; // d0
  double v36; // d0
  double v37; // d1
  __int64 v38; // x21
  int v39; // s0
  __int64 v40; // x0
  int v41; // s0
  __int64 v42; // x0
  unsigned int v43; // s0
  int v44; // w24
  float v45; // s8
  __int64 v46; // x21
  int v47; // s0
  __int64 v48; // x0
  int v49; // s0
  int v50; // w21
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  int v57; // w20
  double v58; // d1
  __int64 v59; // x1
  __int64 v60; // x2
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  float v66; // s1
  float v67; // s0
  float v68; // s0
  char v69; // w8
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  float v73; // s0
  float v74; // s1
  float v75; // s1
  float v76; // s0
  float v77; // s8
  char v78; // w9
  char v79; // w8
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x2
  __int64 v84; // x3
  __int64 v85; // x4
  __int64 v86; // x5
  __int64 v87; // x6
  __int64 v88; // x7
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x1
  __int64 v92; // x2
  __int64 v93; // x3
  __int64 v94; // x4
  __int64 v95; // x5
  __int64 v96; // x6
  __int64 v97; // x7
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x0

  if ( (unk_6E35035 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E35035 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_73;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    v21 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
      v21 = ((__int64 (*)(void))unk_2D83AB4)();
    BYTE4(a22) = GrahamVR_GrahamVRForklift__PackSigned(v21, a2, a3, a4, a5, a6, a7, a8);
    v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a22 + 4);
    v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v22, 0);
    LOBYTE(a22) = GrahamVR_GrahamVRForklift__PackSigned(v23, v24, v25, v26, v27, v28, v29, v30);
    v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a22);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v31, 0);
    v32 = *(float *)(a1 + 412);
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    v33 = v32 * 255.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v34 = v33;
    ((void (__fastcall *)(double *, double))modf)(&a26, v33);
    if ( v33 >= 0.0 )
    {
      if ( v35 == 0.5 )
      {
        v37 = 1.0;
        v36 = a26;
LABEL_36:
        v58 = v36 + v37;
        if ( ((__int64)v36 & 1) != 0 )
          v36 = v58;
        goto LABEL_52;
      }
      v36 = floor(v34 + 0.5);
    }
    else
    {
      if ( v35 == -0.5 )
      {
        v36 = a26;
        v37 = -1.0;
        goto LABEL_36;
      }
      v36 = ceil(v34 + -0.5);
    }
LABEL_52:
    if ( v36 == INFINITY )
      v69 = 0;
    else
      v69 = (int)v36;
    BYTE4(a21) = v69;
    v70 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a21 + 4);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v70, 0);
    LOBYTE(a21) = *(_BYTE *)(a1 + 436);
    v71 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a21);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v71, 0);
    LODWORD(a26) = *(_DWORD *)(a1 + 440);
    v72 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F650, &a26);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v72, 0);
    v73 = 1.0;
    v74 = *(float *)(a1 + 248);
    if ( v74 < 1.0 )
      v74 = 1.0;
    v75 = *(float *)(a1 + 748) / v74;
    if ( v75 <= 1.0 )
      v73 = v75;
    v76 = v73 * 255.0;
    if ( v75 >= 0.0 )
      v77 = v76;
    else
      v77 = 0.0;
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v78 = vcvtps_s32_f32(v77);
    if ( ceilf(v77) == INFINITY )
      v79 = 0;
    else
      v79 = v78;
    BYTE4(a20) = v79;
    v80 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a20 + 4);
    v81 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v80, 0);
    LOBYTE(a20) = GrahamVR_GrahamVRForklift__PackSigned(v81, v82, v83, v84, v85, v86, v87, v88);
    v89 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a20);
    v90 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v89, 0);
    BYTE4(a19) = GrahamVR_GrahamVRForklift__PackSigned(v90, v91, v92, v93, v94, v95, v96, v97);
    v98 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a19 + 4);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v98, 0);
    LOBYTE(a19) = *(_BYTE *)(a1 + 797);
    v99 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a19);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v99, 0);
    BYTE4(a18) = *(_BYTE *)(a1 + 796);
    v100 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a18 + 4);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v100, 0);
    return;
  }
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
  GrahamVR_GrahamVRForklift__UnpackSigned(v38);
  *(_DWORD *)(a1 + 516) = v39;
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  GrahamVR_GrahamVRForklift__UnpackSigned(v40);
  *(_DWORD *)(a1 + 408) = v41;
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v42 == 0 )
    goto LABEL_73;
  if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
    goto LABEL_74;
  LOBYTE(v43) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  *(float *)(a1 + 508) = (float)v43 / 255.0;
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v42 == 0 )
    goto LABEL_73;
  if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    goto LABEL_74;
  *(_BYTE *)(a1 + 436) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v42 == 0 )
  {
LABEL_73:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_74;
  }
  if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_74;
  v44 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  if ( *(_BYTE *)(a1 + 866) == 0 )
    *(_DWORD *)(a1 + 440) = v44;
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v42 == 0 )
    goto LABEL_73;
  if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
    goto LABEL_74;
  v45 = *(float *)(a1 + 248);
  LOBYTE(v18) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
  GrahamVR_GrahamVRForklift__UnpackSigned(v46);
  *(_DWORD *)(a1 + 524) = v47;
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  GrahamVR_GrahamVRForklift__UnpackSigned(v48);
  *(_DWORD *)(a1 + 532) = v49;
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v42 == 0 )
    goto LABEL_73;
  if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
  {
LABEL_74:
    v101 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v42);
    GrahamVR_GrahamVRForklift___ctor(v101);
    return;
  }
  v50 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v50 != *(unsigned __int8 *)(a1 + 797) )
  {
    if ( v42 == 0 )
      goto LABEL_73;
    if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
    {
      v57 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
      *(_BYTE *)(a1 + 797) = v50;
      GrahamVR_GrahamVRForklift__Revive(a1, v59, v60, v61, v62, v63, v64, v65);
      if ( *(_BYTE *)(a1 + 866) == 0 )
        *(_DWORD *)(a1 + 440) = v44;
      goto LABEL_43;
    }
    goto LABEL_74;
  }
  if ( v42 == 0 )
    goto LABEL_73;
  if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    goto LABEL_74;
  v57 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
LABEL_43:
  v66 = *(float *)(a1 + 748);
  v67 = v45 * (float)((float)v18 / 255.0);
  if ( v67 < v66 )
  {
    *(float *)(a1 + 748) = v67;
    v68 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v66 = *(float *)(a1 + 748);
    *(float *)(a1 + 756) = v68;
  }
  if ( v66 > 0.0 || *(_BYTE *)(a1 + 752) != 0 )
  {
    if ( v57 == 0 )
      return;
  }
  else
  {
    GrahamVR_GrahamVRForklift__Explode(a1, 0);
    if ( v57 == 0 )
      return;
  }
  if ( *(_BYTE *)(a1 + 752) != 0 )
    GrahamVR_GrahamVRForklift__SetHidden(a1, 1, v51, v52, v53, v54, v55, v56);
}


// ===== GrahamVR.GrahamVRForklift :: public void .ctor()
// RVA 0x3085C80-0x3086124
void __fastcall GrahamVR_GrahamVRForklift___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x8
  int v4; // s2
  __int64 v5; // d3
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E35036 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Collider__bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRGrabPhysics__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Renderer__bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Canvas__bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Collider__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Renderer__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GrahamVRGrabPhysics__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Canvas__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_Transform__Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Red);
    unk_6E35036 = 1;
  }
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v2 = StringLiteral_Red;
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(v3 + 32);
  v5 = *(_QWORD *)(v3 + 24);
  *(_OWORD *)(a1 + 168) = unk_1134070;
  *(_OWORD *)(a1 + 152) = unk_1130A30;
  *(_DWORD *)(a1 + 124) = 1040522936;
  *(_OWORD *)(a1 + 184) = unk_1130770;
  *(_DWORD *)(a1 + 136) = 1067869798;
  *(_OWORD *)(a1 + 200) = unk_1130A40;
  *(_OWORD *)(a1 + 216) = unk_11310D0;
  *(_BYTE *)(a1 + 256) = 1;
  *(_QWORD *)(a1 + 112) = v5;
  *(_DWORD *)(a1 + 120) = v4;
  *(_OWORD *)(a1 + 232) = unk_1132BD0;
  *(_QWORD *)(a1 + 248) = 0x4020000042C80000LL;
  *(_DWORD *)(a1 + 260) = 1101004800;
  *(_QWORD *)(a1 + 264) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 264);
  v6 = M_float___TypeInfo;
  *(_OWORD *)(a1 + 272) = unk_11330C0;
  *(_OWORD *)(a1 + 288) = unk_1131560;
  *(_DWORD *)(a1 + 344) = 1057971241;
  *(_OWORD *)(a1 + 304) = unk_1131CE0;
  *(_OWORD *)(a1 + 320) = unk_1131750;
  *(_QWORD *)(a1 + 336) = 0x3F7F9DB23EB0A3D7LL;
  *(_DWORD *)(a1 + 392) = 1062836634;
  *(_DWORD *)(a1 + 440) = -1;
  *(_DWORD *)(a1 + 456) = 1065353216;
  v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v6, 4);
  *(_QWORD *)(a1 + 560) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 560, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 608) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 608, v8);
  v9 = M_System_Collections_Generic_List_ValueTuple_Transform__Transform___TypeInfo;
  *(_DWORD *)(a1 + 640) = 1065353216;
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object_____ctor)(
    v10,
    M_Method_System_Collections_Generic_List_ValueTuple_Transform__Transform____ctor__);
  *(_QWORD *)(a1 + 720) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 720, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v11,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 728) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 728, v11);
  v12 = M_System_Collections_Generic_Dictionary_Renderer__bool__TypeInfo;
  *(_DWORD *)(a1 + 744) = -971228160;
  *(_DWORD *)(a1 + 756) = -998653952;
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v12);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool____ctor)(
    v13,
    M_Method_System_Collections_Generic_Dictionary_Renderer__bool___ctor__);
  *(_QWORD *)(a1 + 800) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 800, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Collider__bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool____ctor)(
    v14,
    M_Method_System_Collections_Generic_Dictionary_Collider__bool___ctor__);
  *(_QWORD *)(a1 + 808) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 808, v14);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Canvas__bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool____ctor)(
    v15,
    M_Method_System_Collections_Generic_Dictionary_Canvas__bool___ctor__);
  *(_QWORD *)(a1 + 816) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 816, v15);
  v16 = M_System_Collections_Generic_List_Collider__TypeInfo;
  *(_DWORD *)(a1 + 832) = -1;
  *(_QWORD *)(a1 + 932) = 0x3EB333333F666666LL;
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v17,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 1008) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 1008, v17);
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_GrahamVRGrabPhysics___TypeInfo, 0);
  *(_QWORD *)(a1 + 1016) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 1016, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GrahamVRGrabPhysics__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float____ctor)(
    v19,
    M_Method_System_Collections_Generic_Dictionary_GrahamVRGrabPhysics__float___ctor__);
  *(_QWORD *)(a1 + 1024) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 1024, v19);
  v20 = M_UnityEngine_Texture2D___TypeInfo;
  *(_QWORD *)(a1 + 1044) = 0x3E19999A3F8F5C29LL;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v20, 0);
  *(_QWORD *)(a1 + 1056) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 1056, v21);
  *(_DWORD *)(a1 + 1080) = -1082130432;
  *(_DWORD *)(a1 + 1096) = 1061997773;
  *(_OWORD *)(a1 + 1064) = unk_11349F0;
  JUMPOUT(0x568A750);
}


// ===== GrahamVR.GrahamVRForklift :: private static void .cctor()
// RVA 0x3086124-0x308621C
void GrahamVR_GrahamVRForklift___cctor()
{
  int v0; // w0
  __int64 v1; // x8
  int v2; // w0
  __int64 v3; // x8
  __int64 v4; // x19

  if ( (unk_6E35037 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRForklift___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRForklift__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__EmissionColor);
    unk_6E35037 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__EmissionColor, 0);
  v1 = StringLiteral__Color;
  **(_DWORD **)(M_GrahamVR_GrahamVRForklift_TypeInfo + 184LL) = v0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v1, 0);
  v3 = M_System_Collections_Generic_List_GrahamVRForklift__TypeInfo;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 184LL) + 4LL) = v2;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRForklift___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 184LL) + 40LL) = v4;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRForklift.<> :: private static void .cctor()
// RVA 0x308621C-0x3086284
void GrahamVR_GrahamVRForklift___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3503B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift___c_TypeInfo);
    unk_6E3503B = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRForklift___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRForklift___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRForklift.<> :: public void .ctor()
// RVA 0x3086284-0x308628C
void GrahamVR_GrahamVRForklift___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRForklift.<> :: internal bool <Awake>b__191_0(Collider c)
// RVA 0x308628C-0x3086304
bool __fastcall GrahamVR_GrahamVRForklift___c___Awake_b__191_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x10

  if ( (unk_6E3503C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WheelCollider_TypeInfo);
    unk_6E3503C = 1;
  }
  if ( a2 != 0
    && (v3 = *(unsigned __int8 *)(M_UnityEngine_WheelCollider_TypeInfo + 304LL),
        *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v3) )
  {
    return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v3 - 8) == M_UnityEngine_WheelCollider_TypeInfo;
  }
  else
  {
    return false;
  }
}


// ===== GrahamVRForklift.<RemoveWreck> :: public void .ctor(int <>1__state)
// RVA 0x3086304-0x308632C
__int64 __fastcall GrahamVR_GrahamVRForklift__RemoveWreck_d__225___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRForklift.<RemoveWreck> :: private void System.IDisposable.Dispose()
// RVA 0x308632C-0x3086330
void GrahamVR_GrahamVRForklift__RemoveWreck_d__225__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRForklift.<RemoveWreck> :: private bool MoveNext()
// RVA 0x3086330-0x308649C
__int64 __fastcall GrahamVR_GrahamVRForklift__RemoveWreck_d__225__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x19
  float v6; // s8
  __int64 v7; // x20
  __int64 v8; // x19
  __int64 v9; // x19
  __int64 v11; // x0

  if ( (unk_6E3503D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3503D = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
      goto LABEL_18;
    v6 = *(float *)(v3 + 252);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v7, 0, v6);
    *(_QWORD *)(a1 + 24) = v7;
    v8 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8, v7);
    *(_DWORD *)(v8 - 8) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    if ( (GrahamVR_GrahamVRForklift__get_Networked(v3) & 1) == 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v9, 0);
      return v2 == 0;
    }
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v3, 0);
    if ( v4 != 0 )
    {
      if ( *(_BYTE *)(v4 + 104) != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__Destroy_0)(v5, 0);
      }
      return v2 == 0;
    }
  }
LABEL_18:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForklift__RemoveWreck_d__225__System_Collections_Generic_IEnumerator_System_Object__get_Current(v11);
}


// ===== GrahamVRForklift.<RemoveWreck> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x308649C-0x30864A4
__int64 __fastcall GrahamVR_GrahamVRForklift__RemoveWreck_d__225__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRForklift.<RemoveWreck> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30864A4-0x30864DC
__int64 GrahamVR_GrahamVRForklift__RemoveWreck_d__225__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRForklift__RemoveWreck_d__225_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRForklift__RemoveWreck_d__225__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRForklift.<RemoveWreck> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30864DC-0x30864E4
__int64 __fastcall GrahamVR_GrahamVRForklift__RemoveWreck_d__225__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


