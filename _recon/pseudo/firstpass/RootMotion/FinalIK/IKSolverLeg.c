// ===== RootMotion.FinalIK.IKSolverLeg :: public override bool IsValid(ref string message)
// RVA 0x2EBE518-0x2EBE8B4
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__IsValid(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x1
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x8
  __int64 v21; // x22
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x22
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x9
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E343DF[319] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_the_LegIK_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Please_assign_all_bone_slots_of_the_Leg_IK_solver_);
    byte_6E343DF[319] = 1;
  }
  v4 = a1[14];
  if ( v4 == 0 )
    goto LABEL_55;
  v5 = *(_QWORD *)(v4 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
    goto LABEL_23;
  v6 = a1[15];
  if ( v6 == 0 )
    goto LABEL_55;
  v7 = *(_QWORD *)(v6 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
    goto LABEL_23;
  v8 = a1[16];
  if ( v8 == 0 )
    goto LABEL_55;
  v9 = *(_QWORD *)(v8 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
    goto LABEL_23;
  v10 = a1[17];
  if ( v10 == 0 )
    goto LABEL_55;
  v11 = *(_QWORD *)(v10 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
    goto LABEL_23;
  v12 = a1[18];
  if ( v12 == 0 )
    goto LABEL_55;
  v13 = *(_QWORD *)(v12 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
  {
LABEL_23:
    v14 = StringLiteral_Please_assign_all_bone_slots_of_the_Leg_IK_solver_;
LABEL_24:
    *a2 = v14;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    return 0;
  }
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 5);
  v17 = a1[14];
  if ( v17 == 0 )
    goto LABEL_55;
  v18 = v16;
  if ( v16 == 0 )
    goto LABEL_55;
  v19 = *(_QWORD *)(v17 + 16);
  if ( v19 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
    if ( v16 == 0 )
      goto LABEL_57;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_56;
  *(_QWORD *)(v18 + 32) = v19;
  v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v19);
  v20 = a1[15];
  if ( v20 == 0 )
    goto LABEL_55;
  v21 = *(_QWORD *)(v20 + 16);
  if ( v21 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v16 == 0 )
      goto LABEL_57;
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_56;
  *(_QWORD *)(v18 + 40) = v21;
  v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v21);
  v22 = a1[16];
  if ( v22 == 0 )
    goto LABEL_55;
  v23 = *(_QWORD *)(v22 + 16);
  if ( v23 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v16 == 0 )
      goto LABEL_57;
  }
  if ( *(_DWORD *)(v18 + 24) <= 2u )
    goto LABEL_56;
  *(_QWORD *)(v18 + 48) = v23;
  v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v23);
  v24 = a1[17];
  if ( v24 == 0 )
    goto LABEL_55;
  v25 = *(_QWORD *)(v24 + 16);
  if ( v25 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v16 == 0 )
      goto LABEL_57;
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_56;
  *(_QWORD *)(v18 + 56) = v25;
  v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 56, v25);
  v26 = a1[18];
  if ( v26 == 0 )
    goto LABEL_55;
  a1 = *(_QWORD **)(v26 + 16);
  if ( a1 != nullptr )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v16 == 0 )
      goto LABEL_57;
  }
  if ( *(_DWORD *)(v18 + 24) > 4u )
  {
    *(_QWORD *)(v18 + 64) = a1;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v18 + 64, a1);
    v27 = RootMotion_Hierarchy__ContainsDuplicate(v18);
    a1 = (_QWORD *)v27;
    if ( v27 != 0 )
    {
      v28 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v27 + 304LL) < (unsigned int)v28
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 200LL) + 8 * v28 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        goto LABEL_58;
      }
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) == 0 )
      return 1;
    if ( a1 != nullptr )
    {
      v29 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v29,
              StringLiteral__is_represented_multiple_times_in_the_LegIK_,
              0);
      goto LABEL_24;
    }
LABEL_55:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_56:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_57:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
LABEL_58:
  v31 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a1);
  return RootMotion_FinalIK_IKSolverLeg__SetRotationWeight(v31);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public void SetRotationWeight(float weight)
