// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: public void AddKnockback(float seconds)
// RVA 0x305B358-0x305B390
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(__int64 a1, float a2)
{
  float v3; // s9
  float v4; // s0

  v3 = *(float *)(a1 + 252);
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + a2;
  if ( v3 > v4 )
    v4 = v3;
  *(float *)(a1 + 252) = v4;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void OnEnable()
// RVA 0x305B390-0x305B4A4
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s0
  __int64 v8; // x0
  int v9; // s1
  __int64 v10; // x20
  int v11; // s2
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  __int64 v15; // x0

  if ( (unk_6E34F31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F31 = 1;
  }
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 64, 0) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 64, 0);
    if ( v2 == 0 )
      goto LABEL_19;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__Enable)(v2, 0);
  }
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 88, 0) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 88, 0);
    if ( v3 == 0 )
      goto LABEL_19;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__Enable)(v3, 0);
  }
  v4 = *(_QWORD *)(a1 + 176);
  v5 = M_UnityEngine_Object_TypeInfo;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 176);
    if ( v6 == 0 )
      goto LABEL_19;
    v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v6, 0);
    v8 = M_UnityEngine_Object_TypeInfo;
    *(float *)(a1 + 216) = v7;
    *(_DWORD *)(a1 + 220) = v9;
    v10 = *(_QWORD *)(a1 + 184);
    *(_DWORD *)(a1 + 224) = v11;
    if ( *(_DWORD *)(v8 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 184);
      if ( v12 != 0 )
      {
        *(float *)(a1 + 228) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v12, 0);
        *(_DWORD *)(a1 + 232) = v13;
        *(_DWORD *)(a1 + 236) = v14;
        return;
      }
LABEL_19:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRContinuousMovementPhysics__CapDrive(v15);
    }
  }
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private static void CapDrive(ConfigurableJoint j, float max)
// RVA 0x305B4A4-0x305B5C0
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRContinuousMovementPhysics__CapDrive(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  int v18; // w8
  __int64 result; // x0
  __int64 v20; // x1
  __int64 v21; // x1
  void *v22; // x1
  __int64 v23; // x0
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF
  __int64 v25; // [xsp+20h] [xbp+20h] BYREF
  __int64 v26; // [xsp+28h] [xbp+28h]

  if ( (unk_6E34F32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F32 = 1;
  }
  v25 = 0;
  v26 = 0;
  v18 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  va_start(va, a16);
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_xDrive)(a1, 0);
      v26 = v20;
      ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(&v25, 0, a2);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xDrive)(
        a1,
        v25,
        v26,
        0);
      va[0].__vr_top = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_yDrive)(
                                 a1,
                                 0);
      *(_QWORD *)&va[0].__gr_offs = v21;
      ((void (__fastcall *)(void **, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(&va[0].__vr_top, 0, a2);
      ((void (__fastcall *)(__int64, void *, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_yDrive)(
        a1,
        va[0].__vr_top,
        *(_QWORD *)&va[0].__gr_offs,
        0);
      va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_zDrive)(
                                a1,
                                0);
      va[0].__gr_top = v22;
      ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(va, 0, a2);
      return ((__int64 (__fastcall *)(__int64, void *, void *, _QWORD))UnityEngine_ConfigurableJoint__set_zDrive)(
               a1,
               va[0].__stack,
               va[0].__gr_top,
               0);
    }
    else
    {
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRContinuousMovementPhysics__Start(v23);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void Start()
// RVA 0x305B5C0-0x305BA0C
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  int v7; // w8
  __int64 v8; // x20
  unsigned int v9; // w23
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x22
  char v15; // w0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  double v23; // d1
  double v24; // d2
  double v25; // d3
  double v26; // d4
  double v27; // d5
  double v28; // d6
  double v29; // d7
  float *v30; // x8
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  _QWORD *v36; // x20
  __int64 v37; // x21
  __int64 v38; // x21
  __int64 v39; // x0
  int v40; // w8
  __int64 v41; // x21
  unsigned int v42; // w26
  __int64 v43; // x8
  __int64 v44; // x22
  __int64 v45; // x23
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x21
  char v50; // w0
  __int64 v51; // x1
  __int64 v52; // x20
  __int64 v53; // x0
  int v54; // w8
  __int64 v55; // x19
  __int64 v56; // x20
  __int64 v57; // x0
  __int64 v58; // x0

  if ( (unk_6E34F33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_ConfigurableJoint____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_feet);
    unk_6E34F33 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_65;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 == 0 )
      goto LABEL_65;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v4, 0);
    if ( v5 == 0 )
      goto LABEL_65;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               v5,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_ConfigurableJoint____0);
    if ( result == 0 )
      goto LABEL_65;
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
          goto LABEL_65;
        v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v10 + 32), 0);
        if ( v12 == 0 )
          goto LABEL_65;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLower)(v12, 0);
        if ( v13 == 0 )
          goto LABEL_65;
        v14 = v13;
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v13, StringLiteral_head, 0);
        v30 = (float *)(a1 + 288);
        if ( (v15 & 1) != 0
          || (result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                         v14,
                         StringLiteral_hand,
                         0),
              v30 = (float *)(a1 + 292),
              (result & 1) != 0) )
        {
          result = GrahamVR_GrahamVRContinuousMovementPhysics__CapDrive(
                     v11,
                     *v30,
                     v16,
                     v17,
                     v18,
                     v19,
                     v20,
                     v21,
                     v22,
                     v23,
                     v24,
                     v25,
                     v26,
                     v27,
                     v28,
                     v29);
        }
        v7 = *(_DWORD *)(v8 + 24);
        if ( (int)++v9 >= v7 )
          goto LABEL_20;
      }
      goto LABEL_66;
    }
  }
LABEL_20:
  v31 = M_UnityEngine_Object_TypeInfo;
  v32 = *(_QWORD *)(a1 + 160);
  *(_BYTE *)(a1 + 116) = 1;
  if ( *(_DWORD *)(v31 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
  {
    v33 = *(_QWORD *)(a1 + 160);
    if ( v33 == 0 )
      goto LABEL_65;
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
    if ( v34 == 0 )
      goto LABEL_65;
    v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v34, 0);
    *(_QWORD *)(a1 + 264) = v35;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, v35);
  }
  v36 = (_QWORD *)(a1 + 120);
  v37 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v37, 0, 0) & 1) != 0 )
  {
    v38 = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
    {
      v39 = *(_QWORD *)(a1 + 264);
      if ( v39 == 0 )
        goto LABEL_65;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                 v39,
                 1,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_CapsuleCollider___);
      if ( result == 0 )
        goto LABEL_65;
      v40 = *(_DWORD *)(result + 24);
      v41 = result;
      if ( v40 >= 1 )
      {
        v42 = 0;
        while ( v42 < v40 )
        {
          v43 = v41 + 8LL * (int)v42;
          v44 = *(_QWORD *)(v43 + 32);
          if ( v44 == 0 )
            goto LABEL_65;
          result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_isTrigger)(
                     *(_QWORD *)(v43 + 32),
                     0);
          if ( (result & 1) == 0 )
          {
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v44, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0);
            if ( (result & 1) != 0 )
            {
              v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v44, 0);
              if ( v46 == 0 )
                goto LABEL_65;
              v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v46, 0);
              if ( v47 == 0 )
                goto LABEL_65;
              v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLower)(v47, 0);
              if ( v48 == 0 )
                goto LABEL_65;
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                         v48,
                         StringLiteral_feet,
                         0);
              if ( (result & 1) != 0 )
              {
                *v36 = v44;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v44);
                goto LABEL_49;
              }
            }
          }
          v40 = *(_DWORD *)(v41 + 24);
          if ( (int)++v42 >= v40 )
            goto LABEL_49;
        }
        goto LABEL_66;
      }
    }
  }
