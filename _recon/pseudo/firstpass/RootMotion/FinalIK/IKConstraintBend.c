// ===== RootMotion.FinalIK.IKConstraintBend :: public void .ctor()
// RVA 0x2EA8DD8-0x2EA8E44
void __fastcall RootMotion_FinalIK_IKConstraintBend___ctor(__int64 a1)
{
  __int64 v2; // x8
  int v3; // s1

  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v2 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v3 = *(_DWORD *)(v2 + 68);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(v2 + 60);
  *(_DWORD *)(a1 + 56) = v3;
  *(_DWORD *)(a1 + 104) = 1057048494;
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public void SetBones(Transform bone1, Transform bone2, Transform bone3)
// RVA 0x2EA9968-0x2EA99AC
void __fastcall RootMotion_FinalIK_IKConstraintBend__SetBones(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public void Initiate(IKSolverFullBody solver)
// RVA 0x2EA99AC-0x2EA9C14
void __fastcall RootMotion_FinalIK_IKConstraintBend__Initiate(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x0
  float v9; // s8
  float v10; // s9
  float v11; // s10
  long double v12; // q0
  float v13; // s1
  float v14; // s2
  float v15; // s0
  int v16; // w8
  int v17; // s1
  int v18; // s2
  __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x0
  int v22; // s1
  int v23; // s2
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x0
  float v28; // s8
  float v29; // s9
  float v30; // s10
  float v31; // s11
  float v32; // s1
  float v33; // s12
  float v34; // s2
  float v35; // s13
  float v36; // s8
  float v37; // s9
  float v38; // s10
  __int64 v39; // x0
  int v40; // s1
  int v41; // s2
  __int64 v42; // x0
  __int64 v43; // x1
  char v44; // w2

  if ( a2 != 0 )
  {
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, *(_QWORD *)(a1 + 16), a1 + 108, a1 + 112, 0);
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, *(_QWORD *)(a1 + 24), a1 + 116, a1 + 120, 0);
    RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(a2, *(_QWORD *)(a1 + 32), a1 + 124, a1 + 128, 0);
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 != 0 )
      {
        v9 = v5;
        v10 = v6;
        v11 = v7;
        v12 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
        RootMotion_FinalIK_IKConstraintBend__OrthoToLimb(a1, a2, v9 - *(float *)&v12, v10 - v13, v11 - v14);
        v15 = RootMotion_FinalIK_IKConstraintBend__OrthoToBone1(a1, a2);
        v16 = *(unsigned __int8 *)(a1 + 133);
        *(float *)(a1 + 48) = v15;
        *(_DWORD *)(a1 + 52) = v17;
        *(_DWORD *)(a1 + 56) = v18;
        if ( v16 != 0 )
        {
LABEL_17:
          *(_BYTE *)(a1 + 132) = 1;
          return;
        }
        v19 = *(_QWORD *)(a1 + 16);
        if ( v19 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v19, 0);
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v20 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          v21 = *(_QWORD *)(a1 + 32);
          *(float *)(a1 + 80) = v20;
          *(_DWORD *)(a1 + 84) = v22;
          *(_DWORD *)(a1 + 88) = v23;
          if ( v21 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
            v27 = *(_QWORD *)(a1 + 16);
            if ( v27 != 0 )
            {
              v28 = v24;
              v29 = v25;
              v30 = v26;
              v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
              v33 = v32;
              v35 = v34;
              if ( byte_6E343DF[142] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[142] = 1;
              }
              v36 = v28 - v31;
              v37 = v29 - v33;
              v38 = v30 - v35;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( sqrtf((float)(v38 * v38) + (float)((float)(v36 * v36) + (float)(v37 * v37))) <= 0.00001
                && byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v39 = *(_QWORD *)(a1 + 32);
              if ( v39 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
                ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                *(float *)(a1 + 92) = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                *(_DWORD *)(a1 + 96) = v40;
                *(_DWORD *)(a1 + 100) = v41;
                goto LABEL_17;
              }
            }
          }
        }
      }
    }
  }
  v42 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_FBIKChain__ReadPose(v42, v43, v44);
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public Vector3 GetDir(IKSolverFullBody solver)
// RVA 0x2EAA970-0x2EAAFCC
void __fastcall RootMotion_FinalIK_IKConstraintBend__GetDir(__int64 a1, __int64 a2)
{
  float v4; // s11
  float v5; // s12
  __int64 v6; // x21
  __int64 v7; // x0
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  float *Node; // x0
  float v14; // s8
  float v15; // s9
  float v16; // s10
  float *v17; // x8
  float v18; // s15
  __int64 v19; // x0
  float v20; // s11
  float32x2_t v21; // d12
  __int64 v22; // x0
  float v23; // s13
  float32x2_t v24; // d14
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  __int64 v28; // x0
  float v29; // s8
  float v30; // s9
  float v31; // s10
  long double v32; // q0
  float v33; // s1
  float v34; // s2
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3
  __int64 v39; // x0
  float v40; // s8
  float v41; // s10
  float v42; // s11
  float v43; // s12
  float v44; // s0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x0
  float v48; // s13
  float v49; // s14
  float v50; // s15
  long double v51; // q0
  float v52; // s1
  float v53; // s2
  int v54; // s1
  float v55; // s2
  float v56; // s8
  __int64 v57; // x0
  long double v58; // q0
  long double v59; // q4
  float *v60; // x0
  float v61; // s1
  unsigned int v62; // s2
  __int64 v63; // x0
  float32x2_t v64; // d0
  float v65; // s3
  float32x2_t v66; // d0
  float v67; // s2
  float32x2_t v68; // d0
  float32x2_t v69; // d11
  float32x2_t v70; // d10
  float32x2_t *v71; // x8
  int32x2_t v72; // d0
  int32x2_t v73; // d1
  float v74; // s0
  int8x16_t v75; // q4
  int32x4_t v76; // q2
  float32x4_t v77; // q5
  unsigned __int32 v78; // s1
  float32x4_t v79; // q6
  float v80; // s3
  int8x16_t v81; // q1
  float32x4_t v82; // q3
  int8x16_t v83; // q5
  float32x4_t v84; // q6
  float32x4_t v85; // q3
  float32x4_t v86; // q0
  long double v87; // q2
  float32x2_t v88; // d9
  float v89; // s10
  float32x2_t v90; // d8
  float v91; // s9
  float v92; // s0
  float v93; // s1
  float v94; // s2
  float v95; // s3
  float v96; // s4
  float v97; // s5
  unsigned int v98; // [xsp+0h] [xbp+0h]
  float v99; // [xsp+10h] [xbp+10h]
  int v100; // [xsp+20h] [xbp+20h]
  float v101; // [xsp+20h] [xbp+20h]
  float v102; // [xsp+3Ch] [xbp+3Ch]
  long double v103; // [xsp+40h] [xbp+40h]
  long double v104; // [xsp+50h] [xbp+50h]
  long double v105; // [xsp+60h] [xbp+60h]
  long double v106; // [xsp+60h] [xbp+60h]
  long double v107; // [xsp+60h] [xbp+60h]
  long double v108; // [xsp+60h] [xbp+60h]

  if ( (byte_6E343DF[247] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[247] = 1;
  }
  if ( *(_BYTE *)(a1 + 132) == 0 )
    goto LABEL_47;
  if ( a2 == 0 )
    goto LABEL_53;
  v4 = *(float *)(a1 + 76);
  v5 = *(float *)(a2 + 32);
  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 == 0 )
      goto LABEL_53;
    v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
    v10 = v9;
    v12 = v11;
    Node = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                      a2,
                      *(unsigned int *)(a1 + 108),
                      *(unsigned int *)(a1 + 112),
                      0);
    if ( Node == nullptr )
      goto LABEL_53;
    v14 = v8 - Node[7];
    v15 = v10 - Node[8];
    v16 = v12 - Node[9];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v17 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    if ( (float)((float)((float)(v16 - v17[2]) * (float)(v16 - v17[2]))
               + (float)((float)((float)(v14 - *v17) * (float)(v14 - *v17))
                       + (float)((float)(v15 - v17[1]) * (float)(v15 - v17[1])))) >= 1.0e-10 )
    {
      *(float *)(a1 + 48) = v14;
      *(float *)(a1 + 52) = v15;
      *(float *)(a1 + 56) = v16;
    }
  }
  v18 = v4 * v5;
  if ( (float)(v4 * v5) < 1.0 )
  {
    v19 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, *(unsigned int *)(a1 + 124), *(unsigned int *)(a1 + 128), 0);
    if ( v19 != 0 )
    {
      v20 = *(float *)(v19 + 28);
      v21.n64_u64[0] = *(unsigned __int64 *)(v19 + 32);
      v22 = RootMotion_FinalIK_IKSolverFullBody__GetNode(
              a2,
              *(unsigned int *)(a1 + 108),
              *(unsigned int *)(a1 + 112),
              0);
      if ( v22 != 0 && *(_QWORD *)(a1 + 32) != 0 )
      {
        v23 = *(float *)(v22 + 28);
        v24.n64_u64[0] = *(unsigned __int64 *)(v22 + 32);
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 32), 0);
        v28 = *(_QWORD *)(a1 + 16);
        if ( v28 != 0 )
        {
          v29 = *(float *)&v25;
          *(float *)&v25 = v20 - v23;
          v30 = v26;
          v31 = v27;
          v102 = v18;
          v103 = v25;
          *(float32x2_t *)&v25 = vsub_f32(v21, v24);
          v104 = v25;
          v32 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
          ((void (__fastcall *)(_QWORD, float, float, float, long double))UnityEngine_Quaternion__FromToRotation)(
            0,
            v29 - *(float *)&v32,
            v30 - v33,
            v31 - v34,
            v103);
          v39 = *(_QWORD *)(a1 + 24);
          if ( v39 != 0 )
          {
            v40 = v35;
            v41 = v36;
            v42 = v37;
            v43 = v38;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
            v47 = *(_QWORD *)(a1 + 16);
            if ( v47 != 0 )
            {
              v48 = v44;
              v49 = v45;
              v50 = v46;
              v51 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v47, 0);
              v105 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                       0,
                       v40,
                       v41,
                       v42,
                       v43,
                       v48 - *(float *)&v51,
                       v49 - v52,
                       v50 - v53);
              v100 = v54;
              v56 = v55;
              v57 = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                      a2,
                      *(unsigned int *)(a1 + 124),
                      *(unsigned int *)(a1 + 128),
                      0);
              if ( v57 != 0 )
              {
                v59 = v105;
                DWORD1(v59) = v100;
                if ( *(float *)(v57 + 92) <= 0.0 )
                {
LABEL_31:
                  v69.n64_u64[0] = *(unsigned __int64 *)(a1 + 60);
                  v70.n64_u64[0] = *(unsigned __int64 *)(a1 + 68);
                  if ( byte_6E343DF[5] == 0 )
                  {
                    v107 = v59;
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                    v59 = v107;
                    byte_6E343DF[5] = 1;
                  }
                  v71 = *(float32x2_t **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
                  v72.n64_u64[0] = vmul_f32(v69, (float32x2_t)v71->n64_u64[0]).n64_u64[0];
                  v73.n64_u64[0] = vmul_f32(v70, v71[1]).n64_u64[0];
                  *(float32x2_t *)&v58 = vadd_f32(
                                           vdup_lane_s32(v73, 1),
                                           vadd_f32(v73, vadd_f32(v72, vdup_lane_s32(v72, 1))));
                  if ( *(float *)&v58 <= 1.0 )
                  {
                    v108 = v59;
                    ((void (__fastcall *)(_QWORD, float, float, float, float, long double, long double, float))UnityEngine_Quaternion__op_Multiply_0)(
                      0,
                      *(float *)(a1 + 60),
                      *(float *)(a1 + 64),
                      *(float *)(a1 + 68),
                      *(float *)(a1 + 72),
                      v103,
                      v104,
                      *((float *)&v104 + 1));
                    v74 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
                    v75 = *(int8x16_t *)(a1 + 60);
                    v76.n128_f32[1] = v74;
                    v77 = v75;
                    v76.n128_u32[2] = v78;
                    v77.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 60));
                    v79 = v76;
                    v79.n128_u32[3] = v78;
                    v81 = vmulq_n_f32(v75, v80);
                    v82 = vextq_s8(vdupq_laneq_s32(v75, 3), v75, 4u);
                    v75.n128_u32[3] = *(_QWORD *)(a1 + 68);
                    v83 = vmulq_f32(v79, v77);
                    v84 = v76;
                    v84.n128_f32[3] = v74;
                    v85 = vmulq_f32(v84, v82);
                    v86 = vaddq_f32(
                            vaddq_f32(vuzp2q_s32(vextq_s8(v81, v81, 4u), v81), v85),
                            vzip2q_s32(vzip1q_s32(v83, vextq_s8(v83, v83, 0xCu)), v83));
                    v86.n128_u32[3] = vsubq_f32(vsubq_f32(v81, v85), v83).n128_u32[3];
                    v87 = COERCE_LONG_DOUBLE(vsubq_f32(v86, vmulq_f32(vrev64q_s32(vuzp1q_s32(v76, vzip1q_s32(v76, v76))), v75)));
                    *(float *)&v58 = ((float (__fastcall *)(_QWORD, float, float, long double, float, long double, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                       0,
                                       *((float *)&v87 + 1),
                                       *((float *)&v87 + 2),
                                       v87,
                                       *((float *)&v87 + 3),
                                       v108,
                                       *((float *)&v108 + 1),
                                       v56);
                  }
                  if ( v102 > 0.0 )
                  {
                    v88.n64_u64[0] = *(unsigned __int64 *)(a1 + 48);
                    v89 = *(float *)(a1 + 56);
                    if ( byte_6E343DF[142] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_System_Math_TypeInfo, v58);
                      byte_6E343DF[142] = 1;
                    }
                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(long double))unk_2D83AB4)(v58);
                    if ( sqrtf((float)(v89 * v89) + vaddv_f32(vmul_f32(v88, v88))) <= 0.00001 && byte_6E343DF[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E343DF[0] = 1;
                    }
                  }
                  return;
                }
                v106 = v59;
                v60 = (float *)RootMotion_FinalIK_IKSolverFullBody__GetNode(
                                 a2,
                                 *(unsigned int *)(a1 + 124),
                                 *(unsigned int *)(a1 + 128),
                                 0);
                if ( v60 != nullptr )
                {
                  LODWORD(v99) = COERCE_UNSIGNED_INT128(
                                   ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                     0,
                                     v60[10],
                                     v60[11],
                                     v60[12],
                                     v60[13],
                                     *(float *)(a1 + 92),
                                     *(float *)(a1 + 96),
                                     *(float *)(a1 + 100)));
                  v101 = v61;
                  v98 = v62;
                  v63 = RootMotion_FinalIK_IKSolverFullBody__GetNode(
                          a2,
                          *(unsigned int *)(a1 + 124),
                          *(unsigned int *)(a1 + 128),
                          0);
                  if ( v63 != 0 )
                  {
                    v64.n64_u32[0] = vdup_lane_s32(*(int32x2_t *)&v104, 1).n64_u32[0];
                    v64.n64_u32[1] = LODWORD(v103);
                    v65 = *(float *)(v63 + 92);
                    v66.n64_u64[0] = vsub_f32(
                                       vmul_f32(*(float32x2_t *)&v104, (float32x2_t)__PAIR64__(LODWORD(v99), v98)),
                                       vmul_f32(v64, (float32x2_t)__PAIR64__(v98, LODWORD(v101)))).n64_u64[0];
                    if ( v65 <= 1.0 )
                      v67 = *(float *)(v63 + 92);
                    else
                      v67 = 1.0;
                    v68.n64_u64[0] = vneg_f32(v66).n64_u64[0];
                    if ( v65 < 0.0 )
                      v67 = 0.0;
                    *((_QWORD *)&v59 + 1) = *((_QWORD *)&v106 + 1);
                    v56 = v56
                        + (float)((float)((float)-(float)((float)(*(float *)&v103 * v101)
                                                        - (float)(*(float *)&v104 * v99))
                                        - v56)
                                * v67);
                    *(float32x2_t *)&v59 = vadd_f32(
                                             *(float32x2_t *)&v106,
                                             vmul_n_f32(vsub_f32(v68, *(float32x2_t *)&v106), v67));
                    goto LABEL_31;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_53:
    v92 = ((float (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_FBIKChain__GetDirToBendPoint(v92, v93, v94, v95, v96, v97);
    return;
  }
  v90.n64_u64[0] = *(unsigned __int64 *)(a1 + 48);
  v91 = *(float *)(a1 + 56);
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(v91 * v91) + vaddv_f32(vmul_f32(v90, v90))) <= 0.00001 )
  {
LABEL_47:
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public bool IsValid(IKSolverFullBody solver, Warning.Logger logger)
// RVA 0x2EABCD8-0x2EABEA0
__int64 __fastcall RootMotion_FinalIK_IKConstraintBend__IsValid(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x1
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (byte_6E343DF[245] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bend_Constraint_is_referencing_to_a_bone__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___that_does_not_excist_in_the_Node_Chain_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bend_Constraint_contains_a_null_reference_);
    byte_6E343DF[245] = 1;
  }
  v6 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
  {
    v7 = a1[3];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) == 0 )
    {
      v8 = a1[4];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
      {
        if ( a2 == 0 )
          goto LABEL_26;
        if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
               a2,
               a1[2],
               *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
        {
          if ( a3 == 0 )
            return 0;
          v11 = a1[2];
          if ( v11 == 0 )
            goto LABEL_26;
          goto LABEL_23;
        }
        if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
               a2,
               a1[3],
               *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
        {
          if ( a3 == 0 )
            return 0;
          v11 = a1[3];
          if ( v11 == 0 )
            goto LABEL_26;
LABEL_23:
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v11, 0);
          v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                 StringLiteral_Bend_Constraint_is_referencing_to_a_bone__,
                 v12,
                 StringLiteral___that_does_not_excist_in_the_Node_Chain_,
                 0);
          goto LABEL_14;
        }
        if ( (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 424LL))(
               a2,
               a1[4],
               *(_QWORD *)(*(_QWORD *)a2 + 432LL)) == 0 )
        {
          while ( a3 != 0 )
          {
            v11 = a1[4];
            if ( v11 != 0 )
              goto LABEL_23;
LABEL_26:
            ((void (*)(void))unk_2D83BE0)();
          }
          return 0;
        }
        return 1;
      }
    }
  }
  if ( a3 == 0 )
    return 0;
  v9 = StringLiteral_Bend_Constraint_contains_a_null_reference_;
