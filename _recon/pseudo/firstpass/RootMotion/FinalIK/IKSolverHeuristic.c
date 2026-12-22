// ===== RootMotion.FinalIK.IKSolverHeuristic :: public void .ctor()
// RVA 0x2EB4294-0x2EB4314
void __fastcall RootMotion_FinalIK_IKSolverHeuristic___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[318] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Bone___TypeInfo);
    byte_6E343DF[318] = 1;
  }
  v2 = M_RootMotion_FinalIK_IKSolver_Bone___TypeInfo;
  *(_DWORD *)(a1 + 100) = 4;
  *(_BYTE *)(a1 + 104) = 1;
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  *(_BYTE *)(a1 + 72) = 1;
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected void InitiateBones()
// RVA 0x2EB530C-0x2EB57A8
void __fastcall RootMotion_FinalIK_IKSolverHeuristic__InitiateBones(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned __int64 v3; // x28
  unsigned __int64 v4; // x9
  __int64 v5; // x21
  __int64 v6; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  __int64 v10; // x8
  unsigned __int64 v11; // x29
  __int64 v12; // x8
  __int64 v13; // x0
  float v14; // s8
  float v15; // s9
  float v16; // s10
  float v17; // s11
  float v18; // s1
  float v19; // s12
  float v20; // s2
  float v21; // s13
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x8
  __int64 v26; // x0
  float v27; // s0
  float v28; // s1
  float v29; // s2
  __int64 v30; // x8
  __int64 v31; // x21
  __int64 v32; // x0
  float v33; // s8
  float v34; // s9
  float v35; // s10
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s3
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x0
  float v43; // s11
  float v44; // s12
  float v45; // s13
  float v46; // s14
  long double v47; // q0
  float v48; // s1
  float v49; // s2
  int v50; // s1
  int v51; // s2
  __int64 v52; // x8
  __int64 v53; // x21
  __int64 v54; // x8
  __int64 v55; // x10
  __int64 v56; // x8
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x21
  __int64 v61; // x0
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s3
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x0
  float v69; // s8
  float v70; // s9
  float v71; // s10
  float v72; // s11
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x8
  __int64 v77; // x8
  __int64 v78; // x0
  float v79; // s12
  float v80; // s13
  float v81; // s14
  long double v82; // q0
  float v83; // s1
  float v84; // s2
  int v85; // s1
  int v86; // s2
  __int64 v87; // x0
  long double v88; // q0
  long double v89; // q1
  long double v90; // q2

  v1 = a1;
  if ( (byte_6E343DF[316] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitHinge_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_Hinge_Rotation_Limits_should_be_used_on_2D_IK_solvers_);
    byte_6E343DF[316] = 1;
  }
  v2 = *(_QWORD *)(v1 + 112);
  *(_DWORD *)(v1 + 132) = 0;
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(unsigned int *)(v2 + 24);
      if ( (__int64)v3 >= (int)v4 )
        break;
      if ( (__int64)v3 >= (int)v4 - 1 )
      {
        if ( v3 >= v4 )
          goto LABEL_69;
        v60 = *(_QWORD *)(v2 + 8 * v3 + 32);
        if ( v60 == 0 )
          goto LABEL_67;
        v61 = *(_QWORD *)(v60 + 16);
        if ( v61 == 0 )
          goto LABEL_67;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v61, 0);
        a1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v66 = *(_QWORD *)(v1 + 112);
        if ( v66 == 0 )
          goto LABEL_67;
        if ( *(_DWORD *)(v66 + 24) == 0 )
          goto LABEL_69;
        v67 = *(_QWORD *)(v66
                        + ((__int64)(((unsigned __int64)*(unsigned int *)(v66 + 24) << 32) - 0x100000000LL) >> 29)
                        + 32);
        if ( v67 == 0 )
          goto LABEL_67;
        v68 = *(_QWORD *)(v67 + 16);
        if ( v68 == 0 )
          goto LABEL_67;
        v69 = v62;
        v70 = v63;
        v71 = v64;
        v72 = v65;
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v68, 0);
        v76 = *(_QWORD *)(v1 + 112);
        if ( v76 == 0 )
          goto LABEL_67;
        if ( *(_DWORD *)(v76 + 24) == 0 )
          goto LABEL_69;
        v77 = *(_QWORD *)(v76 + 32);
        if ( v77 == 0 )
          goto LABEL_67;
        v78 = *(_QWORD *)(v77 + 16);
        if ( v78 == 0 )
          goto LABEL_67;
        v79 = v73;
        v80 = v74;
        v81 = v75;
        v82 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v78, 0);
        v11 = v3 + 1;
        *(float *)(v60 + 92) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                 0,
                                 v69,
                                 v70,
                                 v71,
                                 v72,
                                 v79 - *(float *)&v82,
                                 v80 - v83,
                                 v81 - v84);
        *(_DWORD *)(v60 + 96) = v85;
        *(_DWORD *)(v60 + 100) = v86;
      }
      else
      {
        if ( v3 >= v4 )
          goto LABEL_69;
        v5 = *(_QWORD *)(v2 + 8 * v3 + 32);
        if ( v5 == 0 )
          goto LABEL_67;
        v6 = *(_QWORD *)(v5 + 16);
        if ( v6 == 0 )
          goto LABEL_67;
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
        v10 = *(_QWORD *)(v1 + 112);
        if ( v10 == 0 )
          goto LABEL_67;
        v11 = v3 + 1;
        if ( (unsigned int)(v3 + 1) >= *(_DWORD *)(v10 + 24) )
          goto LABEL_69;
        v12 = *(_QWORD *)(v10 + 8 * v11 + 32);
        if ( v12 == 0 )
          goto LABEL_67;
        v13 = *(_QWORD *)(v12 + 16);
        if ( v13 == 0 )
          goto LABEL_67;
        v14 = v7;
        v15 = v8;
        v16 = v9;
        v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
        v19 = v18;
        v21 = v20;
        if ( byte_6E343DF[3] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[3] = 1;
        }
        a1 = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          a1 = ((__int64 (*)(void))unk_2D83AB4)();
        v22 = *(_QWORD *)(v1 + 112);
        *(float *)(v5 + 84) = sqrtf(
                                (float)((float)(v16 - v21) * (float)(v16 - v21))
                              + (float)((float)((float)(v14 - v17) * (float)(v14 - v17))
                                      + (float)((float)(v15 - v19) * (float)(v15 - v19))));
        if ( v22 == 0 )
          goto LABEL_67;
        v23 = *(_QWORD *)(v22 + 24);
        if ( v3 >= (unsigned int)v23 )
          goto LABEL_69;
        v24 = *(_QWORD *)(v22 + 8 * v3 + 32);
        if ( v24 == 0 )
          goto LABEL_67;
        *(float *)(v1 + 132) = *(float *)(v1 + 132) + *(float *)(v24 + 84);
        if ( (unsigned int)v11 >= (unsigned int)v23 )
          goto LABEL_69;
        v25 = *(_QWORD *)(v22 + 8 * v11 + 32);
        if ( v25 == 0 )
          goto LABEL_67;
        v26 = *(_QWORD *)(v25 + 16);
        if ( v26 == 0 )
          goto LABEL_67;
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
        v30 = *(_QWORD *)(v1 + 112);
        if ( v30 == 0 )
          goto LABEL_67;
        if ( v3 >= *(unsigned int *)(v30 + 24) )
          goto LABEL_69;
        v31 = *(_QWORD *)(v30 + 8 * v3 + 32);
        if ( v31 == 0 )
          goto LABEL_67;
        v32 = *(_QWORD *)(v31 + 16);
        if ( v32 == 0 )
          goto LABEL_67;
        v33 = v27;
        v34 = v28;
        v35 = v29;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v32, 0);
        a1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v40 = *(_QWORD *)(v1 + 112);
        if ( v40 == 0 )
          goto LABEL_67;
        if ( v3 >= *(unsigned int *)(v40 + 24) )
          goto LABEL_69;
        v41 = *(_QWORD *)(v40 + 8 * v3 + 32);
        if ( v41 == 0 )
          goto LABEL_67;
        v42 = *(_QWORD *)(v41 + 16);
        if ( v42 == 0 )
          goto LABEL_67;
        v43 = v36;
        v44 = v37;
        v45 = v38;
        v46 = v39;
        v47 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
        *(float *)(v31 + 92) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                 0,
                                 v43,
                                 v44,
                                 v45,
                                 v46,
                                 v33 - *(float *)&v47,
                                 v34 - v48,
                                 v35 - v49);
        *(_DWORD *)(v31 + 96) = v50;
        *(_DWORD *)(v31 + 100) = v51;
        v52 = *(_QWORD *)(v1 + 112);
        if ( v52 == 0 )
          goto LABEL_67;
        if ( v3 >= *(unsigned int *)(v52 + 24) )
          goto LABEL_69;
        if ( *(_QWORD *)(v52 + 8 * v3 + 32) == 0 )
          goto LABEL_67;
        v53 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v53, 0, 0);
        if ( (a1 & 1) != 0 )
        {
          if ( *(_BYTE *)(v1 + 105) != 0 )
          {
            v54 = *(_QWORD *)(v1 + 112);
            if ( v54 == 0 )
              goto LABEL_67;
            if ( v3 >= *(unsigned int *)(v54 + 24) )
              goto LABEL_69;
            if ( *(_QWORD *)(v54 + 8 * v3 + 32) == 0 )
              goto LABEL_67;
            a1 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
            if ( a1 == 0
              || (v55 = *(unsigned __int8 *)(M_RootMotion_FinalIK_RotationLimitHinge_TypeInfo + 304LL),
                  *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) < (unsigned int)v55)
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v55 - 8) != M_RootMotion_FinalIK_RotationLimitHinge_TypeInfo )
            {
              v56 = *(_QWORD *)(v1 + 112);
              if ( v56 == 0 )
                goto LABEL_67;
              if ( v3 >= *(unsigned int *)(v56 + 24) )
                goto LABEL_69;
              v57 = *(_QWORD *)(v56 + 8 * v3 + 32);
              if ( v57 == 0 )
                goto LABEL_67;
              a1 = RootMotion_Warning__Log_0(
                     StringLiteral_Only_Hinge_Rotation_Limits_should_be_used_on_2D_IK_solvers_,
                     *(_QWORD *)(v57 + 16),
                     0);
            }
          }
          v58 = *(_QWORD *)(v1 + 112);
          if ( v58 == 0 )
            goto LABEL_67;
          if ( v3 >= *(unsigned int *)(v58 + 24) )
          {
LABEL_69:
            v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
            RootMotion_FinalIK_IKSolverCCD__OnUpdate(v87, v88, v89, v90);
            return;
          }
          if ( *(_QWORD *)(v58 + 8 * v3 + 32) == 0 )
            goto LABEL_67;
          v59 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
          if ( v59 == 0 )
            goto LABEL_67;
          a1 = RootMotion_FinalIK_RotationLimit__Disable(v59, 0);
        }
      }
      v2 = *(_QWORD *)(v1 + 112);
      v3 = v11;
      if ( v2 == 0 )
        goto LABEL_67;
    }
  }
  else
  {
LABEL_67:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected Vector3 GetSingularityOffset()
// RVA 0x2EB5A90-0x2EB5E40
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__GetSingularityOffset(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x0
  float v6; // s11
  float v7; // s12
  float v8; // s13
  float v9; // s8
  float v10; // s1
  float v11; // s9
  float v12; // s2
  float v13; // s10
  float v14; // s8
  float v15; // s9
  float v16; // s10
  float v17; // s0
  float v18; // s12
  float v19; // s13
  float v20; // s14
  float *v21; // x8
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x20
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x8
  __int64 v31; // x0
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  __int64 v36; // x8
  __int64 v37; // x9
  float v38; // s8
  float v39; // s9
  float v40; // s10
  float v41; // s11
  float *v42; // x0
  __int64 v43; // x8
  __int64 v44; // x9
  __int64 v45; // x0

  if ( (byte_6E343DF[317] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_RotationLimitHinge_TypeInfo);
    byte_6E343DF[317] = 1;
  }
  result = RootMotion_FinalIK_IKSolverHeuristic__SingularityDetected(a1);
  if ( (result & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 112);
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(v3 + 24) == 0 )
        goto LABEL_46;
      v4 = *(_QWORD *)(v3 + 32);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v4 + 16);
        if ( v5 != 0 )
        {
          v6 = *(float *)(a1 + 20);
          v7 = *(float *)(a1 + 24);
          v8 = *(float *)(a1 + 28);
          v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
          v11 = v10;
          v13 = v12;
          if ( byte_6E343DF[142] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[142] = 1;
          }
          v14 = v6 - v9;
          v15 = v7 - v11;
          v16 = v8 - v13;
          result = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            result = ((__int64 (*)(void))unk_2D83AB4)();
          v17 = sqrtf((float)(v16 * v16) + (float)((float)(v14 * v14) + (float)(v15 * v15)));
          if ( v17 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v21 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v18 = *v21;
            v19 = v21[1];
            v20 = v21[2];
          }
          else
          {
            v18 = v14 / v17;
            v19 = v15 / v17;
            v20 = v16 / v17;
          }
          if ( *(_BYTE *)(a1 + 104) != 0 )
          {
            v22 = *(_QWORD *)(a1 + 112);
            if ( v22 == 0 )
              goto LABEL_45;
            v23 = *(_QWORD *)(v22 + 24);
            if ( (v23 & 0xFFFFFFFE) == 0 )
              goto LABEL_46;
            if ( *(_QWORD *)(v22 + (((v23 << 32) - 0x200000000LL) >> 29) + 32) == 0 )
              goto LABEL_45;
            v24 = ((__int64 (__fastcall *)(float, float, float))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)(
                    v19,
                    v20,
                    v18);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
            if ( (result & 1) != 0 )
            {
              v25 = *(_QWORD *)(a1 + 112);
              if ( v25 == 0 )
                goto LABEL_45;
              v26 = *(_QWORD *)(v25 + 24);
              if ( (v26 & 0xFFFFFFFE) == 0 )
                goto LABEL_46;
              if ( *(_QWORD *)(v25 + (((v26 << 32) - 0x200000000LL) >> 29) + 32) == 0 )
                goto LABEL_45;
              result = ((__int64 (__fastcall *)(float, float, float))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)(
                         v19,
                         v20,
                         v18);
              if ( result != 0 )
              {
                v27 = *(unsigned __int8 *)(M_RootMotion_FinalIK_RotationLimitHinge_TypeInfo + 304LL);
                if ( *(unsigned __int8 *)(*(_QWORD *)result + 304LL) >= (unsigned int)v27
                  && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)result + 200LL) + 8 * v27 - 8) == M_RootMotion_FinalIK_RotationLimitHinge_TypeInfo )
                {
                  v28 = *(_QWORD *)(a1 + 112);
                  if ( v28 == 0 )
                    goto LABEL_45;
                  v29 = *(_QWORD *)(v28 + 24);
                  if ( (v29 & 0xFFFFFFFE) == 0 )
                    goto LABEL_46;
                  v30 = *(_QWORD *)(v28 + (((v29 << 32) - 0x200000000LL) >> 29) + 32);
                  if ( v30 == 0 )
                    goto LABEL_45;
                  v31 = *(_QWORD *)(v30 + 16);
                  if ( v31 == 0 )
                    goto LABEL_45;
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__get_rotation)(
                             v31,
                             0,
                             v19,
                             v20,
                             v18);
                  v36 = *(_QWORD *)(a1 + 112);
                  if ( v36 == 0 )
                    goto LABEL_45;
                  v37 = *(_QWORD *)(v36 + 24);
                  if ( (v37 & 0xFFFFFFFE) == 0 )
                    goto LABEL_46;
                  if ( *(_QWORD *)(v36 + (((v37 << 32) - 0x200000000LL) >> 29) + 32) == 0 )
                    goto LABEL_45;
                  v38 = v32;
                  v39 = v33;
                  v40 = v34;
                  v41 = v35;
                  v42 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
                  if ( v42 == nullptr )
                    goto LABEL_45;
                  result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                             0,
                             v38,
                             v39,
                             v40,
                             v41,
                             v42[8],
                             v42[9],
                             v42[10]);
                }
              }
            }
          }
          v43 = *(_QWORD *)(a1 + 112);
          if ( v43 != 0 )
          {
            v44 = *(_QWORD *)(v43 + 24);
            if ( (v44 & 0xFFFFFFFE) != 0 )
            {
              if ( *(_QWORD *)(v43 + (((v44 << 32) - 0x200000000LL) >> 29) + 32) != 0 )
                return result;
              goto LABEL_45;
            }
LABEL_46:
            v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
            return RootMotion_FinalIK_IKSolverHeuristic__get_positionOffset(v45);
          }
        }
      }
    }
