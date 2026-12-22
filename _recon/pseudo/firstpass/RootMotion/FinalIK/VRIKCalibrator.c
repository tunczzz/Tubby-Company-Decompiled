// ===== RootMotion.FinalIK.VRIKCalibrator :: public static void RecalibrateScale(VRIK ik, VRIKCalibrator.CalibrationData data, VRIKCalibrator.Settings settings)
// RVA 0x2EF4558-0x2EF456C
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__RecalibrateScale(
        long double a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x30

  if ( a4 != 0 )
  {
    LODWORD(a1) = *(_DWORD *)(a4 + 16);
  }
  else
  {
    *(&a10 - 2) = v10;
    ((void (*)(void))unk_2D83BE0)();
  }
  return RootMotion_FinalIK_VRIKCalibrator__RecalibrateScale_0(a1);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static void RecalibrateScale(VRIK ik, VRIKCalibrator.CalibrationData data, float scaleMlp)
// RVA 0x2EF456C-0x2EF45B4
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__RecalibrateScale_0(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  int v6; // s1
  __int64 v7; // x0

  result = ((__int64 (*)(void))RootMotion_FinalIK_VRIKCalibrator__CalibrateScale_0)();
  if ( a1 != 0
    && (v5 = *(_QWORD *)(a1 + 64)) != 0
    && (result = *(_QWORD *)(v5 + 16)) != 0
    && (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0), a2 != 0) )
  {
    *(_DWORD *)(a2 + 16) = v6;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return RootMotion_FinalIK_VRIKCalibrator__CalibrateScale_0(v7);
  }
  return result;
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: private static void CalibrateScale(VRIK ik, float scaleMlp = 1)
// RVA 0x2EF45B4-0x2EF4694
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateScale_0(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0

  if ( a1 != 0 )
  {
    v1 = *(_QWORD *)(a1 + 72);
    if ( v1 != 0 )
    {
      v3 = *(_QWORD *)(v1 + 232);
      if ( v3 != 0 )
      {
        v4 = *(_QWORD *)(v3 + 72);
        if ( v4 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
          v5 = *(_QWORD *)(a1 + 64);
          if ( v5 != 0 )
          {
            v6 = *(_QWORD *)(v5 + 16);
            if ( v6 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
              v7 = *(_QWORD *)(a1 + 64);
              if ( v7 != 0 )
              {
                v8 = *(_QWORD *)(v7 + 56);
                if ( v8 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
                  v9 = *(_QWORD *)(a1 + 64);
                  if ( v9 != 0 )
                  {
                    v10 = *(_QWORD *)(v9 + 16);
                    if ( v10 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
                      v11 = *(_QWORD *)(a1 + 64);
                      if ( v11 != 0 && *(_QWORD *)(v11 + 16) != 0 )
                      {
                        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localScale)(
                          *(_QWORD *)(v11 + 16),
                          0);
                        JUMPOUT(0x6301A68);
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
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKCalibrator__CalibrateScale(v12);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: private static void CalibrateScale(VRIK ik, VRIKCalibrator.Settings settings)
// RVA 0x2EF4694-0x2EF46A8
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateScale(
        __int64 a1,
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return RootMotion_FinalIK_VRIKCalibrator__CalibrateScale_0(a1);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKCalibrator__Calibrate(v11);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static VRIKCalibrator.CalibrationData Calibrate(VRIK ik, VRIKCalibrator.Settings settings, Transform headTracker, Transform bodyTracker, Transform leftHandTracker, Transform rightHandTracker, Transform leftFootTracker, Transform rightFootTracker)
// RVA 0x2EF46A8-0x2EF5990
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__Calibrate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v16; // x8
  _QWORD *v17; // x8
  __int64 v18; // x20
  __int64 v19; // x0
  float v20; // s10
  float v21; // s1
  float v22; // s8
  float v23; // s2
  float v24; // s12
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s3
  float v29; // s9
  float v30; // s13
  float v31; // s11
  float v32; // s14
  long double v33; // q0
  float v34; // s3
  float v35; // s2
  float v36; // s1
  float v37; // s0
  float v38; // s1
  float v39; // s2
  __int64 v40; // x8
  __int64 v41; // x28
  float v42; // s9
  float v43; // s11
  float v44; // s10
  __int64 v45; // x8
  __int64 v46; // x28
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x28
  __int64 v50; // x28
  __int64 v51; // x28
  __int64 v52; // x8
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x0
  float v58; // s1
  __int64 v59; // x8
  __int64 v60; // x0
  float v61; // s8
  float v62; // s1
  __int64 v63; // x8
  __int64 v64; // x0
  float v65; // s9
  float v66; // s1
  __int64 v67; // x8
  __int64 v68; // x0
  float v69; // s10
  float v70; // s1
  __int64 v71; // x8
  __int64 v72; // x27
  float v73; // s8
  long double v74; // q0
  float v75; // s1
  float v76; // s2
  __int64 v77; // x8
  __int64 v78; // x8
  __int64 v79; // x27
  __int64 v80; // x27
  __int64 v81; // x27
  __int64 v82; // x8
  __int64 v83; // x8
  int v84; // s0
  __int64 v85; // x8
  __int64 v86; // x8
  __int64 v87; // x8
  __int64 v88; // x0
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x0
  __int64 v93; // x9
  __int64 v94; // d0
  char v95; // w0
  __int64 v96; // x8
  __int64 v97; // x8
  __int64 v98; // x27
  __int64 v99; // x27
  __int64 v100; // x27
  __int64 v101; // x8
  float v102; // s0
  __int64 v103; // x8
  __int64 v104; // x8
  float v105; // s8
  float v106; // s1
  float v107; // s9
  float v108; // s2
  float v109; // s10
  long double v110; // q0
  float v111; // s2
  float v112; // s13
  float v113; // s3
  float v114; // s14
  float v115; // s11
  float v116; // s1
  float v117; // s12
  long double v118; // q0
  float v119; // s3
  float v120; // s2
  float v121; // s1
  float v122; // s0
  float v123; // s1
  float v124; // s2
  __int64 v125; // x8
  long double v126; // q0
  float v127; // s2
  float v128; // s9
  float v129; // s3
  float v130; // s11
  float v131; // s8
  float v132; // s1
  float v133; // s10
  float v134; // s0
  float v135; // s1
  float v136; // s2
  float v137; // s3
  __int64 v138; // x8
  __int64 v139; // x8
  __int64 v140; // x0
  __int64 v141; // x8
  __int64 v142; // x0
  char v143; // w0
  __int64 v144; // x8
  __int64 v145; // x8
  __int64 v146; // x26
  __int64 v147; // x26
  __int64 v148; // x26
  __int64 v149; // x8
  float v150; // s0
  __int64 v151; // x8
  __int64 v152; // x8
  float v153; // s8
  float v154; // s1
  float v155; // s9
  float v156; // s2
  float v157; // s10
  long double v158; // q0
  float v159; // s2
  float v160; // s13
  float v161; // s3
  float v162; // s14
  float v163; // s11
  float v164; // s1
  float v165; // s12
  long double v166; // q0
  float v167; // s3
  float v168; // s2
  float v169; // s1
  float v170; // s0
  float v171; // s1
  float v172; // s2
  __int64 v173; // x8
  long double v174; // q0
  float v175; // s2
  float v176; // s8
  float v177; // s3
  float v178; // s11
  float v179; // s9
  float v180; // s1
  float v181; // s10
  float v182; // s0
  float v183; // s1
  float v184; // s2
  float v185; // s3
  __int64 v186; // x8
  __int64 v187; // x8
  __int64 v188; // x0
  __int64 v189; // x8
  __int64 v190; // x0
  __int64 v191; // x8
  __int64 v192; // x9
  __int64 v193; // x25
  __int64 v194; // x26
  char v195; // w0
  _QWORD *v196; // x8
  __int64 *v197; // x9
  __int64 v198; // x0
  __int64 v199; // x26
  __int64 v200; // x8
  __int64 v201; // x9
  __int64 v202; // x25
  __int64 v203; // x26
  char v204; // w0
  _QWORD *v205; // x8
  __int64 *v206; // x9
  __int64 v207; // x0
  __int64 v208; // x26
  int v209; // w25
  __int64 v210; // x8
  __int64 v211; // x0
  __int64 v212; // x24
  int v213; // w9
  __int64 v214; // x8
  __int64 v215; // x0
  __int64 v216; // x0
  __int64 v217; // x8
  __int64 v218; // x9
  __int64 v219; // x0
  __int64 v220; // x25
  float v221; // s8
  __int64 v222; // x8
  __int64 v223; // x0
  int v224; // s1
  __int64 v225; // x8
  __int64 v226; // x8
  __int64 v227; // x21
  __int64 v228; // x22
  __int64 v229; // x8
  __int64 v230; // x8
  __int64 v231; // x21
  __int64 v232; // x22
  __int64 v233; // x8
  __int64 v234; // x8
  __int64 v235; // x21
  __int64 v236; // x22
  __int64 v237; // x8
  __int64 v238; // x8
  __int64 v239; // x21
  __int64 v240; // x22
  __int64 v241; // x8
  __int64 v242; // x8
  __int64 v243; // x21
  __int64 v244; // x22
  __int64 v245; // x8
  __int64 v246; // x8
  __int64 v247; // x21
  __int64 v248; // x22
  __int64 v249; // x8
  __int64 v250; // x8
  __int64 v251; // x21
  __int64 v252; // x22
  __int64 v253; // x8
  __int64 v254; // x8
  __int64 v255; // x21
  __int64 v256; // x22
  _DWORD *v257; // x8
  int *v258; // x9
  int *v259; // x10
  int v260; // s1
  int v261; // s2
  __int64 v262; // x8
  __int64 v263; // x8

  if ( (byte_6E343DF[585] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VRIKRootController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_VRIKRootController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_not_calibrate_VRIK_without_the_head_tracker_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Hand_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pelvis_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Hand_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Head_Target);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_not_calibrate_before_VRIK_has_initiated_);
    byte_6E343DF[585] = 1;
  }
  if ( a1 == 0 )
    goto LABEL_235;
  v16 = *(_QWORD *)(a1 + 72);
  if ( v16 == 0 )
    goto LABEL_235;
  if ( *(_BYTE *)(v16 + 36) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = &StringLiteral_Can_not_calibrate_before_VRIK_has_initiated_;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) == 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
    v19 = *(_QWORD *)(a1 + 72);
    if ( v19 == 0 )
      goto LABEL_235;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(v19, *(_QWORD *)(*(_QWORD *)v19 + 448LL));
    if ( a3 == 0 )
      goto LABEL_235;
    v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    v22 = v21;
    v24 = v23;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
    if ( a2 == 0 )
      goto LABEL_235;
    v29 = v25;
    v30 = v26;
    v31 = v27;
    v32 = v28;
    v33 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
            0,
            *(float *)(a2 + 20),
            *(float *)(a2 + 24),
            *(float *)(a2 + 28),
            *(float *)(a2 + 32),
            *(float *)(a2 + 36),
            *(float *)(a2 + 40));
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      (float)((float)(v30 * v35) + (float)((float)(v32 * *(float *)&v33) + (float)(v29 * v34))) - (float)(v31 * v36),
      (float)((float)(v31 * *(float *)&v33) + (float)((float)(v32 * v36) + (float)(v30 * v34))) - (float)(v29 * v35),
      (float)((float)(v29 * v36) + (float)((float)(v32 * v35) + (float)(v31 * v34))) - (float)(v30 * *(float *)&v33),
      (float)((float)((float)(v32 * v34) - (float)(v29 * *(float *)&v33)) - (float)(v30 * v36)) - (float)(v31 * v35),
      *(float *)(a2 + 92),
      *(float *)(a2 + 96),
      *(float *)(a2 + 100));
    v40 = *(_QWORD *)(a1 + 64);
    if ( v40 == 0 )
      goto LABEL_235;
    v41 = *(_QWORD *)(v40 + 16);
    if ( v41 == 0 )
      goto LABEL_235;
    v42 = v38;
    v43 = v20 + v37;
    v44 = v24 + v39;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v40 + 16), 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__set_position)(v41, 0, v43);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v45 = *(_QWORD *)(a1 + 64);
    if ( v45 == 0 )
      goto LABEL_235;
    v46 = *(_QWORD *)(v45 + 16);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation_0)(0);
    if ( v46 == 0 )
      goto LABEL_235;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v46, 0);
    v47 = *(_QWORD *)(a1 + 72);
    if ( v47 == 0 )
      goto LABEL_235;
    v48 = *(_QWORD *)(v47 + 232);
    if ( v48 == 0 )
      goto LABEL_235;
    v49 = *(_QWORD *)(v48 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v49, 0, 0) & 1) != 0 )
    {
      v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v50, StringLiteral_Head_Target, 0);
      if ( v50 == 0 )
        goto LABEL_235;
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
    }
    else
    {
      v52 = *(_QWORD *)(a1 + 72);
      if ( v52 == 0 )
        goto LABEL_235;
      v53 = *(_QWORD *)(v52 + 232);
      if ( v53 == 0 )
        goto LABEL_235;
      v51 = *(_QWORD *)(v53 + 72);
    }
    if ( v51 == 0 )
      goto LABEL_235;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v51,
      0,
      v43,
      v22 + v42,
      v44);
    v54 = *(_QWORD *)(a1 + 64);
    if ( v54 == 0 )
      goto LABEL_235;
    v55 = *(_QWORD *)(v54 + 56);
    if ( v55 == 0 )
      goto LABEL_235;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v55, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v51, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v51, a3, 0);
    v56 = *(_QWORD *)(a1 + 72);
    if ( v56 == 0 )
      goto LABEL_235;
    v57 = *(_QWORD *)(v56 + 232);
    if ( v57 == 0 )
      goto LABEL_235;
    *(_QWORD *)(v57 + 72) = v51;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 72, v51);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v51, 0);
    v59 = *(_QWORD *)(a1 + 64);
    if ( v59 == 0 )
      goto LABEL_235;
    v60 = *(_QWORD *)(v59 + 16);
    if ( v60 == 0 )
      goto LABEL_235;
    v61 = v58;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v60, 0);
    v63 = *(_QWORD *)(a1 + 64);
    if ( v63 == 0 )
      goto LABEL_235;
    v64 = *(_QWORD *)(v63 + 56);
    if ( v64 == 0 )
      goto LABEL_235;
    v65 = v62;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v64, 0);
    v67 = *(_QWORD *)(a1 + 64);
    if ( v67 == 0 )
      goto LABEL_235;
    v68 = *(_QWORD *)(v67 + 16);
    if ( v68 == 0 )
      goto LABEL_235;
    v69 = v66;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v68, 0);
    v71 = *(_QWORD *)(a1 + 64);
    if ( v71 == 0 )
      goto LABEL_235;
    v72 = *(_QWORD *)(v71 + 16);
    if ( v72 == 0 )
      goto LABEL_235;
    v73 = (float)(v61 - v65) / (float)(v69 - v70);
    v74 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localScale)(*(_QWORD *)(v71 + 16), 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v72,
      0,
      *(float *)&v74 * (float)(v73 * *(float *)(a2 + 16)),
      v75 * (float)(v73 * *(float *)(a2 + 16)),
      v76 * (float)(v73 * *(float *)(a2 + 16)));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0) & 1) != 0 )
    {
      v77 = *(_QWORD *)(a1 + 72);
      if ( v77 == 0 )
        goto LABEL_235;
      v78 = *(_QWORD *)(v77 + 232);
      if ( v78 == 0 )
        goto LABEL_235;
      v79 = *(_QWORD *)(v78 + 112);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v79, 0, 0) & 1) != 0 )
      {
        v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v80,
          StringLiteral_Pelvis_Target,
          0);
        if ( v80 == 0 )
          goto LABEL_235;
        v81 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v80, 0);
      }
      else
      {
        v85 = *(_QWORD *)(a1 + 72);
        if ( v85 == 0 )
          goto LABEL_235;
        v86 = *(_QWORD *)(v85 + 232);
        if ( v86 == 0 )
          goto LABEL_235;
        v81 = *(_QWORD *)(v86 + 112);
      }
      v87 = *(_QWORD *)(a1 + 64);
      if ( v87 == 0 )
        goto LABEL_235;
      v88 = *(_QWORD *)(v87 + 24);
      if ( v88 == 0 )
        goto LABEL_235;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v88, 0);
      if ( v81 == 0 )
        goto LABEL_235;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v81, 0);
      v89 = *(_QWORD *)(a1 + 64);
      if ( v89 == 0 )
        goto LABEL_235;
      v90 = *(_QWORD *)(v89 + 24);
      if ( v90 == 0 )
        goto LABEL_235;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v90, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v81, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v81, a4, 0);
      v91 = *(_QWORD *)(a1 + 72);
      if ( v91 == 0 )
        goto LABEL_235;
      v92 = *(_QWORD *)(v91 + 232);
      if ( v92 == 0 )
        goto LABEL_235;
      *(_QWORD *)(v92 + 112) = v81;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v92 + 112, v81);
      v93 = *(_QWORD *)(a1 + 72);
      if ( v93 == 0 )
        goto LABEL_235;
      v83 = *(_QWORD *)(v93 + 232);
      if ( v83 == 0 )
        goto LABEL_235;
      v94 = *(_QWORD *)(a2 + 128);
      *(_BYTE *)(v93 + 216) = 0;
      *(_QWORD *)(v83 + 120) = v94;
      v84 = 1127481344;
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a7, 0, 0) & 1) == 0 )
        goto LABEL_79;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1) == 0 )
        goto LABEL_79;
      v82 = *(_QWORD *)(a1 + 72);
      if ( v82 == 0 )
        goto LABEL_235;
      v83 = *(_QWORD *)(v82 + 232);
      if ( v83 == 0 )
        goto LABEL_235;
      v84 = 0;
    }
    *(_DWORD *)(v83 + 172) = v84;
