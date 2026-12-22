// ===== RootMotion.FinalIK.IKSolverLimb :: public void MaintainRotation()
// RVA 0x2EBF420-0x2EBF464
void __fastcall RootMotion_FinalIK_IKSolverLimb__MaintainRotation(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  int v6; // s3
  __int64 v7; // x0
  __int64 v8; // x1

  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 144);
    if ( v1 != 0 && (v3 = *(_QWORD *)(v1 + 16)) != 0 )
    {
      *(float *)(a1 + 244) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v3, 0);
      *(_DWORD *)(a1 + 248) = v4;
      *(_DWORD *)(a1 + 252) = v5;
      *(_DWORD *)(a1 + 256) = v6;
      *(_BYTE *)(a1 + 193) = 1;
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverLimb__MaintainBend(v7, v8);
    }
  }
}


// ===== RootMotion.FinalIK.IKSolverLimb :: public void MaintainBend()
// RVA 0x2EBF464-0x2EBF4A4
void __fastcall RootMotion_FinalIK_IKSolverLimb__MaintainBend(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 128);
    if ( v2 != 0 )
    {
      *(float *)(a1 + 288) = ((float (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverTrigonometric_TrigonometricBone__GetBendNormalFromCurrentRotation)(
                               v2,
                               0);
      *(_DWORD *)(a1 + 292) = v3;
      *(_DWORD *)(a1 + 296) = v4;
      *(_BYTE *)(a1 + 192) = 1;
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverLimb__OnInitiateVirtual(v5);
    }
  }
}


