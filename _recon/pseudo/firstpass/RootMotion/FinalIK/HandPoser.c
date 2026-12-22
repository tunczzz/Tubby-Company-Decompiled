// ===== RootMotion.FinalIK.HandPoser :: public override void AutoMapping()
// RVA 0x2EE3DD8-0x2EE3EA8
__int64 __fastcall RootMotion_FinalIK_HandPoser__AutoMapping(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E343DF[491] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[491] = 1;
  }
  v2 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
LABEL_9:
    a1[17] = v3;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 17);
    a1[16] = a1[8];
    JUMPOUT(0x2D838E4);
  }
  v4 = a1[8];
  if ( v4 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           v4,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    goto LABEL_9;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_HandPoser__InitiatePoser(v5);
}


// ===== RootMotion.FinalIK.HandPoser :: protected override void InitiatePoser()
// RVA 0x2EE3EA8-0x2EE3F08
__int64 __fastcall RootMotion_FinalIK_HandPoser__InitiatePoser(__int64 a1)
{
  if ( (byte_6E343DF[492] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    byte_6E343DF[492] = 1;
  }
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  return RootMotion_FinalIK_HandPoser__StoreDefaultState(a1);
}


// ===== RootMotion.FinalIK.HandPoser :: protected void StoreDefaultState()
// RVA 0x2EE3F08-0x2EE407C
__int64 __fastcall RootMotion_FinalIK_HandPoser__StoreDefaultState(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x23
  int v11; // w9
  unsigned int v12; // w24
  __int64 v13; // x0
  __int64 v14; // x25
  int v15; // s0
  int v16; // s1
  int v17; // s2
  _DWORD *v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x24
  int v22; // s0
  int v23; // s1
  int v24; // s2
  int v25; // s3
  _DWORD *v26; // x8
  __int64 v27; // x0

  if ( (byte_6E343DF[495] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[495] = 1;
  }
  v2 = a1[15];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector3___TypeInfo,
         *(unsigned int *)(v2 + 24));
  a1[18] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 18, v3);
  v4 = a1[15];
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Quaternion___TypeInfo,
         *(unsigned int *)(v4 + 24));
  a1[19] = v5;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 19, v5);
  v7 = a1[15];
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = 0;
  v9 = 4;
  v10 = 44;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v7 + 24);
    v12 = v9 - 4;
    if ( (int)v9 - 4 >= v11 )
      return result;
    if ( v12 >= v11 )
      goto LABEL_20;
    v13 = *(_QWORD *)(v7 + 8 * v9);
    if ( v13 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v14 = a1[18];
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
    if ( v14 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v12 >= *(_DWORD *)(v14 + 24) )
      goto LABEL_20;
    v18 = (_DWORD *)(v14 + v8);
    v18[8] = v15;
    v18[9] = v16;
    v18[10] = v17;
    v19 = a1[15];
    if ( v19 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v12 >= *(_DWORD *)(v19 + 24) )
      goto LABEL_20;
    v20 = *(_QWORD *)(v19 + 8 * v9);
    if ( v20 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v21 = a1[19];
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v20, 0);
    if ( v21 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (unsigned int)(++v9 - 5) >= *(_DWORD *)(v21 + 24) )
    {
LABEL_20:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_HandPoser__FixPoserTransforms(v27);
    }
    v26 = (_DWORD *)(v21 + v10);
    v10 += 16;
    v8 += 12;
    *(v26 - 3) = v22;
    *(v26 - 2) = v23;
    *(v26 - 1) = v24;
    *v26 = v25;
    v7 = a1[15];
    if ( v7 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.HandPoser :: protected override void FixPoserTransforms()
// RVA 0x2EE407C-0x2EE4160
__int64 __fastcall RootMotion_FinalIK_HandPoser__FixPoserTransforms(__int64 result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x21
  int v6; // w9
  unsigned int v7; // w23
  __int64 v8; // x9
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x0
  __int64 v13; // x8
  float v14; // s2
  float v15; // s3
  __int64 v16; // x0

  v1 = *(_QWORD *)(result + 120);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v2 = (_QWORD *)result;
  v3 = 0;
  v4 = 4;
  v5 = 44;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v1 + 24);
    v7 = v4 - 4;
    if ( (int)v4 - 4 >= v6 )
      break;
    if ( v7 < v6 )
    {
      v8 = v2[18];
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v7 < *(_DWORD *)(v8 + 24) )
      {
        v9 = *(_QWORD *)(v1 + 8 * v4);
        if ( v9 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v9,
          0,
          *(float *)(v8 + v3 + 32),
          *(float *)(v8 + v3 + 36),
          *(float *)(v8 + v3 + 40));
        v10 = v2[15];
        if ( v10 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v7 < *(_DWORD *)(v10 + 24) )
        {
          v11 = v2[19];
          if ( v11 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (unsigned int)(v4 - 4) < *(_DWORD *)(v11 + 24) )
          {
            v12 = *(_QWORD *)(v10 + 8 * v4);
            if ( v12 != 0 )
            {
              v13 = v11 + v5;
              v3 += 12;
              v14 = *(float *)(v11 + v5 - 4);
              v15 = *(float *)(v11 + v5);
              v5 += 16;
              result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                         v12,
                         0,
                         *(float *)(v13 - 12),
                         *(float *)(v13 - 8),
                         v14,
                         v15);
              v1 = v2[15];
              ++v4;
              if ( v1 != 0 )
                continue;
            }
            return ((__int64 (*)(void))unk_2D83BE0)();
          }
        }
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_HandPoser__UpdatePoser(v16);
  }
  return result;
}