LABEL_49:
  v49 = *v36;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v49, 0, 0);
  v51 = 0;
  if ( (v50 & 1) != 0 )
  {
    if ( *v36 == 0 )
      goto LABEL_65;
    v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(*v36, 0);
  }
  *(_QWORD *)(a1 + 272) = v51;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 272);
  v52 = *(_QWORD *)(a1 + 264);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v53 = *(_QWORD *)(a1 + 264);
  if ( v53 == 0
    || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                   v53,
                   1,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0)) == 0 )
  {
LABEL_65:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_66:
    v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRContinuousMovementPhysics__OnDisable(v58);
  }
  v54 = *(_DWORD *)(result + 24);
  v55 = result;
  if ( v54 >= 1 )
  {
    v56 = 0;
    while ( (unsigned int)v56 < v54 )
    {
      v57 = *(_QWORD *)(v55 + 32 + 8 * v56);
      if ( v57 == 0 )
        goto LABEL_65;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxDepenetrationVelocity)(
                 v57,
                 0,
                 3.0);
      v54 = *(_DWORD *)(v55 + 24);
      if ( (int)++v56 >= v54 )
        return result;
    }
    goto LABEL_66;
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void OnDisable()
// RVA 0x305BA0C-0x305BA74
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__OnDisable(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0

  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 64, 0) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 64, 0);
    if ( v2 == 0 )
    {
LABEL_8:
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRContinuousMovementPhysics__Update(v4);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__Disable)(v2, 0);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(
             a1 + 88,
             0);
  if ( result != 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 88, 0) != 0 )
      JUMPOUT(0x5DDF330);
    goto LABEL_8;
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void Update()
// RVA 0x305BA74-0x305BC9C
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int v4; // s1
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  __int64 v10; // x8
  float v11; // s0
  float v12; // s1
  __int64 v13; // x0
  float v14; // s9
  float v15; // s0
  float v16; // s8
  float v17; // s0
  float v18; // s0
  __int64 v19; // x8
  __int64 v20; // x0

  if ( (unk_6E34F34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_InputSystem_InputAction_ReadValue_Vector2___);
    unk_6E34F34 = 1;
  }
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  *(_QWORD *)(a1 + 192) = **(_QWORD **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 64, 0) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 64, 0);
    if ( v2 == 0 )
      goto LABEL_29;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__get_enabled)(v2, 0) & 1) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(
             a1 + 64,
             0);
      if ( v3 == 0 )
        goto LABEL_29;
      *(float *)(a1 + 192) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__ReadValue_Vector2_)(
                               v3,
                               M_Method_UnityEngine_InputSystem_InputAction_ReadValue_Vector2___);
      *(_DWORD *)(a1 + 196) = v4;
    }
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 88, 0);
  if ( v5 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(a1 + 88, 0);
    if ( v6 == 0 )
      goto LABEL_29;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__get_enabled)(v6, 0);
    if ( (v5 & 1) != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputActionProperty__get_action)(
             a1 + 88,
             0);
      if ( v7 != 0 )
      {
        v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputAction__ReadValue_Vector2_)(
               v7,
               M_Method_UnityEngine_InputSystem_InputAction_ReadValue_Vector2___);
        if ( (float)((float)(v8 * v8) + (float)(v9 * v9)) > vaddv_f32(
                                                              vmul_f32(
                                                                *(float32x2_t *)(a1 + 192),
                                                                *(float32x2_t *)(a1 + 192))) )
        {
          *(float *)(a1 + 192) = v8;
          *(float *)(a1 + 196) = v9;
        }
        goto LABEL_16;
      }
LABEL_29:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRContinuousMovementPhysics__HandSpeed(v20);
      return;
    }
  }