// ===== RootMotion.FinalIK.IKSolverLimb :: protected override void OnInitiateVirtual()
// RVA 0x2EBF4A4-0x2EBF820
__int64 __fastcall RootMotion_FinalIK_IKSolverLimb__OnInitiateVirtual(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x8
  int v5; // s1
  int v6; // s2
  int v7; // s3
  __int64 v8; // x0
  __int64 v9; // x20
  int32x4_t v10; // q0
  unsigned __int32 v11; // s1
  unsigned __int32 v12; // s2
  unsigned __int32 v13; // s3
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __n128 v17; // q0
  unsigned __int32 v18; // s3
  int32x4_t v19; // q6
  float32x4_t v20; // q4
  unsigned __int32 v21; // s2
  unsigned __int32 v22; // s1
  int32x4_t v23; // q2
  float32x4_t v24; // q1
  float32x4_t v25; // q3
  int32x4_t v26; // q7
  int32x4_t v27; // q2
  float32x4_t v28; // q0
  float32x4_t v29; // q1
  int8x16_t v30; // q3
  float32x4_t v31; // q6
  float32x4_t v32; // q4
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  float v37; // s0
  __int64 v38; // x8
  int v39; // s1
  int v40; // s2
  int v41; // s3
  __int64 v42; // x0
  float v43; // s0
  float v44; // s1
  float v45; // s2
  __int64 v46; // x8
  __int64 v47; // x0
  float v48; // s8
  float v49; // s9
  float v50; // s10
  float v51; // s0
  float v52; // s1
  float v53; // s2
  __int64 v54; // x8
  __int64 v55; // x0
  float v56; // s11
  float v57; // s14
  float v58; // s13
  float v59; // s10
  float v60; // s9
  float v61; // s0
  float v62; // s1
  float v63; // s2
  __int64 v64; // x8
  __int64 v65; // x0
  float v66; // s12
  float v67; // s15
  float v68; // s8
  float v69; // s11
  float v70; // s0
  float v71; // s1
  float v72; // s1
  float v73; // s2
  float v74; // s2
  float v75; // s0
  float v76; // s8
  float v77; // s9
  float v78; // s10
  float *v79; // x8
  int v80; // w9
  __int64 v81; // x0
  __int64 v82; // x1
  unsigned __int32 v84; // [xsp+0h] [xbp+0h]
  unsigned __int32 v85; // [xsp+10h] [xbp+10h]
  int32x4_t v86; // [xsp+20h] [xbp+20h]
  unsigned __int32 v87; // [xsp+30h] [xbp+30h]
  float v88; // [xsp+30h] [xbp+30h]

  if ( (byte_6E343DF[323] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[323] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 == 0 )
    goto LABEL_36;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
  v4 = *(_QWORD *)(a1 + 128);
  *(float *)(a1 + 196) = v3;
  *(_DWORD *)(a1 + 200) = v5;
  *(_DWORD *)(a1 + 204) = v6;
  *(_DWORD *)(a1 + 208) = v7;
  if ( v4 == 0 )
    goto LABEL_36;
  v8 = *(_QWORD *)(v4 + 16);
  if ( v8 == 0 )
    goto LABEL_36;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v8, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
  {
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
      0,
      *(float *)(a1 + 196),
      *(float *)(a1 + 200),
      *(float *)(a1 + 204),
      *(float *)(a1 + 208));
    v14 = *(_QWORD *)(a1 + 128);
    if ( v14 == 0 )
      goto LABEL_36;
    v15 = *(_QWORD *)(v14 + 16);
    v84 = v13;
    v85 = v12;
    v86 = v10;
    v87 = v11;
    if ( v15 == 0 )
      goto LABEL_36;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v15, 0);
    if ( v16 == 0 )
      goto LABEL_36;
    v17 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
    v17.n128_u32[1] = v18;
    v19 = v86;
    v19.n128_u32[1] = v84;
    v20 = vextq_s8(vdupq_lane_s32((int32x2_t)v17.n128_u64[0], 1), v17, 4u);
    v17.n128_u32[2] = v21;
    v19.n128_u32[2] = v85;
    v20.n128_u32[1] = v22;
    v23 = vextq_s8(v17, v17, 4u);
    v24 = vdupq_lane_s32((int32x2_t)__PAIR64__(v87, v84), 0);
    v17.n128_u32[3] = v18;
    v25 = v19;
    v26 = v19;
    v19.n128_u32[0] = v87;
    v24.n128_u32[1] = v87;
    v25.n128_u32[3] = v86.n128_u32[0];
    v26.n128_u32[2] = v87;
    v27 = vuzp2q_s32(v23, vdupq_lane_s32((int32x2_t)v20.n128_u64[0], 1));
    v28 = vmulq_f32(v24, v17);
    v29 = vmulq_f32(v25, v20);
    v30 = vuzp1q_s32(v19, v26);
    v31 = vmulq_f32(v30, v27);
    v32 = vaddq_f32(vaddq_f32(v28, v29), v31);
    v32.n128_u32[3] = vsubq_f32(vsubq_f32(v28, v29), v31).n128_u32[3];
    *(float32x4_t *)(a1 + 212) = vsubq_f32(
                                   v32,
                                   vmulq_f32(
                                     vextq_s8(vextq_s8(v30, v30, 0xCu), v30, 8u),
                                     vrev64q_s32(vuzp1q_s32(v27, vzip1q_s32(v27, v27)))));
  }
  if ( *(_QWORD *)(a1 + 144) == 0 )
    goto LABEL_36;
  v33 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 144) == 0 )
      goto LABEL_36;
    v34 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
    if ( v34 == 0 )
      goto LABEL_36;
    RootMotion_FinalIK_RotationLimit__Disable(v34, 0);
  }
  v35 = *(_QWORD *)(a1 + 144);
  if ( v35 == 0 )
    goto LABEL_36;
  v36 = *(_QWORD *)(v35 + 16);
  if ( v36 == 0 )
    goto LABEL_36;
  v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v36, 0);
  v38 = *(_QWORD *)(a1 + 136);
  *(float *)(a1 + 260) = v37;
  *(_DWORD *)(a1 + 264) = v39;
  *(_DWORD *)(a1 + 268) = v40;
  *(_DWORD *)(a1 + 272) = v41;
  if ( v38 == 0 )
    goto LABEL_36;
  v42 = *(_QWORD *)(v38 + 16);
  if ( v42 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
  v46 = *(_QWORD *)(a1 + 128);
  if ( v46 == 0 )
    goto LABEL_36;
  v47 = *(_QWORD *)(v46 + 16);
  if ( v47 == 0 )
    goto LABEL_36;
  v48 = v43;
  v49 = v44;
  v50 = v45;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v47, 0);
  v54 = *(_QWORD *)(a1 + 144);
  if ( v54 == 0 )
    goto LABEL_36;
  v55 = *(_QWORD *)(v54 + 16);
  v88 = v50;
  if ( v55 == 0 )
    goto LABEL_36;
  v56 = v51;
  v57 = v53;
  v58 = v52;
  v59 = v49;
  v60 = v48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v55, 0);
  v64 = *(_QWORD *)(a1 + 136);
  if ( v64 == 0 || (v65 = *(_QWORD *)(v64 + 16)) == 0 )
  {
LABEL_36:
    v81 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverLimb__StoreAxisDirections(v81, v82);
  }
  v66 = v61;
  v67 = v62;
  v68 = v63;
  v69 = v60 - v56;
  v70 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
  v72 = v67 - v71;
  v74 = v68 - v73;
  v75 = v66 - v70;
  v76 = (float)((float)(v59 - v58) * v74) - (float)((float)(v88 - v57) * v72);
  v77 = (float)((float)(v88 - v57) * v75) - (float)(v69 * v74);
  v78 = (float)(v69 * v72) - (float)((float)(v59 - v58) * v75);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v79 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v78 - v79[2]) * (float)(v78 - v79[2]))
             + (float)((float)((float)(v76 - *v79) * (float)(v76 - *v79))
                     + (float)((float)(v77 - v79[1]) * (float)(v77 - v79[1])))) >= 1.0e-10 )
  {
    *(float *)(a1 + 116) = v76;
    *(float *)(a1 + 120) = v77;
    *(float *)(a1 + 124) = v78;
  }
  v80 = *(_DWORD *)(a1 + 124);
  *(_QWORD *)(a1 + 288) = *(_QWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 296) = v80;
  v81 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverLimb__StoreAxisDirections)();
  v82 = a1 + 312;
  return RootMotion_FinalIK_IKSolverLimb__StoreAxisDirections(v81, v82);
}


