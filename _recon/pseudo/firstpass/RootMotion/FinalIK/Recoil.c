// ===== RootMotion.FinalIK.Recoil :: public bool get_isFinished()
// RVA 0x2EF28F4-0x2EF2918
bool __fastcall RootMotion_FinalIK_Recoil__get_isFinished(__int64 a1)
{
  return ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 156);
}


// ===== RootMotion.FinalIK.Recoil :: public void SetHandRotations(Quaternion leftHandRotation, Quaternion rightHandRotation)
// RVA 0x2EF2918-0x2EF2944
__int64 __fastcall RootMotion_FinalIK_Recoil__SetHandRotations(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  if ( *(_DWORD *)(result + 76) != 1 )
  {
    a2 = a6;
    a3 = a7;
    a4 = a8;
    a5 = a9;
  }
  *(_BYTE *)(result + 240) = 1;
  *(float *)(result + 224) = a2;
  *(float *)(result + 228) = a3;
  *(float *)(result + 232) = a4;
  *(float *)(result + 236) = a5;
  return result;
}


// ===== RootMotion.FinalIK.Recoil :: public void Fire(float magnitude)
// RVA 0x2EF2944-0x2EF2A88
float __fastcall RootMotion_FinalIK_Recoil__Fire(__int64 a1, float a2)
{
  float v4; // s0
  float32x2_t v5; // d9
  float v6; // s0
  float v7; // s8
  float v8; // s0
  float v9; // s3
  double v10; // d0
  __int64 v11; // x0
  float v12; // s0
  __int64 v13; // x20
  int v14; // s1
  int v15; // s2
  int v16; // s3
  int v17; // w8
  __int64 v18; // x21
  float v19; // s0
  __int64 v20; // x0
  bool v21; // nf
  float v22; // s0
  float result; // s0

  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
  v5.n64_u64[0] = *(unsigned __int64 *)(a1 + 100);
  v6 = (float)((float)(v4 * a2) * *(float *)(a1 + 96)) + a2;
  v7 = *(float *)(a1 + 108);
  *(float *)(a1 + 152) = v6;
  v8 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0).n128_f32[0];
  v9 = v7 * v8;
  v10 = vmul_f32(vmul_n_f32(v5, v8), vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
  v12 = ((float (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          v10,
          *((float *)&v10 + 1),
          v9 * 0.017453);
  v13 = *(_QWORD *)(a1 + 128);
  *(float *)(a1 + 192) = v12;
  *(_DWORD *)(a1 + 196) = v14;
  *(_DWORD *)(a1 + 200) = v15;
  *(_DWORD *)(a1 + 204) = v16;
  if ( v13 == 0 )
    goto LABEL_13;
  v17 = *(_DWORD *)(v13 + 24);
  if ( v17 >= 1 )
  {
    v18 = 0;
    while ( (unsigned int)v18 < v17 )
    {
      if ( *(_QWORD *)(v13 + 32 + 8 * v18) == 0 )
        goto LABEL_13;
      v11 = ((__int64 (*)(void))RootMotion_FinalIK_Recoil_RecoilOffset__Start)();
      v17 = *(_DWORD *)(v13 + 24);
      if ( (int)++v18 >= v17 )
        goto LABEL_7;
    }
LABEL_14:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v11);
    JUMPOUT(0x2EF2A88);
  }
LABEL_7:
  v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v20 = *(_QWORD *)(a1 + 88);
  v21 = v19 < *(float *)(a1 + 156);
  v22 = 1.0;
  if ( v21 )
    v22 = 0.0;
  *(float *)(a1 + 216) = v22;
  if ( v20 == 0 || (v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v20, 0)) == 0 )
  {
LABEL_13:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_14;
  *(float *)(a1 + 208) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(
                           v11 + 28LL * (*(_DWORD *)(v11 + 24) - 1) + 32,
                           0);
  result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 208);
  *(float *)(a1 + 156) = result;
  return result;
}