// ===== RootMotion.FinalIK.HandPoser :: protected override void UpdatePoser()
// RVA 0x2EE4160-0x2EE4484
__int64 __fastcall RootMotion_FinalIK_HandPoser__UpdatePoser(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  float v7; // s0
  float v8; // s2
  __int64 v9; // x23
  float v10; // s1
  float v11; // s13
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x24
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x20
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  __int64 v22; // x8
  __int64 v23; // x0
  float v24; // s8
  float v25; // s9
  float v26; // s10
  float v27; // s11
  long double v28; // q0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  __int64 v32; // x8
  __int64 v33; // x20
  float v34; // s0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x8
  __int64 v38; // x0
  float v39; // s8
  float v40; // s9
  float v41; // s10
  long double v42; // q0
  float v43; // s1
  float v44; // s2
  __int64 v45; // x0
  __int64 v46; // x0

  v1 = result;
  if ( (byte_6E343DF[493] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Number_of_children_does_not_match_with_the_pose);
    byte_6E343DF[493] = 1;
  }
  if ( *(float *)(v1 + 72) <= 0.0 || *(float *)(v1 + 80) <= 0.0 && *(float *)(v1 + 76) <= 0.0 )
    return result;
  v2 = *(_QWORD *)(v1 + 128);
  v3 = *(_QWORD *)(v1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v2, v3, 0) & 1) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 424LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 432LL));
  v4 = *(_QWORD *)(v1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v5 = *(_QWORD *)(v1 + 120);
  if ( v5 == 0 || (v6 = *(_QWORD *)(v1 + 136)) == 0 )
  {
LABEL_41:
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v5 + 24) == *(_DWORD *)(v6 + 24) )
  {
    v7 = *(float *)(v1 + 72);
    v8 = 1.0;
    v9 = 4;
    v10 = v7 * *(float *)(v1 + 80);
    if ( v10 <= 1.0 )
      v8 = v7 * *(float *)(v1 + 80);
    if ( v10 >= 0.0 )
      v11 = v8;
    else
      v11 = 0.0;
    while ( 1 )
    {
      v12 = *(unsigned int *)(v5 + 24);
      v13 = v9 - 4;
      if ( v9 - 4 >= (int)v12 )
        return result;
      if ( v13 >= v12 )
        goto LABEL_43;
      v14 = *(_QWORD *)(v5 + 8 * v9);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v14, v15, 0);
      if ( (result & 1) != 0 )
      {
        v16 = *(_QWORD *)(v1 + 120);
        if ( v16 == 0 )
          goto LABEL_41;
        if ( v13 >= *(unsigned int *)(v16 + 24) )
          goto LABEL_43;
        v17 = *(_QWORD *)(v16 + 8 * v9);
        if ( v17 == 0 )
          goto LABEL_41;
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(*(_QWORD *)(v16 + 8 * v9), 0);
        v22 = *(_QWORD *)(v1 + 136);
        if ( v22 == 0 )
          goto LABEL_41;
        if ( v13 >= *(unsigned int *)(v22 + 24) )
          goto LABEL_43;
        v23 = *(_QWORD *)(v22 + 8 * v9);
        if ( v23 == 0 )
          goto LABEL_41;
        v24 = v18;
        v25 = v19;
        v26 = v20;
        v27 = v21;
        v28 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v23, 0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          v24,
          v25,
          v26,
          v27,
          *(float *)&v28,
          v29,
          v30,
          v31);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v17, 0);
        v32 = *(_QWORD *)(v1 + 120);
        if ( v32 == 0 )
          goto LABEL_41;
        if ( v13 >= *(unsigned int *)(v32 + 24) )
          goto LABEL_43;
        v33 = *(_QWORD *)(v32 + 8 * v9);
        if ( v33 == 0 )
          goto LABEL_41;
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*(_QWORD *)(v32 + 8 * v9), 0);
        v37 = *(_QWORD *)(v1 + 136);
        if ( v37 == 0 )
          goto LABEL_41;
        if ( v13 >= *(unsigned int *)(v37 + 24) )
        {
LABEL_43:
          v46 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_HandPoser__StoreCurrentPose(v46);
        }
        v38 = *(_QWORD *)(v37 + 8 * v9);
        if ( v38 == 0 )
          goto LABEL_41;
        v39 = v34;
        v40 = v35;
        v41 = v36;
        v42 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v38, 0);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                   v33,
                   0,
                   v39 + (float)(v11 * (float)(*(float *)&v42 - v39)),
                   v40 + (float)(v11 * (float)(v43 - v40)),
                   v41 + (float)(v11 * (float)(v44 - v41)));
      }
      v5 = *(_QWORD *)(v1 + 120);
      ++v9;
      if ( v5 == 0 )
        goto LABEL_41;
    }
  }
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
  return RootMotion_Warning__Log_0(StringLiteral_Number_of_children_does_not_match_with_the_pose, v45, 0);
}


