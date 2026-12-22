// ===== RootMotion.FinalIK.IKSolverAim :: public float GetAngle()
// RVA 0x2EB2E30-0x2EB2F6C
void __fastcall RootMotion_FinalIK_IKSolverAim__GetAngle(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s2
  __int64 v5; // x0
  float v6; // s11
  float v7; // s13
  float v8; // s12
  float v9; // s8
  float v10; // s9
  float v11; // s10
  long double v12; // q1
  long double v13; // q2
  float v14; // s12
  float v15; // s13
  float v16; // s11
  float v17; // s1
  float v18; // s0
  float v19; // s8
  __int64 v20; // x0

  ((void (*)(void))RootMotion_FinalIK_IKSolverAim__get_transformAxis)();
  v5 = *(_QWORD *)(a1 + 136);
  if ( v5 != 0 )
  {
    v7 = *(float *)(a1 + 24);
    v6 = *(float *)(a1 + 28);
    v8 = *(float *)(a1 + 20);
    v9 = v2;
    v10 = v3;
    v11 = v4;
    v14 = v8 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    v15 = v7 - *(float *)&v12;
    v16 = v6 - *(float *)&v13;
    if ( byte_6E343DF[146] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[146] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = sqrtf(
            (float)((float)(v11 * v11) + (float)((float)(v9 * v9) + (float)(v10 * v10)))
          * (float)((float)(v16 * v16) + (float)((float)(v14 * v14) + (float)(v15 * v15))));
    if ( v17 >= 1.0e-15 )
    {
      LODWORD(v13) = -1.0;
      v18 = (float)((float)(v11 * v16) + (float)((float)(v9 * v14) + (float)(v10 * v15))) / v17;
      LODWORD(v12) = 1.0;
      if ( v18 <= 1.0 )
        *(float *)&v12 = v18;
      if ( v18 >= -1.0 )
        v19 = *(float *)&v12;
      else
        v19 = -1.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(double, long double, long double))acos)(v19, v12, v13);
    }
  }
  else
  {
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKSolverAim__get_transformAxis(v20);
  }
}


// ===== RootMotion.FinalIK.IKSolverAim :: public Vector3 get_transformAxis()
// RVA 0x2EB2F6C-0x2EB2F9C
__int64 __fastcall RootMotion_FinalIK_IKSolverAim__get_transformAxis(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 136);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v1, 0);
    JUMPOUT(0x62E04C8);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverAim__get_transformPoleAxis(v2);
}


// ===== RootMotion.FinalIK.IKSolverAim :: public Vector3 get_transformPoleAxis()
// RVA 0x2EB2F9C-0x2EB2FCC
__int64 __fastcall RootMotion_FinalIK_IKSolverAim__get_transformPoleAxis(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 136);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v1, 0);
    JUMPOUT(0x62E04C8);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverAim__OnInitiate(v2);
}


// ===== RootMotion.FinalIK.IKSolverAim :: protected override void OnInitiate()
// RVA 0x2EB2FCC-0x2EB329C
__int64 __fastcall RootMotion_FinalIK_IKSolverAim__OnInitiate(__int64 a1)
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
  float v13; // s8
  float v14; // s1
  float v15; // s9
  float v16; // s2
  float v17; // s10
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x8
  int v22; // w23
  int v23; // w9
  __int64 v24; // x20
  __int64 v25; // x8
  __int64 v26; // x0
  int v27; // w8
  __int64 result; // x0
  int32x2_t v29; // d1
  float32x2_t v30; // d8
  float v31; // s9
  float32x2_t v32; // d0
  float v33; // s1
  float32x2_t v34; // d0
  __int64 v35; // x8
  __int64 v36; // x0

  if ( (byte_6E343DF[276] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[276] = 1;
  }
  if ( *(_BYTE *)(a1 + 72) != 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) == 0 )
  {
LABEL_9:
    v2 = *(_QWORD *)(a1 + 136);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 136);
      if ( v3 == 0 )
        goto LABEL_27;
      v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
      v6 = v5;
      v8 = v7;
      RootMotion_FinalIK_IKSolverAim__get_transformAxis(a1);
      v9 = *(_QWORD *)(a1 + 136);
      *(float *)(a1 + 20) = v4 + (float)(v10 * 3.0);
      *(float *)(a1 + 24) = v6 + (float)(v11 * 3.0);
      *(float *)(a1 + 28) = v8 + (float)(v12 * 3.0);
      if ( v9 == 0 )
        goto LABEL_27;
      v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      v15 = v14;
      v17 = v16;
      RootMotion_FinalIK_IKSolverAim__get_transformPoleAxis(a1);
      *(float *)(a1 + 168) = v13 + (float)(v18 * 3.0);
      *(float *)(a1 + 172) = v15 + (float)(v19 * 3.0);
      *(float *)(a1 + 176) = v17 + (float)(v20 * 3.0);
    }
  }
  v21 = *(_QWORD *)(a1 + 112);
  if ( v21 == 0 )
  {
LABEL_27:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_28;
  }
  v22 = 0;
  while ( 1 )
  {
    v23 = *(_DWORD *)(v21 + 24);
    if ( v22 >= v23 )
      break;
    if ( v22 >= (unsigned int)v23 )
      goto LABEL_42;
    if ( *(_QWORD *)(v21 + 8LL * v22 + 32) == 0 )
      goto LABEL_27;
    v24 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 112);
      if ( v25 == 0 )
        goto LABEL_27;
      if ( (unsigned int)v22 >= *(_DWORD *)(v25 + 24) )
      {
LABEL_42:
        v36 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverAim__OnUpdate(v36);
      }
      if ( *(_QWORD *)(v25 + 8LL * v22 + 32) == 0 )
        goto LABEL_27;
      v26 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
      if ( v26 == 0 )
        goto LABEL_27;
      RootMotion_FinalIK_RotationLimit__Disable(v26, 0);
    }
    v21 = *(_QWORD *)(a1 + 112);
    ++v22;
    if ( v21 == 0 )
      goto LABEL_27;
  }