// ===== RootMotion.FinalIK.Recoil :: protected override void OnModifyOffset()
// RVA 0x2EF2B5C-0x2EF367C
void __fastcall RootMotion_FinalIK_Recoil__OnModifyOffset(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x20
  _QWORD *v13; // x20
  __int64 v14; // t1
  __int64 v15; // x22
  _QWORD *v16; // x0
  _QWORD *v17; // x8
  __int64 v18; // x1
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // t1
  __int64 v23; // x22
  _QWORD *v24; // x0
  __int64 v25; // x1
  float v26; // s0
  float v27; // s8
  float v28; // s0
  bool v29; // cc
  float v30; // s8
  float v31; // s0
  __int64 v32; // x20
  float v33; // s9
  float v34; // s0
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s4
  __int64 v39; // x20
  float v40; // s0
  int v41; // w8
  float v42; // s0
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x20
  __int64 v46; // x8
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  int32x4_t v50; // q0
  int8x16_t v51; // q1
  unsigned __int32 v52; // s2
  float v53; // s3
  __int64 v54; // x22
  int v55; // w8
  int8x16_t v56; // q4
  __int64 v57; // x24
  int8x16_t v58; // q2
  int8x16_t v59; // q3
  float32x4_t v60; // q5
  float32x4_t v61; // q6
  float32x4_t v62; // q16
  int8x16_t v63; // q5
  float32x4_t v64; // q6
  float32x4_t v65; // q6
  float32x4_t v66; // q0
  float32x4_t v67; // q0
  float v68; // s8
  float v69; // s9
  float v70; // s10
  __int64 v71; // x8
  __int64 v72; // x20
  __int64 v73; // x21
  float v74; // s11
  float v75; // s12
  float v76; // s13
  float v77; // s0
  __int64 primaryHandEffector; // x0
  __int64 v79; // x0
  int v80; // s1
  int v81; // s2
  int v82; // s3
  int8x16_t v83; // q4
  float32x4_t v84; // q5
  int32x4_t v85; // q1
  float32x4_t v86; // q3
  float32x4_t v87; // q6
  int8x16_t v88; // q1
  int8x16_t v89; // q3
  float32x4_t v90; // q5
  float *v91; // x8
  float v92; // s8
  float v93; // s9
  float32x4_t v94; // q5
  float v95; // s10
  float v96; // s11
  float32x4_t v97; // q16
  unsigned __int32 v98; // v0.s[3]
  float32x4_t v99; // q1
  long double v100; // q2
  long double v101; // q0
  float v102; // s1
  float v103; // s2
  long double v104; // q0
  float v105; // s1
  float v106; // s2
  float v107; // s3
  int32x4_t v108; // q0
  int32x4_t v109; // q4
  int8x16_t v110; // q6
  int v111; // w8
  unsigned __int32 v112; // s1
  float32x4_t v113; // q7
  unsigned __int32 v114; // s2
  float v115; // s3
  float32x4_t v116; // q5
  float32x4_t v117; // q17
  float32x4_t v118; // q4
  int8x16_t v119; // q5
  float32x4_t v120; // q7
  int8x16_t v121; // q6
  float32x4_t v122; // q17
  float32x4_t v123; // q7
  __int64 v124; // x0
  __int64 v125; // x0
  float v126; // s8
  float v127; // s1
  float v128; // s9
  float v129; // s2
  float v130; // s10
  float v131; // s3
  float v132; // s11
  __int64 secondaryHandEffector; // x0
  __int64 v134; // x0
  float v135; // s12
  float v136; // s1
  float v137; // s13
  float v138; // s2
  float v139; // s14
  __int64 v140; // x0
  __int64 v141; // x0
  long double v142; // q0
  float v143; // s1
  float v144; // s2
  float v145; // s8
  float v146; // s1
  float v147; // s9
  float v148; // s2
  float v149; // s10
  __int64 v150; // x0
  __int64 v151; // x0
  unsigned __int32 v152; // s1
  unsigned __int32 v153; // s2
  unsigned __int32 v154; // s3
  __int64 v155; // x0
  __int64 v156; // x0
  __n128 v157; // q0
  unsigned __int32 v158; // s3
  int32x4_t v159; // q6
  float32x4_t v160; // q4
  unsigned __int32 v161; // s2
  unsigned __int32 v162; // s1
  int32x4_t v163; // q2
  float32x4_t v164; // q1
  float32x4_t v165; // q3
  int32x4_t v166; // q7
  int32x4_t v167; // q2
  float32x4_t v168; // q0
  float32x4_t v169; // q1
  int8x16_t v170; // q3
  float32x4_t v171; // q6
  float32x4_t v172; // q4
  __int64 v173; // x0
  __int64 v174; // x0
  long double v175; // q0
  unsigned int v176; // s1
  float v177; // s2
  float v178; // s11
  __int64 v179; // x0
  float v180; // s12
  float32x2_t v181; // d13
  long double v182; // q0
  unsigned int v183; // s1
  float v184; // s2
  float v185; // s8
  __int64 v186; // x0
  __int64 v187; // x20
  float32x2_t v188; // d10
  float v189; // s14
  __int64 v190; // x0
  __int64 v191; // x0
  long double v192; // q0
  unsigned int v193; // s1
  float v194; // s2
  float v195; // s9
  __int64 v196; // x0
  float v197; // s1
  __int64 v198; // x20
  __int64 v199; // x8
  __int64 v200; // x9
  __int64 v201; // x9
  __int64 v202; // x0
  _DWORD *v203; // x20
  long double v204; // q0
  float v205; // s2
  float v206; // s10
  float v207; // s3
  float v208; // s11
  float v209; // s8
  float v210; // s1
  float v211; // s9
  long double v212; // q0
  float v213; // s3
  float v214; // s2
  float v215; // s1
  int v216; // s0
  int v217; // s1
  int v218; // s2
  __int64 v219; // x8
  __int64 v220; // x8
  __int64 v221; // x0
  float v222; // s9
  float v223; // s10
  float v224; // s8
  float v225; // s0
  float v226; // s1
  float v227; // s2
  __int64 v228; // x8
  __int64 v229; // x8
  __int64 v230; // x0
  float v231; // s8
  float v232; // s9
  float v233; // s10
  long double v234; // q0
  float v235; // s1
  float v236; // s2
  unsigned int v237; // [xsp+10h] [xbp+10h]
  unsigned int v238; // [xsp+20h] [xbp+20h]
  unsigned __int32 v239; // [xsp+30h] [xbp+30h]
  unsigned int v240; // [xsp+30h] [xbp+30h]
  unsigned __int32 v241; // [xsp+40h] [xbp+40h]
  unsigned int v242; // [xsp+40h] [xbp+40h]
  int32x4_t v243; // [xsp+50h] [xbp+50h]
  unsigned int v244; // [xsp+50h] [xbp+50h]
  long double v245; // [xsp+60h] [xbp+60h]
  unsigned __int32 v246; // [xsp+60h] [xbp+60h]
  unsigned int v247; // [xsp+60h] [xbp+60h]

  if ( (byte_6E343DF[578] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_Recoil_AfterAimIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_Recoil_AfterFBBIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[578] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 == 0 )
      goto LABEL_113;
    v4 = *(_QWORD *)(v3 + 64);
    if ( v4 == 0 )
      goto LABEL_113;
    v5 = *(_DWORD *)(v4 + 152);
    v6 = *(_QWORD *)(v4 + 144);
    *(_DWORD *)(a1 + 252) = v5;
    *(_QWORD *)(a1 + 244) = v6;
  }
  if ( *(_BYTE *)(a1 + 212) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
    {
      v8 = M_UnityEngine_Object_TypeInfo;
      v9 = *(_QWORD *)(a1 + 64);
      *(_BYTE *)(a1 + 212) = 1;
      if ( *(_DWORD *)(v8 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 64);
        if ( v10 == 0 )
          goto LABEL_113;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v10, 0, 0);
      }
      v11 = *(_QWORD *)(a1 + 40);
      if ( v11 == 0 )
        goto LABEL_113;
      v12 = *(_QWORD *)(v11 + 72);
      if ( v12 == 0 )
        goto LABEL_113;
      v14 = *(_QWORD *)(v12 + 64);
      v13 = (_QWORD *)(v12 + 64);
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v15,
        a1,
        M_Method_RootMotion_FinalIK_Recoil_AfterFBBIK__,
        0);
      v16 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v14, v15, 0);
      v17 = v16;
      if ( v16 != nullptr )
      {
        v18 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v16 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          goto LABEL_33;
        *v13 = v16;
        if ( *v16 != v18 )
          goto LABEL_33;
      }
      else
      {
        *v13 = 0;
      }
      ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v13, v16);
      v19 = *(_QWORD *)(a1 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
      {
        v20 = *(_QWORD *)(a1 + 56);
        if ( v20 == 0 )
          goto LABEL_113;
        v21 = *(_QWORD *)(v20 + 64);
        if ( v21 == 0 )
          goto LABEL_113;
        v22 = *(_QWORD *)(v21 + 64);
        v13 = (_QWORD *)(v21 + 64);
        v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v23,
          a1,
          M_Method_RootMotion_FinalIK_Recoil_AfterAimIK__,
          0);
        v24 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v22, v23, 0);
        v17 = v24;
        if ( v24 != nullptr )
        {
          v25 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v24 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          {
            *v13 = v24;
            if ( *v24 == v25 )
              goto LABEL_35;
          }
LABEL_33:
          ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v17);
        }
        *v13 = 0;