LABEL_14:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(a3 + 24))(*(_QWORD *)(a3 + 64), v9, *(_QWORD *)(a3 + 40));
  return 0;
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public bool get_initiated()
// RVA 0x2EABEA0-0x2EABEA8
__int64 __fastcall RootMotion_FinalIK_IKConstraintBend__get_initiated(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 132);
}


// ===== RootMotion.FinalIK.IKConstraintBend :: private void set_initiated(bool value)
// RVA 0x2EABEA8-0x2EABEB0
__int64 __fastcall RootMotion_FinalIK_IKConstraintBend__set_initiated(__int64 result, char a2)
{
  *(_BYTE *)(result + 132) = a2;
  return result;
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public void .ctor(Transform bone1, Transform bone2, Transform bone3)
// RVA 0x2EABEB0-0x2EABF44
void __fastcall RootMotion_FinalIK_IKConstraintBend___ctor_0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x8
  int v9; // s1

  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v8 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v9 = *(_DWORD *)(v8 + 68);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(v8 + 60);
  *(_DWORD *)(a1 + 56) = v9;
  *(_DWORD *)(a1 + 104) = 1057048494;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  RootMotion_FinalIK_IKConstraintBend__SetBones((_QWORD *)a1, a2, a3, a4);
}


// ===== RootMotion.FinalIK.IKConstraintBend :: private Vector3 OrthoToLimb(IKSolverFullBody solver, Vector3 tangent)
// RVA 0x2EABF44-0x2EABFE8
float __fastcall RootMotion_FinalIK_IKConstraintBend__OrthoToLimb(
        unsigned int *a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        __int64 a14,
        unsigned __int64 a15)
{
  __int64 Node; // x0
  float32x2_t v18; // d8
  float v19; // s9
  __int64 v20; // x0
  float v21; // s1
  __int64 v23; // x0
  __int64 v24; // x1

  *((float *)&a14 + 1) = a3;
  a15 = __PAIR64__(LODWORD(a5), LODWORD(a4));
  LODWORD(a14) = 0;
  a13 = 0;
  if ( a2 != 0
    && (Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[31], a1[32], 0)) != 0
    && (v18.n64_u64[0] = *(unsigned __int64 *)(Node + 28),
        v19 = *(float *)(Node + 36),
        (v20 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[27], a1[28], 0)) != 0) )
  {
    v21 = *(float *)(v20 + 36);
    a13 = vsub_f32(v18, *(float32x2_t *)(v20 + 28)).n64_u64[0];
    *(float *)&a14 = v19 - v21;
    ((void (__fastcall *)(unsigned __int64 *, char *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
      &a13,
      (char *)&a14 + 4,
      0);
    return *((float *)&a14 + 1);
  }
  else
  {
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKConstraintBend__OrthoToBone1(v23, v24);
  }
}


// ===== RootMotion.FinalIK.IKConstraintBend :: private Vector3 OrthoToBone1(IKSolverFullBody solver, Vector3 tangent)
// RVA 0x2EABFE8-0x2EAC08C
__int64 __fastcall RootMotion_FinalIK_IKConstraintBend__OrthoToBone1(
        unsigned int *a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        __int64 a14,
        unsigned __int64 a15)
{
  __int64 Node; // x0
  float32x2_t v18; // d8
  float v19; // s9
  __int64 v20; // x0
  float v21; // s1
  __int64 v23; // x0

  *((float *)&a14 + 1) = a3;
  a15 = __PAIR64__(LODWORD(a5), LODWORD(a4));
  LODWORD(a14) = 0;
  a13 = 0;
  if ( a2 != 0
    && (Node = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[29], a1[30], 0)) != 0
    && (v18.n64_u64[0] = *(unsigned __int64 *)(Node + 28),
        v19 = *(float *)(Node + 36),
        (v20 = RootMotion_FinalIK_IKSolverFullBody__GetNode(a2, a1[27], a1[28], 0)) != 0) )
  {
    v21 = *(float *)(v20 + 36);
    a13 = vsub_f32(v18, *(float32x2_t *)(v20 + 28)).n64_u64[0];
    *(float *)&a14 = v19 - v21;
    return ((__int64 (__fastcall *)(unsigned __int64 *, char *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
             &a13,
             (char *)&a14 + 4,
             0);
  }
  else
  {
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKConstraintBend__SetLimbOrientation(v23);
  }
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public void SetLimbOrientation(Vector3 upper, Vector3 lower, Vector3 last)
// RVA 0x2EAC08C-0x2EAC3F0
__int64 __fastcall RootMotion_FinalIK_IKConstraintBend__SetLimbOrientation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int32x2_t v8; // d0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s4
  float v13; // s5
  float v14; // s9
  float v15; // s10
  float v16; // s11
  float v17; // s8
  float *v19; // x8
  float *v20; // x8
  __int64 v21; // kr00_8
  float *v22; // x8
  float32x2_t v23; // d2
  float32x2_t v24; // d1
  float v25; // s0
  float32x2_t v26; // d1
  __int64 v27; // x8
  float32x2_t v28; // d2
  float v29; // s3
  int v30; // w8
  __int64 result; // x0
  float32x2_t v32; // d1
  float v33; // s0
  float32x2_t v34; // d1
  __int64 v35; // x8
  float v36; // [xsp+0h] [xbp+0h]
  unsigned __int64 v37; // [xsp+10h] [xbp+10h]
  __int64 v38; // [xsp+A0h] [xbp+A0h]
  float v39; // [xsp+A8h] [xbp+A8h]

  v14 = v13;
  v15 = v12;
  v16 = v11;
  v17 = v10;
  v36 = v9;
  v37 = v8.n64_u64[0];
  if ( (byte_6E343DF[246] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Debug_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Attempting_to_set_limb_orientation_to_Vector3_zero_axis);
    v9 = v36;
    v8.n64_u64[0] = v37;
    byte_6E343DF[246] = 1;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Vector3_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    v9 = v36;
    v8.n64_u64[0] = v37;
    byte_6E343DF[0] = 1;
  }
  v19 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v17 - v19[2]) * (float)(v17 - v19[2]))
             + (float)((float)((float)(v8.n64_f32[0] - *v19) * (float)(v8.n64_f32[0] - *v19))
                     + (float)((float)(v9 - v19[1]) * (float)(v9 - v19[1])))) < 1.0e-10 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_Debug__LogError)(
      StringLiteral_Attempting_to_set_limb_orientation_to_Vector3_zero_axis,
      0,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v21 = v38;
  if ( (float)((float)((float)(v14 - v20[2]) * (float)(v14 - v20[2]))
             + (float)((float)((float)(v16 - *v20) * (float)(v16 - *v20))
                     + (float)((float)(v15 - v20[1]) * (float)(v15 - v20[1])))) < 1.0e-10 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Attempting_to_set_limb_orientation_to_Vector3_zero_axis,
      0);
    v21 = v38;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
      v21 = v38;
    }
  }
  v22 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v39 - v22[2]) * (float)(v39 - v22[2]))
             + (float)((float)((float)(*(float *)&v21 - *v22) * (float)(*(float *)&v21 - *v22))
                     + (float)((float)(*((float *)&v21 + 1) - v22[1]) * (float)(*((float *)&v21 + 1) - v22[1])))) < 1.0e-10 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Attempting_to_set_limb_orientation_to_Vector3_zero_axis,
      0);
  }
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23.n64_u32[0] = v37;
  v8.n64_f32[0] = sqrtf((float)(v17 * v17) + (float)((float)(v23.n64_f32[0] * v23.n64_f32[0]) + (float)(v36 * v36)));
  if ( v8.n64_f32[0] <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v27 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v26.n64_u64[0] = *(unsigned __int64 *)v27;
    v25 = *(float *)(v27 + 8);
  }
  else
  {
    v23.n64_f32[1] = v36;
    v24.n64_u64[0] = vdup_lane_s32(v8, 0).n64_u64[0];
    v25 = v17 / v8.n64_f32[0];
    v26.n64_u64[0] = vdiv_f32(v23, v24).n64_u64[0];
  }
  v29 = *((float *)&v38 + 1);
  v28.n64_u32[0] = v38;
  v30 = byte_6E343DF[142];
  *(float32x2_t *)(a1 + 80) = v26;
  *(float *)(a1 + 88) = v25;
  if ( v30 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v29 = *((float *)&v38 + 1);
    v28.n64_u32[0] = v38;
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83AB4)();
    v29 = *((float *)&v38 + 1);
    v28.n64_u32[0] = v38;
  }
  v8.n64_f32[0] = sqrtf((float)(v39 * v39) + (float)((float)(v28.n64_f32[0] * v28.n64_f32[0]) + (float)(v29 * v29)));
  if ( v8.n64_f32[0] <= 0.00001 )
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
    v28.n64_f32[1] = v29;
    v32.n64_u64[0] = vdup_lane_s32(v8, 0).n64_u64[0];
    v33 = v39 / v8.n64_f32[0];
    v34.n64_u64[0] = vdiv_f32(v28, v32).n64_u64[0];
  }
  *(float32x2_t *)(a1 + 92) = v34;
  *(float *)(a1 + 100) = v33;
  *(_BYTE *)(a1 + 133) = 1;
  return result;
}


