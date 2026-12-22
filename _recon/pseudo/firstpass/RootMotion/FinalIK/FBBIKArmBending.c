// ===== RootMotion.FinalIK.FBBIKArmBending :: private void LateUpdate()
// RVA 0x2EA516C-0x2EA5620
__int64 __fastcall RootMotion_FinalIK_FBBIKArmBending__LateUpdate(__int64 a1)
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
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 leftHandEffector; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 leftArmChain; // x0
  __int64 v19; // x8
  __int64 v20; // x8
  float *v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x8
  __int64 v28; // x0
  float v29; // s8
  float v30; // s9
  float v31; // s10
  __int64 v32; // x0
  __int64 v33; // x0
  float v34; // s0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x0
  float v38; // s11
  float v39; // s12
  float v40; // s13
  __int64 v41; // x0
  float v42; // s0
  float v43; // s1
  float v44; // s2
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 rightHandEffector; // x0
  __int64 v52; // x20
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 rightArmChain; // x0
  __int64 v56; // x8
  __int64 v57; // x8
  float *v58; // x20
  __int64 v59; // x0
  __int64 v60; // x0
  float v61; // s0
  float v62; // s1
  float v63; // s2
  __int64 v64; // x8
  __int64 v65; // x0
  float v66; // s8
  float v67; // s9
  float v68; // s10
  __int64 v69; // x0
  __int64 v70; // x0
  float v71; // s0
  float v72; // s1
  float v73; // s2
  __int64 v74; // x0
  float v75; // s11
  float v76; // s12
  float v77; // s13
  __int64 v78; // x0
  float v79; // s0
  float v80; // s1
  float v81; // s2
  __int64 v82; // x8
  __int64 v83; // x0
  __int64 v84; // x8
  __int64 v85; // x0

  if ( (byte_6E343DF[227] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKArmBending_OnPostFBBIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[227] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 120) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 )
      goto LABEL_70;
    v5 = *(_QWORD *)(v4 + 72);
    if ( v5 == 0 )
      goto LABEL_70;
    v7 = *(_QWORD *)(v5 + 64);
    v6 = (_QWORD *)(v5 + 64);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_FBBIKArmBending_OnPostFBBIK__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v7, v8, 0);
    v10 = v9;
    if ( v9 != nullptr )
    {
      v11 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v9 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
      {
        *v6 = v9;
        if ( *v9 == v11 )
          goto LABEL_14;
      }
      ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
    }
    *v6 = 0;
