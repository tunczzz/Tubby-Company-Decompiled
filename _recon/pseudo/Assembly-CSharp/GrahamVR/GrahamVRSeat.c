// ===== GrahamVR.GrahamVRSeat :: public static GrahamVRSeat get_LocalSeat()
// RVA 0x306E9A8-0x306EA00
__int64 GrahamVR_GrahamVRSeat__get_LocalSeat()
{
  __int64 v0; // x0

  if ( (unk_6E34FB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E34FB8 = 1;
  }
  v0 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.GrahamVRSeat :: private static void set_LocalSeat(GrahamVRSeat value)
// RVA 0x306EA00-0x306EA60
void __fastcall GrahamVR_GrahamVRSeat__set_LocalSeat(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34FB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E34FB9 = 1;
  }
  v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamVRSeat :: private void Awake()
// RVA 0x306EA60-0x306ED74
__int64 __fastcall GrahamVR_GrahamVRSeat__Awake(__int64 a1)
{
  float v2; // s1
  float v3; // s9
  float v4; // s9
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x1
  float v12; // s0
  float v13; // s1
  float v14; // s2

  if ( (unk_6E34FBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Lap_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Knee_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Foot_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Lap_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Hips);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Foot_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seat_Knee_R);
    unk_6E34FBA = 1;
  }
  v2 = *(float *)(a1 + 40);
  v3 = v2 - *(float *)(a1 + 48);
  *(_QWORD *)(a1 + 112) = GrahamVR_GrahamVRSeat__Target(
                            a1,
                            StringLiteral_Seat_Hips,
                            *(float *)(a1 + 36) + 0.0,
                            v2 + 0.1,
                            *(float *)(a1 + 44) + -0.06);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  if ( (float)(v3 * 0.9) >= 0.3 )
    v4 = v3 * 0.9;
  else
    v4 = 0.3;
  *(_QWORD *)(a1 + 120) = GrahamVR_GrahamVRSeat__Target(
                            a1,
                            StringLiteral_Seat_Foot_L,
                            *(float *)(a1 + 36) + -0.13,
                            *(float *)(a1 + 48) + 0.05,
                            v4 + *(float *)(a1 + 44));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  *(_QWORD *)(a1 + 128) = GrahamVR_GrahamVRSeat__Target(
                            a1,
                            StringLiteral_Seat_Foot_R,
                            *(float *)(a1 + 36) + 0.13,
                            *(float *)(a1 + 48) + 0.05,
                            v4 + *(float *)(a1 + 44));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 128);
  *(_QWORD *)(a1 + 136) = GrahamVR_GrahamVRSeat__Target(
                            a1,
                            StringLiteral_Seat_Knee_L,
                            *(float *)(a1 + 36) + -0.18,
                            *(float *)(a1 + 40) + 0.4,
                            *(float *)(a1 + 44) + 0.9);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  v5 = GrahamVR_GrahamVRSeat__Target(
         a1,
         StringLiteral_Seat_Lap_L,
         *(float *)(a1 + 36) + -0.14,
         *(float *)(a1 + 40) + 0.16,
         *(float *)(a1 + 44) + 0.22);
  *(_QWORD *)(a1 + 152) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v5);
  v6 = GrahamVR_GrahamVRSeat__Target(
         a1,
         StringLiteral_Seat_Lap_R,
         *(float *)(a1 + 36) + 0.14,
         *(float *)(a1 + 40) + 0.16,
         *(float *)(a1 + 44) + 0.22);
  *(_QWORD *)(a1 + 160) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v6);
  v7 = *(_QWORD *)(a1 + 152);
  v8 = ((__int64 (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
         0,
         0.0,
         0.0,
         1.5708);
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v7, 0);
    v9 = *(_QWORD *)(a1 + 160);
    v8 = ((__int64 (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
           0,
           0.0,
           0.0,
           -1.5708);
    if ( v9 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v9, 0);
      *(_QWORD *)(a1 + 144) = GrahamVR_GrahamVRSeat__Target(
                                a1,
                                StringLiteral_Seat_Knee_R,
                                *(float *)(a1 + 36) + 0.18,
                                *(float *)(a1 + 40) + 0.4,
                                *(float *)(a1 + 44) + 0.9);
      JUMPOUT(0x2D838E4);
    }
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return GrahamVR_GrahamVRSeat__Target(v10, v11, v12, v13, v14);
}


// ===== GrahamVR.GrahamVRSeat :: private Transform Target(string n, Vector3 local)
// RVA 0x306ED74-0x306EE4C
__int64 __fastcall GrahamVR_GrahamVRSeat__Target(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v14; // x0

  if ( (unk_6E34FBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    unk_6E34FBB = 1;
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
    return GrahamVR_GrahamVRSeat__OnEnable(v14);
  }
}


// ===== GrahamVR.GrahamVRSeat :: private void OnEnable()
// RVA 0x306EE4C-0x306EEE4
__int64 __fastcall GrahamVR_GrahamVRSeat__OnEnable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v1 = result;
  if ( (unk_6E34FBC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__set_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E34FBC = 1;
  }
  if ( (*(_DWORD *)(v1 + 32) & 0x80000000) == 0 )
  {
    v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    if ( **(_QWORD **)(v2 + 184) != 0 )
      JUMPOUT(0x47FB158);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRSeat__OnDisable(v3);
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: private void OnDisable()
// RVA 0x306EEE4-0x306F080
__int64 __fastcall GrahamVR_GrahamVRSeat__OnDisable(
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
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v19; // x0

  if ( (unk_6E34FBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FBD = 1;
  }
  v11 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
            v12,
            *(unsigned int *)(a1 + 32),
            &a10,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__TryGetValue__)
        & 1) == 0 )
      goto LABEL_14;
    v13 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v13, a1, 0) & 1) == 0 )
      goto LABEL_14;
    v14 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v15 = **(_QWORD **)(v14 + 184);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
        v15,
        *(unsigned int *)(a1 + 32),
        M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__Remove__);
LABEL_14:
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E35038 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
        unk_6E35038 = 1;
      }
      v16 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v17, a1, 0) & 1) != 0 )
        GrahamVR_GrahamVRSeat__Stand(a1);
      return GrahamVR_GrahamVRSeat__StandAll(a1);
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRSeat__Stand(v19);
}


// ===== GrahamVR.GrahamVRSeat :: private void Stand(bool moveOut)
// RVA 0x306F080-0x306F6C4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRSeat__Stand(
        __int64 a1,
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
        __int128 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  float v21; // s0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  float v27; // s8
  float v28; // s2
  float v29; // s9
  float Forward; // s10
  float v31; // s2
  float v32; // s11
  float v33; // s1
  __int64 v34; // x8
  float v35; // s10
  float v36; // s8
  float v37; // s9
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x21
  unsigned __int64 v47; // x28
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x20
  int v58; // w1
  __int64 v59; // x20
  __int64 v60; // x0
  __int64 v61; // x0

  if ( (unk_6E34FC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34FC7 = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35038 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E35038 = 1;
  }
  v16 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v17, a1, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3503A == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E3503A = 1;
  }
  v19 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v20 = *(_QWORD *)(v19 + 184);
  *(_QWORD *)(v20 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v20 + 8, 0);
  v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v22 = M_UnityEngine_Object_TypeInfo;
  v23 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
  v24 = *(_QWORD *)(v23 + 24);
  *(float *)(v23 + 60) = v21 + 1.0;
  if ( *(_DWORD *)(v22 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v25 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v25 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v26 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 24LL);
      if ( v26 == 0 )
        goto LABEL_86;
      v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v26, 0);
      v29 = v28;
      Forward = GrahamVR_GrahamVRSeat__get_Forward(a1);
      v32 = v31;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v26 == 0 )
        goto LABEL_86;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
        v26,
        0,
        *(float *)(a1 + 36),
        *(float *)(a1 + 48),
        *(float *)(a1 + 44));
      v34 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
      v26 = *(_QWORD *)(v34 + 24);
      if ( v26 == 0 )
        goto LABEL_86;
      v35 = v27 + (float)(Forward * 0.6);
      v36 = v29 + (float)(v32 * 0.6);
      v37 = v33 + *(float *)(v34 + 44);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
        v26,
        0,
        v35,
        v37,
        v36);
      v26 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
      if ( v26 == 0 )
        goto LABEL_86;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v26, 0);
      if ( v26 == 0 )
        goto LABEL_86;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v26,
        0,
        v35,
        v37,
        v36);
    }
    v38 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v38 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v39 = *(_QWORD *)(v38 + 184);
    v26 = *(_QWORD *)(v39 + 24);
    if ( v26 == 0 )
      goto LABEL_86;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
      v26,
      *(unsigned __int8 *)(v39 + 40),
      0);
    v26 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
    if ( v26 == 0 )
      goto LABEL_86;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v26, 0) & 1) == 0 )
    {
      v26 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v26 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v40 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 24LL);
      if ( byte_6E343DF[0] == 0 )
      {
        v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v40 == 0 )
        goto LABEL_86;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
        v40,
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    }
  }
  v41 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
  v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  v43 = v41;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
    v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v26 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 48LL);
  if ( v26 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v26,
      M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    do
    {
LABEL_45:
      v44 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
      if ( (v44 & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
        goto LABEL_62;
      }
      if ( v43 == 0 )
        goto LABEL_85;
      v45 = *(_QWORD *)(v43 + 24);
    }
    while ( (int)v45 < 1 );
    v46 = a14;
    v47 = 0;
    while ( v47 < (unsigned int)v45 )
    {
      v48 = *(_QWORD *)(v43 + 32 + 8 * v47);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v48, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Physics__IgnoreCollision)(v46, v48, 0, 0);
        }
      }
      LODWORD(v45) = *(_DWORD *)(v43 + 24);
      if ( (__int64)++v47 >= (int)v45 )
        goto LABEL_45;
    }
    v44 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_85:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
    goto LABEL_86;
  }
  do
  {
    while ( 1 )
    {
LABEL_86:
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
      v57 = v56;
      if ( v58 != 1 )
        goto LABEL_89;
      v59 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v56);
      a10 = v59;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      if ( v59 != 0 )
      {
        v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v59);
LABEL_89:
        ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
        v60 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
        v61 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v60);
        return GrahamVR_GrahamVRSeat__StandAll(v61);
      }
LABEL_62:
      v49 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v49 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v50 = *(_QWORD *)(*(_QWORD *)(v49 + 184) + 16LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0) & 1) == 0 )
        break;
      v51 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v51 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v26 = *(_QWORD *)(*(_QWORD *)(v51 + 184) + 16LL);
      if ( v26 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v26, 1, 0);
        break;
      }
    }
    v52 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v52 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v53 = *(_QWORD *)(*(_QWORD *)(v52 + 184) + 32LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v53, 0, 0) & 1) == 0 )
      goto LABEL_80;
    v54 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v54 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v26 = *(_QWORD *)(*(_QWORD *)(v54 + 184) + 32LL);
  }
  while ( v26 == 0 );
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v26, 1, 0);
LABEL_80:
  v55 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  *(_QWORD *)(a1 + 88) = 0xFFFFFFFFLL;
  if ( *(_DWORD *)(v55 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRSeat__Publish(0xFFFFFFFFLL);
  return GrahamVR_GrahamVRSeat__Haptic(0.25, 0.08);
}


// ===== GrahamVR.GrahamVRSeat :: private void StandAll()
// RVA 0x306F6C4-0x306F8AC
__int64 __fastcall GrahamVR_GrahamVRSeat__StandAll(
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

  if ( (unk_6E34FCC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_VRIK__GrahamVRSeat_Saved__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_VRIK__GrahamVRSeat_Saved__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FCC = 1;
  }
  v16 = *(_QWORD *)(a1 + 104);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v16 == 0 )
    goto LABEL_15;
  v13 = &M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__Clear__;
  v14 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__Dispose__;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
    &a11,
    v16,
    M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__GetEnumerator__);
  a9 = 0;
  a10 = &a11;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
             &a11,
             M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__MoveNext__)
         & 1) != 0 )
  {
    v17 = a12;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRSeat__RestoreFor(v17, *((_QWORD *)&v17 + 1));
    }
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
    &a11,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__Dispose__);
  while ( 1 )
  {
    v18 = *(_QWORD *)(a1 + 104);
    if ( v18 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
                 v18,
                 *v13);
      *(_DWORD *)(a1 + 168) = 0;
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
  ((void (__fastcall *)(__int64 *))unk_296CD44)(&a9);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
  v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return GrahamVR_GrahamVRSeat__get_SeatWorld(v25);
}


// ===== GrahamVR.GrahamVRSeat :: private Vector3 get_SeatWorld()
// RVA 0x306F8AC-0x306F8D8
float __fastcall GrahamVR_GrahamVRSeat__get_SeatWorld(__int64 a1)
{
  __int64 v1; // x0

  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
    JUMPOUT(0x62FF3C8);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRSeat__get_Forward(v1);
}