LABEL_45:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_46;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected float get_positionOffset()
// RVA 0x2EB5E40-0x2EB5E88
float __fastcall RootMotion_FinalIK_IKSolverHeuristic__get_positionOffset(float *a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s2

  v2 = (*(float (__fastcall **)(float *, _QWORD))(*(_QWORD *)a1 + 552LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  return (float)((float)(v4 - a1[32]) * (float)(v4 - a1[32]))
       + (float)((float)((float)(v2 - a1[30]) * (float)(v2 - a1[30]))
               + (float)((float)(v3 - a1[31]) * (float)(v3 - a1[31])));
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public bool SetChain(Transform[] hierarchy, Transform root)
// RVA 0x2EBD928-0x2EBDAC0
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__SetChain(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // x8
  __int64 *v12; // x22
  __int64 v13; // x1
  __int64 v14; // x0
  unsigned int v15; // w24
  __int64 v16; // x26
  _DWORD *v17; // x27
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E343DF[312] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Bone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Bone_TypeInfo);
    byte_6E343DF[312] = 1;
  }
  v12 = (__int64 *)(a1 + 112);
  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_25;
    v13 = *(unsigned int *)(a2 + 24);
    if ( *(_DWORD *)(v11 + 24) == (_DWORD)v13 )
      goto LABEL_10;
  }
  else
  {
    if ( a2 == 0 )
      goto LABEL_25;
    v13 = *(unsigned int *)(a2 + 24);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolver_Bone___TypeInfo, v13);
  *v12 = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v14);
  LODWORD(v13) = *(_DWORD *)(a2 + 24);
