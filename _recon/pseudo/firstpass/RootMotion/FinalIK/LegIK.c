// ===== RootMotion.FinalIK.LegIK :: protected override void OpenUserManual()
// RVA 0x2EA2BF8-0x2EA2C60
void RootMotion_FinalIK_LegIK__OpenUserManual()
{
  if ( (byte_6E343DF[196] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page11_html);
    byte_6E343DF[196] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LegIK :: protected override void OpenScriptReference()
// RVA 0x2EA2C60-0x2EA2CC8
void RootMotion_FinalIK_LegIK__OpenScriptReference()
{
  if ( (byte_6E343DF[197] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_15);
    byte_6E343DF[197] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LegIK :: private void SupportGroup()
// RVA 0x2EA2CC8-0x2EA2D30
void RootMotion_FinalIK_LegIK__SupportGroup()
{
  if ( (byte_6E343DF[198] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[198] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LegIK :: private void ASThread()
// RVA 0x2EA2D30-0x2EA2D98
void RootMotion_FinalIK_LegIK__ASThread()
{
  if ( (byte_6E343DF[199] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[199] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LegIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA2D98-0x2EA2DA0
__int64 __fastcall RootMotion_FinalIK_LegIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.LegIK :: public void .ctor()
// RVA 0x2EA2DA0-0x2EA2E0C
__int64 __fastcall RootMotion_FinalIK_LegIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[200] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLeg_TypeInfo);
    byte_6E343DF[200] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLeg_TypeInfo);
  RootMotion_FinalIK_IKSolverLeg___ctor(v2);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


