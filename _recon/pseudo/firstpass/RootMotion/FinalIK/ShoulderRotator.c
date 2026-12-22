// ===== RootMotion.FinalIK.ShoulderRotator :: private void Start()
// RVA 0x2EF3DFC-0x2EF3F0C
__int64 __fastcall RootMotion_FinalIK_ShoulderRotator__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (byte_6E343DF[582] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_FullBodyBipedIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_ShoulderRotator_RotateShoulders__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[582] = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_FullBodyBipedIK___);
  *(_QWORD *)(a1 + 40) = v2;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 72);
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)(v5 + 64);
      v6 = (_QWORD *)(v5 + 64);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v8,
        a1,
        M_Method_RootMotion_FinalIK_ShoulderRotator_RotateShoulders__,
        0);
      v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v7, v8, 0);
      if ( v9 != nullptr )
      {
        v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v9 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        {
          *v6 = v9;
          if ( *v9 == v10 )
LABEL_12:
            JUMPOUT(0x2D838E4);
        }
        ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      }
      *v6 = 0;
      goto LABEL_12;
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return RootMotion_FinalIK_ShoulderRotator__RotateShoulders(v11);
}


// ===== RootMotion.FinalIK.ShoulderRotator :: private void RotateShoulders()
// RVA 0x2EF3F0C-0x2EF3FE8
__n128 __fastcall RootMotion_FinalIK_ShoulderRotator__RotateShoulders(__int64 a1)
{
  __int64 v2; // x20
  __n128 result; // q0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  float v16; // s0
  float v17; // s1

  if ( (byte_6E343DF[583] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[583] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 72);
      if ( v5 != 0 )
      {
        result.n128_u32[0] = *(_DWORD *)(v5 + 32);
        if ( result.n128_f32[0] <= 0.0 )
          return result;
        if ( *(_BYTE *)(a1 + 48) != 0 )
        {
          *(_BYTE *)(a1 + 48) = 0;
          return result;
        }
        RootMotion_FinalIK_ShoulderRotator__RotateShoulder(a1, 0, *(float *)(a1 + 32), *(float *)(a1 + 36));
        RootMotion_FinalIK_ShoulderRotator__RotateShoulder(a1, 1, *(float *)(a1 + 32), *(float *)(a1 + 36));
        v12 = *(_QWORD *)(a1 + 40);
        *(_BYTE *)(a1 + 48) = 1;
        if ( v12 != 0 )
        {
          v13 = *(_QWORD *)(v12 + 72);
          if ( v13 != 0 )
          {
            RootMotion_FinalIK_IKSolver__Update(v13, 0, v6, v7, v8, v9, v10, v11);
            return result;
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_ShoulderRotator__RotateShoulder(v14, v15, v16, v17);
  }
  return result;
}


// ===== RootMotion.FinalIK.ShoulderRotator :: private void RotateShoulder(FullBodyBipedChain chain, float weight, float offset)
// RVA 0x2EF3FE8-0x2EF43E8
__int64 __fastcall RootMotion_FinalIK_ShoulderRotator__RotateShoulder(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x8
  __int64 v9; // x0
  float v10; // s8
  float v11; // s10
  float v12; // s11
  float *EndEffector; // x0
  float v14; // s9
  float v15; // s12
  float v16; // s13
  __int64 ParentBoneMap; // x0
  __int64 v18; // x0
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  __int64 v26; // x8
  __int64 v27; // x0
  float v28; // s13
  float v29; // s12
  float v30; // s8
  float v31; // s9
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 LimbMapping; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 Chain; // x0
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x0
  float *v45; // x8
  float v46; // s8
  float v47; // s9
  float v48; // s14
  float v49; // s15
  __int64 v50; // x8
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x20
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x1
  float v62; // [xsp+Ch] [xbp+Ch]
  float v63; // [xsp+10h] [xbp+10h]

  v4 = ((__int64 (*)(void))RootMotion_FinalIK_ShoulderRotator__GetParentBoneMap)();
  if ( v4 == 0 )
    goto LABEL_45;
  ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKMapping_BoneMap__get_swingDirection)(v4, 0);
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 == 0 )
    goto LABEL_45;
  v9 = *(_QWORD *)(v8 + 72);
  if ( v9 == 0 )
    goto LABEL_45;
  v10 = v5;
  v11 = v6;
  v12 = v7;
  EndEffector = (float *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetEndEffector(v9, a2);
  if ( EndEffector == nullptr )
    goto LABEL_45;
  v14 = EndEffector[10];
  v15 = EndEffector[11];
  v16 = EndEffector[12];
  ParentBoneMap = RootMotion_FinalIK_ShoulderRotator__GetParentBoneMap(a1, a2);
  if ( ParentBoneMap == 0 )
    goto LABEL_45;
  v18 = *(_QWORD *)(ParentBoneMap + 16);
  if ( v18 == 0 )
    goto LABEL_45;
  v19 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
    0,
    v10,
    v11,
    v12,
    v14 - *(float *)&v19,
    v15 - v20,
    v16 - v21);
  v26 = *(_QWORD *)(a1 + 40);
  if ( v26 == 0 )
    goto LABEL_45;
  v27 = *(_QWORD *)(v26 + 72);
  if ( v27 == 0 )
    goto LABEL_45;
  v28 = v22;
  v29 = v23;
  v30 = v24;
  v31 = v25;
  if ( RootMotion_FinalIK_IKSolverFullBodyBiped__GetEndEffector(v27, a2) == 0 )
    goto LABEL_45;
  v32 = *(_QWORD *)(a1 + 40);
  if ( v32 == 0 )
    goto LABEL_45;
  v33 = *(_QWORD *)(v32 + 72);
  if ( v33 == 0 )
    goto LABEL_45;
  LimbMapping = RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(v33, a2);
  if ( LimbMapping == 0 )
    goto LABEL_45;
  v35 = *(_QWORD *)(LimbMapping + 24);
  v62 = v31;
  v63 = v30;
  if ( v35 == 0 )
    goto LABEL_45;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
  v36 = *(_QWORD *)(a1 + 40);
  if ( v36 == 0 )
    goto LABEL_45;
  v37 = *(_QWORD *)(v36 + 72);
  if ( v37 == 0 )
    goto LABEL_45;
  Chain = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain(v37, a2);
  if ( Chain == 0 )
    goto LABEL_45;
  v39 = *(_QWORD *)(Chain + 48);
  if ( v39 == 0 )
    goto LABEL_45;
  if ( *(_DWORD *)(v39 + 24) == 0 )
    goto LABEL_46;
  if ( *(_QWORD *)(v39 + 32) == 0
    || (v40 = *(_QWORD *)(a1 + 40)) == 0
    || (v41 = *(_QWORD *)(v40 + 72)) == 0
    || (Chain = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain(v41, a2)) == 0
    || (v42 = *(_QWORD *)(Chain + 48)) == 0 )
  {
LABEL_45:
    Chain = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) != 0 )
  {
    if ( *(_QWORD *)(v42 + 40) != 0 )
    {
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E343DF[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      v43 = *(_QWORD *)(a1 + 40);
      if ( v43 != 0 )
      {
        v44 = *(_QWORD *)(v43 + 72);
        if ( v44 != 0 )
        {
          v45 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
          v46 = *v45;
          v47 = v45[1];
          v48 = v45[2];
          v49 = v45[3];
          if ( RootMotion_FinalIK_IKSolverFullBodyBiped__GetEndEffector(v44, a2) != 0 )
          {
            v50 = *(_QWORD *)(a1 + 40);
            if ( v50 != 0 && *(_QWORD *)(v50 + 72) != 0 )
            {
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                0,
                v46,
                v47,
                v48,
                v49,
                v28,
                v29,
                v63,
                v62);
              v51 = *(_QWORD *)(a1 + 40);
              if ( v51 != 0 )
              {
                v52 = *(_QWORD *)(v51 + 72);
                if ( v52 != 0 )
                {
                  v53 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(v52, a2);
                  if ( v53 != 0 )
                  {
                    v54 = *(_QWORD *)(a1 + 40);
                    if ( v54 != 0 )
                    {
                      v55 = *(_QWORD *)(v54 + 72);
                      if ( v55 != 0 )
                      {
                        v56 = *(_QWORD *)(v53 + 16);
                        v57 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(v55, a2);
                        if ( v57 != 0 )
                        {
                          v58 = *(_QWORD *)(v57 + 16);
                          if ( v58 != 0 )
                          {
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v58, 0);
                            if ( v56 != 0 )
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
        }
      }
    }
    goto LABEL_45;
  }
LABEL_46:
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Chain);
  return RootMotion_FinalIK_ShoulderRotator__GetParentBoneMap(v59, v60);
}


// ===== RootMotion.FinalIK.ShoulderRotator :: private IKMapping.BoneMap GetParentBoneMap(FullBodyBipedChain chain)
// RVA 0x2EF43E8-0x2EF441C
__int64 __fastcall RootMotion_FinalIK_ShoulderRotator__GetParentBoneMap(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 LimbMapping; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 72);
    if ( v3 != 0 )
    {
      LimbMapping = RootMotion_FinalIK_IKSolverFullBodyBiped__GetLimbMapping(v3, a2);
      if ( LimbMapping != 0 )
        return RootMotion_FinalIK_IKMappingLimb__GetBoneMap(LimbMapping, 0);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_ShoulderRotator__OnDestroy(v6);
}


// ===== RootMotion.FinalIK.ShoulderRotator :: private void OnDestroy()
// RVA 0x2EF441C-0x2EF4544
__int64 __fastcall RootMotion_FinalIK_ShoulderRotator__OnDestroy(__int64 a1)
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

  if ( (byte_6E343DF[584] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_ShoulderRotator_RotateShoulders__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[584] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 72)) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_ShoulderRotator___ctor(v11);
    }
    v7 = *(_QWORD *)(v5 + 64);
    v6 = (_QWORD *)(v5 + 64);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_ShoulderRotator_RotateShoulders__,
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


// ===== RootMotion.FinalIK.ShoulderRotator :: public void .ctor()
// RVA 0x2EF4544-0x2EF4558
void __fastcall RootMotion_FinalIK_ShoulderRotator___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0x3E4CCCCD3FC00000LL;
  JUMPOUT(0x62F49EC);
}