LABEL_79:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v95 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a5, 0, 0);
    v96 = *(_QWORD *)(a1 + 72);
    if ( (v95 & 1) != 0 )
    {
      if ( v96 == 0 )
        goto LABEL_235;
      v97 = *(_QWORD *)(v96 + 240);
      if ( v97 == 0 )
        goto LABEL_235;
      v98 = *(_QWORD *)(v97 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v98, 0, 0) & 1) != 0 )
      {
        v99 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v99,
          StringLiteral_Left_Hand_Target,
          0);
        if ( v99 == 0 )
          goto LABEL_235;
        v100 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v99, 0);
      }
      else
      {
        v103 = *(_QWORD *)(a1 + 72);
        if ( v103 == 0 )
          goto LABEL_235;
        v104 = *(_QWORD *)(v103 + 240);
        if ( v104 == 0 )
          goto LABEL_235;
        v100 = *(_QWORD *)(v104 + 72);
      }
      if ( a5 == 0 )
        goto LABEL_235;
      v105 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a5, 0);
      v107 = v106;
      v109 = v108;
      v110 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a5, 0);
      v112 = v111;
      v114 = v113;
      v115 = *(float *)&v110;
      v117 = v116;
      v118 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
               0,
               *(float *)(a2 + 44),
               *(float *)(a2 + 48),
               *(float *)(a2 + 52),
               *(float *)(a2 + 56),
               *(float *)(a2 + 60),
               *(float *)(a2 + 64));
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        (float)((float)(v117 * v120) + (float)((float)(v114 * *(float *)&v118) + (float)(v115 * v119)))
      - (float)(v112 * v121),
        (float)((float)(v112 * *(float *)&v118) + (float)((float)(v114 * v121) + (float)(v117 * v119)))
      - (float)(v115 * v120),
        (float)((float)(v115 * v121) + (float)((float)(v114 * v120) + (float)(v112 * v119)))
      - (float)(v117 * *(float *)&v118),
        (float)((float)((float)(v114 * v119) - (float)(v115 * *(float *)&v118)) - (float)(v117 * v121))
      - (float)(v112 * v120),
        *(float *)(a2 + 104),
        *(float *)(a2 + 108),
        *(float *)(a2 + 112));
      if ( v100 == 0 )
        goto LABEL_235;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v100,
        0,
        v105 + v122,
        v107 + v123,
        v109 + v124);
      v125 = *(_QWORD *)(a1 + 72);
      if ( v125 == 0 )
        goto LABEL_235;
      if ( *(_QWORD *)(v125 + 240) == 0 )
        goto LABEL_235;
      v126 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a5, 0);
      v128 = v127;
      v130 = v129;
      v131 = *(float *)&v126;
      v133 = v132;
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
        0,
        *(float *)(a2 + 44),
        *(float *)(a2 + 48),
        *(float *)(a2 + 52),
        *(float *)(a2 + 56),
        *(float *)(a2 + 60),
        *(float *)(a2 + 64));
      v138 = *(_QWORD *)(a1 + 72);
      if ( v138 == 0 )
        goto LABEL_235;
      if ( *(_QWORD *)(v138 + 240) == 0 )
        goto LABEL_235;
      RootMotion_QuaTools__MatchRotation(
        0,
        (float)((float)(v133 * v136) + (float)((float)(v130 * v134) + (float)(v131 * v137))) - (float)(v128 * v135),
        (float)((float)(v128 * v134) + (float)((float)(v130 * v135) + (float)(v133 * v137))) - (float)(v131 * v136),
        (float)((float)(v131 * v135) + (float)((float)(v130 * v136) + (float)(v128 * v137))) - (float)(v133 * v134),
        (float)((float)((float)(v130 * v137) - (float)(v131 * v134)) - (float)(v133 * v135)) - (float)(v128 * v136),
        *(float *)(a2 + 44),
        *(float *)(a2 + 48),
        *(float *)(a2 + 52));
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v100, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v100, a5, 0);
      v139 = *(_QWORD *)(a1 + 72);
      if ( v139 == 0 )
        goto LABEL_235;
      v140 = *(_QWORD *)(v139 + 240);
      if ( v140 == 0 )
        goto LABEL_235;
      *(_QWORD *)(v140 + 72) = v100;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v140 + 72, v100);
      v141 = *(_QWORD *)(a1 + 72);
      if ( v141 == 0 )
        goto LABEL_235;
      v101 = *(_QWORD *)(v141 + 240);
      if ( v101 == 0 )
        goto LABEL_235;
      v102 = 1.0;
    }
    else
    {
      if ( v96 == 0 )
        goto LABEL_235;
      v101 = *(_QWORD *)(v96 + 240);
      if ( v101 == 0 )
        goto LABEL_235;
      v102 = 0.0;
    }
    v142 = M_UnityEngine_Object_TypeInfo;
    *(float *)(v101 + 80) = v102;
    *(float *)(v101 + 84) = v102;
    if ( *(_DWORD *)(v142 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v143 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a6, 0, 0);
    v144 = *(_QWORD *)(a1 + 72);
    if ( (v143 & 1) != 0 )
    {
      if ( v144 == 0 )
        goto LABEL_235;
      v145 = *(_QWORD *)(v144 + 248);
      if ( v145 == 0 )
        goto LABEL_235;
      v146 = *(_QWORD *)(v145 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v146, 0, 0) & 1) != 0 )
      {
        v147 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v147,
          StringLiteral_Right_Hand_Target,
          0);
        if ( v147 == 0 )
          goto LABEL_235;
        v148 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v147, 0);
      }
      else
      {
        v151 = *(_QWORD *)(a1 + 72);
        if ( v151 == 0 )
          goto LABEL_235;
        v152 = *(_QWORD *)(v151 + 248);
        if ( v152 == 0 )
          goto LABEL_235;
        v148 = *(_QWORD *)(v152 + 72);
      }
      if ( a6 == 0 )
        goto LABEL_235;
      v153 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a6, 0);
      v155 = v154;
      v157 = v156;
      v158 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a6, 0);
      v160 = v159;
      v162 = v161;
      v163 = *(float *)&v158;
      v165 = v164;
      v166 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
               0,
               *(float *)(a2 + 44),
               *(float *)(a2 + 48),
               *(float *)(a2 + 52),
               *(float *)(a2 + 56),
               *(float *)(a2 + 60),
               *(float *)(a2 + 64));
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        (float)((float)(v165 * v168) + (float)((float)(v162 * *(float *)&v166) + (float)(v163 * v167)))
      - (float)(v160 * v169),
        (float)((float)(v160 * *(float *)&v166) + (float)((float)(v162 * v169) + (float)(v165 * v167)))
      - (float)(v163 * v168),
        (float)((float)(v163 * v169) + (float)((float)(v162 * v168) + (float)(v160 * v167)))
      - (float)(v165 * *(float *)&v166),
        (float)((float)((float)(v162 * v167) - (float)(v163 * *(float *)&v166)) - (float)(v165 * v169))
      - (float)(v160 * v168),
        *(float *)(a2 + 104),
        *(float *)(a2 + 108),
        *(float *)(a2 + 112));
      if ( v148 == 0 )
        goto LABEL_235;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v148,
        0,
        v153 + v170,
        v155 + v171,
        v157 + v172);
      v173 = *(_QWORD *)(a1 + 72);
      if ( v173 == 0 )
        goto LABEL_235;
      if ( *(_QWORD *)(v173 + 248) == 0 )
        goto LABEL_235;
      v174 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a6, 0);
      v176 = v175;
      v178 = v177;
      v179 = *(float *)&v174;
      v181 = v180;
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
        0,
        *(float *)(a2 + 44),
        *(float *)(a2 + 48),
        *(float *)(a2 + 52),
        *(float *)(a2 + 56),
        *(float *)(a2 + 60),
        *(float *)(a2 + 64));
      v186 = *(_QWORD *)(a1 + 72);
      if ( v186 == 0 )
        goto LABEL_235;
      if ( *(_QWORD *)(v186 + 248) == 0 )
        goto LABEL_235;
      RootMotion_QuaTools__MatchRotation(
        0,
        (float)((float)(v181 * v184) + (float)((float)(v178 * v182) + (float)(v179 * v185))) - (float)(v176 * v183),
        (float)((float)(v176 * v182) + (float)((float)(v178 * v183) + (float)(v181 * v185))) - (float)(v179 * v184),
        (float)((float)(v179 * v183) + (float)((float)(v178 * v184) + (float)(v176 * v185))) - (float)(v181 * v182),
        (float)((float)((float)(v178 * v185) - (float)(v179 * v182)) - (float)(v181 * v183)) - (float)(v176 * v184),
        *(float *)(a2 + 44),
        *(float *)(a2 + 48),
        *(float *)(a2 + 52));
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v148, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v148, a6, 0);
      v187 = *(_QWORD *)(a1 + 72);
      if ( v187 == 0 )
        goto LABEL_235;
      v188 = *(_QWORD *)(v187 + 248);
      if ( v188 == 0 )
        goto LABEL_235;
      *(_QWORD *)(v188 + 72) = v148;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v188 + 72, v148);
      v189 = *(_QWORD *)(a1 + 72);
      if ( v189 == 0 )
        goto LABEL_235;
      v149 = *(_QWORD *)(v189 + 248);
      if ( v149 == 0 )
        goto LABEL_235;
      v150 = 1.0;
    }
    else
    {
      if ( v144 == 0 )
        goto LABEL_235;
      v149 = *(_QWORD *)(v144 + 248);
      if ( v149 == 0 )
        goto LABEL_235;
      v150 = 0.0;
    }
    v190 = M_UnityEngine_Object_TypeInfo;
    *(float *)(v149 + 80) = v150;
    *(float *)(v149 + 84) = v150;
    if ( *(_DWORD *)(v190 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a7, 0, 0) & 1) != 0 )
    {
      v191 = *(_QWORD *)(a1 + 72);
      if ( v191 == 0 )
        goto LABEL_235;
      v192 = *(_QWORD *)(a1 + 64);
      if ( v192 == 0 )
        goto LABEL_235;
      v193 = *(_QWORD *)(v191 + 256);
      v194 = *(_QWORD *)(v192 + 152);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v195 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v194, 0, 0);
      v196 = *(_QWORD **)(a1 + 64);
      if ( (v195 & 1) != 0 )
      {
        if ( v196 == nullptr )
          goto LABEL_235;
        v197 = v196 + 19;
      }
      else
      {
        if ( v196 == nullptr )
          goto LABEL_235;
        v197 = v196 + 18;
      }
      v198 = v196[2];
      if ( v198 == 0 )
        goto LABEL_235;
      v199 = *v197;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v198, 0);
      RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg(a2, a7, v193, v199, 1);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1) != 0 )
    {
      v200 = *(_QWORD *)(a1 + 72);
      if ( v200 == 0 )
        goto LABEL_235;
      v201 = *(_QWORD *)(a1 + 64);
      if ( v201 == 0 )
        goto LABEL_235;
      v202 = *(_QWORD *)(v200 + 264);
      v203 = *(_QWORD *)(v201 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v204 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v203, 0, 0);
      v205 = *(_QWORD **)(a1 + 64);
      if ( (v204 & 1) != 0 )
      {
        if ( v205 == nullptr )
          goto LABEL_235;
        v206 = v205 + 23;
      }
      else
      {
        if ( v205 == nullptr )
          goto LABEL_235;
        v206 = v205 + 22;
      }
      v207 = v205[2];
      if ( v207 == 0 )
        goto LABEL_235;
      v208 = *v206;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v207, 0);
      RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg(a2, a8, v202, v208, 0);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0) & 1) != 0 )
    {
      v209 = 1;
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a7, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v209 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1;
      }
      else
      {
        v209 = 0;
      }
    }
    v210 = *(_QWORD *)(a1 + 64);
    if ( v210 != 0 )
    {
      v211 = *(_QWORD *)(v210 + 16);
      if ( v211 != 0 )
      {
        v212 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                 v211,
                 M_Method_UnityEngine_Component_GetComponent_VRIKRootController___);
        v213 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
        if ( v209 != 0 )
        {
          if ( v213 == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v212, 0, 0) & 1) != 0 )
          {
            v214 = *(_QWORD *)(a1 + 64);
            if ( v214 == 0 )
              goto LABEL_235;
            v215 = *(_QWORD *)(v214 + 16);
            if ( v215 == 0 )
              goto LABEL_235;
            v216 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v215, 0);
            if ( v216 == 0 )
              goto LABEL_235;
            v212 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                     v216,
                     M_Method_UnityEngine_GameObject_AddComponent_VRIKRootController___);
          }
          if ( v212 == 0 )
            goto LABEL_235;
          RootMotion_FinalIK_VRIKRootController__Calibrate(v212);
        }
        else
        {
          if ( v213 == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v212, 0, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v212, 0);
          }
        }
        v217 = *(_QWORD *)(a1 + 72);
        if ( v217 != 0 )
        {
          v218 = *(_QWORD *)(v217 + 232);
          if ( v218 != 0 )
          {
            v219 = M_UnityEngine_Object_TypeInfo;
            v220 = *(_QWORD *)(v217 + 272);
            *(_DWORD *)(v218 + 92) = 0;
            if ( *(_DWORD *)(v219 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v221 = 0.0;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a4, 0, 0) & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a7, 0, 0) & 1) != 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a8, 0, 0) & 1) != 0 )
                  v221 = 1.0;
                else
                  v221 = 0.0;
              }
            }
            if ( v220 != 0 )
            {
              v222 = *(_QWORD *)(a1 + 64);
              *(float *)(v220 + 20) = v221;
              if ( v222 != 0 )
              {
                v223 = *(_QWORD *)(v222 + 16);
                if ( v223 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v223, 0);
                  if ( v18 != 0 )
                  {
                    v225 = *(_QWORD *)(a1 + 72);
                    *(_DWORD *)(v18 + 16) = v224;
                    if ( v225 != 0 )
                    {
                      v226 = *(_QWORD *)(v225 + 232);
                      if ( v226 != 0 )
                      {
                        v227 = *(_QWORD *)(v226 + 72);
                        v228 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                        ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                          v228,
                          v227);
                        *(_QWORD *)(v18 + 24) = v228;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 24, v228);
                        v229 = *(_QWORD *)(a1 + 72);
                        if ( v229 != 0 )
                        {
                          v230 = *(_QWORD *)(v229 + 232);
                          if ( v230 != 0 )
                          {
                            v231 = *(_QWORD *)(v230 + 112);
                            v232 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                            ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                              v232,
                              v231);
                            *(_QWORD *)(v18 + 48) = v232;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v232);
                            v233 = *(_QWORD *)(a1 + 72);
                            if ( v233 != 0 )
                            {
                              v234 = *(_QWORD *)(v233 + 240);
                              if ( v234 != 0 )
                              {
                                v235 = *(_QWORD *)(v234 + 72);
                                v236 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                                ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                                  v236,
                                  v235);
                                *(_QWORD *)(v18 + 32) = v236;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v236);
                                v237 = *(_QWORD *)(a1 + 72);
                                if ( v237 != 0 )
                                {
                                  v238 = *(_QWORD *)(v237 + 248);
                                  if ( v238 != 0 )
                                  {
                                    v239 = *(_QWORD *)(v238 + 72);
                                    v240 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                                    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                                      v240,
                                      v239);
                                    *(_QWORD *)(v18 + 40) = v240;
                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v240);
                                    v241 = *(_QWORD *)(a1 + 72);
                                    if ( v241 != 0 )
                                    {
                                      v242 = *(_QWORD *)(v241 + 256);
                                      if ( v242 != 0 )
                                      {
                                        v243 = *(_QWORD *)(v242 + 72);
                                        v244 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                                        ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                                          v244,
                                          v243);
                                        *(_QWORD *)(v18 + 56) = v244;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 56, v244);
                                        v245 = *(_QWORD *)(a1 + 72);
                                        if ( v245 != 0 )
                                        {
                                          v246 = *(_QWORD *)(v245 + 264);
                                          if ( v246 != 0 )
                                          {
                                            v247 = *(_QWORD *)(v246 + 72);
                                            v248 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                                            ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                                              v248,
                                              v247);
                                            *(_QWORD *)(v18 + 64) = v248;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 64, v248);
                                            v249 = *(_QWORD *)(a1 + 72);
                                            if ( v249 != 0 )
                                            {
                                              v250 = *(_QWORD *)(v249 + 256);
                                              if ( v250 != 0 )
                                              {
                                                v251 = *(_QWORD *)(v250 + 88);
                                                v252 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                                                ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                                                  v252,
                                                  v251);
                                                *(_QWORD *)(v18 + 72) = v252;
                                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 72, v252);
                                                v253 = *(_QWORD *)(a1 + 72);
                                                if ( v253 != 0 )
                                                {
                                                  v254 = *(_QWORD *)(v253 + 264);
                                                  if ( v254 != 0 )
                                                  {
                                                    v255 = *(_QWORD *)(v254 + 88);
                                                    v256 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
                                                    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor)(
                                                      v256,
                                                      v255);
                                                    *(_QWORD *)(v18 + 80) = v256;
                                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 80, v256);
                                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                      ((void (*)(void))unk_2D83AB4)();
                                                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                            v212,
                                                            0,
                                                            0)
                                                        & 1) != 0 )
                                                    {
                                                      if ( v212 == 0 )
                                                        goto LABEL_235;
                                                      v257 = (_DWORD *)(v212 + 32);
                                                      v258 = (int *)(v212 + 36);
                                                      v259 = (int *)(v212 + 40);
                                                    }
                                                    else
                                                    {
                                                      if ( byte_6E343DF[0] == 0 )
                                                      {
                                                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                        byte_6E343DF[0] = 1;
                                                      }
                                                      v257 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                                                      v258 = v257 + 1;
                                                      v259 = v257 + 2;
                                                    }
                                                    v260 = *v258;
                                                    v261 = *v259;
                                                    *(_DWORD *)(v18 + 88) = *v257;
                                                    *(_DWORD *)(v18 + 92) = v260;
                                                    *(_DWORD *)(v18 + 96) = v261;
                                                    v262 = *(_QWORD *)(a1 + 72);
                                                    if ( v262 != 0 )
                                                    {
                                                      v263 = *(_QWORD *)(v262 + 232);
                                                      if ( v263 != 0 )
                                                      {
                                                        *(_QWORD *)(v18 + 100) = *(_QWORD *)(v263 + 120);
                                                        return v18;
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
          }
        }
      }
    }
