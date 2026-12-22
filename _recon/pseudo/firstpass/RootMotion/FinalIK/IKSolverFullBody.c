// ===== RootMotion.FinalIK.IKSolverFullBody :: public IKEffector GetEffector(Transform t)
// RVA 0x2EB9690-0x2EB9774
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetEffector(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  unsigned int v5; // w22
  unsigned int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (byte_6E343DF[301] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[301] = 1;
  }
  v4 = *(_QWORD *)(a1 + 104);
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
        v10 = *(_QWORD *)(a1 + 104);
        if ( v10 == 0 )
          goto LABEL_12;
        if ( v5 < *(_DWORD *)(v10 + 24) )
          return *(_QWORD *)(v10 + 8LL * (int)v5 + 32);
LABEL_17:
        v11 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverFullBody__GetChain(v11);
      }
      v4 = *(_QWORD *)(a1 + 104);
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


// ===== RootMotion.FinalIK.IKSolverFullBody :: public FBIKChain GetChain(Transform transform)
// RVA 0x2EB9774-0x2EB97BC
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetChain(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0

  v2 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverFullBody__GetChainIndex)();
  if ( (_DWORD)v2 == -1 )
    return 0;
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 != 0 )
  {
    if ( (unsigned int)v2 < *(_DWORD *)(v3 + 24) )
      return *(_QWORD *)(v3 + 8LL * (int)v2 + 32);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return RootMotion_FinalIK_IKSolverFullBody__GetChainIndex(v5);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public int GetChainIndex(Transform transform)
// RVA 0x2EB97BC-0x2EB98BC
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetChainIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  unsigned int v6; // w24
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x10
  unsigned int v10; // w11
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3

  v3 = a1;
  if ( (byte_6E343DF[302] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[302] = 1;
  }
  v4 = *(_QWORD *)(v3 + 96);
  if ( v4 == 0 )
  {
LABEL_21:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return RootMotion_FinalIK_IKSolverFullBody__GetNode(v14, v15, v16, v17);
  }
  if ( *(int *)(v4 + 24) >= 1 )
  {
    v5 = 0;
LABEL_6:
    v6 = 0;
    while ( 1 )
    {
      v7 = *(_QWORD *)(v4 + 24);
      if ( v5 >= (unsigned int)v7 )
        goto LABEL_22;
      v8 = *(_QWORD *)(v4 + 8 * v5 + 32);
      if ( v8 == 0 )
        goto LABEL_21;
      v9 = *(_QWORD *)(v8 + 48);
      if ( v9 == 0 )
        goto LABEL_21;
      v10 = *(_DWORD *)(v9 + 24);
      if ( (int)v6 >= (int)v10 )
      {
        if ( (int)++v5 < (int)v7 )
          goto LABEL_6;
        break;
      }
      if ( v6 >= v10 )
        goto LABEL_22;
      v11 = *(_QWORD *)(v9 + 8LL * (int)v6 + 32);
      if ( v11 == 0 )
        goto LABEL_21;
      v12 = *(_QWORD *)(v11 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a2, 0);
      if ( (a1 & 1) != 0 )
        return (unsigned int)v5;
      v4 = *(_QWORD *)(v3 + 96);
      ++v6;
      if ( v4 == 0 )
        goto LABEL_21;
    }
  }
  LODWORD(v5) = -1;
  return (unsigned int)v5;
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public IKSolver.Node GetNode(int chainIndex, int nodeIndex)
// RVA 0x2EB98BC-0x2EB990C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetNode(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4

  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(v3 + 24) <= a2 )
      goto LABEL_8;
    v4 = *(_QWORD *)(v3 + 8LL * (int)a2 + 32);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 48);
      if ( v5 != 0 )
      {
        if ( *(_DWORD *)(v5 + 24) > a3 )
          return *(_QWORD *)(v5 + 8LL * (int)a3 + 32);
LABEL_8:
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
        return RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(v7, v8, v9, v10, v11);
      }
    }
  }
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_8;
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public void GetChainAndNodeIndexes(Transform transform, out int chainIndex, out int nodeIndex)
// RVA 0x2EB990C-0x2EB9980
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetChainAndNodeIndexes(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0

  result = RootMotion_FinalIK_IKSolverFullBody__GetChainIndex(a1, a2);
  *a3 = result;
  if ( (_DWORD)result == -1 )
    goto LABEL_6;
  v9 = *(_QWORD *)(a1 + 96);
  if ( v9 == 0 )
    goto LABEL_7;
  if ( (unsigned int)result < *(_DWORD *)(v9 + 24) )
  {
    v10 = *(_QWORD *)(v9 + 8LL * (int)result + 32);
    if ( v10 != 0 )
    {
      result = RootMotion_FinalIK_FBIKChain__GetNodeIndex(v10, a2);
LABEL_6:
      *a4 = result;
      return result;
    }
LABEL_7:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_IKSolverFullBody__GetPoints(v11);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EB9980-0x2EB9B0C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetPoints(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w9
  int v4; // w10
  __int64 v5; // x1
  __int64 v6; // x12
  __int64 v7; // x12
  __int64 v8; // x8
  _DWORD *v9; // x20
  unsigned __int64 v10; // x22
  int v11; // w23
  unsigned __int64 v12; // x25
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x10
  unsigned __int64 v16; // x11
  __int64 v17; // x21
  int v18; // w8
  __int64 v20; // x0
  __int64 v21; // x0

  v1 = a1;
  if ( (byte_6E343DF[303] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Point___TypeInfo);
    byte_6E343DF[303] = 1;
  }
  v2 = *(_QWORD *)(v1 + 96);
  if ( v2 == 0 )
    goto LABEL_29;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v4 = 0;
    LODWORD(v5) = 0;
    while ( v3 != v4 )
    {
      v6 = *(_QWORD *)(v2 + 8LL * v4 + 32);
      if ( v6 == 0 )
        goto LABEL_29;
      v7 = *(_QWORD *)(v6 + 48);
      if ( v7 == 0 )
        goto LABEL_29;
      ++v4;
      v5 = (unsigned int)(v5 + *(_DWORD *)(v7 + 24));
      if ( (v3 & ~(v3 >> 31)) == v4 )
        goto LABEL_12;
    }
    goto LABEL_30;
  }
  v5 = 0;
LABEL_12:
  a1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolver_Point___TypeInfo, v5);
  v8 = *(_QWORD *)(v1 + 96);
  if ( v8 != 0 )
  {
    v9 = (_DWORD *)a1;
    if ( *(int *)(v8 + 24) < 1 )
      return (__int64)v9;
    v10 = 0;
    v11 = 0;
LABEL_15:
    v12 = 0;
    while ( 1 )
    {
      v13 = *(_QWORD *)(v8 + 24);
      if ( v10 >= (unsigned int)v13 )
        break;
      v14 = *(_QWORD *)(v8 + 8 * v10 + 32);
      if ( v14 == 0 )
        goto LABEL_29;
      v15 = *(_QWORD *)(v14 + 48);
      if ( v15 == 0 )
        goto LABEL_29;
      v16 = *(unsigned int *)(v15 + 24);
      if ( (__int64)v12 >= (int)v16 )
      {
        ++v10;
        v11 += v12;
        if ( (int)v10 < (int)v13 )
          goto LABEL_15;
        return (__int64)v9;
      }
      if ( v12 >= v16 )
        break;
      if ( v9 != nullptr )
      {
        v17 = *(_QWORD *)(v15 + 8 * v12 + 32);
        if ( v17 != 0 )
        {
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v9 + 64LL));
          if ( a1 == 0 )
            goto LABEL_31;
        }
        v18 = v11 + v12;
        if ( (unsigned int)(v11 + v12) >= v9[6] )
          break;
        *(_QWORD *)&v9[2 * v18 + 8] = v17;
        a1 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v9[2 * v18 + 8], v17);
        v8 = *(_QWORD *)(v1 + 96);
        ++v12;
        if ( v8 != 0 )
          continue;
      }
      goto LABEL_29;
    }
  }
  else
  {
LABEL_29:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_30:
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_31:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(a1);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v20, 0);
  return RootMotion_FinalIK_IKSolverFullBody__GetPoint(v21);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EB9B0C-0x2EB9C50
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__GetPoint(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x22
  unsigned int v6; // w23
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x10
  unsigned int v10; // w11
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0

  v3 = a1;
  if ( (byte_6E343DF[304] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[304] = 1;
  }
  v4 = *(_QWORD *)(v3 + 96);
  if ( v4 != 0 )
  {
    if ( *(int *)(v4 + 24) < 1 )
      return 0;
    v5 = 0;
LABEL_6:
    v6 = 0;
    while ( 1 )
    {
      v7 = *(_QWORD *)(v4 + 24);
      if ( v5 >= (unsigned int)v7 )
        break;
      v8 = *(_QWORD *)(v4 + 8 * v5 + 32);
      if ( v8 == 0 )
        goto LABEL_26;
      v9 = *(_QWORD *)(v8 + 48);
      if ( v9 == 0 )
        goto LABEL_26;
      v10 = *(_DWORD *)(v9 + 24);
      if ( (int)v6 >= (int)v10 )
      {
        if ( (int)++v5 < (int)v7 )
          goto LABEL_6;
        return 0;
      }
      if ( v6 >= v10 )
        break;
      v11 = *(_QWORD *)(v9 + 8LL * (int)v6 + 32);
      if ( v11 == 0 )
        goto LABEL_26;
      v12 = *(_QWORD *)(v11 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a2, 0);
      if ( (a1 & 1) != 0 )
      {
        v14 = *(_QWORD *)(v3 + 96);
        if ( v14 == 0 )
          goto LABEL_26;
        if ( v5 >= *(unsigned int *)(v14 + 24) )
          break;
        v15 = *(_QWORD *)(v14 + 8 * v5 + 32);
        if ( v15 == 0 )
          goto LABEL_26;
        v16 = *(_QWORD *)(v15 + 48);
        if ( v16 == 0 )
          goto LABEL_26;
        if ( v6 >= *(_DWORD *)(v16 + 24) )
          break;
        return *(_QWORD *)(v16 + 8LL * (int)v6 + 32);
      }
      v4 = *(_QWORD *)(v3 + 96);
      ++v6;
      if ( v4 == 0 )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBody__IsValid(v17);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public override bool IsValid(ref string message)
// RVA 0x2EB9C50-0x2EB9E48
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__IsValid(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  int v6; // w9
  __int64 v7; // x0
  __int64 *v8; // x8
  char v9; // w0
  __int64 v11; // x21
  int v12; // w8
  __int64 v13; // x22
  _QWORD *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  int v17; // w8
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x21
  int v21; // w8
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E343DF[305] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FBIK_chain_length_is_0__can_t_initiate_solver_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FBIK_chain_is_null__can_t_initiate_solver_);
    byte_6E343DF[305] = 1;
  }
  v4 = a1[12];
  if ( v4 == 0 )
  {
LABEL_12:
    v8 = (__int64 *)&StringLiteral_FBIK_chain_is_null__can_t_initiate_solver_;
LABEL_14:
    *a2 = *v8;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    goto LABEL_15;
  }
  if ( *(_QWORD *)(v4 + 24) == 0 )
  {
    v8 = (__int64 *)&StringLiteral_FBIK_chain_length_is_0__can_t_initiate_solver_;
    goto LABEL_14;
  }
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v4 + 24);
    if ( (int)v5 >= v6 )
      break;
    if ( (unsigned int)v5 >= v6 )
      goto LABEL_42;
    v7 = *(_QWORD *)(v4 + 8 * v5 + 32);
    if ( v7 != 0 )
    {
      if ( (RootMotion_FinalIK_FBIKChain__IsValid(v7, a2) & 1) == 0 )
        goto LABEL_15;
      v4 = a1[12];
      ++v5;
      if ( v4 != 0 )
        continue;
    }
    goto LABEL_11;
  }
  v11 = a1[13];
  if ( v11 == 0 )
    goto LABEL_11;
  v12 = *(_DWORD *)(v11 + 24);
  if ( v12 >= 1 )
  {
    v13 = 0;
    while ( (unsigned int)v13 < v12 )
    {
      v14 = *(_QWORD **)(v11 + 32 + 8 * v13);
      if ( v14 == nullptr )
        goto LABEL_11;
      if ( (RootMotion_FinalIK_IKEffector__IsValid(v14, (__int64)a1, a2) & 1) == 0 )
        goto LABEL_15;
      v12 = *(_DWORD *)(v11 + 24);
      if ( (int)++v13 >= v12 )
        goto LABEL_24;
    }
    goto LABEL_42;
  }
LABEL_24:
  v15 = a1[14];
  if ( v15 == 0 )
    goto LABEL_11;
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *, _QWORD))(*(_QWORD *)v15 + 376LL))(
          v15,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)v15 + 384LL))
      & 1) == 0 )
  {
LABEL_15:
    v9 = 0;
    return v9 & 1;
  }
  v16 = a1[16];
  if ( v16 == 0 )
    goto LABEL_11;
  v17 = *(_DWORD *)(v16 + 24);
  if ( v17 >= 1 )
  {
    v18 = 0;
    while ( (unsigned int)v18 < v17 )
    {
      v19 = *(_QWORD *)(v16 + 32 + 8 * v18);
      if ( v19 == 0 )
        goto LABEL_11;
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *, _QWORD))(*(_QWORD *)v19 + 376LL))(
              v19,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)v19 + 384LL))
          & 1) == 0 )
        goto LABEL_15;
      v17 = *(_DWORD *)(v16 + 24);
      if ( (int)++v18 >= v17 )
        goto LABEL_33;
    }
    goto LABEL_42;
  }