LABEL_16:
  if ( vaddv_f32(vmul_f32(*(float32x2_t *)(a1 + 140), *(float32x2_t *)(a1 + 140))) <= 0.0 )
  {
    v11 = *(float *)(a1 + 192);
    v12 = *(float *)(a1 + 196);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 140);
    v11 = *(float *)&v10;
    *(_QWORD *)(a1 + 192) = v10;
    v12 = *((float *)&v10 + 1);
  }
  if ( sqrtf((float)(v11 * v11) + (float)(v12 * v12)) < *(float *)(a1 + 52) )
  {
    if ( byte_6E343DF[2] == 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    *(_QWORD *)(a1 + 192) = **(_QWORD **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  }
  v13 = GrahamVR_GrahamVRContinuousMovementPhysics__HandSpeed(v5);
  v14 = *(float *)(a1 + 48);
  v16 = v15;
  GrahamVR_GrahamVRContinuousMovementPhysics__HandSpeed(v13);
  if ( v16 > v14 || v17 > *(float *)(a1 + 48) )
    *(float *)(a1 + 256) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.25;
  v18 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v19 = 32;
  if ( v18 < *(float *)(a1 + 256) )
    v19 = 36;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + v19);
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private float HandSpeed(XRNode node, Transform hand, ref Vector3 last)
// RVA 0x305BC9C-0x305BEB0
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__HandSpeed(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        float *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x1
  __int64 v16; // x0
  float v17; // s3
  int v18; // s2
  int v19; // s1
  __int64 v20; // x0

  if ( (unk_6E34F35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F35 = 1;
  }
  a11 = 0;
  a12 = 0;
  a10 = 0;
  a9 = 0;
  a11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a2, 0);
  a12 = v15;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0) & 1) == 0 )
    goto LABEL_12;
  v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_3)(
          &a11,
          *(_QWORD *)(*(_QWORD *)(v16 + 184) + 192LL),
          &a9,
          0)
      & 1) != 0 )
  {
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
  }
  else
  {
LABEL_12:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) != 0 )
    {
      if ( a3 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Transform__get_localPosition)(a3, 0, 0.0);
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        fmaxf(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0), 0.0001);
        v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(a3, 0);
        *((_DWORD *)a4 + 2) = v18;
        *a4 = v17;
        *((_DWORD *)a4 + 1) = v19;
      }
      else
      {
        v20 = ((__int64 (__fastcall *)(double))unk_2D83BE0)(0.0);
        GrahamVR_GrahamVRContinuousMovementPhysics__FixedUpdate(v20);
      }
    }
  }
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void FixedUpdate()
// RVA 0x305BEB0-0x305C8A8
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__FixedUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s8
  float v5; // s2
  float v6; // s9
  float v7; // s0
  float v8; // s8
  float v9; // s10
  float v10; // s9
  float *v11; // x8
  float v12; // s8
  int32x2_t v13; // d0
  float32x2_t v14; // d11
  float v15; // s9
  float v16; // s12
  float v17; // s2
  float v18; // s10
  float v19; // s14
  long double v20; // q1
  float v21; // s8
  float32x2_t v22; // d9
  __int64 v23; // x8
  float32x2_t v24; // d10
  float v25; // s1
  __int64 v26; // x20
  float32x2_t v27; // d11
  __int64 v28; // x0
  float32x2_t v29; // d0
  float v30; // s11
  __int64 v31; // x20
  float v32; // s0
  float v33; // s11
  float v34; // s8
  float v35; // s1
  float v36; // s9
  float v37; // s2
  float v38; // s10
  float v39; // s0
  float v40; // s0
  float v41; // s1
  __int64 v42; // x20
  __int64 v43; // x0
  float v44; // s8
  float v45; // s2
  float v46; // s10
  __int64 v47; // x0
  float v48; // s0
  float v49; // s4
  float v50; // s1
  float v51; // s2
  float v52; // s14
  float32x2_t v53; // d0
  float *v54; // x8
  float32x2_t v55; // d0
  float v56; // s11
  float32x2_t v57; // d3
  float v58; // s2
  __int64 v59; // x8
  float32x2_t v60; // d14
  float v61; // s15
  float32x2_t v62; // d0
  float v63; // s11
  float32x2_t v64; // d1
  float v65; // s0
  float32x2_t v66; // d1
  float v67; // s11
  unsigned __int64 v68; // d14
  __int64 v69; // x8
  unsigned __int64 v70; // d1
  __int64 v71; // x20
  __int64 v72; // x0
  float v73; // s0
  __int64 v74; // x0
  float v75; // s1
  float *v76; // x8
  float v77; // s0
  float v78; // s12
  float v79; // s15
  float v80; // s2
  float v81; // s1
  float v82; // s0
  __int64 v83; // x20
  __int64 v84; // x0
  __int64 v85; // x20
  __int64 v86; // x0
  float v87; // s9
  float v88; // s0
  __int64 v89; // x0
  float v90; // s10
  float v91; // s1
  float v92; // s11
  __int64 v93; // x20
  __int64 v94; // x0
  float v95; // s2
  __int64 v96; // x0
  __int64 v97; // x20
  __int64 v98; // x0
  __int64 v99; // x0
  unsigned __int64 v100; // [xsp+0h] [xbp+0h]
  unsigned __int64 v101; // [xsp+0h] [xbp+0h]
  float v102; // [xsp+8h] [xbp+8h]
  float v103; // [xsp+8h] [xbp+8h]
  float v104; // [xsp+Ch] [xbp+Ch]
  float v105; // [xsp+10h] [xbp+10h]
  float v106; // [xsp+14h] [xbp+14h]
  float v107; // [xsp+18h] [xbp+18h]
  float v108; // [xsp+1Ch] [xbp+1Ch]
  long double v109; // [xsp+20h] [xbp+20h]
  unsigned int v110; // [xsp+30h] [xbp+30h]
  float v111; // [xsp+30h] [xbp+30h]
  float v112; // [xsp+88h] [xbp+88h]
  float v113; // [xsp+8Ch] [xbp+8Ch]

  if ( (unk_6E34F36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F36 = 1;
  }
  GrahamVR_GrahamVRContinuousMovementPhysics__ApplyLift(a1);
  GrahamVR_GrahamVRContinuousMovementPhysics__PropGuard(a1);
  v2 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
    return;
  v3 = *(_QWORD *)(a1 + 168);
  if ( v3 == 0 )
    goto LABEL_129;
  v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
  v6 = v5;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = sqrtf((float)(v6 * v6) + (float)(v4 * v4));
  if ( v7 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v11 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v8 = *v11;
    v9 = v11[1];
    v10 = v11[2];
  }
  else
  {
    v8 = v4 / v7;
    v9 = 0.0 / v7;
    v10 = v6 / v7;
  }
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    v8,
    v9,
    v10,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v12 = *(float *)(a1 + 196);
  v110 = *(_DWORD *)(a1 + 192);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v14.n64_u64[0] = *(unsigned __int64 *)(a1 + 148);
  v15 = *(float *)&v20;
  v16 = *(float *)(a1 + 156);
  v18 = v17;
  v19 = vaddv_f32(vmul_f32(v14, v14)) + (float)(v16 * v16);
  *(_QWORD *)&v20 = v110;
  if ( v19 > 0.0 && vaddv_f32(vmul_f32(*(float32x2_t *)(a1 + 192), *(float32x2_t *)(a1 + 192))) > 0.0 )
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13.n64_f32[0] = sqrtf(v19);
    if ( v13.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v22.n64_u64[0] = *(unsigned __int64 *)v23;
      v21 = *(float *)(v23 + 8);
    }
    else
    {
      v21 = v16 / v13.n64_f32[0];
      v22.n64_u64[0] = vdiv_f32(v14, vdup_lane_s32(v13, 0)).n64_u64[0];
    }
    if ( unk_6E345ED == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E345ED = 1;
    }
    v24.n64_u64[0] = *(unsigned __int64 *)(a1 + 192);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = sqrtf(vaddv_f32(vmul_f32(v24, v24)));
    v13.n64_u64[0] = vmul_n_f32(v22, v25).n64_u64[0];
    v12 = v21 * v25;
    v15 = v13.n64_f32[1];
    v18 = v12;
    *(int32x2_t *)&v20 = v13;
  }
  v26 = *(_QWORD *)(a1 + 160);
  v109 = v20;
  v111 = v13.n64_f32[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) == 0 )
    return;
  v27.n64_u64[0] = *(unsigned __int64 *)(a1 + 192);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v28 = *(_QWORD *)(a1 + 160);
  if ( v28 == 0 )
    goto LABEL_129;
  v29.n64_u64[0] = vsub_f32(v27, (float32x2_t)(*(float32x2_t **)(M_UnityEngine_Vector2_TypeInfo + 184LL))->n64_u64[0]).n64_u64[0];
  v30 = vaddv_f32(vmul_f32(v29, v29));
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v28, 0);
  v31 = *(_QWORD *)(a1 + 160);
  if ( v30 >= 1.0e-10 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) == 0 )
      return;
    v47 = *(_QWORD *)(a1 + 160);
    if ( v47 != 0 )
    {
      v48 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v47, 0);
      v49 = v111;
      v112 = v48;
      v107 = v50;
      v108 = v51;
      v52 = sqrtf((float)(v18 * v18) + (float)((float)(v15 * v15) + (float)(v49 * v49)));
      if ( v52 <= 0.00001 )
      {
        v53.n64_u64[0] = *(unsigned __int64 *)&v109;
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v109);
          v53.n64_u64[0] = *(unsigned __int64 *)&v109;
          v49 = v111;
          byte_6E343DF[0] = 1;
        }
        v54 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v105 = v54[1];
        v106 = *v54;
        v104 = v54[2];
      }
      else
      {
        v105 = v15 / v52;
        v106 = v111 / v52;
        v104 = v18 / v52;
        v53.n64_u64[0] = *(unsigned __int64 *)&v109;
      }
      v55.n64_u64[0] = vmul_f32(v53, v53).n64_u64[0];
      v113 = v52;
      v56 = vaddv_f32(v55) + (float)(v12 * v12);
      if ( v56 <= 0.00001 )
        goto LABEL_72;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v49 = v111;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v49 = v111;
      }
      v55.n64_f32[0] = sqrtf(v56);
      if ( v55.n64_f32[0] <= 0.00001 )
      {
LABEL_72:
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v49 = v111;
          byte_6E343DF[0] = 1;
        }
        v59 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v57.n64_u64[0] = *(unsigned __int64 *)v59;
        v58 = *(float *)(v59 + 8);
      }
      else
      {
        v57.n64_u64[0] = vdiv_f32(*(float32x2_t *)&v109, vdup_lane_s32(v55, 0)).n64_u64[0];
        v58 = v12 / v55.n64_f32[0];
      }
      v60.n64_u64[0] = *(unsigned __int64 *)(a1 + 240);
      v61 = *(float *)(a1 + 248);
      v62.n64_u64[0] = vmul_f32(v60, v60).n64_u64[0];
      v63 = vaddv_f32(v62) + (float)(v61 * v61);
      if ( v63 <= 0.00001 )
        goto LABEL_82;
      if ( byte_6E3446D[0] == 0 )
      {
        v102 = v58;
        v100 = v57.n64_u64[0];
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v57.n64_u64[0] = v100;
        v58 = v102;
        v49 = v111;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v103 = v58;
        v101 = v57.n64_u64[0];
        ((void (*)(void))unk_2D83AB4)();
        v57.n64_u64[0] = v101;
        v58 = v103;
        v49 = v111;
      }
      v62.n64_f32[0] = sqrtf(v63);
      if ( v62.n64_f32[0] <= 0.00001 )
      {
LABEL_82:
        if ( byte_6E343DF[0] == 0 )
        {
          v67 = v58;
          v68 = v57.n64_u64[0];
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v57.n64_u64[0] = v68;
          v58 = v67;
          v49 = v111;
          byte_6E343DF[0] = 1;
        }
        v69 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66.n64_u64[0] = *(unsigned __int64 *)v69;
        v65 = *(float *)(v69 + 8);
      }
      else
      {
        v64.n64_u64[0] = vdup_lane_s32(v62, 0).n64_u64[0];
        v65 = v61 / v62.n64_f32[0];
        v66.n64_u64[0] = vdiv_f32(v60, v64).n64_u64[0];
      }
      if ( (float)((float)(v58 * v65) + vaddv_f32(vmul_f32(v57, v66))) < 0.5 )
      {
        v70 = vmul_f32(*(float32x2_t *)(a1 + 244), *(float32x2_t *)(a1 + 244)).n64_u64[0];
        if ( (float)((float)((float)(*(float *)(a1 + 240) * *(float *)(a1 + 240)) + *(float *)&v70)
                   + *((float *)&v70 + 1)) >= 1.0e-10 )
        {
          v71 = *(_QWORD *)(a1 + 160);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v71, 0) & 1) == 0 )
            return;
          v72 = *(_QWORD *)(a1 + 160);
          if ( v72 == 0 )
            goto LABEL_129;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v72, 0);
          v74 = *(_QWORD *)(a1 + 160);
          if ( v74 == 0 )
            goto LABEL_129;
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearVelocity)(v74, 0, v73 * 0.3);
          v49 = v111;
        }
      }
      v75 = v113 * v113;
      if ( (float)(v113 * v113) >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v80 = (float)(v18 * v108) + (float)((float)(v49 * v112) + (float)(v107 * 0.0));
        v78 = (float)(v49 * v80) / v75;
        v77 = (float)(v15 * v80) / v75;
        v79 = (float)(v18 * v80) / v75;
      }
      else
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v49 = v111;
          byte_6E343DF[0] = 1;
        }
        v76 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v78 = *v76;
        v77 = v76[1];
        v79 = v76[2];
      }
      v81 = sqrtf((float)((float)(v78 * v78) + (float)(v77 * v77)) + (float)(v79 * v79));
      if ( (float)((float)((float)(v49 * v78) + (float)(v15 * v77)) + (float)(v18 * v79)) >= 0.0 )
        v82 = v81;
      else
        v82 = 0.0;
      if ( v82 < *(float *)(a1 + 212) )
      {
        v83 = *(_QWORD *)(a1 + 160);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v83, 0) & 1) == 0 )
          return;
        v84 = *(_QWORD *)(a1 + 160);
        if ( v84 == 0 )
          goto LABEL_129;
        ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
          v84,
          5,
          0,
          v111 * *(float *)(a1 + 40),
          v15 * *(float *)(a1 + 40),
          v18 * *(float *)(a1 + 40));
      }
      v85 = *(_QWORD *)(a1 + 160);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v85, 0) & 1) == 0 )
        return;
      v86 = *(_QWORD *)(a1 + 160);
      if ( v86 != 0 )
      {
        v87 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v86, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        v89 = *(_QWORD *)(a1 + 160);
        if ( v89 != 0 )
        {
          v90 = v88;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v89, 0);
          v92 = v91;
          v93 = *(_QWORD *)(a1 + 160);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v93, 0) & 1) == 0 )
            return;
          v94 = *(_QWORD *)(a1 + 160);
          if ( v94 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v94, 0);
            v96 = *(_QWORD *)(a1 + 160);
            if ( v96 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                v96,
                0,
                v87 - (float)(v90 * (float)((float)(v112 - v78) * *(float *)(a1 + 44))),
                v92,
                v95 - (float)(v90 * (float)((float)(v108 - v79) * *(float *)(a1 + 44))));
              *(float *)(a1 + 248) = v12;
              *(_QWORD *)(a1 + 240) = *(_QWORD *)&v109;
              if ( v113 > 0.00001 && *(_BYTE *)(a1 + 116) != 0 )
              {
                GrahamVR_GrahamVRContinuousMovementPhysics__StepUp(a1, v106, v105, v104);
                if ( *(float *)(a1 + 312) <= 0.0 )
                  GrahamVR_GrahamVRContinuousMovementPhysics__ClimbSlope(a1);
              }
              goto LABEL_48;
            }
          }
        }
      }
    }