LABEL_235:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EF5990);
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = &StringLiteral_Can_not_calibrate_VRIK_without_the_head_tracker_;
LABEL_15:
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(*v17, 0);
  return 0;
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: private static void CalibrateLeg(VRIKCalibrator.Settings settings, Transform tracker, IKSolverVR.Leg leg, Transform lastBone, Vector3 rootForward, bool isLeft)
// RVA 0x2EF5998-0x2EF6074
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg(
        float *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 *v10; // x8
  __int64 v11; // x22
  __int64 v12; // x25
  __int64 v13; // x27
  __int64 v14; // x25
  __int64 v15; // x25
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s3
  float v20; // s9
  float v21; // s10
  float v22; // s8
  float v23; // s11
  float v24; // s0
  float v25; // s3
  float v26; // s1
  float v27; // s2
  float v28; // s4
  float v29; // s6
  float v30; // s16
  float v31; // s3
  float v32; // s18
  float v33; // s4
  float v34; // s5
  float v35; // s2
  float v36; // s6
  float v37; // s7
  float v38; // s8
  float v39; // s9
  float v40; // s10
  float v41; // s11
  long double v42; // q0
  float v43; // s10
  float v44; // s1
  float v45; // s12
  float v46; // s2
  float v47; // s11
  float v48; // s3
  float v49; // s15
  float v50; // s14
  long double v51; // q0
  float v52; // s8
  float v53; // s1
  float v54; // s9
  float v55; // s2
  float v56; // s13
  float v57; // s10
  float v58; // s0
  float v59; // s1
  float v60; // s2
  float v61; // s0
  float v62; // s8
  float v63; // s1
  float v64; // s9
  long double v65; // q0
  float v66; // s2
  float v67; // s8
  float v68; // s9
  float v69; // s8
  float v70; // s1
  float v71; // s9
  float v72; // s2
  float v73; // s12
  float v74; // s3
  float v75; // s13
  long double v76; // q0
  float v77; // s3
  float v78; // s2
  float v79; // s1
  __int64 v85; // x24
  int v86; // w8
  __int64 v87; // x24
  __int64 v88; // x22
  __int64 v89; // x22
  float v90; // s0
  float v91; // s2
  float v92; // s14
  float v93; // s1
  float v94; // s15
  float v95; // s1
  float v96; // s12
  float v97; // s2
  float v98; // s13
  float v99; // s0
  float v100; // s1
  float v101; // s2
  __int64 result; // x0
  __int64 v103; // x0
  float v104; // [xsp+10h] [xbp+10h]
  float v105; // [xsp+14h] [xbp+14h]
  float v106; // [xsp+18h] [xbp+18h]
  float v107; // [xsp+1Ch] [xbp+1Ch]

  if ( (byte_6E343DF[586] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Foot_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Leg_Bend_Goal);
    byte_6E343DF[586] = 1;
  }
  if ( (a5 & 1) != 0 )
    v10 = &StringLiteral_Left;
  else
    v10 = &StringLiteral_Right;
  if ( a3 == 0 )
    goto LABEL_39;
  v11 = *v10;
  v12 = *(_QWORD *)(a3 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v11, StringLiteral__Foot_Target, 0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v14, v13, 0);
    if ( v14 == 0 )
      goto LABEL_39;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
  }
  else
  {
    v15 = *(_QWORD *)(a3 + 72);
  }
  if ( a2 == 0 )
    goto LABEL_39;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
  if ( a1 == nullptr )
    goto LABEL_39;
  v20 = v16;
  v21 = v17;
  v22 = v18;
  v23 = v19;
  v24 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          a1[17],
          a1[18],
          a1[19],
          a1[20],
          a1[21],
          a1[22]);
  v28 = (float)(v23 * v24) + (float)(v20 * v25);
  v29 = (float)(v23 * v26) + (float)(v21 * v25);
  v30 = (float)(v23 * v27) + (float)(v22 * v25);
  v31 = (float)(v23 * v25) - (float)(v20 * v24);
  v32 = v21 * v26;
  v33 = (float)(v21 * v27) + v28;
  v34 = v20 * v27;
  v35 = v22 * v27;
  v36 = (float)(v22 * v24) + v29;
  v37 = (float)(v20 * v26) + v30;
  v38 = v33 - (float)(v22 * v26);
  v39 = v36 - v34;
  v40 = v37 - (float)(v21 * v24);
  v41 = (float)(v31 - v32) - v35;
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v42 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v38,
          v39,
          v40,
          v41,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v43 = ((float (__fastcall *)(_QWORD, long double, double))UnityEngine_Quaternion__LookRotation_0)(0, v42, 0.0);
  v45 = v44;
  v47 = v46;
  v49 = v48;
  v50 = (a5 & 1) != 0 ? a1[30] : -a1[30];
  v51 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
  v52 = *(float *)&v51;
  v54 = v53;
  v56 = v55;
  *(float *)&v51 = v43;
  v104 = v49;
  v105 = v43;
  v57 = v45;
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, double, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    *(float *)&v51,
    v45,
    v47,
    v49,
    v50,
    0.0,
    a1[29]);
  if ( v15 == 0 )
    goto LABEL_39;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
    v15,
    0,
    v52 + v58,
    v54 + v59,
    v56 + v60);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  if ( a4 == 0 )
    goto LABEL_39;
  v62 = v61;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
  v64 = v63;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Transform__set_position)(v15, 0, v62, v64);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a4, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v15, 0);
  RootMotion_AxisTools__GetAxisVectorToDirection(a4);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a4, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v15, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation_0)(0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v65 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v67 = ((float (__fastcall *)(long double, float))atan2f)(v65, v66) * 57.296;
  if ( (a5 & 1) != 0 )
    v68 = a1[31];
  else
    v68 = -a1[31];
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v69 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
          0,
          v67 + v68,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v71 = v70;
  v73 = v72;
  v75 = v74;
  v76 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v15, 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
    v15,
    0,
    (float)((float)(v71 * v78) + (float)((float)(v75 * *(float *)&v76) + (float)(v69 * v77))) - (float)(v73 * v79),
    (float)((float)(v73 * *(float *)&v76) + (float)((float)(v75 * v79) + (float)(v71 * v77))) - (float)(v69 * v78),
    (float)((float)(v69 * v79) + (float)((float)(v75 * v78) + (float)(v73 * v77))) - (float)(v71 * *(float *)&v76),
    (float)((float)((float)(v75 * v77) - (float)(v69 * *(float *)&v76)) - (float)(v71 * v79)) - (float)(v73 * v78));
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v15, a2, 0);
  *(_QWORD *)(a3 + 72) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 72, v15);
  __asm { FMOV            V0.2S, #1.0 }
  v85 = *(_QWORD *)(a3 + 88);
  v86 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(_QWORD *)(a3 + 80) = _D0;
  if ( v86 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v85, 0, 0) & 1) != 0 )
  {
    v87 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v11,
            StringLiteral__Leg_Bend_Goal,
            0);
    v88 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v88, v87, 0);
    if ( v88 == 0 )
      goto LABEL_39;
    v89 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v88, 0);
  }
  else
  {
    v89 = *(_QWORD *)(a3 + 88);
  }
  v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
  v92 = v91;
  v106 = v93;
  v107 = v90;
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v94 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v105,
          v57,
          v47,
          v49,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v96 = v95;
  v98 = v97;
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v105,
    v57,
    v47,
    v104,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  if ( v89 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v89,
      0,
      (float)(v107 + v94) + v99,
      (float)(v106 + v96) + v100,
      (float)(v92 + v98) + v101);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v89, a2, 0);
    *(_QWORD *)(a3 + 88) = v89;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 88, v89);
    *(_DWORD *)(a3 + 96) = 1065353216;
    return result;
  }
