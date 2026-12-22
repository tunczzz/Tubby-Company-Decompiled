// ===== RootMotion.AvatarUtility :: public static Quaternion GetPostRotation(Avatar avatar, AvatarIKGoal avatarIKGoal)
// RVA 0x2E8347C-0x2E83688
__int64 __fastcall RootMotion_AvatarUtility__GetPostRotation(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // w23
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x19
  void *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E343CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Avatar_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetPostRotation);
    unk_6E343CC = 1;
  }
  if ( a2 < 4 )
  {
    v12 = dword_1134260[a2];
    v13 = M_UnityEngine_Avatar_var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
    if ( v14 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Type__GetMethod_0)(
              v14,
              StringLiteral_GetPostRotation,
              36,
              0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_MethodInfo__op_Equality)(v15, 0, 0) & 1) != 0 )
      {
        v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
        v23 = &StringLiteral_Cannot_find_GetPostRotation_method_;
        goto LABEL_19;
      }
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      HIDWORD(a10) = v12;
      v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      if ( v16 != 0 )
      {
        v18 = v17;
        if ( v17 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v17 == 0 )
            goto LABEL_22;
        }
        if ( *(_DWORD *)(v16 + 24) == 0 )
          goto LABEL_20;
        *(_QWORD *)(v16 + 32) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v18);
        if ( v15 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
                  v15,
                  a1,
                  v16,
                  0);
          if ( v19 != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v19 + 64LL) == *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
              return ((__int64 (*)(void))unk_2D83AC0)();
            goto LABEL_21;
          }
        }
      }
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
  v23 = &StringLiteral_Invalid_human_id_;
LABEL_19:
  v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v23);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v22, v25, 0);
  v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_AvatarUtility_GetPostRotation__);
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, v26);
LABEL_20:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
LABEL_21:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v19);
LABEL_22:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
  return RootMotion_AvatarUtility__HumanIDFromAvatarIKGoal(v28);
}


// ===== RootMotion.AvatarUtility :: public static HumanBodyBones HumanIDFromAvatarIKGoal(AvatarIKGoal avatarIKGoal)
// RVA 0x2E83688-0x2E836A8
__int64 __fastcall RootMotion_AvatarUtility__HumanIDFromAvatarIKGoal(unsigned int a1)
{
  if ( a1 > 3 )
    return 55;
  else
    return (unsigned int)dword_1134260[a1];
}


