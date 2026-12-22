// ===== RootMotion.FinalIK.ConstraintPosition :: public override void UpdateConstraint()
// RVA 0x2E960A8-0x2E96144
void __fastcall RootMotion_FinalIK_ConstraintPosition__UpdateConstraint(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x0

  if ( *(float *)(a1 + 24) > 0.0 )
  {
    RootMotion_FinalIK_Constraint__get_isValid();
    if ( (v2 & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 16) != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 16), 0);
        JUMPOUT(0x630131C);
      }
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_ConstraintPosition___ctor(v3);
    }
  }
}


// ===== RootMotion.FinalIK.ConstraintPosition :: public void .ctor()
// RVA 0x2E96144-0x2E9614C
void RootMotion_FinalIK_ConstraintPosition___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.ConstraintPosition :: public void .ctor(Transform transform)
// RVA 0x2E9614C-0x2E9617C
void __fastcall RootMotion_FinalIK_ConstraintPosition___ctor_0(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