LABEL_39:
  v103 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKRootController__Calibrate(v103);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static void Calibrate(VRIK ik, VRIKCalibrator.CalibrationData data, Transform headTracker, Transform bodyTracker, Transform leftHandTracker, Transform rightHandTracker, Transform leftFootTracker, Transform rightFootTracker)
// RVA 0x2EF633C-0x2EF6CD8
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__Calibrate_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x27
  __int64 v21; // x27
  __int64 v22; // x27
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x26
  float v30; // s8
  __int64 v31; // x8
  __int64 v32; // x8
  __int64 v33; // x26
  __int64 v34; // x26
  __int64 v35; // x26
  __int64 v36; // x8
  __int64 v37; // x8
  int v38; // s0
  __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x0
  __int64 v44; // x9
  __int64 v45; // d0
  char v46; // w0
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x26
  __int64 v50; // x26
  __int64 v51; // x26
  __int64 v52; // x8
  float v53; // s0
  __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x0
  char v61; // w0
  __int64 v62; // x8
  __int64 v63; // x8
  __int64 v64; // x25
  __int64 v65; // x25
  __int64 v66; // x25
  __int64 v67; // x8
  float v68; // s0
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x8
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x9
  __int64 v78; // x24
  __int64 v79; // x25
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x9
  __int64 v84; // x24
  __int64 v85; // x25
  __int64 v86; // x8
  __int64 v87; // x0
  char v88; // w25
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x24
  int v92; // w9
  __int64 v93; // x8
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x8
  __int64 v97; // x9
  __int64 v98; // x0
  __int64 v99; // x22
  __int64 result; // x0
  float v101; // s8

  if ( (byte_6E343DF[587] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VRIKRootController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_VRIKRootController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_not_calibrate_VRIK_without_the_head_tracker_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Hand_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pelvis_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Hand_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Head_Target);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_not_calibrate_before_VRIK_has_initiated_);
    byte_6E343DF[587] = 1;
  }
  if ( a1 == 0 )
    goto LABEL_176;
  v16 = *(_QWORD *)(a1 + 72);
  if ( v16 == 0 )
    goto LABEL_176;
  if ( *(_BYTE *)(v16 + 36) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
UnityEngine_Debug$$LogError:
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    goto UnityEngine_Debug$$LogError;
  }
  v17 = *(_QWORD *)(a1 + 72);
  if ( v17 == 0 )
    goto LABEL_176;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 440LL))(v17, *(_QWORD *)(*(_QWORD *)v17 + 448LL));
  v18 = *(_QWORD *)(a1 + 72);
  if ( v18 == 0 )
    goto LABEL_176;
  v19 = *(_QWORD *)(v18 + 232);
  if ( v19 == 0 )
    goto LABEL_176;
  v20 = *(_QWORD *)(v19 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v21, StringLiteral_Head_Target, 0);
    if ( v21 == 0 )
      goto LABEL_176;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
  }
  else
  {
    v23 = *(_QWORD *)(a1 + 72);
    if ( v23 == 0 )
      goto LABEL_176;
    v24 = *(_QWORD *)(v23 + 232);
    if ( v24 == 0 )
      goto LABEL_176;
    v22 = *(_QWORD *)(v24 + 72);
  }
  if ( v22 == 0 )
    goto LABEL_176;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v22, a3, 0);
  if ( a2 == 0 )
    goto LABEL_176;
  v25 = *(_QWORD *)(a2 + 24);
  if ( v25 == 0 )
    goto LABEL_176;
  ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo)(v25, v22);
  v26 = *(_QWORD *)(a1 + 72);
  if ( v26 == 0 )
    goto LABEL_176;
  v27 = *(_QWORD *)(v26 + 232);
  if ( v27 == 0 )
    goto LABEL_176;
  *(_QWORD *)(v27 + 72) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 72, v22);
  v28 = *(_QWORD *)(a1 + 64);
  if ( v28 == 0 )
    goto LABEL_176;
  v29 = *(_QWORD *)(v28 + 16);
  v30 = *(float *)(a2 + 16);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v29 == 0 )
    goto LABEL_176;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v29,
    0,
    v30 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
    v30 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
    v30 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0) & 1) != 0
    && *(_QWORD *)(a2 + 48) != 0 )
  {
    v31 = *(_QWORD *)(a1 + 72);
    if ( v31 == 0 )
      goto LABEL_176;
    v32 = *(_QWORD *)(v31 + 232);
    if ( v32 == 0 )
      goto LABEL_176;
    v33 = *(_QWORD *)(v32 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) != 0 )
    {
      v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v34, StringLiteral_Pelvis_Target, 0);
      if ( v34 == 0 )
        goto LABEL_176;
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v34, 0);
    }
    else
    {
      v39 = *(_QWORD *)(a1 + 72);
      if ( v39 == 0 )
        goto LABEL_176;
      v40 = *(_QWORD *)(v39 + 232);
      if ( v40 == 0 )
        goto LABEL_176;
      v35 = *(_QWORD *)(v40 + 112);
    }
    if ( v35 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v35, a4, 0);
    v41 = *(_QWORD *)(a2 + 48);
    if ( v41 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo)(v41, v35);
    v42 = *(_QWORD *)(a1 + 72);
    if ( v42 == 0 )
      goto LABEL_176;
    v43 = *(_QWORD *)(v42 + 232);
    if ( v43 == 0 )
      goto LABEL_176;
    *(_QWORD *)(v43 + 112) = v35;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 112, v35);
    v44 = *(_QWORD *)(a1 + 72);
    if ( v44 == 0 )
      goto LABEL_176;
    v37 = *(_QWORD *)(v44 + 232);
    if ( v37 == 0 )
      goto LABEL_176;
    v45 = *(_QWORD *)(a2 + 100);
    *(_BYTE *)(v44 + 216) = 0;
    *(_QWORD *)(v37 + 120) = v45;
    v38 = 1127481344;
LABEL_65:
    *(_DWORD *)(v37 + 172) = v38;
    goto LABEL_66;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a7, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 72);
      if ( v36 == 0 )
        goto LABEL_176;
      v37 = *(_QWORD *)(v36 + 232);
      if ( v37 == 0 )
        goto LABEL_176;
      v38 = 0;
      goto LABEL_65;
    }
  }