LABEL_33:
  v20 = a1[15];
  if ( v20 == 0 )
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v21 = *(_DWORD *)(v20 + 24);
  if ( v21 < 1 )
  {
    v9 = 1;
    return v9 & 1;
  }
  v22 = 0;
  while ( (unsigned int)v22 < v21 )
  {
    v23 = *(_QWORD *)(v20 + 32 + 8 * v22);
    if ( v23 == 0 )
      goto LABEL_11;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *, _QWORD))(*(_QWORD *)v23 + 376LL))(
           v23,
           a1,
           a2,
           *(_QWORD *)(*(_QWORD *)v23 + 384LL));
    if ( (v9 & 1) != 0 )
    {
      v21 = *(_DWORD *)(v20 + 24);
      if ( (int)++v22 < v21 )
        continue;
    }
    return v9 & 1;
  }
LABEL_42:
  v24 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_IKSolverFullBody__StoreDefaultLocalState(v24);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public override void StoreDefaultLocalState()
// RVA 0x2EB9E48-0x2EB9F1C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__StoreDefaultLocalState(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x20
  int v12; // w9
  _QWORD *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  int v16; // w9
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0

  v2 = a1[14];
  if ( v2 != 0 && (result = RootMotion_FinalIK_IKMappingSpine__StoreDefaultLocalState(v2), (v10 = a1[16]) != 0) )
  {
    v11 = 0;
    while ( 1 )
    {
      v12 = *(_DWORD *)(v10 + 24);
      if ( (int)v11 >= v12 )
        break;
      if ( (unsigned int)v11 >= v12 )
      {
LABEL_19:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return RootMotion_FinalIK_IKSolverFullBody__FixTransforms(v19);
      }
      v13 = *(_QWORD **)(v10 + 8 * v11 + 32);
      if ( v13 != nullptr )
      {
        result = RootMotion_FinalIK_IKMappingLimb__StoreDefaultLocalState(v13);
        v10 = a1[16];
        ++v11;
        if ( v10 != 0 )
          continue;
      }
      goto LABEL_15;
    }
    v14 = a1[15];
    if ( v14 == 0 )
      goto LABEL_15;
    v15 = 0;
    while ( 1 )
    {
      v16 = *(_DWORD *)(v14 + 24);
      if ( (int)v15 >= v16 )
        break;
      if ( (unsigned int)v15 >= v16 )
        goto LABEL_19;
      v17 = *(_QWORD *)(v14 + 8 * v15 + 32);
      if ( v17 != 0 )
      {
        result = RootMotion_FinalIK_IKMappingBone__StoreDefaultLocalState(v17, 0, v4, v5, v6, v7, v8, v9);
        v14 = a1[15];
        ++v15;
        if ( v14 != 0 )
          continue;
      }
      goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v18 = a1[24];
  if ( v18 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v18 + 24))(*(_QWORD *)(v18 + 64), *(_QWORD *)(v18 + 40));
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public override void FixTransforms()
// RVA 0x2EB9F1C-0x2EBA004
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__FixTransforms(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x0
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x8
  __int64 v10; // x20
  int v11; // w9
  _QWORD *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x20
  int v15; // w9
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0

  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v1 = (_QWORD *)result;
    if ( *(float *)(result + 32) > 0.0 )
    {
      v2 = *(_QWORD *)(result + 112);
      if ( v2 != 0 && (result = RootMotion_FinalIK_IKMappingSpine__FixTransforms(v2), (v9 = v1[16]) != 0) )
      {
        v10 = 0;
        while ( 1 )
        {
          v11 = *(_DWORD *)(v9 + 24);
          if ( (int)v10 >= v11 )
            break;
          if ( (unsigned int)v10 >= v11 )
          {
LABEL_21:
            v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
            return RootMotion_FinalIK_IKSolverFullBody__OnInitiate(v18);
          }
          v12 = *(_QWORD **)(v9 + 8 * v10 + 32);
          if ( v12 != nullptr )
          {
            result = RootMotion_FinalIK_IKMappingLimb__FixTransforms(v12);
            v9 = v1[16];
            ++v10;
            if ( v9 != 0 )
              continue;
          }
          goto LABEL_17;
        }
        v13 = v1[15];
        if ( v13 == 0 )
          goto LABEL_17;
        v14 = 0;
        while ( 1 )
        {
          v15 = *(_DWORD *)(v13 + 24);
          if ( (int)v14 >= v15 )
            break;
          if ( (unsigned int)v14 >= v15 )
            goto LABEL_21;
          v16 = *(_QWORD *)(v13 + 8 * v14 + 32);
          if ( v16 != 0 )
          {
            result = RootMotion_FinalIK_IKMappingBone__FixTransforms(v16, 0, v3, v4, v5, v6, v7, v8);
            v13 = v1[15];
            ++v14;
            if ( v13 != 0 )
              continue;
          }
          goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        result = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v17 = v1[25];
      if ( v17 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v17 + 24))(*(_QWORD *)(v17 + 64), *(_QWORD *)(v17 + 40));
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: protected override void OnInitiate()
// RVA 0x2EBA004-0x2EBA168
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__OnInitiate(_QWORD *a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 result; // x0
  __int64 v12; // x20
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x20
  int v17; // w8
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0

  v2 = a1[12];
  if ( v2 == 0 )
    goto LABEL_7;
  v1 = a1;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v2 + 24);
    if ( (int)v3 >= v4 )
      goto LABEL_8;
    if ( (unsigned int)v3 >= v4 )
      break;
    v5 = *(_QWORD *)(v2 + 8 * v3 + 32);
    if ( v5 != 0 )
    {
      RootMotion_FinalIK_FBIKChain__Initiate(v5, (__int64)v1);
      v2 = v1[12];
      ++v3;
      if ( v2 != 0 )
        continue;
    }
    while ( 1 )
    {
      do
      {
LABEL_7:
        ((void (*)(void))unk_2D83BE0)();
LABEL_8:
        v6 = v1[13];
      }
      while ( v6 == 0 );
      v7 = *(_DWORD *)(v6 + 24);
      if ( v7 >= 1 )
      {
        v8 = 0;
        while ( (unsigned int)v8 < v7 )
        {
          v9 = *(_QWORD *)(v6 + 32 + 8 * v8);
          if ( v9 == 0 )
            goto LABEL_7;
          RootMotion_FinalIK_IKEffector__Initiate(v9, (__int64)v1);
          v7 = *(_DWORD *)(v6 + 24);
          if ( (int)++v8 >= v7 )
            goto LABEL_14;
        }
        goto LABEL_28;
      }
LABEL_14:
      v10 = v1[14];
      if ( v10 != 0 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v10 + 392LL))(
                   v10,
                   v1,
                   *(_QWORD *)(*(_QWORD *)v10 + 400LL));
        v12 = v1[15];
        if ( v12 != 0 )
        {
          v13 = *(_DWORD *)(v12 + 24);
          if ( v13 >= 1 )
          {
            v14 = 0;
            while ( (unsigned int)v14 < v13 )
            {
              v15 = *(_QWORD *)(v12 + 32 + 8 * v14);
              if ( v15 == 0 )
                goto LABEL_7;
              result = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v15 + 392LL))(
                         v15,
                         v1,
                         *(_QWORD *)(*(_QWORD *)v15 + 400LL));
              v13 = *(_DWORD *)(v12 + 24);
              if ( (int)++v14 >= v13 )
                goto LABEL_21;
            }
            goto LABEL_28;
          }
LABEL_21:
          v16 = v1[16];
          if ( v16 != 0 )
            break;
        }
      }
    }
    v17 = *(_DWORD *)(v16 + 24);
    if ( v17 < 1 )
      return result;
    v18 = 0;
    while ( (unsigned int)v18 < v17 )
    {
      v19 = *(_QWORD *)(v16 + 32 + 8 * v18);
      if ( v19 == 0 )
        goto LABEL_7;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v19 + 392LL))(
                 v19,
                 v1,
                 *(_QWORD *)(*(_QWORD *)v19 + 400LL));
      v17 = *(_DWORD *)(v16 + 24);
      if ( (int)++v18 >= v17 )
        return result;
    }
    break;
  }