LABEL_28:
  v27 = *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL);
  *(float *)(a1 + 208) = 1.0 / (float)v23;
  if ( v27 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
    v30.n64_u64[0] = *(unsigned __int64 *)(a1 + 144);
    v31 = *(float *)(a1 + 152);
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v29.n64_f32[0] = sqrtf((float)(v31 * v31) + vaddv_f32(vmul_f32(v30, v30)));
    if ( v29.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v35 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v34.n64_u64[0] = *(unsigned __int64 *)v35;
      v33 = *(float *)(v35 + 8);
    }
    else
    {
      v32.n64_u64[0] = vdup_lane_s32(v29, 0).n64_u64[0];
      v33 = v31 / v29.n64_f32[0];
      v34.n64_u64[0] = vdiv_f32(v30, v32).n64_u64[0];
    }
    *(float32x2_t *)(a1 + 144) = v34;
    *(float *)(a1 + 152) = v33;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverAim :: protected override void OnUpdate()
// RVA 0x2EB329C-0x2EB3834
float __fastcall RootMotion_FinalIK_IKSolverAim__OnUpdate(__int64 a1)
{
  float32x2_t v2; // d9
  float v3; // s8
  float32x2_t *v4; // x8
  float32x2_t v5; // d0
  float v6; // s1
  float32x2_t v7; // d2
  _QWORD *v8; // x8
  float32x2_t v9; // d0
  __int64 v10; // x20
  __int64 v11; // x0
  int v12; // s1
  int v13; // s2
  __int64 v14; // x20
  __int64 v15; // x0
  long double v16; // q0
  long double v17; // q1
  long double v18; // q2
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x0
  int v23; // w8
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  _QWORD *v28; // x21
  __int64 v29; // x22
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  float v33; // s0
  float v34; // s1
  float ClampedIKPosition; // s0
  float v36; // s1
  float v37; // s2
  __int64 v38; // x0
  float v39; // s8
  float v40; // s9
  float v41; // s10
  float v42; // s14
  float v43; // s1
  float v44; // s15
  float v45; // s2
  float v46; // s11
  float v47; // s0
  float v48; // s1
  float v49; // s12
  float v50; // s2
  float v51; // s13
  float v52; // s8
  float v53; // s9
  float v54; // s10
  float v55; // s11
  float v56; // s2
  float v57; // s0
  float v58; // s1
  float v59; // s2
  __int64 v60; // x0
  float v61; // s8
  float v62; // s9
  float v63; // s10
  float v64; // s0
  float v65; // s1
  int v66; // w8
  float v67; // s2
  unsigned int v68; // w20
  float v69; // s0
  float v70; // s0
  __int64 v71; // x8
  int v72; // s1
  int v73; // s2
  int v74; // s1
  int v75; // s2
  __int64 v76; // x0
  float v78; // [xsp+Ch] [xbp+Ch]

  if ( (byte_6E343DF[277] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_RotationLimit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKSolverAim_axis_is_Vector3_zero_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKSolverAim_poleAxis_is_Vector3_zero_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Aim_Transform_unassigned_in_Aim_IK_solver__Please_Assign_a_T);
    byte_6E343DF[277] = 1;
  }
  v2.n64_u64[0] = *(unsigned __int64 *)(a1 + 144);
  v3 = *(float *)(a1 + 152);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5.n64_u64[0] = v4->n64_u64[0];
  v6 = v4[1].n64_f32[0];
  v7.n64_u64[0] = vsub_f32(v2, (float32x2_t)v4->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v3 - v6) * (float)(v3 - v6)) + vaddv_f32(vmul_f32(v7, v7))) < 1.0e-10 )
  {
    if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) != 0 )
      return v5.n64_f32[0];
    v8 = &StringLiteral_IKSolverAim_axis_is_Vector3_zero_;
    goto LABEL_8;
  }
  v9.n64_u64[0] = vsub_f32(*(float32x2_t *)(a1 + 156), v5).n64_u64[0];
  if ( (float)((float)((float)(*(float *)(a1 + 164) - v6) * (float)(*(float *)(a1 + 164) - v6))
             + vaddv_f32(vmul_f32(v9, v9))) < 1.0e-10 )
  {
    v5.n64_u32[0] = *(_DWORD *)(a1 + 180);
    if ( v5.n64_f32[0] > 0.0 )
    {
      if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) != 0 )
        return v5.n64_f32[0];
      v8 = &StringLiteral_IKSolverAim_poleAxis_is_Vector3_zero_;
      goto LABEL_8;
    }
  }
  v10 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 88);
    if ( v11 == 0 )
      goto LABEL_75;
    *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
    *(_DWORD *)(a1 + 24) = v12;
    *(_DWORD *)(a1 + 28) = v13;
  }
  v14 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
  if ( (v15 & 1) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 184);
    if ( v19 == 0 )
      goto LABEL_75;
    *(float *)(a1 + 168) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
    *(_DWORD *)(a1 + 172) = LODWORD(v17);
    *(_DWORD *)(a1 + 176) = LODWORD(v18);
  }
  if ( *(_BYTE *)(a1 + 105) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 112);
    if ( v20 == 0 )
      goto LABEL_75;
    if ( *(_DWORD *)(v20 + 24) == 0 )
    {
LABEL_76:
      v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
      v5.n64_f32[0] = RootMotion_FinalIK_IKSolverAim__GetClampedIKPosition(v76);
      return v5.n64_f32[0];
    }
    v21 = *(_QWORD *)(v20 + 32);
    if ( v21 == 0 )
      goto LABEL_75;
    v22 = *(_QWORD *)(v21 + 16);
    if ( v22 == 0 )
      goto LABEL_75;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
    *(_DWORD *)(a1 + 28) = LODWORD(v18);
  }
  v5.n64_u32[0] = *(_DWORD *)(a1 + 32);
  if ( v5.n64_f32[0] <= 0.0 )
    return v5.n64_f32[0];
  LODWORD(v17) = 1.0;
  *(_QWORD *)&v18 = 0;
  v23 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  v24 = *(_QWORD *)(a1 + 232);
  v25 = *(_QWORD *)(a1 + 136);
  if ( v5.n64_f32[0] <= 1.0 )
    LODWORD(v17) = *(_DWORD *)(a1 + 32);
  if ( v5.n64_f32[0] >= 0.0 )
    *(float *)&v16 = *(float *)&v17;
  else
    *(float *)&v16 = 0.0;
  *(_DWORD *)(a1 + 32) = LODWORD(v16);
  if ( v23 == 0 )
    v16 = ((long double (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD, long double, long double, long double))UnityEngine_Object__op_Inequality)(
          v25,
          v24,
          0,
          v16,
          v17,
          v18)
      & 1) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 136);
    if ( v26 == 0 )
      goto LABEL_75;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v26,
            M_Method_UnityEngine_Component_GetComponent_RotationLimit___);
    *(_QWORD *)(a1 + 224) = v27;
    v28 = (_QWORD *)(a1 + 224);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v27);
    v29 = *(_QWORD *)(a1 + 224);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) != 0 )
    {
      if ( *v28 == 0 )
        goto LABEL_75;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(*v28, 0, 0);
    }
    *(_QWORD *)(a1 + 232) = *(_QWORD *)(a1 + 136);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 232);
  }
  v30 = *(_QWORD *)(a1 + 224);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
  {
    v31 = *(_QWORD *)(a1 + 224);
    if ( v31 != 0 )
    {
      RootMotion_FinalIK_RotationLimit__Apply(v31, 0);
      goto LABEL_50;
    }
LABEL_75:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_76;
  }