LABEL_10:
  if ( (int)v13 < 1 )
  {
LABEL_23:
    RootMotion_FinalIK_IKSolver__Initiate(a1, a3, a3, a4, a5, a6, a7, a8);
    return *(unsigned __int8 *)(a1 + 36);
  }
  v15 = 0;
  v16 = 8;
  while ( 1 )
  {
    v17 = (_DWORD *)*v12;
    if ( *v12 == 0 )
      break;
    if ( v15 >= v17[6] )
      goto LABEL_24;
    if ( *(_QWORD *)&v17[v16] == 0 )
    {
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_Bone_TypeInfo);
      ((void (*)(void))RootMotion_FinalIK_IKSolver_Bone___ctor)();
      if ( v18 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( v19 == 0 )
          goto LABEL_26;
      }
      if ( v15 >= v17[6] )
      {
LABEL_24:
        ((void (*)(void))unk_2D83BE8)();
        break;
      }
      *(_QWORD *)&v17[v16] = v18;
      ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v17[v16], v18);
      v17 = (_DWORD *)*v12;
      if ( *v12 == 0 )
        break;
    }
    if ( v15 >= v17[6] || v15 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_24;
    v20 = *(_QWORD *)&v17[v16];
    if ( v20 == 0 )
      break;
    *(_QWORD *)(v20 + 16) = *(_QWORD *)(a2 + v16 * 4);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 16);
    ++v15;
    v16 += 2;
    if ( (signed int)v15 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_23;
  }
