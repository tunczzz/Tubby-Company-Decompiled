// ===== RootMotion.FinalIK.Finger :: public bool get_initiated()
// RVA 0x2E965BC-0x2E965C4
__int64 __fastcall RootMotion_FinalIK_Finger__get_initiated(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 72);
}


// ===== RootMotion.FinalIK.Finger :: private void set_initiated(bool value)
// RVA 0x2E965C4-0x2E965CC
__int64 __fastcall RootMotion_FinalIK_Finger__set_initiated(__int64 result, char a2)
{
  *(_BYTE *)(result + 72) = a2;
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public Vector3 get_IKPosition()
// RVA 0x2E965CC-0x2E965E8
__int64 __fastcall RootMotion_FinalIK_Finger__get_IKPosition(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 80) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Finger__set_IKPosition(v10);
  }
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public void set_IKPosition(Vector3 value)
// RVA 0x2E965E8-0x2E96604
__int64 __fastcall RootMotion_FinalIK_Finger__set_IKPosition(
        __int64 result,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x30
  float *v13; // x8
  __int64 v14; // x0

  v13 = *(float **)(result + 80);
  if ( v13 != nullptr )
  {
    v13[5] = a2;
    v13[6] = a3;
    v13[7] = a4;
  }
  else
  {
    *(&a12 - 2) = v12;
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Finger__get_IKRotation(v14);
  }
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public Quaternion get_IKRotation()
// RVA 0x2E96604-0x2E96620
__int64 __fastcall RootMotion_FinalIK_Finger__get_IKRotation(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 80) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Finger__set_IKRotation(v10);
  }
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public void set_IKRotation(Quaternion value)
// RVA 0x2E96620-0x2E9663C
__int64 __fastcall RootMotion_FinalIK_Finger__set_IKRotation(
        __int64 result,
        float a2,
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
        __int64 a13)
{
  __int64 v13; // x30
  float *v14; // x8
  __int64 v15; // x0

  v14 = *(float **)(result + 80);
  if ( v14 != nullptr )
  {
    v14[25] = a2;
    v14[26] = a3;
    v14[27] = a4;
    v14[28] = a5;
  }
  else
  {
    *(&a13 - 2) = v13;
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Finger__IsValid(v15);
  }
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public bool IsValid(ref string errorMessage)
// RVA 0x2E9663C-0x2E96730
__int64 __fastcall RootMotion_FinalIK_Finger__IsValid(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x20

  if ( (byte_6E343DF[95] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_One_of_the_bones_in_the_Finger_Rig_is_null__can_not_initiate);
    byte_6E343DF[95] = 1;
  }
  v4 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
  {
    v5 = a1[5];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
    {
      v6 = a1[7];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
        return 1;
    }
  }
  *a2 = StringLiteral_One_of_the_bones_in_the_Finger_Rig_is_null__can_not_initiate;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
  return 0;
}


// ===== RootMotion.FinalIK.Finger :: public void Initiate(Transform hand, int index)
// RVA 0x2E96730-0x2E96DB4
__int64 __fastcall RootMotion_FinalIK_Finger__Initiate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 *v10; // x8
  __int64 v11; // x22
  __int64 v12; // x21
  __int64 v13; // x0
  _DWORD *v14; // x8
  int v15; // s0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s10
  float v20; // s9
  float v21; // s0
  float v22; // s1
  float v23; // s2
  float v24; // s12
  float v25; // s13
  float v26; // s14
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s11
  float v31; // s15
  float v32; // s8
  float v33; // s12
  float v34; // s13
  float v35; // s0
  float v36; // s1
  float v37; // s1
  float v38; // s2
  float v39; // s2
  float v40; // s0
  float v41; // s8
  float v42; // s9
  float v43; // s10
  float v44; // s11
  float v45; // s12
  float v46; // s13
  float v47; // s8
  float v48; // s9
  float v49; // s10
  float v50; // s2
  float v51; // s0
  float v52; // s1
  float v53; // s2
  __int64 result; // x0
  float *v55; // x8
  __int64 v56; // x9
  __int64 v57; // x8
  float v58; // s0
  int v59; // s1
  int v60; // s2
  float v61; // s0
  int v62; // s1
  int v63; // s2
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s9
  float v68; // s10
  float v69; // s0
  float v70; // s1
  float v71; // s2
  float v72; // s0
  float v73; // s1
  float v74; // s2
  float v75; // s10
  float v76; // s9
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float v80; // s12
  float v81; // s13
  float v82; // s15
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s11
  float v87; // s14
  float v88; // s8
  float v89; // s12
  float v90; // s0
  float v91; // s1
  float v92; // s1
  float v93; // s2
  float v94; // s2
  float v95; // s0
  float v96; // s0
  int v97; // s1
  int v98; // s2
  int v99; // s0
  int v100; // s1
  int v101; // s2
  _DWORD *v102; // x8
  int v103; // s0
  int v104; // s1
  int v105; // s2
  int v106; // s3
  _DWORD *v107; // x8
  __int64 v108; // x22
  long double v109; // q0
  unsigned __int32 v110; // s1
  unsigned int v111; // s2
  float v112; // s3
  int32x4_t v113; // q0
  int32x4_t v114; // q4
  unsigned __int32 v115; // s1
  int32x4_t v116; // q1
  unsigned __int32 v117; // s2
  float32x4_t v118; // q2
  int32x4_t v119; // q3
  int32x4_t v120; // q5
  int32x4_t v121; // q3
  float32x4_t v122; // q2
  int32x4_t v123; // q1
  float32x4_t v124; // q4
  int32x4_t v125; // q6
  int8x16_t v126; // q0
  float32x4_t v127; // q3
  float32x4_t v128; // q7
  int8x16_t v129; // q5
  float32x4_t v130; // q2
  float32x4_t v131; // q4
  float v132; // s0
  int v133; // s1
  int v134; // s2
  int v135; // s1
  int v136; // s2
  int v137; // s3
  __int64 v138; // x3
  __int64 v139; // x4
  __int64 v140; // x5
  __int64 v141; // x6
  __int64 v142; // x7
  __int64 v143; // x0
  unsigned __int32 v144; // [xsp+0h] [xbp+0h]
  unsigned int v145; // [xsp+10h] [xbp+10h]
  unsigned int v146; // [xsp+20h] [xbp+20h]
  float v147; // [xsp+30h] [xbp+30h]
  float v148; // [xsp+30h] [xbp+30h]
  float v149; // [xsp+30h] [xbp+30h]
  __int64 v150; // [xsp+40h] [xbp+40h] BYREF
  float v151; // [xsp+48h] [xbp+48h]
  __int64 v152; // [xsp+50h] [xbp+50h] BYREF
  float v153; // [xsp+58h] [xbp+58h]
  __int64 v154; // [xsp+A8h] [xbp+A8h] BYREF

  if ( (byte_6E343DF[96] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_RootMotion_FinalIK_IKSolverLimb_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[96] = 1;
  }
  v154 = 0;
  v153 = 0.0;
  v152 = 0;
  v151 = 0.0;
  v10 = *(__int64 **)(unk_6E4F698 + 184LL);
  v150 = 0;
  *(_BYTE *)(a1 + 72) = 0;
  v154 = *v10;
  if ( (RootMotion_FinalIK_Finger__IsValid((_QWORD *)a1, &v154) & 1) == 0 )
    return RootMotion_Warning__Log_0(v154, a2, 0);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
  RootMotion_FinalIK_IKSolverLimb___ctor(v11);
  *(_QWORD *)(a1 + 80) = v11;
  v12 = a1 + 80;
  v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v11);
  v14 = *(_DWORD **)(a1 + 80);
  if ( v14 == nullptr )
    goto LABEL_48;
  v15 = *(_DWORD *)(a1 + 16);
  v13 = *(_QWORD *)(a1 + 56);
  v14[43] = 1;
  v14[8] = v15;
  v14[45] = 1065353216;
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  v147 = v18;
  v19 = v17;
  v20 = v16;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 == 0 )
    goto LABEL_48;
  v24 = v21;
  v25 = v22;
  v26 = v23;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  v30 = v27;
  v31 = v28;
  v32 = v29;
  v33 = v20 - v24;
  v34 = v19 - v25;
  v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v37 = v31 - v36;
  v39 = v32 - v38;
  v40 = v30 - v35;
  v41 = v34 * v39;
  v42 = (float)(v147 - v26) * v37;
  v43 = (float)(v147 - v26) * v40;
  v44 = v33 * v39;
  v45 = v33 * v37;
  v46 = v34 * v40;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v47 = v41 - v42;
  v48 = v43 - v44;
  v49 = v45 - v46;
  v13 = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    v13 = ((__int64 (*)(void))unk_2D83AB4)();
  v50 = sqrtf((float)(v49 * v49) + (float)((float)(v47 * v47) + (float)(v48 * v48)));
  if ( v50 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      v13 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v55 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v51 = *v55;
    v52 = v55[1];
    v53 = v55[2];
  }
  else
  {
    v51 = v47 / v50;
    v52 = v48 / v50;
    v53 = v49 / v50;
  }
  *(float *)(a1 + 168) = -v51;
  v56 = *(_QWORD *)(a1 + 80);
  *(float *)(a1 + 172) = -v52;
  *(float *)(a1 + 176) = -v53;
  if ( v56 == 0 )
    goto LABEL_48;
  v57 = *(_QWORD *)(a1 + 168);
  *(_DWORD *)(v56 + 124) = *(_DWORD *)(a1 + 176);
  *(_QWORD *)(v56 + 116) = v57;
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v58 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v13 = *(_QWORD *)(a1 + 56);
  *(float *)(a1 + 132) = v58;
  *(_DWORD *)(a1 + 136) = v59;
  *(_DWORD *)(a1 + 140) = v60;
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v61 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v13 = *(_QWORD *)(a1 + 40);
  *(float *)(a1 + 144) = v61;
  *(_DWORD *)(a1 + 148) = v62;
  *(_DWORD *)(a1 + 152) = v63;
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  v67 = v65;
  v68 = v66;
  v69 = v64 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 56);
  *(float *)&v152 = v69;
  *((float *)&v152 + 1) = v67 - v70;
  v153 = v68 - v71;
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  v148 = v74;
  v75 = v73;
  v76 = v72;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 == 0 )
    goto LABEL_48;
  v80 = v77;
  v81 = v78;
  v82 = v79;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  v86 = v83;
  v87 = v84;
  v88 = v85;
  v89 = v76 - v80;
  v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v92 = v87 - v91;
  v94 = v88 - v93;
  v95 = v86 - v90;
  *(float *)&v150 = -(float)((float)((float)(v75 - v81) * v94) - (float)((float)(v148 - v82) * v92));
  *((float *)&v150 + 1) = -(float)((float)((float)(v148 - v82) * v95) - (float)(v89 * v94));
  v151 = -(float)((float)(v89 * v92) - (float)((float)(v75 - v81) * v95));
  ((void (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&v152, &v150, 0);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v96 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v13 = *(_QWORD *)(a1 + 56);
  *(float *)(a1 + 156) = v96;
  *(_DWORD *)(a1 + 160) = v97;
  *(_DWORD *)(a1 + 164) = v98;
  if ( v13 == 0 )
    goto LABEL_48;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v102 = *(_DWORD **)v12;
  if ( *(_QWORD *)v12 == 0 )
    goto LABEL_48;
  v102[5] = v99;
  v102[6] = v100;
  v102[7] = v101;
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 == 0 )
    goto LABEL_48;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
  v107 = *(_DWORD **)v12;
  if ( *(_QWORD *)v12 == 0 )
    goto LABEL_48;
  v107[25] = v103;
  v107[26] = v104;
  v107[27] = v105;
  v107[28] = v106;
  v108 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v108, 0, 0);
  if ( (v13 & 1) != 0 )
  {
    if ( *(_QWORD *)v12 == 0 )
      goto LABEL_48;
    v109 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
             0,
             *(float *)(*(_QWORD *)v12 + 100LL),
             *(float *)(*(_QWORD *)v12 + 104LL),
             *(float *)(*(_QWORD *)v12 + 108LL),
             *(float *)(*(_QWORD *)v12 + 112LL));
    v13 = *(_QWORD *)(a1 + 48);
    v144 = v110;
    v145 = v111;
    v146 = LODWORD(v109);
    v149 = v112;
    if ( v13 == 0 )
      goto LABEL_48;
    *(long double *)&v113 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
    v114 = v113;
    v13 = *(_QWORD *)(a1 + 48);
    v114.n128_u32[1] = v115;
    v116 = v114;
    v116.n128_u32[2] = v117;
    v118 = v116;
    v118.n128_u32[3] = v119.n128_u32[0];
    v119.n128_u32[1] = v144;
    v120.n128_u64[0] = v119.n128_u64[0];
    v120.n128_u64[1] = __PAIR64__(v146, v145);
    v121 = vzip1q_s32(vtrn2q_s32(v119, v114), v114);
    v122 = vmulq_n_f32(v118, v149);
    v123 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v120, v116), v120));
    v124 = vmulq_f32(v120, vextq_s8(v120, vzip1q_s32(vzip1q_s32(v120, v113), v120), 0xCu));
    v125 = vuzp1q_s32(v121, v121);
    v126 = vzip1q_s32(v113, v123);
    v127 = vmulq_f32(v123, v121);
    v128 = vaddq_f32(v122, v124);
    v129 = vzip2q_s32(v125, v120);
    v130 = vsubq_f32(v122, v124);
    v131 = vaddq_f32(v128, v127);
    v131.n128_u32[3] = vsubq_f32(v130, v127).n128_u32[3];
    *(float32x4_t *)(a1 + 88) = vsubq_f32(
                                  v131,
                                  vmulq_f32(vextq_s8(v129, v129, 8u), vextq_s8(vzip1q_s32(v123, v126), v126, 8u)));
    if ( v13 == 0 )
      goto LABEL_48;
    v132 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
    v13 = *(_QWORD *)(a1 + 48);
    *(float *)(a1 + 104) = v132;
    *(_DWORD *)(a1 + 108) = v133;
    *(_DWORD *)(a1 + 112) = v134;
    if ( v13 == 0 )
      goto LABEL_48;
    *(float *)(a1 + 116) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v13, 0);
    *(_DWORD *)(a1 + 120) = v135;
    *(_DWORD *)(a1 + 124) = v136;
    *(_DWORD *)(a1 + 128) = v137;
  }
  v13 = *(_QWORD *)v12;
  if ( *(_QWORD *)v12 != 0 )
  {
    RootMotion_FinalIK_IKSolverTrigonometric__SetChain(
      v13,
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 56),
      a2);
    v13 = *(_QWORD *)(a1 + 80);
    if ( v13 != 0 )
    {
      result = RootMotion_FinalIK_IKSolver__Initiate(v13, a2, 0, v138, v139, v140, v141, v142);
      *(_BYTE *)(a1 + 72) = 1;
      return result;
    }
  }