LABEL_50:
  v32 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v32, 0, 0) & 1) != 0 )
  {
    if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) != 0 )
      return v5.n64_f32[0];
    v8 = &StringLiteral_Aim_Transform_unassigned_in_Aim_IK_solver__Please_Assign_a_T;
LABEL_8:
    RootMotion_Warning__Log_0(*v8, *(_QWORD *)(a1 + 80), 1);
    return v5.n64_f32[0];
  }
  v33 = 1.0;
  v34 = *(float *)(a1 + 192);
  if ( v34 <= 1.0 )
    v33 = *(float *)(a1 + 192);
  if ( v34 < 0.0 )
    v33 = 0.0;
  *(float *)(a1 + 192) = v33;
  ClampedIKPosition = RootMotion_FinalIK_IKSolverAim__GetClampedIKPosition(a1);
  v38 = *(_QWORD *)(a1 + 136);
  *(float *)(a1 + 212) = ClampedIKPosition;
  *(float *)(a1 + 216) = v36;
  *(float *)(a1 + 220) = v37;
  if ( v38 == 0 )
    goto LABEL_75;
  v39 = ClampedIKPosition;
  v40 = v36;
  v41 = v37;
  v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
  v44 = v43;
  v46 = v45;
  RootMotion_FinalIK_IKSolverAim__get_transformAxis(a1);
  v49 = v48;
  v51 = v50;
  if ( byte_6E343DF[3] == 0 )
  {
    v78 = v47;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v47 = v78;
    byte_6E343DF[3] = 1;
  }
  v52 = v39 - v42;
  v53 = v40 - v44;
  v54 = v41 - v46;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v55 = v47;
    ((void (*)(void))unk_2D83AB4)();
    v47 = v55;
  }
  v56 = sqrtf((float)(v54 * v54) + (float)((float)(v52 * v52) + (float)(v53 * v53)));
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
    0,
    v47 * v56,
    v49 * v56,
    v51 * v56,
    v52,
    v53,
    v54,
    *(float *)(a1 + 32));
  v60 = *(_QWORD *)(a1 + 136);
  if ( v60 == 0 )
    goto LABEL_75;
  v61 = v57;
  v62 = v58;
  v63 = v59;
  v64 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v60, 0);
  v66 = *(_DWORD *)(a1 + 100);
  *(float *)(a1 + 212) = v61 + v64;
  *(float *)(a1 + 216) = v62 + v65;
  *(float *)(a1 + 220) = v63 + v67;
  if ( v66 >= 1 )
  {
    v68 = 0;
    do
    {
      if ( v68 != 0 && *(float *)(a1 + 96) > 0.0 )
      {
        RootMotion_FinalIK_IKSolverAim__GetAngle(a1);
        if ( v69 < *(float *)(a1 + 96) )
          break;
      }
      v70 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 560LL));
      v71 = *(_QWORD *)(a1 + 200);
      *(float *)(a1 + 120) = v70;
      *(_DWORD *)(a1 + 124) = v72;
      *(_DWORD *)(a1 + 128) = v73;
      if ( v71 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v71 + 24))(*(_QWORD *)(v71 + 64), v68, *(_QWORD *)(v71 + 40));
      RootMotion_FinalIK_IKSolverAim__Solve(a1);
      ++v68;
    }
    while ( (signed int)v68 < *(_DWORD *)(a1 + 100) );
  }
  v5.n64_f32[0] = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                    a1,
                    *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  *(_DWORD *)(a1 + 120) = v5.n64_u32[0];
  *(_DWORD *)(a1 + 124) = v74;
  *(_DWORD *)(a1 + 128) = v75;
  return v5.n64_f32[0];
}