// ===== RootMotion.FinalIK.IKSolverLimb :: private void StoreAxisDirections(ref IKSolverLimb.AxisDirection[] axisDirections)
// RVA 0x2EBF820-0x2EBF9C0
// local variable allocation has failed, the output may be wrong!
__int64 RootMotion_FinalIK_IKSolverLimb__StoreAxisDirections(
        __int64 a1,
        __int64 *a2,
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
  __int64 v16; // x20
  __int64 result; // x0
  __int128 v19; // q1
  __int64 v20; // x20
  __int128 v21; // q1
  __int64 v22; // x20
  __int128 v23; // q1
  __int64 v24; // x19
  __int128 v25; // q1
  __int64 v26; // x0
  gcc_va_list va3; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF
  gcc_va_list va2; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF
  gcc_va_list va1; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF
  gcc_va_list va; // [xsp+60h] [xbp+60h] OVERLAPPED BYREF

  v16 = *a2;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  va_start(va, a16);
  result = ((__int64 (__fastcall *)(__va_list_tag *, float, float, float, float, double, double))RootMotion_FinalIK_IKSolverLimb_AxisDirection___ctor)(
             va,
             **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL),
             -1.0,
             0.0,
             0.0);
  if ( v16 != 0 )
  {
    if ( *(_DWORD *)(v16 + 24) == 0 )
      goto LABEL_13;
    v19 = *(_OWORD *)((char *)&va[0].__gr_top + 4);
    *(_OWORD *)(v16 + 32) = *(_OWORD *)&va[0].__stack;
    *(_OWORD *)(v16 + 44) = v19;
    v20 = *a2;
    va_start(va1, a16);
    result = ((__int64 (__fastcall *)(__va_list_tag *, float, double, float, float, float, float))RootMotion_FinalIK_IKSolverLimb_AxisDirection___ctor)(
               va1,
               0.5,
               0.0,
               -0.2,
               -0.5,
               -1.0,
               1.0);
    if ( v20 != 0 )
    {
      if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_13;
      v21 = *(_OWORD *)((char *)&va1[0].__gr_top + 4);
      *(_OWORD *)(v20 + 60) = *(_OWORD *)&va1[0].__stack;
      *(_OWORD *)(v20 + 72) = v21;
      v22 = *a2;
      va_start(va2, a16);
      result = ((__int64 (__fastcall *)(__va_list_tag *, float, float, float, double, float, float))RootMotion_FinalIK_IKSolverLimb_AxisDirection___ctor)(
                 va2,
                 -0.5,
                 -1.0,
                 -0.2,
                 0.0,
                 0.5,
                 -1.0);
      if ( v22 != 0 )
      {
        if ( *(_DWORD *)(v22 + 24) <= 2u )
          goto LABEL_13;
        v23 = *(_OWORD *)((char *)&va2[0].__gr_top + 4);
        *(_OWORD *)(v22 + 88) = *(_OWORD *)&va2[0].__stack;
        *(_OWORD *)(v22 + 100) = v23;
        v24 = *a2;
        va_start(va3, a16);
        result = ((__int64 (__fastcall *)(__va_list_tag *, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverLimb_AxisDirection___ctor)(
                   va3,
                   -0.5,
                   -0.5,
                   1.0,
                   -1.0,
                   -1.0,
                   -1.0);
        if ( v24 != 0 )
        {
          if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) != 0 )
          {
            v25 = *(_OWORD *)((char *)&va3[0].__gr_top + 4);
            *(_OWORD *)(v24 + 116) = *(_OWORD *)&va3[0].__stack;
            *(_OWORD *)(v24 + 128) = v25;
            return result;
          }
LABEL_13:
          v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          return RootMotion_FinalIK_IKSolverLimb__OnUpdateVirtual(v26);
        }
      }
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_13;
}


// ===== RootMotion.FinalIK.IKSolverLimb :: protected override void OnUpdateVirtual()
// RVA 0x2EBF9C0-0x2EBFA6C
float __fastcall RootMotion_FinalIK_IKSolverLimb__OnUpdateVirtual(__int64 a1)
{
  float v1; // s0
  int8x8_t v8; // d1
  int v9; // w10
  int v10; // s1
  int v11; // s2
  float result; // s0
  int v13; // s1
  int v14; // s2
  int v15; // s3
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0

  v1 = *(float *)(a1 + 32);
  if ( v1 > 0.0 )
  {
    __asm { FMOV            V0.2S, #1.0 }
    v8.n64_u64[0] = *(unsigned __int64 *)(a1 + 176);
    v9 = *(_DWORD *)(a1 + 124);
    *(_QWORD *)(a1 + 276) = *(_QWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 284) = v9;
    *(int8x8_t *)(a1 + 176) = vbic_s8(vbsl_s8(vcgt_f32(v8, _D0), _D0, v8), vcltz_f32(v8));
    *(float *)(a1 + 116) = RootMotion_FinalIK_IKSolverLimb__GetModifiedBendNormal(a1);
    *(_DWORD *)(a1 + 120) = v10;
    v1 = *(float *)(a1 + 32);
    *(_DWORD *)(a1 + 124) = v11;
  }
  result = *(float *)(a1 + 176) * v1;
  if ( result > 0.0 )
  {
    if ( *(_BYTE *)(a1 + 193) != 0 )
    {
      result = *(float *)(a1 + 244);
      v13 = *(_DWORD *)(a1 + 248);
      v14 = *(_DWORD *)(a1 + 252);
      v15 = *(_DWORD *)(a1 + 256);
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 144);
      if ( v16 == 0 || (v17 = *(_QWORD *)(v16 + 16)) == 0 )
      {
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
        return RootMotion_FinalIK_IKSolverLimb__GetModifiedBendNormal(v18);
      }
      result = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v17, 0);
    }
    *(float *)(a1 + 228) = result;
    *(_DWORD *)(a1 + 232) = v13;
    *(_DWORD *)(a1 + 236) = v14;
    *(_DWORD *)(a1 + 240) = v15;
    *(_BYTE *)(a1 + 193) = 0;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLimb :: private Vector3 GetModifiedBendNormal()
// RVA 0x2EBFA6C-0x2EC03C8
void __fastcall RootMotion_FinalIK_IKSolverLimb__GetModifiedBendNormal(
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
        __int64 a26,
        unsigned __int64 a27,
        float a28)
{
  float v21; // s15
  int v22; // w8
  __int64 v23; // x20
  _QWORD *v24; // x8
  float v25; // s8
  float v26; // s9
  float v27; // s10
  float v28; // s11
  long double v29; // q1
  float v30; // s18
  long double v31; // q0
  float v32; // s16
  long double v33; // q3
  float v34; // s18
  long double v35; // q4
  long double v36; // q5
  long double v37; // q2
  long double v38; // q6
  long double v39; // q7
  float v40; // s8
  float v41; // s9
  float v42; // s10
  float v43; // s11
  _DWORD *v44; // x8
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x0
  long double v51; // q0
  float v52; // s2
  float v53; // s10
  float v54; // s3
  float v55; // s11
  float v56; // s8
  float v57; // s1
  float v58; // s9
  float v59; // s0
  float v60; // s3
  float v61; // s2
  float v62; // s1
  float v63; // s12
  float v64; // s14
  float v65; // s13
  float v66; // s8
  int *v67; // x8
  int v68; // s9
  int v69; // s10
  int v70; // s11
  float v71; // s16
  float v72; // s17
  float v73; // s18
  __int64 v74; // x8
  __int64 v75; // x0
  __int64 v76; // x20
  __int64 v77; // x0
  __int64 v78; // x8
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x0
  float32x2_t v84; // d8
  float v85; // s9
  float32x2_t v86; // d0
  unsigned __int32 v87; // s1
  float v88; // s2
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x0
  long double v92; // q0
  float v93; // s2
  float v94; // s13
  float v95; // s3
  float v96; // s14
  float v97; // s11
  float v98; // s1
  float v99; // s12
  long double v100; // q0
  float v101; // s1
  float v102; // s2
  float v103; // s3
  long double v104; // q0
  long double v105; // q2
  float v106; // s8
  long double v107; // q1
  int v108; // w9
  __int64 v109; // x8
  float v110; // s10
  __int64 v111; // x8
  unsigned int *v112; // x24
  int v113; // w10
  float v114; // s9
  __int64 v115; // x20
  unsigned __int64 v116; // x21
  __int64 v117; // x25
  float v118; // s2
  float v119; // s0
  float v120; // s1
  float v121; // s0
  __int64 v122; // x8
  bool v123; // zf
  __int64 v124; // x9
  __int64 v125; // x9
  float v126; // s8
  __int64 v127; // x20
  unsigned int v128; // w8
  unsigned __int64 v129; // x21
  __int64 v130; // x8
  __int64 v131; // x8
  __int64 v132; // x0
  __int64 v133; // x0
  long double v134; // q0
  float v135; // s2
  float v136; // s13
  float v137; // s3
  float v138; // s14
  float v139; // s11
  float v140; // s1
  float v141; // s12
  long double v142; // q0
  float v143; // s1
  float v144; // s2
  float v145; // s3
  __int64 v146; // x0
  int v147; // [xsp+40h] [xbp+40h]

  if ( (byte_6E343DF[326] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Trying_to_use_the__Arm__bend_modifier_on_a_leg_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Trying_to_use_the__Goal__Bend_Modifier__but_the_Bend_Goal_is);
    byte_6E343DF[326] = 1;
  }
  v21 = *(float *)(a1 + 180);
  a28 = 0.0;
  a27 = 0;
  if ( v21 <= 0.0 )
    return;
  v22 = *(_DWORD *)(a1 + 172);
  if ( v22 <= 1 )
  {
    if ( v22 == 0 )
    {
      if ( *(_BYTE *)(a1 + 192) == 0 )
        RootMotion_FinalIK_IKSolverLimb__MaintainBend(a1);
      *(_BYTE *)(a1 + 192) = 0;
      return;
    }
    if ( v22 != 1 )
      return;
    v25 = *(float *)(a1 + 100);
    v26 = *(float *)(a1 + 104);
    v27 = *(float *)(a1 + 108);
    v28 = *(float *)(a1 + 112);
    *(float *)&v31 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                       0,
                       *(float *)(a1 + 260),
                       *(float *)(a1 + 264),
                       *(float *)(a1 + 268),
                       *(float *)(a1 + 272));
    v30 = v25 * *(float *)&v31;
    *(float *)&v35 = (float)(v28 * *(float *)&v31) + (float)(v25 * *(float *)&v33);
    *(float *)&v38 = (float)(v28 * *(float *)&v29) + (float)(v26 * *(float *)&v33);
    *(float *)&v39 = v27 * *(float *)&v31;
    *(float *)&v31 = v26 * *(float *)&v31;
    v32 = (float)(v28 * *(float *)&v37) + (float)(v27 * *(float *)&v33);
    *(float *)&v33 = (float)(v28 * *(float *)&v33) - v30;
    v34 = v26 * *(float *)&v29;
    *(float *)&v35 = (float)(v26 * *(float *)&v37) + *(float *)&v35;
    *(float *)&v36 = v25 * *(float *)&v37;
    *(float *)&v37 = v27 * *(float *)&v37;
    *(float *)&v38 = *(float *)&v39 + *(float *)&v38;
    *(float *)&v39 = (float)(v25 * *(float *)&v29) + v32;
    v40 = *(float *)&v35 - (float)(v27 * *(float *)&v29);
    v41 = *(float *)&v38 - *(float *)&v36;
    v42 = *(float *)&v39 - *(float *)&v31;
    v43 = (float)(*(float *)&v33 - v34) - *(float *)&v37;
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    *(float *)&v35 = v40;
    *(float *)&v36 = v41;
    *(float *)&v38 = v42;
    *(float *)&v39 = v43;
    v44 = *(_DWORD **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    LODWORD(v31) = *v44;
    LODWORD(v29) = v44[1];
    LODWORD(v37) = v44[2];
    LODWORD(v33) = v44[3];
    goto LABEL_29;
  }
  if ( v22 == 2 )
  {
    v45 = *(_QWORD *)(a1 + 128);
    if ( v45 == 0 )
      goto LABEL_90;
    v46 = *(_QWORD *)(v45 + 16);
    if ( v46 == 0 )
      goto LABEL_90;
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v46, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0) & 1) != 0 )
      return;
    v48 = *(_QWORD *)(a1 + 128);
    if ( v48 == 0 )
      goto LABEL_90;
    v49 = *(_QWORD *)(v48 + 16);
    if ( v49 == 0 )
      goto LABEL_90;
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v49, 0);
    if ( v50 == 0 )
      goto LABEL_90;
    v51 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v50, 0);
    v53 = v52;
    v55 = v54;
    v56 = *(float *)&v51;
    v58 = v57;
    v59 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
            0,
            *(float *)(a1 + 212),
            *(float *)(a1 + 216),
            *(float *)(a1 + 220),
            *(float *)(a1 + 224));
    v63 = (float)((float)(v58 * v61) + (float)((float)(v55 * v59) + (float)(v56 * v60))) - (float)(v53 * v62);
    v64 = (float)((float)(v53 * v59) + (float)((float)(v55 * v62) + (float)(v58 * v60))) - (float)(v56 * v61);
    v65 = (float)((float)(v56 * v62) + (float)((float)(v55 * v61) + (float)(v53 * v60))) - (float)(v58 * v59);
    v66 = (float)((float)((float)(v55 * v60) - (float)(v56 * v59)) - (float)(v58 * v62)) - (float)(v53 * v61);
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    v67 = *(int **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    v68 = v67[1];
    v69 = v67[2];
    v70 = v67[3];
    v147 = *v67;
    *(float *)&v31 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                       0,
                       *(float *)(a1 + 196),
                       *(float *)(a1 + 200),
                       *(float *)(a1 + 204),
                       *(float *)(a1 + 208));
    *(float *)&v35 = (float)(v66 * *(float *)&v31) + (float)(v63 * *(float *)&v33);
    *(float *)&v38 = (float)(v66 * *(float *)&v29) + (float)(v64 * *(float *)&v33);
    v71 = (float)(v66 * *(float *)&v37) + (float)(v65 * *(float *)&v33);
    v72 = v63 * *(float *)&v29;
    *(float *)&v33 = (float)(v66 * *(float *)&v33) - (float)(v63 * *(float *)&v31);
    v73 = v64 * *(float *)&v29;
    *(float *)&v35 = (float)((float)(v64 * *(float *)&v37) + *(float *)&v35) - (float)(v65 * *(float *)&v29);
    LODWORD(v29) = v68;
    *(float *)&v36 = (float)((float)(v65 * *(float *)&v31) + *(float *)&v38) - (float)(v63 * *(float *)&v37);
    *(float *)&v38 = (float)(v72 + v71) - (float)(v64 * *(float *)&v31);
    LODWORD(v31) = v147;
    *(float *)&v39 = (float)(*(float *)&v33 - v73) - (float)(v65 * *(float *)&v37);
    LODWORD(v37) = v69;
    LODWORD(v33) = v70;
