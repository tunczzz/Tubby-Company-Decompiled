// ===== GrahamVR.Company.GrahamVRHandFollower :: public Transform get_Target()
// RVA 0x3019C24-0x3019D08
__int64 __fastcall GrahamVR_Company_GrahamVRHandFollower__get_Target(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x21
  float v5; // s0
  __int64 v6; // x0
  __int64 Hand; // x0

  if ( (unk_6E34D84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D84 = 1;
  }
  v2 = a1 + 40;
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
  {
    v2 = a1 + 80;
    v4 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 100) )
    {
      v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
      v6 = *(unsigned int *)(a1 + 32);
      *(float *)(a1 + 100) = v5 + 0.5;
      Hand = GrahamVR_Company_GrahamVRHandFollower__FindHand(v6);
      *(_QWORD *)(a1 + 80) = Hand;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, Hand);
    }
  }
  return *(_QWORD *)v2;
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: public static Transform FindHand(GrahamVRHandFollower.Hand side)
// RVA 0x3019D08-0x3019E2C
__int64 __fastcall GrahamVR_Company_GrahamVRHandFollower__FindHand(int a1)
{
  __int64 v2; // x20
  __int64 *v3; // x8
  __int64 v4; // x21
  __int64 Movement; // x20
  __int64 v6; // x8
  __int64 v8; // x0

  if ( (unk_6E34D88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D88 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_24;
      v3 = (__int64 *)(v2 + 48);
    }
    else
    {
      if ( v2 == 0 )
        goto LABEL_24;
      v3 = (__int64 *)(v2 + 40);
    }
    v4 = *v3;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      return v4;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v4 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0) & 1) == 0 )
    return v4;
  if ( a1 != 0 )
  {
    if ( Movement != 0 )
    {
      v6 = Movement + 184;
      return *(_QWORD *)v6;
    }
  }
  else if ( Movement != 0 )
  {
    v6 = Movement + 176;
    return *(_QWORD *)v6;
  }
