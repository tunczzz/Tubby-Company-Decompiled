// ===== RootMotion.FinalIK.BipedIKSolvers :: public IKSolverLimb[] get_limbs()
// RVA 0x2E95130-0x2E952A8
__int64 __fastcall RootMotion_FinalIK_BipedIKSolvers__get_limbs(_QWORD *a1)
{
  __int64 result; // x0
  __int64 *v3; // x19
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (byte_6E343DF[89] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLimb___TypeInfo);
    byte_6E343DF[89] = 1;
  }
  v3 = a1 + 10;
  result = a1[10];
  if ( result == 0 || *(_DWORD *)(result + 24) != 4 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolverLimb___TypeInfo, 4);
    if ( v4 == 0 )
    {
LABEL_22:
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      return RootMotion_FinalIK_BipedIK__FixTransforms(v12);
    }
    v5 = a1[2];
    v6 = v4;
    if ( v5 == 0
      || (v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[2], *(_QWORD *)(*(_QWORD *)v4 + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v6 + 24) != 0 )
      {
        *(_QWORD *)(v6 + 32) = v5;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v5);
        v8 = a1[3];
        if ( v8 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[3], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
          if ( v7 == 0 )
            goto LABEL_21;
        }
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v6 + 40) = v8;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, v8);
          v9 = a1[4];
          if ( v9 != 0 )
          {
            v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[4], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
            if ( v7 == 0 )
              goto LABEL_21;
          }
          if ( *(_DWORD *)(v6 + 24) > 2u )
          {
            *(_QWORD *)(v6 + 48) = v9;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, v9);
            v10 = a1[5];
            if ( v10 != 0 )
            {
              v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
              if ( v7 == 0 )
                goto LABEL_21;
            }
            if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v6 + 56) = v10;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 56, v10);
              *v3 = v6;
              ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v6);
              return *v3;
            }
          }
        }
      }
      v7 = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_21:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
    goto LABEL_22;
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIKSolvers :: public void AssignReferences(BipedReferences references)
// RVA 0x2E95550-0x2E9566C
__int64 __fastcall RootMotion_FinalIK_BipedIKSolvers__AssignReferences(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 result; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x1

  if ( a2 == nullptr )
    goto LABEL_14;
  v3 = a1[4];
  if ( v3 == 0 )
    goto LABEL_14;
  RootMotion_FinalIK_IKSolverTrigonometric__SetChain(v3, a2[10], a2[11], a2[12], a2[2], 0);
  v5 = a1[5];
  if ( v5 == 0 )
    goto LABEL_14;
  RootMotion_FinalIK_IKSolverTrigonometric__SetChain(v5, a2[13], a2[14], a2[15], a2[2], 0);
  v6 = a1[2];
  if ( v6 == 0 )
    goto LABEL_14;
  RootMotion_FinalIK_IKSolverTrigonometric__SetChain(v6, a2[4], a2[5], a2[6], a2[2], 0);
  v7 = a1[3];
  if ( v7 == 0 )
    goto LABEL_14;
  RootMotion_FinalIK_IKSolverTrigonometric__SetChain(v7, a2[7], a2[8], a2[9], a2[2], 0);
  v8 = a1[6];
  if ( v8 == 0 )
    goto LABEL_14;
  RootMotion_FinalIK_IKSolverHeuristic__SetChain(v8, a2[17], a2[2], 0);
  v9 = a1[7];
  if ( v9 == 0 )
    goto LABEL_14;
  RootMotion_FinalIK_IKSolverLookAt__SetChain(v9, a2[17], a2[16], a2[18], a2[2], 0);
  v10 = a1[8];
  if ( v10 == 0 )
    goto LABEL_14;
  result = RootMotion_FinalIK_IKSolverHeuristic__SetChain(v10, a2[17], a2[2], 0);
  v12 = a1[2];
  if ( v12 == 0 )
    goto LABEL_14;
  v13 = a1[3];
  *(_DWORD *)(v12 + 168) = 0;
  if ( v13 != 0
    && (v14 = a1[4], *(_DWORD *)(v13 + 168) = 1, v14 != 0)
    && (v15 = a1[5], *(_DWORD *)(v14 + 168) = 2, v15 != 0) )
  {
    *(_DWORD *)(v15 + 168) = 3;
  }
  else
  {
LABEL_14:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_Constraints__Initiate(v16, v17);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIKSolvers :: public void .ctor()
// RVA 0x2E95C40-0x2E95E18
void __fastcall RootMotion_FinalIK_BipedIKSolvers___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20

  if ( (byte_6E343DF[91] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Constraints_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverAim_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverFABRIK_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_TypeInfo);
    byte_6E343DF[91] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
  RootMotion_FinalIK_IKSolverLimb___ctor_0(v2, 0, 0);
  a1[2] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
  RootMotion_FinalIK_IKSolverLimb___ctor_0(v3, 1, 0);
  a1[3] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
  RootMotion_FinalIK_IKSolverLimb___ctor_0(v4, 2, 0);
  a1[4] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
  RootMotion_FinalIK_IKSolverLimb___ctor_0(v5, 3, 0);
  a1[5] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverFABRIK_TypeInfo);
  RootMotion_FinalIK_IKSolverFABRIK___ctor(v6, 0);
  a1[6] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLookAt_TypeInfo);
  RootMotion_FinalIK_IKSolverLookAt___ctor(v7, 0);
  a1[7] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverAim_TypeInfo);
  RootMotion_FinalIK_IKSolverAim___ctor(v8, 0);
  a1[8] = v8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Constraints_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v9, 0);
  a1[9] = v9;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v9);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.BipedIKSolvers :: public IKSolver[] get_ikSolvers()