// ===== RootMotion.FinalIK.IKSolverAim :: private Vector3 GetClampedIKPosition()
// RVA 0x2EB3834-0x2EB3B90
void __fastcall RootMotion_FinalIK_IKSolverAim__GetClampedIKPosition(__int64 a1)
{
  float v1; // s0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  __int64 v6; // x0
  float v7; // s11
  float v8; // s13
  float v9; // s12
  float v10; // s8
  float v11; // s9
  float v12; // s10
  long double v13; // q1
  long double v14; // q2
  long double v15; // q3
  long double v16; // q4
  float v17; // s12
  float v18; // s13
  float v19; // s11
  float v20; // s0
  float v21; // s0
  float v22; // s8
  float v23; // s0
  float v24; // s0
  float v25; // s11
  float v26; // s8
  float v27; // s1
  float v28; // s3
  float v29; // s0
  float v30; // s3
  float v31; // s1
  int v32; // w20
  __int64 v33; // x0
  float v34; // s0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x0
  float v38; // s9
  float v39; // s15
  float v40; // s10
  float v41; // s12
  float v42; // s13
  float v43; // s14
  long double v44; // q0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0

  v1 = *(float *)(a1 + 192);
  if ( v1 > 0.0 )
  {
    if ( v1 < 1.0 )
    {
      RootMotion_FinalIK_IKSolverAim__get_transformAxis(a1);
      v6 = *(_QWORD *)(a1 + 136);
      if ( v6 != 0 )
      {
        v8 = *(float *)(a1 + 24);
        v7 = *(float *)(a1 + 28);
        v9 = *(float *)(a1 + 20);
        v10 = v3;
        v11 = v4;
        v12 = v5;
        v17 = v9 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
        v18 = v8 - *(float *)&v13;
        v19 = v7 - *(float *)&v14;
        if ( byte_6E343DF[146] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[146] = 1;
        }
        *(float *)&v15 = v19 * v19;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(_QWORD *)&v13 = 0;
        LODWORD(v14) = 646978941;
        v20 = sqrtf(
                (float)((float)(v12 * v12) + (float)((float)(v10 * v10) + (float)(v11 * v11)))
              * (float)((float)(v19 * v19) + (float)((float)(v17 * v17) + (float)(v18 * v18))));
        if ( v20 >= 1.0e-15 )
        {
          LODWORD(v14) = -1.0;
          v21 = (float)((float)(v12 * v19) + (float)((float)(v10 * v17) + (float)(v11 * v18))) / v20;
          LODWORD(v13) = 1.0;
          if ( v21 <= 1.0 )
            *(float *)&v13 = v21;
          if ( v21 >= -1.0 )
            v22 = *(float *)&v13;
          else
            v22 = -1.0;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v23 = ((double (__fastcall *)(double, long double, long double))acos)(v22, v13, v14);
          *(float *)&v13 = v23 * 57.296;
        }
        v24 = *(float *)(a1 + 192);
        v25 = 1.0;
        v26 = 1.0;
        if ( v24 > 0.0 )
        {
          LODWORD(v14) = 1.0;
          v27 = (float)(*(float *)&v13 / -180.0) + 1.0;
          v28 = v24 - v27;
          v29 = v27 / v24;
          v30 = v28 / (float)(1.0 - v27);
          *(_QWORD *)&v16 = 0;
          v31 = 1.0 - v30;
          if ( (float)(1.0 - v30) <= 1.0 )
            *(float *)&v15 = 1.0 - v30;
          else
            *(float *)&v15 = 1.0;
          if ( v31 >= 0.0 )
            v25 = *(float *)&v15;
          else
            v25 = 0.0;
          if ( v29 <= 1.0 )
            *(float *)&v13 = v29;
          else
            *(float *)&v13 = 1.0;
          if ( v29 >= 0.0 )
            v26 = *(float *)&v13;
          else
            v26 = 0.0;
        }
        v32 = *(_DWORD *)(a1 + 196);
        if ( v32 >= 1 )
        {
          do
          {
            v26 = ((float (__fastcall *)(float, long double, long double, long double, long double))sinf)(
                    (float)(v26 * 3.1416) * 0.5,
                    v13,
                    v14,
                    v15,
                    v16);
            --v32;
          }
          while ( v32 != 0 );
        }
        v33 = *(_QWORD *)(a1 + 136);
        if ( v33 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
          RootMotion_FinalIK_IKSolverAim__get_transformAxis(a1);
          v37 = *(_QWORD *)(a1 + 136);
          if ( v37 != 0 )
          {
            v38 = *(float *)(a1 + 24);
            v39 = *(float *)(a1 + 28);
            v40 = *(float *)(a1 + 20);
            v41 = v36 * 10.0;
            v42 = v35 * 10.0;
            v43 = v34 * 10.0;
            v44 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v37, 0);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
              0,
              v43,
              v42,
              v41,
              v40 - *(float *)&v44,
              v38 - v45,
              v39 - v46,
              v25 * v26);
            return;
          }
        }
      }
      goto LABEL_43;
    }
    v47 = *(_QWORD *)(a1 + 136);
    if ( v47 == 0
      || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v47, 0),
          RootMotion_FinalIK_IKSolverAim__get_transformAxis(a1),
          (v48 = *(_QWORD *)(a1 + 136)) == 0) )
    {
LABEL_43:
      v49 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverAim__Solve(v49);
      return;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v48, 0);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
  }
}


