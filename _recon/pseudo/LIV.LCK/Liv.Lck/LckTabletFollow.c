// ===== Liv.Lck.LckTabletFollow :: private void OnEnable()
// RVA 0x4E22910-0x4E22B18
__int64 __fastcall Liv_Lck_LckTabletFollow__OnEnable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[839] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_CameraMode__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnCameraModeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnFollowDistanceChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnIsFollowToggled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnSmoothingChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    byte_6E38B37[839] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 280);
    v4 = M_UnityEngine_Events_UnityAction_bool__TypeInfo;
    *(_BYTE *)(a1 + 105) = *(_BYTE *)(v2 + 288);
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
      v5,
      a1,
      M_Method_Liv_Lck_LckTabletFollow_OnIsFollowToggled__,
      0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_bool___AddListener)(
        v3,
        v5,
        M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
      v6 = *(_QWORD *)(a1 + 88);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_float____ctor)(
        v7,
        a1,
        M_Method_Liv_Lck_LckTabletFollow_OnFollowDistanceChanged__,
        0);
      if ( v6 != 0 )
      {
        Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v6, v7);
        v8 = *(_QWORD *)(a1 + 80);
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_float____ctor)(
          v9,
          a1,
          M_Method_Liv_Lck_LckTabletFollow_OnSmoothingChanged__,
          0);
        if ( v8 != 0 )
        {
          Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(v8, v9);
          v10 = *(_QWORD *)(a1 + 48);
          if ( v10 != 0 )
          {
            v11 = *(_QWORD *)(v10 + 280);
            v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_CameraMode__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum____ctor)(
              v12,
              a1,
              M_Method_Liv_Lck_LckTabletFollow_OnCameraModeChanged__,
              0);
            v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v11, v12, 0);
            if ( v13 != 0 )
            {
              v14 = M_System_Action_CameraMode__TypeInfo;
              v15 = v13;
              v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, M_System_Action_CameraMode__TypeInfo);
              if ( v16 != 0 )
              {
                v14 = M_System_Action_CameraMode__TypeInfo;
                *(_QWORD *)(v10 + 280) = v16;
                if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v15, v14) != 0 )
LABEL_15:
                  JUMPOUT(0x2D838E4);
              }
              ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v15, v14);
            }
            *(_QWORD *)(v10 + 280) = 0;
            goto LABEL_15;
          }
        }
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckTabletFollow__OnDisable(v17);
}


// ===== Liv.Lck.LckTabletFollow :: private void OnDisable()
// RVA 0x4E22B18-0x4E22D18
__int64 __fastcall Liv_Lck_LckTabletFollow__OnDisable(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (byte_6E38B37[840] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_CameraMode__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnCameraModeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnFollowDistanceChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnIsFollowToggled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckTabletFollow_OnSmoothingChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    byte_6E38B37[840] = 1;
  }
  v2 = a1[7];
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 280);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
      v4,
      a1,
      M_Method_Liv_Lck_LckTabletFollow_OnIsFollowToggled__,
      0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_bool___RemoveListener)(
        v3,
        v4,
        M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
      v5 = a1[11];
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
        v6,
        a1,
        M_Method_Liv_Lck_LckTabletFollow_OnFollowDistanceChanged__,
        0);
      if ( v5 != 0 )
      {
        Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v5, v6);
        v7 = a1[10];
        v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_float____ctor)(
          v8,
          a1,
          M_Method_Liv_Lck_LckTabletFollow_OnSmoothingChanged__,
          0);
        if ( v7 != 0 )
        {
          Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v7, v8);
          v9 = a1[6];
          if ( v9 != 0 )
          {
            v10 = *(_QWORD *)(v9 + 280);
            v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_CameraMode__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_Int32Enum____ctor)(
              v11,
              a1,
              M_Method_Liv_Lck_LckTabletFollow_OnCameraModeChanged__,
              0);
            v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v10, v11, 0);
            if ( v12 != 0 )
            {
              v13 = M_System_Action_CameraMode__TypeInfo;
              v14 = v12;
              v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, M_System_Action_CameraMode__TypeInfo);
              if ( v15 != 0 )
              {
                v13 = M_System_Action_CameraMode__TypeInfo;
                *(_QWORD *)(v9 + 280) = v15;
                if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v14, v13) != 0 )
LABEL_15:
                  JUMPOUT(0x2D838E4);
              }
              ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v14, v13);
            }
            *(_QWORD *)(v9 + 280) = 0;
            goto LABEL_15;
          }
        }
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckTabletFollow__Start(v16);
}