LABEL_28:
  v20 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_IKSolverFullBody__OnUpdate(v20);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: protected override void OnUpdate()
// RVA 0x2EBA168-0x2EBA304
void __fastcall RootMotion_FinalIK_IKSolverFullBody__OnUpdate(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4)
{
  float v4; // s0
  _QWORD *v5; // x19
  __int64 v6; // x8
  _QWORD *v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x20
  int v12; // w9
  __int64 v13; // x0
  __int64 v14; // x8
  unsigned int v15; // w21
  unsigned int v16; // w9
  __int64 v17; // x24
  __int64 v18; // x8
  int v19; // s1
  __int64 v20; // x0

  v4 = *(float *)(a1 + 32);
  v5 = (_QWORD *)a1;
  if ( v4 > 0.0 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( v6 != 0 )
    {
      if ( *(_QWORD *)(v6 + 24) == 0 )
        return;
      LODWORD(a3) = 1.0;
      *(_QWORD *)&a4 = 0;
      v7 = *(_QWORD **)(a1 + 144);
      if ( v4 <= 1.0 )
        LODWORD(a3) = *(_DWORD *)(a1 + 32);
      if ( v4 >= 0.0 )
        *(float *)&a2 = *(float *)&a3;
      else
        *(float *)&a2 = 0.0;
      *(_DWORD *)(a1 + 32) = LODWORD(a2);
      if ( v7 != nullptr )
        a2 = ((long double (__fastcall *)(_QWORD, _QWORD))v7[3])(v7[8], v7[5]);
      (*(void (__fastcall **)(_QWORD *, _QWORD, long double, long double, long double))(*v5 + 504LL))(
        v5,
        *(_QWORD *)(*v5 + 512LL),
        a2,
        a3,
        a4);
      v8 = v5[19];
      if ( v8 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v8 + 24))(*(_QWORD *)(v8 + 64), *(_QWORD *)(v8 + 40));
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v5 + 520LL))(v5, *(_QWORD *)(*v5 + 528LL));
      v9 = v5[23];
      if ( v9 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v9 + 24))(*(_QWORD *)(v9 + 64), *(_QWORD *)(v9 + 40));
      a1 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v5 + 552LL))(v5, *(_QWORD *)(*v5 + 560LL));
      v10 = v5[13];
      if ( v10 != 0 )
      {
        v11 = 0;
        while ( 1 )
        {
          v12 = *(_DWORD *)(v10 + 24);
          if ( (int)v11 >= v12 )
            return;
          if ( (unsigned int)v11 >= v12 )
            goto LABEL_32;
          v13 = *(_QWORD *)(v10 + 8 * v11 + 32);
          if ( v13 != 0 )
          {
            RootMotion_FinalIK_IKEffector__OnPostWrite(v13);
            v10 = v5[13];
            ++v11;
            if ( v10 != 0 )
              continue;
          }
          break;
        }
      }
    }
