// ===== RootMotion.FinalIK.FBIKChain :: public void .ctor()
// RVA 0x2EA8CB4-0x2EA8DD8
void __fastcall RootMotion_FinalIK_FBIKChain___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (byte_6E343DF[237] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain_ChildConstraint___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKConstraintBend_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Node___TypeInfo);
    byte_6E343DF[237] = 1;
  }
  v2 = M_RootMotion_FinalIK_IKSolver_Node___TypeInfo;
  *(_DWORD *)(a1 + 20) = 1065353216;
  *(_DWORD *)(a1 + 32) = 1036831949;
  *(_QWORD *)(a1 + 36) = 0x100000001LL;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_FBIKChain_ChildConstraint___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKConstraintBend_TypeInfo);
  RootMotion_FinalIK_IKConstraintBend___ctor();
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.FBIKChain :: public void .ctor(float pin, float pull, Transform[] nodeTransforms)
// RVA 0x2EA8E44-0x2EA8FAC
void __fastcall RootMotion_FinalIK_FBIKChain___ctor_0(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x22

  if ( (byte_6E343DF[238] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain_ChildConstraint___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKConstraintBend_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Node___TypeInfo);
    byte_6E343DF[238] = 1;
  }
  v8 = M_RootMotion_FinalIK_IKSolver_Node___TypeInfo;
  *(_DWORD *)(a1 + 20) = 1065353216;
  *(_DWORD *)(a1 + 32) = 1036831949;
  *(_QWORD *)(a1 + 36) = 0x100000001LL;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v8, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  *(_QWORD *)(a1 + 56) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v9);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_FBIKChain_ChildConstraint___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKConstraintBend_TypeInfo);
  RootMotion_FinalIK_IKConstraintBend___ctor();
  *(_QWORD *)(a1 + 72) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v10);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a3;
  *(float *)(a1 + 20) = a4;
  RootMotion_FinalIK_FBIKChain__SetNodes(a1, a2);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.FBIKChain :: public void SetNodes(Transform[] boneTransforms)
// RVA 0x2EA8FAC-0x2EA90DC
__int64 __fastcall RootMotion_FinalIK_FBIKChain__SetNodes(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  unsigned int **v5; // x20
  __int64 result; // x0
  __int64 v7; // x8
  unsigned __int64 v8; // x23
  __int64 v9; // x25
  unsigned int *v10; // x26
  __int64 v11; // x22
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (byte_6E343DF[239] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Node___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Node_TypeInfo);
    byte_6E343DF[239] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
           M_RootMotion_FinalIK_IKSolver_Node___TypeInfo,
           *(unsigned int *)(a2 + 24));
    *(_QWORD *)(a1 + 48) = v4;
    v5 = (unsigned int **)(a1 + 48);
    result = ((__int64 (__fastcall *)(unsigned int **, __int64))unk_2D838E4)(v5, v4);
    v7 = *(_QWORD *)(a2 + 24);
    if ( (int)v7 < 1 )
      return result;
    v8 = 0;
    v9 = 8;
    while ( v8 < (unsigned int)v7 )
    {
      v10 = *v5;
      v11 = *(_QWORD *)(a2 + v9 * 4);
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_Node_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))RootMotion_FinalIK_IKSolver_Node___ctor_0)(
                 v12,
                 v11,
                 0);
      if ( v10 == nullptr )
        goto LABEL_14;
      if ( v12 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
        if ( result == 0 )
          goto LABEL_15;
      }
      if ( v8 >= v10[6] )
        break;
      *(_QWORD *)&v10[v9] = v12;
      result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v10[v9], v12);
      LODWORD(v7) = *(_DWORD *)(a2 + 24);
      ++v8;
      v9 += 2;
      if ( (__int64)v8 >= (int)v7 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
  }
LABEL_14:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v13, 0);
  return RootMotion_FinalIK_FBIKChain__GetNodeIndex(v14);
}


// ===== RootMotion.FinalIK.FBIKChain :: public int GetNodeIndex(Transform boneTransform)
// RVA 0x2EA90DC-0x2EA9194
__int64 __fastcall RootMotion_FinalIK_FBIKChain__GetNodeIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  unsigned int v5; // w21
  unsigned int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x22
  __int64 v10; // x0

  if ( (byte_6E343DF[240] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[240] = 1;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v4 + 24);
      if ( (int)v5 >= (int)v6 )
        break;
      if ( v5 >= v6 )
      {
        v10 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_FBIKChain__IsValid(v10);
      }
      v7 = *(_QWORD *)(v4 + 8LL * (int)v5 + 32);
      if ( v7 == 0 )
        goto LABEL_12;
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0) & 1) != 0 )
        return v5;
      v4 = *(_QWORD *)(a1 + 48);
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
  return (unsigned int)-1;
}


// ===== RootMotion.FinalIK.FBIKChain :: public bool IsValid(ref string message)
// RVA 0x2EA9194-0x2EA929C
__int64 __fastcall RootMotion_FinalIK_FBIKChain__IsValid(__int64 a1, _QWORD *a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x23
  _QWORD *v7; // x22
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v11; // x0

  v3 = a1;
  if ( (byte_6E343DF[241] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Node_transform_is_null_in_FBIK_chain_);
    a1 = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FBIK_chain_contains_no_nodes_);
    byte_6E343DF[241] = 1;
  }
  v4 = *(_QWORD *)(v3 + 48);
  if ( v4 == 0 )
  {
LABEL_16:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return RootMotion_FinalIK_FBIKChain__Initiate(v11);
  }
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 != 0 )
  {
    if ( (int)v5 < 1 )
      return 1;
    v6 = 0;
    v7 = &StringLiteral_Node_transform_is_null_in_FBIK_chain_;
    while ( (unsigned int)v6 < (unsigned int)v5 )
    {
      v8 = *(_QWORD *)(v4 + 32 + 8 * v6);
      if ( v8 == 0 )
        goto LABEL_16;
      v9 = *(_QWORD *)(v8 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0);
      if ( (a1 & 1) != 0 )
        goto LABEL_15;
      LODWORD(v5) = *(_DWORD *)(v4 + 24);
      if ( (int)++v6 >= (int)v5 )
        return 1;
    }
    goto LABEL_17;
  }
  v7 = &StringLiteral_FBIK_chain_contains_no_nodes_;
LABEL_15:
  *a2 = *v7;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
  return 0;
}