LABEL_129:
    v99 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRContinuousMovementPhysics__ApplyLift(v99);
    return;
  }
  if ( v31 == 0 )
    goto LABEL_129;
  v32 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(*(_QWORD *)(a1 + 160), 0);
  v33 = *(float *)(a1 + 44);
  v34 = v32;
  v36 = v35;
  v38 = v37;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  if ( *(_QWORD *)(a1 + 160) == 0 )
    goto LABEL_129;
  v40 = v33 * v39;
  v41 = 1.0;
  if ( v40 <= 1.0 )
    v41 = v40;
  if ( v40 < 0.0 )
    v41 = 0.0;
  ((void (__fastcall *)(float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
    v34 + (float)((float)(0.0 - v34) * v41),
    v36 + (float)((float)(0.0 - v36) * v41),
    v38 + (float)((float)(0.0 - v38) * v41));
  GrahamVR_GrahamVRContinuousMovementPhysics__HoldOnSlope(a1);
LABEL_48:
  v42 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) == 0 )
    return;
  v43 = *(_QWORD *)(a1 + 160);
  if ( v43 == 0 )
    goto LABEL_129;
  v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v43, 0);
  v46 = sqrtf((float)(v44 * v44) + (float)(v45 * v45));
  if ( v46 > *(float *)(a1 + 212)
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 252) )
  {
    if ( v46 <= 0.00001 )
      ((void (__fastcall *)(_QWORD))unk_2EB189C)(0);
    v97 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v97, 0) & 1) != 0 )
    {
      v98 = *(_QWORD *)(a1 + 160);
      if ( v98 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v98, 0);
        if ( *(_QWORD *)(a1 + 160) != 0 )
          JUMPOUT(0x637CB6C);
      }
      goto LABEL_129;
    }
  }
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void ApplyLift()
// RVA 0x305C8A8-0x305CABC
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__ApplyLift(__int64 result)
{
  __int64 v1; // x19
  float v2; // s0
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  float v7; // s11
  unsigned __int64 v8; // x22
  __int64 v9; // x20
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10
  float v15; // s1
  __int64 v16; // x0

  v1 = result;
  if ( (unk_6E34F3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F3B = 1;
  }
  v2 = *(float *)(v1 + 312);
  if ( v2 > 0.0 )
  {
    v3 = *(_QWORD *)(v1 + 320);
    if ( v3 == 0 )
    {
      v4 = *(_QWORD *)(v1 + 264);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
      if ( (result & 1) != 0 )
      {
        result = *(_QWORD *)(v1 + 264);
        if ( result == 0 )
        {
LABEL_29:
          v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
          return GrahamVR_GrahamVRContinuousMovementPhysics__PropGuard(v16);
        }
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               result,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
        *(_QWORD *)(v1 + 320) = v5;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 320, v5);
      }
      v3 = *(_QWORD *)(v1 + 320);
      if ( v3 == 0 )
      {
        *(_DWORD *)(v1 + 312) = 0;
        return result;
      }
      v2 = *(float *)(v1 + 312);
    }
    v6 = *(_QWORD *)(v3 + 24);
    v7 = fminf(v2, 0.06);
    *(float *)(v1 + 312) = v2 - v7;
    if ( (int)v6 >= 1 )
    {
      v8 = 0;
      while ( v8 < (unsigned int)v6 )
      {
        v9 = *(_QWORD *)(v3 + 32 + 8 * v8);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0);
        if ( (result & 1) == 0 )
        {
          if ( v9 == 0 )
            goto LABEL_29;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v9, 0);
          if ( (result & 1) == 0 )
          {
            v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v9, 0);
            v12 = v11;
            v14 = v13;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
              v9,
              0,
              v10 + (float)(v7 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL)),
              v12 + (float)(v7 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL)),
              v14 + (float)(v7 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL)));
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v9, 0);
            if ( v15 < 0.0 )
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_linearVelocity)(v9, 0);
          }
        }
        LODWORD(v6) = *(_DWORD *)(v3 + 24);
        if ( (__int64)++v8 >= (int)v6 )
          return result;
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_29;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void PropGuard()
// RVA 0x305CABC-0x305D1F8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__PropGuard(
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
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        float a31,
        float a32,
        unsigned __int64 a33,
        float a34,
        __int128 a35,
        __int128 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        float a40,
        __int128 a41,
        __int128 a42)
{
  __int64 v35; // x20
  int v36; // w8
  __int64 result; // x0
  __int64 v38; // x20
  float v39; // s0
  float v40; // s8
  float v41; // s0
  float v42; // s14
  float v43; // s4
  float v44; // s8
  float v45; // s5
  float *v46; // x8
  float v47; // s9
  float v48; // s10
  float v49; // s11
  __int64 v50; // x21
  float v51; // s1
  float v52; // s9
  float v53; // s8
  int v54; // s1
  float v55; // s2
  __int64 v56; // x20
  __int64 v57; // x20
  __int64 v58; // x21
  long double v59; // q0
  int32x2_t v60; // d0
  float v61; // s2
  float v62; // s9
  float v63; // s10
  float v64; // s3
  float32x2_t v65; // d2
  float v66; // s0
  __int64 v67; // x8
  float v68; // s10
  __int64 v69; // x21
  __int64 v70; // x8
  unsigned __int64 v71; // x26
  float32x2_t v72; // d15
  float v73; // s9
  float32x2_t *v74; // x8
  float v75; // s0
  float v76; // s2
  unsigned __int64 v77; // d0
  __int64 v78; // x22
  float v79; // s8
  float v80; // s2
  __int64 v81; // x20
  __int64 v82; // x20
  __int64 v83; // x21
  __int64 v84; // x0
  float v85; // [xsp+0h] [xbp+0h]
  float v86; // [xsp+1Ch] [xbp+1Ch]
  float v87; // [xsp+20h] [xbp+20h]
  float32x2_t v88; // [xsp+20h] [xbp+20h]
  float v89; // [xsp+40h] [xbp+40h]
  float32x2_t v90; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34F39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__62D86AFA13C33C0F1193C300563ED160AC1C4045D140FDDD1707E775D2F73AE6);
    unk_6E34F39 = 1;
  }
  v35 = a1[15];
  a40 = 0.0;
  v36 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a39 = 0;
  a34 = 0.0;
  *(__int128 *)((char *)&a42 + 12) = 0u;
  a41 = 0u;
  a42 = 0u;
  *(__int128 *)((char *)&a36 + 12) = 0u;
  a35 = 0u;
  a36 = 0u;
  a33 = 0;
  if ( v36 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v35, 0, 0);
  if ( (result & 1) == 0 )
  {
    v38 = a1[20];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
    if ( (result & 1) == 0 )
    {
      result = a1[15];
      if ( result == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(result, 0);
      result = a1[15];
      if ( result == 0 )
        goto LABEL_71;
      v40 = v39;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      if ( result == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(result, 0);
      result = a1[15];
      if ( result == 0 )
        goto LABEL_71;
      v42 = v40 * v41;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(&a30, result, 0);
      v43 = *(float *)&a30;
      v44 = a31;
      v45 = *((float *)&a30 + 1) - a32;
      LODWORD(v89) = a30;
      v85 = *((float *)&a30 + 1) - a32;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v45 = v85;
        v43 = v89;
        byte_6E343E6[0] = 1;
      }
      v46 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v47 = v43 + (float)((float)(v42 + 0.02) * v46[6]);
      v48 = v45 + (float)((float)(v42 + 0.02) * v46[7]);
      v49 = v44 + (float)((float)(v42 + 0.02) * v46[8]);
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
        v46 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      if ( (GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
              a1,
              &a41,
              v47,
              v48,
              v49,
              v42 * 0.9,
              v46[9],
              v46[10],
              v46[11],
              (float)(v42 * 0.2) + 0.1)
          & 1) != 0 )
      {
        v50 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a41, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v50, 0, 0) & 1) != 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a41, 0);
          if ( v51 > 0.5 )
          {
            a25 = a41;
            a26 = a42;
            *(__int128 *)((char *)&a26 + 12) = *(__int128 *)((char *)&a42 + 12);
            if ( (GrahamVR_GrahamVRContinuousMovementPhysics__Loose(a1, &a25) & 1) != 0 )
            {
              v52 = v44;
              result = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a41, 0);
              if ( result != 0 )
              {
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                  &a30,
                  result,
                  0);
                v53 = *(float *)&a30;
                result = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a41, 0);
                if ( result != 0 )
                {
                  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                    &a30,
                    result,
                    0);
                  HIDWORD(a39) = 0;
                  *(float *)&a39 = v89 - v53;
                  a40 = v52 - a31;
                  if ( (float)((float)((float)(v89 - v53) * (float)(v89 - v53))
                             + (float)((float)(v52 - a31) * (float)(v52 - a31))) < 0.0001 )
                  {
                    LODWORD(a39) = ((float (__fastcall *)(_QWORD))unk_2ED635C)(0);
                    HIDWORD(a39) = v54;
                    a40 = v55;
                  }
                  ((void (__fastcall *)(__int64 *, _QWORD))loc_30531A8)(&a39, 0);
                  GrahamVR_GrahamVRContinuousMovementPhysics__Nudge(a1[20], *(float *)&a39, *((float *)&a39 + 1), a40);
                  v56 = a1[34];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                             v56,
                             0,
                             0);
                  if ( (result & 1) != 0 )
                  {
                    v57 = a1[34];
                    v58 = a1[20];
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                               v57,
                               v58,
                               0);
                    if ( (result & 1) != 0 )
                      return GrahamVR_GrahamVRContinuousMovementPhysics__Nudge(
                               a1[34],
                               *(float *)&a39,
                               *((float *)&a39 + 1),
                               a40);
                  }
                  return result;
                }
              }