// ===== GrahamVR.GrahamVRSeat :: private Vector3 get_Forward()
// RVA 0x306F8D8-0x306FACC
void __fastcall GrahamVR_GrahamVRSeat__get_Forward(__int64 a1)
{
  __int64 v1; // x0
  float v2; // s8
  float v3; // s1
  float v4; // s9
  float v5; // s2
  float v6; // s10
  float *v7; // x8
  float v8; // s12
  float v9; // s13
  float v10; // s11
  float v11; // s0
  float v12; // s1
  float v13; // s11
  __int64 v14; // x0

  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v1 != 0 )
  {
    v2 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v1, 0);
    v4 = v3;
    v6 = v5;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v7 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v9 = v7[6];
    v8 = v7[7];
    v10 = v7[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v11 = (float)(v10 * v10) + (float)((float)(v9 * v9) + (float)(v8 * v8));
    if ( v11 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v12 = (float)(v6 * v10) + (float)((float)(v2 * v9) + (float)(v4 * v8));
      v2 = v2 - (float)((float)(v9 * v12) / v11);
      v4 = v4 - (float)((float)(v8 * v12) / v11);
      v6 = v6 - (float)((float)(v10 * v12) / v11);
    }
    v13 = (float)((float)(v2 * v2) + (float)(v4 * v4)) + (float)(v6 * v6);
    if ( v13 <= 0.0001 )
    {
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
    }
    else
    {
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( sqrtf(v13) <= 0.00001 && byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
    }
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRSeat__Update(v14);
  }
}


// ===== GrahamVR.GrahamVRSeat :: private void Update()
// RVA 0x306FACC-0x307022C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRSeat__Update(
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
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  _QWORD *v22; // x26
  __int64 v24; // x0
  int v25; // w8
  int v26; // w20
  int v27; // w0
  __int64 v28; // x8
  int v29; // w20
  __int64 Bodies; // x0
  __int64 v31; // x8
  int v32; // w20
  float *v33; // x21
  float v34; // s8
  float v35; // s0
  float v36; // s1
  float v37; // s0
  float v38; // s2
  float v39; // s2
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
  __int64 v61; // x0
  __int64 v62; // x2
  __int64 v63; // x0
  __int64 result; // x0
  __int64 v65; // x0
  __int64 v66; // x21
  int v67; // w1
  __int64 v68; // x19
  __int64 v69; // x0
  __int64 v70; // x0
  float *v71; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34FBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_VRIK__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_VRIK__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_VRIK__GrahamVRSeat_Saved__get_Key__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_VRIK__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FBE = 1;
  }
  v24 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  a19 = 0;
  a15 = 0u;
  v25 = *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL);
  a16 = 0;
  a22 = 0;
  a17 = 0u;
  a18 = 0u;
  if ( v25 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v26 = *(_DWORD *)(*(_QWORD *)(v24 + 184) + 84LL);
  if ( v26 != (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) )
  {
    v27 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
    v28 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    v29 = v27;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
      v28 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    *(_DWORD *)(*(_QWORD *)(v28 + 184) + 84LL) = v29;
    ((void (*)(void))GrahamVR_GrahamVRSeat__LocalTick)();
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 92) )
  {
    *(float *)(a1 + 92) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.25;
    *(_DWORD *)(a1 + 88) = GrahamVR_GrahamVRSeat__FindOccupant(a1);
    Bodies = GrahamVR_GrahamVRSeat__FindBodies(a1);
  }
  if ( *(_DWORD *)(a1 + 88) == -1 )
  {
    v33 = (float *)(a1 + 168);
    v34 = *(float *)(a1 + 168);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v36 = 0.0;
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 96);
    if ( v31 == 0 )
      goto LABEL_74;
    v32 = *(_DWORD *)(v31 + 24);
    v33 = (float *)(a1 + 168);
    v34 = *(float *)(a1 + 168);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v36 = 0.0;
    if ( v32 >= 1 )
      v36 = 1.0;
  }
  Bodies = *(_QWORD *)(a1 + 104);
  v37 = v35 / 0.3;
  if ( (float)(v36 - v34) >= 0.0 )
    v38 = v37;
  else
    v38 = -v37;
  v39 = v34 + v38;
  if ( vabds_f32(v36, v34) <= v37 )
    v40 = v36;
  else
    v40 = v39;
  *(float *)(a1 + 168) = v40;
  if ( Bodies == 0 )
    goto LABEL_74;
  v22 = &M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__;
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
              Bodies,
              M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__get_Count__) >= 1 )
  {
    v71 = v33;
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_VRIK__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v48,
      M_Method_System_Collections_Generic_List_VRIK___ctor__);
    Bodies = *(_QWORD *)(a1 + 104);
    if ( Bodies == 0 )
      goto LABEL_74;
    v22 = &M_Method_System_Collections_Generic_List_VRIK__Contains__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &a10,
      Bodies,
      M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__GetEnumerator__);
    a19 = a14;
    a17 = *(_OWORD *)&a10;
    a18 = *(_OWORD *)&a12;
    a10 = 0;
    a11 = &a17;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
               &a17,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__MoveNext__)
           & 1) != 0 )
    {
      v49 = a18;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v49, 0, 0) & 1) == 0 )
      {
        v50 = *(_QWORD *)(a1 + 96);
        if ( v50 == 0 )
          goto LABEL_70;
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
LABEL_69:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_70:
        v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_71:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_72:
        v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_73:
        Bodies = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
        goto LABEL_74;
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
    Bodies = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
               &a17,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_VRIK__GrahamVRSeat_Saved__Dispose__);
    if ( v48 == 0 )
      goto LABEL_74;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v48,
      M_Method_System_Collections_Generic_List_VRIK__GetEnumerator__);
    a16 = a12;
    a15 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a15;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a15,
               M_Method_System_Collections_Generic_List_Enumerator_VRIK__MoveNext__)
           & 1) != 0 )
    {
      v55 = a16;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0) & 1) != 0 )
      {
        v56 = *(_QWORD *)(a1 + 104);
        if ( v56 == 0 )
          goto LABEL_71;
        v57 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRSeat__Restore(v57);
      }
      v58 = *(_QWORD *)(a1 + 104);
      if ( v58 == 0 )
        goto LABEL_69;
      ((void (*)(void))System_Collections_Generic_Dictionary_object__object___Remove)();
    }
    v22 = &M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a15,
      M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__);
    v33 = v71;
  }
  if ( *v33 <= 0.0 )
    return GrahamVR_GrahamVRSeat__StandAll(a1, v41, v42, v43, v44, v45, v46, v47);
  Bodies = *(_QWORD *)(a1 + 96);
  if ( Bodies == 0 )
  {
LABEL_74:
    v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Bodies);
LABEL_75:
    v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v63);
    v66 = v65;
    if ( v67 == 1 )
    {
      v68 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v65);
      a10 = v68;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a11,
                 *v22);
      if ( v68 == 0 )
        return result;
      v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v68);
    }
    ((void (__fastcall *)(__int64 *))unk_296CD74)(&a10);
    v69 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
    v70 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v69);
    return GrahamVR_GrahamVRSeat__LocalTick(v70);
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, float))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    Bodies,
    M_Method_System_Collections_Generic_List_VRIK__GetEnumerator__,
    *v33);
  a15 = *(_OWORD *)&a10;
  a16 = a12;
  a10 = 0;
  a11 = &a15;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a15,
             M_Method_System_Collections_Generic_List_Enumerator_VRIK__MoveNext__)
         & 1) != 0 )
  {
    v59 = a16;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v60 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v59, 0, 0);
    if ( (v60 & 1) == 0 )
    {
      if ( v59 == 0 )
        goto LABEL_72;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v59, 0) & 1) != 0 )
      {
        v61 = *(_QWORD *)(a1 + 104);
        if ( v61 == 0 )
          goto LABEL_73;
        if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___TryGetValue)() & 1) == 0 )
        {
          v62 = GrahamVR_GrahamVRSeat__Save();
          v63 = *(_QWORD *)(a1 + 104);
          a22 = v62;
          if ( v63 == 0 )
            goto LABEL_75;
          ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
        }
        GrahamVR_GrahamVRSeat__Sit(a1, v59, a22, *(float *)(a1 + 168));
      }
    }
  }
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           &a15,
           M_Method_System_Collections_Generic_List_Enumerator_VRIK__Dispose__);
}


// ===== GrahamVR.GrahamVRSeat :: private static void LocalTick()
// RVA 0x307022C-0x30709F8
__int64 GrahamVR_GrahamVRSeat__LocalTick()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x0
  __int64 v9; // x0
  int v11; // w20
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x19
  float v16; // s0
  __int64 v17; // x0
  float v18; // s8
  __int64 v19; // x0
  float v20; // s8
  float v21; // s0
  __int64 v22; // x8
  __int64 v23; // x0
  float v24; // s4
  float v25; // s0
  float v26; // s2
  float v27; // s0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0
  float v34; // s9
  float v35; // s8
  unsigned int v36; // w10
  float v37; // s9
  int v38; // w24
  float v39; // s0
  float v40; // s1
  int v41; // w9
  float v42; // s0
  float v43; // s2
  float v44; // s2
  float v45; // s9
  float v46; // s9
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x19
  char v61; // w8
  __int64 v62; // x0
  int v63; // w9
  __int64 v64; // x8
  __int64 v65; // x19
  __int64 v66; // x19
  __int64 v67; // x0
  int v68; // w9
  __int64 v69; // x0
  __int64 v70; // x0

  if ( (unk_6E34FC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FC1 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35038 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E35038 = 1;
  }
  v0 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_GrahamVRSeat__MustStand() & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E35038 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
        unk_6E35038 = 1;
      }
      v8 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v8 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
      if ( v9 != 0 )
        return GrahamVR_GrahamVRSeat__Stand(v9, 1, v2, v3, v4, v5, v6, v7);
      goto LABEL_155;
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = 1;
  if ( (GrahamVR_GrahamVRSeat__Grip(1) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = GrahamVR_GrahamVRSeat__Grip(0) & 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35038 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E35038 = 1;
  }
  v12 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( v11 != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E35038 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
        unk_6E35038 = 1;
      }
      v14 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v14 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
      goto LABEL_54;
    }
  }
  else if ( v11 != 0 )
  {
    v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v17 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    v18 = v16;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    if ( v18 >= *(float *)(*(_QWORD *)(v17 + 184) + 60LL) )
    {
      if ( *(_DWORD *)(v17 + 228) == 0 )
        v17 = ((__int64 (*)(void))unk_2D83AB4)();
      v15 = GrahamVR_GrahamVRSeat__NearestInReach(v17);
      goto LABEL_54;
    }
  }
  v15 = 0;
LABEL_54:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) == 0 )
  {
    v28 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 64LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) == 0 )
      goto LABEL_77;
    v30 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v30 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v31 = *(_QWORD *)(*(_QWORD *)(v30 + 184) + 64LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v15, v31, 0) & 1) == 0 )
    {
LABEL_77:
      v32 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v32 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v33 = *(_QWORD *)(v32 + 184);
      *(_QWORD *)(v33 + 64) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 64, v15);
      v34 = *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 56LL);
      if ( unk_6E346A3 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A3 = 1;
      }
      v35 = v34 * 4.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v36 = vcvtms_s32_f32(v35);
      v37 = *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 56LL);
      if ( floorf(v35) == INFINITY )
        v38 = 0x80000000;
      else
        v38 = v36;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( v15 == 0 )
        goto LABEL_155;
      v40 = *(float *)(v15 + 68);
      v41 = unk_6E346A3;
      if ( v40 < 0.05 )
        v40 = 0.05;
      v42 = v39 / v40;
      if ( (float)(1.0 - v37) >= 0.0 )
        v43 = v42;
      else
        v43 = -v42;
      v44 = v37 + v43;
      if ( vabds_f32(1.0, v37) <= v42 )
        v45 = 1.0;
      else
        v45 = v44;
      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 56LL) = v45;
      if ( v41 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A3 = 1;
      }
      v46 = v45 * 4.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v47 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( floorf(v46) != INFINITY && v38 < (int)vcvtms_s32_f32(v46) )
      {
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
        GrahamVR_GrahamVRSeat__Haptic((float)((float)v38 * 0.05) + 0.1, 0.03);
        v47 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      if ( *(_DWORD *)(v47 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v47 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v48 = *(_QWORD *)(v47 + 184);
      if ( *(float *)(v48 + 56) < 1.0 )
        goto LABEL_125;
      if ( *(_DWORD *)(v47 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v48 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
      }
      *(_QWORD *)(v48 + 64) = 0;
      *(_DWORD *)(v48 + 56) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v48 + 64, 0);
      if ( unk_6E35038 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
        unk_6E35038 = 1;
      }
      v49 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v49 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v50 = *(_QWORD *)(*(_QWORD *)(v49 + 184) + 8LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0) & 1) == 0 )
      {
        GrahamVR_GrahamVRSeat__SitLocal(v15);
        goto LABEL_125;
      }
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E35038 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
        unk_6E35038 = 1;
      }
      v57 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v57 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v58 = *(_QWORD *)(*(_QWORD *)(v57 + 184) + 8LL);
      if ( v58 == 0 )
      {
LABEL_155:
        v70 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRSeat__FindOccupant(v70);
      }
      GrahamVR_GrahamVRSeat__Stand(v58, 1, v51, v52, v53, v54, v55, v56);