LABEL_35:
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v13, v17);
      }
    }
  }
  v26 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v27 = *(float *)(a1 + 156);
  if ( v26 >= v27 )
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    *(_OWORD *)(a1 + 136) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else
  {
    v28 = *(float *)(a1 + 124);
    v29 = v28 <= 0.0;
    if ( v28 <= 0.0 )
      v28 = 0.0;
    *(float *)(a1 + 124) = v28;
    if ( v29 )
    {
      *(_DWORD *)(a1 + 216) = 1065353216;
    }
    else
    {
      v30 = *(float *)(a1 + 216);
      v31 = v30
          + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0)
                  * (float)(1.0 / *(float *)(a1 + 124)));
      v27 = *(float *)(a1 + 156);
      *(float *)(a1 + 216) = fminf(v31, 1.0);
    }
    v32 = *(_QWORD *)(a1 + 88);
    v33 = *(float *)(a1 + 208);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    if ( v32 == 0 )
      goto LABEL_113;
    v35 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
            v32,
            0,
            v33 - (float)(v27 - v34));
    v36 = 1.0;
    v38 = *(float *)(a1 + 216);
    v37 = *(float *)(a1 + 220);
    v39 = *(_QWORD *)(a1 + 56);
    v40 = v35 * *(float *)(a1 + 152);
    v41 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v38 <= 1.0 )
      v36 = *(float *)(a1 + 216);
    v42 = v40 - v37;
    if ( v38 < 0.0 )
      v36 = 0.0;
    *(float *)(a1 + 220) = v37 + (float)(v42 * v36);
    if ( v41 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) == 0 )
      goto LABEL_59;
    v43 = *(_QWORD *)(a1 + 56);
    if ( v43 == 0 )
      goto LABEL_113;
    v44 = *(_QWORD *)(v43 + 64);
    if ( v44 == 0 )
      goto LABEL_113;
    v45 = *(_QWORD *)(v44 + 136);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) != 0
      && *(_BYTE *)(a1 + 72) == 0 )
    {
      v219 = *(_QWORD *)(a1 + 56);
      if ( v219 == 0 )
        goto LABEL_113;
      v220 = *(_QWORD *)(v219 + 64);
      if ( v220 == 0 )
        goto LABEL_113;
      v221 = *(_QWORD *)(v220 + 136);
      if ( v221 == 0 )
        goto LABEL_113;
      v222 = *(float *)(v220 + 24);
      v223 = *(float *)(v220 + 28);
      v224 = *(float *)(v220 + 20);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v221, 0);
      v228 = *(_QWORD *)(a1 + 40);
      if ( v228 == 0 )
        goto LABEL_113;
      v229 = *(_QWORD *)(v228 + 64);
      if ( v229 == 0 )
        goto LABEL_113;
      v230 = *(_QWORD *)(v229 + 16);
      if ( v230 == 0 )
        goto LABEL_113;
      v231 = v224 - v225;
      v232 = v222 - v226;
      v233 = v223 - v227;
      v234 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v230, 0);
      v49 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
              0,
              v231,
              v232,
              v233,
              *(float *)&v234,
              v235,
              v236);
    }
    else
    {
LABEL_59:
      v46 = *(_QWORD *)(a1 + 40);
      if ( v46 == 0 )
        goto LABEL_113;
      v47 = *(_QWORD *)(v46 + 64);
      if ( v47 == 0 )
        goto LABEL_113;
      v48 = *(_QWORD *)(v47 + 16);
      if ( v48 == 0 )
        goto LABEL_113;
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v48, 0);
    }
    v54 = *(_QWORD *)(a1 + 128);
    if ( v54 == 0 )
    {
LABEL_113:
      v49 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_114;
    }
    v55 = *(_DWORD *)(v54 + 24);
    if ( v55 >= 1 )
    {
      v56 = v51;
      v57 = 0;
      v56.n128_u32[1] = v52;
      v58 = *(int8x16_t *)(a1 + 192);
      v59 = vmulq_n_f32(v58, v53);
      v60 = v58;
      v56.n128_u32[2] = v50.n128_u32[0];
      v60.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 192));
      v61 = v56;
      v62 = v56;
      v61.n128_u32[3] = v51.n128_u32[0];
      v62.n128_u32[3] = v50.n128_u32[0];
      v63 = vmulq_f32(v60, v61);
      v64 = vextq_s8(vdupq_laneq_s32(v58, 3), v58, 4u);
      v58.n128_u32[3] = *(_QWORD *)(a1 + 200);
      v65 = vmulq_f32(v64, v62);
      v66 = vaddq_f32(
              vaddq_f32(vzip2q_s32(vzip1q_s32(v59, vextq_s8(v59, v59, 0xCu)), v59), v65),
              vuzp2q_s32(vextq_s8(v63, v63, 4u), v63));
      v66.n128_u32[3] = vsubq_f32(vsubq_f32(v59, v65), v63).n128_u32[3];
      v67 = vsubq_f32(v66, vmulq_f32(v58, vextq_s8(vextq_s8(v56, v56, 0xCu), v56, 8u)));
      v68 = v67.n128_f32[2];
      v69 = v67.n128_f32[1];
      v70 = v67.n128_f32[3];
      v245 = *(long double *)&v67;
      while ( (unsigned int)v57 < v55 )
      {
        v71 = *(_QWORD *)(a1 + 40);
        if ( v71 == 0 )
          goto LABEL_113;
        v72 = *(_QWORD *)(v54 + 32 + 8 * v57);
        v73 = *(_QWORD *)(v71 + 72);
        v74 = *(float *)(a1 + 220);
        v75 = *(float *)(a1 + 208);
        v76 = *(float *)(a1 + 156);
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        if ( v72 == 0 )
          goto LABEL_113;
        v49 = ((__int64 (__fastcall *)(__int64, __int64, float, long double, float, float, float, float, float))RootMotion_FinalIK_Recoil_RecoilOffset__Apply)(
                v72,
                v73,
                v68,
                v245,
                v69,
                v70,
                v74,
                v75,
                v76 - v77);
        v55 = *(_DWORD *)(v54 + 24);
        if ( (int)++v57 >= v55 )
          goto LABEL_70;
      }