LABEL_29:
    ((void (__fastcall *)(_QWORD, long double, long double, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__Slerp)(
      0,
      v31,
      v29,
      v37,
      v33,
      v35,
      v36,
      v38,
      v39);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    return;
  }
  if ( v22 != 3 )
  {
    if ( v22 != 4 )
      return;
    v23 = *(_QWORD *)(a1 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) != 0 )
    {
      if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
      {
        v24 = &StringLiteral_Trying_to_use_the__Goal__Bend_Modifier__but_the_Bend_Goal_is;
LABEL_38:
        RootMotion_Warning__Log_0(*v24, *(_QWORD *)(a1 + 80), 1);
        return;
      }
      return;
    }
    v77 = *(_QWORD *)(a1 + 184);
    if ( v77 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v77, 0);
      v78 = *(_QWORD *)(a1 + 128);
      if ( v78 != 0 )
      {
        v79 = *(_QWORD *)(v78 + 16);
        if ( v79 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v79, 0);
          v80 = *(_QWORD *)(a1 + 128);
          if ( v80 != 0 )
          {
            v81 = *(_QWORD *)(v80 + 16);
            if ( v81 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v81, 0);
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              return;
            }
          }
        }
      }
    }
    goto LABEL_90;
  }
  v74 = *(_QWORD *)(a1 + 128);
  if ( v74 == 0 || (v75 = *(_QWORD *)(v74 + 16)) == 0 )
  {
LABEL_90:
    v104 = ((long double (*)(void))unk_2D83BE0)();
    goto LABEL_91;
  }
  v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v75, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v76, 0, 0) & 1) != 0 )
    return;
  if ( *(_DWORD *)(a1 + 168) > 1u )
  {
    v82 = *(_QWORD *)(a1 + 128);
    if ( v82 != 0 )
    {
      v83 = *(_QWORD *)(v82 + 16);
      if ( v83 != 0 )
      {
        v84.n64_u64[0] = *(unsigned __int64 *)(a1 + 20);
        v85 = *(float *)(a1 + 28);
        v86.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v83, 0);
        v86.n64_u32[1] = v87;
        a28 = v85 - v88;
        a27 = vsub_f32(v84, v86).n64_u64[0];
        ((void (__fastcall *)(unsigned __int64 *, _QWORD))loc_2EC4750)(&a27, 0);
        v89 = *(_QWORD *)(a1 + 128);
        if ( v89 != 0 )
        {
          v90 = *(_QWORD *)(v89 + 16);
          if ( v90 != 0 )
          {
            v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v90, 0);
            if ( v91 != 0 )
            {
              v92 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v91, 0);
              v94 = v93;
              v96 = v95;
              v97 = *(float *)&v92;
              v99 = v98;
              v100 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                       0,
                       *(float *)(a1 + 212),
                       *(float *)(a1 + 216),
                       *(float *)(a1 + 220),
                       *(float *)(a1 + 224));
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))loc_2E9DD90)(
                0,
                v97,
                v99,
                v94,
                v96,
                *(float *)&v100,
                v101,
                v102,
                v103);
              ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
              *(float *)&v104 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
              v106 = *(float *)&v107;
              *(float *)&v107 = -*(float *)&v104;
              v108 = *(_DWORD *)(a1 + 168);
              v109 = 312;
              if ( v108 == 2 )
              {
                v109 = 304;
                v110 = -*(float *)&v104;
              }
              else
              {
                v110 = *(float *)&v104;
              }
              v111 = *(_QWORD *)(a1 + v109);
              if ( v111 != 0 )
              {
                v112 = (unsigned int *)(v111 + 24);
                v113 = *(_QWORD *)(v111 + 24);
                if ( v113 >= 2 )
                {
                  v114 = *(float *)&v105;
                  v115 = 0;
                  v116 = 1;
                  while ( v116 < (unsigned int)v113 )
                  {
                    v117 = v111 + v115;
                    v118 = *(float *)(v111 + v115 + 68);
                    v119 = (float)(v114 * v118)
                         + (float)((float)(v110 * *(float *)(v111 + v115 + 60))
                                 + (float)(v106 * *(float *)(v111 + v115 + 64)));
                    v120 = v119 <= 1.0
                         ? (float)(v114 * v118)
                         + (float)((float)(v110 * *(float *)(v111 + v115 + 60))
                                 + (float)(v106 * *(float *)(v111 + v115 + 64)))
                         : 1.0;
                    v121 = v119 >= 0.0 ? v120 : 0.0;
                    *(float *)(v117 + 84) = v121;
                    RootMotion_Interp__Float(2, 0);
                    if ( v116 >= *v112 )
                      break;
                    v108 = *(_DWORD *)(a1 + 168);
                    *(_DWORD *)(v117 + 84) = LODWORD(v104);
                    if ( v108 == 2 )
                      v122 = 304;
                    else
                      v122 = 312;
                    v111 = *(_QWORD *)(a1 + v122);
                    if ( v111 == 0 )
                      goto LABEL_90;
                    ++v116;
                    v115 += 28;
                    v112 = (unsigned int *)(v111 + 24);
                    v113 = *(_DWORD *)(v111 + 24);
                    if ( (__int64)v116 >= v113 )
                      goto LABEL_74;
                  }
                  goto LABEL_91;
                }
LABEL_74:
                if ( v113 == 0 )
                {
LABEL_91:
                  v146 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE8)(v104, v107);
                  RootMotion_FinalIK_IKSolverLimb__OnPostSolveVirtual(v146);
                  return;
                }
                v123 = v108 == 2;
                v124 = 312;
                if ( v123 )
                  v124 = 304;
                v125 = *(_QWORD *)(a1 + v124);
                if ( v125 != 0 )
                {
                  LODWORD(v107) = *(_DWORD *)(v111 + 48);
                  LODWORD(v105) = *(_DWORD *)(v111 + 52);
                  v126 = *(float *)(v111 + 44);
                  if ( (int)*(_QWORD *)(v125 + 24) >= 2 )
                  {
                    v127 = 0;
                    v128 = *(_QWORD *)(v125 + 24);
                    v129 = 1;
                    while ( v129 < v128 )
                    {
                      ((void (__fastcall *)(_QWORD, float, long double, long double, float, float, float, float))UnityEngine_Vector3__Slerp)(
                        0,
                        v126,
                        v107,
                        v105,
                        *(float *)(v125 + v127 + 72),
                        *(float *)(v125 + v127 + 76),
                        *(float *)(v125 + v127 + 80),
                        *(float *)(v125 + v127 + 84));
                      if ( *(_DWORD *)(a1 + 168) == 2 )
                        v130 = 304;
                      else
                        v130 = 312;
                      v125 = *(_QWORD *)(a1 + v130);
                      if ( v125 == 0 )
                        goto LABEL_90;
                      v126 = *(float *)&v104;
                      v128 = *(_DWORD *)(v125 + 24);
                      ++v129;
                      v127 += 28;
                      if ( (__int64)v129 >= (int)v128 )
                        goto LABEL_86;
                    }
                    goto LABEL_91;
                  }
LABEL_86:
                  v131 = *(_QWORD *)(a1 + 128);
                  if ( v131 != 0 )
                  {
                    v132 = *(_QWORD *)(v131 + 16);
                    if ( v132 != 0 )
                    {
                      *(float *)&v104 = -*(float *)&v107;
                      v133 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_parent)(
                               v132,
                               0,
                               v104);
                      if ( v133 != 0 )
                      {
                        v134 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                 v133,
                                 0);
                        v136 = v135;
                        v138 = v137;
                        v139 = *(float *)&v134;
                        v141 = v140;
                        v142 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                                 0,
                                 *(float *)(a1 + 212),
                                 *(float *)(a1 + 216),
                                 *(float *)(a1 + 220),
                                 *(float *)(a1 + 224));
                        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))loc_2E9DD90)(
                          0,
                          v139,
                          v141,
                          v136,
                          v138,
                          *(float *)&v142,
                          v143,
                          v144,
                          v145);
                        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                        return;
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
    goto LABEL_90;
  }
  if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
  {
    v24 = &StringLiteral_Trying_to_use_the__Arm__bend_modifier_on_a_leg_;
    goto LABEL_38;
  }
}