LABEL_125:
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E35038 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
        unk_6E35038 = 1;
      }
      v59 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v59 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v60 = *(_QWORD *)(*(_QWORD *)(v59 + 184) + 8LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v60, 0, 0);
      v62 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      v63 = *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL);
      if ( (v61 & 1) != 0 )
      {
        if ( v63 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E35038 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
          unk_6E35038 = 1;
        }
        v64 = M_GrahamVR_GrahamVRSeat_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
          v64 = M_GrahamVR_GrahamVRSeat_TypeInfo;
        }
        v65 = *(_QWORD *)(*(_QWORD *)(v64 + 184) + 8LL);
      }
      else
      {
        if ( v63 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v62 = M_GrahamVR_GrahamVRSeat_TypeInfo;
        }
        v66 = *(_QWORD *)(*(_QWORD *)(v62 + 184) + 64LL);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v67 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v66, 0, 0);
        v64 = M_GrahamVR_GrahamVRSeat_TypeInfo;
        v68 = *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL);
        if ( (v67 & 1) != 0 )
        {
          if ( v68 == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
            v64 = M_GrahamVR_GrahamVRSeat_TypeInfo;
          }
          v65 = *(_QWORD *)(*(_QWORD *)(v64 + 184) + 64LL);
        }
        else
        {
          if ( v68 == 0 )
            v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
          v69 = GrahamVR_GrahamVRSeat__NearestInReach(v67);
          v64 = M_GrahamVR_GrahamVRSeat_TypeInfo;
          v65 = v69;
        }
      }
      if ( *(_DWORD *)(v64 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v64);
        v64 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      return GrahamVR_GrahamVRSeat_Prompt__Show(v65, *(float *)(*(_QWORD *)(v64 + 184) + 56LL));
    }
  }
  v19 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v20 = *(float *)(*(_QWORD *)(v19 + 184) + 56LL);
  v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v22 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  v23 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
  v24 = v21 * 3.0;
  v25 = -(float)(v21 * 3.0);
  v26 = vabds_f32(0.0, v20);
  if ( (float)(0.0 - v20) >= 0.0 )
    v25 = v24;
  v27 = v20 + v25;
  if ( v26 <= v24 )
    v27 = 0.0;
  *(float *)(v23 + 56) = v27;
  if ( v27 <= 0.0 )
  {
    if ( *(_DWORD *)(v22 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v22);
      v23 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
    }
    *(_QWORD *)(v23 + 64) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v23 + 64, 0);
  }
  goto LABEL_125;
}


// ===== GrahamVR.GrahamVRSeat :: private int FindOccupant()
// RVA 0x30709F8-0x3070C2C
__int64 __fastcall GrahamVR_GrahamVRSeat__FindOccupant(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v11; // x0
  __int64 v12; // x20
  char v13; // w8
  int v14; // w9
  __int64 v15; // x21
  __int64 v17; // x0
  int v18; // w8
  __int64 v19; // x20
  unsigned int v20; // w25
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E34FBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_seat);
    unk_6E34FBF = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35038 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E35038 = 1;
  }
  v11 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a1, 0);
  v14 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (v13 & 1) == 0 )
  {
    if ( v14 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerListOthers)(0);
      if ( v17 == 0 )
      {
LABEL_38:
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_39:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
        return GrahamVR_GrahamVRSeat__FindBodies(v22);
      }
      v18 = *(_DWORD *)(v17 + 24);
      v19 = v17;
      if ( v18 >= 1 )
      {
        v20 = 0;
        while ( v20 < v18 )
        {
          v15 = *(_QWORD *)(v19 + 8LL * (int)v20 + 32);
          if ( v15 == 0 )
            goto LABEL_38;
          v21 = *(_QWORD *)(v15 + 56);
          if ( v21 == 0 )
            goto LABEL_38;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                  v21,
                  StringLiteral_seat,
                  &a10,
                  M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
          if ( (v17 & 1) != 0 )
          {
            v17 = (__int64)a10;
            if ( a10 != nullptr && *a10 == unk_6E4F650 )
            {
              v17 = ((__int64 (*)(void))unk_2D83AC0)();
              if ( *(_DWORD *)v17 == *(_DWORD *)(a1 + 32) )
                return *(unsigned int *)(v15 + 24);
            }
          }
          v18 = *(_DWORD *)(v19 + 24);
          if ( (int)++v20 >= v18 )
            return 0xFFFFFFFFLL;
        }
        goto LABEL_39;
      }
    }
    return 0xFFFFFFFFLL;
  }
  if ( v14 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v15 != 0 )
      return *(unsigned int *)(v15 + 24);
    goto LABEL_38;
  }
  return 0;
}