LABEL_25:
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
  return RootMotion_FinalIK_IKSolverHeuristic__AddBone(v23);
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public void AddBone(Transform bone)
// RVA 0x2EBDAC0-0x2EBDC10
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__AddBone(__int64 a1, __int64 a2)
{
  __int64 v2; // x23
  _DWORD *v3; // x21
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned int v9; // w24
  unsigned int v10; // w9
  __int64 v11; // x8
  __int64 v12; // x22
  _DWORD *v13; // x8
  __int64 v14; // x0
  signed __int64 v15; // x8
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v22; // x0
  __int64 v23; // x0

  v3 = (_DWORD *)&unk_6E34000;
  if ( (byte_6E343DF[313] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[313] = 1;
  }
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 != 0
    && (v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
               M_UnityEngine_Transform___TypeInfo,
               (unsigned int)(*(_DWORD *)(v6 + 24) + 1)),
        (v8 = *(_QWORD *)(a1 + 112)) != 0) )
  {
    v3 = (_DWORD *)v7;
    v9 = 0;
    v2 = v7 + 32;
    while ( 1 )
    {
      v10 = *(_DWORD *)(v8 + 24);
      if ( (int)v9 >= (int)v10 )
        goto LABEL_15;
      if ( v9 >= v10 )
        break;
      v11 = *(_QWORD *)(v8 + 8LL * (int)v9 + 32);
      if ( v11 != 0 && v3 != nullptr )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
          if ( v7 == 0 )
            goto LABEL_21;
        }
        if ( v9 >= v3[6] )
          break;
        v13 = &v3[2 * v9];
        v14 = v2 + 8LL * (int)v9++;
        *((_QWORD *)v13 + 4) = v12;
        v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14, v12);
        v8 = *(_QWORD *)(a1 + 112);
        if ( v8 != 0 )
          continue;
      }
      goto LABEL_14;
    }
  }
  else
  {
    do
    {
LABEL_14:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
      ;
    }
    while ( v3 == nullptr );
    if ( a2 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
      if ( v7 == 0 )
        goto LABEL_21;
    }
    if ( v3[6] != 0 )
    {
      v15 = ((unsigned __int64)(unsigned int)v3[6] << 32) - 0x100000000LL;
      *(_QWORD *)((char *)v3 + (v15 >> 29) + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + (v15 >> 29), a2);
      return RootMotion_FinalIK_IKSolverHeuristic__SetChain(
               a1,
               (__int64)v3,
               *(_QWORD *)(a1 + 80),
               v16,
               v17,
               v18,
               v19,
               v20);
    }
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
LABEL_21:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
  return RootMotion_FinalIK_IKSolverHeuristic__StoreDefaultLocalState(v23);
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public override void StoreDefaultLocalState()
// RVA 0x2EBDC10-0x2EBDC6C
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__StoreDefaultLocalState(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 112);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v2 = result;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 24);
    if ( (int)v3 >= v4 )
      break;
    if ( (unsigned int)v3 >= v4 )
    {
      v5 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverHeuristic__FixTransforms(v5);
    }
    if ( *(_QWORD *)(v1 + 8 * v3 + 32) != 0 )
    {
      result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
      v1 = *(_QWORD *)(v2 + 112);
      ++v3;
      if ( v1 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public override void FixTransforms()
// RVA 0x2EBDC6C-0x2EBDCDC
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__FixTransforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0

  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v1 = result;
    if ( *(float *)(result + 32) > 0.0 )
    {
      v2 = *(_QWORD *)(result + 112);
      if ( v2 != 0 )
      {
        v3 = 0;
        while ( 1 )
        {
          v4 = *(_DWORD *)(v2 + 24);
          if ( (int)v3 >= v4 )
            break;
          if ( (unsigned int)v3 >= v4 )
          {
            v5 = ((__int64 (*)(void))unk_2D83BE8)();
            return RootMotion_FinalIK_IKSolverHeuristic__IsValid(v5);
          }
          if ( *(_QWORD *)(v2 + 8 * v3 + 32) != 0 )
          {
            result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
            v2 = *(_QWORD *)(v1 + 112);
            ++v3;
            if ( v2 != 0 )
              continue;
          }
          return ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
      else
      {
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public override bool IsValid(ref string message)
// RVA 0x2EBDCDC-0x2EBE0D0
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__IsValid(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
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
        __int64 a16)
{
  int v16; // w23
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x8
  _QWORD *v23; // x9
  __int64 v24; // x0
  __int64 *v25; // x8
  __int64 v26; // x22
  int v27; // w8
  __int64 v28; // x8
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x0
  __int64 v35; // x8
  unsigned int v36; // w9
  __int64 v37; // x8
  __int64 v38; // x0
  float v39; // s0
  float v40; // s1
  float v41; // s2
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x0
  float v45; // s8
  float v46; // s9
  float v47; // s10
  float v48; // s11
  float v49; // s1
  float v50; // s12
  float v51; // s2
  float v52; // s13

  if ( (byte_6E343DF[314] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IK_chain_has_less_than_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__length_is_zero_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Invalid_bone_hierarchy_detected__IK_requires_for_its_bones_t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_the_Bones_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IK_chain_has_no_Bones_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_One_of_the_Bones_is_null_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Bones_);
    byte_6E343DF[314] = 1;
  }
  v19 = a1[14];
  a16 = 0;
  if ( v19 == 0 )
  {
LABEL_56:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
    HIDWORD(a16) = 0;
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_58:
    LODWORD(v26) = 0;
LABEL_45:
    LODWORD(a16) = v26;
    ((void (*)(void))unk_2D83BE0)();
LABEL_46:
    v25 = (__int64 *)&StringLiteral_One_of_the_Bones_is_null_;
    HIDWORD(a16) = v16;
    goto LABEL_48;
  }
  if ( *(_QWORD *)(v19 + 24) == 0 )
  {
    v25 = (__int64 *)&StringLiteral_IK_chain_has_no_Bones_;
LABEL_48:
    v33 = *v25;
    *a2 = *v25;
    goto LABEL_49;
  }
  v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 504))(a1, *(_QWORD *)(*a1 + 512));
  if ( (int)v20 > *(_DWORD *)(v19 + 24) )
  {
    HIDWORD(a16) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 504))(a1, *(_QWORD *)(*a1 + 512));
    v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
    v22 = &StringLiteral_IK_chain_has_less_than_;
    v23 = &StringLiteral__Bones_;
LABEL_7:
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v22, v21, *v23, 0);
LABEL_25:
    v33 = v24;
    *a2 = v24;
LABEL_49:
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a2, v33);
    return 0;
  }
  v26 = a1[14];
  if ( v26 == 0 )
    goto LABEL_57;
  v27 = *(_DWORD *)(v26 + 24);
  if ( v27 >= 1 )
  {
    v16 = 0;
    while ( v16 < (unsigned int)v27 )
    {
      v28 = *(_QWORD *)(v26 + 8LL * v16 + 32);
      if ( v28 == 0 )
      {
        HIDWORD(a16) = v16;
        v20 = ((__int64 (*)(void))unk_2D83BE0)();
        break;
      }
      v29 = *(_QWORD *)(v28 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0);
      if ( (v20 & 1) != 0 )
        goto LABEL_46;
      v27 = *(_DWORD *)(v26 + 24);
      if ( ++v16 >= v27 )
        goto LABEL_20;
    }
    HIDWORD(a16) = v16;
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_55:
    LODWORD(a16) = v26;
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v34);
    goto LABEL_56;
  }
  v16 = 0;