// ===== RootMotion.FinalIK.IKSolverLimb :: protected override void OnPostSolveVirtual()
// RVA 0x2EC03C8-0x2EC0470
__int64 __fastcall RootMotion_FinalIK_IKSolverLimb__OnPostSolveVirtual(__int64 result)
{
  float v1; // s0
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x1

  v1 = *(float *)(result + 32);
  if ( v1 > 0.0 )
  {
    v2 = *(_QWORD *)(result + 276);
    *(_DWORD *)(result + 124) = *(_DWORD *)(result + 284);
    *(_QWORD *)(result + 116) = v2;
  }
  if ( (float)(v1 * *(float *)(result + 176)) > 0.0 )
  {
    v3 = *(_QWORD *)(result + 144);
    if ( v3 != 0 && *(_QWORD *)(v3 + 16) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v3 + 16), 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
      JUMPOUT(0x63014D8);
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverLimb___ctor(v4, v5);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLimb :: public void .ctor()
// RVA 0x2EC0470-0x2EC04F4
__int64 __fastcall RootMotion_FinalIK_IKSolverLimb___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (byte_6E343DF[324] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLimb_AxisDirection___TypeInfo);
    byte_6E343DF[324] = 1;
  }
  v2 = M_RootMotion_FinalIK_IKSolverLimb_AxisDirection___TypeInfo;
  *(_DWORD *)(a1 + 180) = 1065353216;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 4);
  *(_QWORD *)(a1 + 304) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
         M_RootMotion_FinalIK_IKSolverLimb_AxisDirection___TypeInfo,
         4);
  *(_QWORD *)(a1 + 312) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v4);
  return RootMotion_FinalIK_IKSolverTrigonometric___ctor(a1);
}