// ===== GrahamVR.GrahamVRSeat :: private void FindBodies()
// RVA 0x3070C2C-0x3071060
__int64 __fastcall GrahamVR_GrahamVRSeat__FindBodies(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  char v9; // w8
  int v10; // w9
  __int64 v11; // x0
  int v12; // w8
  __int64 v13; // x21
  unsigned int v14; // w27
  __int64 v15; // x8
  __int64 v16; // x22
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x8
  int v25; // w2
  int v26; // w9
  __int64 PlayerByActorId; // x20
  __int64 v28; // x19
  __int64 v29; // x0

  v1 = result;
  if ( (unk_6E34FC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_VRIK___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FC0 = 1;
  }
  if ( *(_DWORD *)(v1 + 88) == -1 )
  {
    if ( *(float *)(v1 + 168) <= 0.0 )
    {
      v24 = *(_QWORD *)(v1 + 96);
      if ( v24 == 0 )
        goto LABEL_63;
      v25 = *(_DWORD *)(v24 + 24);
      v26 = *(_DWORD *)(v24 + 28) + 1;
      *(_DWORD *)(v24 + 24) = 0;
      *(_DWORD *)(v24 + 28) = v26;
      if ( v25 >= 1 )
        JUMPOUT(0x5218BB8);
    }
  }
  else
  {
    v2 = *(_QWORD *)(v1 + 96);
    if ( v2 == 0 )
      goto LABEL_63;
    v3 = *(_DWORD *)(v2 + 24);
    v4 = *(_DWORD *)(v2 + 28) + 1;
    *(_DWORD *)(v2 + 24) = 0;
    *(_DWORD *)(v2 + 28) = v4;
    if ( v3 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v2 + 16), 0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v6 = **(_QWORD **)(v5 + 184);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
    if ( unk_6E35038 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
      unk_6E35038 = 1;
    }
    v7 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, v1, 0);
    v10 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( (v9 & 1) != 0 )
    {
      if ( v10 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
              0,
              0,
              M_Method_UnityEngine_Object_FindObjectsByType_VRIK___);
      if ( v11 == 0 )
        goto LABEL_63;
      v12 = *(_DWORD *)(v11 + 24);
      v13 = v11;
      if ( v12 >= 1 )
      {
        v14 = 0;
        while ( v14 < v12 )
        {
          v15 = v13 + 8LL * (int)v14;
          v16 = *(_QWORD *)(v15 + 32);
          if ( v16 == 0 )
            goto LABEL_63;
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                  *(_QWORD *)(v15 + 32),
                  M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
          if ( (v11 & 1) != 0 )
          {
            v18 = *(_QWORD *)(v1 + 96);
            if ( v18 == 0 )
              goto LABEL_63;
            v19 = *(_QWORD *)(v18 + 16);
            ++*(_DWORD *)(v18 + 28);
            if ( v19 == 0 )
              goto LABEL_63;
            v20 = *(int *)(v18 + 24);
            if ( (unsigned int)v20 >= *(_DWORD *)(v19 + 24) )
            {
              v11 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v21 = v19 + 8 * v20;
              *(_DWORD *)(v18 + 24) = v20 + 1;
              *(_QWORD *)(v21 + 32) = v16;
              v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v16);
            }
          }
          v12 = *(_DWORD *)(v13 + 24);
          if ( (int)++v14 >= v12 )
            goto LABEL_38;
        }
        goto LABEL_64;
      }
LABEL_38:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v6 == 0 )
          goto LABEL_63;
        v22 = *(_QWORD *)(v6 + 120);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
        if ( (result & 1) != 0 )
        {
          v23 = *(_QWORD *)(v6 + 120);
          if ( v23 != 0 )
          {
LABEL_60:
            v28 = *(_QWORD *)(v1 + 96);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              v23,
              0,
              M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___);
            if ( v28 != 0 )
              JUMPOUT(0x3B0220C);
            goto LABEL_63;
          }
          goto LABEL_63;
        }
      }
    }
    else
    {
      if ( v10 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v6 == 0 )
          goto LABEL_63;
        PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                            v6,
                            *(unsigned int *)(v1 + 88),
                            0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
        if ( (result & 1) != 0 )
        {
          if ( PlayerByActorId != 0 )
          {
            v23 = PlayerByActorId;
            goto LABEL_60;
          }
LABEL_63:
          v11 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_64:
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
          return GrahamVR_GrahamVRSeat__Restore(v29);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: private static void Restore(GrahamVRSeat.Saved s)
// RVA 0x3071060-0x30712C0
__int64 __fastcall GrahamVR_GrahamVRSeat__Restore(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  _QWORD *v12; // x8
  __int64 v13; // x9
  __int64 v14; // x23
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x23
  __int64 v18; // d0
  __int64 v19; // x22
  __int64 v20; // d0
  __int64 v21; // x21
  __int64 v22; // x8
  __int64 v23; // x9
  char v24; // w10
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E34FCB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FCB = 1;
  }
  if ( a1 == 0 )
    goto LABEL_32;
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
             v4,
             M_Method_UnityEngine_Component_GetComponentInChildren_VRIK___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 128);
        if ( v6 == 0 )
          goto LABEL_32;
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v6,
               M_Method_UnityEngine_Component_GetComponent_VRIK___);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
        goto LABEL_30;
      if ( v5 != 0 )
      {
        v7 = *(_QWORD *)(v5 + 72);
        if ( v7 != 0 )
        {
          v8 = *(_QWORD *)(v7 + 240);
          if ( v8 != 0 )
          {
            *(_QWORD *)(v8 + 72) = *(_QWORD *)(a1 + 96);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 72);
            v9 = *(_QWORD *)(v5 + 72);
            if ( v9 != 0 )
            {
              v10 = *(_QWORD *)(v9 + 240);
              if ( v10 != 0 )
              {
                v11 = *(_QWORD *)(v9 + 248);
                *(_QWORD *)(v10 + 80) = *(_QWORD *)(a1 + 112);
                if ( v11 != 0 )
                {
                  *(_QWORD *)(v11 + 72) = *(_QWORD *)(a1 + 104);
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 72);
                  v12 = *(_QWORD **)(v5 + 72);
                  if ( v12 != nullptr )
                  {
                    v13 = v12[31];
                    if ( v13 != 0 )
                    {
                      v14 = v12[29];
                      *(_QWORD *)(v13 + 80) = *(_QWORD *)(a1 + 120);
                      if ( v14 != 0 )
                      {
                        v16 = v12[32];
                        v15 = v12[33];
                        *(_QWORD *)(v14 + 112) = *(_QWORD *)(a1 + 16);
                        v17 = v14 + 112;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v17);
                        *(_QWORD *)(v17 + 8) = *(_QWORD *)(a1 + 24);
                        if ( v16 != 0 )
                        {
                          *(_QWORD *)(v16 + 72) = *(_QWORD *)(a1 + 32);
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 72);
                          v18 = *(_QWORD *)(a1 + 64);
                          *(_QWORD *)(v16 + 88) = *(_QWORD *)(a1 + 48);
                          v19 = v16 + 88;
                          *(_QWORD *)(v19 - 8) = v18;
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v19);
                          *(_DWORD *)(v19 + 8) = *(_DWORD *)(a1 + 80);
                          if ( v15 != 0 )
                          {
                            *(_QWORD *)(v15 + 72) = *(_QWORD *)(a1 + 40);
                            ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 72);
                            v20 = *(_QWORD *)(a1 + 72);
                            *(_QWORD *)(v15 + 88) = *(_QWORD *)(a1 + 56);
                            v21 = v15 + 88;
                            *(_QWORD *)(v21 - 8) = v20;
                            ((void (__fastcall *)(__int64))unk_2D838E4)(v21);
                            v22 = *(_QWORD *)(v5 + 72);
                            *(_DWORD *)(v21 + 8) = *(_DWORD *)(a1 + 84);
                            if ( v22 != 0 )
                            {
                              v23 = *(_QWORD *)(v22 + 272);
                              if ( v23 != 0 )
                              {
                                v24 = *(_BYTE *)(a1 + 92);
                                *(_DWORD *)(v23 + 20) = *(_DWORD *)(a1 + 88);
                                *(_BYTE *)(v22 + 216) = v24;
LABEL_30:
                                v25 = *(_QWORD *)(a1 + 128);
                                if ( v25 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                                    v25,
                                    0,
                                    *(float *)(a1 + 136),
                                    *(float *)(a1 + 140),
                                    *(float *)(a1 + 144));
                                  if ( *(_QWORD *)(a1 + 128) != 0 )
                                    JUMPOUT(0x630165C);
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
        }
      }
    }
LABEL_32:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRSeat__Save(v26);
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: private GrahamVRSeat.Saved Save(VRIK ik)
// RVA 0x30712C0-0x30714F4
__int64 __fastcall GrahamVR_GrahamVRSeat__Save(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x25
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // d0
  __int64 v13; // d0
  __int64 v14; // x8
  __int64 v15; // x9
  int v16; // s0
  char v17; // w9
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // d0
  int v25; // s1
  int v26; // s2
  int v27; // s1
  int v29; // s2
  int v30; // s3
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  float v34; // s0

  if ( (unk_6E34FC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_Saved_TypeInfo);
    unk_6E34FC9 = 1;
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
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRSeat_Saved_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  if ( v7 != 0 && v11 != 0 )
  {
    *(_QWORD *)(v11 + 16) = *(_QWORD *)(v7 + 112);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 16);
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(v7 + 120);
    if ( v6 != 0 )
    {
      *(_QWORD *)(v11 + 32) = *(_QWORD *)(v6 + 72);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 32);
      v12 = *(_QWORD *)(v6 + 80);
      *(_QWORD *)(v11 + 48) = *(_QWORD *)(v6 + 88);
      *(_QWORD *)(v11 + 64) = v12;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 48);
      *(_DWORD *)(v11 + 80) = *(_DWORD *)(v6 + 96);
      if ( v5 != 0 )
      {
        *(_QWORD *)(v11 + 40) = *(_QWORD *)(v5 + 72);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 40);
        v13 = *(_QWORD *)(v5 + 80);
        *(_QWORD *)(v11 + 56) = *(_QWORD *)(v5 + 88);
        *(_QWORD *)(v11 + 72) = v13;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 56);
        v14 = *(_QWORD *)(a2 + 72);
        *(_DWORD *)(v11 + 84) = *(_DWORD *)(v5 + 96);
        if ( v14 != 0 )
        {
          v15 = *(_QWORD *)(v14 + 272);
          if ( v15 != 0 )
          {
            v16 = *(_DWORD *)(v15 + 20);
            v17 = *(_BYTE *)(v14 + 216);
            v18 = *(_QWORD *)(v14 + 240);
            *(_DWORD *)(v11 + 88) = v16;
            *(_BYTE *)(v11 + 92) = v17;
            if ( v18 != 0 )
            {
              *(_QWORD *)(v11 + 96) = *(_QWORD *)(v18 + 72);
              ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 96);
              v19 = *(_QWORD *)(a2 + 72);
              if ( v19 != 0 )
              {
                v20 = *(_QWORD *)(v19 + 240);
                if ( v20 != 0 )
                {
                  v21 = *(_QWORD *)(v19 + 248);
                  *(_QWORD *)(v11 + 112) = *(_QWORD *)(v20 + 80);
                  if ( v21 != 0 )
                  {
                    *(_QWORD *)(v11 + 104) = *(_QWORD *)(v21 + 72);
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 104);
                    v22 = *(_QWORD *)(a2 + 72);
                    if ( v22 != 0 )
                    {
                      v23 = *(_QWORD *)(v22 + 248);
                      if ( v23 != 0 )
                      {
                        v24 = *(_QWORD *)(v23 + 80);
                        *(_QWORD *)(v11 + 128) = v10;
                        *(_QWORD *)(v11 + 120) = v24;
                        ((void (*)(void))unk_2D838E4)();
                        if ( v10 != 0 )
                        {
                          *(float *)(v11 + 136) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                                    v10,
                                                    0);
                          *(_DWORD *)(v11 + 140) = v25;
                          *(_DWORD *)(v11 + 144) = v26;
                          *(float *)(v11 + 148) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                                    v10,
                                                    0);
                          *(_DWORD *)(v11 + 152) = v27;
                          *(_DWORD *)(v11 + 156) = v29;
                          *(_DWORD *)(v11 + 160) = v30;
                          return v11;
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
LABEL_26:
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRSeat__Sit(v31, v32, v33, v34);
}


// ===== GrahamVR.GrahamVRSeat :: private void Sit(VRIK ik, GrahamVRSeat.Saved s, float w)
// RVA 0x30714F4-0x30718BC
__int64 __fastcall GrahamVR_GrahamVRSeat__Sit(__int64 a1, __int64 a2, float32x2_t *a3, float a4)
{
  _QWORD *v8; // x8
  float32x2_t *v9; // x24
  __int64 v10; // x22
  __int64 v11; // x23
  float v12; // s1
  float v13; // s0
  float32x2_t v14; // d0
  __int64 v15; // x23
  float32x2_t v16; // d0
  __int64 v17; // x22
  __int64 v18; // x8
  __int64 v19; // x9
  float v20; // s1
  int v21; // w10
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x8
  float32x2_t *v25; // x22
  char v26; // w0
  float32x2_t *v27; // x8
  __int64 v28; // x8
  float32x2_t *v29; // x22
  char v30; // w0
  float32x2_t *v31; // x8
  __int64 v32; // x9
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v40; // x0
  unsigned __int64 v41; // x19
  float v42; // s0
  float v43; // s11
  float v44; // s1
  float v45; // s12
  float v46; // s2
  float v47; // s13
  __int64 v48; // x0
  float v50; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34FCA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FCA = 1;
  }
  if ( a2 != 0 )
  {
    v8 = *(_QWORD **)(a2 + 72);
    if ( v8 != nullptr )
    {
      v9 = (float32x2_t *)v8[29];
      if ( v9 != nullptr )
      {
        v11 = v8[32];
        v10 = v8[33];
        v9[14].n64_u64[0] = *(unsigned __int64 *)(a1 + 112);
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
          v50 = v12;
          v9[15].n64_u64[0] = vadd_f32(a3[3], vmul_n_f32(vsub_f32((float32x2_t)1065353216LL, a3[3]), v12)).n64_u64[0];
          if ( v11 != 0 )
          {
            *(_QWORD *)(v11 + 72) = *(_QWORD *)(a1 + 120);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 72);
            v14.n64_u64[0] = a3[8].n64_u64[0];
            *(_QWORD *)(v11 + 88) = *(_QWORD *)(a1 + 136);
            v15 = v11 + 88;
            *(float32x2_t *)(v15 - 8) = vadd_f32(v14, vmul_n_f32(vsub_f32((float32x2_t)1065353216LL, v14), v50));
            ((void (__fastcall *)(__int64))unk_2D838E4)(v15);
            *(float *)(v15 + 8) = a3[10].n64_f32[0] + (float)(v50 * (float)(1.0 - a3[10].n64_f32[0]));
            if ( v10 != 0 )
            {
              *(_QWORD *)(v10 + 72) = *(_QWORD *)(a1 + 128);
              ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 72);
              v16.n64_u64[0] = a3[9].n64_u64[0];
              *(_QWORD *)(v10 + 88) = *(_QWORD *)(a1 + 144);
              v17 = v10 + 88;
              *(float32x2_t *)(v17 - 8) = vadd_f32(v16, vmul_n_f32(vsub_f32((float32x2_t)1065353216LL, v16), v50));
              ((void (__fastcall *)(__int64))unk_2D838E4)(v17);
              v18 = *(_QWORD *)(a2 + 72);
              *(float *)(v17 + 8) = a3[10].n64_f32[1] + (float)(v50 * (float)(1.0 - a3[10].n64_f32[1]));
              if ( v18 != 0 )
              {
                v19 = *(_QWORD *)(v18 + 272);
                if ( v19 != 0 )
                {
                  v20 = a3[11].n64_f32[0];
                  *(_BYTE *)(v18 + 216) = 0;
                  v21 = *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL);
                  *(float *)(v19 + 20) = v20 + (float)(v50 * (float)(0.0 - v20));
                  if ( v21 == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( unk_6E35038 == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
                    unk_6E35038 = 1;
                  }
                  v22 = M_GrahamVR_GrahamVRSeat_TypeInfo;
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v22 = M_GrahamVR_GrahamVRSeat_TypeInfo;
                  }
                  v23 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 8LL);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v23, a1, 0)
                      & 1) == 0 )
                    goto LABEL_41;
                  v24 = *(_QWORD *)(a2 + 72);
                  if ( v24 != 0 )
                  {
                    v25 = *(float32x2_t **)(v24 + 240);
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v26 = GrahamVR_GrahamVRSeat__Tracked(1);
                    if ( v25 != nullptr )
                    {
                      v27 = a3 + 12;
                      if ( (v26 & 1) == 0 )
                        v27 = (float32x2_t *)(a1 + 152);
                      v25[9].n64_u64[0] = v27->n64_u64[0];
                      ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v25[9]);
                      v28 = *(_QWORD *)(a2 + 72);
                      if ( v28 != 0 )
                      {
                        v29 = *(float32x2_t **)(v28 + 248);
                        if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v30 = GrahamVR_GrahamVRSeat__Tracked(0);
                        if ( v29 != nullptr )
                        {
                          v31 = a3 + 13;
                          if ( (v30 & 1) == 0 )
                            v31 = (float32x2_t *)(a1 + 160);
                          v29[9].n64_u64[0] = v31->n64_u64[0];
                          ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v29[9]);
                          v32 = *(_QWORD *)(a2 + 72);
                          if ( v32 != 0 )
                          {
                            v33 = *(_QWORD *)(v32 + 248);
                            if ( v33 != 0 )
                            {
                              v34 = *(_QWORD *)(v32 + 240);
                              *(_DWORD *)(v33 + 80) = 1065353216;
                              if ( v34 != 0 )
                              {
                                __asm { FMOV            V0.2S, #1.0 }
                                *(_DWORD *)(v33 + 84) = 1065353216;
                                *(_QWORD *)(v34 + 80) = _D0;
LABEL_41:
                                v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                        a1,
                                        0);
                                if ( v40 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                                    v40,
                                    0,
                                    *(float *)(a1 + 36),
                                    *(float *)(a1 + 48),
                                    *(float *)(a1 + 44));
                                  v41 = a3[16].n64_u64[0];
                                  GrahamVR_GrahamVRSeat__get_Forward(a1);
                                  v43 = v42;
                                  v45 = v44;
                                  v47 = v46;
                                  if ( byte_6E343E6[0] == 0 )
                                  {
                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                    byte_6E343E6[0] = 1;
                                  }
                                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                                    0,
                                    v43,
                                    v45,
                                    v47,
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
                                  if ( v41 != 0 )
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
            }
          }
        }
      }
    }
  }
  v48 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRSeat__MustStand(v48);
}


// ===== GrahamVR.GrahamVRSeat :: private static bool MustStand()
// RVA 0x30718BC-0x3071A10
__int64 GrahamVR_GrahamVRSeat__MustStand()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v5; // x19
  __int64 v6; // x0

  if ( (unk_6E34FC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FC2 = 1;
  }
  v0 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
    return 1;
  v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    return 1;
  if ( unk_6E35039 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo);
    unk_6E35039 = 1;
  }
  v5 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
    return 0;
  if ( v5 != 0 )
    return (GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_LocalIsCarried() & 1) != 0;
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRSeat__Grip(v6);
}


// ===== GrahamVR.GrahamVRSeat :: private static bool Grip(bool left)
// RVA 0x3071A10-0x3071A84
bool __fastcall GrahamVR_GrahamVRSeat__Grip(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  float v10; // s0

  if ( (unk_6E34FCE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34FCE = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (a1 & 1) != 0 )
    v9 = 4;
  else
    v9 = 5;
  GrahamVR_GrahamVRPCInput__Grip(v9, 0, a3, a4, a5, a6, a7, a8);
  return v10 > 0.7;
}


// ===== GrahamVR.GrahamVRSeat :: private static GrahamVRSeat NearestInReach()
// RVA 0x3071A84-0x3071E14
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRSeat__NearestInReach(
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
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int128 v17; // q0
  float v18; // s14
  __int64 v19; // x21
  float SeatWorld; // s8
  float v21; // s1
  float v22; // s9
  __int64 v23; // x0
  float v24; // s2
  float v25; // s10
  __int64 v26; // x29
  __int64 v27; // x8
  unsigned __int64 v28; // x23
  __int64 v29; // x22
  __int64 v30; // x0
  float v31; // s11
  float v32; // s1
  float v33; // s13
  float v34; // s2
  float v35; // s12
  float v36; // s0
  __int64 v38; // x0
  __int64 v39; // x20
  int v40; // w1
  __int64 v41; // x20
  __int64 v42; // x0
  float v43; // s0
  float v44; // s1

  v14 = 115556352;
  if ( (unk_6E34FC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRSeat__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRSeat__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRSeat__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRSeat__GetEnumerator__);
    unk_6E34FC3 = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRSeat__FindHands();
  v15 = **(_QWORD **)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
  if ( v15 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
            v15,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat__get_Values__);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
        &a10,
        v16,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRSeat__GetEnumerator__);
      v17 = *(_OWORD *)&a10;
      a10 = 0;
      v14 = 0;
      a13 = v17;
      v18 = 3.4028e38;
      a14 = a12;
      a11 = &a13;
      while ( 1 )
      {
        do
        {
LABEL_8:
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRSeat__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRSeat__Dispose__);
            return v14;
          }
          v19 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0 );
        if ( v19 == 0 )
        {
          v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
          goto LABEL_37;
        }
        if ( *(_DWORD *)(v19 + 88) == -1 )
        {
          SeatWorld = GrahamVR_GrahamVRSeat__get_SeatWorld(v19);
          v22 = v21;
          v23 = M_GrahamVR_GrahamVRSeat_TypeInfo;
          v25 = v24;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v23 = M_GrahamVR_GrahamVRSeat_TypeInfo;
          }
          v26 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 72LL);
          if ( v26 == 0 )
            goto LABEL_36;
          v27 = *(_QWORD *)(v26 + 24);
          if ( (int)v27 >= 1 )
            break;
        }
      }
      v28 = 0;
      while ( v28 < (unsigned int)v27 )
      {
        v29 = *(_QWORD *)(v26 + 32 + 8 * v28);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0);
        if ( (v23 & 1) == 0 )
        {
          if ( v29 == 0 )
            goto LABEL_38;
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
          if ( v30 == 0 )
            goto LABEL_39;
          v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v30, 0);
          v33 = v32;
          v35 = v34;
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          v23 = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            v23 = ((__int64 (*)(void))unk_2D83AB4)();
          v36 = sqrtf(
                  (float)((float)(v35 - v25) * (float)(v35 - v25))
                + (float)((float)((float)(v31 - SeatWorld) * (float)(v31 - SeatWorld))
                        + (float)((float)(v33 - v22) * (float)(v33 - v22))));
          if ( v36 < *(float *)(v19 + 64) && v36 < v18 )
          {
            v18 = v36;
            v14 = v19;
          }
        }
        LODWORD(v27) = *(_DWORD *)(v26 + 24);
        if ( (__int64)++v28 >= (int)v27 )
          goto LABEL_8;
      }
LABEL_37:
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_38:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_39:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
    }
  }
  v38 = ((__int64 (*)(void))unk_2D83BE0)();
  v39 = v38;
  if ( v40 == 1 )
  {
    v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    a10 = v41;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRSeat__Dispose__);
    if ( v41 == 0 )
      return v14;
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
  }
  ((void (__fastcall *)(__int64 *))unk_296CDA4)(&a10);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
  v43 = ((float (__fastcall *)(__int64))unk_296A100)(v42);
  return GrahamVR_GrahamVRSeat__Haptic(v43, v44);
}