// RVA 0x2EBE8B4-0x2EBE8BC
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__SetRotationWeight(__int64 result, float a2)
{
  *(float *)(result + 88) = a2;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public bool SetChain(Transform pelvis, Transform thigh, Transform calf, Transform foot, Transform toe, Transform root)
// RVA 0x2EBE8BC-0x2EBE96C
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__SetChain(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v25; // x0

  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 == 0 )
    goto LABEL_7;
  *(_QWORD *)(v8 + 16) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 16);
  v14 = *(_QWORD *)(a1 + 120);
  if ( v14 == 0 )
    goto LABEL_7;
  *(_QWORD *)(v14 + 16) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 16, a3);
  v15 = *(_QWORD *)(a1 + 128);
  if ( v15 == 0 )
    goto LABEL_7;
  *(_QWORD *)(v15 + 16) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 16, a4);
  v16 = *(_QWORD *)(a1 + 136);
  if ( v16 != 0
    && (*(_QWORD *)(v16 + 16) = a5,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 16, a5),
        (v17 = *(_QWORD *)(a1 + 144)) != 0) )
  {
    *(_QWORD *)(v17 + 16) = a6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 16, a6);
    RootMotion_FinalIK_IKSolver__Initiate(a1, a7, v18, v19, v20, v21, v22, v23);
    return *(unsigned __int8 *)(a1 + 36);
  }
  else
  {
LABEL_7:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverLeg__GetPoints(v25);
  }
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EBE96C-0x2EBEAEC
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__GetPoints(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (byte_6E343DF[320] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Point___TypeInfo);
    byte_6E343DF[320] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolver_Point___TypeInfo, 5);
  if ( v2 == 0 )
    goto LABEL_22;
  v3 = a1[14];
  v4 = v2;
  if ( v3 == 0
    || (v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[14], *(_QWORD *)(*(_QWORD *)v2 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) != 0 )
    {
      *(_QWORD *)(v4 + 32) = v3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v3);
      v6 = a1[15];
      if ( v6 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[15], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
        if ( v5 == 0 )
          goto LABEL_21;
      }
      if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v4 + 40) = v6;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, v6);
        v7 = a1[16];
        if ( v7 != 0 )
        {
          v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[16], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
          if ( v5 == 0 )
            goto LABEL_21;
        }
        if ( *(_DWORD *)(v4 + 24) > 2u )
        {
          *(_QWORD *)(v4 + 48) = v7;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v7);
          v8 = a1[17];
          if ( v8 != 0 )
          {
            v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[17], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
            if ( v5 == 0 )
              goto LABEL_21;
          }
          if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v4 + 56) = v8;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 56, v8);
            v9 = a1[18];
            if ( v9 != 0 )
            {
              v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
              if ( v5 == 0 )
                goto LABEL_21;
            }
            if ( *(_DWORD *)(v4 + 24) > 4u )
            {
              *(_QWORD *)(v4 + 64) = v9;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 64, v9);
              return v4;
            }
          }
        }
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_21:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
LABEL_22:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return RootMotion_FinalIK_IKSolverLeg__GetPoint(v12);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EBEAEC-0x2EBEC4C
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__GetPoint(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x8
  _QWORD *v5; // x23
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x8
  _QWORD *v14; // x19
  __int64 v15; // t1
  __int64 v16; // x21
  char v17; // w8
  __int64 result; // x0
  __int64 v19; // x0

  if ( (byte_6E343DF[321] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[321] = 1;
  }
  v5 = a1 + 14;
  v4 = a1[14];
  if ( v4 != 0 )
  {
    v6 = *(_QWORD *)(v4 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, a2, 0) & 1) != 0 )
      return *v5;
    v5 = a1 + 15;
    v7 = a1[15];
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0) & 1) != 0 )
        return *v5;
      v5 = a1 + 16;
      v9 = a1[16];
      if ( v9 != 0 )
      {
        v10 = *(_QWORD *)(v9 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v10, a2, 0) & 1) != 0 )
          return *v5;
        v5 = a1 + 17;
        v11 = a1[17];
        if ( v11 != 0 )
        {
          v12 = *(_QWORD *)(v11 + 16);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a2, 0) & 1) != 0 )
            return *v5;
          v15 = a1[18];
          v14 = a1 + 18;
          v13 = v15;
          if ( v15 != 0 )
          {
            v16 = *(_QWORD *)(v13 + 16);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v16, a2, 0);
            result = 0;
            v5 = v14;
            if ( (v17 & 1) != 0 )
              return *v5;
            return result;
          }
        }
      }
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLeg__StoreDefaultLocalState(v19);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public override void StoreDefaultLocalState()
// RVA 0x2EBEC4C-0x2EBEC8C
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__StoreDefaultLocalState(_QWORD *a1)
{
  __int64 v2; // x0

  if ( a1[15] != 0 )
  {
    ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
    if ( a1[16] != 0 )
    {
      ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
      if ( a1[17] != 0 )
      {
        ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
        if ( a1[18] != 0 )
          JUMPOUT(0x2EB1F10);
      }
    }
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLeg__FixTransforms(v2);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public override void FixTransforms()
// RVA 0x2EBEC8C-0x2EBECDC
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__FixTransforms(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x0

  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v1 = (_QWORD *)result;
    if ( *(_QWORD *)(result + 120) != 0 )
    {
      ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
      if ( v1[16] != 0 )
      {
        ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
        if ( v1[17] != 0 )
        {
          ((void (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
          if ( v1[18] != 0 )
            JUMPOUT(0x2EB1F54);
        }
      }
    }
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverLeg__OnInitiate(v2);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLeg :: protected override void OnInitiate()
// RVA 0x2EBECDC-0x2EBED34
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__OnInitiate(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x8
  int v6; // s1
  int v7; // s2
  __int64 v8; // x0
  int v9; // s1
  __int64 v10; // x0
  int v11; // s2
  int v12; // s3

  v1 = *(_QWORD *)(a1 + 144);
  if ( v1 != 0
    && (v3 = *(_QWORD *)(v1 + 16)) != 0
    && (v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
        v5 = *(_QWORD *)(a1 + 144),
        *(float *)(a1 + 20) = v4,
        *(_DWORD *)(a1 + 24) = v6,
        *(_DWORD *)(a1 + 28) = v7,
        v5 != 0)
    && (v8 = *(_QWORD *)(v5 + 16)) != 0 )
  {
    *(float *)(a1 + 92) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v8, 0);
    *(_DWORD *)(a1 + 96) = v9;
    v10 = a1;
    *(_DWORD *)(a1 + 100) = v11;
    *(_DWORD *)(a1 + 104) = v12;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return RootMotion_FinalIK_IKSolverLeg__Read(v10);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: private void Read()
// RVA 0x2EBED34-0x2EBF02C
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__Read(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v4; // x8
  __int64 v5; // x8
  int v6; // s0
  __int64 v7; // x0
  _DWORD *v8; // x20
  __int64 v9; // x0
  int v10; // s0
  int v11; // s1
  int v12; // s2
  __int64 v13; // x8
  __int64 v14; // x0
  _DWORD *v15; // x20
  int v16; // s0
  int v17; // s1
  int v18; // s2
  __int64 v19; // x8
  __int64 v20; // x0
  _DWORD *v21; // x20
  int v22; // s0
  int v23; // s1
  int v24; // s2
  __int64 v25; // x8
  __int64 v26; // x0
  _DWORD *v27; // x20
  int v28; // s0
  int v29; // s1
  int v30; // s2
  __int64 v31; // x8
  __int64 v32; // x0
  _DWORD *v33; // x20
  int v34; // s0
  int v35; // s1
  int v36; // s2
  __int64 v37; // x8
  __int64 v38; // x0
  _DWORD *v39; // x20
  int v40; // s0
  int v41; // s1
  int v42; // s2
  __int64 v43; // x0
  _DWORD *v44; // x20
  int v45; // s0
  int v46; // s1
  int v47; // s2
  int v48; // s3
  __int64 v49; // x8
  __int64 v50; // x0
  _DWORD *v51; // x20
  int v52; // s0
  int v53; // s1
  int v54; // s2
  int v55; // s3
  __int64 v56; // x8
  __int64 v57; // x0
  _DWORD *v58; // x20
  int v59; // s0
  int v60; // s1
  int v61; // s2
  int v62; // s3
  __int64 v63; // x8
  __int64 v64; // x0
  _DWORD *v65; // x20
  int v66; // s0
  int v67; // s1
  int v68; // s2
  int v69; // s3
  __int64 v70; // x8
  __int64 v71; // x0
  _DWORD *v72; // x20
  int v73; // s0
  int v74; // s1
  int v75; // s2
  int v76; // s3
  __int64 v77; // x8
  __int64 v78; // x0
  _DWORD *v79; // x20
  int v80; // s0
  int v81; // s1
  int v82; // s2
  int v83; // s3
  __int64 v84; // x0
  __int64 v86; // x0

  v1 = *(_QWORD *)(a1 + 152);
  if ( v1 == 0 )
    goto LABEL_52;
  v2 = *(_QWORD *)(a1 + 20);
  *(_DWORD *)(v1 + 128) = *(_DWORD *)(a1 + 28);
  *(_QWORD *)(v1 + 120) = v2;
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 == 0 )
    goto LABEL_52;
  *(_DWORD *)(v4 + 80) = *(_DWORD *)(a1 + 32);
  *(_OWORD *)(v4 + 132) = *(_OWORD *)(a1 + 92);
  v5 = *(_QWORD *)(a1 + 152);
  if ( v5 == 0 )
    goto LABEL_52;
  v6 = *(_DWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 80);
  *(_DWORD *)(v5 + 84) = v6;
  if ( v7 == 0 )
    goto LABEL_52;
  v8 = *(_DWORD **)(a1 + 176);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
  if ( v8 == nullptr )
    goto LABEL_52;
  if ( v8[6] == 0 )
    goto LABEL_53;
  v8[8] = v10;
  v8[9] = v11;
  v8[10] = v12;
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 == 0 )
    goto LABEL_52;
  v14 = *(_QWORD *)(v13 + 16);
  if ( v14 == 0 )
    goto LABEL_52;
  v15 = *(_DWORD **)(a1 + 176);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
  if ( v15 == nullptr )
    goto LABEL_52;
  if ( (v15[6] & 0xFFFFFFFE) == 0 )
    goto LABEL_53;
  v15[11] = v16;
  v15[12] = v17;
  v15[13] = v18;
  v19 = *(_QWORD *)(a1 + 120);
  if ( v19 == 0 )
    goto LABEL_52;
  v20 = *(_QWORD *)(v19 + 16);
  if ( v20 == 0 )
    goto LABEL_52;
  v21 = *(_DWORD **)(a1 + 176);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
  if ( v21 == nullptr )
    goto LABEL_52;
  if ( v21[6] <= 2u )
    goto LABEL_53;
  v21[14] = v22;
  v21[15] = v23;
  v21[16] = v24;
  v25 = *(_QWORD *)(a1 + 128);
  if ( v25 == 0 )
    goto LABEL_52;
  v26 = *(_QWORD *)(v25 + 16);
  if ( v26 == 0 )
    goto LABEL_52;
  v27 = *(_DWORD **)(a1 + 176);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
  if ( v27 == nullptr )
    goto LABEL_52;
  if ( (v27[6] & 0xFFFFFFFC) == 0 )
    goto LABEL_53;
  v27[17] = v28;
  v27[18] = v29;
  v27[19] = v30;
  v31 = *(_QWORD *)(a1 + 136);
  if ( v31 == 0 )
    goto LABEL_52;
  v32 = *(_QWORD *)(v31 + 16);
  if ( v32 == 0 )
    goto LABEL_52;
  v33 = *(_DWORD **)(a1 + 176);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
  if ( v33 == nullptr )
    goto LABEL_52;
  if ( v33[6] <= 4u )
    goto LABEL_53;
  v33[20] = v34;
  v33[21] = v35;
  v33[22] = v36;
  v37 = *(_QWORD *)(a1 + 144);
  if ( v37 == 0 )
    goto LABEL_52;
  v38 = *(_QWORD *)(v37 + 16);
  if ( v38 == 0 )
    goto LABEL_52;
  v39 = *(_DWORD **)(a1 + 176);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
  if ( v39 == nullptr )
    goto LABEL_52;
  if ( v39[6] <= 5u )
    goto LABEL_53;
  v39[23] = v40;
  v39[24] = v41;
  v39[25] = v42;
  v43 = *(_QWORD *)(a1 + 80);
  if ( v43 == 0 )
    goto LABEL_52;
  v44 = *(_DWORD **)(a1 + 184);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v43, 0);
  if ( v44 == nullptr )
    goto LABEL_52;
  if ( v44[6] == 0 )
    goto LABEL_53;
  v44[8] = v45;
  v44[9] = v46;
  v44[10] = v47;
  v44[11] = v48;
  v49 = *(_QWORD *)(a1 + 112);
  if ( v49 == 0 )
    goto LABEL_52;
  v50 = *(_QWORD *)(v49 + 16);
  if ( v50 == 0 )
    goto LABEL_52;
  v51 = *(_DWORD **)(a1 + 184);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v50, 0);
  if ( v51 == nullptr )
    goto LABEL_52;
  if ( (v51[6] & 0xFFFFFFFE) == 0 )
    goto LABEL_53;
  v51[12] = v52;
  v51[13] = v53;
  v51[14] = v54;
  v51[15] = v55;
  v56 = *(_QWORD *)(a1 + 120);
  if ( v56 == 0 )
    goto LABEL_52;
  v57 = *(_QWORD *)(v56 + 16);
  if ( v57 == 0 )
    goto LABEL_52;
  v58 = *(_DWORD **)(a1 + 184);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v57, 0);
  if ( v58 == nullptr )
    goto LABEL_52;
  if ( v58[6] <= 2u )
    goto LABEL_53;
  v58[16] = v59;
  v58[17] = v60;
  v58[18] = v61;
  v58[19] = v62;
  v63 = *(_QWORD *)(a1 + 128);
  if ( v63 == 0 )
    goto LABEL_52;
  v64 = *(_QWORD *)(v63 + 16);
  if ( v64 == 0 )
    goto LABEL_52;
  v65 = *(_DWORD **)(a1 + 184);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v64, 0);
  if ( v65 == nullptr )
    goto LABEL_52;
  if ( (v65[6] & 0xFFFFFFFC) == 0 )
    goto LABEL_53;
  v65[20] = v66;
  v65[21] = v67;
  v65[22] = v68;
  v65[23] = v69;
  v70 = *(_QWORD *)(a1 + 136);
  if ( v70 == 0 )
    goto LABEL_52;
  v71 = *(_QWORD *)(v70 + 16);
  if ( v71 == 0 )
    goto LABEL_52;
  v72 = *(_DWORD **)(a1 + 184);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v71, 0);
  if ( v72 == nullptr )
    goto LABEL_52;
  if ( v72[6] > 4u )
  {
    v72[24] = v73;
    v72[25] = v74;
    v72[26] = v75;
    v72[27] = v76;
    v77 = *(_QWORD *)(a1 + 144);
    if ( v77 == 0
      || (v78 = *(_QWORD *)(v77 + 16)) == 0
      || (v79 = *(_DWORD **)(a1 + 184),
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v78, 0),
          v79 == nullptr) )
    {
LABEL_52:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_53;
    }
    if ( v79[6] > 5u )
    {
      v79[28] = v80;
      v79[29] = v81;
      v79[30] = v82;
      v79[31] = v83;
      v84 = *(_QWORD *)(a1 + 152);
      if ( v84 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))RootMotion_FinalIK_IKSolverVR_BodyPart__Read)(
                 v84,
                 *(_QWORD *)(a1 + 176),
                 *(_QWORD *)(a1 + 184),
                 0,
                 0,
                 0,
                 1,
                 1);
      goto LABEL_52;
    }
  }