LABEL_66:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a5, 0, 0);
  v47 = *(_QWORD *)(a1 + 72);
  if ( (v46 & 1) != 0 )
  {
    if ( v47 == 0 )
      goto LABEL_176;
    v48 = *(_QWORD *)(v47 + 240);
    if ( v48 == 0 )
      goto LABEL_176;
    v49 = *(_QWORD *)(v48 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v49, 0, 0) & 1) != 0 )
    {
      v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
        v50,
        StringLiteral_Left_Hand_Target,
        0);
      if ( v50 == 0 )
        goto LABEL_176;
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
    }
    else
    {
      v54 = *(_QWORD *)(a1 + 72);
      if ( v54 == 0 )
        goto LABEL_176;
      v55 = *(_QWORD *)(v54 + 240);
      if ( v55 == 0 )
        goto LABEL_176;
      v51 = *(_QWORD *)(v55 + 72);
    }
    if ( v51 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v51, a5, 0);
    v56 = *(_QWORD *)(a2 + 32);
    if ( v56 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo)(v56, v51);
    v57 = *(_QWORD *)(a1 + 72);
    if ( v57 == 0 )
      goto LABEL_176;
    v58 = *(_QWORD *)(v57 + 240);
    if ( v58 == 0 )
      goto LABEL_176;
    *(_QWORD *)(v58 + 72) = v51;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 72, v51);
    v59 = *(_QWORD *)(a1 + 72);
    if ( v59 == 0 )
      goto LABEL_176;
    v52 = *(_QWORD *)(v59 + 240);
    if ( v52 == 0 )
      goto LABEL_176;
    v53 = 1.0;
  }
  else
  {
    if ( v47 == 0 )
      goto LABEL_176;
    v52 = *(_QWORD *)(v47 + 240);
    if ( v52 == 0 )
      goto LABEL_176;
    v53 = 0.0;
  }
  v60 = M_UnityEngine_Object_TypeInfo;
  *(float *)(v52 + 80) = v53;
  *(float *)(v52 + 84) = v53;
  if ( *(_DWORD *)(v60 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a6, 0, 0);
  v62 = *(_QWORD *)(a1 + 72);
  if ( (v61 & 1) != 0 )
  {
    if ( v62 == 0 )
      goto LABEL_176;
    v63 = *(_QWORD *)(v62 + 248);
    if ( v63 == 0 )
      goto LABEL_176;
    v64 = *(_QWORD *)(v63 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v64, 0, 0) & 1) != 0 )
    {
      v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
        v65,
        StringLiteral_Right_Hand_Target,
        0);
      if ( v65 == 0 )
        goto LABEL_176;
      v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v65, 0);
    }
    else
    {
      v69 = *(_QWORD *)(a1 + 72);
      if ( v69 == 0 )
        goto LABEL_176;
      v70 = *(_QWORD *)(v69 + 248);
      if ( v70 == 0 )
        goto LABEL_176;
      v66 = *(_QWORD *)(v70 + 72);
    }
    if ( v66 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v66, a6, 0);
    v71 = *(_QWORD *)(a2 + 40);
    if ( v71 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo)(v71, v66);
    v72 = *(_QWORD *)(a1 + 72);
    if ( v72 == 0 )
      goto LABEL_176;
    v73 = *(_QWORD *)(v72 + 248);
    if ( v73 == 0 )
      goto LABEL_176;
    *(_QWORD *)(v73 + 72) = v66;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 72, v66);
    v74 = *(_QWORD *)(a1 + 72);
    if ( v74 == 0 )
      goto LABEL_176;
    v67 = *(_QWORD *)(v74 + 248);
    if ( v67 == 0 )
      goto LABEL_176;
    v68 = 1.0;
  }
  else
  {
    if ( v62 == 0 )
      goto LABEL_176;
    v67 = *(_QWORD *)(v62 + 248);
    if ( v67 == 0 )
      goto LABEL_176;
    v68 = 0.0;
  }
  v75 = M_UnityEngine_Object_TypeInfo;
  *(float *)(v67 + 80) = v68;
  *(float *)(v67 + 84) = v68;
  if ( *(_DWORD *)(v75 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a7, 0, 0) & 1) != 0 )
  {
    v76 = *(_QWORD *)(a1 + 72);
    if ( v76 == 0 )
      goto LABEL_176;
    v77 = *(_QWORD *)(a1 + 64);
    if ( v77 == 0 )
      goto LABEL_176;
    v78 = *(_QWORD *)(v76 + 256);
    v79 = *(_QWORD *)(v77 + 152);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v79, 0, 0);
    v80 = *(_QWORD *)(a1 + 64);
    if ( v80 == 0 )
      goto LABEL_176;
    v81 = *(_QWORD *)(v80 + 16);
    if ( v81 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v81, 0);
    RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg_0(a2, a7, v78);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1) != 0 )
  {
    v82 = *(_QWORD *)(a1 + 72);
    if ( v82 == 0 )
      goto LABEL_176;
    v83 = *(_QWORD *)(a1 + 64);
    if ( v83 == 0 )
      goto LABEL_176;
    v84 = *(_QWORD *)(v82 + 264);
    v85 = *(_QWORD *)(v83 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v85, 0, 0);
    v86 = *(_QWORD *)(a1 + 64);
    if ( v86 == 0 )
      goto LABEL_176;
    v87 = *(_QWORD *)(v86 + 16);
    if ( v87 == 0 )
      goto LABEL_176;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v87, 0);
    RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg_0(a2, a8, v84);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0) & 1) != 0 )
  {
    v88 = 0;
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a7, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v88 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) ^ 1;
    }
    else
    {
      v88 = 1;
    }
  }
  v89 = *(_QWORD *)(a1 + 64);
  if ( v89 == 0 )
    goto LABEL_176;
  v90 = *(_QWORD *)(v89 + 16);
  if ( v90 == 0 )
    goto LABEL_176;
  v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v90,
          M_Method_UnityEngine_Component_GetComponent_VRIKRootController___);
  v92 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( (v88 & 1) != 0 )
  {
    if ( v92 == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v91, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v91, 0);
    }
  }
  else
  {
    if ( v92 == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v91, 0, 0) & 1) != 0 )
    {
      v93 = *(_QWORD *)(a1 + 64);
      if ( v93 == 0 )
        goto LABEL_176;
      v94 = *(_QWORD *)(v93 + 16);
      if ( v94 == 0 )
        goto LABEL_176;
      v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v94, 0);
      if ( v95 == 0 )
        goto LABEL_176;
      v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v95,
              M_Method_UnityEngine_GameObject_AddComponent_VRIKRootController___);
    }
    if ( v91 == 0 )
      goto LABEL_176;
    RootMotion_FinalIK_VRIKRootController__Calibrate_0(v91, a2);
  }
  v96 = *(_QWORD *)(a1 + 72);
  if ( v96 == 0 )
    goto LABEL_176;
  v97 = *(_QWORD *)(v96 + 232);
  if ( v97 == 0 )
    goto LABEL_176;
  v98 = M_UnityEngine_Object_TypeInfo;
  v99 = *(_QWORD *)(v96 + 272);
  *(_DWORD *)(v97 + 92) = 0;
  if ( *(_DWORD *)(v98 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a4, 0, 0);
  v101 = 0.0;
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a7, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a8, 0, 0);
      if ( (result & 1) != 0 )
        v101 = 1.0;
      else
        v101 = 0.0;
    }
  }
  if ( v99 == 0 )
  {
LABEL_176:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EF6CD8);
  }
  *(float *)(v99 + 20) = v101;
  return result;
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: private static void CalibrateLeg(VRIKCalibrator.CalibrationData data, Transform tracker, IKSolverVR.Leg leg, Transform lastBone, Vector3 rootForward, bool isLeft)
// RVA 0x2EF6D34-0x2EF6FB4
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg_0(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 *v5; // x24
  __int64 v6; // x23
  _QWORD *v10; // x21
  __int64 *v11; // x8
  __int64 v12; // x25
  __int64 v13; // x26
  __int64 v14; // x25
  __int64 v15; // x25
  __int64 v16; // x0
  __int64 v22; // x25
  int v23; // w8
  __int64 v24; // x25
  __int64 v25; // x0

  v6 = 115556352;
  v10 = (_QWORD *)result;
  if ( (byte_6E343DF[588] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Foot_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Leg_Bend_Goal);
    byte_6E343DF[588] = 1;
  }
  if ( (a5 & 1) != 0 )
  {
    if ( v10 == nullptr )
      goto LABEL_31;
    if ( v10[7] == 0 )
      return result;
    v11 = &StringLiteral_Left;
  }
  else
  {
    if ( v10 == nullptr )
      goto LABEL_31;
    if ( v10[8] == 0 )
      return result;
    v11 = &StringLiteral_Right;
  }
  if ( a3 != 0 )
  {
    v6 = *v11;
    v5 = (__int64 *)(a3 + 72);
    v12 = *(_QWORD *)(a3 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v6,
              StringLiteral__Foot_Target,
              0);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v14, v13, 0);
      if ( v14 == 0 )
        goto LABEL_31;
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
    }
    else
    {
      v15 = *v5;
    }
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v15, a2, 0);
      if ( (a5 & 1) != 0 )
      {
        v16 = v10[7];
        if ( v16 == 0 )
          goto LABEL_31;
      }
      else
      {
        v16 = v10[8];
        if ( v16 == 0 )
          goto LABEL_31;
      }
      ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo)(v16, v15);
      *(_QWORD *)(a3 + 72) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 72, v15);
      __asm { FMOV            V0.2S, #1.0 }
      v5 = (__int64 *)(a3 + 88);
      v22 = *(_QWORD *)(a3 + 88);
      v23 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      *(_QWORD *)(a3 + 80) = _D0;
      if ( v23 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0) & 1) != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                v6,
                StringLiteral__Leg_Bend_Goal,
                0);
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v6, v24, 0);
        if ( v6 == 0 )
          goto LABEL_31;
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
      }
      else
      {
        v6 = *v5;
      }
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v6, a2, 0);
        if ( (a5 & 1) == 0 )
          goto LABEL_32;
        v25 = v10[9];
        if ( v25 != 0 )
        {
LABEL_33:
          ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo)(
            v25,
            v6);
          *(_QWORD *)(a3 + 88) = v6;
          result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v6);
          *(_DWORD *)(a3 + 96) = 1065353216;
          return result;
        }
      }
    }
  }
  do
  {
LABEL_31:
    ((void (*)(void))unk_2D83BE0)();
LABEL_32:
    v25 = v10[10];
  }
  while ( v25 == 0 );
  goto LABEL_33;
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static VRIKCalibrator.CalibrationData Calibrate(VRIK ik, Transform centerEyeAnchor, Transform leftHandAnchor, Transform rightHandAnchor, Vector3 centerEyePositionOffset, Vector3 centerEyeRotationOffset, Vector3 handPositionOffset, Vector3 handRotationOffset, float scaleMlp = 1)
// RVA 0x2EF7154-0x2EF737C
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__Calibrate_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float a5,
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
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        float a36,
        __int64 a37,
        float a38)
{
  float v39; // s13
  float v40; // s8
  float v41; // s10
  float v42; // s14
  int v47; // s15
  int v48; // s8
  int v49; // s9
  int v50; // s13
  int v51; // s10
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x8
  int v55; // s1
  __int64 v56; // x8
  __int64 v57; // x8
  __int64 v58; // x21
  __int64 v59; // x22
  __int64 v60; // x8
  __int64 v61; // x8
  __int64 v62; // x21
  __int64 v63; // x22
  __int64 v64; // x8
  __int64 v65; // x8
  __int64 v66; // x19
  __int64 v67; // x21
  __int64 v69; // x0
  __int64 v70; // x1
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s3
  float v75; // s4
  float v76; // s5

  v39 = *((float *)&a37 + 1);
  v41 = *((float *)&a35 + 1);
  v40 = a36;
  v42 = *(float *)&a37;
  if ( (byte_6E343DF[589] & 1) == 0 )
  {
    v47 = LODWORD(a13);
    v48 = LODWORD(a10);
    v49 = LODWORD(a12);
    v50 = LODWORD(a14);
    v51 = LODWORD(a11);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
    LODWORD(a10) = v48;
    LODWORD(a11) = v51;
    v40 = a36;
    v41 = *((float *)&a35 + 1);
    LODWORD(a12) = v49;
    v42 = *(float *)&a37;
    LODWORD(a13) = v47;
    LODWORD(a14) = v50;
    v39 = *((float *)&a37 + 1);
    byte_6E343DF[589] = 1;
  }
  RootMotion_FinalIK_VRIKCalibrator__CalibrateHead(
    a1,
    a2,
    a5,
    *(float *)&a10,
    *(float *)&a11,
    *(float *)&a12,
    *(float *)&a13,
    *(float *)&a14);
  RootMotion_FinalIK_VRIKCalibrator__CalibrateHands(a1, a3, a4, *(float *)&a35, v41, v40, v42, v39, a38);
  RootMotion_FinalIK_VRIKCalibrator__CalibrateScale_0(a1);
  v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_TypeInfo);
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v52, 0);
  if ( a1 == 0 )
    goto LABEL_14;
  v54 = *(_QWORD *)(a1 + 64);
  if ( v54 == 0 )
    goto LABEL_14;
  v53 = *(_QWORD *)(v54 + 16);
  if ( v53 == 0 )
    goto LABEL_14;
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v53, 0);
  if ( v52 == 0 )
    goto LABEL_14;
  v56 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)(v52 + 16) = v55;
  if ( v56 == 0 )
    goto LABEL_14;
  v57 = *(_QWORD *)(v56 + 232);
  if ( v57 == 0 )
    goto LABEL_14;
  v58 = *(_QWORD *)(v57 + 72);
  v59 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
  RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor(v59, v58);
  *(_QWORD *)(v52 + 24) = v59;
  v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 24, v59);
  v60 = *(_QWORD *)(a1 + 72);
  if ( v60 == 0 )
    goto LABEL_14;
  v61 = *(_QWORD *)(v60 + 240);
  if ( v61 == 0 )
    goto LABEL_14;
  v62 = *(_QWORD *)(v61 + 72);
  v63 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
  RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor(v63, v62);
  *(_QWORD *)(v52 + 32) = v63;
  v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 32, v63);
  v64 = *(_QWORD *)(a1 + 72);
  if ( v64 != 0 && (v65 = *(_QWORD *)(v64 + 248)) != 0 )
  {
    v66 = *(_QWORD *)(v65 + 72);
    v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target_TypeInfo);
    RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor(v67, v66);
    *(_QWORD *)(v52 + 40) = v67;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 40, v67);
    return v52;
  }
  else
  {
LABEL_14:
    v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
    return RootMotion_FinalIK_VRIKCalibrator__CalibrateHead(v69, v70, v71, v72, v73, v74, v75, v76);
  }
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static void CalibrateHead(VRIK ik, Transform centerEyeAnchor, Vector3 anchorPositionOffset, Vector3 anchorRotationOffset)
// RVA 0x2EF737C-0x2EF790C
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateHead(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s3
  __int64 v29; // x8
  __int64 v30; // x0
  float v31; // s8
  float v32; // s9
  float v33; // s10
  float v34; // s11
  long double v35; // q0
  float v36; // s1
  float v37; // s2
  float v38; // s0
  float v39; // s1
  float v40; // s2
  __int64 v41; // x8
  __int64 v42; // x0
  float v43; // s8
  float v44; // s9
  float v45; // s10
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s3
  __int64 v50; // x8
  __int64 v51; // x0
  float v52; // s14
  float v53; // s15
  float v54; // s11
  float v55; // s12
  long double v56; // q0
  float v57; // s1
  float v58; // s2
  long double v59; // q0
  float v60; // s1
  float v61; // s2
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s3
  __int64 v66; // x8
  __int64 v67; // x0
  float v68; // s14
  float v69; // s10
  float v70; // s9
  float v71; // s15
  float v72; // s0
  float v73; // s1
  float v74; // s2
  __int64 v75; // x8
  __int64 v76; // x0
  float v77; // s8
  long double v78; // q0
  float v79; // s3
  float v80; // s1
  float v81; // s2
  float v82; // s0
  float v83; // s1
  float v84; // s2
  __int64 v85; // x8
  __int64 v86; // x0
  float v87; // s11
  float v88; // s12
  float v89; // s13
  long double v90; // q0
  float v91; // s3
  float v92; // s1
  float v93; // s19
  float v94; // s2
  float v95; // s7
  float v96; // s16
  float v97; // s4
  float v98; // s5
  float v99; // s2
  float v100; // s6
  float v101; // s7
  float v102; // s3
  float v103; // s9
  float v104; // s10
  float v105; // s14
  float v106; // s15
  long double v107; // q0
  float v108; // s3
  float v109; // s2
  float v110; // s1
  float v111; // s0
  float v112; // s1
  float v113; // s2
  float v114; // s3
  __int64 v115; // x8
  __int64 v116; // x8
  __int64 v117; // x0
  float v118; // s14
  float v119; // s9
  float v120; // s10
  float v121; // s15
  __int64 v122; // x8
  __int64 v123; // x8
  __int64 v124; // x9
  __int64 v125; // x0
  __int64 v126; // x20
  long double v127; // q0
  float v128; // s1
  float v129; // s2
  __int64 v130; // x8
  __int64 v131; // x8
  __int64 v132; // x9
  __int64 v133; // x0
  __int64 v134; // x19
  __int64 v135; // x0
  __int64 v136; // x1
  __int64 v137; // x2
  float v138; // s0
  float v139; // s1
  float v140; // s2
  float v141; // s3
  float v142; // s4
  float v143; // s5
  float v145; // [xsp+Ch] [xbp+Ch]
  float v146; // [xsp+10h] [xbp+10h]
  float v147; // [xsp+14h] [xbp+14h]
  float v148; // [xsp+18h] [xbp+18h]
  float v149; // [xsp+1Ch] [xbp+1Ch]
  float v150; // [xsp+68h] [xbp+68h]
  float v151; // [xsp+6Ch] [xbp+6Ch]

  if ( (byte_6E343DF[590] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Head_IK_Target);
    byte_6E343DF[590] = 1;
  }
  if ( a1 != 0 )
  {
    v16 = *(_QWORD *)(a1 + 72);
    if ( v16 != 0 )
    {
      v17 = *(_QWORD *)(v16 + 232);
      if ( v17 != 0 )
      {
        v18 = *(_QWORD *)(v17 + 72);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 )
        {
          v19 = *(_QWORD *)(a1 + 72);
          if ( v19 == 0 )
            goto LABEL_40;
          v20 = *(_QWORD *)(v19 + 232);
          v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
            v21,
            StringLiteral_Head_IK_Target,
            0);
          if ( v21 == 0 )
            goto LABEL_40;
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
          if ( v20 == 0 )
            goto LABEL_40;
          *(_QWORD *)(v20 + 72) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 72, v22);
        }
        v23 = *(_QWORD *)(a1 + 64);
        if ( v23 != 0 )
        {
          v24 = *(_QWORD *)(v23 + 56);
          v150 = a3;
          v151 = a4;
          if ( v24 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v24, 0);
            ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
            v29 = *(_QWORD *)(a1 + 64);
            if ( v29 != 0 )
            {
              v30 = *(_QWORD *)(v29 + 16);
              if ( v30 != 0 )
              {
                v31 = v25;
                v32 = v26;
                v33 = v27;
                v34 = v28;
                v35 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v30, 0);
                ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v31,
                  v32,
                  v33,
                  v34,
                  *(float *)&v35,
                  v36,
                  v37);
                v41 = *(_QWORD *)(a1 + 64);
                if ( v41 != 0 )
                {
                  v42 = *(_QWORD *)(v41 + 56);
                  v147 = a6;
                  v148 = a7;
                  v149 = a8;
                  if ( v42 != 0 )
                  {
                    v43 = v38;
                    v44 = v39;
                    v45 = v40;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v42, 0);
                    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                    v50 = *(_QWORD *)(a1 + 64);
                    if ( v50 != 0 )
                    {
                      v51 = *(_QWORD *)(v50 + 16);
                      if ( v51 != 0 )
                      {
                        v52 = v46;
                        v53 = v47;
                        v54 = v48;
                        v55 = v49;
                        v56 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v51, 0);
                        v59 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                0,
                                v52,
                                v53,
                                v54,
                                v55,
                                *(float *)&v56,
                                v57,
                                v58);
                        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                          0,
                          v43,
                          v44,
                          v45,
                          *(float *)&v59,
                          v60,
                          v61);
                        v66 = *(_QWORD *)(a1 + 64);
                        if ( v66 != 0 )
                        {
                          v67 = *(_QWORD *)(v66 + 56);
                          if ( v67 != 0 )
                          {
                            v68 = v62;
                            v69 = v63;
                            v70 = v64;
                            v71 = v65;
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v67, 0);
                            v75 = *(_QWORD *)(a1 + 64);
                            if ( v75 != 0 )
                            {
                              v76 = *(_QWORD *)(v75 + 56);
                              v145 = v74;
                              v146 = v73;
                              if ( v76 != 0 )
                              {
                                v77 = v72;
                                v78 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                        v76,
                                        0);
                                ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                  0,
                                  (float)((float)(v70 * v80)
                                        + (float)((float)(v68 * v79) + (float)(v71 * *(float *)&v78)))
                                - (float)(v69 * v81),
                                  (float)((float)(v68 * v81) + (float)((float)(v69 * v79) + (float)(v71 * v80)))
                                - (float)(v70 * *(float *)&v78),
                                  (float)((float)(v69 * *(float *)&v78)
                                        + (float)((float)(v70 * v79) + (float)(v71 * v81)))
                                - (float)(v68 * v80),
                                  (float)((float)((float)(v71 * v79) - (float)(v68 * *(float *)&v78))
                                        - (float)(v69 * v80))
                                - (float)(v70 * v81),
                                  v150,
                                  v151,
                                  a5);
                                v85 = *(_QWORD *)(a1 + 64);
                                if ( v85 != 0 )
                                {
                                  v86 = *(_QWORD *)(v85 + 56);
                                  if ( v86 != 0 )
                                  {
                                    v87 = v82;
                                    v88 = v83;
                                    v89 = v84;
                                    v90 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                            v86,
                                            0);
                                    v93 = v70 * *(float *)&v90;
                                    v95 = v68 * v94;
                                    v96 = (float)(v70 * v91) + (float)(v71 * v94);
                                    v97 = (float)(v70 * v92)
                                        + (float)((float)(v68 * v91) + (float)(v71 * *(float *)&v90));
                                    v98 = v69 * v94;
                                    v99 = v70 * v94;
                                    v100 = v95 + (float)((float)(v69 * v91) + (float)(v71 * v92));
                                    v101 = (float)(v69 * *(float *)&v90) + v96;
                                    v102 = (float)((float)(v71 * v91) - (float)(v68 * *(float *)&v90))
                                         - (float)(v69 * v92);
                                    v103 = v97 - v98;
                                    v104 = v100 - v93;
                                    v105 = v101 - (float)(v68 * v92);
                                    v106 = v102 - v99;
                                    v107 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                             0,
                                             v147 * 0.017453,
                                             v148 * 0.017453,
                                             v149 * 0.017453);
                                    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                                      0,
                                      (float)((float)(v109 * v104)
                                            + (float)((float)(*(float *)&v107 * v106) + (float)(v108 * v103)))
                                    - (float)(v110 * v105),
                                      (float)((float)(*(float *)&v107 * v105)
                                            + (float)((float)(v110 * v106) + (float)(v108 * v104)))
                                    - (float)(v109 * v103),
                                      (float)((float)(v110 * v103) + (float)((float)(v109 * v106) + (float)(v108 * v105)))
                                    - (float)(*(float *)&v107 * v104),
                                      (float)((float)((float)(v108 * v106) - (float)(*(float *)&v107 * v103))
                                            - (float)(v110 * v104))
                                    - (float)(v109 * v105));
                                    v115 = *(_QWORD *)(a1 + 72);
                                    if ( v115 != 0 )
                                    {
                                      v116 = *(_QWORD *)(v115 + 232);
                                      if ( v116 != 0 )
                                      {
                                        v117 = *(_QWORD *)(v116 + 72);
                                        if ( v117 != 0 )
                                        {
                                          v118 = v111;
                                          v119 = v112;
                                          v120 = v113;
                                          v121 = v114;
                                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(
                                            v117,
                                            a2,
                                            0);
                                          v122 = *(_QWORD *)(a1 + 72);
                                          if ( v122 != 0 )
                                          {
                                            v123 = *(_QWORD *)(v122 + 232);
                                            if ( v123 != 0 )
                                            {
                                              v124 = *(_QWORD *)(a1 + 64);
                                              if ( v124 != 0 )
                                              {
                                                v125 = *(_QWORD *)(v124 + 56);
                                                if ( v125 != 0 )
                                                {
                                                  v126 = *(_QWORD *)(v123 + 72);
                                                  v127 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                           v125,
                                                           0);
                                                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                    0,
                                                    v118,
                                                    v119,
                                                    v120,
                                                    v121,
                                                    *(float *)&v127 - (float)(v77 + v87),
                                                    v128 - (float)(v146 + v88),
                                                    v129 - (float)(v145 + v89));
                                                  if ( v126 != 0 )
                                                  {
                                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localPosition)(
                                                      v126,
                                                      0);
                                                    v130 = *(_QWORD *)(a1 + 72);
                                                    if ( v130 != 0 )
                                                    {
                                                      v131 = *(_QWORD *)(v130 + 232);
                                                      if ( v131 != 0 )
                                                      {
                                                        v132 = *(_QWORD *)(a1 + 64);
                                                        if ( v132 != 0 )
                                                        {
                                                          v133 = *(_QWORD *)(v132 + 56);
                                                          if ( v133 != 0 )
                                                          {
                                                            v134 = *(_QWORD *)(v131 + 72);
                                                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                                              v133,
                                                              0);
                                                            if ( v134 != 0 )
                                                              JUMPOUT(0x630165C);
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
              }
            }
          }
        }
      }
    }
  }
LABEL_40:
  v135 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKCalibrator__CalibrateHands(v135, v136, v137, v138, v139, v140, v141, v142, v143);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static void CalibrateHands(VRIK ik, Transform leftHandAnchor, Transform rightHandAnchor, Vector3 anchorPositionOffset, Vector3 anchorRotationOffset)
// RVA 0x2EF790C-0x2EF7B2C
void __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateHands(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x22
  __int64 v28; // x8
  __int64 v29; // x22
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E343DF[592] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_Hand_IK_Target);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_Hand_IK_Target);
    byte_6E343DF[592] = 1;
  }
  if ( a1 == 0 )
    goto LABEL_23;
  v18 = *(_QWORD *)(a1 + 72);
  if ( v18 == 0 )
    goto LABEL_23;
  v19 = *(_QWORD *)(v18 + 240);
  if ( v19 == 0 )
    goto LABEL_23;
  v20 = *(_QWORD *)(v19 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 72);
    if ( v21 == 0 )
      goto LABEL_23;
    v22 = *(_QWORD *)(v21 + 240);
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
      v23,
      StringLiteral_Left_Hand_IK_Target,
      0);
    if ( v23 == 0 )
      goto LABEL_23;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
    if ( v22 == 0 )
      goto LABEL_23;
    *(_QWORD *)(v22 + 72) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 72, v24);
  }
  v25 = *(_QWORD *)(a1 + 72);
  if ( v25 != 0 )
  {
    v26 = *(_QWORD *)(v25 + 248);
    if ( v26 != 0 )
    {
      v27 = *(_QWORD *)(v26 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) == 0 )
        goto LABEL_22;
      v28 = *(_QWORD *)(a1 + 72);
      if ( v28 != 0 )
      {
        v29 = *(_QWORD *)(v28 + 248);
        v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v30,
          StringLiteral_Right_Hand_IK_Target,
          0);
        if ( v30 != 0 )
        {
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v30, 0);
          if ( v29 != 0 )
          {
            *(_QWORD *)(v29 + 72) = v31;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 72, v31);
LABEL_22:
            RootMotion_FinalIK_VRIKCalibrator__CalibrateHand(a1, a2, 1, a4, a5, a6, a7, a8, a9);
            RootMotion_FinalIK_VRIKCalibrator__CalibrateHand(a1, a3, 0, a4, a5, a6, a7, a8, a9);
            return;
          }
        }
      }
    }
  }