// ===== GrahamVR.GrahamVRSeat :: private static void Haptic(float a, float t)
// RVA 0x3071E14-0x3071F08
__int64 __fastcall GrahamVR_GrahamVRSeat__Haptic(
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
  __int64 v15; // x8
  __int64 v16; // x19
  unsigned __int64 v17; // x20
  __int64 v18; // x1
  __int64 v19; // x0

  if ( (unk_6E34FD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_XRNode___TypeInfo);
    unk_6E34FD0 = 1;
  }
  a11 = 0;
  a12 = 0;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_XR_XRNode___TypeInfo, 2);
  if ( result == 0 )
    goto LABEL_14;
  v15 = *(_QWORD *)(result + 24);
  v16 = result;
  if ( (_DWORD)v15 == 0 || (*(_DWORD *)(result + 32) = 4, (_DWORD)v15 == 1) )
  {
LABEL_13:
    result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_14:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRSeat__SitLocal(v19);
  }
  *(_DWORD *)(result + 36) = 5;
  if ( (int)v15 >= 1 )
  {
    v17 = 0;
    while ( v17 < (unsigned int)v15 )
    {
      a11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
              *(unsigned int *)(v16 + 32 + 4 * v17),
              0);
      a12 = v18;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
      if ( (result & 1) != 0 )
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                   &a11,
                   0,
                   0,
                   a1,
                   a2);
      LODWORD(v15) = *(_DWORD *)(v16 + 24);
      if ( (__int64)++v17 >= (int)v15 )
        return result;
    }
    goto LABEL_13;
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: private void SitLocal()
// RVA 0x3071F08-0x3072E4C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRSeat__SitLocal(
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
        __int128 *a19,
        __int64 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24)
{
  __int64 v24; // x21
  __int64 v26; // x0
  int v27; // w8
  __int64 v28; // x0
  __int64 v29; // x0
  int v30; // w8
  __int64 v31; // x20
  unsigned int v32; // w24
  __int64 v33; // x8
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 result; // x0
  __int64 v40; // x8
  __int64 v41; // x20
  __int64 v42; // x8
  int v43; // w9
  __int64 v44; // x9
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x9
  __int64 v54; // x0
  __int64 v55; // x8
  float v56; // s8
  float v57; // s1
  float v58; // s9
  float v59; // s2
  float v60; // s10
  float *v61; // x8
  float v62; // s13
  float v63; // s11
  float v64; // s12
  float v65; // s8
  float v66; // s9
  float v67; // s10
  float v68; // s13
  float v69; // s11
  float v70; // s12
  __int64 v71; // x0
  float v72; // s1
  float v73; // s8
  float v74; // s1
  float v75; // s8
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x22
  __int64 v79; // x0
  __int64 v80; // x0
  int v81; // w9
  __int64 v82; // x8
  __int64 v83; // x22
  __int64 v84; // x8
  __int64 v85; // x9
  int v86; // w2
  int v87; // w10
  __int64 v88; // x8
  __int64 v89; // x22
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x23
  unsigned __int64 v93; // x20
  __int64 v94; // x24
  __int64 v95; // x0
  float v96; // s8
  float v97; // s1
  float v98; // s9
  float v99; // s2
  float v100; // s10
  float *v101; // x8
  float v102; // s12
  float v103; // s13
  float v104; // s11
  float v105; // s0
  float v106; // s1
  float v107; // s11
  float v108; // s0
  float v109; // s8
  float v110; // s9
  float v111; // s10
  float *v112; // x8
  float *v113; // x8
  float v114; // s0
  float v115; // s1
  float v116; // s2
  float v117; // s11
  float v118; // s1
  float v119; // s10
  float v120; // s2
  float v121; // s9
  float v122; // s3
  float v123; // s14
  float v124; // s0
  float v125; // s1
  float v126; // s2
  __int64 v127; // x0
  float v128; // s8
  float v129; // s12
  __int64 v130; // x0
  float v131; // s13
  long double v132; // q0
  float v133; // s1
  float v134; // s2
  float v135; // s0
  float v136; // s1
  float v137; // s2
  float v138; // s15
  float v139; // s1
  float v140; // s13
  float v141; // s2
  float v142; // s12
  float v143; // s3
  float v144; // s8
  float SeatWorld; // s0
  float v146; // s1
  float v147; // s2
  float v148; // s0
  float v149; // s1
  float v150; // s2
  float v151; // s9
  float *v152; // x8
  float v153; // s10
  float v154; // s11
  float v155; // s14
  float v156; // s1
  float v157; // s0
  float v158; // s4
  float v159; // s6
  float v160; // s0
  float v161; // s9
  float v162; // s10
  float v163; // s14
  float v164; // s19
  float v165; // s4
  float v166; // s6
  float v167; // s1
  float v168; // s8
  float v169; // s11
  float v170; // s12
  float v171; // s13
  __int64 v172; // x0
  __int64 v173; // x0
  int v174; // w8
  __int64 v175; // x0
  unsigned int v176; // w19
  __int64 v177; // x0
  __int64 v178; // x1
  __int64 v179; // x2
  __int64 v180; // x3
  __int64 v181; // x4
  __int64 v182; // x5
  __int64 v183; // x6
  __int64 v184; // x7
  __int64 v185; // x0
  __int64 v186; // x22
  int v187; // w1
  __int64 v188; // x22
  __int64 v189; // x0
  __int64 v190; // x0
  float v191; // s0
  float v192; // [xsp+8h] [xbp+8h]
  float v193; // [xsp+Ch] [xbp+Ch]
  float v194; // [xsp+10h] [xbp+10h]
  float v195; // [xsp+14h] [xbp+14h]
  float v196; // [xsp+18h] [xbp+18h]
  float v197; // [xsp+1Ch] [xbp+1Ch]
  float v198; // [xsp+20h] [xbp+20h]
  float v199; // [xsp+24h] [xbp+24h]
  float v200; // [xsp+28h] [xbp+28h]
  float v201; // [xsp+2Ch] [xbp+2Ch]
  float v202; // [xsp+30h] [xbp+30h]
  float v203; // [xsp+34h] [xbp+34h]
  float v204; // [xsp+38h] [xbp+38h]
  float v205; // [xsp+3Ch] [xbp+3Ch]
  float v206; // [xsp+40h] [xbp+40h]
  float v207; // [xsp+44h] [xbp+44h]

  if ( (unk_6E34FC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRTurn___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34FC5 = 1;
  }
  v26 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  a21 = 0u;
  v27 = *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL);
  *(__int128 *)((char *)&a24 + 12) = 0u;
  a24 = 0u;
  a23 = 0u;
  a22 = 0;
  if ( v27 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v26 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v28 = *(_QWORD *)(v26 + 184);
  *(_QWORD *)(v28 + 16) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v28 + 16, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
          0,
          0,
          M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
  if ( v29 == 0 )
    goto LABEL_182;
  v30 = *(_DWORD *)(v29 + 24);
  v31 = v29;
  if ( v30 >= 1 )
  {
    v32 = 0;
    while ( 1 )
    {
      if ( v32 >= v30 )
        goto LABEL_183;
      v33 = v31 + 8LL * (int)v32;
      v24 = *(_QWORD *)(v33 + 32);
      if ( v24 == 0 )
        goto LABEL_182;
      v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              *(_QWORD *)(v33 + 32),
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v34, 0, 0);
      if ( (v29 & 1) != 0 )
        break;
      v30 = *(_DWORD *)(v31 + 24);
      if ( (int)++v32 >= v30 )
        goto LABEL_20;
    }
    v35 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v36 = *(_QWORD *)(v35 + 184);
    *(_QWORD *)(v36 + 16) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 16, v24);
  }
LABEL_20:
  v37 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v37 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v38 = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v29 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v29 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v40 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 16LL);
  if ( v40 == 0 )
    goto LABEL_182;
  v41 = *(_QWORD *)(v40 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
  v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  v43 = *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL);
  if ( (v29 & 1) != 0 )
  {
    if ( v43 == 0 )
    {
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
      v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v44 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 16LL);
    if ( v44 == 0 )
      goto LABEL_182;
    v45 = *(_QWORD *)(v44 + 160);
  }
  else
  {
    if ( v43 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
      v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 16LL);
    if ( v29 == 0 )
      goto LABEL_182;
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v29,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    v45 = v46;
  }
  if ( *(_DWORD *)(v42 + 228) == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v42);
    v42 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v47 = *(_QWORD *)(v42 + 184);
  *(_QWORD *)(v47 + 24) = v45;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 24, v45);
  v48 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v48, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v49 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v49 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v29 = *(_QWORD *)(*(_QWORD *)(v49 + 184) + 16LL);
  if ( v29 == 0 )
    goto LABEL_182;
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
          v29,
          M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0);
  if ( (v29 & 1) != 0 )
  {
    if ( v50 == 0 )
      goto LABEL_182;
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v50, 0);
    v52 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    v24 = v51;
  }
  else
  {
    v52 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
      v52 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v53 = *(_QWORD *)(*(_QWORD *)(v52 + 184) + 16LL);
    if ( v53 == 0 )
      goto LABEL_182;
    v24 = *(_QWORD *)(v53 + 168);
  }
  if ( *(_DWORD *)(v52 + 228) == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v52);
    v52 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v29 = *(_QWORD *)(*(_QWORD *)(v52 + 184) + 16LL);
  if ( v29 == 0 )
    goto LABEL_182;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v29,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRTurn___);
  v55 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
  *(_QWORD *)(v55 + 32) = v54;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55 + 32, v54);
  v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
  if ( v29 == 0 )
    goto LABEL_182;
  v56 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v29, 0);
  v58 = v57;
  v60 = v59;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v61 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v62 = v61[8] * 0.5;
  v63 = v61[6] * 0.5;
  v64 = v61[7] * 0.5;
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
    v61 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v65 = v56 + v63;
  v66 = v58 + v64;
  v67 = v60 + v62;
  v68 = v61[11];
  v69 = v61[9];
  v70 = v61[10];
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int128 *, __int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_3)(
          &a23,
          0xFFFFFFFFLL,
          1,
          0,
          v65,
          v66,
          v67,
          v69,
          v70,
          v68,
          4.0)
      & 1) != 0 )
  {
    v71 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v71 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v71 + 184) + 24LL);
    if ( v29 == 0 )
      goto LABEL_182;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v29, 0);
    v73 = v72;
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a23, 0);
    v75 = v73 - v74;
  }
  else
  {
    v75 = 0.05;
  }
  v76 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v76 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v77 = *(_QWORD *)(v76 + 184);
  v29 = *(_QWORD *)(v77 + 16);
  *(float *)(v77 + 44) = v75;
  if ( v29 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v29, 0, 0);
    v78 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 32LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v78, 0, 0) & 1) != 0 )
    {
      v79 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v79 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v29 = *(_QWORD *)(*(_QWORD *)(v79 + 184) + 32LL);
      if ( v29 == 0 )
        goto LABEL_182;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v29, 0, 0);
    }
    v80 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v80 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v80 + 184) + 24LL);
    if ( v29 != 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v29, 0);
      v81 = byte_6E343DF[0];
      v82 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
      v83 = *(_QWORD *)(v82 + 24);
      *(_BYTE *)(v82 + 40) = v29 & 1;
      if ( v81 == 0 )
      {
        v29 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v83 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
          v83,
          0,
          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
        if ( v29 != 0 )
        {
          v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v29, 1, 0);
          v84 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
          v85 = *(_QWORD *)(v84 + 48);
          if ( v85 != 0 )
          {
            v86 = *(_DWORD *)(v85 + 24);
            v87 = *(_DWORD *)(v85 + 28) + 1;
            *(_DWORD *)(v85 + 24) = 0;
            *(_DWORD *)(v85 + 28) = v87;
            if ( v86 >= 1 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v85 + 16), 0);
              v84 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
            }
            v29 = *(_QWORD *)(v84 + 24);
            if ( v29 != 0 )
            {
              v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
              if ( v29 != 0 )
              {
                v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v29, 0);
                if ( v29 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
                    v29,
                    1,
                    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 48LL),
                    M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
                  v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                          a1,
                          1,
                          M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
                  v88 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
                  if ( *(_QWORD *)(v88 + 48) != 0 )
                  {
                    v89 = v29;
                    ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                      &a18,
                      *(_QWORD *)(v88 + 48),
                      M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
                    a21 = *(_OWORD *)&a18;
                    a22 = a20;
                    a18 = 0;
                    a19 = &a21;
                    while ( 1 )
                    {
                      do
                      {
                        v90 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                                &a21,
                                M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
                        if ( (v90 & 1) == 0 )
                        {
                          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                            &a21,
                            M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
                          goto LABEL_114;
                        }
                        if ( v89 == 0 )
                          goto LABEL_184;
                        v91 = *(_QWORD *)(v89 + 24);
                      }
                      while ( (int)v91 < 1 );
                      v92 = a22;
                      v93 = 0;
                      do
                      {
                        if ( v93 >= (unsigned int)v91 )
                        {
                          v29 = ((__int64 (*)(void))unk_2D83BE8)();
                          goto LABEL_182;
                        }
                        v94 = *(_QWORD *)(v89 + 32 + 8 * v93);
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v92, 0) & 1) != 0 )
                        {
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v94, 0) & 1) != 0 )
                          {
                            if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                              v92,
                              v94,
                              1,
                              0);
                          }
                        }
                        LODWORD(v91) = *(_DWORD *)(v89 + 24);
                        ++v93;
                      }
                      while ( (__int64)v93 < (int)v91 );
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
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_182:
            v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_183:
            v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