// ===== RootMotion.FinalIK.FBIKChain :: public void Initiate(IKSolverFullBody solver)
// RVA 0x2EA929C-0x2EA9420
__int64 __fastcall RootMotion_FinalIK_FBIKChain__Initiate(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  int v5; // w8
  __int64 v6; // x22
  __int64 v7; // x24
  __int64 v8; // x0
  int v9; // s1
  int v10; // s2
  __int64 v11; // x21
  int v12; // w8
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x1

  v3 = a1;
  if ( (byte_6E343DF[242] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    byte_6E343DF[242] = 1;
  }
  v4 = *(_QWORD *)(v3 + 48);
  *(_BYTE *)(v3 + 84) = 0;
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    if ( v5 >= 1 )
    {
      v6 = 0;
      while ( (unsigned int)v6 < v5 )
      {
        v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
        if ( v7 == 0 )
          goto LABEL_26;
        v8 = *(_QWORD *)(v7 + 16);
        if ( v8 == 0 )
          goto LABEL_26;
        *(float *)(v7 + 28) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
        *(_DWORD *)(v7 + 32) = v9;
        ++v6;
        *(_DWORD *)(v7 + 36) = v10;
        v5 = *(_DWORD *)(v4 + 24);
        if ( (int)v6 >= v5 )
          goto LABEL_10;
      }
      goto LABEL_27;
    }
LABEL_10:
    a1 = RootMotion_FinalIK_FBIKChain__CalculateBoneLengths(v3, a2);
    v11 = *(_QWORD *)(v3 + 64);
    if ( v11 != 0 )
    {
      v12 = *(_DWORD *)(v11 + 24);
      if ( v12 >= 1 )
      {
        v13 = 0;
        while ( (unsigned int)v13 < v12 )
        {
          v14 = *(_QWORD *)(v11 + 32 + 8 * v13);
          if ( v14 == 0 )
            goto LABEL_26;
          a1 = ((__int64 (__fastcall *)(__int64, __int64))RootMotion_FinalIK_FBIKChain_ChildConstraint__Initiate)(
                 v14,
                 a2);
          v12 = *(_DWORD *)(v11 + 24);
          if ( (int)++v13 >= v12 )
            goto LABEL_16;
        }
        goto LABEL_27;
      }
LABEL_16:
      v15 = *(_QWORD *)(v3 + 48);
      if ( v15 != 0 )
      {
        if ( *(_DWORD *)(v15 + 24) != 3 )
          goto LABEL_24;
        v16 = *(_QWORD *)(v15 + 32);
        if ( v16 != 0 )
        {
          v17 = *(_QWORD *)(v15 + 40);
          if ( v17 != 0 )
          {
            v18 = *(_QWORD *)(v15 + 48);
            if ( v18 != 0 )
            {
              v19 = *(_QWORD *)(v3 + 72);
              if ( v19 != 0 )
              {
                RootMotion_FinalIK_IKConstraintBend__SetBones(
                  v19,
                  *(_QWORD *)(v16 + 16),
                  *(_QWORD *)(v17 + 16),
                  *(_QWORD *)(v18 + 16));
                v20 = *(_QWORD *)(v3 + 72);
                if ( v20 != 0 )
                {
                  RootMotion_FinalIK_IKConstraintBend__Initiate(v20, a2);
LABEL_24:
                  v21 = *(_QWORD *)(v3 + 56);
                  if ( v21 != 0 )
                  {
                    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_float___TypeInfo,
                            *(unsigned int *)(v21 + 24));
                    *(_QWORD *)(v3 + 112) = v22;
                    v23 = v3 + 112;
                    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23, v22);
                    *(_BYTE *)(v23 - 28) = 1;
                    return result;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_26:
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_FBIKChain__CalculateBoneLengths(v25, v26);
}


// ===== RootMotion.FinalIK.FBIKChain :: private void CalculateBoneLengths(IKSolverFullBody solver)
// RVA 0x2EA9420-0x2EA9910
__int64 __fastcall RootMotion_FinalIK_FBIKChain__CalculateBoneLengths(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x22
  unsigned int v6; // w9
  __int64 v7; // x25
  __int64 v8; // x0
  float v9; // s0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x0
  float v15; // s8
  float v16; // s9
  float v17; // s10
  float v18; // s11
  float v19; // s1
  float v20; // s12
  float v21; // s2
  float v22; // s13
  __int64 v23; // x9
  float v24; // s1
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x8
  __int64 v35; // x9
  unsigned int v36; // w22
  __int64 v37; // x9
  __int64 v38; // x8
  __int64 v39; // x27
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x0
  float v43; // s0
  float v44; // s1
  float v45; // s2
  __int64 v46; // x8
  __int64 v47; // x8
  __int64 v48; // x0
  float v49; // s8
  float v50; // s9
  float v51; // s10
  float v52; // s11
  float v53; // s1
  float v54; // s12
  float v55; // s2
  float v56; // s13
  __int64 v57; // x10
  __int64 v58; // x11
  __int64 v59; // x10
  __int64 v60; // x8
  __int64 v61; // x9
  __int64 v62; // x8
  float v63; // s0
  float v64; // s1

  v3 = result;
  if ( (byte_6E343DF[243] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____9);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__length_is_zero__can_not_solve_);
    byte_6E343DF[243] = 1;
  }
  v4 = *(_QWORD *)(v3 + 48);
  v5 = 0;
  *(_DWORD *)(v3 + 88) = 0;
  while ( 1 )
  {
    if ( v4 == 0 )
      goto LABEL_72;
    v6 = *(_DWORD *)(v4 + 24);
    if ( (int)v5 >= (int)(v6 - 1) )
      break;
    if ( (unsigned int)v5 >= v6 )
      goto LABEL_73;
    v7 = *(_QWORD *)(v4 + 8 * v5 + 32);
    if ( v7 == 0 )
      goto LABEL_72;
    v8 = *(_QWORD *)(v7 + 16);
    if ( v8 == 0 )
      goto LABEL_72;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    v12 = *(_QWORD *)(v3 + 48);
    if ( v12 == 0 )
      goto LABEL_72;
    if ( (unsigned int)(v5 + 1) >= *(_DWORD *)(v12 + 24) )
      goto LABEL_73;
    v13 = *(_QWORD *)(v12 + 8 * v5 + 40);
    if ( v13 == 0 )
      goto LABEL_72;
    v14 = *(_QWORD *)(v13 + 16);
    if ( v14 == 0 )
      goto LABEL_72;
    v15 = v9;
    v16 = v10;
    v17 = v11;
    v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
    v20 = v19;
    v22 = v21;
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v4 = *(_QWORD *)(v3 + 48);
    *(float *)(v7 + 84) = sqrtf(
                            (float)((float)(v17 - v22) * (float)(v17 - v22))
                          + (float)((float)((float)(v15 - v18) * (float)(v15 - v18))
                                  + (float)((float)(v16 - v20) * (float)(v16 - v20))));
    if ( v4 == 0 )
      goto LABEL_72;
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
      goto LABEL_73;
    v23 = *(_QWORD *)(v4 + 8 * v5 + 32);
    if ( v23 == 0 )
      goto LABEL_72;
    v24 = *(float *)(v23 + 84);
    ++v5;
    *(float *)(v3 + 88) = *(float *)(v3 + 88) + v24;
    if ( v24 == 0.0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( result == 0 )
        goto LABEL_72;
      v25 = result;
      if ( *(_DWORD *)(result + 24) != 0 )
      {
        *(_QWORD *)(result + 32) = StringLiteral_Bone_;
        result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(result + 32);
        v26 = *(_QWORD *)(v3 + 48);
        if ( v26 == 0 )
          goto LABEL_72;
        if ( (unsigned int)(v5 - 1) < *(_DWORD *)(v26 + 24) )
        {
          v27 = *(_QWORD *)(v26 + 8 * v5 + 24);
          if ( v27 == 0 )
            goto LABEL_72;
          v28 = *(_QWORD *)(v27 + 16);
          if ( v28 == 0 )
            goto LABEL_72;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v28, 0);
          if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v25 + 40) = result;
            result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, result);
            if ( *(_DWORD *)(v25 + 24) > 2u )
            {
              *(_QWORD *)(v25 + 48) = StringLiteral_____9;
              result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v25 + 48);
              v29 = *(_QWORD *)(v3 + 48);
              if ( v29 == 0 )
                goto LABEL_72;
              if ( (unsigned int)v5 < *(_DWORD *)(v29 + 24) )
              {
                v30 = *(_QWORD *)(v29 + 8 * v5 + 32);
                if ( v30 == 0 )
                  goto LABEL_72;
                v31 = *(_QWORD *)(v30 + 16);
                if ( v31 == 0 )
                  goto LABEL_72;
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v31, 0);
                if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFC) != 0 )
                {
                  *(_QWORD *)(v25 + 56) = result;
                  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 56, result);
                  if ( *(_DWORD *)(v25 + 24) > 4u )
                  {
                    *(_QWORD *)(v25 + 64) = StringLiteral__length_is_zero__can_not_solve_;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 64);
                    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v25, 0);
                    v32 = *(_QWORD *)(v3 + 48);
                    if ( v32 == 0 )
                      goto LABEL_72;
                    if ( (unsigned int)(v5 - 1) < *(_DWORD *)(v32 + 24) )
                    {
                      v33 = *(_QWORD *)(v32 + 8 * v5 + 24);
                      if ( v33 != 0 )
                        return RootMotion_Warning__Log_0(result, *(_QWORD *)(v33 + 16), 0);
LABEL_72:
                      result = ((__int64 (*)(void))unk_2D83BE0)();
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_73:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
      JUMPOUT(0x2EA9910);
    }
  }
  v34 = *(_QWORD *)(v3 + 56);
  if ( v34 == 0 )
    goto LABEL_72;
  LODWORD(v35) = *(_DWORD *)(v34 + 24);
  if ( (int)v35 >= 1 )
  {
    v36 = 0;
    while ( a2 != 0 )
    {
      if ( v36 >= (unsigned int)v35 )
        goto LABEL_73;
      v37 = *(_QWORD *)(a2 + 96);
      if ( v37 == 0 )
        break;
      v38 = *(int *)(v34 + 4LL * (int)v36 + 32);
      if ( (unsigned int)v38 >= *(_DWORD *)(v37 + 24) )
        goto LABEL_73;
      v39 = *(_QWORD *)(v37 + 8 * v38 + 32);
      if ( v39 == 0 )
        break;
      v40 = *(_QWORD *)(v39 + 48);
      if ( v40 == 0 )
        break;
      if ( *(_DWORD *)(v40 + 24) == 0 )
        goto LABEL_73;
      v41 = *(_QWORD *)(v40 + 32);
      if ( v41 == 0 )
        break;
      v42 = *(_QWORD *)(v41 + 16);
      if ( v42 == 0 )
        break;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
      v46 = *(_QWORD *)(v3 + 48);
      if ( v46 == 0 )
        break;
      if ( *(_DWORD *)(v46 + 24) == 0 )
        goto LABEL_73;
      v47 = *(_QWORD *)(v46
                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v46 + 24) << 32) - 0x100000000LL) >> 29)
                      + 32);
      if ( v47 == 0 )
        break;
      v48 = *(_QWORD *)(v47 + 16);
      if ( v48 == 0 )
        break;
      v49 = v43;
      v50 = v44;
      v51 = v45;
      v52 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v48, 0);
      v54 = v53;
      v56 = v55;
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      v34 = *(_QWORD *)(v3 + 56);
      *(float *)(v39 + 80) = sqrtf(
                               (float)((float)(v51 - v56) * (float)(v51 - v56))
                             + (float)((float)((float)(v49 - v52) * (float)(v49 - v52))
                                     + (float)((float)(v50 - v54) * (float)(v50 - v54))));
      if ( v34 == 0 )
        break;
      v35 = *(_QWORD *)(v34 + 24);
      if ( v36 >= (unsigned int)v35 )
        goto LABEL_73;
      v57 = *(_QWORD *)(a2 + 96);
      if ( v57 == 0 )
        break;
      v58 = *(int *)(v34 + 4LL * (int)v36 + 32);
      if ( (unsigned int)v58 >= *(_DWORD *)(v57 + 24) )
        goto LABEL_73;
      v59 = *(_QWORD *)(v57 + 8 * v58 + 32);
      if ( v59 == 0 )
        break;
      if ( *(float *)(v59 + 80) == 0.0 )
        return result;
      if ( (int)++v36 >= (int)v35 )
        goto LABEL_66;
    }
    goto LABEL_72;
  }
LABEL_66:
  v60 = *(_QWORD *)(v3 + 48);
  if ( v60 == 0 )
    goto LABEL_72;
  if ( *(_DWORD *)(v60 + 24) == 3 )
  {
    v61 = *(_QWORD *)(v60 + 32);
    if ( v61 == 0 )
      goto LABEL_72;
    v62 = *(_QWORD *)(v60 + 40);
    v63 = *(float *)(v61 + 84) * *(float *)(v61 + 84);
    *(float *)(v3 + 120) = v63;
    if ( v62 == 0 )
      goto LABEL_72;
    v64 = *(float *)(v62 + 84) * *(float *)(v62 + 84);
    *(float *)(v3 + 124) = v64;
    *(float *)(v3 + 128) = v63 - v64;
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: public void ReadPose(IKSolverFullBody solver, bool fullBody)
// RVA 0x2EA9C14-0x2EA9FF8
__int64 __fastcall RootMotion_FinalIK_FBIKChain__ReadPose(__int64 result, __int64 a2, char a3)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v7; // x22
  int v8; // w9
  unsigned int v9; // w24
  __int64 v10; // x23
  __int64 v11; // x0
  float32x2_t v12; // d0
  unsigned __int32 v13; // s1
  float v14; // s2
  __int64 v15; // x8
  float32x2_t *v16; // x8
  float v17; // s1
  __int64 v18; // x8
  __int64 v19; // x21
  int v20; // w9
  __int64 v21; // x0
  __int64 v22; // x9
  __int64 v23; // x8
  __int64 v24; // x10
  __int64 v25; // x10
  float v26; // s0
  __int64 v27; // x10
  int *v28; // x11
  int v29; // w12
  __int64 v30; // x13
  __int64 v31; // x13
  __int64 v32; // x14
  __int64 v33; // x14
  __int64 v34; // x11
  __int64 v35; // x12
  __int64 v36; // x10
  __int64 v37; // x15
  __int64 v38; // x15
  __int64 v39; // x16
  __int64 v40; // x16
  float v41; // s0
  __int64 v42; // x10
  int *v43; // x9
  __int64 v44; // x11
  __int64 v45; // x11
  __int64 v46; // x8
  float v47; // s0
  __int64 v48; // x9
  __int64 v49; // x10
  float v50; // s0
  float v51; // s1
  __int64 v52; // x8
  __int64 v53; // x0
  float v54; // s0
  float v55; // s1
  float v56; // s2
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x0
  float v60; // s8
  float v61; // s9
  float v62; // s10
  float v63; // s11
  float v64; // s1
  float v65; // s12
  float v66; // s2
  float v67; // s13

  if ( *(_BYTE *)(result + 84) == 0 )
    return result;
  v4 = *(_QWORD *)(result + 48);
  v5 = result;
  if ( v4 == 0 )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            do
            {
LABEL_20:
              result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
              v22 = *(_QWORD *)(v5 + 56);
            }
            while ( v22 == 0 );
            v23 = *(_QWORD *)(v22 + 24);
            if ( v23 == 0 )
              goto LABEL_55;
            v24 = *(_QWORD *)(v5 + 48);
            if ( v24 != 0 )
            {
              if ( *(_DWORD *)(v24 + 24) == 0 )
                goto LABEL_80;
              v25 = *(_QWORD *)(v24
                              + ((__int64)(((unsigned __int64)*(unsigned int *)(v24 + 24) << 32) - 0x100000000LL) >> 29)
                              + 32);
              if ( v25 != 0 )
                break;
            }
          }
          if ( (int)v23 >= 1 )
            break;