// ===== RootMotion.FinalIK.IKSolverAim :: private void Solve()
// RVA 0x2EB3B90-0x2EB3C38
__int64 __fastcall RootMotion_FinalIK_IKSolverAim__Solve(__int64 a1, long double a2, long double a3, long double a4)
{
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned int v7; // w9
  signed int v8; // w10
  __int64 v9; // x1
  __int64 v10; // x1
  __int64 v12; // x0

  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 == 0 )
    goto LABEL_7;
  v4 = a1;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_DWORD *)(v5 + 24);
    LODWORD(a2) = *(_DWORD *)(v4 + 212);
    LODWORD(a3) = *(_DWORD *)(v4 + 216);
    LODWORD(a4) = *(_DWORD *)(v4 + 220);
    v8 = v7 - 1;
    if ( (int)v6 >= (int)(v7 - 1) )
      goto LABEL_8;
    if ( (unsigned int)v6 >= v7 )
      break;
    v9 = *(_QWORD *)(v5 + 8 * v6 + 32);
    if ( v9 != 0 )
    {
      a1 = RootMotion_FinalIK_IKSolverAim__RotateToTarget(
             v4,
             *(float *)&a2,
             *(float *)&a3,
             *(float *)&a4,
             *(float *)(v9 + 24) * (float)(*(float *)(v4 + 32) * (float)(*(float *)(v4 + 208) * (float)(int)++v6)));
      v5 = *(_QWORD *)(v4 + 112);
      if ( v5 != 0 )
        continue;
    }