LABEL_184:
            v185 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v90);
            v186 = v185;
            if ( v187 != 1 )
              goto LABEL_187;
            v188 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v185);
            a18 = v188;
            ((void (*)(void))__cxa_end_catch)();
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a19,
              M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
            if ( v188 != 0 )
            {
              v186 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v188);
LABEL_187:
              ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a18);
              v189 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v186);
              v190 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v189);
              return GrahamVR_GrahamVRSeat_Prompt__Show(v190, v191);
            }
LABEL_114:
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) == 0 )
              break;
            v29 = v24;
            if ( v24 != 0 )
              goto LABEL_123;
          }
          v95 = M_GrahamVR_GrahamVRSeat_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v95 = M_GrahamVR_GrahamVRSeat_TypeInfo;
          }
          v29 = *(_QWORD *)(*(_QWORD *)(v95 + 184) + 24LL);
          if ( v29 != 0 )
          {
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
            if ( v29 != 0 )
              break;
          }
        }
LABEL_123:
        v96 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v29, 0);
        v98 = v97;
        v100 = v99;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v101 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v103 = v101[6];
        v102 = v101[7];
        v104 = v101[8];
        if ( byte_6E346A5[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
          byte_6E346A5[1] = 1;
        }
        v105 = (float)(v104 * v104) + (float)((float)(v103 * v103) + (float)(v102 * v102));
        if ( v105 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
        {
          v106 = (float)(v100 * v104) + (float)((float)(v96 * v103) + (float)(v98 * v102));
          v96 = v96 - (float)((float)(v103 * v106) / v105);
          v98 = v98 - (float)((float)(v102 * v106) / v105);
          v100 = v100 - (float)((float)(v104 * v106) / v105);
        }
        v107 = (float)((float)(v96 * v96) + (float)(v98 * v98)) + (float)(v100 * v100);
        if ( v107 <= 0.0001 )
        {
          if ( unk_6E343E5 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E343E5 = 1;
          }
          v112 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v109 = v112[18];
          v110 = v112[19];
          v111 = v112[20];
        }
        else
        {
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v108 = sqrtf(v107);
          if ( v108 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v113 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v109 = *v113;
            v110 = v113[1];
            v111 = v113[2];
          }
          else
          {
            v109 = v96 / v108;
            v110 = v98 / v108;
            v111 = v100 / v108;
          }
        }
        GrahamVR_GrahamVRSeat__get_Forward(a1);
        v117 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                 0,
                 v109,
                 v110,
                 v111,
                 v114,
                 v115,
                 v116);
        v119 = v118;
        v121 = v120;
        v123 = v122;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
        if ( (v29 & 1) == 0 )
          break;
        if ( v24 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
          goto LABEL_151;
        }
      }
      v127 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v127 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      v29 = *(_QWORD *)(*(_QWORD *)(v127 + 184) + 24LL);
      if ( v29 != 0 )
      {
        v124 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v29, 0);
LABEL_151:
        v128 = v124;
        v129 = v125;
        v130 = M_GrahamVR_GrahamVRSeat_TypeInfo;
        v131 = v126;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v130 = M_GrahamVR_GrahamVRSeat_TypeInfo;
        }
        v29 = *(_QWORD *)(*(_QWORD *)(v130 + 184) + 24LL);
        if ( v29 != 0 )
        {
          v132 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v29, 0);
          v206 = v129;
          v207 = v128;
          v205 = v131;
          v135 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   v117,
                   v119,
                   v121,
                   v123,
                   *(float *)&v132 - v128,
                   v133 - v129,
                   v134 - v131);
          v203 = v136;
          v204 = v135;
          v202 = v137;
          v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
          if ( v29 != 0 )
          {
            v138 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v29, 0);
            v140 = v139;
            v142 = v141;
            v144 = v143;
            SeatWorld = GrahamVR_GrahamVRSeat__get_SeatWorld(a1);
            v199 = v146;
            v200 = SeatWorld;
            v201 = v147;
            GrahamVR_GrahamVRSeat__get_Forward(a1);
            v197 = v149;
            v198 = v148;
            v196 = v150;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v192 = v123;
            v193 = v117;
            v194 = v119;
            v195 = v121;
            v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
            if ( v29 != 0 )
            {
              v151 = *(float *)(a1 + 72);
              v152 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v153 = v152[6];
              v154 = v152[7];
              v155 = v152[8];
              v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
              if ( v29 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v29, 0);
                v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
                if ( v29 != 0 )
                {
                  v157 = 0.3;
                  if ( v156 >= 0.3 )
                    v157 = v156;
                  v158 = (float)(v155 * v151) * v157;
                  v159 = (float)(v154 * v151) * v157;
                  v160 = (float)(v200 - (float)(v198 * 0.05)) + (float)((float)(v153 * v151) * v157);
                  v161 = (float)(v206 + v203) + (float)((float)((float)(v199 - (float)(v197 * 0.05)) + v159) - v206);
                  v162 = (float)(v207 + v204) + (float)(v160 - v207);
                  v163 = (float)(v205 + v202) + (float)((float)((float)(v201 - (float)(v196 * 0.05)) + v158) - v205);
                  ((void (__fastcall *)(float, float, float))UnityEngine_Rigidbody__set_position)(v162, v161, v163);
                  v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
                  if ( v29 != 0 )
                  {
                    v164 = v195 * v142;
                    v165 = (float)(v192 * v142) + (float)(v195 * v144);
                    v166 = (float)(v192 * v144) - (float)(v193 * v138);
                    v167 = (float)(v195 * v138) + (float)((float)(v192 * v140) + (float)(v194 * v144));
                    v168 = (float)((float)(v194 * v142) + (float)((float)(v192 * v138) + (float)(v193 * v144)))
                         - (float)(v195 * v140);
                    v169 = v167 - (float)(v193 * v142);
                    v170 = (float)((float)(v193 * v140) + v165) - (float)(v194 * v138);
                    v171 = (float)(v166 - (float)(v194 * v140)) - v164;
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
                      v29,
                      0,
                      v168,
                      v169,
                      v170,
                      v171);
                    v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 24LL);
                    if ( v29 != 0 )
                    {
                      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
                      if ( v29 != 0 )
                        break;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v29,
      0,
      v162,
      v161,
      v163,
      v168,
      v169,
      v170,
      v171);
    if ( unk_6E3503A == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
      unk_6E3503A = 1;
    }
    v172 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v172 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v173 = *(_QWORD *)(v172 + 184);
    *(_QWORD *)(v173 + 8) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v173 + 8, a1);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
      break;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v29 != 0 )
    {
      v174 = *(_DWORD *)(v29 + 24);
      goto LABEL_177;
    }
  }
  v174 = 0;
LABEL_177:
  v175 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  *(_DWORD *)(a1 + 88) = v174;
  *(_DWORD *)(a1 + 92) = 0;
  v176 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(v175 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRSeat__Publish(v176);
  return GrahamVR_GrahamVRSeat__Haptic(v177, v178, v179, v180, v181, v182, v183, v184);
}


// ===== GrahamVRSeat.Prompt :: public static void Show(GrahamVRSeat s, float p)
// RVA 0x3072E4C-0x30735D4
__int64 __fastcall GrahamVR_GrahamVRSeat_Prompt__Show(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  unsigned __int8 v9; // w21
  unsigned __int8 v10; // w0
  long double v11; // q0
  long double v12; // q1
  bool v13; // w8
  float v14; // s10
  float v15; // s11
  float v16; // s0
  __int64 v17; // x8
  float v18; // s3
  float v19; // s0
  float v20; // s1
  __int64 v21; // x0
  float v22; // s0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  float v31; // s0
  long double v32; // q0
  __int64 v33; // x20
  char v34; // w0
  __int64 v35; // x20
  __int64 v36; // x0
  long double v37; // q0
  unsigned int v38; // s1
  float v39; // s2
  float v40; // s8
  long double v41; // q0
  int32x2_t v42; // d1
  int32x2_t v43; // d6
  float v44; // s2
  float v45; // s9
  float32x2_t *v46; // x8
  float32x2_t v47; // d7
  float v48; // s10
  float32x2_t v49; // d4
  float v50; // s1
  float32x2_t v51; // d0
  float v52; // s1
  float32x2_t v53; // d0
  int v54; // s1
  float v55; // s2
  float v56; // s8
  float32x2_t *v57; // x8
  float v58; // s8
  __int64 v59; // x8
  float v60; // s8
  float32x2_t v61; // d9
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x19
  float32x2_t v73; // d0
  float v74; // s2
  unsigned __int32 v75; // s1
  double v76; // d0
  __int64 v77; // x0
  unsigned __int64 v78; // [xsp+0h] [xbp+0h]
  long double v79; // [xsp+10h] [xbp+10h]
  long double v80; // [xsp+10h] [xbp+10h]
  unsigned __int64 v81; // [xsp+20h] [xbp+20h]
  unsigned __int64 v82; // [xsp+20h] [xbp+20h]
  unsigned __int64 v83; // [xsp+20h] [xbp+20h]
  unsigned __int64 v84; // [xsp+20h] [xbp+20h]
  unsigned int v85; // [xsp+30h] [xbp+30h]
  int v86; // [xsp+30h] [xbp+30h]
  unsigned int v87; // [xsp+40h] [xbp+40h]
  long double v88; // [xsp+40h] [xbp+40h]
  long double v89; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34FD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Stand_up);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Keep_holding___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Sit);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Hold_grip);
    unk_6E34FD3 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) == 0 )
    goto LABEL_9;
  v4 = **(_QWORD **)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
