// ===== GrahamVR.GrahamVRHandController :: private void Start()
// RVA 0x3060B90-0x3060F78
__int64 __fastcall GrahamVR_GrahamVRHandController__Start(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  bool v9; // w8
  __int64 v10; // x21
  __int64 v11; // x9
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x23
  __int64 i; // x24
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x25
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x20
  int v23; // s0
  int v24; // s1
  int v25; // s2
  int v26; // s3
  _DWORD *v27; // x8
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x23
  __int64 j; // x24
  unsigned __int64 v33; // x9
  unsigned __int64 v34; // x25
  __int64 v35; // x20
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // s0
  int v40; // s1
  int v41; // s2
  int v42; // s3
  _DWORD *v43; // x8
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x21
  __int64 k; // x23
  unsigned __int64 v49; // x9
  unsigned __int64 v50; // x24
  __int64 v51; // x20
  __int64 v52; // x8
  __int64 v53; // x0
  __int64 v54; // x20
  int v55; // s0
  int v56; // s1
  int v57; // s2
  int v58; // s3
  _DWORD *v59; // x8
  __int64 v60; // x0

  if ( (unk_6E34F51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    unk_6E34F51 = 1;
  }
  v2 = (__int64 *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    *(_QWORD *)(a1 + 48) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
    v5 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v6 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v6, 0);
      if ( v7 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             v7,
             M_Method_UnityEngine_Component_GetComponent_PhotonView___);
      *v2 = v8;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v8);
    }
  }
  if ( *(_BYTE *)(a1 + 41) != 0 )
  {
    v9 = true;
    goto LABEL_20;
  }
  v10 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
  {
    if ( *v2 != 0 )
    {
      v9 = *(_BYTE *)(*v2 + 104) != 0;
      goto LABEL_20;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = false;
LABEL_20:
  v11 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 200) = v9;
  if ( v11 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Quaternion___TypeInfo,
          *(unsigned int *)(v11 + 24));
  *(_QWORD *)(a1 + 176) = v12;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v12);
  v14 = *(_QWORD *)(a1 + 56);
  if ( v14 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v15 = 0;
  for ( i = 4; ; ++i )
  {
    v17 = *(unsigned int *)(v14 + 24);
    v18 = i - 4;
    if ( i - 4 >= (int)v17 )
      break;
    if ( v18 >= v17 )
      goto LABEL_69;
    v19 = *(_QWORD *)(v14 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
    if ( (result & 1) != 0 )
    {
      v20 = *(_QWORD *)(a1 + 56);
      if ( v20 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v18 >= *(unsigned int *)(v20 + 24) )
        goto LABEL_69;
      v21 = *(_QWORD *)(v20 + 8 * i);
      if ( v21 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v22 = *(_QWORD *)(a1 + 176);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v21, 0);
      if ( v22 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v18 >= *(unsigned int *)(v22 + 24) )
      {
LABEL_69:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_GrahamVRHandController__Update(v60);
      }
      v27 = (_DWORD *)(v22 + v15);
      v27[8] = v23;
      v27[9] = v24;
      v27[10] = v25;
      v27[11] = v26;
    }
    v14 = *(_QWORD *)(a1 + 56);
    v15 += 16;
    if ( v14 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v28 = *(_QWORD *)(a1 + 80);
  if ( v28 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Quaternion___TypeInfo,
          *(unsigned int *)(v28 + 24));
  *(_QWORD *)(a1 + 184) = v29;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v29);
  v30 = *(_QWORD *)(a1 + 80);
  if ( v30 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v31 = 0;
  for ( j = 4; ; ++j )
  {
    v33 = *(unsigned int *)(v30 + 24);
    v34 = j - 4;
    if ( j - 4 >= (int)v33 )
      break;
    if ( v34 >= v33 )
      goto LABEL_69;
    v35 = *(_QWORD *)(v30 + 8 * j);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0);
    if ( (result & 1) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 80);
      if ( v36 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v34 >= *(unsigned int *)(v36 + 24) )
        goto LABEL_69;
      v37 = *(_QWORD *)(v36 + 8 * j);
      if ( v37 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v38 = *(_QWORD *)(a1 + 184);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v37, 0);
      if ( v38 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v34 >= *(unsigned int *)(v38 + 24) )
        goto LABEL_69;
      v43 = (_DWORD *)(v38 + v31);
      v43[8] = v39;
      v43[9] = v40;
      v43[10] = v41;
      v43[11] = v42;
    }
    v30 = *(_QWORD *)(a1 + 80);
    v31 += 16;
    if ( v30 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v44 = *(_QWORD *)(a1 + 104);
  if ( v44 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Quaternion___TypeInfo,
          *(unsigned int *)(v44 + 24));
  *(_QWORD *)(a1 + 192) = v45;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v45);
  v46 = *(_QWORD *)(a1 + 104);
  if ( v46 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v47 = 0;
  for ( k = 4; ; ++k )
  {
    v49 = *(unsigned int *)(v46 + 24);
    v50 = k - 4;
    if ( k - 4 >= (int)v49 )
      break;
    if ( v50 >= v49 )
      goto LABEL_69;
    v51 = *(_QWORD *)(v46 + 8 * k);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0);
    if ( (result & 1) != 0 )
    {
      v52 = *(_QWORD *)(a1 + 104);
      if ( v52 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v50 >= *(unsigned int *)(v52 + 24) )
        goto LABEL_69;
      v53 = *(_QWORD *)(v52 + 8 * k);
      if ( v53 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v54 = *(_QWORD *)(a1 + 192);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v53, 0);
      if ( v54 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v50 >= *(unsigned int *)(v54 + 24) )
        goto LABEL_69;
      v59 = (_DWORD *)(v54 + v47);
      v59[8] = v55;
      v59[9] = v56;
      v59[10] = v57;
      v59[11] = v58;
    }
    v46 = *(_QWORD *)(a1 + 104);
    v47 += 16;
    if ( v46 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.GrahamVRHandController :: private void Update()
// RVA 0x3060F78-0x3061078
__int64 __fastcall GrahamVR_GrahamVRHandController__Update(__int64 a1)
{
  unsigned __int8 *v2; // x8
  unsigned __int8 *v3; // x9
  unsigned __int8 *v4; // x10
  int v5; // w20
  int v6; // w21
  int v7; // w22
  float v8; // s0
  float v9; // s1
  float v10; // s4
  float v11; // s6
  float v12; // s7
  float v13; // s3
  float v14; // s16
  float v15; // s0
  float v16; // s6
  float v17; // s5
  float v18; // s4
  float v19; // s5
  float v20; // s4
  float v21; // s17
  float v22; // s6
  float v23; // s5
  float v24; // s2
  float v25; // s0

  if ( *(_BYTE *)(a1 + 200) != 0 && (GrahamVR_GrahamVRHandController__PollInputDevice(a1), *(_BYTE *)(a1 + 200) != 0) )
  {
    v2 = (unsigned __int8 *)(a1 + 64);
    v3 = (unsigned __int8 *)(a1 + 88);
    v4 = (unsigned __int8 *)(a1 + 112);
  }
  else
  {
    v2 = (unsigned __int8 *)(a1 + 201);
    v3 = (unsigned __int8 *)(a1 + 202);
    v4 = (unsigned __int8 *)(a1 + 203);
  }
  v5 = *v2;
  v6 = *v3;
  v7 = *v4;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v9 = 0.0;
  v10 = *(float *)(a1 + 72);
  v12 = *(float *)(a1 + 120);
  v11 = *(float *)(a1 + 124);
  if ( v5 != 0 )
    v13 = 1.0;
  else
    v13 = 0.0;
  v14 = v8 * v11;
  v15 = -(float)(v8 * v11);
  v16 = vabds_f32(v13, v10);
  if ( (float)(v13 - v10) >= 0.0 )
    v17 = v14;
  else
    v17 = v15;
  v18 = v10 + v17;
  v19 = *(float *)(a1 + 96);
  if ( v16 > v14 )
    v13 = v18;
  if ( v6 != 0 )
    v20 = 1.0;
  else
    v20 = 0.0;
  *(float *)(a1 + 72) = v13;
  v21 = vabds_f32(v20, v19);
  if ( (float)(v20 - v19) >= 0.0 )
    v22 = v14;
  else
    v22 = v15;
  v23 = v19 + v22;
  if ( v21 > v14 )
    v20 = v23;
  if ( v7 != 0 )
    v9 = 1.0;
  *(float *)(a1 + 96) = v20;
  v24 = vabds_f32(v9, v12);
  if ( (float)(v9 - v12) >= 0.0 )
    v15 = v14;
  v25 = v12 + v15;
  if ( v24 <= v14 )
    v25 = v9;
  *(float *)(a1 + 120) = v25;
  return GrahamVR_GrahamVRHandController__ApplyFingerRotations(a1);
}


// ===== GrahamVR.GrahamVRHandController :: private void PollInputDevice()
// RVA 0x3061078-0x30611B0
__int64 __fastcall GrahamVR_GrahamVRHandController__PollInputDevice(__int64 a1)
{
  unsigned int v2; // w20
  long double v3; // q0
  __int64 v4; // x1
  __int64 v5; // x2
  float v6; // s0
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x2
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x21

  if ( (unk_6E34F52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34F52 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
    v2 = 4;
  else
    v2 = 5;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = GrahamVR_GrahamVRPCInput__Trigger(v2);
  *(_BYTE *)(a1 + 64) = *(float *)&v3 >= fmaxf(*(float *)(a1 + 128), 0.01);
  v6 = GrahamVR_GrahamVRPCInput__Grip(v2, v4);
  v7 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  v8 = *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 88) = v6 >= fmaxf(*(float *)(a1 + 132), 0.01);
  if ( v8 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  if ( (GrahamVR_GrahamVRPCInput__Button(v2, *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL), v5) & 1) != 0 )
  {
    result = 1;
  }
  else
  {
    v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 24LL);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRPCInput_TypeInfo);
    result = GrahamVR_GrahamVRPCInput__Button(v2, v12, v9);
  }
  *(_BYTE *)(a1 + 112) = result & 1;
  return result;
}


// ===== GrahamVR.GrahamVRHandController :: private void ApplyFingerRotations()
// RVA 0x30611B0-0x3061658
__int64 __fastcall GrahamVR_GrahamVRHandController__ApplyFingerRotations(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x22
  __int64 i; // x23
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x24
  __int64 v7; // x20
  __int64 v8; // x8
  float *v9; // x8
  float v10; // s10
  float v11; // s11
  float v12; // s9
  float v13; // s12
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  __int64 v18; // x8
  __int64 v19; // x9
  float *v20; // x9
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 j; // x23
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x24
  __int64 v27; // x20
  __int64 v28; // x8
  float *v29; // x8
  float v30; // s10
  float v31; // s11
  float v32; // s9
  float v33; // s12
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s3
  __int64 v38; // x8
  __int64 v39; // x9
  float *v40; // x9
  __int64 v41; // x20
  __int64 v42; // x8
  __int64 v43; // x22
  __int64 k; // x23
  unsigned __int64 v45; // x9
  unsigned __int64 v46; // x24
  __int64 v47; // x20
  __int64 v48; // x8
  float *v49; // x8
  float v50; // s10
  float v51; // s11
  float v52; // s9
  float v53; // s12
  float v54; // s0
  float v55; // s1
  float v56; // s2
  float v57; // s3
  __int64 v58; // x8
  __int64 v59; // x9
  float *v60; // x9
  __int64 v61; // x20
  __int64 v62; // x0

  v1 = result;
  if ( (unk_6E34F53 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F53 = 1;
  }
  v2 = *(_QWORD *)(v1 + 56);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = 4;
  for ( i = 44; ; i += 16 )
  {
    v5 = *(unsigned int *)(v2 + 24);
    v6 = v3 - 4;
    if ( v3 - 4 >= (int)v5 )
      break;
    if ( v6 >= v5 )
      goto LABEL_55;
    v7 = *(_QWORD *)(v2 + 8 * v3);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
    if ( (result & 1) == 0 )
    {
      v8 = *(_QWORD *)(v1 + 176);
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(unsigned int *)(v8 + 24) )
        goto LABEL_55;
      v9 = (float *)(v8 + i);
      v10 = *(v9 - 3);
      v11 = *(v9 - 2);
      v12 = *(v9 - 1);
      v13 = *v9;
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
        0,
        *(float *)(v1 + 68) * 57.296,
        *(float *)(v1 + 136),
        *(float *)(v1 + 140),
        *(float *)(v1 + 144));
      v18 = *(_QWORD *)(v1 + 56);
      if ( v18 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(unsigned int *)(v18 + 24) )
        goto LABEL_55;
      v19 = *(_QWORD *)(v1 + 176);
      if ( v19 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(unsigned int *)(v19 + 24) )
      {
LABEL_55:
        v62 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_GrahamVRHandController__OnPhotonSerializeView(v62);
      }
      v20 = (float *)(v19 + i);
      v21 = *(_QWORD *)(v18 + 8 * v3);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        *(v20 - 3),
        *(v20 - 2),
        *(v20 - 1),
        *v20,
        (float)((float)(v11 * v16) + (float)((float)(v13 * v14) + (float)(v10 * v17))) - (float)(v12 * v15),
        (float)((float)(v12 * v14) + (float)((float)(v13 * v15) + (float)(v11 * v17))) - (float)(v10 * v16),
        (float)((float)(v10 * v15) + (float)((float)(v13 * v16) + (float)(v12 * v17))) - (float)(v11 * v14),
        (float)((float)((float)(v13 * v17) - (float)(v10 * v14)) - (float)(v11 * v15)) - (float)(v12 * v16));
      if ( v21 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v21, 0);
    }
    v2 = *(_QWORD *)(v1 + 56);
    ++v3;
    if ( v2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v22 = *(_QWORD *)(v1 + 80);
  if ( v22 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v23 = 4;
  for ( j = 44; ; j += 16 )
  {
    v25 = *(unsigned int *)(v22 + 24);
    v26 = v23 - 4;
    if ( v23 - 4 >= (int)v25 )
      break;
    if ( v26 >= v25 )
      goto LABEL_55;
    v27 = *(_QWORD *)(v22 + 8 * v23);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0);
    if ( (result & 1) == 0 )
    {
      v28 = *(_QWORD *)(v1 + 184);
      if ( v28 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v26 >= *(unsigned int *)(v28 + 24) )
        goto LABEL_55;
      v29 = (float *)(v28 + j);
      v30 = *(v29 - 3);
      v31 = *(v29 - 2);
      v32 = *(v29 - 1);
      v33 = *v29;
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
        0,
        *(float *)(v1 + 92) * 57.296,
        *(float *)(v1 + 148),
        *(float *)(v1 + 152),
        *(float *)(v1 + 156));
      v38 = *(_QWORD *)(v1 + 80);
      if ( v38 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v26 >= *(unsigned int *)(v38 + 24) )
        goto LABEL_55;
      v39 = *(_QWORD *)(v1 + 184);
      if ( v39 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v26 >= *(unsigned int *)(v39 + 24) )
        goto LABEL_55;
      v40 = (float *)(v39 + j);
      v41 = *(_QWORD *)(v38 + 8 * v23);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        *(v40 - 3),
        *(v40 - 2),
        *(v40 - 1),
        *v40,
        (float)((float)(v31 * v36) + (float)((float)(v33 * v34) + (float)(v30 * v37))) - (float)(v32 * v35),
        (float)((float)(v32 * v34) + (float)((float)(v33 * v35) + (float)(v31 * v37))) - (float)(v30 * v36),
        (float)((float)(v30 * v35) + (float)((float)(v33 * v36) + (float)(v32 * v37))) - (float)(v31 * v34),
        (float)((float)((float)(v33 * v37) - (float)(v30 * v34)) - (float)(v31 * v35)) - (float)(v32 * v36));
      if ( v41 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v41, 0);
    }
    v22 = *(_QWORD *)(v1 + 80);
    ++v23;
    if ( v22 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v42 = *(_QWORD *)(v1 + 104);
  if ( v42 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v43 = 4;
  for ( k = 44; ; k += 16 )
  {
    v45 = *(unsigned int *)(v42 + 24);
    v46 = v43 - 4;
    if ( v43 - 4 >= (int)v45 )
      break;
    if ( v46 >= v45 )
      goto LABEL_55;
    v47 = *(_QWORD *)(v42 + 8 * v43);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0);
    if ( (result & 1) == 0 )
    {
      v48 = *(_QWORD *)(v1 + 192);
      if ( v48 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v46 >= *(unsigned int *)(v48 + 24) )
        goto LABEL_55;
      v49 = (float *)(v48 + k);
      v50 = *(v49 - 3);
      v51 = *(v49 - 2);
      v52 = *(v49 - 1);
      v53 = *v49;
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
        0,
        *(float *)(v1 + 116) * 57.296,
        *(float *)(v1 + 160),
        *(float *)(v1 + 164),
        *(float *)(v1 + 168));
      v58 = *(_QWORD *)(v1 + 104);
      if ( v58 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v46 >= *(unsigned int *)(v58 + 24) )
        goto LABEL_55;
      v59 = *(_QWORD *)(v1 + 192);
      if ( v59 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v46 >= *(unsigned int *)(v59 + 24) )
        goto LABEL_55;
      v60 = (float *)(v59 + k);
      v61 = *(_QWORD *)(v58 + 8 * v43);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        *(v60 - 3),
        *(v60 - 2),
        *(v60 - 1),
        *v60,
        (float)((float)(v51 * v56) + (float)((float)(v53 * v54) + (float)(v50 * v57))) - (float)(v52 * v55),
        (float)((float)(v52 * v54) + (float)((float)(v53 * v55) + (float)(v51 * v57))) - (float)(v50 * v56),
        (float)((float)(v50 * v55) + (float)((float)(v53 * v56) + (float)(v52 * v57))) - (float)(v51 * v54),
        (float)((float)((float)(v53 * v57) - (float)(v50 * v54)) - (float)(v51 * v55)) - (float)(v52 * v56));
      if ( v61 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v61, 0);
    }
    v42 = *(_QWORD *)(v1 + 104);
    ++v43;
    if ( v42 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.GrahamVRHandController :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x3061658-0x3061814
_BYTE *__fastcall GrahamVR_GrahamVRHandController__OnPhotonSerializeView(
        _BYTE *a1,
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
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  _BYTE *result; // x0
  __int64 v19; // x0
  int v20; // w22
  __int64 v21; // x0

  if ( a2 == 0 )
    goto LABEL_15;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    BYTE4(a12) = a1[40];
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v14, 0);
    LOBYTE(a12) = a1[64];
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a12);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v15, 0);
    BYTE4(a10) = a1[88];
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v16, 0);
    LOBYTE(a10) = a1[112];
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    return (_BYTE *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v17, 0);
  }
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v19 == 0 )
    goto LABEL_15;
  if ( *(_QWORD *)(*(_QWORD *)v19 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    goto LABEL_16;
  v20 = (unsigned __int8)a1[40];
  result = (_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  if ( (unsigned __int8)*result != v20 )
    return result;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v19 == 0 )
    goto LABEL_15;
  if ( *(_QWORD *)(*(_QWORD *)v19 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    goto LABEL_16;
  a1[201] = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v19 == 0 )
  {
LABEL_15:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_16;
  }
  if ( *(_QWORD *)(*(_QWORD *)v19 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
  {
LABEL_16:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v19);
    return (_BYTE *)GrahamVR_GrahamVRHandController___ctor(v21);
  }
  a1[202] = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v19 == 0 )
    goto LABEL_15;
  if ( *(_QWORD *)(*(_QWORD *)v19 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    goto LABEL_16;
  result = (_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  a1[203] = *result;
  return result;
}


// ===== GrahamVR.GrahamVRHandController :: public void .ctor()
// RVA 0x3061814-0x3061840
void __fastcall GrahamVR_GrahamVRHandController___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 124) = 1084227584;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)&dword_1132BB0[4];
  *(_OWORD *)(a1 + 152) = unk_1135330;
  *(_DWORD *)(a1 + 168) = 0;
  JUMPOUT(0x568A750);
}