LABEL_71:
              v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
              return GrahamVR_GrahamVRContinuousMovementPhysics__HoldOnSlope(v84);
            }
          }
        }
      }
      result = a1[20];
      if ( result == 0 )
        goto LABEL_71;
      v59 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(result, 0);
      result = a1[20];
      v87 = *(float *)&v59;
      if ( result == 0 )
        goto LABEL_71;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(result, 0);
      v62 = v61;
      v63 = (float)(v87 * v87) + (float)(v62 * v62);
      if ( v63 < 0.01 )
        return result;
      v64 = v87;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v64 = v87;
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v64 = v87;
      }
      v60.n64_f32[0] = sqrtf(v63);
      if ( v60.n64_f32[0] <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v67 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v88.n64_u64[0] = *(unsigned __int64 *)v67;
        v66 = *(float *)(v67 + 8);
      }
      else
      {
        v65.n64_u64[0] = vdup_lane_s32(v60, 0).n64_u64[0];
        v66 = v62 / v60.n64_f32[0];
        v88.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v64), v65).n64_u64[0];
      }
      result = a1[15];
      v86 = v66;
      if ( result == 0 )
        goto LABEL_71;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
      if ( result == 0 )
        goto LABEL_71;
      v68 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(result, 0);
      v69 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 5);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
                 v69,
                 M_Field__PrivateImplementationDetails__62D86AFA13C33C0F1193C300563ED160AC1C4045D140FDDD1707E775D2F73AE6,
                 0);
      if ( v69 == 0 )
        goto LABEL_71;
      v70 = *(_QWORD *)(v69 + 24);
      if ( (int)v70 >= 1 )
      {
        v71 = 0;
        v72.n64_u64[0] = vmul_f32(v88, vdup_n_s32(0x3CA3D70Au)).n64_u64[0];
        v90.n64_u64[0] = __PAIR64__(LODWORD(v85), LODWORD(v89));
        while ( 1 )
        {
          if ( v71 >= (unsigned int)v70 )
          {
            result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
            goto LABEL_71;
          }
          v73 = *(float *)(v69 + 32 + 4 * v71);
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          v74 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v75 = v42 + (float)(v68 * v73);
          v76 = v44 + (float)(v75 * v74[4].n64_f32[0]);
          v77 = vsub_f32(vadd_f32(v90, vmul_n_f32(v74[3], v75)), v72).n64_u64[0];
          result = GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                     a1,
                     &a35,
                     *(float *)&v77,
                     *((float *)&v77 + 1),
                     v76 - (float)(v86 * 0.02),
                     v42 * 1.1,
                     v88.n64_f32[0],
                     v88.n64_f32[1],
                     v86,
                     0.2);
          if ( (result & 1) != 0 )
          {
            v78 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a35, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v78, 0, 0);
            if ( (result & 1) != 0 )
            {
              a22 = a35;
              a23 = a36;
              *(__int128 *)((char *)&a23 + 12) = *(__int128 *)((char *)&a36 + 12);
              result = GrahamVR_GrahamVRContinuousMovementPhysics__Loose(a1, &a22);
              if ( (result & 1) != 0 )
                break;
            }
          }
          LODWORD(v70) = *(_DWORD *)(v69 + 24);
          if ( (__int64)++v71 >= (int)v70 )
            return result;
        }
        v79 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a35, 0);
        ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a35, 0);
        a33 = LODWORD(v79);
        a34 = v80;
        if ( (float)((float)(v79 * v79) + (float)(v80 * v80)) < 0.0001 )
        {
          a33 = vneg_f32(v88).n64_u64[0];
          a34 = -v86;
        }
        ((void (__fastcall *)(unsigned __int64 *, _QWORD))loc_30531A8)(&a33, 0);
        GrahamVR_GrahamVRContinuousMovementPhysics__Block(a1[20], *(float *)&a33, *((float *)&a33 + 1), a34);
        v81 = a1[34];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v81, 0, 0);
        if ( (result & 1) != 0 )
        {
          v82 = a1[34];
          v83 = a1[20];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v82, v83, 0);
          if ( (result & 1) != 0 )
            return GrahamVR_GrahamVRContinuousMovementPhysics__Block(a1[34], *(float *)&a33, *((float *)&a33 + 1), a34);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void HoldOnSlope()
// RVA 0x305D1F8-0x305D6A8
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__HoldOnSlope(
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
        float a19,
        float a20,
        __int128 a21,
        __int128 a22)
{
  float v15; // s1
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x0
  float v19; // s0
  __int64 v20; // x0
  float v21; // s8
  __int64 v22; // x0
  float v23; // s0
  __int64 v24; // x0
  float v25; // s11
  float v26; // s8
  float v27; // s10
  float v28; // s9
  float *v29; // x8
  float v30; // s8
  float v31; // s9
  float v32; // s10
  long double v33; // q1
  long double v34; // q2
  float v35; // s8
  float v36; // s9
  float v37; // s10
  float *v38; // x8
  float v39; // s12
  float v40; // s13
  float v41; // s11
  float v42; // s0
  float v43; // s0
  float v44; // s8
  float v45; // s0
  float v46; // s0
  __int64 v47; // x20
  __int64 v48; // x0
  float v49; // s8
  float v50; // s1
  float v51; // s9
  float v52; // s2
  float v53; // s10
  float v54; // s0
  float v55; // s1
  float v56; // s14
  float v57; // s2
  float v58; // s3
  float v59; // s11
  float v60; // s12
  float v61; // s13
  long double v62; // q0
  float v63; // s1
  long double v64; // q3
  long double v65; // q4
  long double v66; // q5
  bool v67; // nf
  float v68; // s14
  __int64 v69; // x20
  __int64 v70; // x20
  __int64 v71; // x21
  long double v72; // q0
  long double v73; // q3
  long double v74; // q4
  long double v75; // q5
  __int64 v76; // x0
  float v77; // s0
  float v78; // s1
  float v79; // s2

  if ( (unk_6E34F3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F3C = 1;
  }
  v15 = *(float *)(a1 + 132);
  *(__int128 *)((char *)&a22 + 12) = 0u;
  a21 = 0u;
  a22 = 0u;
  if ( v15 > 0.0 )
  {
    v16 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) == 0 )
    {
      v17 = *(_QWORD *)(a1 + 160);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 120);
        if ( v18 == 0 )
          goto LABEL_55;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v18, 0);
        v20 = *(_QWORD *)(a1 + 120);
        if ( v20 == 0 )
          goto LABEL_55;
        v21 = v19;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
        if ( v22 == 0 )
          goto LABEL_55;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v22, 0);
        v24 = *(_QWORD *)(a1 + 120);
        if ( v24 == 0 )
          goto LABEL_55;
        v25 = v21 * v23;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(&a18, v24, 0);
        v26 = *(float *)&a18;
        v27 = a19;
        v28 = *((float *)&a18 + 1) - a20;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v30 = v26 + (float)((float)(v25 + 0.02) * v29[6]);
        v31 = v28 + (float)((float)(v25 + 0.02) * v29[7]);
        v32 = v27 + (float)((float)(v25 + 0.02) * v29[8]);
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
          v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        }
        if ( (GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                a1,
                &a21,
                v30,
                v31,
                v32,
                v25 * 0.9,
                v29[9],
                v29[10],
                v29[11],
                (float)(v25 * 0.2) + 0.08)
            & 1) != 0 )
        {
          v35 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a21, 0);
          v36 = *(float *)&v33;
          v37 = *(float *)&v34;
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v39 = v38[6];
          v40 = v38[7];
          v41 = v38[8];
          if ( byte_6E3446D[4] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[4] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v42 = sqrtf(
                  (float)((float)(v37 * v37) + (float)((float)(v35 * v35) + (float)(v36 * v36)))
                * (float)((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40))));
          if ( v42 >= 1.0e-15 )
          {
            LODWORD(v34) = -1.0;
            v43 = (float)((float)(v37 * v41) + (float)((float)(v35 * v39) + (float)(v36 * v40))) / v42;
            LODWORD(v33) = 1.0;
            if ( v43 <= 1.0 )
              *(float *)&v33 = v43;
            if ( v43 >= -1.0 )
              v44 = *(float *)&v33;
            else
              v44 = -1.0;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v45 = ((double (__fastcall *)(double, long double, long double))acos)(v44, v33, v34);
            v46 = v45 * 57.296;
            if ( v46 >= 3.0 && v46 <= *(float *)(a1 + 136) )
            {
              v47 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a21, 0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) == 0 )
              {
LABEL_40:
                v49 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a21, 0);
                v51 = v50;
                v53 = v52;
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v54 = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
                v56 = *(float *)(a1 + 132);
                v58 = (float)(v53 * v57) + (float)((float)(v49 * v54) + (float)(v51 * v55));
                v59 = v54 - (float)(v49 * v58);
                v60 = v55 - (float)(v51 * v58);
                v61 = v57 - (float)(v53 * v58);
                *(float *)&v62 = v56 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
                v63 = 1.0;
                *(float *)&v64 = v49;
                *(float *)&v65 = v51;
                *(float *)&v66 = v53;
                if ( *(float *)&v62 <= 1.0 )
                  v63 = *(float *)&v62;
                v67 = *(float *)&v62 < 0.0;
                *(float *)&v62 = v59;
                if ( v67 )
                  v68 = 0.0;
                else
                  v68 = v63;
                GrahamVR_GrahamVRContinuousMovementPhysics__Hold(
                  *(_QWORD *)(a1 + 160),
                  v62,
                  v60,
                  v61,
                  v64,
                  v65,
                  v66,
                  v68);
                v69 = *(_QWORD *)(a1 + 272);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0) & 1) != 0 )
                {
                  v70 = *(_QWORD *)(a1 + 272);
                  v71 = *(_QWORD *)(a1 + 160);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                          v70,
                          v71,
                          0)
                      & 1) != 0 )
                  {
                    *(float *)&v72 = v59;
                    *(float *)&v73 = v49;
                    *(float *)&v74 = v51;
                    *(float *)&v75 = v53;
                    GrahamVR_GrahamVRContinuousMovementPhysics__Hold(
                      *(_QWORD *)(a1 + 272),
                      v72,
                      v60,
                      v61,
                      v73,
                      v74,
                      v75,
                      v68);
                  }
                }
                return;
              }
              v48 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a21, 0);
              if ( v48 != 0 )
              {
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v48, 0) & 1) == 0 )
                  return;
                goto LABEL_40;
              }