LABEL_9:
    v6 = **(_QWORD **)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
    {
      if ( a1 == 0 )
        goto LABEL_82;
      GrahamVR_GrahamVRSeat_Prompt__Build(*(_QWORD *)(a1 + 80));
    }
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E35038 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
      unk_6E35038 = 1;
    }
    v7 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
    *(_QWORD *)&v11 = 0;
    LODWORD(v12) = 1.0;
    if ( (v10 & v9 & 1) != 0 )
      v13 = a2 > 0.01;
    else
      v13 = v10;
    if ( v13 )
      v14 = 1.0;
    else
      v14 = 0.0;
    v15 = *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL) + 56LL);
    v16 = ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Time__get_deltaTime)(0, v11, v12);
    v17 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
    v18 = v16 * 5.0;
    v19 = -(float)(v16 * 5.0);
    v20 = vabds_f32(v14, v15);
    v21 = *(_QWORD *)(v17 + 8);
    if ( (float)(v14 - v15) >= 0.0 )
      v19 = v18;
    v22 = v15 + v19;
    if ( v20 <= v18 )
      v22 = v14;
    *(float *)(v17 + 56) = v22;
    if ( v21 == 0 )
      goto LABEL_82;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__set_alpha)(v21, 0);
    v23 = **(_QWORD **)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
    if ( v23 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0) == 0 )
      goto LABEL_82;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
    if ( (result & 1) == 0 )
    {
      v24 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
      if ( *(float *)(v24 + 56) > 0.001 )
      {
        if ( a1 == 0 )
          goto LABEL_82;
        v25 = *(_QWORD *)(v24 + 48);
        if ( v25 == 0 )
          goto LABEL_82;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 1368LL))(
          v25,
          *(_QWORD *)(a1 + 56),
          *(_QWORD *)(*(_QWORD *)v25 + 1376LL));
        v26 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL) + 32LL);
        if ( v26 == 0 )
          goto LABEL_82;
        (*(void (**)(void))(*(_QWORD *)v26 + 1368LL))();
        v27 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL) + 40LL);
        if ( v27 == 0 )
          goto LABEL_82;
        (*(void (**)(void))(*(_QWORD *)v27 + 1368LL))();
        v28 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL) + 16LL);
        if ( v28 == 0 )
          goto LABEL_82;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Image__set_fillAmount)(v28, 0, a2);
        v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL) + 24LL);
        v30 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        if ( v29 == 0 )
          goto LABEL_82;
        v32 = ((long double (__fastcall *)(__int64, float))sinf)(v30, v31 * 6.0);
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v29 + 680LL))(
          v29,
          *(_QWORD *)(*(_QWORD *)v29 + 688LL),
          1.0,
          1.0,
          1.0,
          (float)(*(float *)&v32 * 0.1) + 0.18);
        v33 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0);
        v35 = 0;
        if ( (v34 & 1) != 0 )
        {
          v36 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
          if ( v36 == 0 )
            goto LABEL_82;
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v36, 0);
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0);
        if ( (result & 1) != 0 )
        {
          if ( (v9 & 1) == 0 )
          {
            *(float *)&v41 = GrahamVR_GrahamVRSeat__get_SeatWorld(a1);
            v56 = v55;
            if ( byte_6E343E6[0] == 0 )
            {
              v86 = v54;
              v88 = v41;
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              v54 = v86;
              v41 = v88;
              byte_6E343E6[0] = 1;
            }
            DWORD1(v41) = v54;
            v57 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            *(float32x2_t *)&v41 = vadd_f32(*(float32x2_t *)&v41, vmul_f32(v57[3], vdup_n_s32(0x3EB33333u)));
            v58 = v56 + (float)(v57[4].n64_f32[0] * 0.35);
            goto LABEL_77;
          }
          if ( v35 != 0 )
          {
            v37 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
            v85 = v38;
            v87 = LODWORD(v37);
            v40 = v39;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v35, 0);
            v45 = v44;
            if ( byte_6E343E6[0] == 0 )
            {
              v79 = v41;
              v81 = v42.n64_u64[0];
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              v41 = v79;
              v42.n64_u64[0] = v81;
              byte_6E343E6[0] = 1;
            }
            v46 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v47.n64_u64[0] = v46[3].n64_u64[0];
            v48 = v46[4].n64_f32[0];
            if ( byte_6E346A5[1] == 0 )
            {
              v80 = v41;
              v82 = v42.n64_u64[0];
              v78 = v46[3].n64_u64[0];
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
              v47.n64_u64[0] = v78;
              v41 = v80;
              v42.n64_u64[0] = v82;
              byte_6E346A5[1] = 1;
            }
            v49.n64_u64[0] = __PAIR64__(v42.n64_u32[0], LODWORD(v41));
            v43.n64_f32[0] = (float)(v48 * v48) + vaddv_f32(vmul_f32(v47, v47));
            if ( v43.n64_f32[0] >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
            {
              v50 = (float)(v45 * v48)
                  + (float)((float)(*(float *)&v41 * v47.n64_f32[0]) + vmuls_lane_f32(v42.n64_f32[0], v47, 1));
              v49.n64_u64[0] = vsub_f32(v49, vdiv_f32(vmul_n_f32(v47, v50), vdup_lane_s32(v43, 0))).n64_u64[0];
              v45 = v45 - (float)((float)(v48 * v50) / v43.n64_f32[0]);
            }
            if ( byte_6E3446D[0] == 0 )
            {
              v83 = v49.n64_u64[0];
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              v49.n64_u64[0] = v83;
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            {
              v84 = v49.n64_u64[0];
              ((void (*)(void))unk_2D83AB4)();
              v49.n64_u64[0] = v84;
            }
            v42.n64_f32[0] = sqrtf((float)(v45 * v45) + vaddv_f32(vmul_f32(v49, v49)));
            if ( v42.n64_f32[0] <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v59 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v53.n64_u64[0] = *(unsigned __int64 *)v59;
              v52 = *(float *)(v59 + 8);
            }
            else
            {
              v51.n64_u64[0] = vdup_lane_s32(v42, 0).n64_u64[0];
              v52 = v45 / v42.n64_f32[0];
              v53.n64_u64[0] = vdiv_f32(v49, v51).n64_u64[0];
            }
            v60 = v40 + (float)(v52 * 0.6);
            v61.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(v85, v87), vmul_f32(v53, vdup_n_s32(0x3F19999Au))).n64_u64[0];
            if ( byte_6E3446D[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E3446D[2] = 1;
            }
            __asm { FMOV            V0.2S, #0.25 }
            v67 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            *(float32x2_t *)&v41 = vadd_f32(v61, vmul_f32(*(float32x2_t *)(v67 + 36), _D0));
            v58 = v60 + (float)(*(float *)(v67 + 44) * 0.25);
LABEL_77:
            v89 = v41;
            v68 = **(_QWORD **)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
            if ( v68 != 0 )
            {
              v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v68, 0);
              if ( v69 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Transform__set_position)(
                  v69,
                  0,
                  v89,
                  *((float *)&v89 + 1),
                  v58);
                v70 = **(_QWORD **)(M_GrahamVR_GrahamVRSeat_Prompt_TypeInfo + 184LL);
                if ( v70 != 0 )
                {
                  v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v70, 0);
                  if ( v35 != 0 )
                  {
                    v72 = v71;
                    v73.n64_u32[0] = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                       v35,
                                       0).n128_u32[0];
                    v73.n64_u32[1] = v75;
                    v76 = vsub_f32(*(float32x2_t *)&v89, v73).n64_f64[0];
                    ((void (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__LookRotation_0)(
                      0,
                      v76,
                      *((float *)&v76 + 1),
                      v58 - v74);
                    if ( v72 != 0 )
                      JUMPOUT(0x63014D8);
                  }
                }
              }
            }
          }
LABEL_82:
          v77 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_GrahamVRSeat__FindHands(v77);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: private static void FindHands()
// RVA 0x30735D4-0x30738A4
__n128 GrahamVR_GrahamVRSeat__FindHands()
{
  __n128 result; // q0
  __int64 v1; // x0
  float v2; // s8
  __int64 v3; // x8
  __int64 v4; // x8
  float v5; // s0
  __int64 v6; // x0
  float v7; // s8
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0
  int v12; // w8
  __int64 v13; // x20
  unsigned int v14; // w27
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x19
  __int64 v25; // x0

  if ( (unk_6E34FC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FC4 = 1;
  }
  result.n128_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v1 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  v2 = result.n128_f32[0];
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v3 = *(_QWORD *)(v1 + 184);
  result.n128_u32[0] = *(_DWORD *)(v3 + 80);
  if ( v2 < result.n128_f32[0] )
  {
    if ( *(_DWORD *)(v1 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
    }
    v4 = *(_QWORD *)(v3 + 72);
    if ( v4 == 0 )
      goto LABEL_32;
    if ( *(_QWORD *)(v4 + 24) != 0 )
      return result;
  }
  v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v6 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  v7 = v5;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v8 = *(_QWORD *)(v6 + 184);
  v9 = M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo;
  *(float *)(v8 + 80) = v7 + 2.0;
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v10,
    M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
          0,
          0,
          M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
  if ( v11 != 0 )
  {
    v12 = *(_DWORD *)(v11 + 24);
    v13 = v11;
    if ( v12 >= 1 )
    {
      v14 = 0;
      while ( v14 < v12 )
      {
        v15 = v13 + 8LL * (int)v14;
        v16 = *(_QWORD *)(v15 + 32);
        if ( v16 == 0 )
          goto LABEL_32;
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                *(_QWORD *)(v15 + 32),
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
        if ( (v11 & 1) != 0 )
        {
          if ( v10 == 0 )
            goto LABEL_32;
          v18 = *(_QWORD *)(v10 + 16);
          v19 = M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__;
          ++*(_DWORD *)(v10 + 28);
          if ( v18 == 0 )
            goto LABEL_32;
          v20 = *(int *)(v10 + 24);
          if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 24) )
          {
            v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v10,
                    v16,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 32) + 192LL) + 112LL));
          }
          else
          {
            v21 = v18 + 8 * v20;
            *(_DWORD *)(v10 + 24) = v20 + 1;
            *(_QWORD *)(v21 + 32) = v16;
            v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v16);
          }
        }
        v12 = *(_DWORD *)(v13 + 24);
        if ( (int)++v14 >= v12 )
          goto LABEL_28;
      }
      goto LABEL_33;
    }
LABEL_28:
    if ( v10 != 0 )
    {
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
              v10,
              M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
      v23 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      v24 = v22;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRSeat_TypeInfo);
        v23 = M_GrahamVR_GrahamVRSeat_TypeInfo;
      }
      *(_QWORD *)(*(_QWORD *)(v23 + 184) + 72LL) = v24;
      JUMPOUT(0x2D838E4);
    }
  }
LABEL_32:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
  return GrahamVR_GrahamVRSeat__Publish(v25);
}


// ===== GrahamVR.GrahamVRSeat :: private static void Publish(int id)
// RVA 0x30738A4-0x30739C8
__int64 __fastcall GrahamVR_GrahamVRSeat__Publish(
        int a1,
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
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (unk_6E34FC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_seat);
    unk_6E34FC8 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v13, 0);
    HIDWORD(a10) = a1;
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v13 != 0
      && (v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                  v13,
                  StringLiteral_seat,
                  v14,
                  M_Method_System_Collections_Generic_Dictionary_object__object__Add__),
          v12 != 0) )
    {
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
               v12,
               v13,
               0,
               0,
               0);
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
      return GrahamVR_GrahamVRSeat__ReleaseLocal(v15, v16);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: public static void ReleaseLocal(bool moveOut = False)
// RVA 0x30739C8-0x3073AFC
__int64 __fastcall GrahamVR_GrahamVRSeat__ReleaseLocal(char a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E34FC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FC6 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35038 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    unk_6E35038 = 1;
  }
  v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRSeat_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E35038 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
      unk_6E35038 = 1;
    }
    v11 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_GrahamVR_GrahamVRSeat_TypeInfo;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
    if ( v12 != 0 )
    {
      return GrahamVR_GrahamVRSeat__Stand(v12, a1 & 1, v5, v6, v7, v8, v9, v10);
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRSeat_Saved___ctor(v13);
    }
  }
  return result;
}


// ===== GrahamVRSeat.Saved :: public void .ctor()
// RVA 0x3073AFC-0x3073B04
void GrahamVR_GrahamVRSeat_Saved___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRSeat :: private static bool Tracked(bool left)
// RVA 0x3073B04-0x3073BC8
bool __fastcall GrahamVR_GrahamVRSeat__Tracked(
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
  char v15; // w8
  _BOOL8 result; // x0
  __int64 v17; // x0
  char v18; // w0

  if ( (unk_6E34FCF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34FCF = 1;
  }
  if ( (a1 & 1) != 0 )
    v13 = 4;
  else
    v13 = 5;
  a9 = 0;
  a10 = 0;
  BYTE4(a12) = 0;
  a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v13, 0);
  a10 = v14;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0);
  result = false;
  if ( (v15 & 1) != 0 )
  {
    v17 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
            &a9,
            **(_QWORD **)(v17 + 184),
            (char *)&a12 + 4,
            0);
    return (BYTE4(a12) | ((v18 & 1) == 0)) != 0;
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: private static void RestoreFor(VRIK ik, GrahamVRSeat.Saved s)
// RVA 0x3073BC8-0x3073D90
__int64 __fastcall GrahamVR_GrahamVRSeat__RestoreFor(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x0
  _QWORD *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x23
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // d0
  __int64 v16; // x22
  __int64 v17; // d0
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x20
  __int64 v22; // x0
  char v23; // w10
  int v24; // w11
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E34FCD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FCD = 1;
  }
  if ( a1 == 0 )
    goto LABEL_24;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 == 0 )
    goto LABEL_24;
  if ( a2 == 0 )
    goto LABEL_24;
  v5 = *(_QWORD *)(v4 + 240);
  if ( v5 == 0 )
    goto LABEL_24;
  *(_QWORD *)(v5 + 72) = *(_QWORD *)(a2 + 96);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 72);
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 == 0 )
    goto LABEL_24;
  v7 = *(_QWORD *)(v6 + 240);
  if ( v7 == 0 )
    goto LABEL_24;
  v8 = *(_QWORD *)(v6 + 248);
  *(_QWORD *)(v7 + 80) = *(_QWORD *)(a2 + 112);
  if ( v8 == 0 )
    goto LABEL_24;
  *(_QWORD *)(v8 + 72) = *(_QWORD *)(a2 + 104);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 72);
  v9 = *(_QWORD **)(a1 + 72);
  if ( v9 == nullptr )
    goto LABEL_24;
  v10 = v9[31];
  if ( v10 == 0 )
    goto LABEL_24;
  v11 = v9[29];
  *(_QWORD *)(v10 + 80) = *(_QWORD *)(a2 + 120);
  if ( v11 == 0 )
    goto LABEL_24;
  v13 = v9[32];
  v12 = v9[33];
  *(_QWORD *)(v11 + 112) = *(_QWORD *)(a2 + 16);
  v14 = v11 + 112;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v14);
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(a2 + 24);
  if ( v13 == 0 )
    goto LABEL_24;
  *(_QWORD *)(v13 + 72) = *(_QWORD *)(a2 + 32);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 72);
  v15 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(v13 + 88) = *(_QWORD *)(a2 + 48);
  v16 = v13 + 88;
  *(_QWORD *)(v16 - 8) = v15;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v16);
  *(_DWORD *)(v16 + 8) = *(_DWORD *)(a2 + 80);
  if ( v12 == 0 )
    goto LABEL_24;
  *(_QWORD *)(v12 + 72) = *(_QWORD *)(a2 + 40);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 72);
  v17 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(v12 + 88) = *(_QWORD *)(a2 + 56);
  v18 = v12 + 88;
  *(_QWORD *)(v18 - 8) = v17;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v18);
  v19 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v18 + 8) = *(_DWORD *)(a2 + 84);
  if ( v19 == 0 )
    goto LABEL_24;
  v20 = *(_QWORD *)(v19 + 272);
  if ( v20 == 0 )
    goto LABEL_24;
  v21 = *(_QWORD *)(a2 + 128);
  v22 = M_UnityEngine_Object_TypeInfo;
  v23 = *(_BYTE *)(a2 + 92);
  *(_DWORD *)(v20 + 20) = *(_DWORD *)(a2 + 88);
  v24 = *(_DWORD *)(v22 + 228);
  *(_BYTE *)(v19 + 216) = v23;
  if ( v24 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
  if ( (result & 1) != 0 )
  {
    v26 = *(_QWORD *)(a2 + 128);
    if ( v26 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        v26,
        0,
        *(float *)(a2 + 136),
        *(float *)(a2 + 140),
        *(float *)(a2 + 144));
      if ( *(_QWORD *)(a2 + 128) != 0 )
        JUMPOUT(0x630165C);
    }
LABEL_24:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRSeat___ctor(v27);
  }
  return result;
}