LABEL_30:
    ((void (*)(void))unk_2D83BE0)();
    return;
  }
  v14 = *(_QWORD *)(a1 + 104);
  if ( v14 == 0 )
    goto LABEL_30;
  v15 = 0;
  while ( 1 )
  {
    v16 = *(_DWORD *)(v14 + 24);
    if ( (int)v15 >= (int)v16 )
      break;
    if ( v15 >= v16 )
    {
LABEL_32:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
      RootMotion_FinalIK_IKSolverFullBody__ReadPose(v20);
      return;
    }
    v17 = *(_QWORD *)(v14 + 8LL * (int)v15 + 32);
    if ( byte_6E343DF[0] == 0 )
    {
      a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v17 != 0 )
    {
      ++v15;
      v18 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v19 = *(_DWORD *)(v18 + 8);
      *(_QWORD *)(v17 + 68) = *(_QWORD *)v18;
      *(_DWORD *)(v17 + 76) = v19;
      v14 = v5[13];
      if ( v14 != 0 )
        continue;
    }
    goto LABEL_30;
  }
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: protected virtual void ReadPose()
// RVA 0x2EBA304-0x2EBA534
void __fastcall RootMotion_FinalIK_IKSolverFullBody__ReadPose(__int64 a1)
{
  __int64 v1; // x8
  unsigned int v3; // w21
  unsigned int v4; // w9
  __int64 v5; // x9
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x8
  __int64 v16; // x20
  int v17; // w9
  __int64 v18; // x0
  __int64 v19; // x20
  int v20; // w9
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x20
  int v24; // w9
  __int64 v25; // x0
  _QWORD *v26; // x0
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x8
  __int64 v34; // x20
  int v35; // w9
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x20
  int v39; // w9
  __int64 v40; // x0
  __int64 v41; // x0
  long double v42; // q0
  long double v43; // q1
  long double v44; // q2
  long double v45; // q3
  long double v46; // q4
  long double v47; // q5

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 == 0 )
    goto LABEL_50;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v1 + 24);
    if ( (int)v3 >= (int)v4 )
      break;
    if ( v3 >= v4 )
      goto LABEL_52;
    v5 = *(_QWORD *)(v1 + 8LL * (int)v3 + 32);
    if ( v5 == 0 )
      goto LABEL_50;
    v6 = *(_QWORD *)(v5 + 72);
    if ( v6 == 0 )
      goto LABEL_50;
    if ( *(_BYTE *)(v6 + 132) != 0 )
    {
      v7 = *(_QWORD *)(v5 + 48);
      if ( v7 == 0 )
        goto LABEL_50;
      if ( *(_DWORD *)(v7 + 24) <= 2u )
      {
LABEL_52:
        v41 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_IKSolverFullBody__Solve(v41, v42, v43, v44, v45, v46, v47);
        return;
      }
      v8 = *(_QWORD *)(v7 + 48);
      if ( v8 == 0 || RootMotion_FinalIK_IKSolverFullBody__GetEffector(a1, *(_QWORD *)(v8 + 16)) == 0 )
        goto LABEL_50;
      RootMotion_FinalIK_IKConstraintBend__LimitBend(v6, 0, v9, v10, v11, v12, v13, v14);
      v1 = *(_QWORD *)(a1 + 96);
    }
    ++v3;
    if ( v1 == 0 )
      goto LABEL_50;
  }
  v15 = *(_QWORD *)(a1 + 104);
  if ( v15 == 0 )
    goto LABEL_50;
  v16 = 0;
  while ( 1 )
  {
    v17 = *(_DWORD *)(v15 + 24);
    if ( (int)v16 >= v17 )
      break;
    if ( (unsigned int)v16 >= v17 )
      goto LABEL_52;
    v18 = *(_QWORD *)(v15 + 8 * v16 + 32);
    if ( v18 != 0 )
    {
      RootMotion_FinalIK_IKEffector__ResetOffset(v18, a1);
      v15 = *(_QWORD *)(a1 + 104);
      ++v16;
      if ( v15 != 0 )
        continue;
    }
    goto LABEL_50;
  }
  v19 = 0;
  while ( 1 )
  {
    v20 = *(_DWORD *)(v15 + 24);
    if ( (int)v19 >= v20 )
      break;
    if ( (unsigned int)v19 >= v20 )
      goto LABEL_52;
    v21 = *(_QWORD *)(v15 + 8 * v19 + 32);
    if ( v21 != 0 )
    {
      RootMotion_FinalIK_IKEffector__OnPreSolve(v21, a1);
      v15 = *(_QWORD *)(a1 + 104);
      ++v19;
      if ( v15 != 0 )
        continue;
    }
    goto LABEL_50;
  }
  v22 = *(_QWORD *)(a1 + 96);
  if ( v22 == 0 )
    goto LABEL_50;
  v23 = 0;
  while ( 1 )
  {
    v24 = *(_DWORD *)(v22 + 24);
    if ( (int)v23 >= v24 )
      break;
    if ( (unsigned int)v23 >= v24 )
      goto LABEL_52;
    v25 = *(_QWORD *)(v22 + 8 * v23 + 32);
    if ( v25 != 0 )
    {
      RootMotion_FinalIK_FBIKChain__ReadPose(v25, a1, *(_DWORD *)(a1 + 88) > 0);
      v22 = *(_QWORD *)(a1 + 96);
      ++v23;
      if ( v22 != 0 )
        continue;
    }
    goto LABEL_50;
  }
  if ( *(int *)(a1 + 88) < 1 )
    goto LABEL_44;
  v26 = *(_QWORD **)(a1 + 112);
  if ( v26 == nullptr || (RootMotion_FinalIK_IKMappingSpine__ReadPose(v26), (v33 = *(_QWORD *)(a1 + 120)) == 0) )
  {
LABEL_50:
    ((void (*)(void))unk_2D83BE0)();
    return;
  }
  v34 = 0;
  while ( 1 )
  {
    v35 = *(_DWORD *)(v33 + 24);
    if ( (int)v34 >= v35 )
      break;
    if ( (unsigned int)v34 >= v35 )
      goto LABEL_52;
    v36 = *(_QWORD *)(v33 + 8 * v34 + 32);
    if ( v36 != 0 )
    {
      RootMotion_FinalIK_IKMappingBone__ReadPose(v36, 0, v27, v28, v29, v30, v31, v32);
      v33 = *(_QWORD *)(a1 + 120);
      ++v34;
      if ( v33 != 0 )
        continue;
    }
    goto LABEL_50;
  }