LABEL_23:
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_VRIKCalibrator__CalibrateBody(v32);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static void CalibrateBody(VRIK ik, Transform pelvisTracker, Vector3 trackerPositionOffset, Vector3 trackerRotationOffset)
// RVA 0x2EF7B2C-0x2EF7DE8
__n128 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateBody(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x0
  __int64 v22; // x21
  float v23; // s10
  float v24; // s9
  float v25; // s0
  float v26; // s1
  float v27; // s2
  __int64 v28; // x8
  __int64 v29; // x0
  float v30; // s14
  float v31; // s15
  float v32; // s8
  float v33; // s0
  float v34; // s1
  float v35; // s2
  __int64 v36; // x8
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x0
  __int64 v40; // x21
  long double v41; // q0
  float v42; // s12
  float v43; // s2
  float v44; // s11
  float v45; // s1
  float v46; // s13
  float v47; // s3
  float v48; // s8
  float v49; // s0
  float v50; // s1
  float v51; // s2
  float v52; // s3
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x2
  float v58; // s0
  float v59; // s1
  float v60; // s2
  float v61; // s3
  float v62; // s4
  float v63; // s5
  float v65; // [xsp+4Ch] [xbp+4Ch]

  if ( (byte_6E343DF[591] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pelvis_IK_Target);
    byte_6E343DF[591] = 1;
  }
  if ( a1 != 0 )
  {
    v11 = *(_QWORD *)(a1 + 72);
    if ( v11 != 0 )
    {
      v12 = *(_QWORD *)(v11 + 232);
      if ( v12 != 0 )
      {
        v13 = *(_QWORD *)(v12 + 112);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
        {
          v14 = *(_QWORD *)(a1 + 72);
          if ( v14 == 0 )
            goto LABEL_28;
          v15 = *(_QWORD *)(v14 + 232);
          v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
            v16,
            StringLiteral_Pelvis_IK_Target,
            0);
          if ( v16 == 0 )
            goto LABEL_28;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v16, 0);
          if ( v15 == 0 )
            goto LABEL_28;
          *(_QWORD *)(v15 + 112) = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 112, v17);
        }
        v18 = *(_QWORD *)(a1 + 72);
        if ( v18 != 0 )
        {
          v19 = *(_QWORD *)(v18 + 232);
          v65 = a5;
          if ( v19 != 0 )
          {
            v20 = *(_QWORD *)(a1 + 64);
            if ( v20 != 0 )
            {
              v21 = *(_QWORD *)(v20 + 24);
              if ( v21 != 0 )
              {
                v22 = *(_QWORD *)(v19 + 112);
                v23 = a6;
                v24 = a7;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
                v28 = *(_QWORD *)(a1 + 64);
                if ( v28 != 0 )
                {
                  v29 = *(_QWORD *)(v28 + 16);
                  if ( v29 != 0 )
                  {
                    v30 = v25;
                    v31 = v26;
                    v32 = v27;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v29, 0);
                    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                    if ( v22 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                        v22,
                        0,
                        v30 + v33,
                        v31 + v34,
                        v32 + v35);
                      v36 = *(_QWORD *)(a1 + 72);
                      if ( v36 != 0 )
                      {
                        v37 = *(_QWORD *)(v36 + 232);
                        if ( v37 != 0 )
                        {
                          v38 = *(_QWORD *)(a1 + 64);
                          if ( v38 != 0 )
                          {
                            v39 = *(_QWORD *)(v38 + 16);
                            if ( v39 != 0 )
                            {
                              v40 = *(_QWORD *)(v37 + 112);
                              v41 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                      v39,
                                      0);
                              v42 = *(float *)&v41;
                              v44 = v43;
                              v46 = v45;
                              v48 = v47;
                              ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                0,
                                v65 * 0.017453,
                                v23 * 0.017453,
                                v24 * 0.017453);
                              if ( v40 != 0 )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                                  v40,
                                  0,
                                  (float)((float)(v46 * v51) + (float)((float)(v48 * v49) + (float)(v42 * v52)))
                                - (float)(v44 * v50),
                                  (float)((float)(v44 * v49) + (float)((float)(v48 * v50) + (float)(v46 * v52)))
                                - (float)(v42 * v51),
                                  (float)((float)(v42 * v50) + (float)((float)(v48 * v51) + (float)(v44 * v52)))
                                - (float)(v46 * v49),
                                  (float)((float)((float)(v48 * v52) - (float)(v42 * v49)) - (float)(v46 * v50))
                                - (float)(v44 * v51));
                                v53 = *(_QWORD *)(a1 + 72);
                                if ( v53 != 0 )
                                {
                                  v54 = *(_QWORD *)(v53 + 232);
                                  if ( v54 != 0 && *(_QWORD *)(v54 + 112) != 0 )
                                    JUMPOUT(0x6301B40);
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
          }
        }
      }
    }
  }
LABEL_28:
  v55 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKCalibrator__CalibrateHand(v55, v56, v57, v58, v59, v60, v61, v62, v63);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: private static void CalibrateHand(VRIK ik, Transform anchor, Vector3 positionOffset, Vector3 rotationOffset, bool isLeft)
// RVA 0x2EF7DE8-0x2EF8300
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator__CalibrateHand(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        long double a7,
        long double a8,
        float a9)
{
  float v9; // s15
  char v12; // w22
  float v15; // s11
  float v16; // s13
  float v17; // s2
  __int64 v18; // x10
  __int64 v19; // x8
  float32x2_t *v20; // x8
  __int64 *v21; // x9
  __int64 *v22; // x10
  __int64 v23; // x10
  __int64 v24; // x8
  __int64 v25; // x24
  __int64 v26; // x21
  unsigned __int64 v27; // x19
  float32x2_t v28; // d5
  float v29; // s12
  float32x2_t *v30; // x8
  float32x2_t v31; // d0
  unsigned __int32 v32; // s0
  float v33; // s1
  float v34; // s8
  float v35; // s2
  __int64 v36; // x8
  __int64 v37; // x8
  float v38; // s13
  float32x2_t *v39; // x8
  float32x2_t v40; // d0
  float v41; // s14
  int v42; // s0
  int v43; // s1
  float v44; // s2
  float v45; // s0
  float v46; // s1
  float v47; // s2
  float v48; // s3
  float v49; // s12
  float v50; // s8
  float v51; // s15
  float v52; // s13
  float v53; // s1
  float v54; // s2
  long double v55; // q0
  float v56; // s3
  float v57; // s1
  float v58; // s2
  float v59; // s9
  float v60; // s1
  float v61; // s10
  float v62; // s2
  float v63; // s11
  long double v64; // q0
  float v65; // s3
  float v66; // s2
  float v67; // s1
  float v68; // s5
  float v69; // s6
  float v70; // s18
  float v71; // s1
  float v72; // s4
  float v73; // s7
  float v74; // s3
  float v75; // s8
  float v76; // s12
  float v77; // s13
  float v78; // s15
  long double v79; // q0
  float v80; // s3
  float v81; // s2
  float v82; // s1
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s3
  float v87; // s12
  float v88; // s13
  float v89; // s8
  float v90; // s15
  long double v91; // q0
  float v92; // s1
  float v93; // s2
  __int64 v94; // x0
  __int64 v95; // x1
  __int64 v96; // x2
  float v98; // [xsp+Ch] [xbp+Ch]
  long double v99; // [xsp+10h] [xbp+10h]
  float v100; // [xsp+10h] [xbp+10h]
  unsigned __int64 v101; // [xsp+20h] [xbp+20h]
  unsigned __int32 v102; // [xsp+20h] [xbp+20h]
  unsigned __int32 v103; // [xsp+20h] [xbp+20h]
  float v104; // [xsp+20h] [xbp+20h]
  float v105; // [xsp+78h] [xbp+78h]
  float v106; // [xsp+7Ch] [xbp+7Ch]

  v9 = *(float *)&a7;
  v12 = a3;
  if ( (a3 & 1) != 0 )
    v15 = -a4;
  else
    v15 = a4;
  if ( (a3 & 1) != 0 )
    v16 = -*(float *)&a8;
  else
    v16 = *(float *)&a8;
  if ( (a3 & 1) != 0 )
    v17 = -a9;
  else
    v17 = a9;
  v106 = v17;
  if ( (a3 & 1) != 0 )
  {
    if ( a1 == 0 )
      goto LABEL_40;
    v18 = *(_QWORD *)(a1 + 64);
    if ( v18 == 0 )
      goto LABEL_40;
    v19 = *(_QWORD *)(a1 + 72);
    if ( v19 == 0 )
      goto LABEL_40;
    v20 = *(float32x2_t **)(v19 + 240);
    if ( v20 == nullptr )
      goto LABEL_40;
    v21 = (__int64 *)(v18 + 80);
    v22 = (__int64 *)(v18 + 88);
  }
  else
  {
    if ( a1 == 0 )
      goto LABEL_40;
    v23 = *(_QWORD *)(a1 + 64);
    if ( v23 == 0 )
      goto LABEL_40;
    v24 = *(_QWORD *)(a1 + 72);
    if ( v24 == 0 )
      goto LABEL_40;
    v20 = *(float32x2_t **)(v24 + 248);
    if ( v20 == nullptr )
      goto LABEL_40;
    v21 = (__int64 *)(v23 + 112);
    v22 = (__int64 *)(v23 + 120);
  }
  v25 = *v21;
  v26 = *v22;
  v27 = v20[9].n64_u64[0];
  v28.n64_u64[0] = v20[16].n64_u64[0];
  v29 = v20[17].n64_f32[0];
  if ( byte_6E343DF[0] == 0 )
  {
    v101 = v20[16].n64_u64[0];
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v28.n64_u64[0] = v101;
    byte_6E343DF[0] = 1;
  }
  v30 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v31.n64_u64[0] = vsub_f32(v28, (float32x2_t)v30->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v29 - v30[1].n64_f32[0]) * (float)(v29 - v30[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v31, v31))) >= 1.0e-10 )
  {
    v34 = v28.n64_f32[1];
  }
  else
  {
    RootMotion_FinalIK_VRIKCalibrator__GuessWristToPalmAxis(v26, v25, a3);
    v28.n64_u32[0] = v32;
    v34 = v33;
    v29 = v35;
  }
  v36 = *(_QWORD *)(a1 + 72);
  v105 = v16;
  if ( (v12 & 1) != 0 )
  {
    if ( v36 == 0 )
      goto LABEL_40;
    v37 = *(_QWORD *)(v36 + 240);
    if ( v37 == 0 )
      goto LABEL_40;
  }
  else
  {
    if ( v36 == 0 )
      goto LABEL_40;
    v37 = *(_QWORD *)(v36 + 248);
    if ( v37 == 0 )
      goto LABEL_40;
  }
  *(_QWORD *)&a7 = *(_QWORD *)(v37 + 140);
  v38 = *(float *)(v37 + 148);
  if ( byte_6E343DF[0] == 0 )
  {
    v99 = a7;
    v102 = v28.n64_u32[0];
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    a7 = v99;
    v28.n64_u32[0] = v102;
    byte_6E343DF[0] = 1;
  }
  v39 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v40.n64_u64[0] = vsub_f32(*(float32x2_t *)&a7, (float32x2_t)v39->n64_u64[0]).n64_u64[0];
  v41 = v9;
  if ( (float)((float)((float)(v38 - v39[1].n64_f32[0]) * (float)(v38 - v39[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v40, v40))) >= 1.0e-10 )
  {
    LODWORD(a8) = DWORD1(a7);
  }
  else
  {
    v103 = v28.n64_u32[0];
    RootMotion_FinalIK_VRIKCalibrator__GuessPalmToThumbAxis(v26, v25, a3);
    LODWORD(a7) = v42;
    LODWORD(a8) = v43;
    v28.n64_u32[0] = v103;
    v38 = v44;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, long double, long double, float))UnityEngine_Quaternion__LookRotation)(
    0,
    v28.n64_f32[0],
    v34,
    v29,
    a7,
    a8,
    v38);
  if ( v26 != 0 )
  {
    v49 = v45;
    v50 = v46;
    v51 = v47;
    v52 = v48;
    v104 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
    v98 = v54;
    v100 = v53;
    v55 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v26, 0);
    v59 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            (float)((float)(v51 * v57) + (float)((float)(v49 * v56) + (float)(v52 * *(float *)&v55)))
          - (float)(v50 * v58),
            (float)((float)(v49 * v58) + (float)((float)(v50 * v56) + (float)(v52 * v57)))
          - (float)(v51 * *(float *)&v55),
            (float)((float)(v50 * *(float *)&v55) + (float)((float)(v51 * v56) + (float)(v52 * v58)))
          - (float)(v49 * v57),
            (float)((float)((float)(v52 * v56) - (float)(v49 * *(float *)&v55)) - (float)(v50 * v57))
          - (float)(v51 * v58),
            v15,
            a5,
            a6);
    v61 = v60;
    v63 = v62;
    v64 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v26, 0);
    v68 = v51 * v67;
    v69 = (float)(v50 * v65) + (float)(v52 * v67);
    v70 = v50 * v67;
    v71 = v49 * v67;
    v72 = v68 + (float)((float)(v49 * v65) + (float)(v52 * *(float *)&v64));
    v73 = (float)(v50 * *(float *)&v64) + (float)((float)(v51 * v65) + (float)(v52 * v66));
    v74 = (float)((float)(v52 * v65) - (float)(v49 * *(float *)&v64)) - v70;
    v75 = v72 - (float)(v50 * v66);
    v76 = (float)((float)(v49 * v66) + v69) - (float)(v51 * *(float *)&v64);
    v77 = v73 - v71;
    v78 = v74 - (float)(v51 * v66);
    v79 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
            0,
            v41 * 0.017453,
            v105 * 0.017453,
            v106 * 0.017453);
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
      0,
      (float)((float)(v81 * v76) + (float)((float)(*(float *)&v79 * v78) + (float)(v80 * v75))) - (float)(v82 * v77),
      (float)((float)(*(float *)&v79 * v77) + (float)((float)(v82 * v78) + (float)(v80 * v76))) - (float)(v81 * v75),
      (float)((float)(v82 * v75) + (float)((float)(v81 * v78) + (float)(v80 * v77))) - (float)(*(float *)&v79 * v76),
      (float)((float)((float)(v80 * v78) - (float)(*(float *)&v79 * v75)) - (float)(v82 * v76)) - (float)(v81 * v77));
    if ( v27 != 0 )
    {
      v87 = v83;
      v88 = v84;
      v89 = v85;
      v90 = v86;
      ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v27, a2, 0);
      v91 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        v87,
        v88,
        v89,
        v90,
        *(float *)&v91 - (float)(v104 + v59),
        v92 - (float)(v100 + v61),
        v93 - (float)(v98 + v63));
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__set_localPosition)(v27, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v26, 0);
      JUMPOUT(0x630165C);
    }
  }