LABEL_114:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v49);
      JUMPOUT(0x2EF367C);
    }
LABEL_70:
    if ( *(_BYTE *)(a1 + 240) == 0 )
    {
      primaryHandEffector = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
      if ( primaryHandEffector == 0 )
        goto LABEL_113;
      v79 = *(_QWORD *)(primaryHandEffector + 16);
      if ( v79 == 0 )
        goto LABEL_113;
      *(float *)(a1 + 224) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v79, 0);
      *(_DWORD *)(a1 + 228) = v80;
      *(_DWORD *)(a1 + 232) = v81;
      *(_DWORD *)(a1 + 236) = v82;
    }
    *(_BYTE *)(a1 + 240) = 0;
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    v50.n128_u64[0] = *(_QWORD *)(a1 + 196);
    v83 = *(int8x16_t *)(a1 + 224);
    v84 = v83;
    v85 = vuzp2q_s32(v50, vzip1q_s32(v50, v50));
    v84.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 224));
    v86 = v85;
    v86.n128_u32[1] = *(_DWORD *)(a1 + 192);
    v87 = v86;
    v86.n128_u32[3] = v85.n128_u32[2];
    v88 = vmulq_n_f32(v83, *(float *)(a1 + 204));
    v87.n128_u32[3] = v86.n128_u32[1];
    v89 = vmulq_f32(v86, v84);
    v90 = vextq_s8(vdupq_laneq_s32(v83, 3), v83, 4u);
    v83.n128_u32[3] = *(_QWORD *)(a1 + 232);
    v91 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    v92 = *v91;
    v93 = v91[1];
    v94 = vmulq_f32(v87, v90);
    v95 = v91[2];
    v96 = v91[3];
    v97.n128_u64[0] = v50.n128_u64[0];
    v97.n128_u32[2] = *(_DWORD *)(a1 + 192);
    v97.n128_u32[3] = v50.n128_u32[1];
    v98 = vsubq_f32(vsubq_f32(v88, v94), v89).n128_u32[3];
    v99 = vaddq_f32(
            vaddq_f32(vuzp2q_s32(vextq_s8(v88, v88, 4u), v88), v94),
            vzip2q_s32(vzip1q_s32(v89, vextq_s8(v89, v89, 0xCu)), v89));
    v99.n128_u32[3] = v98;
    v100 = COERCE_LONG_DOUBLE(vsubq_f32(v99, vmulq_f32(v97, v83)));
    v101 = ((long double (__fastcall *)(_QWORD, float, float, long double, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
             0,
             *((float *)&v100 + 1),
             *((float *)&v100 + 2),
             v100,
             *((float *)&v100 + 3),
             *(float *)(a1 + 112),
             *(float *)(a1 + 116),
             *(float *)(a1 + 120));
    v104 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
             0,
             *(float *)&v101 * 0.017453,
             v102 * 0.017453,
             v103 * 0.017453);
    *(long double *)&v108 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                              0,
                              v92,
                              v93,
                              v95,
                              v96,
                              *(float *)&v104,
                              v105,
                              v106,
                              v107);
    v109 = v108;
    v110 = *(int8x16_t *)(a1 + 224);
    v111 = *(unsigned __int8 *)(a1 + 80);
    *(_DWORD *)(a1 + 136) = v108.n128_u32[0];
    *(_DWORD *)(a1 + 140) = v112;
    v113 = v110;
    *(_DWORD *)(a1 + 144) = v114;
    *(float *)(a1 + 148) = v115;
    v109.n128_u32[1] = v112;
    v113.n128_u32[3] = v110.n128_u32[1];
    v109.n128_u32[2] = v114;
    v116 = vzip1q_s32(v109, v109);
    v117 = vuzp1q_s32(v109, v109);
    v109.n128_u32[3] = v108.n128_u32[0];
    v116.n128_u32[0] = v114;
    v117.n128_u32[0] = v112;
    v118 = vmulq_f32(v109, vextq_s8(vdupq_laneq_s32(v110, 3), v110, 4u));
    v119 = vmulq_f32(v116, v113);
    v120 = vmulq_n_f32(v110, v115);
    v110.n128_u32[3] = v110.n128_u32[2];
    v121 = vmulq_f32(v117, v110);
    v122 = vaddq_f32(v120, v118);
    v118.n128_u32[3] = vsubq_f32(vsubq_f32(v120, v118), v119).n128_u32[3];
    v123 = vaddq_f32(v122, vuzp2q_s32(vextq_s8(v119, v119, 4u), v119));
    v123.n128_u32[3] = v118.n128_u32[3];
    *(float32x4_t *)(a1 + 160) = vsubq_f32(v123, vzip2q_s32(vzip1q_s32(v121, vextq_s8(v121, v121, 0xCu)), v121));
    if ( v111 != 0 )
    {
      v124 = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
      if ( v124 == 0 )
        goto LABEL_113;
      v125 = *(_QWORD *)(v124 + 16);
      if ( v125 == 0 )
        goto LABEL_113;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v125, 0);
      v126 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      v128 = v127;
      v130 = v129;
      v132 = v131;
      secondaryHandEffector = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
      if ( secondaryHandEffector == 0 )
        goto LABEL_113;
      v134 = *(_QWORD *)(secondaryHandEffector + 16);
      if ( v134 == 0 )
        goto LABEL_113;
      v135 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v134, 0);
      v137 = v136;
      v139 = v138;
      v140 = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
      if ( v140 == 0 )
        goto LABEL_113;
      v141 = *(_QWORD *)(v140 + 16);
      if ( v141 == 0 )
        goto LABEL_113;
      v142 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v141, 0);
      v145 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
               0,
               v126,
               v128,
               v130,
               v132,
               v135 - *(float *)&v142,
               v137 - v143,
               v139 - v144);
      v147 = v146;
      v149 = v148;
      v150 = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
      if ( v150 == 0 )
        goto LABEL_113;
      v151 = *(_QWORD *)(v150 + 16);
      if ( v151 == 0 )
        goto LABEL_113;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v151, 0);
      *(long double *)&v243 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      v246 = v152;
      v239 = v154;
      v241 = v153;
      v155 = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
      if ( v155 == 0 )
        goto LABEL_113;
      v156 = *(_QWORD *)(v155 + 16);
      if ( v156 == 0 )
        goto LABEL_113;
      v157 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v156, 0);
      v157.n128_u32[1] = v158;
      v159 = v243;
      v159.n128_u32[1] = v239;
      v160 = vextq_s8(vdupq_lane_s32((int32x2_t)v157.n128_u64[0], 1), v157, 4u);
      v157.n128_u32[2] = v161;
      v159.n128_u32[2] = v241;
      v160.n128_u32[1] = v162;
      v163 = vextq_s8(v157, v157, 4u);
      v164 = vdupq_lane_s32((int32x2_t)__PAIR64__(v246, v239), 0);
      v157.n128_u32[3] = v158;
      v165 = v159;
      v166 = v159;
      v159.n128_u32[0] = v246;
      v164.n128_u32[1] = v246;
      v165.n128_u32[3] = v243.n128_u32[0];
      v166.n128_u32[2] = v246;
      v167 = vuzp2q_s32(v163, vdupq_lane_s32((int32x2_t)v160.n128_u64[0], 1));
      v168 = vmulq_f32(v164, v157);
      v169 = vmulq_f32(v165, v160);
      v170 = vuzp1q_s32(v159, v166);
      v171 = vmulq_f32(v170, v167);
      v172 = vaddq_f32(vaddq_f32(v168, v169), v171);
      v172.n128_u32[3] = vsubq_f32(vsubq_f32(v168, v169), v171).n128_u32[3];
      *(float32x4_t *)(a1 + 176) = vsubq_f32(
                                     v172,
                                     vmulq_f32(
                                       vextq_s8(vextq_s8(v170, v170, 0xCu), v170, 8u),
                                       vrev64q_s32(vuzp1q_s32(v167, vzip1q_s32(v167, v167)))));
      v173 = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
      if ( v173 == 0 )
        goto LABEL_113;
      v174 = *(_QWORD *)(v173 + 16);
      if ( v174 == 0 )
        goto LABEL_113;
      v175 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v174, 0);
      v244 = v176;
      v247 = LODWORD(v175);
      v178 = v177;
      v179 = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
      if ( v179 == 0 )
        goto LABEL_113;
      v180 = *(float *)(v179 + 76);
      v181.n64_u64[0] = *(unsigned __int64 *)(v179 + 68);
      v182 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
               0,
               *(float *)(a1 + 160),
               *(float *)(a1 + 164),
               *(float *)(a1 + 168),
               *(float *)(a1 + 172),
               v145,
               v147,
               v149);
      v240 = v183;
      v242 = LODWORD(v182);
      v185 = v184;
      v186 = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
      if ( v186 == 0 )
        goto LABEL_113;
      v187 = v186;
      v188.n64_u64[0] = *(unsigned __int64 *)(v186 + 68);
      v189 = *(float *)(v186 + 76);
      v190 = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
      if ( v190 == 0 )
        goto LABEL_113;
      v191 = *(_QWORD *)(v190 + 16);
      if ( v191 == 0 )
        goto LABEL_113;
      v192 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v191, 0);
      v237 = v193;
      v238 = LODWORD(v192);
      v195 = v194;
      v196 = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
      if ( v196 == 0 )
        goto LABEL_113;
      v197 = v189 + (float)((float)((float)(v178 + v180) + v185) - (float)(v195 + *(float *)(v196 + 76)));
      *(float32x2_t *)(v187 + 68) = vadd_f32(
                                      v188,
                                      vsub_f32(
                                        vadd_f32(
                                          vadd_f32((float32x2_t)__PAIR64__(v244, v247), v181),
                                          (float32x2_t)__PAIR64__(v240, v242)),
                                        vadd_f32((float32x2_t)__PAIR64__(v237, v238), *(float32x2_t *)(v196 + 68))));
      *(float *)(v187 + 76) = v197;
    }
    v198 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v198, 0, 0) & 1) != 0
      && *(_BYTE *)(a1 + 72) != 0 )
    {
      v199 = *(_QWORD *)(a1 + 56);
      if ( v199 != 0 )
      {
        v200 = *(_QWORD *)(a1 + 40);
        if ( v200 != 0 )
        {
          v201 = *(_QWORD *)(v200 + 64);
          if ( v201 != 0 )
          {
            v202 = *(_QWORD *)(v201 + 16);
            if ( v202 != 0 )
            {
              v203 = *(_DWORD **)(v199 + 64);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v202, 0);
              v204 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
              v206 = v205;
              v208 = v207;
              v209 = *(float *)&v204;
              v211 = v210;
              v212 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                       0,
                       *(float *)(a1 + 136),
                       *(float *)(a1 + 140),
                       *(float *)(a1 + 144),
                       *(float *)(a1 + 148));
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                (float)((float)(v211 * v214) + (float)((float)(v208 * *(float *)&v212) + (float)(v209 * v213)))
              - (float)(v206 * v215),
                (float)((float)(v206 * *(float *)&v212) + (float)((float)(v208 * v215) + (float)(v211 * v213)))
              - (float)(v209 * v214),
                (float)((float)(v209 * v215) + (float)((float)(v208 * v214) + (float)(v206 * v213)))
              - (float)(v211 * *(float *)&v212),
                (float)((float)((float)(v208 * v213) - (float)(v209 * *(float *)&v212)) - (float)(v211 * v215))
              - (float)(v206 * v214),
                *(float *)(a1 + 244),
                *(float *)(a1 + 248),
                *(float *)(a1 + 252));
              if ( v203 != nullptr )
              {
                v203[36] = v216;
                v203[37] = v217;
                v203[38] = v218;
                return;
              }
            }
          }
        }
      }
      goto LABEL_113;
    }
  }
}


