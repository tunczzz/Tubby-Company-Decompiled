// ===== RootMotion.FinalIK.ConstraintRotation :: public override void UpdateConstraint()
// RVA 0x2E96314-0x2E96390
void __fastcall RootMotion_FinalIK_ConstraintRotation__UpdateConstraint(__int64 a1)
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
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(a1 + 16), 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
        JUMPOUT(0x63014D8);
      }
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_ConstraintRotation___ctor(v3);
    }
  }
}


// ===== RootMotion.FinalIK.ConstraintRotation :: public void .ctor()
// RVA 0x2E96390-0x2E96398
void RootMotion_FinalIK_ConstraintRotation___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.ConstraintRotation :: public void .ctor(Transform transform)
// RVA 0x2E96398-0x2E963C8
void __fastcall RootMotion_FinalIK_ConstraintRotation___ctor_0(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