LABEL_55:
              v76 = ((__int64 (*)(void))unk_2D83BE0)();
              GrahamVR_GrahamVRContinuousMovementPhysics__StepUp(v76, v77, v78, v79);
            }
          }
        }
      }
    }
  }
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void StepUp(Vector3 dir)
// RVA 0x305D6A8-0x305DBC0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__StepUp(
        __int64 a1,
        float a2,
        double a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        float a29,
        float a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38)
{
  __int64 v36; // x20
  int v37; // w8
  __int64 result; // x0
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0
  float v42; // s11
  __int64 v43; // x0
  float v44; // s0
  float v45; // s0
  __int64 v46; // x0
  float v47; // s12
  float v48; // s9
  float v49; // s13
  float v50; // s14
  float v51; // s0
  float v52; // s9
  float v53; // s1
  float v54; // s0
  float *v55; // x8
  float v56; // s8
  float v57; // s1
  float v58; // s2
  float v59; // s11
  float v60; // s13
  float v61; // s14
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s0
  float v66; // s1
  float v67; // s2
  float v68; // s13
  float v69; // s14
  float v70; // s11
  float v71; // s3
  float v72; // s1
  float v73; // s0
  float v74; // s2
  float v75; // s0
  float v76; // s1
  float v77; // s2
  float v78; // s1
  float v79; // s1
  float v80; // s10
  float v81; // s0
  float v82; // s1
  float v83; // s2
  __int64 v84; // x0
  float v85; // [xsp+4h] [xbp+4h]
  float v86; // [xsp+8h] [xbp+8h]
  float v87; // [xsp+Ch] [xbp+Ch]
  float v88; // [xsp+Ch] [xbp+Ch]
  float v89; // [xsp+18h] [xbp+18h]
  float v90; // [xsp+1Ch] [xbp+1Ch]
  float v91; // [xsp+20h] [xbp+20h]
  float v92; // [xsp+24h] [xbp+24h]
  float v93; // [xsp+28h] [xbp+28h]
  float v94; // [xsp+2Ch] [xbp+2Ch]

  if ( (unk_6E34F37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F37 = 1;
  }
  v36 = *(_QWORD *)(a1 + 120);
  v37 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a38 + 12) = 0u;
  a37 = 0u;
  a38 = 0u;
  *(__int128 *)((char *)&a35 + 12) = 0u;
  a34 = 0u;
  a35 = 0u;
  *(__int128 *)((char *)&a32 + 12) = 0u;
  a31 = 0u;
  a32 = 0u;
  if ( v37 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0);
  if ( (result & 1) == 0 )
  {
    v39 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v39, 0, 0);
    if ( (result & 1) == 0 && *(float *)(a1 + 112) > 0.01 )
    {
      v40 = *(_QWORD *)(a1 + 120);
      if ( v40 == 0 )
        goto LABEL_41;
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v40, 0);
      if ( v41 == 0 )
        goto LABEL_41;
      v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v41, 0);
      v43 = *(_QWORD *)(a1 + 120);
      v44 = v42 * 0.4;
      if ( *(float *)(a1 + 112) > (float)(v42 * 0.4) )
        v44 = *(float *)(a1 + 112);
      v94 = v44;
      if ( v43 != 0
        && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v43, 0),
            (v46 = *(_QWORD *)(a1 + 120)) != 0) )
      {
        v47 = v45;
        result = (__int64)((__int64 (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                            &a28,
                            v46,
                            0);
        v48 = (float)(a2 * a2) + (float)(a4 * a4);
        if ( v48 >= 0.000001 )
        {
          v49 = *((float *)&a28 + 1);
          v50 = a30;
          v92 = a29;
          v93 = *(float *)&a28;
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          result = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            result = ((__int64 (*)(void))unk_2D83AB4)();
          v51 = sqrtf(v48);
          if ( v51 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v55 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v52 = *v55;
            v91 = v55[1];
            v54 = v55[2];
          }
          else
          {
            v52 = a2 / v51;
            v53 = 0.0 / v51;
            v54 = a4 / v51;
            v91 = v53;
          }
          v90 = v54;
          if ( *(float *)(a1 + 312) <= 0.0 )
          {
            v56 = v42 * v47;
            v89 = v49 - v50;
            v59 = v93 + (float)((float)((float)(v42 * v47) + 0.02) * ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0));
            v60 = (float)(v49 - v50) + (float)((float)(v56 + 0.02) * v57);
            v61 = v92 + (float)((float)(v56 + 0.02) * v58);
            v62 = ((float (__fastcall *)(_QWORD))loc_2F0D2A4)(0);
            result = GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                       a1,
                       &a31,
                       v59,
                       v60,
                       v61,
                       v56 * 0.9,
                       v62,
                       v63,
                       v64,
                       (float)(v56 * 0.2) + 0.08);
            if ( (result & 1) != 0 )
            {
              ((void (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
              v68 = v52 * 0.02;
              v69 = v91 * 0.02;
              v70 = v90 * 0.02;
              v71 = (float)(v94 * 0.5) + 0.01;
              if ( v56 < v71 )
                v71 = v56;
              result = GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                         a1,
                         &a37,
                         (float)(v93 + (float)(v71 * v65)) - v68,
                         (float)(v89 + (float)(v71 * v66)) - v69,
                         (float)(v92 + (float)(v71 * v67)) - v70,
                         v56 * 0.85,
                         v52,
                         v91,
                         v90,
                         0.2);
              if ( (result & 1) != 0 )
              {
                a23 = a37;
                a24 = a38;
                *(__int128 *)((char *)&a24 + 12) = *(__int128 *)((char *)&a38 + 12);
                result = GrahamVR_GrahamVRContinuousMovementPhysics__Loose(a1, &a23);
                if ( (result & 1) == 0 )
                {
                  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a37, 0);
                  if ( v72 <= 0.7 )
                  {
                    v87 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a37, 0);
                    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a37, 0);
                    v73 = (float)(v56 * 0.6) + 0.05;
                    v86 = (float)((float)(v94 + v89) + 0.05) + (float)(v73 * v91);
                    v88 = (float)(v73 * v52) + v87;
                    v85 = (float)(v73 * v90) + v74;
                    v75 = ((float (__fastcall *)(_QWORD))loc_2F0D2A4)(0);
                    result = GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                               a1,
                               &a34,
                               v88,
                               v86,
                               v85,
                               0.03,
                               v75,
                               v76,
                               v77,
                               v94 + 0.05);
                    if ( (result & 1) != 0 )
                    {
                      a20 = a34;
                      a21 = a35;
                      *(__int128 *)((char *)&a21 + 12) = *(__int128 *)((char *)&a35 + 12);
                      result = GrahamVR_GrahamVRContinuousMovementPhysics__Loose(a1, &a20);
                      if ( (result & 1) == 0 )
                      {
                        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(
                                   &a34,
                                   0);
                        if ( v78 >= 0.7 )
                        {
                          result = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(
                                     &a34,
                                     0);
                          v80 = v79 - v89;
                          if ( (float)(v79 - v89) >= 0.04 && v80 <= v94 )
                          {
                            v81 = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
                            result = GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                                       a1,
                                       &a31,
                                       (float)(v93 + (float)((float)((float)(v56 + v80) + 0.03) * v81)) - v68,
                                       (float)(v89 + (float)((float)((float)(v56 + v80) + 0.03) * v82)) - v69,
                                       (float)(v92 + (float)((float)((float)(v56 + v80) + 0.03) * v83)) - v70,
                                       v56 * 0.85,
                                       v52,
                                       v91,
                                       v90,
                                       0.15);
                            if ( (result & 1) == 0 )
                              *(float *)(a1 + 312) = v80 + 0.01;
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
      else
      {
LABEL_41:
        v84 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRContinuousMovementPhysics__ClimbSlope(v84);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private void ClimbSlope()
// RVA 0x305DBC0-0x305E000
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__ClimbSlope(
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
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        float a23,
        float a24,
        __int128 a25,
        __int128 a26)
{
  __int64 v19; // x20
  int v20; // w8
  __int64 v21; // x20
  __int64 v22; // x0
  float v23; // s0
  __int64 v24; // x0
  float v25; // s8
  __int64 v26; // x0
  float v27; // s0
  __int64 v28; // x0
  float v29; // s11
  float v30; // s8
  float v31; // s10
  float v32; // s9
  float *v33; // x8
  float v34; // s8
  float v35; // s9
  float v36; // s10
  long double v37; // q1
  long double v38; // q2
  float v39; // s8
  float v40; // s9
  float v41; // s10
  float *v42; // x8
  float v43; // s12
  float v44; // s13
  float v45; // s11
  float v46; // s0
  float v47; // s0
  float v48; // s8
  float v49; // s0
  float v50; // s0
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  long double v56; // q0
  float v57; // s1
  float v58; // s2
  float v59; // s3
  float v60; // s11
  float v61; // s12
  float v62; // s13
  __int64 v63; // x20
  __int64 v64; // x20
  __int64 v65; // x21
  __int64 v66; // x0
  __int64 v67; // x1
  float v68; // s0
  float v69; // s1
  float v70; // s2
  float v71; // s3
  float v72; // s4
  float v73; // s5
  float v74; // s6
  float v75; // s7

  if ( (unk_6E34F38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F38 = 1;
  }
  v19 = *(_QWORD *)(a1 + 120);
  v20 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a26 + 12) = 0u;
  a25 = 0u;
  a26 = 0u;
  if ( v20 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) == 0 )
  {
    v21 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0) & 1) == 0 )
    {
      v22 = *(_QWORD *)(a1 + 120);
      if ( v22 != 0
        && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v22, 0),
            (v24 = *(_QWORD *)(a1 + 120)) != 0)
        && (v25 = v23,
            (v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v24, 0)) != 0)
        && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v26, 0),
            (v28 = *(_QWORD *)(a1 + 120)) != 0) )
      {
        v29 = v25 * v27;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(&a22, v28, 0);
        v30 = *(float *)&a22;
        v31 = a23;
        v32 = *((float *)&a22 + 1) - a24;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v33 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v34 = v30 + (float)((float)(v29 + 0.02) * v33[6]);
        v35 = v32 + (float)((float)(v29 + 0.02) * v33[7]);
        v36 = v31 + (float)((float)(v29 + 0.02) * v33[8]);
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
          v33 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        }
        if ( (GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
                a1,
                &a25,
                v34,
                v35,
                v36,
                v29 * 0.9,
                v33[9],
                v33[10],
                v33[11],
                (float)(v29 * 0.2) + 0.1)
            & 1) != 0 )
        {
          v39 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a25, 0);
          v40 = *(float *)&v37;
          v41 = *(float *)&v38;
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          v42 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v43 = v42[6];
          v44 = v42[7];
          v45 = v42[8];
          if ( byte_6E3446D[4] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[4] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v46 = sqrtf(
                  (float)((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40)))
                * (float)((float)(v45 * v45) + (float)((float)(v43 * v43) + (float)(v44 * v44))));
          if ( v46 >= 1.0e-15 )
          {
            LODWORD(v38) = -1.0;
            v47 = (float)((float)(v41 * v45) + (float)((float)(v39 * v43) + (float)(v40 * v44))) / v46;
            LODWORD(v37) = 1.0;
            if ( v47 <= 1.0 )
              *(float *)&v37 = v47;
            if ( v47 >= -1.0 )
              v48 = *(float *)&v37;
            else
              v48 = -1.0;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v49 = ((double (__fastcall *)(double, long double, long double))acos)(v48, v37, v38);
            v50 = v49 * 57.296;
            if ( v50 >= 3.0 && v50 <= *(float *)(a1 + 296) )
            {
              a17 = a25;
              a18 = a26;
              *(__int128 *)((char *)&a18 + 12) = *(__int128 *)((char *)&a26 + 12);
              if ( (GrahamVR_GrahamVRContinuousMovementPhysics__Loose(a1, &a17) & 1) == 0 )
              {
                v51 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a25, 0);
                v53 = v52;
                v55 = v54;
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v56 = ((long double (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
                v59 = (float)(v55 * v58) + (float)((float)(v51 * *(float *)&v56) + (float)(v53 * v57));
                v60 = *(float *)&v56 - (float)(v51 * v59);
                v61 = v57 - (float)(v53 * v59);
                v62 = v58 - (float)(v55 * v59);
                GrahamVR_GrahamVRContinuousMovementPhysics__Assist(*(_QWORD *)(a1 + 160), v60, v61, v62, v51, v53, v55);
                v63 = *(_QWORD *)(a1 + 272);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v63, 0, 0) & 1) != 0 )
                {
                  v64 = *(_QWORD *)(a1 + 272);
                  v65 = *(_QWORD *)(a1 + 160);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                          v64,
                          v65,
                          0)
                      & 1) != 0 )
                    GrahamVR_GrahamVRContinuousMovementPhysics__Assist(
                      *(_QWORD *)(a1 + 272),
                      v60,
                      v61,
                      v62,
                      v51,
                      v53,
                      v55);
                }
              }
            }
          }
        }
      }
      else
      {
        v66 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_GrahamVRContinuousMovementPhysics__Cast(v66, v67, v68, v69, v70, v71, v72, v73, v74, v75);
      }
    }
  }
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private bool Cast(Vector3 from, float radius, Vector3 dir, float dist, out RaycastHit hit)
// RVA 0x305E000-0x305E338
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Cast(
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
  __int64 v20; // x21
  unsigned int v21; // w22
  __int64 v22; // x0
  float v23; // s8
  unsigned __int64 v24; // x25
  __int64 v25; // x27
  __int64 i; // x28
  __int64 v27; // x8
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x8
  float v33; // s9
  float v34; // s1
  float v35; // s10
  float v36; // s2
  float v37; // s11
  float *v38; // x8
  __int64 v39; // x8
  __int64 v40; // x8
  float v41; // s0
  __int64 v42; // x8
  __int128 *v43; // x8
  __int128 v44; // q0
  __int128 v45; // q1
  __int64 v46; // x10
  __int64 v48; // x0
  __int64 v49; // x1

  if ( (unk_6E34F3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F3D = 1;
  }
  *(_OWORD *)(a2 + 28) = 0u;
  *(_OWORD *)a2 = 0u;
  *(_OWORD *)(a2 + 16) = 0u;
  v20 = *(_QWORD *)(a1 + 280);
  v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 128), 0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCastNonAlloc)(
          v20,
          v21,
          1,
          0,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10);
  if ( (int)v22 < 1 )
    return 0;
  v23 = 3.4028e38;
  v24 = 0;
  v25 = (unsigned int)v22;
  for ( i = 32; ; i += 44 )
  {
    v27 = *(_QWORD *)(a1 + 280);
    if ( v27 == 0 )
      break;
    if ( v24 >= *(unsigned int *)(v27 + 24) )
      goto LABEL_38;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v27 + i, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v28, 0, 0);
    if ( (v22 & 1) == 0 )
    {
      v29 = *(_QWORD *)(a1 + 264);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
      if ( (v22 & 1) == 0 )
        goto LABEL_18;
      if ( v28 == 0 )
        break;
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v28, 0);
      if ( v30 == 0 )
        break;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__IsChildOf)(
              v30,
              *(_QWORD *)(a1 + 264),
              0);
      if ( (v22 & 1) == 0 )
      {
LABEL_18:
        v31 = *(_QWORD *)(a1 + 280);
        if ( v31 == 0 )
          break;
        if ( v24 >= *(unsigned int *)(v31 + 24) )
          goto LABEL_38;
        if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v31 + i, 0) > 0.0 )
          goto LABEL_28;
        v32 = *(_QWORD *)(a1 + 280);
        if ( v32 == 0 )
          break;
        if ( v24 >= *(unsigned int *)(v32 + 24) )
          goto LABEL_38;
        v33 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_point)(v32 + i, 0);
        v35 = v34;
        v37 = v36;
        if ( byte_6E343DF[0] == 0 )
        {
          v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        if ( (float)((float)((float)(v37 - v38[2]) * (float)(v37 - v38[2]))
                   + (float)((float)((float)(v33 - *v38) * (float)(v33 - *v38))
                           + (float)((float)(v35 - v38[1]) * (float)(v35 - v38[1])))) >= 1.0e-10 )
        {
LABEL_28:
          v39 = *(_QWORD *)(a1 + 280);
          if ( v39 == 0 )
            break;
          if ( v24 >= *(unsigned int *)(v39 + 24) )
            goto LABEL_38;
          if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v39 + i, 0) < v23 )
          {
            v40 = *(_QWORD *)(a1 + 280);
            if ( v40 == 0 )
              break;
            if ( v24 >= *(unsigned int *)(v40 + 24) )
              goto LABEL_38;
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v40 + i, 0);
            v42 = *(_QWORD *)(a1 + 280);
            if ( v42 == 0 )
              break;
            if ( v24 >= *(unsigned int *)(v42 + 24) )
              goto LABEL_38;
            v23 = v41;
            v43 = (__int128 *)(v42 + i);
            v44 = *v43;
            v45 = v43[1];
            v46 = *((_QWORD *)v43 + 4);
            *(_DWORD *)(a2 + 40) = *((_DWORD *)v43 + 10);
            *(_QWORD *)(a2 + 32) = v46;
            *(_OWORD *)a2 = v44;
            *(_OWORD *)(a2 + 16) = v45;
          }
        }
      }
    }
    if ( v25 == ++v24 )
      return v23 < 3.4028e38;
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_38:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
  return GrahamVR_GrahamVRContinuousMovementPhysics__Loose(v48, v49);
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private bool Loose(RaycastHit hit)
// RVA 0x305E338-0x305E500
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Loose(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v6; // x20
  char v7; // w0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 i; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 v15; // x21
  unsigned __int64 v16; // x24
  __int64 v17; // x21
  __int64 v18; // x0
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s3
  float v23; // s4
  float v24; // s5

  if ( (unk_6E34F3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F3A = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    return 1;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  v8 = 0;
  if ( (v7 & 1) == 0 )
    goto LABEL_26;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a2, 0);
  if ( v9 != 0 )
  {
    for ( i = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
          ;
          i = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v8, 0) )
    {
      v8 = i;
LABEL_26:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
        break;
      if ( v8 == 0 )
        goto LABEL_31;
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v8, 0);
      if ( v11 == 0 )
        goto LABEL_31;
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v11, 0);
      v13 = *(_QWORD *)(a1 + 304);
      if ( v13 == 0 )
        goto LABEL_31;
      v14 = *(_QWORD *)(v13 + 24);
      if ( (int)v14 >= 1 )
      {
        v15 = v12;
        v16 = 0;
        while ( v16 < (unsigned int)v14 )
        {
          if ( v15 == 0 )
            goto LABEL_31;
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                  v15,
                  *(_QWORD *)(v13 + 32 + 8 * v16),
                  0);
          if ( (v12 & 1) != 0 )
            return 0;
          LODWORD(v14) = *(_DWORD *)(v13 + 24);
          if ( (__int64)++v16 >= (int)v14 )
            goto LABEL_21;
        }
        goto LABEL_32;
      }