// ===== RootMotion.FinalIK.IKConstraintBend :: public void LimitBend(float solverWeight, float positionWeight)
// RVA 0x2EAC3F0-0x2EAC7B8
__int64 __fastcall RootMotion_FinalIK_IKConstraintBend__LimitBend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v8; // s0
  float v9; // s1
  int v10; // w8
  __int64 v11; // x19
  __int64 v12; // x0
  float v13; // s8
  float v14; // s13
  float v15; // s0
  float v16; // s2
  __int64 v17; // x0
  int v18; // s1
  float v19; // s14
  float v20; // s10
  float v21; // s0
  float v22; // s1
  float v23; // s2
  __int64 v24; // x0
  float v25; // s9
  float v26; // s12
  float v27; // s8
  float v28; // s1
  float v29; // s11
  float v30; // s2
  float v31; // s12
  float v32; // s6
  long double v33; // q1
  long double v34; // q2
  float v35; // s15
  float v36; // s0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x0
  float v40; // s9
  float v41; // s13
  float v42; // s14
  float v43; // s0
  float v44; // s1
  float v45; // s2
  float v46; // s3
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s3
  __int64 v51; // x20
  float v52; // s8
  float v53; // s11
  float v54; // s9
  float v55; // s12
  long double v56; // q0
  float v57; // s3
  float v58; // s2
  float v59; // s1
  __int64 v60; // x0
  float v61; // s0
  float v62; // s1
  float v63; // s2
  __int64 v64; // x0
  float v65; // s9
  float v66; // s11
  float v67; // s0
  __int64 v68; // x0
  float v69; // s1
  float v70; // s2
  float v71; // s0
  float v72; // s1
  float v73; // s2
  __int64 v74; // x0
  float v75; // s9
  float v76; // s11
  float v77; // s1
  float v78; // s2
  float v79; // s0
  float v80; // s1
  float v81; // s2
  float v82; // s3
  __int64 v83; // x20
  float v84; // s14
  float v85; // s13
  float v86; // s10
  float v87; // s9
  float v88; // s0
  float v89; // s1
  float v90; // s2
  float v91; // s3
  __int64 v92; // x0
  float v93; // s15
  float v94; // s11
  float v95; // s12
  float v96; // s8
  long double v97; // q0
  float v98; // s3
  float v99; // s2
  float v100; // s1
  __int64 v101; // x0
  __int64 v102; // x0
  float v103; // [xsp+Ch] [xbp+Ch]
  float v104; // [xsp+10h] [xbp+10h]
  float v105; // [xsp+14h] [xbp+14h]
  float v106; // [xsp+18h] [xbp+18h]
  float v107; // [xsp+1Ch] [xbp+1Ch]
  __int64 v108; // [xsp+20h] [xbp+20h] BYREF
  float v109; // [xsp+28h] [xbp+28h]
  __int64 v110; // [xsp+30h] [xbp+30h] BYREF
  float v111; // [xsp+38h] [xbp+38h]
  __int64 v112; // [xsp+88h] [xbp+88h] BYREF

  v10 = *(unsigned __int8 *)(a1 + 132);
  BYTE4(v112) = 0;
  v111 = 0.0;
  v110 = 0;
  v109 = 0.0;
  v108 = 0;
  if ( v10 != 0 )
  {
    v11 = a1;
    v12 = *(_QWORD *)(a1 + 16);
    if ( v12 == 0 )
      goto LABEL_21;
    v13 = v9;
    v14 = v8;
    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_Transform__get_rotation)(
      v12,
      0,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v17 = *(_QWORD *)(v11 + 32);
    LODWORD(v112) = v18;
    if ( v17 == 0 )
      goto LABEL_21;
    v19 = v15;
    v20 = v16;
    v107 = v13;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
    v24 = *(_QWORD *)(v11 + 24);
    if ( v24 == 0 )
      goto LABEL_21;
    v25 = v22;
    v26 = v23;
    v27 = v21 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
    v29 = v25 - v28;
    v31 = v26 - v30;
    v32 = *(float *)(v11 + 104) * v14;
    *(float *)&v33 = v25 - v28;
    BYTE4(v112) = 0;
    *(float *)&v34 = v31;
    v35 = v19;
    v36 = RootMotion_V3Tools__ClampDirection_0(0, (_BYTE *)&v112 + 4, v27, v33, v34, v19, *(float *)&v112, v20, v32);
    v39 = *(_QWORD *)(v11 + 32);
    if ( v39 == 0 )
      goto LABEL_21;
    v40 = v36;
    v41 = v37;
    v42 = v38;
    v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
    v105 = v44;
    v106 = v43;
    v103 = v46;
    v104 = v45;
    if ( BYTE4(v112) != 0 )
    {
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
        0,
        v27,
        v29,
        v31,
        v40,
        v41,
        v42);
      v51 = *(_QWORD *)(v11 + 24);
      if ( v51 == 0 )
        goto LABEL_21;
      v52 = v47;
      v53 = v48;
      v54 = v49;
      v55 = v50;
      v56 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v11 + 24), 0);
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
             v51,
             0,
             (float)((float)(v53 * v58) + (float)((float)(v55 * *(float *)&v56) + (float)(v52 * v57)))
           - (float)(v54 * v59),
             (float)((float)(v54 * *(float *)&v56) + (float)((float)(v55 * v59) + (float)(v53 * v57)))
           - (float)(v52 * v58),
             (float)((float)(v52 * v59) + (float)((float)(v55 * v58) + (float)(v54 * v57)))
           - (float)(v53 * *(float *)&v56),
             (float)((float)((float)(v55 * v57) - (float)(v52 * *(float *)&v56)) - (float)(v53 * v59))
           - (float)(v54 * v58));
    }
    if ( v107 <= 0.0 )
    {
      if ( BYTE4(v112) == 0 )
        return a1;
    }
    else
    {
      v60 = *(_QWORD *)(v11 + 24);
      if ( v60 == 0 )
        goto LABEL_21;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__get_position)(v60, 0, v107);
      v64 = *(_QWORD *)(v11 + 16);
      if ( v64 == 0 )
        goto LABEL_21;
      v65 = v62;
      v66 = v63;
      v67 = v61 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v64, 0);
      v68 = *(_QWORD *)(v11 + 32);
      *(float *)&v110 = v67;
      *((float *)&v110 + 1) = v65 - v69;
      v111 = v66 - v70;
      if ( v68 == 0 )
        goto LABEL_21;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v68, 0);
      v74 = *(_QWORD *)(v11 + 24);
      if ( v74 == 0 )
        goto LABEL_21;
      v75 = v72;
      v76 = v73;
      *(float *)&v108 = v71 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v74, 0);
      *((float *)&v108 + 1) = v75 - v77;
      v109 = v76 - v78;
      ((void (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&v110, &v108, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
        0,
        *(float *)&v108,
        *((float *)&v108 + 1),
        v109,
        v35,
        *(float *)&v112,
        v20);
      v83 = *(_QWORD *)(v11 + 24);
      if ( v83 == 0 )
        goto LABEL_21;
      v84 = v79;
      v85 = v80;
      v86 = v81;
      v87 = v82;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v11 + 24), 0);
      v92 = *(_QWORD *)(v11 + 24);
      if ( v92 == 0 )
        goto LABEL_21;
      v93 = v88;
      v94 = v89;
      v95 = v90;
      v96 = v91;
      v97 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v92, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
        0,
        v93,
        v94,
        v95,
        v96,
        (float)((float)(v85 * v99) + (float)((float)(v87 * *(float *)&v97) + (float)(v84 * v98))) - (float)(v86 * v100),
        (float)((float)(v86 * *(float *)&v97) + (float)((float)(v87 * v100) + (float)(v85 * v98))) - (float)(v84 * v99),
        (float)((float)(v84 * v100) + (float)((float)(v87 * v99) + (float)(v86 * v98))) - (float)(v85 * *(float *)&v97),
        (float)((float)((float)(v87 * v98) - (float)(v84 * *(float *)&v97)) - (float)(v85 * v100)) - (float)(v86 * v99));
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v83, 0);
    }
    v101 = *(_QWORD *)(v11 + 32);
    if ( v101 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
               v101,
               0,
               v106,
               v105,
               v104,
               v103);
LABEL_21:
    v102 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKEffector__get_isEndEffector(v102);
  }
  return a1;
}