// ===== RootMotion.AvatarUtility :: public static TQ GetIKGoalTQ(Avatar avatar, float humanScale, AvatarIKGoal avatarIKGoal, TQ bodyPositionRotation, TQ boneTQ)
// RVA 0x2E836A8-0x2E83CC4
__int64 __fastcall RootMotion_AvatarUtility__GetIKGoalTQ(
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
  float v9; // s8
  unsigned int v12; // w22
  int v14; // w28
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x25
  __int64 v22; // x0
  __int64 v23; // x26
  __int64 v24; // x0
  __int64 v25; // x0
  int8x16_t v26; // q0
  int8x16_t v27; // q2
  int8x16_t v28; // q4
  float32x4_t v29; // q5
  float32x4_t v30; // q1
  float32x4_t v31; // q3
  int8x16_t v32; // q3
  float32x4_t v33; // q5
  float32x4_t v34; // q0
  int v35; // s9
  float32x4_t v36; // q2
  __int64 v37; // d10
  float32x4_t v38; // q1
  float32x4_t v39; // q6
  float32x4_t v40; // q1
  int8x16_t v41; // q0
  float32x4_t v42; // q2
  __int64 v43; // x21
  __int64 v44; // x22
  __int64 v45; // x24
  float *v46; // x0
  float v47; // s9
  float32x2_t v48; // d10
  float32x2_t v49; // d0
  unsigned __int32 v50; // s1
  float v51; // s2
  unsigned __int32 v52; // s1
  unsigned __int32 v53; // s2
  float v54; // s3
  float v55; // s0
  int8x16_t v56; // q5
  int v57; // w8
  int32x4_t v58; // q3
  float32x4_t v59; // q6
  float v60; // s1
  float32x4_t v61; // q4
  float32x4_t v62; // q7
  float v63; // s2
  float32x4_t v64; // q16
  float32x4_t v65; // q17
  int8x16_t v66; // q4
  float32x4_t v67; // q3
  int8x16_t v68; // q5
  float32x4_t v69; // q6
  float32x4_t v70; // q0
  float v71; // s8
  float v72; // s1
  float v73; // s9
  float v74; // s2
  float v75; // s10
  float v76; // s11
  float v77; // s12
  float v78; // s13
  float v79; // s14
  long double v80; // q0
  float v81; // s1
  float v82; // s2
  int v83; // s1
  int v85; // s2
  int v86; // s3
  __int64 v87; // x0
  __int64 v88; // x19
  void *v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  float *v95; // x0
  __int64 v96; // x1
  unsigned int v97; // w2
  __int64 v98; // x3
  __int64 v99; // x4
  __int64 v100; // x5
  __int64 v101; // x6
  __int64 v102; // x7
  __int64 v103; // [xsp+0h] [xbp+0h]
  long double v104; // [xsp+0h] [xbp+0h]
  __int64 v105; // [xsp+8h] [xbp+8h]
  __int64 v106; // [xsp+10h] [xbp+10h]
  unsigned __int32 v107; // [xsp+10h] [xbp+10h]
  __int64 v108; // [xsp+18h] [xbp+18h]
  __int64 v109; // [xsp+20h] [xbp+20h]
  unsigned __int32 v110; // [xsp+20h] [xbp+20h]
  __int64 v111; // [xsp+28h] [xbp+28h]
  float32x4_t v112; // [xsp+30h] [xbp+30h]
  float v113; // [xsp+30h] [xbp+30h]
  float32x4_t v114; // [xsp+30h] [xbp+30h]
  __int64 v115; // [xsp+40h] [xbp+40h]
  __int64 v116; // [xsp+48h] [xbp+48h] BYREF

  v9 = v8;
  v12 = a2;
  if ( (unk_6E343CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Avatar_var,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_TQ_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetAxisLength);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetPostRotation);
    unk_6E343CD = 1;
  }
  if ( v12 >= 4 )
    goto LABEL_38;
  v14 = dword_1134260[v12];
  v15 = M_UnityEngine_Avatar_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))System_Type__GetTypeFromHandle)(
          v15,
          0,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8);
  if ( v16 == 0 )
    goto LABEL_35;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Type__GetMethod_0)(
          v16,
          StringLiteral_GetAxisLength,
          36,
          0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_MethodInfo__op_Equality)(v17, 0, 0) & 1) != 0 )
  {
    v90 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v90);
    v89 = &StringLiteral_Cannot_find_GetAxisLength_method_;
    goto LABEL_41;
  }
  v18 = M_UnityEngine_Avatar_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v18, 0);
  if ( v19 == 0 )
    goto LABEL_35;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Type__GetMethod_0)(
          v19,
          StringLiteral_GetPostRotation,
          36,
          0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_MethodInfo__op_Equality)(v20, 0, 0) & 1) != 0 )
  {
    v91 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v91);
    v89 = &StringLiteral_Cannot_find_GetPostRotation_method_;
    goto LABEL_41;
  }
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(v116) = v14;
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v116 + 4);
  if ( v21 == 0 )
    goto LABEL_35;
  v23 = v22;
  if ( v22 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v22 == 0 )
      goto LABEL_42;
  }
  if ( *(_DWORD *)(v21 + 24) == 0 )
    goto LABEL_36;
  *(_QWORD *)(v21 + 32) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v23);
  if ( v20 == 0 )
    goto LABEL_35;
  v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
          v20,
          a1,
          v21,
          0);
  if ( v24 == 0 )
    goto LABEL_35;
  if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
    goto LABEL_37;
  v25 = ((__int64 (*)(void))unk_2D83AC0)();
  if ( a4 == 0 )
  {
LABEL_35:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
    goto LABEL_37;
  }
  v26.n128_u64[0] = *(_QWORD *)v25;
  v27.n128_u32[0] = *(_DWORD *)(v25 + 8);
  v28 = *(int8x16_t *)(a4 + 28);
  v29 = v28;
  v30 = vuzp2q_s32(v26, vzip1q_s32(v26, v26));
  v29.n128_u32[3] = HIDWORD(*(_QWORD *)(a4 + 28));
  v31 = v30;
  v31.n128_u32[1] = v27.n128_u32[0];
  v31.n128_u32[3] = v30.n128_u32[0];
  v30.n128_u64[0] = *(_QWORD *)v25;
  v30.n128_u32[2] = v27.n128_u32[0];
  v32 = vmulq_f32(v31, v29);
  v33 = vextq_s8(vdupq_laneq_s32(v28, 3), v28, 4u);
  v30.n128_u32[3] = *(_QWORD *)v25;
  v34 = vextq_s8(vextq_s8(v27, v27, 4u), v26, 0xCu);
  v35 = *(_DWORD *)(a4 + 24);
  v36 = vmulq_n_f32(v28, *(float *)(v25 + 12));
  v28.n128_u32[3] = *(_QWORD *)(a4 + 36);
  v37 = *(_QWORD *)(a4 + 16);
  v38 = vmulq_f32(v30, v33);
  v34.n128_u32[3] = v34.n128_u32[0];
  v39 = vaddq_f32(v36, v38);
  v40 = vsubq_f32(v36, v38);
  v41 = vmulq_f32(v34, v28);
  v42 = vaddq_f32(v39, vzip2q_s32(vzip1q_s32(v32, vextq_s8(v32, v32, 0xCu)), v32));
  v42.n128_u32[3] = vsubq_f32(v40, v32).n128_u32[3];
  v112 = vsubq_f32(v42, vuzp2q_s32(vextq_s8(v41, v41, 4u), v41));
  v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_TQ_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v43, 0);
  *(_QWORD *)(v43 + 16) = v37;
  *(_DWORD *)(v43 + 24) = v35;
  *(float32x4_t *)(v43 + 28) = v112;
  if ( v12 > 1 )
    goto LABEL_29;
  v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  LODWORD(v116) = v14;
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &v116);
  if ( v44 == 0 )
    goto LABEL_35;
  v45 = v22;
  if ( v22 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
    if ( v22 == 0 )
      goto LABEL_42;
  }
  if ( *(_DWORD *)(v44 + 24) == 0 )
    goto LABEL_36;
  *(_QWORD *)(v44 + 32) = v45;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, v45);
  if ( v17 == 0 )
    goto LABEL_35;
  v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
          v17,
          a1,
          v44,
          0);
  if ( v24 == 0 )
    goto LABEL_35;
  if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
  {
LABEL_37:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v24);
LABEL_38:
    v87 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v87);
    v89 = &StringLiteral_Invalid_human_id_;