LABEL_20:
  v30 = a1[14];
  HIDWORD(a16) = v16;
  v31 = RootMotion_FinalIK_IKSolver__ContainsDuplicateBone(v30);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
  {
    if ( v31 != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v31, 0);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v32,
              StringLiteral__is_represented_multiple_times_in_the_Bones_,
              0);
      goto LABEL_25;
    }
    goto LABEL_56;
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 536))(a1, *(_QWORD *)(*a1 + 544)) & 1) == 0
    && (RootMotion_FinalIK_IKSolver__HierarchyIsValid(a1[14]) & 1) == 0 )
  {
    v25 = (__int64 *)&StringLiteral_Invalid_bone_hierarchy_detected__IK_requires_for_its_bones_t;
    goto LABEL_48;
  }
  v34 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 520))(a1, *(_QWORD *)(*a1 + 528));
  if ( (v34 & 1) == 0 )
  {
    v35 = a1[14];
    if ( v35 != 0 )
    {
      LODWORD(v26) = 0;
      v16 = 115556352;
      while ( 1 )
      {
        v36 = *(_DWORD *)(v35 + 24);
        if ( (int)v26 >= (int)(v36 - 1) )
        {
          LODWORD(a16) = v26;
          return 1;
        }
        if ( (unsigned int)v26 >= v36 )
          goto LABEL_55;
        v37 = *(_QWORD *)(v35 + 8LL * (int)v26 + 32);
        if ( v37 == 0 )
          goto LABEL_45;
        v38 = *(_QWORD *)(v37 + 16);
        if ( v38 == 0 )
          goto LABEL_45;
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
        v42 = a1[14];
        if ( v42 == 0 )
          goto LABEL_45;
        if ( (unsigned int)(v26 + 1) >= *(_DWORD *)(v42 + 24) )
          goto LABEL_55;
        v43 = *(_QWORD *)(v42 + 8LL * ((int)v26 + 1) + 32);
        if ( v43 == 0 )
          goto LABEL_45;
        v44 = *(_QWORD *)(v43 + 16);
        if ( v44 == 0 )
          goto LABEL_45;
        v45 = v39;
        v46 = v40;
        v47 = v41;
        v48 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
        v50 = v49;
        v52 = v51;
        if ( byte_6E343DF[3] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[3] = 1;
        }
        v34 = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          v34 = ((__int64 (*)(void))unk_2D83AB4)();
        if ( sqrtf(
               (float)((float)(v47 - v52) * (float)(v47 - v52))
             + (float)((float)((float)(v45 - v48) * (float)(v45 - v48))
                     + (float)((float)(v46 - v50) * (float)(v46 - v50)))) == 0.0 )
          break;
        v35 = a1[14];
        LODWORD(v26) = v26 + 1;
        if ( v35 == 0 )
          goto LABEL_45;
      }
      LODWORD(a16) = v26;
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a16, 0);
      v22 = &StringLiteral_Bone_;
      v23 = &StringLiteral__length_is_zero_;
      goto LABEL_7;
    }
    goto LABEL_58;
  }
  return 1;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EBE0D0-0x2EBE0D8
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__GetPoints(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EBE0D8-0x2EBE1BC
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__GetPoint(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  unsigned int v5; // w22
  unsigned int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (byte_6E343DF[315] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[315] = 1;
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v4 + 24);
      if ( (int)v5 >= (int)v6 )
        break;
      if ( v5 >= v6 )
        goto LABEL_17;
      v7 = *(_QWORD *)(v4 + 8LL * (int)v5 + 32);
      if ( v7 == 0 )
        goto LABEL_12;
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0) & 1) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 112);
        if ( v10 == 0 )
          goto LABEL_12;
        if ( v5 < *(_DWORD *)(v10 + 24) )
          return *(_QWORD *)(v10 + 8LL * (int)v5 + 32);