// ===== RootMotion.FinalIK.Recoil :: private Transform get_primaryHand()
// RVA 0x2EF3854-0x2EF3870
__int64 __fastcall RootMotion_FinalIK_Recoil__get_primaryHand(__int64 a1)
{
  __int64 primaryHandEffector; // x0
  __int64 v3; // x0

  primaryHandEffector = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
  if ( primaryHandEffector != 0 )
    return *(_QWORD *)(primaryHandEffector + 16);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Recoil__get_secondaryHand(v3);
}


// ===== RootMotion.FinalIK.Recoil :: private Transform get_secondaryHand()
// RVA 0x2EF3870-0x2EF388C
__int64 __fastcall RootMotion_FinalIK_Recoil__get_secondaryHand(__int64 a1)
{
  __int64 secondaryHandEffector; // x0
  __int64 v3; // x0

  secondaryHandEffector = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
  if ( secondaryHandEffector != 0 )
    return *(_QWORD *)(secondaryHandEffector + 16);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Recoil__get_primaryHandEffector(v3);
}


// ===== RootMotion.FinalIK.Recoil :: private IKEffector get_primaryHandEffector()
// RVA 0x2EF388C-0x2EF38D0
__int64 __fastcall RootMotion_FinalIK_Recoil__get_primaryHandEffector(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v1 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(a1 + 76) != 0 )
  {
    if ( v1 != 0 )
    {
      v2 = *(_QWORD *)(v1 + 72);
      if ( v2 != 0 )
        return RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v2);
    }
  }
  else if ( v1 != 0 )
  {
    v4 = *(_QWORD *)(v1 + 72);
    if ( v4 != 0 )
      return RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v4);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Recoil__get_secondaryHandEffector(v5);
}


