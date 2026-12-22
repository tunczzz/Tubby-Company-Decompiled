// ===== RootMotion.FinalIK.IKSolverCCD :: public void FadeOutBoneWeights()
// RVA 0x2EB51F4-0x2EB5260
__int64 __fastcall RootMotion_FinalIK_IKSolverCCD__FadeOutBoneWeights(__int64 result)
{
  __int64 v1; // x9
  int v2; // w10
  int v3; // w8
  __int64 v4; // x11
  __int64 *v5; // x9
  float v6; // s0
  __int64 v7; // x10
  float v8; // s1
  __int64 v9; // x0

  v1 = *(_QWORD *)(result + 112);
  if ( v1 == 0 )
  {
LABEL_8:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverCCD__OnInitiate(v9);
  }
  v2 = *(_DWORD *)(v1 + 24);
  v3 = v2 - 2;
  if ( v2 >= 2 )
  {
    v4 = *(_QWORD *)(v1 + 32);
    if ( v4 != 0 )
    {
      v5 = (__int64 *)(v1 + 40);
      *(_DWORD *)(v4 + 24) = 1065353216;
      v6 = 1.0 / (float)(v2 - 1);
      while ( 1 )
      {
        v7 = *v5;
        if ( *v5 == 0 )
          break;
        v8 = (float)v3--;
        ++v5;
        *(float *)(v7 + 24) = v6 * v8;
        if ( v3 == -1 )
          return result;
      }
    }
    goto LABEL_8;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverCCD :: protected override void OnInitiate()
// RVA 0x2EB5260-0x2EB530C
__int64 __fastcall RootMotion_FinalIK_IKSolverCCD__OnInitiate(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  __int64 v7; // x0

  if ( (byte_6E343DF[283] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    byte_6E343DF[283] = 1;
  }
  if ( *(_BYTE *)(a1 + 72) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
      goto LABEL_12;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(v2 + 24) == 0 )
    {
LABEL_15:
      v7 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverHeuristic__InitiateBones(v7);
    }
    v3 = *(_QWORD *)(v2 + ((__int64)(((unsigned __int64)*(unsigned int *)(v2 + 24) << 32) - 0x100000000LL) >> 29) + 32);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 16);
      if ( v4 != 0 )
      {
        *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
        *(_DWORD *)(a1 + 24) = v5;
        *(_DWORD *)(a1 + 28) = v6;
LABEL_12:
        v7 = a1;
        return RootMotion_FinalIK_IKSolverHeuristic__InitiateBones(v7);
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  goto LABEL_15;
}


// ===== RootMotion.FinalIK.IKSolverCCD :: protected override void OnUpdate()
// RVA 0x2EB57A8-0x2EB5A90
void __fastcall RootMotion_FinalIK_IKSolverCCD__OnUpdate(__int64 a1, long double a2, long double a3, long double a4)
{
  float v5; // s0
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x0
  int v10; // s1
  int v11; // s2
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x0
  int v15; // s2
  float v16; // s0
  float v17; // s8
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  float *v22; // x8
  unsigned int i; // w21
  float *v24; // x8
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s0
  __int64 v29; // x8
  int v30; // s1
  int v31; // s2
  float v32; // s2
  float v33; // s1
  float v34; // s14
  float v35; // s0
  float v36; // s12
  float v37; // s13
  float *v38; // x8
  int v39; // s1
  int v40; // s2
  __int64 v41; // x0

  if ( (byte_6E343DF[284] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, long double, long double, long double))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4);
    byte_6E343DF[284] = 1;
  }
  v5 = *(float *)(a1 + 32);
  if ( v5 <= 0.0 )
    return;
  LODWORD(a3) = 1.0;
  *(_QWORD *)&a4 = 0;
  v6 = *(_QWORD *)(a1 + 88);
  v7 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( v5 <= 1.0 )
    LODWORD(a3) = *(_DWORD *)(a1 + 32);
  if ( v5 >= 0.0 )
    *(float *)&a2 = *(float *)&a3;
  else
    *(float *)&a2 = 0.0;
  *(_DWORD *)(a1 + 32) = LODWORD(a2);
  if ( v7 == 0 )
    a2 = ((long double (*)(void))unk_2D83AB4)();
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double))UnityEngine_Object__op_Inequality)(
         v6,
         0,
         0,
         a2,
         a3,
         a4);
  if ( (v8 & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 88);
    if ( v9 == 0 )
      goto LABEL_43;
    *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
    *(_DWORD *)(a1 + 24) = v10;
    *(_DWORD *)(a1 + 28) = v11;
  }
  if ( *(_BYTE *)(a1 + 105) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 112);
    if ( v12 != 0 )
    {
      if ( *(_DWORD *)(v12 + 24) == 0 )
      {
LABEL_44:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
        RootMotion_FinalIK_IKSolverHeuristic__GetSingularityOffset(v41);
        return;
      }
      v13 = *(_QWORD *)(v12 + 32);
      if ( v13 != 0 )
      {
        v14 = *(_QWORD *)(v13 + 16);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
          *(_DWORD *)(a1 + 28) = v15;
          goto LABEL_20;
        }
      }
    }