LABEL_24:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRHandFollower__Awake(v8);
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: private void Awake()
// RVA 0x3019E2C-0x3019E5C
void __fastcall GrahamVR_Company_GrahamVRHandFollower__Awake(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 88) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v2, 0);
    *(_DWORD *)(a1 + 92) = v3;
    *(_DWORD *)(a1 + 96) = v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRHandFollower__OnEnable(v5);
  }
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: private void OnEnable()
// RVA 0x3019E5C-0x3019F00
void __fastcall GrahamVR_Company_GrahamVRHandFollower__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34D85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRHandFollower_Follow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D85 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRHandFollower_Follow__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A2730);
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: private void OnDisable()
// RVA 0x3019F00-0x3019FA4
void __fastcall GrahamVR_Company_GrahamVRHandFollower__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34D86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRHandFollower_Follow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D86 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRHandFollower_Follow__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A2B04);
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: private void LateUpdate()
// RVA 0x3019FA4-0x3019FA8
// attributes: thunk
__int64 GrahamVR_Company_GrahamVRHandFollower__LateUpdate()
{
  return GrahamVR_Company_GrahamVRHandFollower__Follow();
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: private void Follow()
// RVA 0x3019FA8-0x301A310
void __fastcall GrahamVR_Company_GrahamVRHandFollower__Follow(float32x2_t *a1)
{
  __int64 Target; // x21
  float v3; // s1
  float v4; // s8
  __int64 v5; // x20
  float v6; // s9
  float v7; // s1
  float v8; // s10
  float v9; // s2
  float v10; // s11
  __int64 Head; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s10
  float v18; // s11
  float v19; // s9
  float v20; // s1
  float v21; // s10
  float v22; // s2
  float v23; // s11
  __int64 v24; // x20
  unsigned __int32 v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s3
  float v29; // s10
  float v30; // s11
  float v31; // s9
  float v32; // s12
  double v33; // d0
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s3
  __int64 v38; // x0

  if ( (unk_6E34D87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D87 = 1;
  }
  Target = GrahamVR_Company_GrahamVRHandFollower__get_Target((__int64)a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Target, 0, 0) & 1) != 0 )
    return;
  if ( Target == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(Target, 0);
  v4 = v3;
  v5 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v6 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
         Target,
         0,
         a1[6].n64_f32[0],
         a1[6].n64_f32[1],
         a1[7].n64_f32[0]);
  v8 = v7;
  v10 = v9;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v5 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
    v5,
    0,
    v6
  + (float)((float)(v4 * a1[7].n64_f32[1]) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL)),
    v8
  + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL) * (float)(v4 * a1[7].n64_f32[1])),
    v10
  + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * (float)(v4 * a1[7].n64_f32[1])));
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( a1[9].n64_u8[4] == 0 )
    goto LABEL_20;
  v12 = Head;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0 )
  {
LABEL_20:
    v24 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v25 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(Target, 0).n128_u32[0];
LABEL_21:
    v29 = *(float *)&v25;
    v30 = v26;
    v31 = v27;
    v32 = v28;
    v33 = vmul_f32(a1[8], vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
    ((void (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
      0,
      v33,
      *((float *)&v33 + 1),
      a1[9].n64_f32[0] * 0.017453);
    if ( v24 == 0 )
    {
LABEL_27:
      v38 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRHandFollower__UseCurrentPlacement(v38);
      return;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
      v24,
      0,
      (float)((float)(v30 * v36) + (float)((float)(v32 * v34) + (float)(v29 * v37))) - (float)(v31 * v35),
      (float)((float)(v31 * v34) + (float)((float)(v32 * v35) + (float)(v30 * v37))) - (float)(v29 * v36),
      (float)((float)(v29 * v35) + (float)((float)(v32 * v36) + (float)(v31 * v37))) - (float)(v30 * v34),
      (float)((float)((float)(v32 * v37) - (float)(v29 * v34)) - (float)(v30 * v35)) - (float)(v31 * v36));
    goto LABEL_23;
  }
  v13 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v13 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  if ( v12 == 0 )
    goto LABEL_27;
  v17 = v15;
  v18 = v16;
  v19 = v14 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
  v21 = v17 - v20;
  v23 = v18 - v22;
  if ( (float)((float)(v23 * v23) + (float)((float)(v19 * v19) + (float)(v21 * v21))) > 0.000001 )
  {
    v24 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
      0,
      v19,
      v21,
      v23,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
    goto LABEL_21;
  }
LABEL_23:
  if ( a1[9].n64_u8[5] != 0 )
  {
    if ( ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
      JUMPOUT(0x6301A68);
    goto LABEL_27;
  }
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: private void UseCurrentPlacement()
// RVA 0x301A310-0x301A5A8
__int64 __fastcall GrahamVR_Company_GrahamVRHandFollower__UseCurrentPlacement(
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
  __int64 Hand; // x20
  __int64 v13; // x0
  int v14; // s1
  int v15; // s2
  float v16; // s8
  float v17; // s1
  float v18; // s10
  float v19; // s2
  float v20; // s9
  float v21; // s3
  float v22; // s11
  __int64 v23; // x0
  long double v24; // q0
  float v25; // s3
  float v26; // s2
  float v27; // s1
  long double v28; // q0
  float v29; // s1
  float v30; // s2
  int v31; // s1
  int v32; // w9
  int v33; // s2
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v37; // x0

  if ( (unk_6E34D89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRHandFollower_Hand_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GrahamHandFollower__Couldn_t_find_the_hand_to_measure_from_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamHandFollower__Offset_saved_from_the_current_placement);
    unk_6E34D89 = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
    Hand = *(_QWORD *)(a1 + 40);
  else
    Hand = GrahamVR_Company_GrahamVRHandFollower__FindHand(*(_DWORD *)(a1 + 32));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Hand, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v13 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  if ( Hand == 0 )
    goto LABEL_20;
  *(float *)(a1 + 48) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(Hand, 0);
  *(_DWORD *)(a1 + 52) = v14;
  *(_DWORD *)(a1 + 56) = v15;
  *(_DWORD *)(a1 + 60) = 0;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(Hand, 0);
  v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v18 = v17;
  v20 = v19;
  v22 = v21;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v23 != 0 )
  {
    v24 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
    v28 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToEulerRad)(
            0,
            (float)((float)(v18 * v26) + (float)((float)(v22 * *(float *)&v24) + (float)(v16 * v25)))
          - (float)(v20 * v27),
            (float)((float)(v20 * *(float *)&v24) + (float)((float)(v22 * v27) + (float)(v18 * v25)))
          - (float)(v16 * v26),
            (float)((float)(v16 * v27) + (float)((float)(v22 * v26) + (float)(v20 * v25)))
          - (float)(v18 * *(float *)&v24),
            (float)((float)((float)(v22 * v25) - (float)(v16 * *(float *)&v24)) - (float)(v18 * v27))
          - (float)(v20 * v26));
    *(float *)(a1 + 64) = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_MakePositive)(
                            0,
                            *(float *)&v28 * 57.296,
                            v29 * 57.296,
                            v30 * 57.296);
    *(_DWORD *)(a1 + 68) = v31;
    v32 = *(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 72) = v33;
    *(_BYTE *)(a1 + 76) = 0;
    HIDWORD(a10) = v32;
    v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_GrahamVR_Company_GrahamVRHandFollower_Hand_TypeInfo,
            (char *)&a10 + 4);
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral__GrahamHandFollower__Offset_saved_from_the_current_placement,
            v34,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v35, 0);
  }
  else
  {
LABEL_20:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRHandFollower___ctor(v37);
  }
}


// ===== GrahamVR.Company.GrahamVRHandFollower :: public void .ctor()
// RVA 0x301A5A8-0x301A61C
void __fastcall GrahamVR_Company_GrahamVRHandFollower___ctor(__int64 a1)
{
  int v2; // w8
  __int64 *v3; // x8
  __int64 v4; // d0
  int v5; // s1

  v2 = byte_6E343DF[0];
  *(long double *)(a1 + 48) = byte_1132210[4];
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *v3;
  v5 = *((_DWORD *)v3 + 2);
  *(_WORD *)(a1 + 76) = 257;
  *(_QWORD *)(a1 + 64) = v4;
  *(_DWORD *)(a1 + 72) = v5;
  JUMPOUT(0x62F49EC);
}