LABEL_48:
  v143 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return RootMotion_FinalIK_Finger__FixTransforms(v143);
}


// ===== RootMotion.FinalIK.Finger :: public void FixTransforms()
// RVA 0x2E96DB4-0x2E96E80
__int64 __fastcall RootMotion_FinalIK_Finger__FixTransforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  v1 = result;
  if ( (byte_6E343DF[97] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[97] = 1;
  }
  if ( *(_BYTE *)(v1 + 72) != 0 && *(float *)(v1 + 16) > 0.0 )
  {
    v2 = *(_QWORD *)(v1 + 80);
    if ( v2 == 0 )
    {
LABEL_13:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_Finger__StoreDefaultLocalState(v5);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 440LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 448LL));
    v3 = *(_QWORD *)(v1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
    if ( (result & 1) != 0 )
    {
      v4 = *(_QWORD *)(v1 + 48);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v4,
          0,
          *(float *)(v1 + 104),
          *(float *)(v1 + 108),
          *(float *)(v1 + 112));
        if ( *(_QWORD *)(v1 + 48) != 0 )
          JUMPOUT(0x630165C);
      }
      goto LABEL_13;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public void StoreDefaultLocalState()
// RVA 0x2E96E80-0x2E96F38
void __fastcall RootMotion_FinalIK_Finger__StoreDefaultLocalState(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  float v5; // s0
  __int64 v6; // x0
  int v7; // s1
  int v8; // s2
  int v9; // s1
  int v10; // s2
  int v11; // s3
  __int64 v12; // x0

  if ( (byte_6E343DF[98] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[98] = 1;
  }
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 80);
    if ( v2 == 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 456LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 464LL));
    v3 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 48);
      if ( v4 != 0 )
      {
        v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v4, 0);
        v6 = *(_QWORD *)(a1 + 48);
        *(float *)(a1 + 104) = v5;
        *(_DWORD *)(a1 + 108) = v7;
        *(_DWORD *)(a1 + 112) = v8;
        if ( v6 != 0 )
        {
          *(float *)(a1 + 116) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                   v6,
                                   0);
          *(_DWORD *)(a1 + 120) = v9;
          *(_DWORD *)(a1 + 124) = v10;
          *(_DWORD *)(a1 + 128) = v11;
          return;
        }
      }