LABEL_40:
  v94 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKCalibrator__GuessWristToPalmAxis(v94, v95, v96);
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static Vector3 GuessWristToPalmAxis(Transform hand, Transform forearm)
// RVA 0x2EF8300-0x2EF83E0
void __fastcall RootMotion_FinalIK_VRIKCalibrator__GuessWristToPalmAxis(__int64 a1, __int64 a2)
{
  float v3; // s0
  float v4; // s1
  float v5; // s2
  float v6; // s9
  float v7; // s10
  float v8; // s8
  float v9; // s1
  float v10; // s2
  int AxisToDirection; // w0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  if ( a2 != 0 && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0), a1 != 0) )
  {
    v6 = v4;
    v7 = v5;
    v8 = v3 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    AxisToDirection = RootMotion_AxisTools__GetAxisToDirection(a1, v8, v6 - v9, v7 - v10);
    RootMotion_AxisTools__ToVector3(AxisToDirection);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_VRIKCalibrator__GuessPalmToThumbAxis(v12, v13, v14);
  }
}


// ===== RootMotion.FinalIK.VRIKCalibrator :: public static Vector3 GuessPalmToThumbAxis(Transform hand, Transform forearm)
// RVA 0x2EF83E0-0x2EF8728
float __fastcall RootMotion_FinalIK_VRIKCalibrator__GuessPalmToThumbAxis(__int64 a1, __int64 a2)
{
  unsigned int v4; // w21
  unsigned int v5; // w22
  float v6; // s11
  __int64 v7; // x0
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x20
  float v19; // s8
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s8
  float v24; // s9
  float v25; // s10
  float v26; // s11
  float v27; // s1
  float v28; // s12
  float v29; // s2
  float v30; // s13
  __int64 v31; // x0
  float v32; // s13
  float v33; // s12
  float v34; // s11
  float v35; // s8
  float v36; // s1
  float v37; // s9
  float v38; // s2
  float v39; // s10
  float v40; // s0
  float v41; // s1
  float v42; // s1
  float v43; // s2
  float v44; // s2
  float v45; // s0
  float v46; // s3
  float v47; // s4
  float v48; // s5
  float v49; // s2
  float v50; // s1
  float v51; // s0
  float v52; // s11
  float v53; // s12
  float v54; // s13
  float v55; // s8
  float v56; // s1
  float v57; // s9
  float v58; // s2
  float v59; // s10
  float v60; // s0
  float v61; // s1
  float v62; // s1
  float v63; // s2
  float v64; // s2
  float v65; // s0
  float v66; // s3
  float v67; // s4
  float v68; // s5
  float v69; // s2
  float v70; // s1
  float v71; // s0
  float v72; // s11
  float v73; // s12
  float v74; // s13
  int AxisToDirection; // w0
  float v76; // s0
  float v77; // s1
  float v78; // s2

  if ( (byte_6E343DF[593] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__does_not_have_any_fingers__VRIK_can_not_guess_the_hand_bone);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hand_);
    byte_6E343DF[593] = 1;
  }
  if ( a1 == 0 )
    goto LABEL_23;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a1, 0) != 0 )
  {
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a1, 0) >= 1 )
    {
      v4 = 0;
      v5 = 0;
      v6 = INFINITY;
      while ( 1 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(a1, v5, 0);
        if ( v7 == 0 )
          goto LABEL_23;
        v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
        v10 = v9;
        v12 = v11;
        v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
        v16 = (float)((float)(v12 - v15) * (float)(v12 - v15))
            + (float)((float)((float)(v8 - v13) * (float)(v8 - v13)) + (float)((float)(v10 - v14) * (float)(v10 - v14)));
        if ( v16 < v6 )
        {
          v6 = v16;
          v4 = v5;
        }
        if ( (int)++v5 >= (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a1, 0) )
          goto LABEL_18;
      }
    }
    v4 = 0;