LABEL_41:
    v92 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v89);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v88, v92, 0);
    v93 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_AvatarUtility_GetIKGoalTQ__);
    v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v88, v93);
LABEL_42:
    v94 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
    v95 = (float *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v94, 0);
    return RootMotion_AvatarUtility__WorldSpaceIKGoalToBone(
             v95,
             v96,
             v97,
             v98,
             v99,
             v100,
             v101,
             v102,
             v103,
             v105,
             v106,
             v108,
             v109,
             v111,
             v112.n128_i64[0],
             v112.n128_i64[1],
             v115,
             v116);
  }
  v46 = (float *)((__int64 (*)(void))unk_2D83AC0)();
  v47 = *(float *)(v43 + 24);
  v48.n64_u64[0] = *(unsigned __int64 *)(v43 + 16);
  v49.n64_f32[0] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, double, double))UnityEngine_Quaternion__op_Multiply_0)(
                     0,
                     *(float *)(v43 + 28),
                     *(float *)(v43 + 32),
                     *(float *)(v43 + 36),
                     *(float *)(v43 + 40),
                     *v46,
                     0.0,
                     0.0);
  v49.n64_u32[1] = v50;
  *(float *)(v43 + 24) = v47 + v51;
  *(float32x2_t *)(v43 + 16) = vadd_f32(v48, v49);
