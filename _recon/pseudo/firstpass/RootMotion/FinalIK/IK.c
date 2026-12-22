// ===== RootMotion.FinalIK.IK :: protected void .ctor()
// RVA 0x2EA1538-0x2EA1540
__int64 __fastcall RootMotion_FinalIK_IK___ctor(__int64 a1)
{
  return RootMotion_SolverManager___ctor(a1, 0);
}


// ===== RootMotion.FinalIK.IK :: protected override void UpdateSolver()
// RVA 0x2EA287C-0x2EA28F4
__int64 __fastcall RootMotion_FinalIK_IK__UpdateSolver(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( v2 == 0 )
    goto LABEL_9;
  if ( *(_BYTE *)(v2 + 36) == 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 384LL));
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( result == 0 )
  {
LABEL_9:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IK__InitiateSolver(v5);
  }
  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    if ( v4 != 0 )
      return RootMotion_FinalIK_IKSolver__Update(v4, 0);
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.FinalIK.IK :: protected override void InitiateSolver()
// RVA 0x2EA28F4-0x2EA2964
__int64 __fastcall RootMotion_FinalIK_IK__InitiateSolver(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 36) != 0 )
      return result;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 != 0 )
      return RootMotion_FinalIK_IKSolver__Initiate(v3, v4, 0);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IK__FixTransforms(v5);
}


// ===== RootMotion.FinalIK.IK :: protected override void FixTransforms()
// RVA 0x2EA2964-0x2EA29B4
__int64 __fastcall RootMotion_FinalIK_IK__FixTransforms(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( result == 0 )
  {
LABEL_6:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKExecutionOrder__get_animatePhysics(v4);
  }
  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 440LL))(
               v3,
               *(_QWORD *)(*(_QWORD *)v3 + 448LL));
    goto LABEL_6;
  }
  return result;
}