LABEL_53:
  v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
  return RootMotion_FinalIK_IKSolverLeg__OnUpdate(v86);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: protected override void OnUpdate()
// RVA 0x2EBF02C-0x2EBF04C
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__OnUpdate(__int64 a1)
{
  RootMotion_FinalIK_IKSolverLeg__Read(a1);
  RootMotion_FinalIK_IKSolverLeg__Solve(a1);
  return RootMotion_FinalIK_IKSolverLeg__Write(a1);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: private void Solve()
// RVA 0x2EBF04C-0x2EBF0DC
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__Solve(float32x2_t *a1)
{
  float32x2_t *v1; // x8
  float v3; // s1
  unsigned __int64 v4; // x0
  unsigned __int64 v5; // x0
  unsigned __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 v9; // x0

  v1 = (float32x2_t *)a1[19].n64_u64[0];
  if ( v1 != nullptr )
  {
    v3 = v1[21].n64_f32[0] + a1[21].n64_f32[0];
    v1[20].n64_u64[0] = vadd_f32(v1[20], a1[20]).n64_u64[0];
    v1[21].n64_f32[0] = v3;
    v4 = a1[19].n64_u64[0];
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(unsigned __int64, _QWORD, float))(*(_QWORD *)v4 + 392LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)v4 + 400LL),
        1.0);
      v5 = a1[19].n64_u64[0];
      if ( v5 != 0 )
      {
        (*(void (__fastcall **)(unsigned __int64, _QWORD, float))(*(_QWORD *)v5 + 424LL))(
          v5,
          *(_QWORD *)(*(_QWORD *)v5 + 432LL),
          1.0);
        v6 = a1[19].n64_u64[0];
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))RootMotion_FinalIK_IKSolverVR_Leg__Solve)(v6, 1, 0);
          v7 = a1[19].n64_u64[0];
          if ( v7 != 0 )
            return (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v7 + 440LL))(
                     v7,
                     *(_QWORD *)(*(_QWORD *)v7 + 448LL));
        }
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLeg__Write(v9);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: private void Write()
// RVA 0x2EBF0DC-0x2EBF244
__int64 __fastcall RootMotion_FinalIK_IKSolverLeg__Write(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x9
  __int64 v20; // x8
  __int64 v21; // x0

  v2 = a1[19];
  if ( v2 == 0 )
    goto LABEL_26;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD))(*(_QWORD *)v2 + 408LL))(
         v2,
         a1 + 22,
         a1 + 23,
         *(_QWORD *)(*(_QWORD *)v2 + 416LL));
  v4 = a1[15];
  if ( v4 == 0 )
    goto LABEL_26;
  v5 = a1[23];
  if ( v5 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v5 + 24) <= 2u )
    goto LABEL_27;
  v6 = *(_QWORD *)(v4 + 16);
  if ( v6 == 0 )
    goto LABEL_26;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
         v6,
         0,
         *(float *)(v5 + 64),
         *(float *)(v5 + 68),
         *(float *)(v5 + 72),
         *(float *)(v5 + 76));
  v7 = a1[16];
  if ( v7 == 0 )
    goto LABEL_26;
  v8 = a1[23];
  if ( v8 == 0 )
    goto LABEL_26;
  if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_27;
  v9 = *(_QWORD *)(v7 + 16);
  if ( v9 == 0 )
    goto LABEL_26;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
         v9,
         0,
         *(float *)(v8 + 80),
         *(float *)(v8 + 84),
         *(float *)(v8 + 88),
         *(float *)(v8 + 92));
  v10 = a1[17];
  if ( v10 == 0 )
    goto LABEL_26;
  v11 = a1[23];
  if ( v11 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v11 + 24) <= 4u )
    goto LABEL_27;
  v12 = *(_QWORD *)(v10 + 16);
  if ( v12 == 0 )
    goto LABEL_26;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
         v12,
         0,
         *(float *)(v11 + 96),
         *(float *)(v11 + 100),
         *(float *)(v11 + 104),
         *(float *)(v11 + 108));
  v13 = a1[18];
  if ( v13 == 0 )
    goto LABEL_26;
  v14 = a1[23];
  if ( v14 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v14 + 24) > 5u )
  {
    v15 = *(_QWORD *)(v13 + 16);
    if ( v15 == 0 )
      goto LABEL_26;
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
           v15,
           0,
           *(float *)(v14 + 112),
           *(float *)(v14 + 116),
           *(float *)(v14 + 120),
           *(float *)(v14 + 124));
    v16 = a1[16];
    if ( v16 == 0 )
      goto LABEL_26;
    v17 = a1[22];
    if ( v17 == 0 )
      goto LABEL_26;
    if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_27;
    v18 = *(_QWORD *)(v16 + 16);
    if ( v18 == 0
      || (v3 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                 v18,
                 0,
                 *(float *)(v17 + 68),
                 *(float *)(v17 + 72),
                 *(float *)(v17 + 76)),
          (v19 = a1[17]) == 0)
      || (v20 = a1[22]) == 0 )
    {
LABEL_26:
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_27;
    }
    if ( *(_DWORD *)(v20 + 24) > 4u )
    {
      if ( *(_QWORD *)(v19 + 16) != 0 )
        JUMPOUT(0x630131C);
      goto LABEL_26;
    }
  }