LABEL_7:
    while ( 1 )
    {
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_8:
      if ( v7 == 0 )
        break;
      v10 = *(_QWORD *)(v5 + 8LL * v8 + 32);
      if ( v10 != 0 )
        return RootMotion_FinalIK_IKSolverAim__RotateToTarget(
                 v4,
                 *(float *)&a2,
                 *(float *)&a3,
                 *(float *)&a4,
                 *(float *)(v4 + 32) * *(float *)(v10 + 24));
    }
    break;
  }
  v12 = ((__int64 (__fastcall *)(__int64, long double, long double, long double))unk_2D83BE8)(a1, a2, a3, a4);
  return RootMotion_FinalIK_IKSolverAim__get_minBones(v12);
}


// ===== RootMotion.FinalIK.IKSolverAim :: protected override int get_minBones()
// RVA 0x2EB3C38-0x2EB3C40
__int64 RootMotion_FinalIK_IKSolverAim__get_minBones()
{
  return 1;
}


// ===== RootMotion.FinalIK.IKSolverAim :: private void RotateToTarget(Vector3 targetPosition, IKSolver.Bone bone, float weight)
// RVA 0x2EB3C40-0x2EB4194
__int64 __fastcall RootMotion_FinalIK_IKSolverAim__RotateToTarget(
        __int64 result,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        double a7,
        double a8,
        double a9,
        double a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        unsigned __int64 a19,
        int a20,
        unsigned __int64 a21,
        float a22)
{
  __int64 v23; // x20
  int v24; // w8
  float v25; // s0
  float v26; // s1
  __int64 v27; // x0
  float v28; // s8
  float v29; // s11
  __int64 v30; // x0
  float v31; // s0
  float v32; // s1
  long double v33; // q0
  float v34; // s10
  float v35; // s0
  float v36; // s1
  __int64 v37; // x21
  float v38; // s0
  float v39; // s0
  float v40; // s8
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s3
  float v45; // s0
  float v46; // s1
  float v47; // s2
  __int64 v48; // x0
  float v49; // s12
  float v50; // s13
  float v51; // s14
  long double v52; // q0
  float v53; // s1
  float v54; // s2
  float v55; // s10
  float v56; // s1
  float v57; // s11
  float v58; // s2
  float v59; // s9
  float v60; // s3
  float v61; // s12
  __int64 v62; // x21
  float v63; // s0
  float v64; // s1
  float v65; // s2
  float v66; // s3
  __int64 v67; // x0
  float v68; // s10
  float v69; // s11
  float v70; // s9
  float v71; // s12
  long double v72; // q0
  long double v73; // q1
  long double v74; // q2
  long double v75; // q3
  float v76; // s19
  float v77; // s20
  float v78; // s4
  float v79; // s5
  float v80; // s6
  float v81; // s4
  float v82; // s19
  float v83; // s6
  float v84; // s7
  float v85; // s16
  float v86; // s17
  float v87; // s20
  float v88; // s18
  __int64 v89; // x0
  float v90; // s9
  float32x2_t v91; // d10
  float32x2_t v92; // d0
  unsigned __int32 v93; // s1
  float v94; // s2
  unsigned int v95; // s0
  unsigned int v96; // s1
  int v97; // s2
  float v98; // s0
  float v99; // s1
  float v100; // s2
  float v101; // s3
  float v102; // s9
  float v103; // s10
  float v104; // s11
  float v105; // s12
  __int64 v106; // x0
  float v107; // s9
  float v108; // s10
  float v109; // s8
  float v110; // s11
  float v111; // s0
  float v112; // s1
  float v113; // s2
  float v114; // s3
  __int64 v115; // x20
  __int64 v116; // x0
  __int64 v117; // x0

  v23 = result;
  if ( (byte_6E343DF[278] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[278] = 1;
  }
  v24 = *(unsigned __int8 *)(v23 + 105);
  a22 = 0.0;
  a21 = 0;
  a20 = 0;
  a19 = 0;
  if ( v24 != 0 )
  {
    if ( a6 < 0.0 )
      goto LABEL_40;
    RootMotion_FinalIK_IKSolverAim__get_transformAxis(v23);
    v27 = *(_QWORD *)(v23 + 136);
    if ( v27 == 0 )
      goto LABEL_48;
    v28 = v25;
    v29 = v26;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
    if ( a2 == 0 )
      goto LABEL_48;
    v33 = ((long double (__fastcall *)(__int64, float, float))atan2f)(v30, a3 - v31, a4 - v32);
    v34 = *(float *)&v33 * 57.296;
    v35 = ((float (__fastcall *)(float, float))atan2f)(v28, v29);
    v36 = 360.0;
    v37 = *(_QWORD *)(a2 + 16);
    v38 = (float)(v34 - (float)(v35 * 57.296)) + (float)(floorf((float)(v34 - (float)(v35 * 57.296)) / 360.0) * -360.0);
    if ( v38 <= 360.0 )
      v36 = v38;
    if ( v38 >= 0.0 )
      v39 = v36;
    else
      v39 = 0.0;
    if ( v39 <= 180.0 )
      v40 = v39;
    else
      v40 = v39 + -360.0;
    if ( byte_6E343DF[143] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[143] = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
      0,
      v40,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 84LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 88LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 92LL));
    goto LABEL_37;
  }
  if ( a6 >= 0.0 )
  {
    RootMotion_FinalIK_IKSolverAim__get_transformAxis(v23);
    v48 = *(_QWORD *)(v23 + 136);
    if ( v48 == 0 )
      goto LABEL_48;
    v49 = v45;
    v50 = v46;
    v51 = v47;
    v52 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v48, 0);
    v55 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
            0,
            v49,
            v50,
            v51,
            a3 - *(float *)&v52,
            a4 - v53,
            a5 - v54);
    v57 = v56;
    v59 = v58;
    v61 = v60;
    if ( a6 >= 1.0 )
    {
      if ( a2 == 0 )
        goto LABEL_48;
      v62 = *(_QWORD *)(a2 + 16);
      if ( v62 == 0 )
        goto LABEL_48;
      *(float *)&v72 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                         *(_QWORD *)(a2 + 16),
                         0);
      v81 = (float)(v61 * *(float *)&v72) + (float)(v55 * *(float *)&v75);
      v82 = v57 * *(float *)&v72;
      v83 = (float)(v61 * *(float *)&v73) + (float)(v57 * *(float *)&v75);
      v84 = v59 * *(float *)&v72;
      v85 = (float)(v61 * *(float *)&v74) + (float)(v59 * *(float *)&v75);
      v86 = v55 * *(float *)&v73;
      v87 = v59 * *(float *)&v74;
      *(float *)&v75 = (float)(v61 * *(float *)&v75) - (float)(v55 * *(float *)&v72);
      v88 = v57 * *(float *)&v73;
      *(float *)&v72 = (float)((float)(v57 * *(float *)&v74) + v81) - (float)(v59 * *(float *)&v73);
      *(float *)&v73 = (float)(v84 + v83) - (float)(v55 * *(float *)&v74);
      *(float *)&v74 = (float)(v86 + v85) - v82;
      *(float *)&v75 = (float)(*(float *)&v75 - v88) - v87;
    }
    else
    {
      if ( a2 == 0 )
        goto LABEL_48;
      v62 = *(_QWORD *)(a2 + 16);
      if ( byte_6E343DF[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
        v55,
        v57,
        v59,
        v61);
      v67 = *(_QWORD *)(a2 + 16);
      if ( v67 == 0 )
        goto LABEL_48;
      v68 = v63;
      v69 = v64;
      v70 = v65;
      v71 = v66;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v67, 0);
      if ( v62 == 0 )
        goto LABEL_48;
      v76 = v68 * *(float *)&v74;
      v77 = v70 * *(float *)&v73;
      v78 = (float)(v68 * *(float *)&v73) + (float)((float)(v71 * *(float *)&v74) + (float)(v70 * *(float *)&v75));
      v79 = (float)(v70 * *(float *)&v72) + (float)((float)(v71 * *(float *)&v73) + (float)(v69 * *(float *)&v75));
      v80 = (float)(v69 * *(float *)&v74) + (float)((float)(v71 * *(float *)&v72) + (float)(v68 * *(float *)&v75));
      *(float *)&v75 = (float)((float)((float)(v71 * *(float *)&v75) - (float)(v68 * *(float *)&v72))
                             - (float)(v69 * *(float *)&v73))
                     - (float)(v70 * *(float *)&v74);
      *(float *)&v74 = v78 - (float)(v69 * *(float *)&v72);
      *(float *)&v73 = v79 - v76;
      *(float *)&v72 = v80 - v77;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Transform__set_rotation)(
               v62,
               0,
               v72,
               v73,
               v74,
               v75);
  }
  if ( *(float *)(v23 + 180) > 0.0 )
  {
    v89 = *(_QWORD *)(v23 + 136);
    if ( v89 == 0 )
      goto LABEL_48;
    v90 = *(float *)(v23 + 176);
    v91.n64_u64[0] = *(unsigned __int64 *)(v23 + 168);
    v92.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v89, 0);
    v92.n64_u32[1] = v93;
    a22 = v90 - v94;
    a21 = vsub_f32(v91, v92).n64_u64[0];
    RootMotion_FinalIK_IKSolverAim__get_transformAxis(v23);
    a19 = __PAIR64__(v96, v95);
    a20 = v97;
    ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
      &a19,
      &a21,
      0);
    RootMotion_FinalIK_IKSolverAim__get_transformPoleAxis(v23);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
    if ( a2 == 0 )
      goto LABEL_48;
    v102 = v98;
    v103 = v99;
    v104 = v100;
    v105 = v101;
    v37 = *(_QWORD *)(a2 + 16);
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
      0,
      **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
      v102,
      v103,
      v104,
      v105);