// ===== RootMotion.FinalIK.IKSolverLimb :: public void .ctor(AvatarIKGoal goal)
// RVA 0x2EC063C-0x2EC06D4
__int64 __fastcall RootMotion_FinalIK_IKSolverLimb___ctor_0(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0

  if ( (byte_6E343DF[325] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLimb_AxisDirection___TypeInfo);
    byte_6E343DF[325] = 1;
  }
  v4 = M_RootMotion_FinalIK_IKSolverLimb_AxisDirection___TypeInfo;
  *(_DWORD *)(a1 + 180) = 1065353216;
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v4, 4);
  *(_QWORD *)(a1 + 304) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
         M_RootMotion_FinalIK_IKSolverLimb_AxisDirection___TypeInfo,
         4);
  *(_QWORD *)(a1 + 312) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v6);
  result = RootMotion_FinalIK_IKSolverTrigonometric___ctor(a1);
  *(_DWORD *)(a1 + 168) = a2;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLimb :: private IKSolverLimb.AxisDirection[] get_axisDirections()
// RVA 0x2EC06D4-0x2EC06F0
__int64 __fastcall RootMotion_FinalIK_IKSolverLimb__get_axisDirections(__int64 a1)
{
  __int64 v1; // x8

  v1 = 312;
  if ( *(_DWORD *)(a1 + 168) == 2 )
    v1 = 304;
  return *(_QWORD *)(a1 + v1);
}