LABEL_29:
  if ( a3 == 0 )
    goto LABEL_35;
  v104 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
           0,
           *(float *)(a3 + 28),
           *(float *)(a3 + 32),
           *(float *)(a3 + 36),
           *(float *)(a3 + 40));
  v107 = v52;
  v110 = v53;
  v113 = v54;
  v55 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v56 = *(int8x16_t *)(v43 + 28);
  v57 = byte_6E343DF[6];
  v58 = *(int32x4_t *)&v104;
  v59 = v56;
  v58.n128_u32[1] = v107;
  v59.n128_u32[3] = HIDWORD(*(_QWORD *)(v43 + 28));
  v58.n128_u32[2] = v110;
  v61 = vzip1q_s32(v58, v58);
  v62 = vuzp1q_s32(v58, v58);
  v58.n128_u32[3] = LODWORD(v104);
  v61.n128_u32[0] = v110;
  v62.n128_u32[0] = v107;
  v64 = vextq_s8(vdupq_laneq_s32(v56, 3), v56, 4u);
  v65 = vmulq_n_f32(v56, v113);
  v56.n128_u32[3] = *(_QWORD *)(v43 + 36);
  v66 = vmulq_f32(v61, v59);
  *(float *)(v43 + 16) = v55 / v9;
  *(float *)(v43 + 20) = v60 / v9;
  v67 = vmulq_f32(v58, v64);
  v68 = vmulq_f32(v62, v56);
  *(float *)(v43 + 24) = v63 / v9;
  v69 = vaddq_f32(vaddq_f32(v65, v67), vuzp2q_s32(vextq_s8(v66, v66, 4u), v66));
  v69.n128_u32[3] = vsubq_f32(vsubq_f32(v65, v67), v66).n128_u32[3];
  v70 = vsubq_f32(v69, vzip2q_s32(vzip1q_s32(v68, vextq_s8(v68, v68, 0xCu)), v68));
  *(float32x4_t *)(v43 + 28) = v70;
  if ( v57 == 0 )
  {
    v114 = v70;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v70 = v114;
    byte_6E343DF[6] = 1;
  }
  v71 = ((float (__fastcall *)(_QWORD, long double, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          *(long double *)&v70,
          v70.n128_f32[1],
          v70.n128_f32[2],
          v70.n128_f32[3],
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v73 = v72;
  v75 = v74;
  v76 = *(float *)(v43 + 28);
  v77 = *(float *)(v43 + 32);
  v78 = *(float *)(v43 + 36);
  v79 = *(float *)(v43 + 40);
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v80 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v76,
          v77,
          v78,
          v79,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  *(float *)(v43 + 28) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                           0,
                           v71,
                           v73,
                           v75,
                           *(float *)&v80,
                           v81,
                           v82);
  *(_DWORD *)(v43 + 32) = v83;
  *(_DWORD *)(v43 + 36) = v85;
  *(_DWORD *)(v43 + 40) = v86;
  return v43;
}


// ===== RootMotion.AvatarUtility :: public static TQ WorldSpaceIKGoalToBone(TQ goalTQ, Avatar avatar, AvatarIKGoal avatarIKGoal)
// RVA 0x2E83CC4-0x2E8413C
__int64 __fastcall RootMotion_AvatarUtility__WorldSpaceIKGoalToBone(
        float *a1,
        __int64 a2,
        unsigned int a3,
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
        __int64 a18)
{
  int v21; // w27
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x24
  __int64 v29; // x0
  __int64 v30; // x25
  __int64 v31; // x0
  float *v32; // x0
  long double v33; // q0
  long double v34; // q1
  long double v35; // q2
  float v36; // s11
  int v37; // s10
  int v38; // s9
  float v39; // s8
  __int64 v40; // x21
  __int64 v41; // x23
  float *v42; // x0
  float v43; // s14
  float v44; // s12
  float v45; // s13
  float v46; // s12
  float v47; // s13
  float v48; // s14
  float v49; // s8
  float v50; // s15
  float v51; // s9
  float v52; // s10
  float v53; // s0
  float v54; // s3
  float v55; // s1
  float v56; // s18
  float v57; // s4
  float v58; // s2
  float v59; // s5
  float v60; // s19
  float v61; // s6
  float v62; // s7
  float v63; // s0
  float v64; // s16
  float v65; // s2
  float v66; // s3
  float v67; // s18
  float v68; // s8
  float v69; // s9
  float v70; // s10
  float v71; // s11
  float *v72; // x19
  __int64 v74; // x0
  __int64 v75; // x19
  void *v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0

  if ( (unk_6E343CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Avatar_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_TQ_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetAxisLength);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetPostRotation);
    unk_6E343CE = 1;
  }
  if ( a3 >= 4 )
    goto LABEL_35;
  v21 = dword_1134260[a3];
  v22 = M_UnityEngine_Avatar_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v22, 0);
  if ( v23 == 0 )
    goto LABEL_32;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Type__GetMethod_0)(
          v23,
          StringLiteral_GetAxisLength,
          36,
          0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_MethodInfo__op_Equality)(v24, 0, 0) & 1) != 0 )
  {
    v77 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v77);
    v76 = &StringLiteral_Cannot_find_GetAxisLength_method_;
    goto LABEL_38;
  }
  v25 = M_UnityEngine_Avatar_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v25, 0);
  if ( v26 == 0 )
    goto LABEL_32;
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Type__GetMethod_0)(
          v26,
          StringLiteral_GetPostRotation,
          36,
          0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_MethodInfo__op_Equality)(v27, 0, 0) & 1) != 0 )
  {
    v78 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v78);
    v76 = &StringLiteral_Cannot_find_GetPostRotation_method_;
    goto LABEL_38;
  }
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(a18) = v21;
  v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
  if ( v28 == 0 )
    goto LABEL_32;
  v30 = v29;
  if ( v29 != 0 )
  {
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
    if ( v29 == 0 )
      goto LABEL_39;
  }
  if ( *(_DWORD *)(v28 + 24) == 0 )
    goto LABEL_33;
  *(_QWORD *)(v28 + 32) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v30);
  if ( v27 == 0
    || (v31 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
                v27,
                a2,
                v28,
                0)) == 0 )
  {
LABEL_32:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
    goto LABEL_34;
  }
  if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) == *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
  {
    v32 = (float *)((__int64 (*)(void))unk_2D83AC0)();
    *(float *)&v33 = *v32;
    *(float *)&v34 = v32[1];
    *(float *)&v35 = v32[2];
    v36 = v32[3];
    if ( a3 > 1 )
    {
      if ( a1 != nullptr )
      {
        v46 = a1[4];
        v47 = a1[5];
        v48 = a1[6];
        goto LABEL_31;
      }
      goto LABEL_32;
    }
    v37 = *((_DWORD *)v32 + 2);
    v38 = *((_DWORD *)v32 + 1);
    v39 = *v32;
    v40 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    LODWORD(a18) = v21;
    v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
    if ( v40 == 0 )
      goto LABEL_32;
    v41 = v29;
    if ( v29 != 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v40 + 64LL));
      if ( v29 == 0 )
        goto LABEL_39;
    }
    if ( *(_DWORD *)(v40 + 24) == 0 )
      goto LABEL_33;
    *(_QWORD *)(v40 + 32) = v41;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + 32, v41);
    if ( v24 == 0 )
      goto LABEL_32;
    v31 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
            v24,
            a2,
            v40,
            0);
    if ( v31 == 0 )
      goto LABEL_32;
    if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
    {
      v42 = (float *)((__int64 (*)(void))unk_2D83AC0)();
      if ( a1 != nullptr )
      {
        v43 = a1[6];
        v44 = a1[4];
        v45 = a1[5];
        v46 = v44
            - ((float (__fastcall *)(_QWORD, float, float, float, float, float, double, double))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                a1[7],
                a1[8],
                a1[9],
                a1[10],
                *v42,
                0.0,
                0.0);
        v47 = v45 - *(float *)&v34;
        v48 = v43 - *(float *)&v35;
        *(float *)&v33 = v39;
        LODWORD(v34) = v38;
        LODWORD(v35) = v37;
        a1[4] = v46;
        a1[5] = v47;
        a1[6] = v48;
LABEL_31:
        v50 = a1[7];
        v49 = a1[8];
        v51 = a1[9];
        v52 = a1[10];
        v53 = ((float (__fastcall *)(_QWORD, long double, long double, long double, float))UnityEngine_Quaternion__Inverse)(
                0,
                v33,
                v34,
                v35,
                v36);
        v56 = v50 * v53;
        v57 = (float)(v52 * v53) + (float)(v50 * v54);
        v59 = v49 * v58;
        v60 = v50 * v58;
        v61 = (float)(v52 * v55) + (float)(v49 * v54);
        v62 = v51 * v53;
        v63 = v49 * v53;
        v64 = (float)(v52 * v58) + (float)(v51 * v54);
        v65 = v51 * v58;
        v66 = (float)(v52 * v54) - v56;
        v67 = v49 * v55;
        v68 = (float)(v59 + v57) - (float)(v51 * v55);
        v69 = (float)(v62 + v61) - v60;
        v70 = (float)((float)(v50 * v55) + v64) - v63;
        v71 = (float)(v66 - v67) - v65;
        v72 = (float *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_TQ_TypeInfo);
        ((void (__fastcall *)(float *, _QWORD))System_Object___ctor)(v72, 0);
        v72[4] = v46;
        v72[5] = v47;
        v72[6] = v48;
        v72[7] = v68;
        v72[8] = v69;
        v72[9] = v70;
        v72[10] = v71;
        return (__int64)v72;
      }
      goto LABEL_32;
    }
  }