LABEL_27:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return RootMotion_FinalIK_IKSolverLeg___ctor(v21);
}


// ===== RootMotion.FinalIK.IKSolverLeg :: public void .ctor()
// RVA 0x2EBF244-0x2EBF420
void __fastcall RootMotion_FinalIK_IKSolverLeg___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20

  if ( (byte_6E343DF[322] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Leg_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Point_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[322] = 1;
  }
  v2 = byte_6E343DF[5];
  *(_DWORD *)(a1 + 88) = 1065353216;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v3 = M_RootMotion_FinalIK_IKSolver_Point_TypeInfo;
  *(_OWORD *)(a1 + 92) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Point___ctor)();
  *(_QWORD *)(a1 + 112) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_Point_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Point___ctor)();
  *(_QWORD *)(a1 + 120) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_Point_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Point___ctor)();
  *(_QWORD *)(a1 + 128) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_Point_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Point___ctor)();
  *(_QWORD *)(a1 + 136) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_Point_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Point___ctor)();
  *(_QWORD *)(a1 + 144) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_Leg_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverVR_Leg___ctor)(v9, 0);
  *(_QWORD *)(a1 + 152) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v9);
  *(_QWORD *)(a1 + 176) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 6);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 176);
  *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 6);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  JUMPOUT(0x5238978);
}