LABEL_37:
    v106 = *(_QWORD *)(a2 + 16);
    if ( v106 == 0 )
      goto LABEL_48;
    v107 = v41;
    v108 = v42;
    v109 = v43;
    v110 = v44;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v106, 0);
    if ( v37 == 0 )
      goto LABEL_48;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
               v37,
               0,
               (float)((float)(v108 * v113) + (float)((float)(v110 * v111) + (float)(v107 * v114)))
             - (float)(v109 * v112),
               (float)((float)(v109 * v111) + (float)((float)(v110 * v112) + (float)(v108 * v114)))
             - (float)(v107 * v113),
               (float)((float)(v107 * v112) + (float)((float)(v110 * v113) + (float)(v109 * v114)))
             - (float)(v108 * v111),
               (float)((float)((float)(v110 * v114) - (float)(v107 * v111)) - (float)(v108 * v112))
             - (float)(v109 * v113));
  }
LABEL_40:
  if ( *(_BYTE *)(v23 + 104) == 0 )
    return result;
  if ( a2 == 0 )
    goto LABEL_48;
  v115 = ((__int64 (__fastcall *)(__int64))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)(a2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v115, 0, 0);
  if ( (result & 1) != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)(a2);
    if ( v116 != 0 )
      return RootMotion_FinalIK_RotationLimit__Apply(v116, 0);