// ===== Liv.Lck.LckTabletFollow :: private void Start()
// RVA 0x4E22D18-0x4E22DC8
__int64 __fastcall Liv_Lck_LckTabletFollow__Start(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  int v5; // s1
  __int64 v6; // x20
  int v7; // s2
  __int64 result; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[841] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[841] = 1;
  }
  Liv_Lck_LckTabletFollow__SetInitialValuesFromDoubleButtons(a1);
  *(_BYTE *)(a1 + 104) = 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_10;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v4 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 120) = v3;
  *(_DWORD *)(a1 + 124) = v5;
  v6 = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 128) = v7;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_interpolation)(v9, 0);
      *(_DWORD *)(a1 + 140) = result;
      return result;
    }
LABEL_10:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckTabletFollow__SetInitialValuesFromDoubleButtons(v10);
  }
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: private void SetInitialValuesFromDoubleButtons()
// RVA 0x4E22DC8-0x4E22E20
void __fastcall Liv_Lck_LckTabletFollow__SetInitialValuesFromDoubleButtons(__int64 a1)
{
  __int64 v2; // x0
  float Value; // s0
  __int64 v4; // x0
  float v5; // s0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 != 0
    && (Value = Liv_Lck_UI_LckDoubleButton__get_Value(v2),
        v4 = *(_QWORD *)(a1 + 80),
        *(float *)(a1 + 132) = Value * *(float *)(a1 + 40),
        v4 != 0) )
  {
    v5 = Liv_Lck_UI_LckDoubleButton__get_Value(v4) / 10.0;
    if ( v5 <= *(float *)(a1 + 36) )
      v5 = *(float *)(a1 + 36);
    *(float *)(a1 + 136) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckTabletFollow__CalculateFollowSmoothing(v6);
  }
}


// ===== Liv.Lck.LckTabletFollow :: private float CalculateFollowSmoothing(float value)
// RVA 0x4E22E20-0x4E22E38
float __fastcall Liv_Lck_LckTabletFollow__CalculateFollowSmoothing(__int64 a1, float a2)
{
  float result; // s0

  result = a2 / 10.0;
  if ( result <= *(float *)(a1 + 36) )
    return *(float *)(a1 + 36);
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: private void FixedUpdate()
// RVA 0x4E22E38-0x4E22E3C
// attributes: thunk
__int64 Liv_Lck_LckTabletFollow__FixedUpdate()
{
  return Liv_Lck_LckTabletFollow__ProcessTabletFollowingWithRigidbody();
}


// ===== Liv.Lck.LckTabletFollow :: private void ProcessTabletFollowingWithRigidbody()
// RVA 0x4E22E3C-0x4E231A8
__int64 __fastcall Liv_Lck_LckTabletFollow__ProcessTabletFollowingWithRigidbody(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  __int64 v9; // x0
  __int64 HmdTransform; // x0
  float v11; // s8
  float v12; // s1
  float v13; // s9
  float v14; // s2
  float v15; // s10
  float v16; // s0
  float *v17; // x8
  __int64 v18; // x0
  float v19; // s11
  float v20; // s1
  float v21; // s12
  float v22; // s2
  float v23; // s13
  float v24; // s15
  float v25; // s8
  float v26; // s10
  float v27; // s9
  float v28; // s14
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float *v32; // x8
  float v33; // s3
  float v34; // s8
  bool v35; // nf
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s15
  float v40; // s9
  float v41; // s14
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  float v53; // [xsp+24h] [xbp+24h]
  float v54; // [xsp+28h] [xbp+28h]
  float v55; // [xsp+2Ch] [xbp+2Ch]

  v1 = result;
  if ( (byte_6E38B37[842] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[842] = 1;
  }
  if ( *(_BYTE *)(v1 + 104) != 0 && *(_BYTE *)(v1 + 105) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(v1 + 72);
      if ( v3 == 0 )
        goto LABEL_44;
      v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
      v6 = v5;
      v8 = v7;
    }
    else
    {
      v9 = *(_QWORD *)(v1 + 48);
      if ( v9 == 0 )
        goto LABEL_44;
      HmdTransform = Liv_Lck_Tablet_LCKCameraController__get_HmdTransform(v9);
      if ( HmdTransform == 0 )
        goto LABEL_44;
      v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HmdTransform, 0);
      v13 = v12;
      v15 = v14;
      if ( byte_6E343DF[144] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[144] = 1;
      }
      v16 = *(float *)(v1 + 32);
      v17 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v4 = v11 + (float)(v17[9] * v16);
      v6 = v13 + (float)(v17[10] * v16);
      v8 = v15 + (float)(v17[11] * v16);
    }
    v18 = *(_QWORD *)(v1 + 96);
    if ( v18 != 0 )
    {
      v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v18, 0);
      v21 = v20;
      v23 = v22;
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      v24 = v21 - v6;
      v54 = v8;
      v55 = v4;
      v25 = v19 - v4;
      v26 = v23 - v8;
      v53 = v6;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v27 = *(float *)(v1 + 132);
      if ( byte_6E343DF[142] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[142] = 1;
      }
      v28 = sqrtf((float)(v26 * v26) + (float)((float)(v25 * v25) + (float)(v24 * v24)));
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v28 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v32 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v29 = *v32;
        v30 = v32[1];
        v31 = v32[2];
      }
      else
      {
        v29 = v25 / v28;
        v30 = v24 / v28;
        v31 = v26 / v28;
      }
      v33 = *(float *)(v1 + 132);
      v34 = *(float *)(v1 + 136);
      v35 = v28 < v27;
      v36 = v55 + (float)(v29 * v33);
      v37 = v53 + (float)(v30 * v33);
      v38 = v54 + (float)(v31 * v33);
      v39 = v28 >= v27 ? v37 : v21;
      v40 = v28 >= v27 ? v36 : v19;
      *(float *)(v1 + 120) = v36;
      *(float *)(v1 + 124) = v37;
      v41 = v35 ? v23 : v38;
      *(float *)(v1 + 128) = v38;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Vector3__SmoothDamp_0)(
        v1 + 108,
        0,
        v19,
        v21,
        v23,
        v40,
        v39,
        v41,
        v34,
        INFINITY);
      v42 = *(_QWORD *)(v1 + 96);
      if ( v42 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MovePosition)(v42, 0);
        v43 = *(_QWORD *)(v1 + 64);
        if ( v43 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v43, 0);
          if ( v44 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
            v45 = *(_QWORD *)(v1 + 96);
            if ( v45 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v45, 0);
              return Liv_Lck_LckRigidbodyExtensions__LookAtFromPivotPoint(v45, 0, v46, v47, v48, v49, v50, v51);
            }
          }
        }
      }
    }