LABEL_34:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v31);
LABEL_35:
  v74 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
  v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v74);
  v76 = &StringLiteral_Invalid_human_id_;
LABEL_38:
  v79 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v76);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v75, v79, 0);
  v80 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_AvatarUtility_WorldSpaceIKGoalToBone__);
  v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v75, v80);
LABEL_39:
  v81 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v29);
  v82 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v81, 0);
  return RootMotion_AvatarUtility__GetWorldSpaceIKGoal(v82);
}


// ===== RootMotion.AvatarUtility :: public static TQ GetWorldSpaceIKGoal(BakerHumanoidQT ikQT, BakerHumanoidQT rootQT, float time, float humanScale)
// RVA 0x2E8413C-0x2E84268
__int64 __fastcall RootMotion_AvatarUtility__GetWorldSpaceIKGoal(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  int8x16_t v10; // q0
  int8x16_t v11; // q2
  int8x16_t v12; // q5
  float32x4_t v13; // q7
  float32x4_t v14; // q17
  int32x4_t v15; // q1
  float32x4_t v16; // q3
  float32x4_t v17; // q2
  float32x4_t v18; // q4
  float32x4_t v19; // q1
  int8x16_t v20; // q0
  int8x16_t v21; // q3
  float32x4_t v22; // q2
  float32x4_t v23; // q6
  float32x4_t v24; // q1
  float32x4_t v25; // q2
  float32x4_t v26; // q1
  float v27; // s11
  float v28; // s9
  float v29; // s10
  float v30; // s1
  float v32; // s2
  __int64 v33; // x0
  float v34; // s0

  if ( a1 != 0
    && (v7 = ((__int64 (*)(void))RootMotion_BakerHumanoidQT__Evaluate)(), a2 != 0)
    && (v8 = v7, (v9 = RootMotion_BakerHumanoidQT__Evaluate(a2, a3)) != 0)
    && v8 != 0 )
  {
    v10.n128_u64[0] = *(_QWORD *)(v9 + 32);
    v11.n128_u32[0] = *(_DWORD *)(v9 + 28);
    v12 = *(int8x16_t *)(v8 + 28);
    v13.n128_u64[0] = v10.n128_u64[0];
    v14 = v12;
    v13.n128_u64[1] = __PAIR64__(v10.n128_u32[1], v11.n128_u32[0]);
    v15 = vuzp2q_s32(v10, vzip1q_s32(v10, v10));
    v14.n128_u32[3] = HIDWORD(*(_QWORD *)(v8 + 28));
    v16 = v15;
    v16.n128_u32[1] = v11.n128_u32[0];
    v17 = vextq_s8(vextq_s8(v11, v11, 4u), v10, 0xCu);
    v18 = vextq_s8(vdupq_laneq_s32(v12, 3), v12, 4u);
    v16.n128_u32[3] = v15.n128_u32[2];
    v19 = vmulq_n_f32(v12, *(float *)(v9 + 40));
    v12.n128_u32[3] = *(_QWORD *)(v8 + 36);
    v17.n128_u32[3] = v17.n128_u32[0];
    v20 = vmulq_f32(v16, v14);
    v21 = vmulq_f32(v13, v12);
    v22 = vmulq_f32(v17, v18);
    v23 = vaddq_f32(v19, v22);
    v24 = vsubq_f32(v19, v22);
    v25 = vuzp2q_s32(vextq_s8(v20, v20, 4u), v20);
    v20.n128_u32[3] = vsubq_f32(v24, v20).n128_u32[3];
    v26 = vaddq_f32(v23, v25);
    v23.n128_u32[0] = *(_DWORD *)(v8 + 24);
    v18.n128_u32[0] = *(_DWORD *)(v8 + 16);
    v12.n128_u32[0] = *(_DWORD *)(v8 + 20);
    v26.n128_u32[3] = v20.n128_u32[3];
    *(float32x4_t *)(v8 + 28) = vsubq_f32(v26, vzip2q_s32(vzip1q_s32(v21, vextq_s8(v21, v21, 0xCu)), v21));
    v27 = *(float *)(v9 + 24);
    v28 = *(float *)(v9 + 16);
    v29 = *(float *)(v9 + 20);
    *(float *)(v8 + 16) = (float)(v28
                                + ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                    0,
                                    *(float *)(v9 + 28),
                                    *(float *)(v9 + 32),
                                    *(float *)(v9 + 36),
                                    *(float *)(v9 + 40),
                                    v18.n128_f32[0],
                                    v12.n128_f32[0],
                                    v23.n128_f32[0]))
                        * a4;
    *(float *)(v8 + 20) = (float)(v29 + v30) * a4;
    *(float *)(v8 + 24) = (float)(v27 + v32) * a4;
    return v8;
  }
  else
  {
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BakerHumanoidQT__Evaluate(v33, v34);
  }
}


// ===== RootMotion.AvatarUtility :: public void .ctor()
// RVA 0x2E84328-0x2E84330
void RootMotion_AvatarUtility___ctor()
{
  JUMPOUT(0x5238978);
}


