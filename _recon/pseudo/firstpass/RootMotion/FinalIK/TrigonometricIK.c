// ===== RootMotion.FinalIK.TrigonometricIK :: protected override void OpenUserManual()
// RVA 0x2EA3234-0x2EA329C
void RootMotion_FinalIK_TrigonometricIK__OpenUserManual()
{
  if ( (byte_6E343DF[211] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page15_html);
    byte_6E343DF[211] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.TrigonometricIK :: protected override void OpenScriptReference()
// RVA 0x2EA329C-0x2EA3304
void RootMotion_FinalIK_TrigonometricIK__OpenScriptReference()
{
  if ( (byte_6E343DF[212] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_22);
    byte_6E343DF[212] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.TrigonometricIK :: private void SupportGroup()
// RVA 0x2EA3304-0x2EA336C
void RootMotion_FinalIK_TrigonometricIK__SupportGroup()
{
  if ( (byte_6E343DF[213] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[213] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.TrigonometricIK :: private void ASThread()
// RVA 0x2EA336C-0x2EA33D4
void RootMotion_FinalIK_TrigonometricIK__ASThread()
{
  if ( (byte_6E343DF[214] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[214] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.TrigonometricIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA33D4-0x2EA33DC
__int64 __fastcall RootMotion_FinalIK_TrigonometricIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.TrigonometricIK :: public void .ctor()
// RVA 0x2EA33DC-0x2EA3448
__int64 __fastcall RootMotion_FinalIK_TrigonometricIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[215] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverTrigonometric_TypeInfo);
    byte_6E343DF[215] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverTrigonometric_TypeInfo);
  RootMotion_FinalIK_IKSolverTrigonometric___ctor(v2);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