LABEL_44:
  v37 = *(_QWORD *)(a1 + 128);
  if ( v37 == 0 )
    goto LABEL_50;
  v38 = 0;
  while ( 1 )
  {
    v39 = *(_DWORD *)(v37 + 24);
    if ( (int)v38 >= v39 )
      break;
    if ( (unsigned int)v38 >= v39 )
      goto LABEL_52;
    v40 = *(_QWORD *)(v37 + 8 * v38 + 32);
    if ( v40 != 0 )
    {
      RootMotion_FinalIK_IKMappingLimb__ReadPose(v40);
      v37 = *(_QWORD *)(a1 + 128);
      ++v38;
      if ( v37 != 0 )
        continue;
    }
    goto LABEL_50;
  }
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: protected virtual void Solve()
// RVA 0x2EBA534-0x2EBA804
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__Solve(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7)
{
  __int64 v7; // x19
  unsigned int i; // w20
  int v9; // w8
  __int64 v10; // x8
  __int64 v11; // x8
  unsigned int v12; // w21
  unsigned int v13; // w9
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x8
  unsigned int v17; // w21
  unsigned int v18; // w9
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x8
  unsigned int v22; // w21
  unsigned int v23; // w9
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x8
  unsigned int v29; // w20
  unsigned int v30; // w9
  __int64 v32; // x0

  v7 = a1;
  if ( *(int *)(a1 + 88) >= 1 )
  {
    for ( i = 0; ; ++i )
    {
      v9 = *(_BYTE *)(v7 + 136) != 0 ? *(_DWORD *)(v7 + 88) : 1;
      if ( (int)i >= v9 )
        break;
      v10 = *(_QWORD *)(v7 + 160);
      if ( v10 != 0 )
        a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 24))(
               *(_QWORD *)(v10 + 64),
               i,
               *(_QWORD *)(v10 + 40));
      v11 = *(_QWORD *)(v7 + 104);
      if ( v11 == 0 )
        goto LABEL_72;
      v12 = 0;
      while ( 1 )
      {
        v13 = *(_DWORD *)(v11 + 24);
        if ( (int)v12 >= (int)v13 )
          break;
        if ( v12 >= v13 )
          goto LABEL_74;
        a1 = *(_QWORD *)(v11 + 8LL * (int)v12 + 32);
        if ( a1 != 0 )
        {
          if ( *(_BYTE *)(a1 + 80) != 0 )
          {
            a1 = RootMotion_FinalIK_IKEffector__Update(a1, v7);
            v11 = *(_QWORD *)(v7 + 104);
          }
          ++v12;
          if ( v11 != 0 )
            continue;
        }
        goto LABEL_72;
      }
      if ( *(_BYTE *)(v7 + 136) != 0 )
      {
        v14 = *(_QWORD *)(v7 + 96);
        if ( v14 == 0 )
          goto LABEL_72;
        if ( *(_DWORD *)(v14 + 24) == 0 )
          goto LABEL_74;
        a1 = *(_QWORD *)(v14 + 32);
        if ( a1 == 0 )
          goto LABEL_72;
        a1 = RootMotion_FinalIK_FBIKChain__Push(a1, v7);
        if ( *(_BYTE *)(v7 + 136) != 0 )
        {
          v15 = *(_QWORD *)(v7 + 96);
          if ( v15 == 0 )
            goto LABEL_72;
          if ( *(_DWORD *)(v15 + 24) == 0 )
            goto LABEL_74;
          a1 = *(_QWORD *)(v15 + 32);
          if ( a1 == 0 )
            goto LABEL_72;
          a1 = RootMotion_FinalIK_FBIKChain__Reach(a1, v7);
        }
        v16 = *(_QWORD *)(v7 + 104);
        if ( v16 == 0 )
          goto LABEL_72;
        v17 = 0;
        while ( 1 )
        {
          v18 = *(_DWORD *)(v16 + 24);
          if ( (int)v17 >= (int)v18 )
            break;
          if ( v17 >= v18 )
            goto LABEL_74;
          a1 = *(_QWORD *)(v16 + 8LL * (int)v17 + 32);
          if ( a1 != 0 )
          {
            if ( *(_BYTE *)(a1 + 80) == 0 )
            {
              a1 = RootMotion_FinalIK_IKEffector__Update(a1, v7);
              v16 = *(_QWORD *)(v7 + 104);
            }
            ++v17;
            if ( v16 != 0 )
              continue;
          }
          goto LABEL_72;
        }
      }
      v19 = *(_QWORD *)(v7 + 96);
      if ( v19 == 0 )
        goto LABEL_72;
      if ( *(_DWORD *)(v19 + 24) == 0 )
      {
LABEL_74:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
        return RootMotion_FinalIK_IKSolverFullBody__ApplyBendConstraints(v32);
      }
      a1 = *(_QWORD *)(v19 + 32);
      if ( a1 == 0 )
        goto LABEL_72;
      a1 = RootMotion_FinalIK_FBIKChain__SolveTrigonometric(
             a1,
             v7,
             0,
             *(double *)&a2,
             *(double *)&a3,
             *(double *)&a4,
             a5,
             a6,
             a7);
      if ( *(_BYTE *)(v7 + 136) != 0 )
      {
        v20 = *(_QWORD *)(v7 + 96);
        if ( v20 == 0 )
          goto LABEL_72;
        if ( *(_DWORD *)(v20 + 24) == 0 )
          goto LABEL_74;
        a1 = *(_QWORD *)(v20 + 32);
        if ( a1 == 0 )
          goto LABEL_72;
        a1 = RootMotion_FinalIK_FBIKChain__Stage1(a1, v7, a2, a3, a4);
        v21 = *(_QWORD *)(v7 + 104);
        if ( v21 == 0 )
          goto LABEL_72;
        v22 = 0;
        while ( 1 )
        {
          v23 = *(_DWORD *)(v21 + 24);
          if ( (int)v22 >= (int)v23 )
            break;
          if ( v22 >= v23 )
            goto LABEL_74;
          a1 = *(_QWORD *)(v21 + 8LL * (int)v22 + 32);
          if ( a1 != 0 )
          {
            if ( *(_BYTE *)(a1 + 80) == 0 )
            {
              a1 = RootMotion_FinalIK_IKEffector__Update(a1, v7);
              v21 = *(_QWORD *)(v7 + 104);
            }
            ++v22;
            if ( v21 != 0 )
              continue;
          }
          goto LABEL_72;
        }
        v24 = *(_QWORD *)(v7 + 96);
        if ( v24 == 0 )
          goto LABEL_72;
        if ( *(_DWORD *)(v24 + 24) == 0 )
          goto LABEL_74;
        a1 = *(_QWORD *)(v24 + 32);
        if ( a1 == 0 )
          goto LABEL_72;
        v25 = *(_QWORD *)(a1 + 48);
        if ( v25 == 0 )
          goto LABEL_72;
        if ( *(_DWORD *)(v25 + 24) == 0 )
          goto LABEL_74;
        if ( *(_QWORD *)(v25 + 32) == 0 )
          goto LABEL_72;
        a1 = RootMotion_FinalIK_FBIKChain__Stage2((_QWORD *)a1, v7);
      }
      v26 = *(_QWORD *)(v7 + 168);
      if ( v26 != 0 )
        a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v26 + 24))(
               *(_QWORD *)(v26 + 64),
               i,
               *(_QWORD *)(v26 + 40));
    }
  }
  v27 = *(_QWORD *)(v7 + 176);
  if ( v27 != 0 )
    a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v27 + 24))(*(_QWORD *)(v27 + 64), *(_QWORD *)(v27 + 40));
  v28 = *(_QWORD *)(v7 + 104);
  if ( v28 != 0 )
  {
    v29 = 0;
    while ( 1 )
    {
      v30 = *(_DWORD *)(v28 + 24);
      if ( (int)v29 >= (int)v30 )
        break;
      if ( v29 >= v30 )
        goto LABEL_74;
      a1 = *(_QWORD *)(v28 + 8LL * (int)v29 + 32);
      if ( a1 != 0 )
      {
        if ( *(_BYTE *)(a1 + 80) != 0 )
        {
          a1 = RootMotion_FinalIK_IKEffector__Update(a1, v7);
          v28 = *(_QWORD *)(v7 + 104);
        }
        ++v29;
        if ( v28 != 0 )
          continue;
      }
      goto LABEL_72;
    }
  }
  else
  {
LABEL_72:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(a1);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 536LL))(v7, *(_QWORD *)(*(_QWORD *)v7 + 544LL));
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: protected virtual void ApplyBendConstraints()
// RVA 0x2EBA804-0x2EBA83C
__int64 __fastcall RootMotion_FinalIK_IKSolverFullBody__ApplyBendConstraints(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        long double a5,
        long double a6,
        long double a7)
{
  __int64 v7; // x8
  __int64 v8; // x1
  __int64 v9; // x0
  __int64 v11; // x0

  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 == 0 )
  {
LABEL_5:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v7 + 24) != 0 )
  {
    v8 = a1;
    v9 = *(_QWORD *)(v7 + 32);
    if ( v9 != 0 )
      return RootMotion_FinalIK_FBIKChain__SolveTrigonometric(v9, v8, 1, a2, a3, a4, a5, a6, a7);
    goto LABEL_5;
  }