// ===== IKSolverLimb.AxisDirection :: public void .ctor(Vector3 direction, Vector3 axis)
// RVA 0x2EC06F0-0x2EC08A4
__int64 __fastcall RootMotion_FinalIK_IKSolverLimb_AxisDirection___ctor(
        __int64 a1,
        double a2,
        float a3,
        double a4,
        double a5,
        float a6,
        float a7)
{
  float v8; // s9
  float32x2_t v10; // d1
  __int64 v11; // x8
  int v12; // w8
  __int64 result; // x0
  float32x2_t v14; // d1
  float v15; // s0
  float32x2_t v16; // d1
  __int64 v17; // x8
  float v18; // [xsp+0h] [xbp+0h]
  float v19; // [xsp+0h] [xbp+0h]
  double v20; // [xsp+10h] [xbp+10h]
  double v21; // [xsp+10h] [xbp+10h]
  float v22; // [xsp+20h] [xbp+20h]
  int v23; // [xsp+30h] [xbp+30h]

  v8 = *(float *)&a4;
  v22 = a6;
  v23 = LODWORD(a5);
  if ( byte_6E343DF[142] == 0 )
  {
    v18 = a3;
    v20 = a2;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a3 = v18;
    a2 = v20;
    a6 = v22;
    LODWORD(a5) = v23;
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v19 = a3;
    v21 = a2;
    ((void (*)(void))unk_2D83AB4)();
    a3 = v19;
    a2 = v21;
    a6 = v22;
    LODWORD(a5) = v23;
  }
  *(float *)&a4 = sqrtf((float)(v8 * v8) + (float)((float)(*(float *)&a2 * *(float *)&a2) + (float)(a3 * a3)));
  if ( *(float *)&a4 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      a6 = v22;
      LODWORD(a5) = v23;
      byte_6E343DF[0] = 1;
    }
    v11 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v10.n64_u64[0] = *(unsigned __int64 *)v11;
    LODWORD(a2) = *(_DWORD *)(v11 + 8);
  }
  else
  {
    *((float *)&a2 + 1) = a3;
    v10.n64_u64[0] = vdiv_f32(*(float32x2_t *)&a2, vdup_lane_s32(*(int32x2_t *)&a4, 0)).n64_u64[0];
    *(float *)&a2 = v8 / *(float *)&a4;
  }
  v12 = byte_6E343DF[142];
  *(float32x2_t *)a1 = v10;
  *(_DWORD *)(a1 + 8) = LODWORD(a2);
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a6 = v22;
    LODWORD(a5) = v23;
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83AB4)();
    a6 = v22;
    LODWORD(a5) = v23;
  }
  *(float *)&a2 = sqrtf((float)(a7 * a7) + (float)((float)(*(float *)&a5 * *(float *)&a5) + (float)(a6 * a6)));
  if ( *(float *)&a2 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v17 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v16.n64_u64[0] = *(unsigned __int64 *)v17;
    v15 = *(float *)(v17 + 8);
  }
  else
  {
    *((float *)&a5 + 1) = a6;
    v14.n64_u64[0] = vdup_lane_s32(*(int32x2_t *)&a2, 0).n64_u64[0];
    v15 = a7 / *(float *)&a2;
    v16.n64_u64[0] = vdiv_f32(*(float32x2_t *)&a5, v14).n64_u64[0];
  }
  *(float32x2_t *)(a1 + 12) = v16;
  *(float *)(a1 + 20) = v15;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}


