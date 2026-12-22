// ===== RootMotion.FinalIK.LimbIK :: protected override void OpenUserManual()
// RVA 0x2EA2E0C-0x2EA2E74
void RootMotion_FinalIK_LimbIK__OpenUserManual()
{
  if ( (byte_6E343DF[201] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page12_html);
    byte_6E343DF[201] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LimbIK :: protected override void OpenScriptReference()
// RVA 0x2EA2E74-0x2EA2EDC
void RootMotion_FinalIK_LimbIK__OpenScriptReference()
{
  if ( (byte_6E343DF[202] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_16);
    byte_6E343DF[202] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LimbIK :: private void SupportGroup()
// RVA 0x2EA2EDC-0x2EA2F44
void RootMotion_FinalIK_LimbIK__SupportGroup()
{
  if ( (byte_6E343DF[203] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[203] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LimbIK :: private void ASThread()
// RVA 0x2EA2F44-0x2EA2FAC
void RootMotion_FinalIK_LimbIK__ASThread()
{
  if ( (byte_6E343DF[204] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[204] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LimbIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA2FAC-0x2EA2FB4
__int64 __fastcall RootMotion_FinalIK_LimbIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.LimbIK :: public void .ctor()
// RVA 0x2EA2FB4-0x2EA3020
__int64 __fastcall RootMotion_FinalIK_LimbIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[205] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
    byte_6E343DF[205] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLimb_TypeInfo);
  RootMotion_FinalIK_IKSolverLimb___ctor(v2);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