LABEL_43:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
LABEL_20:
  if ( *(int *)(a1 + 100) <= 1 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v22 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v17 = *v22;
    v19 = v22[1];
    v21 = v22[2];
  }
  else
  {
    RootMotion_FinalIK_IKSolverHeuristic__GetSingularityOffset(a1);
    v17 = v16;
    v19 = v18;
    v21 = v20;
  }
  if ( *(int *)(a1 + 100) >= 1 )
  {
    for ( i = 0; (signed int)i < *(_DWORD *)(a1 + 100); ++i )
    {
      if ( byte_6E343DF[0] != 0 )
      {
        if ( i != 0 )
          goto LABEL_31;
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
        if ( i != 0 )
        {
LABEL_31:
          v24 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          if ( (float)((float)((float)(v21 - v24[2]) * (float)(v21 - v24[2]))
                     + (float)((float)((float)(v17 - *v24) * (float)(v17 - *v24))
                             + (float)((float)(v19 - v24[1]) * (float)(v19 - v24[1])))) < 1.0e-10
            && *(float *)(a1 + 96) > 0.0 )
          {
            v25 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                    a1,
                    *(_QWORD *)(*(_QWORD *)a1 + 560LL));
            if ( (float)((float)((float)(v27 - *(float *)(a1 + 128)) * (float)(v27 - *(float *)(a1 + 128)))
                       + (float)((float)((float)(v25 - *(float *)(a1 + 120)) * (float)(v25 - *(float *)(a1 + 120)))
                               + (float)((float)(v26 - *(float *)(a1 + 124)) * (float)(v26 - *(float *)(a1 + 124))))) < (float)(*(float *)(a1 + 96) * *(float *)(a1 + 96)) )
              break;
          }
        }
      }
      v28 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 560LL));
      v29 = *(_QWORD *)(a1 + 136);
      *(float *)(a1 + 120) = v28;
      *(_DWORD *)(a1 + 124) = v30;
      *(_DWORD *)(a1 + 128) = v31;
      if ( v29 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v29 + 24))(*(_QWORD *)(v29 + 64), i, *(_QWORD *)(v29 + 40));
      v32 = v21;
      v33 = v19;
      v34 = *(float *)(a1 + 28);
      v35 = v17;
      v36 = *(float *)(a1 + 20);
      v37 = *(float *)(a1 + 24);
      if ( i != 0 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *, float, float, float))unk_2D83938)(
            &M_UnityEngine_Vector3_TypeInfo,
            v17,
            v19,
            v21);
          byte_6E343DF[0] = 1;
        }
        v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v35 = *v38;
        v33 = v38[1];
        v32 = v38[2];
      }
      RootMotion_FinalIK_IKSolverCCD__Solve(a1, v36 + v35, v37 + v33, v34 + v32);
    }
  }
  *(float *)(a1 + 120) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                           a1,
                           *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  *(_DWORD *)(a1 + 124) = v39;
  *(_DWORD *)(a1 + 128) = v40;
}