LABEL_17:
        v11 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverHeuristic__get_minBones(v11);
      }
      v4 = *(_QWORD *)(a1 + 112);
      ++v5;
      if ( v4 == 0 )
        goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    ((void (*)(void))unk_2D83BE0)();
  }
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected virtual int get_minBones()
// RVA 0x2EBE1BC-0x2EBE1C4
__int64 RootMotion_FinalIK_IKSolverHeuristic__get_minBones()
{
  return 2;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected virtual bool get_boneLengthCanBeZero()
// RVA 0x2EBE1C4-0x2EBE1CC
__int64 RootMotion_FinalIK_IKSolverHeuristic__get_boneLengthCanBeZero()
{
  return 1;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected virtual bool get_allowCommonParent()
// RVA 0x2EBE1CC-0x2EBE1D4
__int64 RootMotion_FinalIK_IKSolverHeuristic__get_allowCommonParent()
{
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected override void OnInitiate()
// RVA 0x2EBE1D4-0x2EBE1D8
void RootMotion_FinalIK_IKSolverHeuristic__OnInitiate()
{
  ;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected override void OnUpdate()
// RVA 0x2EBE1D8-0x2EBE1DC
void RootMotion_FinalIK_IKSolverHeuristic__OnUpdate()
{
  ;
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: protected virtual Vector3 get_localDirection()
// RVA 0x2EBE1DC-0x2EBE298
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__get_localDirection(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(v1 + 24) == 0 )
    goto LABEL_12;
  v2 = *(_QWORD *)(v1 + 32);
  if ( v2 == 0
    || (v3 = *(_QWORD *)(v1
                       + ((__int64)(((unsigned __int64)*(unsigned int *)(v1 + 24) << 32) - 0x100000000LL) >> 29)
                       + 32)) == 0
    || (v4 = a1, (v5 = *(_QWORD *)(v3 + 16)) == 0)
    || (v6 = *(_QWORD *)(v2 + 16),
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0),
        (v7 = *(_QWORD *)(v4 + 112)) == 0) )
  {
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v7 + 24) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 32);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      if ( v9 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
        if ( v6 != 0 )
          JUMPOUT(0x6302A00);
      }
    }
    goto LABEL_11;
  }
LABEL_12:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverHeuristic__SingularityDetected(v10);
}