LABEL_14:
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v6, v10);
    *(_BYTE *)(a1 + 120) = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 == 0 )
    goto LABEL_70;
  v13 = *(_QWORD *)(v12 + 72);
  if ( v13 == 0 )
    goto LABEL_70;
  leftHandEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v13, 0);
  if ( leftHandEffector == 0 )
    goto LABEL_70;
  v15 = *(_QWORD *)(leftHandEffector + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
  {
    if ( byte_6E343DF[271] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[271] = 1;
    }
    v16 = *(_QWORD *)(a1 + 32);
    if ( v16 == 0 )
      goto LABEL_70;
    v17 = *(_QWORD *)(v16 + 72);
    if ( v17 == 0 )
      goto LABEL_70;
    leftArmChain = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftArmChain(v17, 0);
    if ( leftArmChain == 0 )
      goto LABEL_70;
    v19 = *(_QWORD *)(a1 + 32);
    if ( v19 == 0 )
      goto LABEL_70;
    v20 = *(_QWORD *)(v19 + 72);
    if ( v20 == 0 )
      goto LABEL_70;
    v21 = *(float **)(leftArmChain + 72);
    v22 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v20, 0);
    if ( v22 == 0 )
      goto LABEL_70;
    v23 = *(_QWORD *)(v22 + 24);
    if ( v23 == 0 )
      goto LABEL_70;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v27 = *(_QWORD *)(a1 + 32);
    if ( v27 == 0 )
      goto LABEL_70;
    v28 = *(_QWORD *)(v27 + 72);
    if ( v28 == 0 )
      goto LABEL_70;
    v29 = v24;
    v30 = v25;
    v31 = v26;
    v32 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v28, 0);
    if ( v32 == 0 )
      goto LABEL_70;
    v33 = *(_QWORD *)(v32 + 24);
    if ( v33 == 0 )
      goto LABEL_70;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v33, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v37 = *(_QWORD *)(a1 + 32);
    if ( v37 == 0 )
      goto LABEL_70;
    v38 = v34;
    v39 = v35;
    v40 = v36;
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v37, 0);
    if ( v41 == 0 )
      goto LABEL_70;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v41, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    if ( v21 == nullptr )
      goto LABEL_70;
    v21[12] = (float)(v29 + v38) + v42;
    v21[13] = (float)(v30 + v39) + v43;
    v21[14] = (float)(v31 + v40) + v44;
    v45 = *(_QWORD *)(a1 + 32);
    if ( v45 == 0 )
      goto LABEL_70;
    v46 = *(_QWORD *)(v45 + 72);
    if ( v46 == 0 )
      goto LABEL_70;
    v47 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftArmChain(v46, 0);
    if ( v47 == 0 )
      goto LABEL_70;
    v48 = *(_QWORD *)(v47 + 72);
    if ( v48 == 0 )
      goto LABEL_70;
    *(_DWORD *)(v48 + 76) = 1065353216;
  }
  v49 = *(_QWORD *)(a1 + 32);
  if ( v49 == 0
    || (v50 = *(_QWORD *)(v49 + 72)) == 0
    || (rightHandEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v50, 0)) == 0 )
  {
LABEL_70:
    v85 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_FBBIKArmBending__OnPostFBBIK(v85);
  }
  v52 = *(_QWORD *)(rightHandEffector + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    v53 = *(_QWORD *)(a1 + 32);
    if ( v53 != 0 )
    {
      v54 = *(_QWORD *)(v53 + 72);
      if ( v54 != 0 )
      {
        rightArmChain = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmChain(v54, 0);
        if ( rightArmChain != 0 )
        {
          v56 = *(_QWORD *)(a1 + 32);
          if ( v56 != 0 )
          {
            v57 = *(_QWORD *)(v56 + 72);
            if ( v57 != 0 )
            {
              v58 = *(float **)(rightArmChain + 72);
              v59 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v57, 0);
              if ( v59 != 0 )
              {
                v60 = *(_QWORD *)(v59 + 24);
                if ( v60 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v60, 0);
                  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                  v64 = *(_QWORD *)(a1 + 32);
                  if ( v64 != 0 )
                  {
                    v65 = *(_QWORD *)(v64 + 72);
                    if ( v65 != 0 )
                    {
                      v66 = v61;
                      v67 = v62;
                      v68 = v63;
                      v69 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v65, 0);
                      if ( v69 != 0 )
                      {
                        v70 = *(_QWORD *)(v69 + 24);
                        if ( v70 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v70, 0);
                          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                          v74 = *(_QWORD *)(a1 + 32);
                          if ( v74 != 0 )
                          {
                            v75 = v71;
                            v76 = v72;
                            v77 = v73;
                            v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                    v74,
                                    0);
                            if ( v78 != 0 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v78, 0);
                              ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                              if ( v58 != nullptr )
                              {
                                v58[12] = (float)(v66 + v75) + v79;
                                v58[13] = (float)(v67 + v76) + v80;
                                v58[14] = (float)(v68 + v77) + v81;
                                v82 = *(_QWORD *)(a1 + 32);
                                if ( v82 != 0 )
                                {
                                  v83 = *(_QWORD *)(v82 + 72);
                                  if ( v83 != 0 )
                                  {
                                    result = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightArmChain(v83, 0);
                                    if ( result != 0 )
                                    {
                                      v84 = *(_QWORD *)(result + 72);
                                      if ( v84 != 0 )
                                      {
                                        *(_DWORD *)(v84 + 76) = 1065353216;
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
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_70;
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKArmBending :: private void OnPostFBBIK()
// RVA 0x2EA5620-0x2EA57B4
__int64 __fastcall RootMotion_FinalIK_FBBIKArmBending__OnPostFBBIK(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 leftHandEffector; // x0
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 rightHandEffector; // x0
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E343DF[228] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[228] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_33;
  v5 = *(_QWORD *)(v4 + 72);
  if ( v5 == 0 )
    goto LABEL_33;
  leftHandEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v5, 0);
  if ( leftHandEffector == 0 )
    goto LABEL_33;
  v7 = *(_QWORD *)(leftHandEffector + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 == 0 )
      goto LABEL_33;
    v9 = *(_QWORD *)(v8 + 64);
    if ( v9 == 0 )
      goto LABEL_33;
    v10 = *(_QWORD *)(v8 + 72);
    if ( v10 == 0 )
      goto LABEL_33;
    v11 = *(_QWORD *)(v9 + 96);
    v12 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftHandEffector(v10, 0);
    if ( v12 == 0 )
      goto LABEL_33;
    v13 = *(_QWORD *)(v12 + 24);
    if ( v13 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
    if ( v11 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v11, 0);
  }
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 == 0
    || (v15 = *(_QWORD *)(v14 + 72)) == 0
    || (rightHandEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v15, 0)) == 0 )
  {
LABEL_33:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_FBBIKArmBending__OnDestroy(v24);
  }
  v17 = *(_QWORD *)(rightHandEffector + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  if ( (result & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 32);
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(v18 + 64);
      if ( v19 != 0 )
      {
        v20 = *(_QWORD *)(v18 + 72);
        if ( v20 != 0 )
        {
          v21 = *(_QWORD *)(v19 + 120);
          v22 = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightHandEffector(v20, 0);
          if ( v22 != 0 )
          {
            v23 = *(_QWORD *)(v22 + 24);
            if ( v23 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
              if ( v21 != 0 )
                JUMPOUT(0x63014D8);
            }
          }
        }
      }
    }
    goto LABEL_33;
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKArmBending :: private void OnDestroy()
// RVA 0x2EA57B4-0x2EA58DC
__int64 __fastcall RootMotion_FinalIK_FBBIKArmBending__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (byte_6E343DF[229] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FBBIKArmBending_OnPostFBBIK__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[229] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 72)) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_FBBIKArmBending___ctor(v11);
    }
    v7 = *(_QWORD *)(v5 + 64);
    v6 = (_QWORD *)(v5 + 64);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_FBBIKArmBending_OnPostFBBIK__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
    if ( v9 != nullptr )
    {
      v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v9 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      *v6 = v9;
      if ( *v9 != v10 )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
    }
    else
    {
      *v6 = 0;
    }
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== RootMotion.FinalIK.FBBIKArmBending :: public void .ctor()
// RVA 0x2EA58DC-0x2EA58E4
void RootMotion_FinalIK_FBBIKArmBending___ctor()
{
  JUMPOUT(0x62F49EC);
}