LABEL_21:
      v17 = *(_QWORD *)(a1 + 264);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, v17, 0) & 1) != 0 )
        return 1;
    }
    return 1;
  }
LABEL_31:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_32:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
  return GrahamVR_GrahamVRContinuousMovementPhysics__Assist(v18, v19, v20, v21, v22, v23, v24);
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private static void Assist(Rigidbody body, Vector3 downhill, Vector3 n)
// RVA 0x305E500-0x305E77C
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Assist(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v14; // s8
  float v15; // s2
  float v16; // s9
  float v17; // s1
  __int64 result; // x0
  float v19; // s10
  float v20; // s8
  float v21; // s14
  float v22; // s15
  float v23; // s0
  float v24; // s2
  float v25; // s8
  float v26; // s0
  float v27; // s0
  __int64 v28; // x0
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // [xsp+8h] [xbp+8h]
  float v33; // [xsp+Ch] [xbp+Ch]

  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(a1, 0) & 1) != 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
        a1,
        5,
        0,
        -a2,
        -a3,
        -a4);
    v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a1, 0);
    v16 = v15;
    v32 = v17;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v33 = v14;
    v19 = v14 * v14;
    v20 = v16 * v16;
    v21 = sqrtf(v19 + (float)(v16 * v16));
    if ( v21 >= 0.05 )
    {
      if ( byte_6E346A5[1] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v22 = 0.0;
      v23 = (float)(a7 * a7) + (float)((float)(a5 * a5) + (float)(a6 * a6));
      if ( v23 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v24 = (float)(a7 * v16) + (float)((float)(a6 * 0.0) + (float)(a5 * v33));
        v19 = (float)(v33 - (float)((float)(a5 * v24) / v23)) * (float)(v33 - (float)((float)(a5 * v24) / v23));
        v20 = (float)(v16 - (float)((float)(a7 * v24) / v23)) * (float)(v16 - (float)((float)(a7 * v24) / v23));
        v22 = 0.0 - (float)((float)(a6 * v24) / v23);
      }
      v25 = (float)(v19 + (float)(v22 * v22)) + v20;
      if ( v25 >= 0.000001 )
      {
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        result = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          result = ((__int64 (*)(void))unk_2D83AB4)();
        v26 = sqrtf(v25);
        if ( v26 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v27 = *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL);
        }
        else
        {
          v27 = v22 / v26;
        }
        if ( (float)(v21 * v27) > 0.0 && v32 < (float)(v21 * v27) )
          JUMPOUT(0x637CB6C);
      }
    }
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRContinuousMovementPhysics__Nudge(v28, v29, v30, v31);
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private static void Nudge(Rigidbody body, Vector3 away)
// RVA 0x305E77C-0x305E7CC
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Nudge(__int64 a1)
{
  __int64 v1; // x0
  float v2; // s0
  float v3; // s1
  float v4; // s2

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a1, 0);
    JUMPOUT(0x637CB6C);
  }
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRContinuousMovementPhysics__Block(v1, v2, v3, v4);
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private static void Block(Rigidbody body, Vector3 n)
// RVA 0x305E7CC-0x305E84C
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Block(__int64 a1)
{
  __int64 v1; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a1, 0);
    JUMPOUT(0x637CB6C);
  }
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRContinuousMovementPhysics__Lift(v1);
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private static void Lift(Rigidbody body, float vy)
// RVA 0x305E84C-0x305E898
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Lift(__int64 a1, float a2)
{
  __int64 result; // x0
  float v4; // s1
  __int64 v5; // x0
  long double v6; // q0
  float v7; // s1
  float v8; // s2
  long double v9; // q3
  long double v10; // q4
  long double v11; // q5
  float v12; // s6

  if ( a1 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a1, 0);
    if ( v4 < a2 )
      JUMPOUT(0x637CB6C);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRContinuousMovementPhysics__Hold(v5, v6, v7, v8, v9, v10, v11, v12);
  }
  return result;
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: private static void Hold(Rigidbody body, Vector3 downhill, Vector3 n, float k)
// RVA 0x305E898-0x305E96C
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics__Hold(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x0

  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(a1, 0) & 1) != 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
        a1,
        5,
        0,
        -a2,
        -a3,
        -a4);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a1, 0);
    JUMPOUT(0x637CB6C);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRContinuousMovementPhysics___ctor(v8);
}


