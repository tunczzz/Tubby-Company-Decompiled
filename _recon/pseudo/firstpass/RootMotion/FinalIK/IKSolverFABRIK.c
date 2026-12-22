// ===== RootMotion.FinalIK.IKSolverFABRIK :: public void SolveForward(Vector3 position)
// RVA 0x2EB654C-0x2EB6624
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolveForward(__int64 result, float a2, float a3, float a4)
{
  __int64 v7; // x19

  v7 = result;
  if ( (byte_6E343DF[286] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Trying_to_solve_uninitiated_FABRIK_chain_);
    byte_6E343DF[286] = 1;
  }
  if ( *(_BYTE *)(v7 + 36) != 0 )
  {
    RootMotion_FinalIK_IKSolverFABRIK__OnPreSolve(v7);
    return RootMotion_FinalIK_IKSolverFABRIK__ForwardReach(v7, a2, a3, a4);
  }
  else if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
  {
    return RootMotion_Warning__Log_0(StringLiteral_Trying_to_solve_uninitiated_FABRIK_chain_, *(_QWORD *)(v7 + 80), 1);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void OnPreSolve()
// RVA 0x2EB6624-0x2EB69C0
void __fastcall RootMotion_FinalIK_IKSolverFABRIK__OnPreSolve(__int64 a1)
{
  __int64 v1; // x8
  unsigned int v3; // w20
  unsigned int v4; // w9
  __int64 v5; // x26
  __int64 v6; // x0
  int v7; // s1
  int v8; // s2
  __int64 v9; // x8
  __int64 v10; // x26
  __int64 v11; // x0
  int v12; // s1
  int v13; // s2
  int v14; // s3
  unsigned int v15; // w9
  __int64 v16; // x26
  __int64 v17; // x0
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x8
  unsigned int v22; // w9
  __int64 v23; // x27
  __int64 v24; // x8
  __int64 v25; // x0
  float v26; // s8
  float v27; // s9
  float v28; // s10
  float v29; // s11
  float v30; // s1
  float v31; // s12
  float v32; // s2
  float v33; // s13
  __int64 v34; // x8
  __int64 v35; // x26
  __int64 v36; // x0
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  __int64 v41; // x8
  __int64 v42; // x8
  __int64 v43; // x0
  float v44; // s8
  float v45; // s9
  float v46; // s10
  float v47; // s11
  float v48; // s0
  float v49; // s1
  float v50; // s2
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x0
  float v54; // s12
  float v55; // s13
  float v56; // s14
  long double v57; // q0
  float v58; // s1
  float v59; // s2
  int v60; // s1
  int v61; // s2
  __int64 v62; // x9
  __int64 v63; // x26
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  __int64 v68; // x8
  __int64 v69; // x8
  __int64 v70; // x0
  float v71; // s8
  float v72; // s9
  float v73; // s10
  float v74; // s11
  float v75; // s12
  float v76; // s1
  float v77; // s13
  float v78; // s2
  float v79; // s14
  long double ParentSolverPosition; // q0
  float v81; // s1
  float v82; // s2
  int v83; // s0
  int v84; // s1
  int v85; // s2
  _DWORD *v86; // x8
  __int64 v87; // x0
  float v88; // s0
  float v89; // s1
  float v90; // s2

  v1 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 132) = 0;
  if ( v1 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= (int)v4 )
        break;
      if ( v3 >= v4 )
        goto LABEL_51;
      v5 = *(_QWORD *)(v1 + 8LL * (int)v3 + 32);
      if ( v5 == 0 )
        goto LABEL_49;
      v6 = *(_QWORD *)(v5 + 16);
      if ( v6 == 0 )
        goto LABEL_49;
      *(float *)(v5 + 28) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
      *(_DWORD *)(v5 + 32) = v7;
      *(_DWORD *)(v5 + 36) = v8;
      v9 = *(_QWORD *)(a1 + 112);
      if ( v9 == 0 )
        goto LABEL_49;
      if ( v3 >= *(_DWORD *)(v9 + 24) )
        goto LABEL_51;
      v10 = *(_QWORD *)(v9 + 8LL * (int)v3 + 32);
      if ( v10 == 0 )
        goto LABEL_49;
      v11 = *(_QWORD *)(v10 + 16);
      if ( v11 == 0 )
        goto LABEL_49;
      *(float *)(v10 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
      *(_DWORD *)(v10 + 44) = v12;
      *(_DWORD *)(v10 + 48) = v13;
      *(_DWORD *)(v10 + 52) = v14;
      v1 = *(_QWORD *)(a1 + 112);
      if ( v1 == 0 )
        goto LABEL_49;
      v15 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 < (int)(v15 - 1) )
      {
        if ( v3 >= v15 )
          goto LABEL_51;
        v16 = *(_QWORD *)(v1 + 8LL * (int)v3 + 32);
        if ( v16 == 0 )
          goto LABEL_49;
        v17 = *(_QWORD *)(v16 + 16);
        if ( v17 == 0 )
          goto LABEL_49;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
        v21 = *(_QWORD *)(a1 + 112);
        if ( v21 == 0 )
          goto LABEL_49;
        v22 = v3 + 1;
        if ( v3 + 1 >= *(_DWORD *)(v21 + 24) )
          goto LABEL_51;
        v23 = (int)v22;
        v24 = *(_QWORD *)(v21 + 8LL * (int)v22 + 32);
        if ( v24 == 0 )
          goto LABEL_49;
        v25 = *(_QWORD *)(v24 + 16);
        if ( v25 == 0 )
          goto LABEL_49;
        v26 = v18;
        v27 = v19;
        v28 = v20;
        v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
        v31 = v30;
        v33 = v32;
        if ( byte_6E343DF[3] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[3] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v34 = *(_QWORD *)(a1 + 112);
        *(float *)(v16 + 84) = sqrtf(
                                 (float)((float)(v28 - v33) * (float)(v28 - v33))
                               + (float)((float)((float)(v26 - v29) * (float)(v26 - v29))
                                       + (float)((float)(v27 - v31) * (float)(v27 - v31))));
        if ( v34 == 0 )
          goto LABEL_49;
        if ( v3 >= *(_DWORD *)(v34 + 24) )
          goto LABEL_51;
        v35 = *(_QWORD *)(v34 + 8LL * (int)v3 + 32);
        if ( v35 == 0 )
          goto LABEL_49;
        v36 = *(_QWORD *)(v35 + 16);
        if ( v36 == 0 )
          goto LABEL_49;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v36, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v41 = *(_QWORD *)(a1 + 112);
        if ( v41 == 0 )
          goto LABEL_49;
        if ( (unsigned int)v23 >= *(_DWORD *)(v41 + 24) )
          goto LABEL_51;
        v42 = *(_QWORD *)(v41 + 8 * v23 + 32);
        if ( v42 == 0 )
          goto LABEL_49;
        v43 = *(_QWORD *)(v42 + 16);
        if ( v43 == 0 )
          goto LABEL_49;
        v44 = v37;
        v45 = v38;
        v46 = v39;
        v47 = v40;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
        v51 = *(_QWORD *)(a1 + 112);
        if ( v51 == 0 )
          goto LABEL_49;
        if ( v3 >= *(_DWORD *)(v51 + 24) )
          goto LABEL_51;
        v52 = *(_QWORD *)(v51 + 8LL * (int)v3 + 32);
        if ( v52 == 0 )
          goto LABEL_49;
        v53 = *(_QWORD *)(v52 + 16);
        if ( v53 == 0 )
          goto LABEL_49;
        v54 = v48;
        v55 = v49;
        v56 = v50;
        v57 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v53, 0);
        *(float *)(v35 + 92) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                 0,
                                 v44,
                                 v45,
                                 v46,
                                 v47,
                                 v54 - *(float *)&v57,
                                 v55 - v58,
                                 v56 - v59);
        *(_DWORD *)(v35 + 96) = v60;
        *(_DWORD *)(v35 + 100) = v61;
        v1 = *(_QWORD *)(a1 + 112);
        if ( v1 == 0 )
          goto LABEL_49;
        if ( v3 >= *(_DWORD *)(v1 + 24) )
        {
LABEL_51:
          v87 = ((__int64 (*)(void))unk_2D83BE8)();
          RootMotion_FinalIK_IKSolverFABRIK__ForwardReach(v87, v88, v89, v90);
          return;
        }
        v62 = *(_QWORD *)(v1 + 8LL * (int)v3 + 32);
        if ( v62 == 0 )
          goto LABEL_49;
        *(float *)(a1 + 132) = *(float *)(a1 + 132) + *(float *)(v62 + 84);
      }
      if ( *(_BYTE *)(a1 + 104) != 0 )
      {
        v63 = *(_QWORD *)(a1 + 152);
        RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverRotation(a1, v3);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v68 = *(_QWORD *)(a1 + 112);
        if ( v68 == 0 )
          goto LABEL_49;
        if ( v3 >= *(_DWORD *)(v68 + 24) )
          goto LABEL_51;
        v69 = *(_QWORD *)(v68 + 8LL * (int)v3 + 32);
        if ( v69 == 0 )
          goto LABEL_49;
        v70 = *(_QWORD *)(v69 + 16);
        if ( v70 == 0 )
          goto LABEL_49;
        v71 = v64;
        v72 = v65;
        v73 = v66;
        v74 = v67;
        v75 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v70, 0);
        v77 = v76;
        v79 = v78;
        ParentSolverPosition = RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverPosition(a1, v3);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v71,
          v72,
          v73,
          v74,
          v75 - *(float *)&ParentSolverPosition,
          v77 - v81,
          v79 - v82);
        if ( v63 == 0 )
          goto LABEL_49;
        if ( v3 >= *(_DWORD *)(v63 + 24) )
          goto LABEL_51;
        v86 = (_DWORD *)(v63 + 12LL * (int)v3);
        v86[8] = v83;
        v86[9] = v84;
        v86[10] = v85;
        v1 = *(_QWORD *)(a1 + 112);
      }
      ++v3;
      if ( v1 == 0 )
        goto LABEL_49;
    }
  }
  else
  {
LABEL_49:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void ForwardReach(Vector3 position)
// RVA 0x2EB69C0-0x2EB6B40
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__ForwardReach(__int64 a1, float32x2_t a2, float a3, float a4)
{
  __int64 v4; // x8
  __int64 v5; // x8
  float v6; // s4
  __int64 v7; // x19
  float v8; // s1
  bool v9; // nf
  float32x2_t v10; // d3
  float v11; // s4
  float32x2_t v12; // d0
  float v13; // s2
  __int64 v14; // x10
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 v17; // x9
  _BYTE *v18; // x10
  __int64 v19; // x8
  int v20; // w8
  unsigned __int64 v21; // x20
  unsigned int v22; // w21
  __int64 i; // x22
  __int64 v24; // x8
  unsigned __int64 v25; // x9
  float *v26; // x24
  float *v27; // x8
  int v28; // s1
  int v29; // s2
  bool v30; // cc
  __int64 v32; // x0
  __int64 v33; // x1

  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == 0 )
  {
LABEL_25:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_26;
  }
  if ( *(_DWORD *)(v4 + 24) != 0 )
  {
    v5 = *(_QWORD *)(v4 + ((__int64)(((unsigned __int64)*(unsigned int *)(v4 + 24) << 32) - 0x100000000LL) >> 29) + 32);
    if ( v5 != 0 )
    {
      v6 = *(float *)(a1 + 32);
      a2.n64_f32[1] = a3;
      v7 = a1;
      v8 = v6 <= 1.0 ? *(float *)(a1 + 32) : 1.0;
      v9 = v6 < 0.0;
      v10.n64_u64[0] = *(unsigned __int64 *)(v5 + 28);
      v11 = *(float *)(v5 + 36);
      v12.n64_u64[0] = vsub_f32(a2, v10).n64_u64[0];
      v13 = a4 - v11;
      if ( v9 )
        v8 = 0.0;
      *(float32x2_t *)(v5 + 28) = vadd_f32(v10, vmul_n_f32(v12, v8));
      *(float *)(v5 + 36) = v11 + (float)(v13 * v8);
      v14 = *(_QWORD *)(a1 + 144);
      if ( v14 != 0 )
      {
        v15 = *(_QWORD *)(v14 + 24);
        if ( (int)v15 >= 1 )
        {
          v16 = (unsigned int)v15 & ~((int)v15 >> 31);
          v17 = (unsigned int)*(_QWORD *)(v14 + 24);
          v18 = (_BYTE *)(v14 + 32);
          while ( v17 != 0 )
          {
            --v16;
            --v17;
            *v18++ = 0;
            if ( v16 == 0 )
              goto LABEL_14;
          }
          goto LABEL_26;
        }
LABEL_14:
        v19 = *(_QWORD *)(a1 + 112);
        if ( v19 != 0 )
        {
          v20 = *(_DWORD *)(v19 + 24);
          v21 = (unsigned int)(v20 - 2);
          if ( v20 - 2 < 0 )
            return RootMotion_FinalIK_IKSolverFABRIK__LimitForward(v7, 0, 0);
          v22 = v20 - 1;
          for ( i = (v21 << 32) + 0x100000000LL; ; i -= 0x100000000LL )
          {
            v24 = *(_QWORD *)(v7 + 112);
            if ( v24 == 0 )
              break;
            v25 = *(unsigned int *)(v24 + 24);
            if ( v21 >= v25 )
              goto LABEL_26;
            v26 = *(float **)(v24 + 8 * v21 + 32);
            if ( v26 == nullptr )
              break;
            if ( v21 + 1 >= v25 )
              goto LABEL_26;
            v27 = *(float **)(v24 + (i >> 29) + 32);
            if ( v27 == nullptr )
              break;
            v26[7] = RootMotion_FinalIK_IKSolverFABRIK__SolveJoint(
                       v7,
                       v26[7],
                       v26[8],
                       v26[9],
                       v27[7],
                       v27[8],
                       v27[9],
                       v26[21]);
            *((_DWORD *)v26 + 8) = v28;
            *((_DWORD *)v26 + 9) = v29;
            a1 = RootMotion_FinalIK_IKSolverFABRIK__LimitForward(v7, (unsigned int)v21, v22);
            v30 = (__int64)v21-- <= 0;
            --v22;
            if ( v30 )
              return RootMotion_FinalIK_IKSolverFABRIK__LimitForward(v7, 0, 0);
          }
        }
      }
    }
    goto LABEL_25;
  }
LABEL_26:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFABRIK__SolveBackward(v32, v33);
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: public void SolveBackward(Vector3 position)
// RVA 0x2EB6B40-0x2EB6C18
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolveBackward(__int64 result, float a2, float a3, float a4)
{
  __int64 v7; // x19

  v7 = result;
  if ( (byte_6E343DF[287] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Trying_to_solve_uninitiated_FABRIK_chain_);
    byte_6E343DF[287] = 1;
  }
  if ( *(_BYTE *)(v7 + 36) != 0 )
  {
    RootMotion_FinalIK_IKSolverFABRIK__BackwardReach(v7, a2, a3, a4);
    return RootMotion_FinalIK_IKSolverFABRIK__OnPostSolve(v7);
  }
  else if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
  {
    return RootMotion_Warning__Log_0(StringLiteral_Trying_to_solve_uninitiated_FABRIK_chain_, *(_QWORD *)(v7 + 80), 1);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void BackwardReach(Vector3 position)
// RVA 0x2EB6C18-0x2EB6C28
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__BackwardReach(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 104) != 0 )
    return RootMotion_FinalIK_IKSolverFABRIK__BackwardReachLimited();
  else
    return RootMotion_FinalIK_IKSolverFABRIK__BackwardReachUnlimited();
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void OnPostSolve()
// RVA 0x2EB6C28-0x2EB6C70
void __fastcall RootMotion_FinalIK_IKSolverFABRIK__OnPostSolve(__int64 a1)
{
  int v2; // s1
  int v3; // s2

  if ( *(_BYTE *)(a1 + 104) != 0 )
    RootMotion_FinalIK_IKSolverFABRIK__MapToSolverPositionsLimited(a1);
  else
    RootMotion_FinalIK_IKSolverFABRIK__MapToSolverPositions(a1);
  *(float *)(a1 + 120) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                           a1,
                           *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  *(_DWORD *)(a1 + 124) = v2;
  *(_DWORD *)(a1 + 128) = v3;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: public override Vector3 GetIKPosition()
// RVA 0x2EB6C70-0x2EB6CF8
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__GetIKPosition(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E343DF[288] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[288] = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( v4 != 0 )
    {
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKSolverFABRIK__OnInitiate(v5);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: protected override void OnInitiate()
// RVA 0x2EB6CF8-0x2EB6FA8
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__OnInitiate(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  __int64 v7; // x8
  __int64 v8; // x22
  int v9; // w1
  unsigned int v10; // w23
  __int64 v11; // x24
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  __int64 v15; // x8
  __int64 v16; // x23
  __int64 v17; // x0
  int v18; // s1
  int v19; // s2
  int v20; // s3
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 result; // x0
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x20
  __int64 v27; // x22
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x0
  float v35; // s8
  float v36; // s9
  float v37; // s10
  float v38; // s11
  float v39; // s12
  float v40; // s1
  float v41; // s13
  float v42; // s2
  float v43; // s14
  long double ParentSolverPosition; // q0
  float v45; // s1
  float v46; // s2
  int v47; // s0
  int v48; // s1
  int v49; // s2
  _DWORD *v50; // x8
  __int64 v51; // x0
  __int64 v52; // x1

  if ( (byte_6E343DF[289] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[289] = 1;
  }
  if ( *(_BYTE *)(a1 + 72) != 0 )
    goto LABEL_7;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) == 0 )
  {
LABEL_7:
    v2 = *(_QWORD *)(a1 + 112);
    if ( v2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v2 + 24) == 0 )
    {
LABEL_37:
      v51 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverRotation(v51, v52);
    }
    v3 = *(_QWORD *)(v2 + ((__int64)(((unsigned __int64)*(unsigned int *)(v2 + 24) << 32) - 0x100000000LL) >> 29) + 32);
    if ( v3 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    *(_DWORD *)(a1 + 24) = v5;
    *(_DWORD *)(a1 + 28) = v6;
  }
  v7 = *(_QWORD *)(a1 + 112);
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = 4;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v7 + 24);
    v10 = v8 - 4;
    if ( (int)v8 - 4 >= v9 )
      break;
    if ( v10 >= v9 )
      goto LABEL_37;
    v11 = *(_QWORD *)(v7 + 8 * v8);
    if ( v11 != 0 )
    {
      v12 = *(_QWORD *)(v11 + 16);
      if ( v12 != 0 )
      {
        *(float *)(v11 + 28) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        *(_DWORD *)(v11 + 32) = v13;
        *(_DWORD *)(v11 + 36) = v14;
        v15 = *(_QWORD *)(a1 + 112);
        if ( v15 != 0 )
        {
          if ( v10 >= *(_DWORD *)(v15 + 24) )
            goto LABEL_37;
          v16 = *(_QWORD *)(v15 + 8 * v8);
          if ( v16 != 0 )
          {
            v17 = *(_QWORD *)(v16 + 16);
            if ( v17 != 0 )
            {
              *(float *)(v16 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                       v17,
                                       0);
              *(_DWORD *)(v16 + 44) = v18;
              ++v8;
              *(_DWORD *)(v16 + 48) = v19;
              *(_DWORD *)(v16 + 52) = v20;
              v7 = *(_QWORD *)(a1 + 112);
              if ( v7 != 0 )
                continue;
            }
          }
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_bool___TypeInfo);
  *(_QWORD *)(a1 + 144) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v21);
  v22 = *(_QWORD *)(a1 + 112);
  if ( v22 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_UnityEngine_Vector3___TypeInfo,
                            *(unsigned int *)(v22 + 24));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  result = RootMotion_FinalIK_IKSolverHeuristic__InitiateBones(a1);
  v24 = *(_QWORD *)(a1 + 112);
  if ( v24 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v25 = 0;
  v26 = 0;
  while ( (int)v26 < *(_DWORD *)(v24 + 24) )
  {
    v27 = *(_QWORD *)(a1 + 152);
    RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverRotation(a1, (unsigned int)v26);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    v32 = *(_QWORD *)(a1 + 112);
    if ( v32 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (unsigned int)v26 >= *(_DWORD *)(v32 + 24) )
      goto LABEL_37;
    v33 = *(_QWORD *)(v32 + 8 * v26 + 32);
    if ( v33 != 0 )
    {
      v34 = *(_QWORD *)(v33 + 16);
      if ( v34 != 0 )
      {
        v35 = v28;
        v36 = v29;
        v37 = v30;
        v38 = v31;
        v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
        v41 = v40;
        v43 = v42;
        ParentSolverPosition = RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverPosition(a1, (unsigned int)v26);
        result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   v35,
                   v36,
                   v37,
                   v38,
                   v39 - *(float *)&ParentSolverPosition,
                   v41 - v45,
                   v43 - v46);
        if ( v27 != 0 )
        {
          if ( (unsigned int)v26++ >= *(_DWORD *)(v27 + 24) )
            goto LABEL_37;
          v50 = (_DWORD *)(v27 + v25);
          v25 += 12;
          v50[8] = v47;
          v50[9] = v48;
          v50[10] = v49;
          v24 = *(_QWORD *)(a1 + 112);
          if ( v24 != 0 )
            continue;
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private Quaternion GetParentSolverRotation(int index)
// RVA 0x2EB6FA8-0x2EB70E8
long double __fastcall RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverRotation(__int64 a1, int a2)
{
  long double result; // q0
  __int64 v5; // x8
  unsigned int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (byte_6E343DF[291] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[291] = 1;
  }
  v5 = *(_QWORD *)(a1 + 112);
  v6 = a2 - 1;
  if ( a2 >= 1 )
  {
    if ( v5 != 0 )
    {
      if ( v6 < *(_DWORD *)(v5 + 24) )
      {
        v7 = *(_QWORD *)(v5 + 8LL * v6 + 32);
        if ( v7 != 0 )
        {
          LODWORD(result) = *(_DWORD *)(v7 + 40);
          return result;
        }
        goto LABEL_24;
      }
LABEL_25:
      v15 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverPosition(v15, v16);
    }
    goto LABEL_24;
  }
  if ( v5 == 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(v5 + 24) == 0 )
    goto LABEL_25;
  v8 = *(_QWORD *)(v5 + 32);
  if ( v8 == 0 )
    goto LABEL_24;
  v9 = *(_QWORD *)(v8 + 16);
  if ( v9 == 0 )
    goto LABEL_24;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v9, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 112);
    if ( v11 != 0 )
    {
      if ( *(_DWORD *)(v11 + 24) != 0 )
      {
        v12 = *(_QWORD *)(v11 + 32);
        if ( v12 != 0 )
        {
          v13 = *(_QWORD *)(v12 + 16);
          if ( v13 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v13, 0);
            if ( v14 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
              return result;
            }
          }
        }
        goto LABEL_24;
      }
      goto LABEL_25;
    }
LABEL_24:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_25;
  }
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  LODWORD(result) = **(_DWORD **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private Vector3 GetParentSolverPosition(int index)
// RVA 0x2EB70E8-0x2EB7228
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverPosition(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  unsigned int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  v3 = result;
  if ( (byte_6E343DF[292] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[292] = 1;
  }
  v4 = *(_QWORD *)(v3 + 112);
  v5 = a2 - 1;
  if ( a2 >= 1 )
  {
    if ( v4 != 0 )
    {
      if ( v5 < *(_DWORD *)(v4 + 24) )
      {
        if ( *(_QWORD *)(v4 + 8LL * v5 + 32) != 0 )
          return result;
        goto LABEL_24;
      }
LABEL_25:
      v13 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverFABRIK__OnUpdate(v13);
    }
    goto LABEL_24;
  }
  if ( v4 == 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(v4 + 24) == 0 )
    goto LABEL_25;
  v6 = *(_QWORD *)(v4 + 32);
  if ( v6 == 0 || (v7 = *(_QWORD *)(v6 + 16)) == 0 )
  {
LABEL_24:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_25;
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v7, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
  if ( (result & 1) == 0 )
  {
    v9 = *(_QWORD *)(v3 + 112);
    if ( v9 != 0 )
    {
      if ( *(_DWORD *)(v9 + 24) == 0 )
        goto LABEL_25;
      v10 = *(_QWORD *)(v9 + 32);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v10 + 16);
        if ( v11 != 0 )
        {
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v11, 0);
          if ( v12 != 0 )
            return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
        }
      }
    }
    goto LABEL_24;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: protected override void OnUpdate()
// RVA 0x2EB7228-0x2EB7520
void __fastcall RootMotion_FinalIK_IKSolverFABRIK__OnUpdate(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x0
  int v13; // s2
  float v14; // s0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  float *v20; // x8
  unsigned int i; // w21
  float *v22; // x8
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s0
  __int64 v27; // x8
  int v28; // s1
  int v29; // s2
  __int64 v30; // x0

  if ( (byte_6E343DF[290] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[290] = 1;
  }
  v2 = *(float *)(a1 + 32);
  if ( v2 <= 0.0 )
    return;
  v3 = 1.0;
  if ( v2 <= 1.0 )
    v3 = *(float *)(a1 + 32);
  if ( v2 >= 0.0 )
    v4 = v3;
  else
    v4 = 0.0;
  *(float *)(a1 + 32) = v4;
  RootMotion_FinalIK_IKSolverFABRIK__OnPreSolve(a1);
  v5 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 88);
    if ( v7 == 0 )
      goto LABEL_42;
    *(float *)(a1 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
    *(_DWORD *)(a1 + 24) = v8;
    *(_DWORD *)(a1 + 28) = v9;
  }
  if ( *(_BYTE *)(a1 + 105) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 112);
    if ( v10 != 0 )
    {
      if ( *(_DWORD *)(v10 + 24) == 0 )
      {
LABEL_43:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
        RootMotion_FinalIK_IKSolverFABRIK__Solve(v30);
        return;
      }
      v11 = *(_QWORD *)(v10 + 32);
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
          *(_DWORD *)(a1 + 28) = v13;
          goto LABEL_20;
        }
      }
    }
LABEL_42:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_43;
  }
LABEL_20:
  if ( *(int *)(a1 + 100) <= 1 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v15 = *v20;
    v17 = v20[1];
    v19 = v20[2];
  }
  else
  {
    RootMotion_FinalIK_IKSolverHeuristic__GetSingularityOffset(a1);
    v15 = v14;
    v17 = v16;
    v19 = v18;
  }
  if ( *(int *)(a1 + 100) >= 1 )
  {
    for ( i = 0; (signed int)i < *(_DWORD *)(a1 + 100); ++i )
    {
      if ( byte_6E343DF[0] != 0 )
      {
        if ( i != 0 )
          goto LABEL_32;
      }
      else
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
        if ( i != 0 )
        {
LABEL_32:
          v22 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          if ( (float)((float)((float)(v19 - v22[2]) * (float)(v19 - v22[2]))
                     + (float)((float)((float)(v15 - *v22) * (float)(v15 - *v22))
                             + (float)((float)(v17 - v22[1]) * (float)(v17 - v22[1])))) < 1.0e-10
            && *(float *)(a1 + 96) > 0.0 )
          {
            v23 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                    a1,
                    *(_QWORD *)(*(_QWORD *)a1 + 560LL));
            if ( (float)((float)((float)(v25 - *(float *)(a1 + 128)) * (float)(v25 - *(float *)(a1 + 128)))
                       + (float)((float)((float)(v23 - *(float *)(a1 + 120)) * (float)(v23 - *(float *)(a1 + 120)))
                               + (float)((float)(v24 - *(float *)(a1 + 124)) * (float)(v24 - *(float *)(a1 + 124))))) < (float)(*(float *)(a1 + 96) * *(float *)(a1 + 96)) )
              break;
          }
        }
      }
      v26 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 560LL));
      v27 = *(_QWORD *)(a1 + 136);
      *(float *)(a1 + 120) = v26;
      *(_DWORD *)(a1 + 124) = v28;
      *(_DWORD *)(a1 + 128) = v29;
      if ( v27 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v27 + 24))(*(_QWORD *)(v27 + 64), i, *(_QWORD *)(v27 + 40));
      if ( i != 0 && byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *, float, float, float))unk_2D83938)(
          &M_UnityEngine_Vector3_TypeInfo,
          v15,
          v17,
          v19);
        byte_6E343DF[0] = 1;
      }
      RootMotion_FinalIK_IKSolverFABRIK__Solve(a1);
    }
  }
  RootMotion_FinalIK_IKSolverFABRIK__OnPostSolve(a1);
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void Solve(Vector3 targetPosition)
// RVA 0x2EB7520-0x2EB7568
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__Solve(__int64 a1, float32x2_t a2, float a3, float a4)
{
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v5 = RootMotion_FinalIK_IKSolverFABRIK__ForwardReach(a1, a2, a3, a4);
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 == 0 )
  {
LABEL_6:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v6 + 24) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 32);
    if ( v7 != 0 )
    {
      v5 = *(_QWORD *)(v7 + 16);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
        return RootMotion_FinalIK_IKSolverFABRIK__BackwardReach(a1);
      }
    }
    goto LABEL_6;
  }