// ===== RootMotion.FinalIK.HandPoser :: protected override void StoreCurrentPose()
// RVA 0x2EE4484-0x2EE45F8
__int64 __fastcall RootMotion_FinalIK_HandPoser__StoreCurrentPose(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x23
  int v11; // w9
  unsigned int v12; // w24
  __int64 v13; // x0
  __int64 v14; // x25
  int v15; // s0
  int v16; // s1
  int v17; // s2
  _DWORD *v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x24
  int v22; // s0
  int v23; // s1
  int v24; // s2
  int v25; // s3
  _DWORD *v26; // x8
  __int64 v27; // x0

  if ( (byte_6E343DF[494] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[494] = 1;
  }
  v2 = a1[15];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector3___TypeInfo,
         *(unsigned int *)(v2 + 24));
  a1[20] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 20, v3);
  v4 = a1[15];
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Quaternion___TypeInfo,
         *(unsigned int *)(v4 + 24));
  a1[21] = v5;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 21, v5);
  v7 = a1[15];
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = 0;
  v9 = 4;
  v10 = 44;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v7 + 24);
    v12 = v9 - 4;
    if ( (int)v9 - 4 >= v11 )
      return result;
    if ( v12 >= v11 )
      goto LABEL_20;
    v13 = *(_QWORD *)(v7 + 8 * v9);
    if ( v13 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v14 = a1[20];
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
    if ( v14 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v12 >= *(_DWORD *)(v14 + 24) )
      goto LABEL_20;
    v18 = (_DWORD *)(v14 + v8);
    v18[8] = v15;
    v18[9] = v16;
    v18[10] = v17;
    v19 = a1[15];
    if ( v19 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v12 >= *(_DWORD *)(v19 + 24) )
      goto LABEL_20;
    v20 = *(_QWORD *)(v19 + 8 * v9);
    if ( v20 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v21 = a1[21];
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v20, 0);
    if ( v21 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (unsigned int)(++v9 - 5) >= *(_DWORD *)(v21 + 24) )
    {
LABEL_20:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_HandPoser__BlendFromLastPose(v27);
    }
    v26 = (_DWORD *)(v21 + v10);
    v10 += 16;
    v8 += 12;
    *(v26 - 3) = v22;
    *(v26 - 2) = v23;
    *(v26 - 1) = v24;
    *v26 = v25;
    v7 = a1[15];
    if ( v7 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.HandPoser :: protected override void BlendFromLastPose(float lerpTimer)
// RVA 0x2EE45F8-0x2EE4790
__int64 __fastcall RootMotion_FinalIK_HandPoser__BlendFromLastPose(__int64 result, long double a2, long double a3)
{
  __int64 v3; // x8
  float v4; // s8
  _QWORD *v5; // x19
  __int64 v6; // x21
  __int64 v7; // x23
  __int64 v8; // x22
  float v9; // s13
  int v10; // w9
  unsigned int v11; // w24
  __int64 v12; // x9
  __int64 v13; // x20
  float v14; // s9
  float v15; // s10
  float v16; // s11
  long double v17; // q0
  float v18; // s1
  float v19; // s2
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x20
  float v23; // s9
  float v24; // s10
  float v25; // s11
  float v26; // s12
  long double v27; // q0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  __int64 v31; // x0

  v3 = *(_QWORD *)(result + 120);
  if ( v3 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = *(float *)&a2;
  LODWORD(a2) = 1.0;
  v5 = (_QWORD *)result;
  *(_QWORD *)&a3 = 0;
  v6 = 0;
  v7 = 4;
  v8 = 44;
  if ( v4 <= 1.0 )
    *(float *)&a2 = v4;
  if ( v4 >= 0.0 )
    v9 = *(float *)&a2;
  else
    v9 = 0.0;
  while ( 1 )
  {
    v10 = *(_DWORD *)(v3 + 24);
    v11 = v7 - 4;
    if ( (int)v7 - 4 >= v10 )
      break;
    if ( v11 < v10 )
    {
      v12 = v5[20];
      if ( v12 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v11 < *(_DWORD *)(v12 + 24) )
      {
        v13 = *(_QWORD *)(v3 + 8 * v7);
        if ( v13 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v15 = *(float *)(v12 + v6 + 36);
        v14 = *(float *)(v12 + v6 + 40);
        v16 = *(float *)(v12 + v6 + 32);
        v17 = ((long double (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_Transform__get_localPosition)(
                v13,
                0,
                a2,
                a3);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v13,
          0,
          v16 + (float)(v9 * (float)(*(float *)&v17 - v16)),
          v15 + (float)(v9 * (float)(v18 - v15)),
          v14 + (float)(v9 * (float)(v19 - v14)));
        v20 = v5[15];
        if ( v20 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v11 < *(_DWORD *)(v20 + 24) )
        {
          v21 = v5[21];
          if ( v21 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (unsigned int)(v7 - 4) < *(_DWORD *)(v21 + 24) )
          {
            v22 = *(_QWORD *)(v20 + 8 * v7);
            if ( v22 != 0 )
            {
              v24 = *(float *)(v21 + v8 - 4);
              v23 = *(float *)(v21 + v8);
              v6 += 12;
              v26 = *(float *)(v21 + v8 - 12);
              v25 = *(float *)(v21 + v8 - 8);
              v8 += 16;
              v27 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v22, 0);
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                0,
                v26,
                v25,
                v24,
                v23,
                *(float *)&v27,
                v28,
                v29,
                v30);
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v22, 0);
              v3 = v5[15];
              ++v7;
              if ( v3 != 0 )
                continue;
            }
            return ((__int64 (*)(void))unk_2D83BE0)();
          }
        }
      }
    }
    v31 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE8)(a2, a3);
    return RootMotion_FinalIK_HandPoser___ctor(v31);
  }
  return result;
}


// ===== RootMotion.FinalIK.HandPoser :: public void .ctor()
// RVA 0x2EE4790-0x2EE4794
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_HandPoser___ctor(__int64 a1)
{
  return RootMotion_FinalIK_Poser___ctor(a1);
}