LABEL_55:
          v41 = 0.0;
          *(_DWORD *)(v5 + 108) = 0;
LABEL_56:
          v46 = *(_QWORD *)(v5 + 48);
          if ( v41 < 1.0 )
            v41 = 1.0;
          *(float *)(v5 + 108) = v41;
          if ( v46 != 0 )
          {
            v47 = 0.0;
            v48 = *(unsigned int *)(v46 + 24);
            if ( v48 == 3 )
            {
              v49 = *(_QWORD *)(v46 + 48);
              if ( v49 != 0 )
              {
                v50 = 1.0;
                v51 = *(float *)(v49 + 88);
                if ( v51 <= 1.0 )
                  v50 = *(float *)(v49 + 88);
                if ( v51 < 0.0 )
                  v50 = 0.0;
                v47 = *(float *)(v5 + 32) * v50;
                goto LABEL_66;
              }
            }
            else
            {
LABEL_66:
              *(float *)(v5 + 104) = v47;
              if ( (int)v48 < 2 || *(float *)(v5 + 24) <= 0.0 )
                return result;
              v52 = *(_QWORD *)(v46 + 32);
              if ( v52 != 0 )
              {
                v53 = *(_QWORD *)(v52 + 16);
                if ( v53 != 0 )
                {
                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v53, 0);
                  v57 = *(_QWORD *)(v5 + 48);
                  if ( v57 != 0 )
                  {
                    if ( *(_DWORD *)(v57 + 24) == 0 )
                      goto LABEL_80;
                    v58 = *(_QWORD *)(v57
                                    + ((__int64)(((unsigned __int64)*(unsigned int *)(v57 + 24) << 32) - 0x100000000LL) >> 29)
                                    + 32);
                    if ( v58 != 0 )
                    {
                      v59 = *(_QWORD *)(v58 + 16);
                      if ( v59 != 0 )
                      {
                        v60 = v54;
                        v61 = v55;
                        v62 = v56;
                        v63 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v59, 0);
                        v65 = v64;
                        v67 = v66;
                        if ( byte_6E343DF[1] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                          byte_6E343DF[1] = 1;
                        }
                        result = M_System_Math_TypeInfo;
                        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                          result = ((__int64 (*)(void))unk_2D83AB4)();
                        *(float *)(v5 + 92) = sqrtf(
                                                (float)((float)(v62 - v67) * (float)(v62 - v67))
                                              + (float)((float)((float)(v60 - v63) * (float)(v60 - v63))
                                                      + (float)((float)(v61 - v65) * (float)(v61 - v65))));
                        return result;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      while ( v3 == 0 );
      v26 = *(float *)(v25 + 88);
      v27 = *(_QWORD *)(v3 + 96);
      v28 = (int *)(v22 + 32);
      v29 = *(_QWORD *)(v22 + 24);
      do
      {
        if ( v27 == 0 )
          goto LABEL_20;
        v30 = *v28;
        if ( (unsigned int)v30 >= *(_DWORD *)(v27 + 24) )
          goto LABEL_80;
        v31 = *(_QWORD *)(v27 + 8 * v30 + 32);
        if ( v31 == 0 )
          goto LABEL_20;
        v32 = *(_QWORD *)(v31 + 48);
        if ( v32 == 0 )
          goto LABEL_20;
        if ( *(_DWORD *)(v32 + 24) == 0 )
          goto LABEL_80;
        v33 = *(_QWORD *)(v32 + 32);
        if ( v33 == 0 )
          goto LABEL_20;
        --v29;
        ++v28;
        v26 = v26 + (float)(*(float *)(v33 + 88) * *(float *)(v31 + 20));
      }
      while ( v29 != 0 );
      if ( v26 < 1.0 )
        v26 = 1.0;
      if ( (int)v23 < 1 )
        goto LABEL_55;
      v34 = *(_QWORD *)(v5 + 112);
      v35 = *(_QWORD *)(v3 + 96);
      v36 = 0;
      while ( v35 != 0 )
      {
        v37 = *(int *)(v22 + 32 + 4 * v36);
        if ( (unsigned int)v37 >= *(_DWORD *)(v35 + 24) )
          goto LABEL_80;
        v38 = *(_QWORD *)(v35 + 8 * v37 + 32);
        if ( v38 == 0 )
          break;
        v39 = *(_QWORD *)(v38 + 48);
        if ( v39 == 0 )
          break;
        if ( *(_DWORD *)(v39 + 24) == 0 )
          goto LABEL_80;
        v40 = *(_QWORD *)(v39 + 32);
        if ( v40 == 0 || v34 == 0 )
          break;
        if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
          goto LABEL_80;
        *(float *)(v34 + 32 + 4 * v36++) = (float)(*(float *)(v40 + 88) * *(float *)(v38 + 20)) / v26;
        if ( (_DWORD)v23 == (_DWORD)v36 )
        {
          v41 = 0.0;
          v42 = *(_QWORD *)(v3 + 96);
          v43 = (int *)(v22 + 32);
          *(_DWORD *)(v5 + 108) = 0;
          while ( v42 != 0 )
          {
            v44 = *v43;
            if ( (unsigned int)v44 >= *(_DWORD *)(v42 + 24) )
              goto LABEL_80;
            v45 = *(_QWORD *)(v42 + 8 * v44 + 32);
            if ( v45 == 0 )
              break;
            LODWORD(v23) = v23 - 1;
            ++v43;
            v41 = v41 + *(float *)(v45 + 20);
            *(float *)(v5 + 108) = v41;
            if ( (_DWORD)v23 == 0 )
              goto LABEL_56;
          }
          goto LABEL_20;
        }
      }
    }
  }
  v3 = a2;
  v7 = 4;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v4 + 24);
    v9 = v7 - 4;
    if ( (int)v7 - 4 >= v8 )
      break;
    if ( v9 >= v8 )
      goto LABEL_80;
    v10 = *(_QWORD *)(v4 + 8 * v7);
    if ( v10 == 0 )
      goto LABEL_20;
    v11 = *(_QWORD *)(v10 + 16);
    if ( v11 == 0 )
      goto LABEL_20;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
    v15 = *(_QWORD *)(v5 + 48);
    if ( v15 == 0 )
      goto LABEL_20;
    if ( v9 >= *(_DWORD *)(v15 + 24) )
      goto LABEL_80;
    v16 = *(float32x2_t **)(v15 + 8 * v7);
    if ( v16 != nullptr )
    {
      v12.n64_u32[1] = v13;
      ++v7;
      v17 = v14 + v16[13].n64_f32[0];
      *(float32x2_t *)(v10 + 28) = vadd_f32(v12, v16[12]);
      *(float *)(v10 + 36) = v17;
      v4 = *(_QWORD *)(v5 + 48);
      if ( v4 != 0 )
        continue;
    }
    goto LABEL_20;
  }
  result = RootMotion_FinalIK_FBIKChain__CalculateBoneLengths(v5, v3);
  if ( (a3 & 1) != 0 )
  {
    v18 = *(_QWORD *)(v5 + 64);
    if ( v18 == 0 )
      goto LABEL_20;
    v19 = 0;
    while ( 1 )
    {
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        goto LABEL_21;
      if ( (unsigned int)v19 >= v20 )
        break;
      v21 = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( v21 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64))RootMotion_FinalIK_FBIKChain_ChildConstraint__OnPreSolve)(
                   v21,
                   v3);
        v18 = *(_QWORD *)(v5 + 64);
        ++v19;
        if ( v18 != 0 )
          continue;
      }
      goto LABEL_20;
    }
LABEL_80:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x2EA9FF8);
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: public void Reach(IKSolverFullBody solver)
// RVA 0x2EAA1E0-0x2EAA478
__int64 __fastcall RootMotion_FinalIK_FBIKChain__Reach(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x21
  int v6; // w9
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8
  int32x2_t v13; // d1
  float32x2_t v14; // d8
  float v15; // s9
  float32x2_t *v16; // x8
  float32x2_t v17; // d0
  float v18; // s3
  float v19; // s4
  int v20; // w8
  float v21; // s5
  float v22; // s0
  float v23; // s2
  float v24; // s2
  float v25; // s2
  __int64 v26; // x8
  float v27; // s3
  float v28; // s2
  __int64 v29; // x8
  float32x2_t v30; // d3
  float v31; // s1
  float v32; // s4
  float32x2_t v33; // d0
  unsigned __int64 v34; // d2
  __int64 v35; // x8
  __int64 v36; // x8
  float v37; // s1
  __int64 v38; // x0

  if ( *(_BYTE *)(result + 84) != 0 )
  {
    v2 = *(_QWORD *)(result + 56);
    v3 = result;
    if ( v2 == 0 )
      goto LABEL_11;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v2 + 24);
      if ( (int)v5 >= v6 )
        goto LABEL_12;
      if ( a2 == 0 )
        break;
      if ( (unsigned int)v5 >= v6 )
        goto LABEL_52;
      v7 = *(_QWORD *)(a2 + 96);
      if ( v7 == 0 )
        break;
      v8 = *(int *)(v2 + 4 * v5 + 32);
      if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
      {
LABEL_52:
        v38 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_FBIKChain__Push(v38);
      }
      v9 = *(_QWORD *)(v7 + 8 * v8 + 32);
      if ( v9 != 0 )
      {
        result = RootMotion_FinalIK_FBIKChain__Reach(v9, a2);
        v2 = *(_QWORD *)(v3 + 56);
        ++v5;
        if ( v2 != 0 )
          continue;
      }
      break;
    }