// ===== GrahamVR.GrahamVRSeat :: public void .ctor()
// RVA 0x3073D90-0x3073EB4
void __fastcall GrahamVR_GrahamVRSeat___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20

  if ( (unk_6E34FD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_VRIK___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_VRIK__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CHAIR);
    unk_6E34FD1 = 1;
  }
  v2 = StringLiteral_CHAIR;
  *(_DWORD *)(a1 + 32) = -1;
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v3 = M_System_Collections_Generic_List_VRIK__TypeInfo;
  *(_DWORD *)(a1 + 88) = -1;
  *(_DWORD *)(a1 + 72) = 1060655596;
  *(_QWORD *)(a1 + 64) = 0x3F3333333EE66666LL;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_VRIK___ctor__);
  *(_QWORD *)(a1 + 96) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v5,
    M_Method_System_Collections_Generic_Dictionary_VRIK__GrahamVRSeat_Saved___ctor__);
  *(_QWORD *)(a1 + 104) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v5);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRSeat :: private static void .cctor()
// RVA 0x3073EB4-0x3073FF0
__int64 GrahamVR_GrahamVRSeat___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 result; // x0

  if ( (unk_6E34FD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRSeat__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    unk_6E34FD2 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRSeat__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRSeat___ctor__);
  **(_QWORD **)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v1,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  v2 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 48) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 48, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_GrahamVRGrabPhysics___TypeInfo, 0);
  v4 = *(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 72) = v3;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 72, v3);
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 184LL) + 84LL) = -1;
  return result;
}


// ===== GrahamVRSeat.Prompt :: private static void Build(TMP_FontAsset font)
// RVA 0x3073FF0-0x3074650
void GrahamVR_GrahamVRSeat_Prompt__Build()
{
  JUMPOUT(0x660E130);
}


// ===== GrahamVRSeat.Prompt :: private static Image Img(RectTransform parent, Sprite sp, Color c, float x, float y, float w, float h)
// RVA 0x3074650-0x307494C
__int64 __fastcall GrahamVR_GrahamVRSeat_Prompt__Img(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  __int64 v20; // x0
  __int64 v21; // x22
  _QWORD *v22; // x21
  _QWORD *v23; // x0
  _QWORD *v24; // x22
  _QWORD *v25; // x22
  __int64 v26; // x22
  _QWORD *v27; // x20
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E34FD5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Img);
    unk_6E34FD5 = 1;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v21 = M_UnityEngine_RectTransform_var;
  v22 = (_QWORD *)v20;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v23 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v21, 0);
  if ( v22 == nullptr )
    goto LABEL_17;
  v24 = v23;
  if ( v23 != nullptr )
  {
    v23 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*v22 + 64LL));
    if ( v23 == nullptr )
      goto LABEL_19;
  }
  if ( *((_DWORD *)v22 + 6) == 0 )
    goto LABEL_18;
  v22[4] = v24;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v22 + 4, v24);
  v23 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                    M_UnityEngine_UI_Image_var,
                    0);
  v25 = v23;
  if ( v23 != nullptr )
  {
    v23 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*v22 + 64LL));
    if ( v23 == nullptr )
      goto LABEL_19;
  }
  if ( (v22[3] & 0xFFFFFFFE) == 0 )
  {
LABEL_18:
    v23 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v23);
LABEL_19:
    v29 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83C04)(v23);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
    goto LABEL_20;
  }
  v22[5] = v25;
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v22 + 5, v25);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v23 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))UnityEngine_GameObject___ctor_1)(
                    v26,
                    StringLiteral_Img,
                    v22,
                    0);
  if ( v26 == 0
    || (v23 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0)) == nullptr )
  {
LABEL_17:
    v23 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v23);
    goto LABEL_18;
  }
  v22 = v23;
  if ( *v23 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v23, a1, 0, 0);
    ((void (__fastcall *)(_QWORD *, _QWORD, double, float))UnityEngine_RectTransform__set_pivot)(v22, 0, 0.0, 1.0);
    ((void (__fastcall *)(_QWORD *, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMax)(v22, 0, 0.0, 1.0);
    ((void (__fastcall *)(_QWORD *, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMin)(v22, 0, 0.0, 1.0);
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      v22,
      0,
      a7,
      -a8);
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v22, 0, a9, a10);
    v23 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                      v26,
                      M_Method_UnityEngine_GameObject_GetComponent_Image___);
    if ( v23 != nullptr )
    {
      v27 = v23;
      ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(v23, a2, 0);
      (*(void (__fastcall **)(_QWORD *, _QWORD, float, float, float, float))(*v27 + 680LL))(
        v27,
        *(_QWORD *)(*v27 + 688LL),
        a3,
        a4,
        a5,
        a6);
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v27 + 712LL))(v27, 0, *(_QWORD *)(*v27 + 720LL));
      return (__int64)v27;
    }
    goto LABEL_17;
  }
LABEL_20:
  v30 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v22);
  return GrahamVR_GrahamVRSeat_Prompt__MakeRing(v30);
}


// ===== GrahamVRSeat.Prompt :: private static Sprite MakeRing()
// RVA 0x307494C-0x3074B80
__int64 GrahamVR_GrahamVRSeat_Prompt__MakeRing()
{
  __int64 v0; // x20
  __int64 v1; // x0
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x25
  __int64 v8; // x19
  float v9; // s0
  float v10; // s1
  float v11; // s0
  float v12; // s2
  float v13; // s1
  float v14; // s2
  float v15; // s0
  __int64 v16; // x0
  __int64 v18; // [xsp+8h] [xbp+8h]

  if ( (unk_6E34FDA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    unk_6E34FDA = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
         v0,
         128,
         128,
         4,
         0,
         0);
  if ( v0 != 0 )
  {
    v18 = v0;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v0, 1, 0);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 0x4000);
    v3 = byte_6E343E2[1];
    v4 = v2;
    v5 = 0;
    v6 = 0;
    v7 = v2 + 32;
LABEL_5:
    v8 = 0;
    while ( 1 )
    {
      if ( v3 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v3 = 1;
        byte_6E343E2[1] = 1;
      }
      v1 = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v1 = ((__int64 (*)(void))unk_2D83AB4)();
        v3 = byte_6E343E2[1];
      }
      if ( v4 == 0 )
        break;
      if ( v5 + v8 >= (unsigned __int64)*(unsigned int *)(v4 + 24) )
        goto LABEL_28;
      v9 = sqrtf(
             (float)((float)((float)((float)(int)v6 + 0.5) + -64.0) * (float)((float)((float)(int)v6 + 0.5) + -64.0))
           + (float)((float)((float)((float)(int)v8 + 0.5) + -64.0) * (float)((float)((float)(int)v8 + 0.5) + -64.0)));
      v10 = 63.0 - v9;
      v11 = v9 + -52.0;
      if ( v10 <= 1.0 )
        v12 = v10;
      else
        v12 = 1.0;
      if ( v10 >= 0.0 )
        v13 = v12;
      else
        v13 = 0.0;
      if ( v11 <= 1.0 )
        v14 = v11;
      else
        v14 = 1.0;
      if ( v11 >= 0.0 )
        v15 = v14;
      else
        v15 = 0.0;
      *(_DWORD *)(v7 + 4 * v8++) = ((int)(float)((float)(v13 * v15) * 255.0) << 24) | 0xFFFFFF;
      if ( v8 == 128 )
      {
        ++v6;
        v5 += 128;
        v7 += 512;
        if ( v6 == 128 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v18, v4, 0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__Apply_1)(v18, 0);
          JUMPOUT(0x629FCC0);
        }
        goto LABEL_5;
      }
    }
  }
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
LABEL_28:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v1);
  return GrahamVR_GrahamVRSeat_Prompt__Img_1(v16);
}


// ===== GrahamVRSeat.Prompt :: private static Image Img(Image parent, Sprite sp, Color c, float x, float y, float w, float h)
// RVA 0x3074B80-0x3074C54
__int64 __fastcall GrahamVR_GrahamVRSeat_Prompt__Img_1(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  _QWORD *v20; // x0
  __int64 v22; // x0

  if ( (unk_6E34FD9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34FD9 = 1;
  }
  if ( a1 != 0 )
  {
    v20 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v20 == nullptr || *v20 == M_UnityEngine_RectTransform_TypeInfo )
      return GrahamVR_GrahamVRSeat_Prompt__Img((__int64)v20, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    v20 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v20);
  return GrahamVR_GrahamVRSeat_Prompt__Txt(v22);
}


// ===== GrahamVRSeat.Prompt :: private static TextMeshProUGUI Txt(Image parent, TMP_FontAsset font, string s, float size, float x, float y, float w, float h)
// RVA 0x3074C54-0x3074D18
__int64 __fastcall GrahamVR_GrahamVRSeat_Prompt__Txt(__int64 a1, float a2, float a3, float a4, float a5, float a6)
{
  _QWORD *v12; // x0
  __int64 v14; // x0

  if ( (unk_6E34FD7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34FD7 = 1;
  }
  if ( a1 != 0 )
  {
    v12 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v12 == nullptr || *v12 == M_UnityEngine_RectTransform_TypeInfo )
      return GrahamVR_GrahamVRSeat_Prompt__Txt_0(a2, a3, a4, a5, a6);
  }
  else
  {
    v12 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v12);
  return GrahamVR_GrahamVRSeat_Prompt__Img_0(v14);
}


// ===== GrahamVRSeat.Prompt :: private static RectTransform Img(RectTransform parent, Sprite sp, Color c, float x, float y, float w, float h, bool _)
// RVA 0x3074D18-0x3074DF0
_QWORD *__fastcall GrahamVR_GrahamVRSeat_Prompt__Img_0(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  __int64 v20; // x0
  _QWORD *result; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  float v26; // s4

  if ( (unk_6E34FD6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34FD6 = 1;
  }
  v20 = GrahamVR_GrahamVRSeat_Prompt__Img(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( v20 == 0 )
  {
    result = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_8:
    v22 = ((float (__fastcall *)(_QWORD *))unk_2D83F60)(result);
    return (_QWORD *)GrahamVR_GrahamVRSeat_Prompt__Txt_0(v22, v23, v24, v25, v26);
  }
  result = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
  if ( result != nullptr && *result != M_UnityEngine_RectTransform_TypeInfo )
    goto LABEL_8;
  return result;
}


// ===== GrahamVRSeat.Prompt :: private static TextMeshProUGUI Txt(RectTransform parent, TMP_FontAsset font, string s, float size, float x, float y, float w, float h)
// RVA 0x3074DF0-0x3075110
void __fastcall GrahamVR_GrahamVRSeat_Prompt__Txt_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x23
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x22
  __int64 v21; // x21
  __int64 v22; // x0

  if ( (unk_6E34FD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    unk_6E34FD8 = 1;
  }
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v17 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  if ( v16 == 0 )
    goto LABEL_19;
  v19 = v18;
  if ( v18 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
    if ( v18 == 0 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_20;
  *(_QWORD *)(v16 + 32) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
          v20,
          StringLiteral_Text,
          v16,
          0);
  if ( v20 == 0 || (v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0)) == 0 )
  {
LABEL_19:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_20:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v18);
    goto LABEL_21;
  }
  v16 = v18;
  if ( *(_QWORD *)v18 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v18, a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_pivot)(v16, 0, 0.0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMax)(v16, 0, 0.0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMin)(v16, 0, 0.0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      v16,
      0,
      a5,
      -a6);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v16, 0, a7, a8);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v20,
            M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
    if ( (v18 & 1) != 0 )
    {
      if ( v21 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_font)(v21, a2, 0);
LABEL_18:
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 1368LL))(
          v21,
          a3,
          *(_QWORD *)(*(_QWORD *)v21 + 1376LL));
        ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v21, 0, a4);
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v21 + 680LL))(
          v21,
          *(_QWORD *)(*(_QWORD *)v21 + 688LL),
          1.0,
          1.0,
          1.0,
          1.0);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 712LL))(
          v21,
          0,
          *(_QWORD *)(*(_QWORD *)v21 + 720LL));
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v21, 4097, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(v21, 0, 0);
        return;
      }
    }
    else if ( v21 != 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_19;
  }
LABEL_21:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v16);
LABEL_22:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
  GrahamVR_GrahamVRSceneLightmaps__Hook();
}