// ===== RootMotion.FinalIK.IKSolverHeuristic :: private bool SingularityDetected()
// RVA 0x2EBE298-0x2EBE518
__int64 __fastcall RootMotion_FinalIK_IKSolverHeuristic__SingularityDetected(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  float v11; // s9
  float v12; // s10
  float v13; // s11
  float v14; // s0
  float v15; // s1
  float v16; // s2
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  float v20; // s14
  float v21; // s15
  float v22; // s8
  float v23; // s0
  float v24; // s1
  float v25; // s12
  float v26; // s2
  float v27; // s13
  float v28; // s14
  float v29; // s15
  float v30; // s8
  _BOOL4 v31; // w8
  float v32; // s8
  float v33; // s8
  float v34; // s10
  float v35; // s9
  float v36; // s11
  float v37; // s0
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x8
  __int64 result; // x0
  __int64 v42; // x0
  float v43; // [xsp+Ch] [xbp+Ch]
  float v44; // [xsp+10h] [xbp+10h]
  float v45; // [xsp+14h] [xbp+14h]
  float v46; // [xsp+18h] [xbp+18h]
  float v47; // [xsp+1Ch] [xbp+1Ch]

  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 112);
    v2 = a1;
    if ( v1 == 0 )
    {
LABEL_33:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_34;
    }
    if ( *(_DWORD *)(v1 + 24) == 0 )
      goto LABEL_34;
    v3 = *(_QWORD *)(v1 + ((__int64)(((unsigned __int64)*(unsigned int *)(v1 + 24) << 32) - 0x100000000LL) >> 29) + 32);
    if ( v3 == 0 )
      goto LABEL_33;
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 == 0 )
      goto LABEL_33;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v8 = *(_QWORD *)(v2 + 112);
    if ( v8 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v8 + 24) == 0 )
      goto LABEL_34;
    v9 = *(_QWORD *)(v8 + 32);
    if ( v9 == 0 )
      goto LABEL_33;
    v10 = *(_QWORD *)(v9 + 16);
    if ( v10 == 0 )
      goto LABEL_33;
    v11 = v5;
    v12 = v6;
    v13 = v7;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
    v17 = *(_QWORD *)(v2 + 112);
    if ( v17 == 0 )
      goto LABEL_33;
    if ( *(_DWORD *)(v17 + 24) == 0 )
    {
LABEL_34:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
      return RootMotion_FinalIK_IKSolverLeg__IsValid(v42);
    }
    v18 = *(_QWORD *)(v17 + 32);
    if ( v18 == 0 )
      goto LABEL_33;
    v19 = *(_QWORD *)(v18 + 16);
    if ( v19 == 0 )
      goto LABEL_33;
    v20 = v14;
    v21 = v15;
    v22 = v16;
    v46 = *(float *)(v2 + 24);
    v47 = *(float *)(v2 + 20);
    v45 = *(float *)(v2 + 28);
    v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
    v25 = v24;
    v27 = v26;
    v44 = v23;
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v28 = v11 - v20;
    v29 = v12 - v21;
    v30 = v13 - v22;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) != 0 )
    {
      v31 = false;
    }
    else
    {
      ((void (*)(void))unk_2D83AB4)();
      v31 = byte_6E343DF[3] == 0;
    }
    v43 = v30;
    v32 = (float)(v30 * v30) + (float)((float)(v28 * v28) + (float)(v29 * v29));
    if ( v31 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v33 = sqrtf(v32);
    a1 = M_System_Math_TypeInfo;
    v34 = v46 - v25;
    v35 = v47 - v44;
    v36 = v45 - v27;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      a1 = ((__int64 (*)(void))unk_2D83AB4)();
    v37 = sqrtf((float)(v36 * v36) + (float)((float)(v35 * v35) + (float)(v34 * v34)));
    if ( v33 >= v37 )
    {
      v38 = *(_QWORD *)(v2 + 112);
      if ( v38 == 0 )
        goto LABEL_33;
      v39 = *(_QWORD *)(v38 + 24);
      if ( (v39 & 0xFFFFFFFE) == 0 )
        goto LABEL_34;
      v40 = *(_QWORD *)(v38 + (((v39 << 32) - 0x200000000LL) >> 29) + 32);
      if ( v40 == 0 )
        goto LABEL_33;
      result = 0;
      if ( v37 != 0.0 && v33 != 0.0 && v33 >= (float)(*(float *)(v2 + 132) + (float)(*(float *)(v40 + 84) * -0.1)) )
        return (float)((float)((float)(v43 / v33) * (float)(v36 / v37))
                     + (float)((float)((float)(v28 / v33) * (float)(v35 / v37))
                             + (float)((float)(v29 / v33) * (float)(v34 / v37)))) >= 0.999;
      return result;
    }
  }
  return 0;
}