LABEL_11:
    while ( 1 )
    {
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
      if ( *(float *)(v3 + 104) <= 0.0 )
        break;
      v10 = *(_QWORD *)(v3 + 48);
      if ( v10 != 0 )
      {
        if ( *(_DWORD *)(v10 + 24) <= 2u )
          goto LABEL_52;
        v11 = *(_QWORD *)(v10 + 48);
        if ( v11 != 0 )
        {
          v12 = *(_QWORD *)(v10 + 32);
          if ( v12 != 0 )
          {
            v13.n64_u64[0] = *(unsigned __int64 *)(v11 + 28);
            v14.n64_u64[0] = vsub_f32(v13, *(float32x2_t *)(v12 + 28)).n64_u64[0];
            v15 = *(float *)(v11 + 36) - *(float *)(v12 + 36);
            if ( byte_6E343DF[0] == 0 )
            {
              result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v16 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v17.n64_u64[0] = vsub_f32(v14, (float32x2_t)v16->n64_u64[0]).n64_u64[0];
            if ( (float)((float)((float)(v15 - v16[1].n64_f32[0]) * (float)(v15 - v16[1].n64_f32[0]))
                       + vaddv_f32(vmul_f32(v17, v17))) < 1.0e-10 )
              return result;
            if ( byte_6E343DF[3] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[3] = 1;
            }
            result = M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              result = ((__int64 (*)(void))unk_2D83AB4)();
            v18 = 1.0;
            v19 = *(float *)(v3 + 104);
            v20 = *(_DWORD *)(v3 + 36);
            v21 = v19 + 1.0;
            v13.n64_f32[0] = sqrtf(vaddv_f32(vmul_f32(v14, v14)) + (float)(v15 * v15));
            v22 = *(float *)(v3 + 88);
            if ( (float)(v13.n64_f32[0] / v22) <= (float)(v19 + 1.0) )
              v21 = v13.n64_f32[0] / v22;
            if ( (float)(v13.n64_f32[0] / v22) >= (float)(1.0 - v19) )
              v23 = v21;
            else
              v23 = 1.0 - v19;
            v24 = v19 + (float)(v23 + -1.0);
            if ( v24 <= 1.0 )
              v18 = v24;
            v25 = v24 >= -1.0 ? v18 : -1.0;
            if ( v20 == 2 )
            {
              v25 = v25 * (float)(v25 * v25);
            }
            else if ( v20 == 1 )
            {
              v25 = v25 * v25;
            }
            v26 = *(_QWORD *)(v3 + 48);
            v27 = v25 <= v13.n64_f32[0] ? v25 : v13.n64_f32[0];
            v28 = v25 >= 0.0 ? v27 : 0.0;
            if ( v26 != 0 )
            {
              if ( *(_DWORD *)(v26 + 24) == 0 )
                goto LABEL_52;
              v29 = *(_QWORD *)(v26 + 32);
              if ( v29 != 0 )
              {
                v30.n64_u64[0] = vdiv_f32(v14, vdup_lane_s32(v13, 0)).n64_u64[0];
                v31 = (float)((float)(v15 / v13.n64_f32[0]) * v22) * v28;
                v32 = 1.0 - *(float *)(v29 + 88);
                v33.n64_u64[0] = vmul_n_f32(vmul_n_f32(v30, v22), v28).n64_u64[0];
                v34 = vadd_f32(*(float32x2_t *)(v29 + 28), vmul_n_f32(v33, v32)).n64_u64[0];
                *(float *)(v29 + 36) = *(float *)(v29 + 36) + (float)(v31 * v32);
                *(_QWORD *)(v29 + 28) = v34;
                v35 = *(_QWORD *)(v3 + 48);
                if ( v35 != 0 )
                {
                  if ( *(_DWORD *)(v35 + 24) <= 2u )
                    goto LABEL_52;
                  v36 = *(_QWORD *)(v35 + 48);
                  if ( v36 != 0 )
                  {
                    v37 = v31 + *(float *)(v36 + 36);
                    *(float32x2_t *)(v36 + 28) = vadd_f32(v33, *(float32x2_t *)(v36 + 28));
                    *(float *)(v36 + 36) = v37;
                    return result;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: public Vector3 Push(IKSolverFullBody solver)
// RVA 0x2EAA478-0x2EAA740
__int64 __fastcall RootMotion_FinalIK_FBIKChain__Push(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x10
  __int64 v6; // x9
  float v7; // s8
  float32x2_t v8; // d9
  __int64 v9; // x23
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x0
  float32x2_t v13; // d0
  unsigned __int32 v14; // s1
  float v15; // s2
  __int64 v16; // x10
  __int64 v17; // x11
  __int64 v18; // x10
  float v19; // s1
  __int64 v20; // x8
  __int64 v21; // x8
  float v22; // s1
  __int64 v23; // x8
  int v24; // w9
  __int64 v25; // x9
  __int64 v26; // x8
  float v27; // s8
  float32x2_t v28; // d9
  float32x2_t v29; // d10
  float v30; // s11
  float32x2_t v31; // d9
  float v32; // s8
  float v33; // s0
  float v34; // s0
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x8
  float v38; // s3
  unsigned __int64 v39; // d1
  __int64 v40; // x0

  v3 = result;
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = *(_QWORD *)(v3 + 56);
  if ( v4 == 0 )
    goto LABEL_43;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  LODWORD(v6) = *(_DWORD *)(v4 + 24);
  v7 = *(float *)(v5 + 8);
  v8.n64_u64[0] = *(unsigned __int64 *)v5;
  if ( (int)v6 >= 1 )
  {
    v9 = 8;
    while ( a2 != 0 )
    {
      if ( (int)v9 - 8 >= (unsigned int)v6 )
        goto LABEL_44;
      v10 = *(_QWORD *)(a2 + 96);
      if ( v10 == 0 )
        break;
      v11 = *(int *)(v4 + 4 * v9);
      if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 24) )
        goto LABEL_44;
      v12 = *(_QWORD *)(v10 + 8 * v11 + 32);
      if ( v12 == 0 )
        break;
      result = RootMotion_FinalIK_FBIKChain__Push(v12);
      v4 = *(_QWORD *)(v3 + 56);
      if ( v4 == 0 )
        break;
      v6 = *(_QWORD *)(v4 + 24);
      if ( (int)v9 - 8 >= (unsigned int)v6 )
        goto LABEL_44;
      v16 = *(_QWORD *)(a2 + 96);
      if ( v16 == 0 )
        break;
      v17 = *(int *)(v4 + 4 * v9);
      if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
        goto LABEL_44;
      v18 = *(_QWORD *)(v16 + 8 * v17 + 32);
      if ( v18 == 0 )
        break;
      v13.n64_u32[1] = v14;
      v19 = *(float *)(v18 + 28);
      ++v9;
      v8.n64_u64[0] = vadd_f32(v8, vmul_n_f32(v13, v19)).n64_u64[0];
      v7 = v7 + (float)(v15 * v19);
      if ( (int)v9 - 8 >= (int)v6 )
        goto LABEL_17;
    }
    goto LABEL_43;
  }
LABEL_17:
  v20 = *(_QWORD *)(v3 + 48);
  if ( v20 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v20 + 24) == 0 )
    goto LABEL_44;
  v21 = *(_QWORD *)(v20 + ((__int64)(((unsigned __int64)*(unsigned int *)(v20 + 24) << 32) - 0x100000000LL) >> 29) + 32);
  if ( v21 == 0
    || (v22 = v7 + *(float *)(v21 + 36),
        *(float32x2_t *)(v21 + 28) = vadd_f32(v8, *(float32x2_t *)(v21 + 28)),
        *(float *)(v21 + 36) = v22,
        (v23 = *(_QWORD *)(v3 + 48)) == 0) )
  {
LABEL_43:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  v24 = *(_DWORD *)(v23 + 24);
  if ( v24 > 1 && *(float *)(v3 + 24) > 0.0 )
  {
    if ( v24 == 2 )
      goto LABEL_44;
    v25 = *(_QWORD *)(v23 + 48);
    if ( v25 == 0 )
      goto LABEL_43;
    v26 = *(_QWORD *)(v23 + 32);
    if ( v26 == 0 )
      goto LABEL_43;
    v27 = *(float *)(v25 + 36);
    v28.n64_u64[0] = *(unsigned __int64 *)(v25 + 28);
    v29.n64_u64[0] = *(unsigned __int64 *)(v26 + 28);
    v30 = *(float *)(v26 + 36);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v31.n64_u64[0] = vsub_f32(v28, v29).n64_u64[0];
    v32 = v27 - v30;
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v33 = sqrtf(vaddv_f32(vmul_f32(v31, v31)) + (float)(v32 * v32));
    if ( v33 != 0.0 )
    {
      v34 = 1.0 - (float)(v33 / *(float *)(v3 + 92));
      if ( v34 > 0.0 )
      {
        v35 = *(_DWORD *)(v3 + 40);
        if ( v35 == 2 )
        {
          v34 = v34 * (float)(v34 * v34);
        }
        else if ( v35 == 1 )
        {
          v34 = v34 * v34;
        }
        v36 = *(_QWORD *)(v3 + 48);
        if ( v36 != 0 )
        {
          if ( *(_DWORD *)(v36 + 24) != 0 )
          {
            v37 = *(_QWORD *)(v36 + 32);
            if ( v37 != 0 )
            {
              v38 = *(float *)(v3 + 24);
              v39 = vadd_f32(vmul_n_f32(vmul_n_f32(vneg_f32(v31), v34), v38), *(float32x2_t *)(v37 + 28)).n64_u64[0];
              *(float *)(v37 + 36) = (float)((float)-(float)(v32 * v34) * v38) + *(float *)(v37 + 36);
              *(_QWORD *)(v37 + 28) = v39;
              return result;
            }
            goto LABEL_43;
          }
LABEL_44:
          v40 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_FBIKChain__SolveTrigonometric(v40);
        }
        goto LABEL_43;
      }
    }
  }
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: public void SolveTrigonometric(IKSolverFullBody solver, bool calculateBendDirection = False)
// RVA 0x2EAA740-0x2EAA970
__int64 __fastcall RootMotion_FinalIK_FBIKChain__SolveTrigonometric(
        __int64 result,
        __int64 a2,
        char a3,
        double a4,
        double a5,
        double a6,
        long double a7,
        long double a8,
        long double a9)
{
  char v9; // w21
  __int64 v10; // x8
  __int64 v11; // x19
  __int64 v13; // x22
  int v14; // w9
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x9
  __int64 v19; // x8
  __int64 v20; // x9
  float v21; // s9
  float32x2_t v22; // d8
  float32x2_t v23; // d10
  float v24; // s11
  float32x2_t v25; // d8
  float v26; // s9
  float v27; // s6
  __int64 v28; // x0
  int v29; // s1
  int v30; // s2
  __int64 v31; // x9
  __int64 v32; // x8
  __int64 v33; // x9
  double v34; // d0
  float32x2_t v35; // d0
  unsigned __int32 v36; // s1
  float v37; // s2
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x8
  float v41; // s1
  __int64 v42; // x0
  double v43; // [xsp+0h] [xbp+0h]
  float v44; // [xsp+10h] [xbp+10h]

  if ( *(_BYTE *)(result + 84) != 0 )
  {
    v10 = *(_QWORD *)(result + 56);
    v11 = result;
    if ( v10 == 0 )
      goto LABEL_11;
    v9 = a3;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v10 + 24);
      if ( (int)v13 >= v14 )
        goto LABEL_12;
      if ( a2 == 0 )
        break;
      if ( (unsigned int)v13 >= v14 )
        goto LABEL_39;
      v15 = *(_QWORD *)(a2 + 96);
      if ( v15 == 0 )
        goto LABEL_11;
      v16 = *(int *)(v10 + 4 * v13 + 32);
      if ( (unsigned int)v16 >= *(_DWORD *)(v15 + 24) )
      {
LABEL_39:
        v42 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKConstraintBend__GetDir(v42);
      }
      v17 = *(_QWORD *)(v15 + 8 * v16 + 32);
      if ( v17 != 0 )
      {
        result = RootMotion_FinalIK_FBIKChain__SolveTrigonometric(v17);
        v10 = *(_QWORD *)(v11 + 56);
        ++v13;
        if ( v10 != 0 )
          continue;
      }
      goto LABEL_11;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
LABEL_11:
          result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
          v18 = *(_QWORD *)(v11 + 48);
        }
        while ( v18 == 0 );
        if ( *(_DWORD *)(v18 + 24) != 3 )
          return result;
        v19 = *(_QWORD *)(v18 + 48);
        if ( v19 != 0 )
        {
          v20 = *(_QWORD *)(v18 + 32);
          if ( v20 != 0 )
            break;
        }
      }
      v21 = *(float *)(v19 + 36);
      v22.n64_u64[0] = *(unsigned __int64 *)(v19 + 28);
      v23.n64_u64[0] = *(unsigned __int64 *)(v20 + 28);
      v24 = *(float *)(v20 + 36);
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      v25.n64_u64[0] = vsub_f32(v22, v23).n64_u64[0];
      v26 = v21 - v24;
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      *(float *)&a6 = sqrtf(vaddv_f32(vmul_f32(v25, v25)) + (float)(v26 * v26));
      if ( *(float *)&a6 == 0.0 )
        return result;
      if ( *(float *)&a6 <= (float)(*(float *)(v11 + 88) * 0.99999) )
        v27 = *(float *)&a6;
      else
        v27 = *(float *)(v11 + 88) * 0.99999;
      if ( (v9 & 1) == 0 )
        goto LABEL_28;
      v28 = *(_QWORD *)(v11 + 72);
      if ( v28 != 0 )
      {
        if ( *(_BYTE *)(v28 + 132) != 0 )
        {
          v43 = a6;
          v44 = v27;
          LODWORD(a7) = ((float (*)(void))RootMotion_FinalIK_IKConstraintBend__GetDir)();
          LODWORD(a8) = v29;
          LODWORD(a9) = v30;
          a6 = v43;
          v27 = v44;
          goto LABEL_33;
        }
LABEL_28:
        v31 = *(_QWORD *)(v11 + 48);
        if ( v31 != 0 )
        {
          if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_39;
          v32 = *(_QWORD *)(v31 + 40);
          if ( v32 != 0 )
          {
            v33 = *(_QWORD *)(v31 + 32);
            if ( v33 != 0 )
            {
              *(float32x2_t *)&a7 = vsub_f32(*(float32x2_t *)(v32 + 28), *(float32x2_t *)(v33 + 28));
              *(float *)&a9 = *(float *)(v32 + 36) - *(float *)(v33 + 36);
              LODWORD(a8) = DWORD1(a7);
LABEL_33:
              v34 = vmul_n_f32(vdiv_f32(v25, vdup_lane_s32(*(int32x2_t *)&a6, 0)), v27).n64_f64[0];
              result = RootMotion_FinalIK_FBIKChain__GetDirToBendPoint(
                         v11,
                         v34,
                         *((float *)&v34 + 1),
                         (float)(v26 / *(float *)&a6) * v27,
                         a7,
                         a8,
                         a9);
              v38 = *(_QWORD *)(v11 + 48);
              if ( v38 != 0 )
              {
                if ( (*(_DWORD *)(v38 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_39;
                v39 = *(_QWORD *)(v38 + 32);
                if ( v39 != 0 )
                {
                  v40 = *(_QWORD *)(v38 + 40);
                  if ( v40 != 0 )
                  {
                    v35.n64_u32[1] = v36;
                    v41 = v37 + *(float *)(v39 + 36);
                    *(float32x2_t *)(v40 + 28) = vadd_f32(v35, *(float32x2_t *)(v39 + 28));
                    *(float *)(v40 + 36) = v41;
                    return result;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: protected Vector3 GetDirToBendPoint(Vector3 direction, Vector3 bendDirection, float directionMagnitude)
// RVA 0x2EAAFCC-0x2EAB128
__int64 __fastcall RootMotion_FinalIK_FBIKChain__GetDirToBendPoint(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 result; // x0
  float *v13; // x8

  if ( (byte_6E343DF[244] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[244] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(a3 - v13[2]) * (float)(a3 - v13[2]))
             + (float)((float)((float)(a1 - *v13) * (float)(a1 - *v13))
                     + (float)((float)(a2 - v13[1]) * (float)(a2 - v13[1])))) >= 1.0e-10 )
  {
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
      0,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6);
    return ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: public void Stage1(IKSolverFullBody solver)
// RVA 0x2EAB128-0x2EAB3EC
__int64 __fastcall RootMotion_FinalIK_FBIKChain__Stage1(
        __int64 a1,
        __int64 a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v5; // x19
  float v6; // s8
  float32x2_t v7; // d9
  __int64 v8; // x8
  __int64 v10; // x21
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  unsigned int v19; // w21
  unsigned int v20; // w9
  __int64 v21; // x9
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x9
  float32x2_t v26; // d3
  float v27; // s5
  __int64 v28; // x8
  float *v29; // x8
  float v30; // s0
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x11
  __int64 v35; // x10
  float v36; // s0
  __int64 v37; // x8
  __int64 v38; // x8
  float v39; // s0
  float v40; // s1
  float v41; // s1
  __int64 v42; // x8
  __int64 v43; // x0

  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 == 0 )
    goto LABEL_43;
  v5 = a1;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v8 + 24);
    if ( (int)v10 >= (int)v11 )
      break;
    if ( a2 == 0 )
      goto LABEL_43;
    if ( (unsigned int)v10 >= (unsigned int)v11 )
      goto LABEL_58;
    v12 = *(_QWORD *)(a2 + 96);
    if ( v12 == 0 )
      goto LABEL_43;
    v13 = *(int *)(v8 + 4 * v10 + 32);
    if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
      goto LABEL_58;
    v14 = *(_QWORD *)(v12 + 8 * v13 + 32);
    if ( v14 != 0 )
    {
      RootMotion_FinalIK_FBIKChain__Stage1(v14, a2);
      v8 = *(_QWORD *)(v5 + 56);
      ++v10;
      if ( v8 != 0 )
        continue;
    }
    goto LABEL_43;
  }
  v15 = *(_QWORD *)(v5 + 48);
  if ( v11 != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_43;
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      v16 = *(_QWORD *)(v15
                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v15 + 24) << 32) - 0x100000000LL) >> 29)
                      + 32);
      if ( v16 == 0 )
        goto LABEL_43;
      v7.n64_u64[0] = *(unsigned __int64 *)(v16 + 28);
      v6 = *(float *)(v16 + 36);
      v17 = RootMotion_FinalIK_FBIKChain__SolveChildConstraints(v5, a2);
      v18 = *(_QWORD *)(v5 + 56);
      if ( v18 == 0 )
        goto LABEL_43;
      v19 = 0;
      while ( 1 )
      {
        v20 = *(_DWORD *)(v18 + 24);
        if ( (int)v19 >= (int)v20 )
          goto LABEL_44;
        if ( a2 == 0 )
          break;
        if ( v19 >= v20 )
          goto LABEL_58;
        v21 = *(_QWORD *)(a2 + 96);
        if ( v21 == 0 )
          goto LABEL_43;
        v22 = *(int *)(v18 + 4LL * (int)v19 + 32);
        if ( (unsigned int)v22 >= *(_DWORD *)(v21 + 24) )
          goto LABEL_58;
        v23 = *(_QWORD *)(v21 + 8 * v22 + 32);
        if ( v23 == 0 )
          goto LABEL_43;
        v24 = *(_QWORD *)(v23 + 48);
        if ( v24 == 0 )
          goto LABEL_43;
        if ( *(_DWORD *)(v24 + 24) == 0 )
          goto LABEL_58;
        v25 = *(_QWORD *)(v24 + 32);
        if ( v25 == 0 )
          goto LABEL_43;
        v26.n64_u64[0] = *(unsigned __int64 *)(v25 + 28);
        v27 = *(float *)(v25 + 36);
        if ( *(float *)(v23 + 80) > 0.0 )
        {
          v28 = *(_QWORD *)(v5 + 48);
          if ( v28 == 0 )
            goto LABEL_43;
          if ( *(_DWORD *)(v28 + 24) == 0 )
            goto LABEL_58;
          v29 = *(float **)(v28
                          + ((__int64)(((unsigned __int64)*(unsigned int *)(v28 + 24) << 32) - 0x100000000LL) >> 29)
                          + 32);
          if ( v29 == nullptr )
            goto LABEL_43;
          v26.n64_u32[0] = RootMotion_FinalIK_FBIKChain__SolveFABRIKJoint(
                             v17,
                             v29[7],
                             v29[8],
                             v29[9],
                             v26.n64_f64[0],
                             v26.n64_f32[1],
                             v27);
          v27 = *(float *)&a5;
          v26.n64_u32[1] = LODWORD(a4);
        }
        v30 = *(float *)(v5 + 108);
        if ( v30 <= 0.0 )
        {
          v18 = *(_QWORD *)(v5 + 56);
        }
        else
        {
          v31 = *(_QWORD *)(v5 + 48);
          if ( v31 == 0 )
            goto LABEL_43;
          if ( *(_DWORD *)(v31 + 24) == 0 )
            goto LABEL_58;
          v32 = *(_QWORD *)(v31
                          + ((__int64)(((unsigned __int64)*(unsigned int *)(v31 + 24) << 32) - 0x100000000LL) >> 29)
                          + 32);
          if ( v32 == 0 )
            goto LABEL_43;
          v18 = *(_QWORD *)(v5 + 56);
          if ( v18 == 0 )
            goto LABEL_43;
          if ( v19 >= *(_DWORD *)(v18 + 24) )
            goto LABEL_58;
          v33 = *(_QWORD *)(a2 + 96);
          if ( v33 == 0 )
            goto LABEL_43;
          v34 = *(int *)(v18 + 4LL * (int)v19 + 32);
          if ( (unsigned int)v34 >= *(_DWORD *)(v33 + 24) )
            goto LABEL_58;
          v35 = *(_QWORD *)(v33 + 8 * v34 + 32);
          if ( v35 == 0 )
            goto LABEL_43;
          v36 = *(float *)(v35 + 20) / v30;
          *(float32x2_t *)&a4 = vmul_n_f32(vsub_f32(v26, *(float32x2_t *)(v32 + 28)), v36);
          v7.n64_u64[0] = vadd_f32(v7, *(float32x2_t *)&a4).n64_u64[0];
          v6 = v6 + (float)((float)(v27 - *(float *)(v32 + 36)) * v36);
        }
        ++v19;
        if ( v18 == 0 )
          goto LABEL_43;
      }
      while ( 1 )
      {
        do
        {
LABEL_43:
          ((void (*)(void))unk_2D83BE0)();
LABEL_44:
          v37 = *(_QWORD *)(v5 + 48);
        }
        while ( v37 == 0 );
        if ( *(_DWORD *)(v37 + 24) == 0 )
          break;
        v38 = *(_QWORD *)(v37
                        + ((__int64)(((unsigned __int64)*(unsigned int *)(v37 + 24) << 32) - 0x100000000LL) >> 29)
                        + 32);
        if ( v38 != 0 )
        {
          v39 = 1.0;
          v40 = *(float *)(v5 + 16);
          if ( v40 <= 1.0 )
            v39 = *(float *)(v5 + 16);
          if ( v40 < 0.0 )
            v39 = 0.0;
          *(float32x2_t *)&a5 = vmul_n_f32(vsub_f32(*(float32x2_t *)(v38 + 28), v7), v39);
          v41 = (float)(*(float *)(v38 + 36) - v6) * v39;
          *(float32x2_t *)&a3 = vadd_f32(v7, *(float32x2_t *)&a5);
          *(float *)&a5 = v6 + v41;
          goto LABEL_56;
        }
      }
    }
    goto LABEL_58;
  }
  if ( v15 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v15 + 24) == 0 )
  {
LABEL_58:
    v43 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_FBIKChain__ForwardReach(v43, a3, a4, a5);
  }
  v42 = *(_QWORD *)(v15 + ((__int64)(((unsigned __int64)*(unsigned int *)(v15 + 24) << 32) - 0x100000000LL) >> 29) + 32);
  if ( v42 == 0 )
    goto LABEL_43;
  *(_QWORD *)&a3 = *(_QWORD *)(v42 + 28);
  LODWORD(a5) = *(_DWORD *)(v42 + 36);
LABEL_56:
  v43 = v5;
  LODWORD(a4) = DWORD1(a3);
  return RootMotion_FinalIK_FBIKChain__ForwardReach(v43, a3, a4, a5);
}


// ===== RootMotion.FinalIK.FBIKChain :: public void ForwardReach(Vector3 position)
// RVA 0x2EAB3EC-0x2EAB4C8
void __fastcall RootMotion_FinalIK_FBIKChain__ForwardReach(__int64 a1, float a2, float a3, float a4, double a5)
{
  __int64 v5; // x8
  float *v6; // x8
  __int64 v7; // x19
  __int64 v8; // x8
  int v9; // w8
  unsigned __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  float *v14; // x23
  __int64 v15; // x8
  bool v16; // cc
  int v17; // s1
  int v18; // s2
  __int64 v19; // x0
  __int64 v20; // x1

  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 == 0 )
    goto LABEL_15;
  if ( *(_DWORD *)(v5 + 24) == 0 )
  {
LABEL_16:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    RootMotion_FinalIK_FBIKChain__SolveChildConstraints(v19, v20);
    return;
  }
  v6 = *(float **)(v5 + ((__int64)(((unsigned __int64)*(unsigned int *)(v5 + 24) << 32) - 0x100000000LL) >> 29) + 32);
  if ( v6 == nullptr || (v6[7] = a2, v6[8] = a3, v7 = a1, v6[9] = a4, (v8 = *(_QWORD *)(a1 + 48)) == 0) )
  {
LABEL_15:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_16;
  }
  v9 = *(_DWORD *)(v8 + 24);
  v10 = (unsigned int)(v9 - 2);
  if ( v9 - 2 >= 0 )
  {
    v11 = (v10 << 32) + 0x100000000LL;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v7 + 48);
      if ( v12 == 0 )
        goto LABEL_15;
      v13 = *(unsigned int *)(v12 + 24);
      if ( v10 >= v13 )
        goto LABEL_16;
      v14 = *(float **)(v12 + 8 * v10 + 32);
      if ( v14 == nullptr )
        goto LABEL_15;
      if ( v10 + 1 >= v13 )
        goto LABEL_16;
      v15 = *(_QWORD *)(v12 + (v11 >> 29) + 32);
      if ( v15 == 0 )
        goto LABEL_15;
      LODWORD(a5) = *(_DWORD *)(v15 + 28);
      v16 = (__int64)v10-- <= 0;
      v11 -= 0x100000000LL;
      v14[7] = RootMotion_FinalIK_FBIKChain__SolveFABRIKJoint(
                 a1,
                 v14[7],
                 v14[8],
                 v14[9],
                 a5,
                 *(float *)(v15 + 32),
                 *(float *)(v15 + 36));
      *((_DWORD *)v14 + 8) = v17;
      *((_DWORD *)v14 + 9) = v18;
      if ( v16 )
        return;
    }
  }
}


// ===== RootMotion.FinalIK.FBIKChain :: private void SolveChildConstraints(IKSolverFullBody solver)
// RVA 0x2EAB4C8-0x2EAB52C
float __fastcall RootMotion_FinalIK_FBIKChain__SolveChildConstraints(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  int v6; // w9
  __int64 v7; // x0
  float result; // s0
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  float v12; // s2
  double v13; // d3
  float v14; // s4
  float v15; // s5

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v2 + 24);
      if ( (int)v5 >= v6 )
        break;
      if ( (unsigned int)v5 >= v6 )
      {
        v9 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_FBIKChain__SolveFABRIKJoint(v9, v10, v11, v12, v13, v14, v15);
      }
      v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_FBIKChain_ChildConstraint__Solve)(v7, a2);
        v2 = *(_QWORD *)(a1 + 64);
        ++v5;
        if ( v2 != 0 )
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


// ===== RootMotion.FinalIK.FBIKChain :: private Vector3 SolveFABRIKJoint(Vector3 pos1, Vector3 pos2, float length)
// RVA 0x2EAB52C-0x2EAB640
float __fastcall RootMotion_FinalIK_FBIKChain__SolveFABRIKJoint(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v14; // s14
  float v15; // s13
  float v16; // s12
  float v17; // s2
  float v18; // s0

  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v14 = a1 - a4;
  v15 = a2 - a5;
  v16 = a3 - a6;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = sqrtf((float)(v16 * v16) + (float)((float)(v14 * v14) + (float)(v15 * v15)));
  if ( v17 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v18 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  else
  {
    v18 = v14 / v17;
  }
  return a4 + (float)(v18 * a7);
}


// ===== RootMotion.FinalIK.FBIKChain :: public void Stage2(IKSolverFullBody solver, Vector3 position)
// RVA 0x2EAB640-0x2EAB73C
__int64 __fastcall RootMotion_FinalIK_FBIKChain__Stage2(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w9
  __int64 v6; // x8
  int v7; // w21
  __int64 v8; // x8
  __int64 v9; // x21
  int v10; // w9
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x10
  float *v14; // x10
  __int64 v15; // x0

  result = ((__int64 (*)(void))RootMotion_FinalIK_FBIKChain__BackwardReach)();
  if ( a2 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  v5 = *(int *)(a2 + 88) >= 4 ? 4 : *(_DWORD *)(a2 + 88);
  v6 = a1[8];
  v7 = v5 <= 2 ? 2 : v5;
  if ( v6 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  if ( *(_QWORD *)(v6 + 24) != 0 )
  {
    do
    {
      result = RootMotion_FinalIK_FBIKChain__SolveConstraintSystems(a1, a2);
      --v7;
    }
    while ( v7 != 0 );
  }
  v8 = a1[7];
  if ( v8 == 0 )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  v9 = 0;
  while ( 1 )
  {
    v10 = *(_DWORD *)(v8 + 24);
    if ( (int)v9 >= v10 )
      break;
    if ( (unsigned int)v9 < v10 )
    {
      v11 = *(_QWORD *)(a2 + 96);
      if ( v11 == 0 )
        return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
      v12 = *(int *)(v8 + 4 * v9 + 32);
      if ( (unsigned int)v12 < *(_DWORD *)(v11 + 24) )
      {
        v13 = a1[6];
        if ( v13 == 0 )
          return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
        if ( *(_DWORD *)(v13 + 24) != 0 )
        {
          v14 = *(float **)(v13
                          + ((__int64)(((unsigned __int64)*(unsigned int *)(v13 + 24) << 32) - 0x100000000LL) >> 29)
                          + 32);
          if ( v14 != nullptr )
          {
            result = *(_QWORD *)(v11 + 8 * v12 + 32);
            if ( result != 0 )
            {
              result = RootMotion_FinalIK_FBIKChain__Stage2(result, a2, v14[7], v14[8], v14[9]);
              v8 = a1[7];
              ++v9;
              if ( v8 != 0 )
                continue;
            }
          }
          return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
        }
      }
    }
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_FBIKChain__BackwardReach(v15);
  }
  return result;
}


// ===== RootMotion.FinalIK.FBIKChain :: private void BackwardReach(Vector3 position)
// RVA 0x2EAB73C-0x2EAB828
void __fastcall RootMotion_FinalIK_FBIKChain__BackwardReach(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7)
{
  float v7; // s6
  __int64 v9; // x8
  float *v10; // x8
  __int64 v11; // x8
  _DWORD *v12; // x8
  __int64 v13; // x8
  __int64 v14; // x20
  int v15; // w9
  __int64 v16; // x8
  float *v17; // x21
  float *v18; // x8
  __int64 v19; // x0
  __int64 v20; // x1

  v7 = *(float *)(a1 + 80);
  LODWORD(a7) = LODWORD(a4);
  LODWORD(a6) = LODWORD(a3);
  LODWORD(a5) = LODWORD(a2);
  if ( v7 > 0.0 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( v9 == 0 )
      goto LABEL_16;
    if ( *(_DWORD *)(v9 + 24) == 0 )
    {
LABEL_18:
      v19 = ((__int64 (__fastcall *)(long double, long double, long double, long double, long double, long double))unk_2D83BE8)(
              a2,
              a3,
              a4,
              a5,
              a6,
              a7);
      RootMotion_FinalIK_FBIKChain__SolveConstraintSystems(v19, v20);
      return;
    }
    v10 = *(float **)(v9 + 32);
    if ( v10 == nullptr )
    {
LABEL_16:
      ((void (__fastcall *)(long double, long double, long double, long double, long double, long double))unk_2D83BE0)(
        a2,
        a3,
        a4,
        a5,
        a6,
        a7);
      return;
    }
    *(float *)&a2 = RootMotion_FinalIK_FBIKChain__SolveFABRIKJoint(
                      v10[7],
                      v10[8],
                      v10[9],
                      *(float *)&a2,
                      *(float *)&a3,
                      *(float *)&a4,
                      v7);
    LODWORD(a5) = LODWORD(a2);
    LODWORD(a6) = LODWORD(a3);
    LODWORD(a7) = LODWORD(a4);
  }
  v11 = *(_QWORD *)(a1 + 48);
  if ( v11 == 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_18;
  v12 = *(_DWORD **)(v11 + 32);
  if ( v12 == nullptr )
    goto LABEL_16;
  v12[7] = LODWORD(a5);
  v12[8] = LODWORD(a6);
  v12[9] = LODWORD(a7);
  v13 = *(_QWORD *)(a1 + 48);
  if ( v13 == 0 )
    goto LABEL_16;
  v14 = 0;
  while ( 1 )
  {
    v15 = *(_DWORD *)(v13 + 24);
    if ( (int)v14 + 1 >= v15 )
      break;
    if ( (int)v14 + 1 >= (unsigned int)v15 )
      goto LABEL_18;
    v16 = v13 + 8 * v14;
    v17 = *(float **)(v16 + 40);
    if ( v17 != nullptr )
    {
      v18 = *(float **)(v16 + 32);
      if ( v18 != nullptr )
      {
        *(float *)&a2 = RootMotion_FinalIK_FBIKChain__SolveFABRIKJoint(
                          v17[7],
                          v17[8],
                          v17[9],
                          v18[7],
                          v18[8],
                          v18[9],
                          v18[21]);
        v17[7] = *(float *)&a2;
        v17[8] = *(float *)&a3;
        ++v14;
        v17[9] = *(float *)&a4;
        v13 = *(_QWORD *)(a1 + 48);
        if ( v13 != 0 )
          continue;
      }
    }
    goto LABEL_16;
  }
}


// ===== RootMotion.FinalIK.FBIKChain :: public void SolveConstraintSystems(IKSolverFullBody solver)
// RVA 0x2EAB828-0x2EAB904
void __fastcall RootMotion_FinalIK_FBIKChain__SolveConstraintSystems(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0
  long double v5; // q0
  __int64 v6; // x10
  __int64 v7; // x21
  int v8; // w12
  unsigned int v9; // w8
  __int64 v10; // x9
  __int64 v11; // x12
  __int64 v12; // x10
  __int64 v13; // x10
  __int64 v14; // x12
  __int64 v15; // x13
  __int64 v16; // x0

  *(float *)&v5 = RootMotion_FinalIK_FBIKChain__SolveChildConstraints((__int64)a1, a2);
  v6 = a1[7];
  if ( v6 != 0 )
  {
    v7 = 8;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v6 + 24);
      v9 = v7 - 8;
      if ( (int)v7 - 8 >= v8 )
        break;
      v10 = a1[6];
      if ( v10 == 0 )
        goto LABEL_16;
      if ( *(_DWORD *)(v10 + 24) == 0 )
        goto LABEL_18;
      if ( a2 == 0 )
        goto LABEL_16;
      if ( v9 >= v8 )
        goto LABEL_18;
      v11 = *(_QWORD *)(a2 + 96);
      if ( v11 == 0 )
        goto LABEL_16;
      v12 = *(int *)(v6 + 4 * v7);
      if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 24) )
        goto LABEL_18;
      v13 = *(_QWORD *)(v11 + 8 * v12 + 32);
      if ( v13 == 0 )
        goto LABEL_16;
      v14 = *(_QWORD *)(v13 + 48);
      if ( v14 == 0 )
        goto LABEL_16;
      if ( *(_DWORD *)(v14 + 24) == 0 )
        goto LABEL_18;
      v15 = a1[14];
      if ( v15 == 0 )
        goto LABEL_16;
      if ( v9 >= *(_DWORD *)(v15 + 24) )
      {
LABEL_18:
        v16 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(v5);
        RootMotion_FinalIK_FBIKChain__SolveLinearConstraint(v16);
        return;
      }
      v4 = RootMotion_FinalIK_FBIKChain__SolveLinearConstraint(v4);
      v6 = a1[7];
      ++v7;
      if ( v6 == 0 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    ((void (__fastcall *)(long double))unk_2D83BE0)(v5);
  }
}


// ===== RootMotion.FinalIK.FBIKChain :: private void SolveLinearConstraint(IKSolver.Node node1, IKSolver.Node node2, float crossFade, float distance)
// RVA 0x2EAB904-0x2EABA2C
__int64 __fastcall RootMotion_FinalIK_FBIKChain__SolveLinearConstraint(
        float a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  float v7; // s10
  float32x2_t v8; // d9
  float32x2_t v9; // d11
  float v10; // s12
  float32x2_t v12; // d9
  float v13; // s10
  __int64 result; // x0
  float v15; // s1
  float v16; // s3
  float32x2_t v17; // d2
  float v18; // s4
  unsigned __int64 v19; // d1
  float v20; // s0
  float v21; // [xsp+0h] [xbp+0h]
  float v22; // [xsp+0h] [xbp+0h]

  if ( a5 == 0 || a4 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EABA2C);
  }
  v7 = *(float *)(a5 + 36);
  v8.n64_u64[0] = *(unsigned __int64 *)(a5 + 28);
  v9.n64_u64[0] = *(unsigned __int64 *)(a4 + 28);
  v10 = *(float *)(a4 + 36);
  if ( byte_6E343DF[3] == 0 )
  {
    v21 = a1;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a1 = v21;
    byte_6E343DF[3] = 1;
  }
  v12.n64_u64[0] = vsub_f32(v8, v9).n64_u64[0];
  v13 = v7 - v10;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v22 = a1;
    result = ((__int64 (*)(void))unk_2D83AB4)();
    a1 = v22;
  }
  v15 = sqrtf(vaddv_f32(vmul_f32(v12, v12)) + (float)(v13 * v13));
  if ( v15 != a2 && v15 != 0.0 )
  {
    v16 = 1.0 - (float)(a2 / v15);
    v17.n64_u64[0] = vmul_n_f32(v12, v16).n64_u64[0];
    v18 = (float)((float)(v13 * v16) * a1) + *(float *)(a4 + 36);
    *(float32x2_t *)(a4 + 28) = vadd_f32(vmul_n_f32(v17, a1), *(float32x2_t *)(a4 + 28));
    *(float *)(a4 + 36) = v18;
    v19 = vsub_f32(*(float32x2_t *)(a5 + 28), vmul_n_f32(v17, 1.0 - a1)).n64_u64[0];
    v20 = *(float *)(a5 + 36) - (float)((float)(1.0 - a1) * (float)(v13 * v16));
    *(_QWORD *)(a5 + 28) = v19;
    *(float *)(a5 + 36) = v20;
  }
  return result;
}


// ===== FBIKChain.ChildConstraint :: public void Initiate(IKSolverFullBody solver)
// RVA 0x2EA9910-0x2EA9968
void __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__Initiate(__int64 a1, __int64 a2)
{
  int ChainIndex; // w0
  __int64 v5; // x1
  _QWORD *v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3

  if ( a2 != 0 )
  {
    ChainIndex = RootMotion_FinalIK_IKSolverFullBody__GetChainIndex(a2, *(_QWORD *)(a1 + 24));
    v5 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 56) = ChainIndex;
    *(_DWORD *)(a1 + 60) = RootMotion_FinalIK_IKSolverFullBody__GetChainIndex(a2, v5);
    RootMotion_FinalIK_FBIKChain_ChildConstraint__OnPreSolve(a1, a2);
  }
  else
  {
    v6 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_IKConstraintBend__SetBones(v6, v7, v8, v9);
  }
}


// ===== FBIKChain.ChildConstraint :: public void OnPreSolve(IKSolverFullBody solver)
// RVA 0x2EA9FF8-0x2EAA1E0
__int64 __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__OnPreSolve(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x9
  __int64 v5; // x19
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  float v12; // s2
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0
  float v19; // s8
  float v20; // s9
  float v21; // s10
  float v22; // s11
  float v23; // s1
  float v24; // s12
  float v25; // s2
  float v26; // s13
  float v27; // s1
  float v28; // s0
  bool v29; // cc
  __int64 v30; // x8
  __int64 v31; // x9
  unsigned int v32; // w10
  __int64 v33; // x9
  __int64 v34; // x11
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x1

  if ( a2 == 0 )
    goto LABEL_30;
  v2 = *(_QWORD *)(a2 + 96);
  if ( v2 == 0 )
    goto LABEL_30;
  v4 = *(int *)(result + 56);
  v5 = result;
  if ( (unsigned int)v4 >= *(_DWORD *)(v2 + 24) )
    goto LABEL_31;
  v6 = *(_QWORD *)(v2 + 8 * v4 + 32);
  if ( v6 == 0 )
    goto LABEL_30;
  v7 = *(_QWORD *)(v6 + 48);
  if ( v7 == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(v7 + 24) == 0 )
    goto LABEL_31;
  v8 = *(_QWORD *)(v7 + 32);
  if ( v8 == 0 )
    goto LABEL_30;
  v9 = *(_QWORD *)(v8 + 16);
  if ( v9 == 0 )
    goto LABEL_30;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
  v13 = *(_QWORD *)(a2 + 96);
  if ( v13 == 0 )
    goto LABEL_30;
  v14 = *(int *)(v5 + 60);
  if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 24) )
    goto LABEL_31;
  v15 = *(_QWORD *)(v13 + 8 * v14 + 32);
  if ( v15 == 0 )
    goto LABEL_30;
  v16 = *(_QWORD *)(v15 + 48);
  if ( v16 == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_31;
  v17 = *(_QWORD *)(v16 + 32);
  if ( v17 == 0 )
    goto LABEL_30;
  v18 = *(_QWORD *)(v17 + 16);
  if ( v18 == 0 )
    goto LABEL_30;
  v19 = v10;
  v20 = v11;
  v21 = v12;
  v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v24 = v23;
  v26 = v25;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v27 = *(float *)(v5 + 16);
  *(float *)(v5 + 40) = sqrtf(
                          (float)((float)(v21 - v26) * (float)(v21 - v26))
                        + (float)((float)((float)(v19 - v22) * (float)(v19 - v22))
                                + (float)((float)(v20 - v24) * (float)(v20 - v24))));
  if ( v27 > 0.0 )
  {
    v28 = 0.5;
    *(_BYTE *)(v5 + 44) = 0;
LABEL_29:
    *(float *)(v5 + 48) = v28;
    *(float *)(v5 + 52) = 1.0 - v28;
    return result;
  }
  v29 = *(float *)(v5 + 20) > 0.0;
  v28 = 0.5;
  *(_BYTE *)(v5 + 44) = *(float *)(v5 + 20) <= 0.0;
  if ( v29 )
    goto LABEL_29;
  v30 = *(_QWORD *)(a2 + 96);
  if ( v30 == 0 )
    goto LABEL_30;
  v31 = *(int *)(v5 + 56);
  v32 = *(_DWORD *)(v30 + 24);
  if ( (unsigned int)v31 < v32 )
  {
    v33 = *(_QWORD *)(v30 + 8 * v31 + 32);
    if ( v33 == 0 )
    {
LABEL_30:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_31;
    }
    v34 = *(int *)(v5 + 60);
    if ( (unsigned int)v34 < v32 )
    {
      v35 = *(_QWORD *)(v30 + 8 * v34 + 32);
      if ( v35 != 0 )
      {
        v28 = 1.0 - (float)((float)((float)(*(float *)(v33 + 20) - *(float *)(v35 + 20)) * 0.5) + 0.5);
        goto LABEL_29;
      }
      goto LABEL_30;
    }
  }
LABEL_31:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_FBIKChain__Reach(v36, v37);
}


// ===== FBIKChain.ChildConstraint :: public void Solve(IKSolverFullBody solver)
// RVA 0x2EABA2C-0x2EABC5C
__int64 __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__Solve(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x9
  __int64 v5; // x8
  unsigned int v6; // w10
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x11
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  float32x2_t v14; // d8
  float v15; // s9
  float32x2_t v16; // d10
  float v17; // s11
  float32x2_t v18; // d8
  float v19; // s9
  float v20; // s1
  float v21; // s0
  float v23; // s3
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x8
  float v30; // s2
  float v31; // s1
  float32x2_t v32; // d0
  float v33; // s1
  unsigned __int64 v34; // d3
  float v35; // s2
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x8
  float v41; // s2
  float v42; // s1
  __int64 v43; // x0

  v2 = result;
  if ( *(float *)(result + 16) < 1.0 || *(float *)(result + 20) < 1.0 )
  {
    if ( a2 == 0 )
      goto LABEL_41;
    v4 = *(_QWORD *)(a2 + 96);
    if ( v4 == 0 )
      goto LABEL_41;
    v5 = *(int *)(result + 60);
    v6 = *(_DWORD *)(v4 + 24);
    if ( (unsigned int)v5 >= v6 )
      goto LABEL_42;
    v7 = *(_QWORD *)(v4 + 8 * v5 + 32);
    if ( v7 == 0 )
      goto LABEL_41;
    v8 = *(_QWORD *)(v7 + 48);
    if ( v8 == 0 )
      goto LABEL_41;
    if ( *(_DWORD *)(v8 + 24) == 0 )
      goto LABEL_42;
    v9 = *(_QWORD *)(v8 + 32);
    if ( v9 == 0 )
      goto LABEL_41;
    v10 = *(int *)(result + 56);
    if ( (unsigned int)v10 >= v6 )
      goto LABEL_42;
    v11 = *(_QWORD *)(v4 + 8 * v10 + 32);
    if ( v11 == 0 )
      goto LABEL_41;
    v12 = *(_QWORD *)(v11 + 48);
    if ( v12 == 0 )
      goto LABEL_41;
    if ( *(_DWORD *)(v12 + 24) == 0 )
      goto LABEL_42;
    v13 = *(_QWORD *)(v12 + 32);
    if ( v13 == 0 )
    {
LABEL_41:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_42;
    }
    v14.n64_u64[0] = *(unsigned __int64 *)(v9 + 28);
    v15 = *(float *)(v9 + 36);
    v16.n64_u64[0] = *(unsigned __int64 *)(v13 + 28);
    v17 = *(float *)(v13 + 36);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v18.n64_u64[0] = vsub_f32(v14, v16).n64_u64[0];
    v19 = v15 - v17;
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v20 = *(float *)(v2 + 40);
    v21 = sqrtf(vaddv_f32(vmul_f32(v18, v18)) + (float)(v19 * v19));
    if ( v21 != 0.0 && v21 != v20 )
    {
      v23 = 1.0;
      if ( *(_BYTE *)(v2 + 44) == 0 )
      {
        v24 = 16;
        if ( v21 > v20 )
          v24 = 20;
        v23 = 1.0 - *(float *)(v2 + v24);
      }
      v25 = *(_QWORD *)(a2 + 96);
      if ( v25 != 0 )
      {
        v26 = *(int *)(v2 + 56);
        if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
          goto LABEL_42;
        v27 = *(_QWORD *)(v25 + 8 * v26 + 32);
        if ( v27 != 0 )
        {
          v28 = *(_QWORD *)(v27 + 48);
          if ( v28 != 0 )
          {
            if ( *(_DWORD *)(v28 + 24) == 0 )
              goto LABEL_42;
            v29 = *(_QWORD *)(v28 + 32);
            if ( v29 != 0 )
            {
              v30 = *(float *)(v2 + 48);
              v31 = (float)(1.0 - (float)(v20 / v21)) * v23;
              v32.n64_u64[0] = vmul_n_f32(v18, v31).n64_u64[0];
              v33 = v19 * v31;
              v34 = vadd_f32(*(float32x2_t *)(v29 + 28), vmul_n_f32(v32, v30)).n64_u64[0];
              v35 = *(float *)(v29 + 36) + (float)(v33 * v30);
              *(_QWORD *)(v29 + 28) = v34;
              *(float *)(v29 + 36) = v35;
              v36 = *(_QWORD *)(a2 + 96);
              if ( v36 != 0 )
              {
                v37 = *(int *)(v2 + 60);
                if ( (unsigned int)v37 >= *(_DWORD *)(v36 + 24) )
                  goto LABEL_42;
                v38 = *(_QWORD *)(v36 + 8 * v37 + 32);
                if ( v38 != 0 )
                {
                  v39 = *(_QWORD *)(v38 + 48);
                  if ( v39 != 0 )
                  {
                    if ( *(_DWORD *)(v39 + 24) != 0 )
                    {
                      v40 = *(_QWORD *)(v39 + 32);
                      if ( v40 != 0 )
                      {
                        v41 = *(float *)(v2 + 52);
                        v42 = *(float *)(v40 + 36) - (float)(v33 * v41);
                        *(float32x2_t *)(v40 + 28) = vsub_f32(*(float32x2_t *)(v40 + 28), vmul_n_f32(v32, v41));
                        *(float *)(v40 + 36) = v42;
                        return result;
                      }
                      goto LABEL_41;
                    }
LABEL_42:
                    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                    return RootMotion_FinalIK_FBIKChain_ChildConstraint__get_nominalDistance(v43);
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_41;
    }
  }
  return result;
}


// ===== FBIKChain.ChildConstraint :: public float get_nominalDistance()
// RVA 0x2EABC5C-0x2EABC64
float __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__get_nominalDistance(__int64 a1)
{
  return *(float *)(a1 + 40);
}


// ===== FBIKChain.ChildConstraint :: private void set_nominalDistance(float value)
// RVA 0x2EABC64-0x2EABC6C
__int64 __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__set_nominalDistance(__int64 result, float a2)
{
  *(float *)(result + 40) = a2;
  return result;
}


// ===== FBIKChain.ChildConstraint :: public bool get_isRigid()
// RVA 0x2EABC6C-0x2EABC74
__int64 __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__get_isRigid(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 44);
}


// ===== FBIKChain.ChildConstraint :: private void set_isRigid(bool value)
// RVA 0x2EABC74-0x2EABC7C
__int64 __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint__set_isRigid(__int64 result, char a2)
{
  *(_BYTE *)(result + 44) = a2;
  return result;
}


// ===== FBIKChain.ChildConstraint :: public void .ctor(Transform bone1, Transform bone2, float pushElasticity = 0, float pullElasticity = 0)
// RVA 0x2EABC7C-0x2EABCD8
__int64 __fastcall RootMotion_FinalIK_FBIKChain_ChildConstraint___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5)
{
  __int64 v9; // x21
  __int64 result; // x0

  v9 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v9 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 24, a2);
  *(_QWORD *)(v9 + 32) = a3;
  v9 += 32;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9, a3);
  *(float *)(v9 - 16) = a4;
  *(float *)(v9 - 12) = a5;
  return result;
}