LABEL_44:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckTabletFollow__SetFollowTarget(v52);
  }
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: public void SetFollowTarget(Transform target)
// RVA 0x4E231A8-0x4E231B0
void __fastcall Liv_Lck_LckTabletFollow__SetFollowTarget(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckTabletFollow :: private void OnCameraModeChanged(CameraMode mode)
// RVA 0x4E231B0-0x4E231C0
__int64 __fastcall Liv_Lck_LckTabletFollow__OnCameraModeChanged(__int64 result, int a2)
{
  *(_BYTE *)(result + 104) = a2 == 0;
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: private void OnIsFollowToggled(bool value)
// RVA 0x4E231C0-0x4E2326C
__int64 __fastcall Liv_Lck_LckTabletFollow__OnIsFollowToggled(__int64 a1, char a2)
{
  char v3; // w21
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v3 = a2 & 1;
  if ( (byte_6E38B37[843] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[843] = 1;
  }
  v4 = M_UnityEngine_Object_TypeInfo;
  v5 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 105) = v3;
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 96);
    if ( *(_BYTE *)(a1 + 105) != 0 )
    {
      if ( v7 != 0 )
        goto UnityEngine_Rigidbody$$set_interpolation;
    }
    else if ( v7 != 0 )
    {
UnityEngine_Rigidbody$$set_interpolation:
      JUMPOUT(0x637E1A0);
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckTabletFollow__OnSmoothingChanged(v8);
  }
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: private void OnSmoothingChanged(float value)
// RVA 0x4E2326C-0x4E23288
__int64 __fastcall Liv_Lck_LckTabletFollow__OnSmoothingChanged(__int64 result, float a2)
{
  float v2; // s0

  v2 = a2 / 10.0;
  if ( v2 <= *(float *)(result + 36) )
    v2 = *(float *)(result + 36);
  *(float *)(result + 136) = v2;
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: private void OnFollowDistanceChanged(float value)
// RVA 0x4E23288-0x4E23298
float __fastcall Liv_Lck_LckTabletFollow__OnFollowDistanceChanged(__int64 a1, float a2)
{
  float result; // s0

  result = *(float *)(a1 + 40) * a2;
  *(float *)(a1 + 132) = result;
  return result;
}


// ===== Liv.Lck.LckTabletFollow :: public void .ctor()
// RVA 0x4E23298-0x4E232B4
void __fastcall Liv_Lck_LckTabletFollow___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 104) = 1;
  *(_QWORD *)(a1 + 36) = 0x3F4000003E4CCCCDLL;
  JUMPOUT(0x62F49EC);
}