// ===== RootMotion.FinalIK.Recoil :: private IKEffector get_secondaryHandEffector()
// RVA 0x2EF38D0-0x2EF3914
__int64 __fastcall RootMotion_FinalIK_Recoil__get_secondaryHandEffector(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v1 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(a1 + 76) != 0 )
  {
    if ( v1 != 0 )
    {
      v2 = *(_QWORD *)(v1 + 72);
      if ( v2 != 0 )
        return RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v2);
    }
  }
  else if ( v1 != 0 )
  {
    v4 = *(_QWORD *)(v1 + 72);
    if ( v4 != 0 )
      return RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v4);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_Recoil__AfterFBBIK(v5);
}


// ===== RootMotion.FinalIK.Recoil :: private void AfterFBBIK()
// RVA 0x2EF3914-0x2EF3A9C
void __fastcall RootMotion_FinalIK_Recoil__AfterFBBIK(__int64 a1)
{
  __int64 primaryHandEffector; // x0
  __int64 v3; // x0
  __int64 secondaryHandEffector; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s4
  float v13; // s7
  float v14; // s5
  float v15; // s6
  __int64 v16; // x20
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E343DF[579] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[579] = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 156) )
  {
    primaryHandEffector = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
    if ( primaryHandEffector == 0 )
      goto LABEL_20;
    v3 = *(_QWORD *)(primaryHandEffector + 16);
    if ( v3 == 0 )
      goto LABEL_20;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
      v3,
      0,
      *(float *)(a1 + 160),
      *(float *)(a1 + 164),
      *(float *)(a1 + 168),
      *(float *)(a1 + 172));
    if ( *(_BYTE *)(a1 + 80) != 0 )
    {
      secondaryHandEffector = RootMotion_FinalIK_Recoil__get_secondaryHandEffector(a1);
      if ( secondaryHandEffector != 0 )
      {
        v5 = *(_QWORD *)(secondaryHandEffector + 16);
        v6 = RootMotion_FinalIK_Recoil__get_primaryHandEffector(a1);
        if ( v6 != 0 )
        {
          v7 = *(_QWORD *)(v6 + 16);
          if ( v7 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
            if ( v5 != 0 )
            {
              v12 = *(float *)(a1 + 176);
              v13 = *(float *)(a1 + 180);
              v15 = *(float *)(a1 + 184);
              v14 = *(float *)(a1 + 188);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                v5,
                0,
                (float)((float)((float)(v8 * v14) + (float)(v11 * v12)) + (float)(v9 * v15)) - (float)(v10 * v13),
                (float)((float)(v10 * v12) + (float)((float)(v9 * v14) + (float)(v11 * v13))) - (float)(v8 * v15),
                (float)((float)(v8 * v13) + (float)((float)(v10 * v14) + (float)(v11 * v15))) - (float)(v9 * v12),
                (float)((float)((float)(v11 * v14) - (float)(v8 * v12)) - (float)(v9 * v13)) - (float)(v10 * v15));
              goto LABEL_12;
            }
          }
        }
      }