LABEL_12:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_Finger__Update(v12);
    }
  }
}


// ===== RootMotion.FinalIK.Finger :: public void Update(float masterWeight)
// RVA 0x2E96F38-0x2E974E4
__int64 __fastcall RootMotion_FinalIK_Finger__Update(__int64 result, float a2)
{
  __int64 v3; // x19
  float v4; // s11
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  int v8; // s0
  int v9; // s1
  int v10; // s2
  _DWORD *v11; // x8
  __int64 v12; // x0
  int v13; // s0
  int v14; // s1
  int v15; // s2
  int v16; // s3
  _DWORD *v17; // x8
  float *v18; // x8
  float v19; // s0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x0
  float v23; // s8
  float v24; // s9
  float v25; // s10
  long double v26; // q0
  float v27; // s1
  float v28; // s2
  int32x4_t v29; // q0
  unsigned __int32 v30; // s1
  unsigned __int32 v31; // s2
  float v32; // s3
  __int64 v33; // x8
  int32x4_t v34; // q4
  int8x16_t v35; // q6
  float32x4_t v36; // q7
  float32x4_t v37; // q3
  float32x4_t v38; // q5
  float32x4_t v39; // q16
  float32x4_t v40; // q2
  int8x16_t v41; // q0
  float32x4_t v42; // q1
  int8x16_t v43; // q4
  float32x4_t v44; // q2
  __int64 v45; // x20
  long double v46; // q0
  long double v47; // q1
  long double v48; // q2
  long double v49; // q3
  __int64 v50; // x20
  float *v51; // x8
  float v52; // s0
  float v53; // s5
  float v54; // s1
  float v55; // s4
  float v56; // s2
  float v57; // s7
  float v58; // s3
  float v59; // s16
  float v60; // s6
  float v61; // s22
  float v62; // s18
  float v63; // s17
  float v64; // s20
  float v65; // s21
  float v66; // s0
  float v67; // s1
  float v68; // s7
  float v69; // s0
  __int64 v70; // x0
  int v71; // s0
  __int64 v72; // x0
  __int64 v73; // x0
  float v74; // s0
  float v75; // s1
  float v76; // s2
  __int64 v77; // x0
  float v78; // s12
  float v79; // s13
  float v80; // s14
  float v81; // s0
  float v82; // s1
  float v83; // s2
  __int64 v84; // x0
  float v85; // s15
  float v86; // s8
  float v87; // s9
  long double v88; // q0
  float v89; // s1
  float v90; // s2
  long double v91; // q0
  float v92; // s2
  float v93; // s0
  __int64 v94; // x0
  __int64 v95; // x20
  float v96; // s12
  float v97; // s0
  float v98; // s1
  float v99; // s2
  __int64 v100; // x0
  float v101; // s8
  float v102; // s13
  float v103; // s9
  long double v104; // q0
  float v105; // s1
  float v106; // s2
  float v107; // s0
  float v108; // s1
  float v109; // s2
  float v110; // s3
  __int64 v111; // x0
  float v112; // s13
  float v113; // s14
  float v114; // s12
  float v115; // s15
  float v116; // s0
  float v117; // s1
  float v118; // s2
  float v119; // s3
  __int64 v120; // x0

  v3 = result;
  if ( (byte_6E343DF[99] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[99] = 1;
  }
  if ( *(_BYTE *)(v3 + 72) == 0 )
    return result;
  v4 = *(float *)(v3 + 16) * a2;
  if ( v4 <= 0.0 )
    return result;
  v5 = *(_QWORD *)(v3 + 80);
  if ( v5 == 0 )
    goto LABEL_44;
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(v3 + 64);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 88);
  v6 = *(_QWORD *)(v3 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(v3 + 64);
    if ( v7 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
    v11 = *(_DWORD **)(v3 + 80);
    if ( v11 == nullptr )
      goto LABEL_44;
    v11[5] = v8;
    v11[6] = v9;
    v11[7] = v10;
    v12 = *(_QWORD *)(v3 + 64);
    if ( v12 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
    v17 = *(_DWORD **)(v3 + 80);
    if ( v17 == nullptr )
      goto LABEL_44;
    v17[25] = v13;
    v17[26] = v14;
    v17[27] = v15;
    v17[28] = v16;
  }
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
    v18 = *(float **)(v3 + 80);
    if ( v18 == nullptr )
      goto LABEL_44;
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      v18[25],
      v18[26],
      v18[27],
      v18[28],
      *(float *)(v3 + 144),
      *(float *)(v3 + 148),
      *(float *)(v3 + 152));
    v22 = *(_QWORD *)(v3 + 32);
    if ( v22 == 0 )
      goto LABEL_44;
    v23 = v19;
    v24 = v20;
    v25 = v21;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v22, 0);
    v26 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
      0,
      v23,
      v24,
      v25,
      *(float *)&v26,
      v27,
      v28);
    v33 = *(_QWORD *)(v3 + 80);
    if ( v33 == 0 )
      goto LABEL_44;
    v34 = v29;
    v35 = *(int8x16_t *)(v33 + 100);
    v36 = v35;
    v37 = vmulq_n_f32(v35, v32);
    v34.n128_u32[1] = v30;
    v36.n128_u32[3] = HIDWORD(*(_QWORD *)(v33 + 100));
    v34.n128_u32[2] = v31;
    v38 = vzip1q_s32(v34, v34);
    v39 = vuzp1q_s32(v34, v34);
    v34.n128_u32[3] = v29.n128_u32[0];
    v38.n128_u32[0] = v31;
    v39.n128_u32[0] = v30;
    v40 = vextq_s8(vdupq_laneq_s32(v35, 3), v35, 4u);
    v35.n128_u32[3] = *(_QWORD *)(v33 + 108);
    v41 = vmulq_f32(v38, v36);
    v42 = vmulq_f32(v34, v40);
    v43 = vmulq_f32(v39, v35);
    v44 = vaddq_f32(vaddq_f32(v37, v42), vuzp2q_s32(vextq_s8(v41, v41, 4u), v41));
    v44.n128_u32[3] = vsubq_f32(vsubq_f32(v37, v42), v41).n128_u32[3];
    *(float32x4_t *)(v33 + 100) = vsubq_f32(v44, vzip2q_s32(vzip1q_s32(v43, vextq_s8(v43, v43, 0xCu)), v43));
  }
  v45 = *(_QWORD *)(v3 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) != 0 )
  {
    v50 = *(_QWORD *)(v3 + 48);
    if ( (float)(v4 * *(float *)(v3 + 20)) >= 1.0 )
    {
      v51 = *(float **)(v3 + 80);
      if ( v51 == nullptr || v50 == 0 )
        goto LABEL_44;
      v53 = *(float *)(v3 + 96);
      v52 = *(float *)(v3 + 100);
      v55 = v51[27];
      v54 = v51[28];
      v56 = v51[25];
      v57 = v51[26];
      v58 = *(float *)(v3 + 88);
      v59 = *(float *)(v3 + 92);
      v60 = v54 * v52;
      v61 = v56 * v53;
      v62 = (float)(v52 * v55) + (float)(v54 * v53);
      v63 = v57 * v59;
      v64 = (float)(v52 * v57) + (float)(v54 * v59);
      v65 = v58 * v55;
      v66 = (float)(v52 * v56) + (float)(v54 * v58);
      v67 = v57 * v53;
      v68 = v58 * v57;
      v69 = v66 + v67;
      *(float *)&v49 = (float)((float)(v60 - (float)(v56 * v58)) - v63) - (float)(v55 * v53);
      *(float *)&v48 = (float)((float)(v56 * v59) + v62) - v68;
      *(float *)&v47 = (float)(v65 + v64) - v61;
      *(float *)&v46 = v69 - (float)(v59 * v55);
    }
    else
    {
      if ( v50 == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v3 + 48), 0);
      if ( *(_QWORD *)(v3 + 80) == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
    }
    ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Transform__set_rotation)(
      v50,
      0,
      v46,
      v47,
      v48,
      v49);
  }
  v70 = *(_QWORD *)(v3 + 80);
  if ( v70 == 0 )
  {
LABEL_44:
    v120 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Finger___ctor(v120);
  }
  v71 = *(_DWORD *)(v3 + 20);
  *(float *)(v70 + 32) = v4;
  *(_DWORD *)(v70 + 96) = v71;
  result = RootMotion_FinalIK_IKSolver__Update(v70, 0);
  if ( *(_BYTE *)(v3 + 28) != 0 )
  {
    v72 = *(_QWORD *)(v3 + 40);
    if ( v72 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v72, 0);
      v73 = *(_QWORD *)(v3 + 32);
      if ( v73 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v73, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        v77 = *(_QWORD *)(v3 + 40);
        if ( v77 != 0 )
        {
          v78 = v74;
          v79 = v75;
          v80 = v76;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v77, 0);
          v84 = *(_QWORD *)(v3 + 32);
          if ( v84 != 0 )
          {
            v85 = v81;
            v86 = v82;
            v87 = v83;
            v88 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v84, 0);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
              0,
              v78,
              v79,
              v80,
              v85 - *(float *)&v88,
              v86 - v89,
              v87 - v90);
            ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
            if ( *(_QWORD *)(v3 + 80) != 0 )
            {
              v91 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
              ((void (__fastcall *)(long double, float))atan2f)(v91, v92);
              v94 = *(_QWORD *)(v3 + 40);
              if ( v94 != 0 )
              {
                v95 = *(_QWORD *)(v3 + 32);
                v96 = v93;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v94, 0);
                v100 = *(_QWORD *)(v3 + 32);
                if ( v100 != 0 )
                {
                  v101 = v97;
                  v102 = v98;
                  v103 = v99;
                  v104 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v100, 0);
                  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                    0,
                    v96 * 57.296,
                    v101 - *(float *)&v104,
                    v102 - v105,
                    v103 - v106);
                  v111 = *(_QWORD *)(v3 + 32);
                  if ( v111 != 0 )
                  {
                    v112 = v107;
                    v113 = v108;
                    v114 = v109;
                    v115 = v110;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v111, 0);
                    if ( v95 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                        v95,
                        0,
                        (float)((float)(v113 * v118) + (float)((float)(v115 * v116) + (float)(v112 * v119)))
                      - (float)(v114 * v117),
                        (float)((float)(v114 * v116) + (float)((float)(v115 * v117) + (float)(v113 * v119)))
                      - (float)(v112 * v118),
                        (float)((float)(v112 * v117) + (float)((float)(v115 * v118) + (float)(v114 * v119)))
                      - (float)(v113 * v116),
                        (float)((float)((float)(v115 * v119) - (float)(v112 * v116)) - (float)(v113 * v117))
                      - (float)(v114 * v118));
                      if ( *(_QWORD *)(v3 + 40) != 0 )
                        JUMPOUT(0x63014D8);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_44;
  }
  return result;
}


// ===== RootMotion.FinalIK.Finger :: public void .ctor()
// RVA 0x2E974E4-0x2E974F4
void __fastcall RootMotion_FinalIK_Finger___ctor(__int64 a1)
{
  __asm { FMOV            V0.2S, #1.0 }
  *(_QWORD *)(a1 + 16) = _D0;
  JUMPOUT(0x5238978);
}