LABEL_6:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverFullBody__WritePose(v11);
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: protected virtual void WritePose()
// RVA 0x2EBA83C-0x2EBA920
void __fastcall RootMotion_FinalIK_IKSolverFullBody__WritePose(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x8
  __int64 v17; // x20
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  int v22; // w9
  __int64 v23; // x0
  __int64 v24; // x0

  if ( *(float *)(result + 32) <= 0.0 )
    return;
  v8 = result;
  if ( *(int *)(result + 88) >= 1 )
  {
    v9 = *(_QWORD *)(result + 112);
    if ( v9 == 0 )
      goto LABEL_17;
    result = RootMotion_FinalIK_IKMappingSpine__WritePose(v9, v8, 0, a4, a5, a6, a7, a8);
    v16 = *(_QWORD *)(v8 + 120);
    if ( v16 == 0 )
      goto LABEL_17;
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_DWORD *)(v16 + 24);
      if ( (int)v17 >= v18 )
        break;
      if ( (unsigned int)v17 >= v18 )
      {
LABEL_19:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        RootMotion_FinalIK_IKSolverFullBody___ctor(v24);
        return;
      }
      v19 = *(_QWORD *)(v16 + 8 * v17 + 32);
      if ( v19 != 0 )
      {
        result = RootMotion_FinalIK_IKMappingBone__WritePose(v19, 0, v10, v11, v12, v13, v14, v15);
        v16 = *(_QWORD *)(v8 + 120);
        ++v17;
        if ( v16 != 0 )
          continue;
      }
      goto LABEL_17;
    }
  }
  v20 = *(_QWORD *)(v8 + 128);
  if ( v20 == 0 )
  {
LABEL_17:
    ((void (*)(void))unk_2D83BE0)();
    return;
  }
  v21 = 0;
  while ( 1 )
  {
    v22 = *(_DWORD *)(v20 + 24);
    if ( (int)v21 >= v22 )
      break;
    if ( (unsigned int)v21 >= v22 )
      goto LABEL_19;
    v23 = *(_QWORD *)(v20 + 8 * v21 + 32);
    if ( v23 != 0 )
    {
      result = RootMotion_FinalIK_IKMappingLimb__WritePose(v23, v8, *(_DWORD *)(v8 + 88) > 0);
      v20 = *(_QWORD *)(v8 + 128);
      ++v21;
      if ( v20 != 0 )
        continue;
    }
    goto LABEL_17;
  }
}


// ===== RootMotion.FinalIK.IKSolverFullBody :: public void .ctor()
// RVA 0x2EBA920-0x2EBAA78
void __fastcall RootMotion_FinalIK_IKSolverFullBody___ctor(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20

  if ( (byte_6E343DF[306] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FBIKChain___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKEffector___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingBone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingLimb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKMappingSpine_TypeInfo);
    byte_6E343DF[306] = 1;
  }
  v2 = M_RootMotion_FinalIK_FBIKChain___TypeInfo;
  *(_DWORD *)(a1 + 88) = 4;
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_RootMotion_FinalIK_IKEffector___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  v3 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKMappingSpine_TypeInfo);
  RootMotion_FinalIK_IKMappingSpine___ctor(v3);
  *(_QWORD *)(a1 + 112) = v3;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 112, v3);
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_RootMotion_FinalIK_IKMappingBone___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  *(_QWORD *)(a1 + 128) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_RootMotion_FinalIK_IKMappingLimb___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 128);
  *(_BYTE *)(a1 + 136) = 1;
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  JUMPOUT(0x5238978);
}