LABEL_20:
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_Recoil__AfterAimIK(v25);
      return;
    }
  }
LABEL_12:
  if ( *(_BYTE *)(a1 + 72) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
    {
      v23 = *(_QWORD *)(a1 + 64);
      if ( v23 != 0 )
      {
        v24 = *(_QWORD *)(v23 + 64);
        if ( v24 != 0 )
        {
          RootMotion_FinalIK_IKSolver__Update(v24, 0, v17, v18, v19, v20, v21, v22);
          return;
        }
      }
      goto LABEL_20;
    }
  }
}


// ===== RootMotion.FinalIK.Recoil :: private void AfterAimIK()
// RVA 0x2EF3A9C-0x2EF3B58
__int64 __fastcall RootMotion_FinalIK_Recoil__AfterAimIK(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0

  v1 = result;
  if ( (byte_6E343DF[580] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[580] = 1;
  }
  if ( *(_BYTE *)(v1 + 72) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 56);
    if ( v2 == 0 || (v3 = *(_QWORD *)(v2 + 64)) == 0 )
    {
LABEL_14:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_Recoil__OnDestroy(v14);
    }
    v4 = *(_QWORD *)(v1 + 244);
    *(_DWORD *)(v3 + 152) = *(_DWORD *)(v1 + 252);
    *(_QWORD *)(v3 + 144) = v4;
    if ( *(_BYTE *)(v1 + 72) != 0 )
    {
      v5 = *(_QWORD *)(v1 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
      if ( (result & 1) != 0 )
      {
        v12 = *(_QWORD *)(v1 + 64);
        if ( v12 != 0 )
        {
          v13 = *(_QWORD *)(v12 + 64);
          if ( v13 != 0 )
            return RootMotion_FinalIK_IKSolver__Update(v13, 0, v6, v7, v8, v9, v10, v11);
        }
        goto LABEL_14;
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Recoil :: protected override void OnDestroy()
// RVA 0x2EF3B58-0x2EF3D54
__int64 __fastcall RootMotion_FinalIK_Recoil__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  _QWORD *v10; // x8
  __int64 v11; // x1
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x20
  _QWORD *v15; // x20
  __int64 v16; // t1
  __int64 v17; // x22
  _QWORD *v18; // x0
  __int64 v19; // x1
  __int64 v20; // x0

  if ( (byte_6E343DF[581] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_Recoil_AfterAimIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_Recoil_AfterFBBIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[581] = 1;
  }
  RootMotion_FinalIK_OffsetModifier__OnDestroy(a1);
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 212) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 == 0 )
      goto LABEL_26;
    v5 = *(_QWORD *)(v4 + 72);
    if ( v5 == 0 )
      goto LABEL_26;
    v7 = *(_QWORD *)(v5 + 64);
    v6 = (_QWORD *)(v5 + 64);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_Recoil_AfterFBBIK__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
    v10 = v9;
    if ( v9 != nullptr )
    {
      v11 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v9 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v10);
      *v6 = v9;
      if ( *v9 != v11 )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v10);
    }
    else
    {
      *v6 = 0;
    }
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v6, v9);
    v12 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
    if ( (result & 1) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 56);
      if ( v13 != 0 )
      {
        v14 = *(_QWORD *)(v13 + 64);
        if ( v14 != 0 )
        {
          v16 = *(_QWORD *)(v14 + 64);
          v15 = (_QWORD *)(v14 + 64);
          v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
            v17,
            a1,
            M_Method_RootMotion_FinalIK_Recoil_AfterAimIK__,
            0);
          v18 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v16, v17, 0);
          v10 = v18;
          if ( v18 != nullptr )
          {
            v19 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
            if ( *v18 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
              return ((__int64 (__fastcall *)(_QWORD))unk_2D83F60)(v10);
            *v15 = v18;
            if ( *v18 != v19 )
              return ((__int64 (__fastcall *)(_QWORD))unk_2D83F60)(v10);
          }
          else
          {
            *v15 = 0;
          }
          JUMPOUT(0x2D838E4);
        }
      }
LABEL_26:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_Recoil___ctor(v20);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Recoil :: public void .ctor()
// RVA 0x2EF3D54-0x2EF3DE0
void __fastcall RootMotion_FinalIK_Recoil___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8
  __int128 *v4; // x8
  __int128 v5; // q0

  v2 = byte_6E343DF[5];
  *(_BYTE *)(a1 + 80) = 1;
  *(_DWORD *)(a1 + 96) = 1036831949;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v3 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v4 = *(__int128 **)(v3 + 184);
  *(_QWORD *)(a1 + 152) = 0xBF8000003F800000LL;
  *(_DWORD *)(a1 + 208) = 1065353216;
  v5 = *v4;
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_OWORD *)(a1 + 224) = v5;
  JUMPOUT(0x62F49EC);
}


