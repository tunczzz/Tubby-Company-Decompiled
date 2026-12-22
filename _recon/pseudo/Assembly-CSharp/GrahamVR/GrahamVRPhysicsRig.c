// ===== GrahamVR.GrahamVRPhysicsRig :: private void FixedUpdate()
// RVA 0x3061F68-0x306235C
float __fastcall GrahamVR_GrahamVRPhysicsRig__FixedUpdate(__int64 a1)
{
  float RigScale; // s8
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x0
  float v6; // s9
  float v7; // s1
  float v8; // s10
  float v9; // s2
  float v10; // s11
  float v11; // s3
  float v12; // s12
  float v13; // s0
  float v14; // s1
  float v15; // s2
  __int64 v16; // x0
  __int64 v17; // x20
  float v18; // s12
  float v19; // s9
  float v20; // s10
  float v21; // s11
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 v28; // x20
  __int64 v29; // x0
  float v30; // s9
  float v31; // s1
  float v32; // s10
  float v33; // s2
  float v34; // s11
  float v35; // s3
  float v36; // s12
  float v37; // s0
  float v38; // s1
  float v39; // s2
  __int64 v40; // x0
  __int64 v41; // x20
  float v42; // s12
  float v43; // s9
  float v44; // s10
  float v45; // s11
  float v46; // s0
  float v47; // s1
  float v48; // s2
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x20
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x20
  float v55; // s0
  float v56; // s1
  float v57; // s2
  __int64 v58; // x20
  float result; // s0
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 v62; // x19
  __int64 v63; // x0

  if ( (unk_6E34F5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F5D = 1;
  }
  RigScale = GrahamVR_GrahamVRPhysicsRig__get_RigScale(a1);
  v3 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 40);
      if ( v5 == 0 )
        goto LABEL_50;
      v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v5, 0);
      v8 = v7;
      v10 = v9;
      v12 = v11;
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        v6,
        v8,
        v10,
        v12,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      v16 = *(_QWORD *)(a1 + 40);
      if ( v16 == 0 )
        goto LABEL_50;
      v17 = *(_QWORD *)(a1 + 72);
      v18 = *(float *)(a1 + 96);
      v19 = v13;
      v20 = v14;
      v21 = v15;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v16, 0);
      if ( v17 == 0 )
        goto LABEL_50;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_targetPosition)(
        v17,
        0,
        RigScale * (float)((float)(v19 * v18) + v22),
        RigScale * (float)((float)(v20 * v18) + v23),
        RigScale * (float)((float)(v21 * v18) + v24));
      v25 = *(_QWORD *)(a1 + 40);
      if ( v25 == 0 )
        goto LABEL_50;
      v26 = *(_QWORD *)(a1 + 72);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v25, 0);
      if ( v26 == 0 )
        goto LABEL_50;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__set_targetRotation)(v26, 0);
    }
  }
  v27 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
    {
      v29 = *(_QWORD *)(a1 + 48);
      if ( v29 == 0 )
        goto LABEL_50;
      v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v29, 0);
      v32 = v31;
      v34 = v33;
      v36 = v35;
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        v30,
        v32,
        v34,
        v36,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      v40 = *(_QWORD *)(a1 + 48);
      if ( v40 == 0 )
        goto LABEL_50;
      v41 = *(_QWORD *)(a1 + 80);
      v42 = *(float *)(a1 + 96);
      v43 = v37;
      v44 = v38;
      v45 = v39;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v40, 0);
      if ( v41 == 0 )
        goto LABEL_50;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_targetPosition)(
        v41,
        0,
        RigScale * (float)((float)(v43 * v42) + v46),
        RigScale * (float)((float)(v44 * v42) + v47),
        RigScale * (float)((float)(v45 * v42) + v48));
      v49 = *(_QWORD *)(a1 + 48);
      if ( v49 == 0 )
        goto LABEL_50;
      v50 = *(_QWORD *)(a1 + 80);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v49, 0);
      if ( v50 == 0 )
        goto LABEL_50;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__set_targetRotation)(v50, 0);
    }
  }
  v51 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0) & 1) != 0 )
  {
    v52 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) != 0 )
    {
      v53 = *(_QWORD *)(a1 + 32);
      if ( v53 == 0
        || (v54 = *(_QWORD *)(a1 + 64),
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v53, 0),
            v54 == 0) )
      {
LABEL_50:
        v63 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRPhysicsRig__get_RigScale(v63);
      }
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_targetPosition)(
        v54,
        0,
        RigScale * v55,
        RigScale * v56,
        RigScale * v57);
    }
  }
  v58 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0) & 1) != 0 )
  {
    v60 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v60, 0, 0) & 1) != 0 )
    {
      v61 = *(_QWORD *)(a1 + 56);
      if ( v61 != 0 )
      {
        v62 = *(_QWORD *)(a1 + 88);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v61, 0);
        if ( v62 != 0 )
          JUMPOUT(0x6372F28);
      }
      goto LABEL_50;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRPhysicsRig :: private float get_RigScale()
// RVA 0x306235C-0x3062428
__int64 __fastcall GrahamVR_GrahamVRPhysicsRig__get_RigScale(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34F5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F5E = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  v4 = 0;
  if ( (v3 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 == 0 )
      goto LABEL_15;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v5, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v4 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Component__get_transform)(v4, 0, 1.0);
      if ( v7 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v7, 0);
    }
LABEL_15:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRPhysicsRig___ctor(v8);
  }
  return result;
}


// ===== GrahamVR.GrahamVRPhysicsRig :: public void .ctor()
// RVA 0x3062428-0x3062430
void GrahamVR_GrahamVRPhysicsRig___ctor()
{
  JUMPOUT(0x62F49EC);
}