LABEL_18:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    if ( a2 == 0
      || (v23 = v20,
          v24 = v21,
          v25 = v22,
          v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0),
          v28 = v27,
          v30 = v29,
          (v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(a1, v4, 0)) == 0) )
    {
LABEL_23:
      ((void (*)(void))unk_2D83BE0)();
      JUMPOUT(0x2EF8728);
    }
    v32 = v25 - v30;
    v33 = v24 - v28;
    v34 = v23 - v26;
    v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
    v37 = v36;
    v39 = v38;
    v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v42 = v37 - v41;
    v44 = v39 - v43;
    v45 = v35 - v40;
    v46 = v33 * v44;
    v47 = v32 * v42;
    v48 = v32 * v45;
    v49 = v34 * v44;
    v50 = v34 * v42;
    v51 = v33 * v45;
    v52 = v46 - v47;
    v53 = v48 - v49;
    v54 = v50 - v51;
    v55 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v57 = v56;
    v59 = v58;
    v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    v62 = v57 - v61;
    v64 = v59 - v63;
    v65 = v55 - v60;
    v66 = v53 * v64;
    v67 = v54 * v62;
    v68 = v54 * v65;
    v69 = v52 * v64;
    v70 = v52 * v62;
    v71 = v53 * v65;
    v72 = v66 - v67;
    v73 = v68 - v69;
    v74 = v70 - v71;
    AxisToDirection = RootMotion_AxisTools__GetAxisToDirection(a1, v66 - v67, v68 - v69, v70 - v71);
    v19 = RootMotion_AxisTools__ToVector3(AxisToDirection);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
    v76 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    if ( (float)((float)(v74 * v78) + (float)((float)(v72 * v76) + (float)(v73 * v77))) < 0.0 )
      return -v19;
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_Hand_,
            v17,
            StringLiteral__does_not_have_any_fingers__VRIK_can_not_guess_the_hand_bone,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v18, a1, 0);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    return **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  return v19;
}


// ===== VRIKCalibrator.CalibrationData :: public void .ctor()
// RVA 0x2EF5990-0x2EF5998
void RootMotion_FinalIK_VRIKCalibrator_CalibrationData___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VRIKCalibrator.CalibrationData.Target :: public void .ctor(Transform t)
// RVA 0x2EF6288-0x2EF633C
void __fastcall RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target___ctor(__int64 a1, __int64 a2)
{
  char v4; // w0
  int v5; // s1
  int v6; // s2
  int v7; // s1
  int v8; // s2
  int v9; // s3
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7

  if ( (byte_6E343DF[594] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[594] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  *(_BYTE *)(a1 + 16) = v4 & 1;
  if ( (v4 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(a2, 0);
      *(_DWORD *)(a1 + 24) = v5;
      *(_DWORD *)(a1 + 28) = v6;
      *(float *)(a1 + 32) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a2, 0);
      *(_DWORD *)(a1 + 36) = v7;
      *(_DWORD *)(a1 + 40) = v8;
      *(_DWORD *)(a1 + 44) = v9;
    }
    else
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_VRIKCalibrator__Calibrate_0(v10, v11, v12, v13, v14, v15, v16, v17);
    }
  }
}


// ===== VRIKCalibrator.CalibrationData.Target :: public void SetTo(Transform t)
// RVA 0x2EF6CD8-0x2EF6D34
__int64 __fastcall RootMotion_FinalIK_VRIKCalibrator_CalibrationData_Target__SetTo(__int64 result, __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  char v6; // w4

  if ( *(_BYTE *)(result + 16) != 0 )
  {
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        a2,
        0,
        *(float *)(result + 20),
        *(float *)(result + 24),
        *(float *)(result + 28));
      JUMPOUT(0x630165C);
    }
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_VRIKCalibrator__CalibrateLeg_0(v2, v3, v4, v5, v6);
  }
  return result;
}


// ===== VRIKCalibrator.Settings :: public void .ctor()
// RVA 0x2EF8728-0x2EF88BC
void __fastcall RootMotion_FinalIK_VRIKCalibrator_Settings___ctor(__int64 a1)
{
  int v2; // w8
  int v3; // w10
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // s1
  _BOOL4 v7; // w9
  __int64 v8; // x10
  int v9; // s1
  __int64 v10; // x10
  int v11; // s1
  __int64 v12; // x10
  int v13; // s1
  __int64 v14; // x10
  int v15; // s1
  __int64 v16; // x8
  int v22; // s2

  v2 = byte_6E343DF[6];
  *(_DWORD *)(a1 + 16) = 1065353216;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v3 = byte_6E343DF[7];
  v4 = M_UnityEngine_Vector3_TypeInfo;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = *(_DWORD *)(v5 + 80);
  *(_QWORD *)(a1 + 20) = *(_QWORD *)(v5 + 72);
  *(_DWORD *)(a1 + 28) = v6;
  if ( v3 != 0 )
  {
    v7 = false;
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v4 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[7] = 1;
    v7 = byte_6E343DF[6] == 0;
  }
  v8 = *(_QWORD *)(v4 + 184);
  v9 = *(_DWORD *)(v8 + 32);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(v8 + 24);
  *(_DWORD *)(a1 + 40) = v9;
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v4 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[6] = 1;
    v7 = byte_6E343DF[7] == 0;
  }
  v10 = *(_QWORD *)(v4 + 184);
  v11 = *(_DWORD *)(v10 + 80);
  *(_QWORD *)(a1 + 44) = *(_QWORD *)(v10 + 72);
  *(_DWORD *)(a1 + 52) = v11;
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v4 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[7] = 1;
    v7 = byte_6E343DF[6] == 0;
  }
  v12 = *(_QWORD *)(v4 + 184);
  v13 = *(_DWORD *)(v12 + 32);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v12 + 24);
  *(_DWORD *)(a1 + 64) = v13;
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v4 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[6] = 1;
    v7 = byte_6E343DF[7] == 0;
  }
  v14 = *(_QWORD *)(v4 + 184);
  v15 = *(_DWORD *)(v14 + 80);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)(v14 + 72);
  *(_DWORD *)(a1 + 76) = v15;
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v4 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[7] = 1;
  }
  v16 = *(_QWORD *)(v4 + 184);
  __asm { FMOV            V0.2S, #1.0 }
  v22 = *(_DWORD *)(v16 + 32);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(v16 + 24);
  *(_DWORD *)(a1 + 88) = v22;
  *(_QWORD *)(a1 + 128) = _D0;
  JUMPOUT(0x5238978);
}