LABEL_48:
    v117 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverAim__get_localDirection(v117);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverAim :: protected override Vector3 get_localDirection()
// RVA 0x2EB4194-0x2EB41F4
__int64 __fastcall RootMotion_FinalIK_IKSolverAim__get_localDirection(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x1

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 == 0 )
  {
LABEL_7:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v1 + 24) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v1 + ((__int64)(((unsigned __int64)*(unsigned int *)(v1 + 24) << 32) - 0x100000000LL) >> 29) + 32);
      if ( v3 != 0 )
      {
        v4 = *(_QWORD *)(v3 + 16);
        if ( v4 != 0 )
        {
          v5 = *(_QWORD *)(v2 + 16);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v4, 0);
          if ( v5 != 0 )
            JUMPOUT(0x6302A00);
        }
      }
    }
    goto LABEL_7;
  }
LABEL_8:
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverAim___ctor(v6, v7);
}


// ===== RootMotion.FinalIK.IKSolverAim :: public void .ctor()
// RVA 0x2EB41F4-0x2EB4294
__int64 __fastcall RootMotion_FinalIK_IKSolverAim___ctor(__int64 a1)
{
  int v2; // w10
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // s1
  __int64 v6; // x8
  int v7; // s1

  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v2 = byte_6E343DF[7];
  v3 = M_UnityEngine_Vector3_TypeInfo;
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *(_DWORD *)(v4 + 80);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(v4 + 72);
  *(_DWORD *)(a1 + 152) = v5;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v3 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[7] = 1;
  }
  v6 = *(_QWORD *)(v3 + 184);
  v7 = *(_DWORD *)(v6 + 32);
  *(_QWORD *)(a1 + 156) = *(_QWORD *)(v6 + 24);
  *(_DWORD *)(a1 + 164) = v7;
  *(_QWORD *)(a1 + 192) = 0x23DCCCCCDLL;
  return RootMotion_FinalIK_IKSolverHeuristic___ctor(a1);
}