// ===== Recoil.RecoilOffset :: public void Start()
// RVA 0x2EF2A88-0x2EF2B5C
__int64 __fastcall RootMotion_FinalIK_Recoil_RecoilOffset__Start(__int64 result)
{
  float v1; // s0
  float32x2_t *v2; // x19
  float32x2_t v3; // d9
  float v4; // s8
  float v5; // s2
  float32x2_t v6; // d0
  float v7; // s10
  float v8; // [xsp+0h] [xbp+0h]
  float v9; // [xsp+0h] [xbp+0h]

  v1 = *(float *)(result + 28);
  if ( v1 > 0.0 )
  {
    v2 = (float32x2_t *)result;
    v3.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(result + 60), v1).n64_u64[0];
    v4 = v1 * *(float *)(result + 68);
    v5 = *(float *)(result + 32);
    if ( byte_6E343DF[147] == 0 )
    {
      v8 = *(float *)(result + 32);
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v5 = v8;
      byte_6E343DF[147] = 1;
    }
    v6.n64_u64[0] = vmul_f32(v3, v3).n64_u64[0];
    v7 = (float)(v4 * v4) + vaddv_f32(v6);
    if ( v7 > (float)(v5 * v5) )
    {
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v9 = v5;
        result = ((__int64 (*)(void))unk_2D83AB4)();
        v5 = v9;
      }
      v6.n64_f32[0] = sqrtf(v7);
      v3.n64_u64[0] = vmul_n_f32(vdiv_f32(v3, vdup_lane_s32(v6, 0)), v5).n64_u64[0];
      v4 = v5 * (float)(v4 / v6.n64_f32[0]);
    }
    v2[6].n64_u64[0] = v3.n64_u64[0];
    v2[7].n64_f32[0] = v4;
  }
  return result;
}


// ===== Recoil.RecoilOffset :: public void Apply(IKSolverFullBodyBiped solver, Quaternion rotation, float masterWeight, float length, float timeLeft)
// RVA 0x2EF367C-0x2EF3854
void __fastcall RootMotion_FinalIK_Recoil_RecoilOffset__Apply(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v18; // s1
  __int64 v19; // x8
  float32x2_t v20; // d3
  float32x2_t v21; // d0
  unsigned __int64 v22; // d0
  float v23; // s1
  float v24; // s4
  float v25; // s5
  float v26; // s6
  long double v27; // q0
  float v28; // s12
  float v29; // s1
  float v30; // s13
  float v31; // s2
  float v32; // s14
  __int64 Effector; // x0
  float v34; // s0
  float v35; // s1
  __int64 v36; // x21
  float v37; // s2
  int v38; // w8
  __int64 v39; // x22
  __int64 v40; // x24
  float v41; // s0
  unsigned __int64 v42; // d1
  float v43; // s0
  __int64 v44; // x0

  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v18 = 1.0;
  v19 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v20.n64_u64[0] = *(unsigned __int64 *)v19;
  if ( (float)(a9 / a8) <= 1.0 )
    v18 = a9 / a8;
  v21.n64_u64[0] = vsub_f32(*(float32x2_t *)(a1 + 48), v20).n64_u64[0];
  if ( (float)(a9 / a8) < 0.0 )
    v18 = 0.0;
  v22 = vadd_f32(v20, vmul_n_f32(v21, v18)).n64_u64[0];
  v23 = *(float *)(v19 + 8) + (float)(v18 * (float)(*(float *)(a1 + 56) - *(float *)(v19 + 8)));
  v24 = *(float *)(a1 + 16) * a7;
  v25 = *(float *)(a1 + 20) * a7;
  v26 = *(float *)(a1 + 24) * a7;
  *(_QWORD *)(a1 + 48) = v22;
  *(float *)(a1 + 56) = v23;
  v27 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a3,
          a4,
          a5,
          a6,
          v24,
          v25,
          v26);
  v28 = *(float *)&v27;
  v30 = v29;
  v32 = v31;
  v34 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a3,
          a4,
          a5,
          a6,
          *(float *)(a1 + 48),
          *(float *)(a1 + 52),
          *(float *)(a1 + 56));
  v36 = *(_QWORD *)(a1 + 40);
  *(float *)(a1 + 60) = v28 + v34;
  *(float *)(a1 + 64) = v30 + v35;
  *(float *)(a1 + 68) = v32 + v37;
  if ( v36 == 0 )
  {
LABEL_16:
    Effector = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Effector);
    RootMotion_FinalIK_Recoil__get_primaryHand(v44);
    return;
  }
  v38 = *(_DWORD *)(v36 + 24);
  if ( v38 >= 1 )
  {
    v39 = 0;
    while ( (unsigned int)v39 < v38 )
    {
      v40 = *(_QWORD *)(v36 + 32 + 8 * v39);
      if ( v40 == 0 )
        goto LABEL_16;
      if ( a2 == 0 )
        goto LABEL_16;
      Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, *(_DWORD *)(v40 + 16));
      if ( Effector == 0 )
        goto LABEL_16;
      v41 = *(float *)(v40 + 20);
      ++v39;
      v42 = vadd_f32(*(float32x2_t *)(Effector + 68), vmul_n_f32(*(float32x2_t *)(a1 + 60), v41)).n64_u64[0];
      v43 = *(float *)(Effector + 76) + (float)(*(float *)(a1 + 68) * v41);
      *(_QWORD *)(Effector + 68) = v42;
      *(float *)(Effector + 76) = v43;
      v38 = *(_DWORD *)(v36 + 24);
      if ( (int)v39 >= v38 )
        return;
    }
    goto LABEL_17;
  }
}


// ===== Recoil.RecoilOffset :: public void .ctor()
// RVA 0x2EF3DE0-0x2EF3DF4
void __fastcall RootMotion_FinalIK_Recoil_RecoilOffset___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 28) = 0x3E4CCCCD3F800000LL;
  JUMPOUT(0x5238978);
}


// ===== Recoil.RecoilOffset.EffectorLink :: public void .ctor()
// RVA 0x2EF3DF4-0x2EF3DFC
void RootMotion_FinalIK_Recoil_RecoilOffset_EffectorLink___ctor()
{
  JUMPOUT(0x5238978);
}