// RVA 0x2E95E18-0x2E96038
__int64 __fastcall RootMotion_FinalIK_BipedIKSolvers__get_ikSolvers(_QWORD *a1)
{
  __int64 result; // x0
  __int64 *v3; // x19
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (byte_6E343DF[90] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver___TypeInfo);
    byte_6E343DF[90] = 1;
  }
  v3 = a1 + 11;
  result = a1[11];
  if ( result == 0 || *(_DWORD *)(result + 24) != 7 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolver___TypeInfo, 7);
    if ( v4 == 0 )
    {
LABEL_31:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      return RootMotion_FinalIK_Constraints___ctor(v15);
    }
    v5 = a1[2];
    v6 = v4;
    if ( v5 == 0
      || (v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[2], *(_QWORD *)(*(_QWORD *)v4 + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v6 + 24) != 0 )
      {
        *(_QWORD *)(v6 + 32) = v5;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v5);
        v8 = a1[3];
        if ( v8 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[3], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
          if ( v7 == 0 )
            goto LABEL_30;
        }
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v6 + 40) = v8;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, v8);
          v9 = a1[4];
          if ( v9 != 0 )
          {
            v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[4], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
            if ( v7 == 0 )
              goto LABEL_30;
          }
          if ( *(_DWORD *)(v6 + 24) > 2u )
          {
            *(_QWORD *)(v6 + 48) = v9;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, v9);
            v10 = a1[5];
            if ( v10 != 0 )
            {
              v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[5], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
              if ( v7 == 0 )
                goto LABEL_30;
            }
            if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v6 + 56) = v10;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 56, v10);
              v11 = a1[6];
              if ( v11 != 0 )
              {
                v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[6], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
                if ( v7 == 0 )
                  goto LABEL_30;
              }
              if ( *(_DWORD *)(v6 + 24) > 4u )
              {
                *(_QWORD *)(v6 + 64) = v11;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 64, v11);
                v12 = a1[7];
                if ( v12 != 0 )
                {
                  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[7], *(_QWORD *)(*(_QWORD *)v6 + 64LL));
                  if ( v7 == 0 )
                    goto LABEL_30;
                }
                if ( *(_DWORD *)(v6 + 24) > 5u )
                {
                  *(_QWORD *)(v6 + 72) = v12;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 72, v12);
                  v13 = a1[8];
                  if ( v13 != 0 )
                  {
                    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
                    if ( v7 == 0 )
                      goto LABEL_30;
                  }
                  if ( *(_DWORD *)(v6 + 24) > 6u )
                  {
                    *(_QWORD *)(v6 + 80) = v13;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 80, v13);
                    *v3 = v6;
                    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v6);
                    return *v3;
                  }
                }
              }
            }
          }
        }
      }
      v7 = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_30:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
    goto LABEL_31;
  }
  return result;
}