// ===== GrahamVR.GrahamVRContinuousMovementPhysics :: public void .ctor()
// RVA 0x305E96C-0x305EBF8
__int64 __fastcall GrahamVR_GrahamVRContinuousMovementPhysics___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0

  if ( (unk_6E34F3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_map);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_terrain);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ground);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_level);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ramp);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_world);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_floor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_stair);
    unk_6E34F3E = 1;
  }
  *(_BYTE *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 112) = 1050253722;
  *(_DWORD *)(a1 + 128) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__op_Implicit_0)(
                            0xFFFFFFFFLL,
                            0);
  v2 = M_UnityEngine_RaycastHit___TypeInfo;
  *(_QWORD *)(a1 + 132) = 0x4234000041000000LL;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 16);
  *(_QWORD *)(a1 + 280) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v3);
  v4 = M_string___TypeInfo;
  *(_DWORD *)(a1 + 296) = 1113325568;
  *(int32x2_t *)(a1 + 288) = vdup_n_s32(0x44BB8000u);
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v4, 8);
  if ( v5 != 0 )
  {
    v6 = v5;
    if ( *(_DWORD *)(v5 + 24) != 0 )
    {
      *(_QWORD *)(v5 + 32) = StringLiteral_map;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 32);
      if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v6 + 40) = StringLiteral_floor;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 40);
        if ( *(_DWORD *)(v6 + 24) > 2u )
        {
          *(_QWORD *)(v6 + 48) = StringLiteral_stair;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 48);
          if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v6 + 56) = StringLiteral_ramp;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 56);
            if ( *(_DWORD *)(v6 + 24) > 4u )
            {
              *(_QWORD *)(v6 + 64) = StringLiteral_terrain;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 64);
              if ( *(_DWORD *)(v6 + 24) > 5u )
              {
                *(_QWORD *)(v6 + 72) = StringLiteral_ground;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 72);
                if ( *(_DWORD *)(v6 + 24) > 6u )
                {
                  *(_QWORD *)(v6 + 80) = StringLiteral_level;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 80);
                  if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    *(_QWORD *)(v6 + 88) = StringLiteral_world;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 88);
                    *(_QWORD *)(a1 + 304) = v6;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v6);
                    JUMPOUT(0x62F49EC);
                  }
                }
              }
            }
          }
        }
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_GrahamVRCrouch__Update(v7);
}