// ===== RootMotion.FinalIK.IKSolverCCD :: protected void Solve(Vector3 targetPosition)
// RVA 0x2EB5E88-0x2EB6548
__int64 __fastcall RootMotion_FinalIK_IKSolverCCD__Solve(__int64 result, float a2, float a3, float a4)
{
  __int64 v7; // x19
  __int64 v8; // x8
  int v9; // w8
  __int64 v10; // x22
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  float v14; // s14
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x0
  float v22; // s10
  float v23; // s11
  float v24; // s0
  float v25; // s1
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0
  float v29; // s10
  float v30; // s11
  long double v31; // q0
  float v32; // s12
  float v33; // s1
  float v34; // s13
  long double v35; // q0
  float v36; // s10
  float v37; // s0
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x21
  float v41; // s1
  float v42; // s0
  bool v43; // nf
  float v44; // s0
  float v45; // s10
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s3
  __int64 v50; // x8
  __int64 v51; // x8
  __int64 v52; // x0
  float v53; // s11
  float v54; // s12
  float v55; // s10
  float v56; // s13
  float v57; // s0
  float v58; // s1
  float v59; // s2
  float v60; // s3
  __int64 v61; // x8
  __int64 v62; // x21
  __int64 v63; // x8
  __int64 v64; // x0
  int v65; // w8
  __int64 v66; // x22
  __int64 v67; // x8
  __int64 v68; // x9
  __int64 v69; // x10
  float v70; // s15
  __int64 v71; // x8
  __int64 v72; // x0
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x8
  __int64 v77; // x8
  __int64 v78; // x0
  float v79; // s11
  float v80; // s12
  float v81; // s13
  float v82; // s0
  float v83; // s1
  float v84; // s2
  __int64 v85; // x8
  __int64 v86; // x8
  __int64 v87; // x0
  float v88; // s11
  float v89; // s12
  float v90; // s13
  long double v91; // q0
  float v92; // s1
  float v93; // s2
  float v94; // s0
  float v95; // s1
  float v96; // s2
  float v97; // s3
  __int64 v98; // x8
  __int64 v99; // x8
  __int64 v100; // x0
  float v101; // s12
  float v102; // s13
  float v103; // s11
  float v104; // s14
  float v105; // s0
  float v106; // s1
  float v107; // s3
  __int64 v108; // x8
  float v109; // s2
  float v110; // s6
  float v111; // s7
  float v112; // s4
  float v113; // s5
  float v114; // s2
  float v115; // s3
  float v116; // s13
  float v117; // s11
  float v118; // s12
  float v119; // s14
  __int64 v120; // x8
  __int64 v121; // x20
  float v122; // s1
  float v123; // s2
  float v124; // s3
  __int64 v125; // x8
  __int64 v126; // x8
  __int64 v127; // x20
  __int64 v128; // x8
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x1

  v7 = result;
  if ( (byte_6E343DF[285] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[285] = 1;
  }
  v8 = *(_QWORD *)(v7 + 112);
  if ( *(_BYTE *)(v7 + 105) != 0 )
  {
    if ( v8 != 0 )
    {
      v9 = *(_DWORD *)(v8 + 24);
      if ( v9 - 2 < 0 )
        return result;
      LODWORD(v10) = v9 - 1;
      while ( 1 )
      {
        v11 = *(_QWORD *)(v7 + 112);
        if ( v11 == 0 )
          break;
        v12 = *(_QWORD *)(v11 + 24);
        v10 = (unsigned int)(v10 - 1);
        if ( (unsigned int)v10 >= (unsigned int)v12 )
          goto LABEL_100;
        v13 = *(_QWORD *)(v11 + 8 * v10 + 32);
        if ( v13 == 0 )
          break;
        v14 = *(float *)(v13 + 24) * *(float *)(v7 + 32);
        if ( v14 > 0.0 )
        {
          v15 = *(_QWORD *)(v11 + (((v12 << 32) - 0x100000000LL) >> 29) + 32);
          if ( v15 == 0 )
            break;
          v16 = *(_QWORD *)(v15 + 16);
          if ( v16 == 0 )
            break;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
          v19 = *(_QWORD *)(v7 + 112);
          if ( v19 == 0 )
            break;
          if ( (unsigned int)v10 >= *(_DWORD *)(v19 + 24) )
            goto LABEL_100;
          v20 = *(_QWORD *)(v19 + 8 * v10 + 32);
          if ( v20 == 0 )
            break;
          v21 = *(_QWORD *)(v20 + 16);
          if ( v21 == 0 )
            break;
          v22 = v17;
          v23 = v18;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
          v26 = *(_QWORD *)(v7 + 112);
          if ( v26 == 0 )
            break;
          if ( (unsigned int)v10 >= *(_DWORD *)(v26 + 24) )
            goto LABEL_100;
          v27 = *(_QWORD *)(v26 + 8 * v10 + 32);
          if ( v27 == 0 )
            break;
          v28 = *(_QWORD *)(v27 + 16);
          if ( v28 == 0 )
            break;
          v29 = v22 - v24;
          v30 = v23 - v25;
          v31 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
          v32 = a2 - *(float *)&v31;
          v34 = a3 - v33;
          v35 = ((long double (__fastcall *)(float, float))atan2f)(v29, v30);
          v36 = *(float *)&v35;
          result = ((__int64 (__fastcall *)(float, float))atan2f)(v32, v34);
          v38 = *(_QWORD *)(v7 + 112);
          if ( v38 == 0 )
            break;
          if ( (unsigned int)v10 >= *(_DWORD *)(v38 + 24) )
            goto LABEL_100;
          v39 = *(_QWORD *)(v38 + 8 * v10 + 32);
          if ( v39 == 0 )
            break;
          v40 = *(_QWORD *)(v39 + 16);
          v41 = 360.0;
          v42 = (float)((float)(v37 * 57.296) - (float)(v36 * 57.296))
              + (float)(floorf((float)((float)(v37 * 57.296) - (float)(v36 * 57.296)) / 360.0) * -360.0);
          if ( v42 <= 360.0 )
            v41 = v42;
          v43 = v42 < 0.0;
          v44 = 0.0;
          if ( !v43 )
            v44 = v41;
          if ( v44 <= 180.0 )
            v45 = v44;
          else
            v45 = v44 + -360.0;
          if ( byte_6E343DF[143] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[143] = 1;
          }
          result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                     0,
                     v14 * v45,
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 84LL),
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 88LL),
                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 92LL));
          v50 = *(_QWORD *)(v7 + 112);
          if ( v50 == 0 )
            break;
          if ( (unsigned int)v10 >= *(_DWORD *)(v50 + 24) )
            goto LABEL_100;
          v51 = *(_QWORD *)(v50 + 8 * v10 + 32);
          if ( v51 == 0 )
            break;
          v52 = *(_QWORD *)(v51 + 16);
          if ( v52 == 0 )
            break;
          v53 = v46;
          v54 = v47;
          v55 = v48;
          v56 = v49;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v52, 0);
          if ( v40 == 0 )
            break;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                     v40,
                     0,
                     (float)((float)(v54 * v59) + (float)((float)(v56 * v57) + (float)(v53 * v60))) - (float)(v55 * v58),
                     (float)((float)(v55 * v57) + (float)((float)(v56 * v58) + (float)(v54 * v60))) - (float)(v53 * v59),
                     (float)((float)(v53 * v58) + (float)((float)(v56 * v59) + (float)(v55 * v60))) - (float)(v54 * v57),
                     (float)((float)((float)(v56 * v60) - (float)(v53 * v57)) - (float)(v54 * v58)) - (float)(v55 * v59));
        }
        if ( *(_BYTE *)(v7 + 104) != 0 )
        {
          v61 = *(_QWORD *)(v7 + 112);
          if ( v61 == 0 )
            break;
          if ( (unsigned int)v10 >= *(_DWORD *)(v61 + 24) )
            goto LABEL_100;
          if ( *(_QWORD *)(v61 + 8 * v10 + 32) == 0 )
            break;
          v62 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0);
          if ( (result & 1) != 0 )
          {
            v63 = *(_QWORD *)(v7 + 112);
            if ( v63 == 0 )
              break;
            if ( (unsigned int)v10 >= *(_DWORD *)(v63 + 24) )
              goto LABEL_100;
            if ( *(_QWORD *)(v63 + 8 * v10 + 32) == 0 )
              break;
            v64 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
            if ( v64 == 0 )
              break;
            result = RootMotion_FinalIK_RotationLimit__Apply(v64, 0);
          }
        }
        if ( (int)v10 <= 0 )
          return result;
      }
    }
  }
  else if ( v8 != 0 )
  {
    v65 = *(_DWORD *)(v8 + 24);
    if ( v65 - 2 < 0 )
      return result;
    LODWORD(v66) = v65 - 1;
    while ( 1 )
    {
      v67 = *(_QWORD *)(v7 + 112);
      if ( v67 == 0 )
        break;
      v68 = *(_QWORD *)(v67 + 24);
      v66 = (unsigned int)(v66 - 1);
      if ( (unsigned int)v66 >= (unsigned int)v68 )
        goto LABEL_100;
      v69 = *(_QWORD *)(v67 + 8 * v66 + 32);
      if ( v69 == 0 )
        break;
      v70 = *(float *)(v69 + 24) * *(float *)(v7 + 32);
      if ( v70 > 0.0 )
      {
        v71 = *(_QWORD *)(v67 + (((v68 << 32) - 0x100000000LL) >> 29) + 32);
        if ( v71 == 0 )
          break;
        v72 = *(_QWORD *)(v71 + 16);
        if ( v72 == 0 )
          break;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v72, 0);
        v76 = *(_QWORD *)(v7 + 112);
        if ( v76 == 0 )
          break;
        if ( (unsigned int)v66 >= *(_DWORD *)(v76 + 24) )
          goto LABEL_100;
        v77 = *(_QWORD *)(v76 + 8 * v66 + 32);
        if ( v77 == 0 )
          break;
        v78 = *(_QWORD *)(v77 + 16);
        if ( v78 == 0 )
          break;
        v79 = v73;
        v80 = v74;
        v81 = v75;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v78, 0);
        v85 = *(_QWORD *)(v7 + 112);
        if ( v85 == 0 )
          break;
        if ( (unsigned int)v66 >= *(_DWORD *)(v85 + 24) )
          goto LABEL_100;
        v86 = *(_QWORD *)(v85 + 8 * v66 + 32);
        if ( v86 == 0 )
          break;
        v87 = *(_QWORD *)(v86 + 16);
        if ( v87 == 0 )
          break;
        v88 = v79 - v82;
        v89 = v80 - v83;
        v90 = v81 - v84;
        v91 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v87, 0);
        result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                   0,
                   v88,
                   v89,
                   v90,
                   a2 - *(float *)&v91,
                   a3 - v92,
                   a4 - v93);
        v98 = *(_QWORD *)(v7 + 112);
        if ( v98 == 0 )
          break;
        if ( (unsigned int)v66 >= *(_DWORD *)(v98 + 24) )
          goto LABEL_100;
        v99 = *(_QWORD *)(v98 + 8 * v66 + 32);
        if ( v99 == 0 )
          break;
        v100 = *(_QWORD *)(v99 + 16);
        if ( v100 == 0 )
          break;
        v101 = v94;
        v102 = v95;
        v103 = v96;
        v104 = v97;
        v105 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v100, 0);
        v108 = *(_QWORD *)(v7 + 112);
        v110 = (float)(v103 * v105) + (float)((float)(v104 * v106) + (float)(v102 * v107));
        v111 = (float)(v101 * v106) + (float)((float)(v104 * v109) + (float)(v103 * v107));
        v112 = (float)(v102 * v109) + (float)((float)(v104 * v105) + (float)(v101 * v107));
        v113 = v101 * v109;
        v114 = v103 * v109;
        v115 = (float)((float)(v104 * v107) - (float)(v101 * v105)) - (float)(v102 * v106);
        v116 = v111 - (float)(v102 * v105);
        v117 = v112 - (float)(v103 * v106);
        v118 = v110 - v113;
        v119 = v115 - v114;
        if ( v70 >= 1.0 )
        {
          if ( v108 == 0 )
            break;
          if ( (unsigned int)v66 >= *(_DWORD *)(v108 + 24) )
            goto LABEL_100;
          v125 = *(_QWORD *)(v108 + 8 * v66 + 32);
          if ( v125 == 0 )
            break;
          v121 = *(_QWORD *)(v125 + 16);
          if ( v121 == 0 )
            break;
        }
        else
        {
          if ( v108 == 0 )
            break;
          if ( (unsigned int)v66 >= *(_DWORD *)(v108 + 24) )
            goto LABEL_100;
          v120 = *(_QWORD *)(v108 + 8 * v66 + 32);
          if ( v120 == 0 )
            break;
          v121 = *(_QWORD *)(v120 + 16);
          if ( v121 == 0 )
            break;
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v120 + 16), 0);
          v117 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
          v118 = v122;
          v116 = v123;
          v119 = v124;
        }
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                   v121,
                   0,
                   v117,
                   v118,
                   v116,
                   v119);
      }
      if ( *(_BYTE *)(v7 + 104) != 0 )
      {
        v126 = *(_QWORD *)(v7 + 112);
        if ( v126 == 0 )
          break;
        if ( (unsigned int)v66 >= *(_DWORD *)(v126 + 24) )
          goto LABEL_100;
        if ( *(_QWORD *)(v126 + 8 * v66 + 32) == 0 )
          break;
        v127 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v127, 0, 0);
        if ( (result & 1) != 0 )
        {
          v128 = *(_QWORD *)(v7 + 112);
          if ( v128 == 0 )
            break;
          if ( (unsigned int)v66 >= *(_DWORD *)(v128 + 24) )
            goto LABEL_100;
          if ( *(_QWORD *)(v128 + 8 * v66 + 32) == 0 )
            break;
          v129 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
          if ( v129 == 0 )
            break;
          result = RootMotion_FinalIK_RotationLimit__Apply(v129, 0);
        }
      }
      if ( (int)v66 <= 0 )
        return result;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_100:
  v130 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_IKSolverCCD___ctor(v130, v131);
}


// ===== RootMotion.FinalIK.IKSolverCCD :: public void .ctor()
// RVA 0x2EB6548-0x2EB654C
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_IKSolverCCD___ctor(__int64 a1)
{
  return RootMotion_FinalIK_IKSolverHeuristic___ctor(a1);
}