LABEL_7:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
  return RootMotion_FinalIK_IKSolverFABRIK__get_boneLengthCanBeZero(v9);
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: protected override bool get_boneLengthCanBeZero()
// RVA 0x2EB7568-0x2EB7570
__int64 RootMotion_FinalIK_IKSolverFABRIK__get_boneLengthCanBeZero()
{
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private Vector3 SolveJoint(Vector3 pos1, Vector3 pos2, float length)
// RVA 0x2EB7570-0x2EB768C
float __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolveJoint(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v15; // s13
  float v16; // s12
  float v17; // s14
  float v18; // s2
  float v19; // s0

  if ( *(_BYTE *)(a1 + 105) != 0 )
    a4 = a7;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v15 = a2 - a5;
  v16 = a3 - a6;
  v17 = a4 - a7;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = sqrtf((float)((float)(v15 * v15) + (float)(v16 * v16)) + (float)(v17 * v17));
  if ( v18 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v19 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  else
  {
    v19 = v15 / v18;
  }
  return a5 + (float)(v19 * a8);
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void MapToSolverPositions()
// RVA 0x2EB768C-0x2EB7788
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__MapToSolverPositions(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x10
  unsigned __int64 v9; // x20
  float *v10; // x10
  float *v11; // x10
  __int64 v12; // x0

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_DWORD *)(v1 + 24) == 0 )
  {
LABEL_22:
    v12 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKSolverFABRIK__MapToSolverPositionsLimited(v12);
  }
  v2 = *(_QWORD *)(v1 + 32);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = *(_QWORD *)(v2 + 16);
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
             v4,
             0,
             *(float *)(v2 + 28),
             *(float *)(v2 + 32),
             *(float *)(v2 + 36));
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v7 = 0;
  while ( 1 )
  {
    v8 = *(_QWORD *)(v6 + 24);
    if ( (__int64)v7 >= (int)v8 - 1 )
      return result;
    if ( *(_BYTE *)(a1 + 105) != 0 )
    {
      if ( v7 >= (unsigned int)*(_QWORD *)(v6 + 24) )
        goto LABEL_22;
      v9 = v7 + 1;
      if ( (int)v7 + 1 >= (unsigned int)v8 )
        goto LABEL_22;
      v10 = *(float **)(v6 + 8 * v9 + 32);
      if ( v10 == nullptr || *(_QWORD *)(v6 + 8 * v7 + 32) == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(float, float, float, float))RootMotion_FinalIK_IKSolver_Bone__Swing2D)(
                 v10[7],
                 v10[8],
                 v10[9],
                 1.0);
    }
    else
    {
      if ( v7 >= (unsigned int)*(_QWORD *)(v6 + 24) )
        goto LABEL_22;
      v9 = v7 + 1;
      if ( (int)v7 + 1 >= (unsigned int)v8 )
        goto LABEL_22;
      v11 = *(float **)(v6 + 8 * v9 + 32);
      if ( v11 == nullptr || *(_QWORD *)(v6 + 8 * v7 + 32) == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(float, float, float, float))RootMotion_FinalIK_IKSolver_Bone__Swing)(
                 v11[7],
                 v11[8],
                 v11[9],
                 1.0);
    }
    v6 = *(_QWORD *)(a1 + 112);
    v7 = v9;
    if ( v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void MapToSolverPositionsLimited()
// RVA 0x2EB7788-0x2EB7834
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__MapToSolverPositionsLimited(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x8
  signed __int64 i; // x20
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_DWORD *)(v1 + 24) == 0 )
  {
LABEL_16:
    v11 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKSolverFABRIK__LimitForward(v11, v12, v13);
  }
  v2 = *(_QWORD *)(v1 + 32);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = *(_QWORD *)(v2 + 16);
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
             v4,
             0,
             *(float *)(v2 + 28),
             *(float *)(v2 + 32),
             *(float *)(v2 + 36));
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; ; ++i )
  {
    v8 = *(unsigned int *)(v6 + 24);
    if ( i >= (int)v8 )
      break;
    if ( i < (int)v8 - 1 )
    {
      if ( i >= v8 )
        goto LABEL_16;
      v9 = *(_QWORD *)(v6 + 8 * i + 32);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = *(_QWORD *)(v9 + 16);
      if ( v10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                 v10,
                 0,
                 *(float *)(v9 + 40),
                 *(float *)(v9 + 44),
                 *(float *)(v9 + 48),
                 *(float *)(v9 + 52));
      v6 = *(_QWORD *)(a1 + 112);
    }
    if ( v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void LimitForward(int rotateBone, int limitBone)
// RVA 0x2EB7834-0x2EB7C44
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__LimitForward(
        __int64 result,
        unsigned int a2,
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
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x23
  float v21; // s12
  float v22; // s13
  float v23; // s14
  __int64 v26; // x20
  int v27; // w8
  __int64 v28; // x8
  __int64 v29; // x22
  __int64 v30; // x8
  float *v31; // x9
  __int64 v32; // x22
  unsigned int v33; // w9
  __int64 v34; // x10
  float *v35; // x8
  __int64 v36; // x9
  float *v37; // x8
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s3
  __int64 v42; // x8
  float v43; // s11
  float v44; // s9
  unsigned int v45; // w9
  float v46; // s8
  float v47; // s10
  float *v48; // x8
  float v49; // s0
  float v50; // s1
  float v51; // s2
  float v52; // s3
  __int64 v53; // x8
  float *v54; // x8
  float v55; // s15
  __int64 v56; // x8
  __int64 v57; // x10
  float *v58; // x9
  float *v59; // x8
  float v60; // s8
  float v61; // s1
  float v62; // s9
  float v63; // s2
  float v64; // s10
  float v65; // s3
  float v66; // s11
  __int64 v67; // x8
  float *v68; // x8
  float *v69; // x8
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x1
  float v73; // s0
  float v74; // s1
  float v75; // s2
  float v76; // [xsp+8h] [xbp+8h]
  float v77; // [xsp+Ch] [xbp+Ch]

  v26 = result;
  if ( (byte_6E343DF[293] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[293] = 1;
  }
  v27 = *(unsigned __int8 *)(v26 + 104);
  BYTE4(a20) = 0;
  if ( v27 == 0 )
    return result;
  v28 = *(_QWORD *)(v26 + 112);
  if ( v28 == 0 )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          do
          {
LABEL_25:
            ((void (*)(void))unk_2D83BE0)();
LABEL_26:
            BYTE4(a20) = 0;
            if ( v33 <= a3 )
              goto LABEL_52;
            v37 = *(float **)(v30 + 8 * v20 + 32);
          }
          while ( v37 == nullptr );
          result = RootMotion_FinalIK_IKSolverFABRIK__GetLimitedRotation(
                     v26,
                     a3,
                     (char *)&a20 + 4,
                     v37[10],
                     v37[11],
                     v37[12],
                     v37[13]);
          if ( BYTE4(a20) != 0 )
            break;
LABEL_48:
          v70 = *(_QWORD *)(v26 + 144);
          if ( v70 != 0 )
          {
            if ( *(_DWORD *)(v70 + 24) <= a3 )
              goto LABEL_52;
            *(_BYTE *)(v70 + v20 + 32) = 1;
            return result;
          }
        }
        v42 = *(_QWORD *)(v26 + 112);
      }
      while ( v42 == 0 );
      v43 = v38;
      v44 = v39;
      v45 = *(_DWORD *)(v42 + 24);
      v46 = v40;
      v47 = v41;
      if ( (int)(v45 - 1) <= (int)a3 )
      {
        if ( v45 <= a3 )
          goto LABEL_52;
        v69 = *(float **)(v42 + 8 * v20 + 32);
        if ( v69 != nullptr )
        {
          v69[10] = v38;
          v69[11] = v39;
          v69[12] = v40;
          v69[13] = v41;
          goto LABEL_48;
        }
      }
      else
      {
        if ( v45 <= a3 )
          goto LABEL_52;
        v76 = v23;
        v77 = v22;
        *(float *)&a20 = v21;
        v48 = *(float **)(v42 + 8 * v20 + 32);
        if ( v48 != nullptr )
        {
          v49 = RootMotion_QuaTools__FromToRotation(0, v48[10], v48[11], v48[12], v48[13], v38, v39, v40, v41);
          v53 = *(_QWORD *)(v26 + 112);
          if ( v53 != 0 )
          {
            if ( *(_DWORD *)(v53 + 24) <= a3 )
              goto LABEL_52;
            v54 = *(float **)(v53 + 8 * v20 + 32);
            if ( v54 != nullptr )
            {
              v21 = v49;
              v22 = v50;
              v23 = v51;
              v55 = v52;
              v54[10] = v43;
              v54[11] = v44;
              v54[12] = v46;
              v54[13] = v47;
              RootMotion_FinalIK_IKSolverFABRIK__SolverRotateChildren(v26, a3);
              RootMotion_FinalIK_IKSolverFABRIK__SolverMoveChildrenAroundPoint(v26, a3, v21, v22, v23, v55);
              v56 = *(_QWORD *)(v26 + 112);
              if ( v56 != 0 )
              {
                v23 = v76;
                v22 = v77;
                v57 = *(_QWORD *)(v56 + 24);
                v21 = *(float *)&a20;
                if ( (_DWORD)v57 == 0 )
                  goto LABEL_52;
                v58 = *(float **)(v56 + (((v57 << 32) - 0x100000000LL) >> 29) + 32);
                if ( v58 != nullptr )
                {
                  if ( (unsigned int)v57 <= a2 )
                    goto LABEL_52;
                  v59 = *(float **)(v56 + 8LL * (int)a2 + 32);
                  if ( v59 != nullptr )
                  {
                    v60 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                            0,
                            v58[7] - v59[7],
                            v58[8] - v59[8],
                            v58[9] - v59[9],
                            *(float *)&a20 - v59[7],
                            v77 - v59[8],
                            v76 - v59[9]);
                    v62 = v61;
                    v64 = v63;
                    v66 = v65;
                    RootMotion_FinalIK_IKSolverFABRIK__SolverRotate(v26, a2, 1);
                    RootMotion_FinalIK_IKSolverFABRIK__SolverMoveChildrenAroundPoint(v26, a2, v60, v62, v64, v66);
                    v67 = *(_QWORD *)(v26 + 112);
                    if ( v67 != 0 )
                    {
                      if ( *(_DWORD *)(v67 + 24) == 0 )
                        goto LABEL_52;
                      v68 = *(float **)(v67
                                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v67 + 24) << 32) - 0x100000000LL) >> 29)
                                      + 32);
                      if ( v68 != nullptr )
                      {
                        result = RootMotion_FinalIK_IKSolverFABRIK__SolverMove(
                                   v26,
                                   a2,
                                   *(float *)&a20 - v68[7],
                                   v77 - v68[8],
                                   v76 - v68[9]);
                        goto LABEL_48;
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
  if ( *(_DWORD *)(v28 + 24) <= a3 )
  {
LABEL_52:
    v71 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKSolverFABRIK__SolverMove(v71, v72, v73, v74, v75);
  }
  v20 = (int)a3;
  if ( *(_QWORD *)(v28 + 8LL * (int)a3 + 32) == 0 )
    goto LABEL_25;
  v29 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0);
  if ( (result & 1) == 0 )
  {
    v30 = *(_QWORD *)(v26 + 112);
    if ( v30 == 0 )
      goto LABEL_25;
    if ( *(_DWORD *)(v30 + 24) != 0 )
    {
      v31 = *(float **)(v30
                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v30 + 24) << 32) - 0x100000000LL) >> 29)
                      + 32);
      if ( v31 == nullptr )
        goto LABEL_25;
      v21 = v31[7];
      v22 = v31[8];
      v32 = (int)a2;
      v23 = v31[9];
      while ( 1 )
      {
        v33 = *(_DWORD *)(v30 + 24);
        if ( (int)v32 >= (int)(v33 - 1) )
          goto LABEL_26;
        v34 = *(_QWORD *)(v26 + 144);
        if ( v34 == 0 )
          goto LABEL_25;
        if ( (unsigned int)v32 >= *(_DWORD *)(v34 + 24) )
          break;
        if ( *(_BYTE *)(v34 + v32 + 32) != 0 )
          goto LABEL_26;
        if ( (unsigned int)v32 >= v33 )
          break;
        v35 = *(float **)(v30 + 8 * v32 + 32);
        if ( v35 == nullptr )
          goto LABEL_25;
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v35[10],
          v35[11],
          v35[12],
          v35[13],
          v35[23],
          v35[24],
          v35[25]);
        v36 = *(_QWORD *)(v26 + 112);
        if ( v36 == 0 )
          goto LABEL_25;
        if ( (unsigned int)(v32 + 1) >= *(_DWORD *)(v36 + 24) )
          break;
        if ( *(_QWORD *)(v36 + 8LL * ((int)v32 + 1) + 32) != 0 && *(_QWORD *)(v36 + 8 * v32 + 32) != 0 )
        {
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
          RootMotion_FinalIK_IKSolverFABRIK__SolverRotate(v26, (unsigned int)v32, 0);
          v30 = *(_QWORD *)(v26 + 112);
          ++v32;
          if ( v30 != 0 )
            continue;
        }
        goto LABEL_25;
      }
    }
    goto LABEL_52;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void SolverMove(int index, Vector3 offset)
// RVA 0x2EB7C44-0x2EB7CAC
__n128 __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolverMove(
        __int64 a1,
        unsigned int a2,
        __n128 result,
        float a4,
        float a5)
{
  __int64 v5; // x9
  __int64 v6; // x8
  unsigned int v7; // w10
  __int64 v8; // x9
  float v9; // s3
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2

  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 != 0 )
  {
    result.n128_f32[1] = a4;
    v6 = 8LL * (int)a2 + 32;
    while ( 1 )
    {
      v7 = *(_DWORD *)(v5 + 24);
      if ( (int)a2 >= (int)v7 )
        break;
      if ( a2 >= v7 )
      {
        v10 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(*(long double *)&result);
        return RootMotion_FinalIK_IKSolverFABRIK__SolverRotate(v10, v11, v12);
      }
      v8 = *(_QWORD *)(v5 + v6);
      if ( v8 != 0 )
      {
        ++a2;
        v6 += 8;
        v9 = a5 + *(float *)(v8 + 36);
        *(float32x2_t *)(v8 + 28) = vadd_f32((float32x2_t)result.n128_u64[0], *(float32x2_t *)(v8 + 28));
        *(float *)(v8 + 36) = v9;
        v5 = *(_QWORD *)(a1 + 112);
        if ( v5 != 0 )
          continue;
      }
      goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    ((void (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void SolverRotate(int index, Quaternion rotation, bool recursive)
// RVA 0x2EB7CAC-0x2EB7D74
__n128 __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolverRotate(
        __int64 a1,
        unsigned int a2,
        char a3,
        __n128 result,
        float a5,
        float a6,
        float a7)
{
  __int64 v7; // x9
  __int64 v8; // x8
  int32x4_t v9; // q6
  float32x4_t v10; // q4
  float32x4_t v11; // q5
  unsigned int v12; // w10
  __int64 v13; // x9
  int8x16_t v14; // q0
  float32x4_t v15; // q1
  float32x4_t v16; // q7
  float32x4_t v17; // q2
  int8x16_t v18; // q1
  float32x4_t v19; // q2
  int8x16_t v20; // q0
  float32x4_t v21; // q17
  float32x4_t v22; // q2
  float32x4_t v23; // q7
  __int64 v24; // x0
  __int64 v25; // x1

  v7 = *(_QWORD *)(a1 + 112);
  if ( v7 != 0 )
  {
    v9 = result;
    v8 = 8LL * (int)a2 + 32;
    v9.n128_f32[1] = a5;
    v9.n128_f32[2] = a6;
    v10 = vzip1q_s32(v9, v9);
    v11 = vuzp1q_s32(v9, v9);
    v9.n128_u32[3] = result.n128_u32[0];
    v10.n128_f32[0] = a6;
    v11.n128_f32[0] = a5;
    while ( 1 )
    {
      v12 = *(_DWORD *)(v7 + 24);
      if ( (int)a2 >= (int)v12 )
        break;
      if ( a2 >= v12 )
      {
        v24 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverFABRIK__SolverRotateChildren(v24, v25);
      }
      v13 = *(_QWORD *)(v7 + v8);
      if ( v13 == 0 )
        goto LABEL_8;
      v14 = *(int8x16_t *)(v13 + 40);
      v15 = v14;
      v16 = vmulq_n_f32(v14, a7);
      v15.n128_u32[3] = HIDWORD(*(_QWORD *)(v13 + 40));
      v17 = vextq_s8(vdupq_laneq_s32(v14, 3), v14, 4u);
      v14.n128_u32[3] = *(_QWORD *)(v13 + 48);
      v18 = vmulq_f32(v10, v15);
      v19 = vmulq_f32(v9, v17);
      v20 = vmulq_f32(v11, v14);
      v21 = vaddq_f32(v16, v19);
      v22 = vsubq_f32(v16, v19);
      v23 = vaddq_f32(v21, vuzp2q_s32(vextq_s8(v18, v18, 4u), v18));
      v23.n128_u32[3] = vsubq_f32(v22, v18).n128_u32[3];
      result = vsubq_f32(v23, vzip2q_s32(vzip1q_s32(v20, vextq_s8(v20, v20, 0xCu)), v20));
      *(__n128 *)(v13 + 40) = result;
      if ( (a3 & 1) == 0 )
        return result;
      v7 = *(_QWORD *)(a1 + 112);
      ++a2;
      v8 += 8;
      if ( v7 == 0 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    ((void (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void SolverRotateChildren(int index, Quaternion rotation)
// RVA 0x2EB7D74-0x2EB7E34
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolverRotateChildren(
        __int64 result,
        int a2,
        int32x4_t a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v6; // x9
  unsigned int v7; // w8
  int32x4_t v8; // q6
  float32x4_t v9; // q4
  float32x4_t v10; // q5
  unsigned int v11; // w10
  __int64 v12; // x9
  int8x16_t v13; // q0
  float32x4_t v14; // q1
  float32x4_t v15; // q7
  float32x4_t v16; // q2
  int8x16_t v17; // q1
  float32x4_t v18; // q2
  int8x16_t v19; // q0
  float32x4_t v20; // q17
  float32x4_t v21; // q2
  float32x4_t v22; // q7
  __int64 v23; // x0
  __int64 v24; // x1
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s3

  v6 = *(_QWORD *)(result + 112);
  if ( v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = a3;
  v7 = a2 + 1;
  v8.n128_f32[1] = a4;
  v8.n128_f32[2] = a5;
  v9 = vzip1q_s32(v8, v8);
  v10 = vuzp1q_s32(v8, v8);
  v8.n128_u32[3] = a3.n128_u32[0];
  v9.n128_f32[0] = a5;
  v10.n128_f32[0] = a4;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v6 + 24);
    if ( (int)v7 >= (int)v11 )
      break;
    if ( v7 >= v11 )
    {
      v23 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverFABRIK__SolverMoveChildrenAroundPoint(v23, v24, v25, v26, v27, v28);
    }
    v12 = *(_QWORD *)(v6 + 8LL * (int)v7 + 32);
    if ( v12 != 0 )
    {
      v13 = *(int8x16_t *)(v12 + 40);
      ++v7;
      v14 = v13;
      v15 = vmulq_n_f32(v13, a6);
      v14.n128_u32[3] = HIDWORD(*(_QWORD *)(v12 + 40));
      v16 = vextq_s8(vdupq_laneq_s32(v13, 3), v13, 4u);
      v13.n128_u32[3] = *(_QWORD *)(v12 + 48);
      v17 = vmulq_f32(v9, v14);
      v18 = vmulq_f32(v8, v16);
      v19 = vmulq_f32(v10, v13);
      v20 = vaddq_f32(v15, v18);
      v21 = vsubq_f32(v15, v18);
      v22 = vaddq_f32(v20, vuzp2q_s32(vextq_s8(v17, v17, 4u), v17));
      v22.n128_u32[3] = vsubq_f32(v21, v17).n128_u32[3];
      *(float32x4_t *)(v12 + 40) = vsubq_f32(v22, vzip2q_s32(vzip1q_s32(v19, vextq_s8(v19, v19, 0xCu)), v19));
      v6 = *(_QWORD *)(result + 112);
      if ( v6 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void SolverMoveChildrenAroundPoint(int index, Quaternion rotation)
// RVA 0x2EB7E34-0x2EB7F24
void __fastcall RootMotion_FinalIK_IKSolverFABRIK__SolverMoveChildrenAroundPoint(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v6; // x8
  __int64 v13; // x21
  unsigned int v14; // w22
  unsigned int v15; // w9
  float *v16; // x23
  float *v17; // x8
  float v18; // s12
  float v19; // s13
  float v20; // s14
  float v21; // s1
  float v22; // s2
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  float v26; // s0
  float v27; // s1
  float v28; // s2
  float v29; // s3

  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 != 0 )
  {
    v13 = (int)a2;
    v14 = a2 + 1;
    while ( 1 )
    {
      v15 = *(_DWORD *)(v6 + 24);
      if ( (int)v14 >= (int)v15 )
        break;
      if ( v14 < v15 )
      {
        v16 = *(float **)(v6 + 8LL * (int)v14 + 32);
        if ( v16 == nullptr )
          goto LABEL_9;
        if ( v15 > a2 )
        {
          v17 = *(float **)(v6 + 8 * v13 + 32);
          if ( v17 != nullptr )
          {
            v18 = v17[7];
            v19 = v17[8];
            v20 = v17[9];
            ++v14;
            v16[7] = v18
                   + ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                       0,
                       a3,
                       a4,
                       a5,
                       a6,
                       v16[7] - v18,
                       v16[8] - v19,
                       v16[9] - v20);
            v16[8] = v19 + v21;
            v16[9] = v20 + v22;
            v6 = *(_QWORD *)(a1 + 112);
            if ( v6 != 0 )
              continue;
          }
          goto LABEL_9;
        }
      }
      v23 = ((__int64 (*)(void))unk_2D83BE8)();
      RootMotion_FinalIK_IKSolverFABRIK__GetLimitedRotation(v23, v24, v25, v26, v27, v28, v29);
      return;
    }
  }
  else
  {
LABEL_9:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private Quaternion GetLimitedRotation(int index, Quaternion q, out bool changed)
// RVA 0x2EB7F24-0x2EB80E0
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK__GetLimitedRotation(
        __int64 a1,
        int a2,
        _BYTE *a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  __int64 v19; // x8
  float v20; // s14
  float v21; // s10
  float v22; // s11
  float v23; // s15
  __int64 v25; // x0

  *a3 = 0;
  RootMotion_FinalIK_IKSolverFABRIK__GetParentSolverRotation(a1, a2);
  v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v19 = *(_QWORD *)(a1 + 112);
  if ( v19 == 0 )
  {
LABEL_6:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v19 + 24) > (unsigned int)a2 )
  {
    v14 = *(_QWORD *)(v19 + 8LL * a2 + 32);
    if ( v14 != 0 )
    {
      v20 = v15;
      v21 = v16;
      v22 = v17;
      v23 = v18;
      v14 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
      if ( v14 != 0 )
        return RootMotion_FinalIK_RotationLimit__GetLimitedLocalRotation(
                 v14,
                 a3,
                 0,
                 (float)((float)(a6 * v21) + (float)((float)(a4 * v23) + (float)(a7 * v20))) - (float)(a5 * v22),
                 (float)((float)(a4 * v22) + (float)((float)(a5 * v23) + (float)(a7 * v21))) - (float)(a6 * v20),
                 (float)((float)(a5 * v20) + (float)((float)(a6 * v23) + (float)(a7 * v22))) - (float)(a4 * v21),
                 (float)((float)((float)(a7 * v23) - (float)(a4 * v20)) - (float)(a5 * v21)) - (float)(a6 * v22));
    }
    goto LABEL_6;
  }
LABEL_7:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
  return RootMotion_FinalIK_IKSolverFABRIK__BackwardReachLimited(v25);
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void BackwardReachLimited(Vector3 position)
// RVA 0x2EB80E0-0x2EB85C0
void __fastcall RootMotion_FinalIK_IKSolverFABRIK__BackwardReachLimited(
        __int64 a1,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  __int64 v27; // x8
  float *v28; // x8
  __int64 v29; // x8
  __int64 v30; // x22
  __int64 v31; // x20
  unsigned int v32; // w9
  unsigned int v33; // w24
  __int64 v34; // x9
  float *v35; // x8
  float *v36; // x9
  __int64 v37; // x8
  float *v38; // x8
  __int64 v39; // x8
  unsigned __int32 v40; // s0
  unsigned __int32 v41; // s1
  int32x4_t v42; // q2
  float v43; // s3
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x21
  int32x4_t v47; // q6
  float32x4_t v48; // q7
  float32x4_t v49; // q0
  int8x16_t v50; // q2
  float32x4_t v51; // q1
  int8x16_t v52; // q0
  float32x4_t v53; // q3
  float32x4_t v54; // q1
  float32x4_t v55; // q3
  float32x4_t v56; // q2
  float32x4_t v57; // kr00_16
  unsigned int v58; // s0
  unsigned int v59; // s1
  unsigned int v60; // s2
  unsigned int v61; // s3
  __int64 v62; // x8
  float *v63; // x8
  int32x4_t v64; // q0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  __int64 v68; // x8
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 v71; // x10
  __int64 v72; // x8
  __int64 v73; // x9
  float32x2_t v74; // d8
  float v75; // s9
  __int64 v76; // x21
  float32x2_t v77; // d0
  unsigned __int32 v78; // s1
  float v79; // s2
  unsigned int v80; // w21
  unsigned int v81; // w9
  float *v82; // x25
  float v83; // s8
  float v84; // s9
  float v85; // s10
  float v86; // s11
  float v87; // s0
  float v88; // s1
  float v89; // s2
  __int64 v90; // x8
  float *v91; // x8
  float v92; // s8
  float v93; // s9
  float v94; // s10
  float v95; // s11
  float v96; // s12
  float v97; // s13
  float v98; // s14
  long double v99; // q0
  float v100; // s1
  float v101; // s2
  int v102; // s1
  int v103; // s2
  int v104; // s3
  __int64 v105; // x0
  int8x16_t v106; // [xsp+0h] [xbp+0h]
  float v107; // [xsp+10h] [xbp+10h]
  unsigned __int32 v108; // [xsp+20h] [xbp+20h]
  unsigned __int32 v109; // [xsp+30h] [xbp+30h]
  int32x4_t v110; // [xsp+40h] [xbp+40h]
  float32x4_t v111; // [xsp+40h] [xbp+40h]

  if ( (byte_6E343DF[294] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[294] = 1;
  }
  v27 = *(_QWORD *)(a1 + 112);
  BYTE4(a23) = 0;
  if ( v27 == 0 )
    goto LABEL_51;
  if ( *(_DWORD *)(v27 + 24) == 0 )
  {
LABEL_53:
    v105 = ((__int64 (*)(void))unk_2D83BE8)();
    RootMotion_FinalIK_IKSolverFABRIK__BackwardReachUnlimited(v105);
    return;
  }
  v28 = *(float **)(v27 + 32);
  if ( v28 != nullptr && (v28[7] = a2, v28[8] = a3, v28[9] = a4, (v29 = *(_QWORD *)(a1 + 112)) != 0) )
  {
    v30 = 0;
    v31 = 0;
    while ( 1 )
    {
      v32 = *(_DWORD *)(v29 + 24);
      if ( (int)v31 >= (int)(v32 - 1) )
        break;
      v33 = v31 + 1;
      if ( (int)v31 + 1 >= v32 )
        goto LABEL_53;
      v34 = v29 + 8 * v31;
      v35 = *(float **)(v34 + 40);
      if ( v35 != nullptr )
      {
        v36 = *(float **)(v34 + 32);
        if ( v36 != nullptr )
        {
          RootMotion_FinalIK_IKSolverFABRIK__SolveJoint(a1, v35[7], v35[8], v35[9], v36[7], v36[8], v36[9], v36[21]);
          v37 = *(_QWORD *)(a1 + 112);
          if ( v37 != 0 )
          {
            if ( (unsigned int)v31 >= *(_DWORD *)(v37 + 24) )
              goto LABEL_53;
            v38 = *(float **)(v37 + 8 * v31 + 32);
            if ( v38 != nullptr )
            {
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                v38[10],
                v38[11],
                v38[12],
                v38[13],
                v38[23],
                v38[24],
                v38[25]);
              v39 = *(_QWORD *)(a1 + 112);
              if ( v39 != 0 )
              {
                if ( (unsigned int)v31 >= *(_DWORD *)(v39 + 24) )
                  goto LABEL_53;
                if ( *(_QWORD *)(v39 + 8 * v31 + 32) != 0 )
                {
                  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
                  v44 = *(_QWORD *)(a1 + 112);
                  if ( v44 != 0 )
                  {
                    if ( (unsigned int)v31 >= *(_DWORD *)(v44 + 24) )
                      goto LABEL_53;
                    v107 = v43;
                    v108 = v41;
                    v109 = v40;
                    v110 = v42;
                    v45 = *(_QWORD *)(v44 + 8 * v31 + 32);
                    if ( v45 != 0 )
                    {
                      v106 = *(int8x16_t *)(v45 + 40);
                      v46 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Bone__get_rotationLimit)();
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                      v47 = v110;
                      v48 = v106;
                      v47.n128_u32[1] = v109;
                      v49 = v106;
                      v50 = vmulq_n_f32(v106, v107);
                      v47.n128_u32[2] = v108;
                      v49.n128_u32[3] = v106.n128_u32[1];
                      v51 = v47;
                      v51.n128_u32[3] = v108;
                      v52 = vmulq_f32(v51, v49);
                      v53 = v47;
                      v48.n128_u32[3] = v106.n128_u32[2];
                      v53.n128_u32[3] = v109;
                      v54 = vmulq_f32(v53, vextq_s8(vdupq_laneq_s32(v106, 3), v106, 4u));
                      v55 = vzip2q_s32(vzip1q_s32(v52, vextq_s8(v52, v52, 0xCu)), v52);
                      v52.n128_u32[3] = vsubq_f32(vsubq_f32(v50, v54), v52).n128_u32[3];
                      v56 = vaddq_f32(vaddq_f32(vuzp2q_s32(vextq_s8(v50, v50, 4u), v50), v54), v55);
                      v56.n128_u32[3] = v52.n128_u32[3];
                      v111 = vsubq_f32(v56, vmulq_f32(vrev64q_s32(vuzp1q_s32(v47, vzip1q_s32(v47, v47))), v48));
                      v57 = v111;
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                              v46,
                              0,
                              0)
                          & 1) != 0 )
                      {
                        BYTE4(a23) = 0;
                        RootMotion_FinalIK_IKSolverFABRIK__GetLimitedRotation(
                          a1,
                          v31,
                          (_BYTE *)&a23 + 4,
                          v111.n128_f32[1],
                          v111.n128_f32[2],
                          v111.n128_f32[0],
                          v111.n128_f32[3]);
                        v57.n128_u64[0] = __PAIR64__(v58, v60);
                        v57.n128_u64[1] = __PAIR64__(v61, v59);
                      }
                      v62 = *(_QWORD *)(a1 + 112);
                      if ( v62 != 0 )
                      {
                        if ( (unsigned int)v31 >= *(_DWORD *)(v62 + 24) )
                          goto LABEL_53;
                        v63 = *(float **)(v62 + 8 * v31 + 32);
                        if ( v63 != nullptr )
                        {
                          v64.n128_f32[0] = RootMotion_QuaTools__FromToRotation(
                                              0,
                                              v63[10],
                                              v63[11],
                                              v63[12],
                                              v63[13],
                                              v57.n128_f32[1],
                                              v57.n128_f32[2],
                                              v57.n128_f32[0],
                                              v57.n128_f32[3]);
                          v68 = *(_QWORD *)(a1 + 112);
                          if ( v68 != 0 )
                          {
                            if ( (unsigned int)v31 >= *(_DWORD *)(v68 + 24) )
                              goto LABEL_53;
                            v69 = *(_QWORD *)(v68 + 8 * v31 + 32);
                            if ( v69 != 0 )
                            {
                              *(_QWORD *)(v69 + 40) = *(unsigned __int64 *)((char *)v57.n128_u64 + 4);
                              *(_DWORD *)(v69 + 48) = v57.n128_u32[0];
                              *(_DWORD *)(v69 + 52) = v57.n128_u32[3];
                              RootMotion_FinalIK_IKSolverFABRIK__SolverRotateChildren(a1, v31, v64, v65, v66, v67);
                              v70 = *(_QWORD *)(a1 + 112);
                              if ( v70 != 0 )
                              {
                                if ( v33 >= *(_DWORD *)(v70 + 24) )
                                  goto LABEL_53;
                                v71 = v70 + 8 * v31;
                                v72 = *(_QWORD *)(v71 + 32);
                                if ( v72 != 0 )
                                {
                                  v73 = *(_QWORD *)(a1 + 152);
                                  if ( v73 != 0 )
                                  {
                                    if ( v33 >= *(_DWORD *)(v73 + 24) )
                                      goto LABEL_53;
                                    v74.n64_u64[0] = *(unsigned __int64 *)(v72 + 28);
                                    v75 = *(float *)(v72 + 36);
                                    v76 = *(_QWORD *)(v71 + 40);
                                    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                      0,
                                      *(float *)(v72 + 40),
                                      *(float *)(v72 + 44),
                                      *(float *)(v72 + 48),
                                      *(float *)(v72 + 52),
                                      *(float *)(v73 + v30 + 44),
                                      *(float *)(v73 + v30 + 48),
                                      *(float *)(v73 + v30 + 52));
                                    if ( v76 != 0 )
                                    {
                                      v77.n64_u32[1] = v78;
                                      ++v31;
                                      v30 += 12;
                                      *(float *)(v76 + 36) = v75 + v79;
                                      *(float32x2_t *)(v76 + 28) = vadd_f32(v74, v77);
                                      v29 = *(_QWORD *)(a1 + 112);
                                      if ( v29 != 0 )
                                        continue;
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
      goto LABEL_51;
    }
    v80 = 0;
    while ( 1 )
    {
      v81 = *(_DWORD *)(v29 + 24);
      if ( (int)v80 >= (int)v81 )
        break;
      if ( v80 >= v81 )
        goto LABEL_53;
      v82 = *(float **)(v29 + 8LL * (int)v80 + 32);
      if ( v82 != nullptr )
      {
        v83 = v82[10];
        v84 = v82[11];
        v85 = v82[12];
        v86 = v82[13];
        if ( byte_6E343DF[6] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[6] = 1;
        }
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v83,
          v84,
          v85,
          v86,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
        v90 = *(_QWORD *)(a1 + 112);
        if ( v90 != 0 )
        {
          if ( v80 >= *(_DWORD *)(v90 + 24) )
            goto LABEL_53;
          v91 = *(float **)(v90 + 8LL * (int)v80 + 32);
          if ( v91 != nullptr )
          {
            v92 = v87;
            v93 = v88;
            v94 = v89;
            v95 = v91[10];
            v96 = v91[11];
            v97 = v91[12];
            v98 = v91[13];
            if ( byte_6E343DF[7] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[7] = 1;
            }
            ++v80;
            v99 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                    0,
                    v95,
                    v96,
                    v97,
                    v98,
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
            v82[10] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                        0,
                        v92,
                        v93,
                        v94,
                        *(float *)&v99,
                        v100,
                        v101);
            *((_DWORD *)v82 + 11) = v102;
            *((_DWORD *)v82 + 12) = v103;
            *((_DWORD *)v82 + 13) = v104;
            v29 = *(_QWORD *)(a1 + 112);
            if ( v29 != 0 )
              continue;
          }
        }
      }
      goto LABEL_51;
    }
  }
  else
  {
LABEL_51:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: private void BackwardReachUnlimited(Vector3 position)
// RVA 0x2EB85C0-0x2EB8668
void __fastcall RootMotion_FinalIK_IKSolverFABRIK__BackwardReachUnlimited(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x8
  float *v5; // x8
  __int64 v7; // x8
  __int64 v8; // x20
  int v9; // w9
  __int64 v10; // x8
  float *v11; // x21
  float *v12; // x8
  int v13; // s1
  int v14; // s2
  __int64 v15; // x0
  __int64 v16; // x1

  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(v4 + 24) == 0 )
  {
LABEL_13:
    v15 = ((__int64 (*)(void))unk_2D83BE8)();
    RootMotion_FinalIK_IKSolverFABRIK___ctor(v15, v16);
    return;
  }
  v5 = *(float **)(v4 + 32);
  if ( v5 != nullptr && (v5[7] = a2, v5[8] = a3, v5[9] = a4, (v7 = *(_QWORD *)(a1 + 112)) != 0) )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = *(_DWORD *)(v7 + 24);
      if ( (int)v8 + 1 >= v9 )
        break;
      if ( (int)v8 + 1 >= (unsigned int)v9 )
        goto LABEL_13;
      v10 = v7 + 8 * v8;
      v11 = *(float **)(v10 + 40);
      if ( v11 != nullptr )
      {
        v12 = *(float **)(v10 + 32);
        if ( v12 != nullptr )
        {
          v11[7] = RootMotion_FinalIK_IKSolverFABRIK__SolveJoint(
                     a1,
                     v11[7],
                     v11[8],
                     v11[9],
                     v12[7],
                     v12[8],
                     v12[9],
                     v12[21]);
          *((_DWORD *)v11 + 8) = v13;
          ++v8;
          *((_DWORD *)v11 + 9) = v14;
          v7 = *(_QWORD *)(a1 + 112);
          if ( v7 != 0 )
            continue;
        }
      }
      goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverFABRIK :: public void .ctor()
// RVA 0x2EB8668-0x2EB8700
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIK___ctor(__int64 a1)
{
  if ( (byte_6E343DF[295] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[295] = 1;
  }
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  return RootMotion_FinalIK_IKSolverHeuristic___ctor(a1);
}


