// ===== RootMotion.FinalIK.ArmIK :: protected override void OpenUserManual()
// RVA 0x2EA1540-0x2EA15A8
void RootMotion_FinalIK_ArmIK__OpenUserManual()
{
  if ( (byte_6E343DF[165] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page2_html);
    byte_6E343DF[165] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.ArmIK :: protected override void OpenScriptReference()
// RVA 0x2EA15A8-0x2EA1610
void RootMotion_FinalIK_ArmIK__OpenScriptReference()
{
  if ( (byte_6E343DF[166] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_1);
    byte_6E343DF[166] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.ArmIK :: private void SupportGroup()
// RVA 0x2EA1610-0x2EA1678
void RootMotion_FinalIK_ArmIK__SupportGroup()
{
  if ( (byte_6E343DF[167] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[167] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.ArmIK :: private void ASThread()
// RVA 0x2EA1678-0x2EA16E0
void RootMotion_FinalIK_ArmIK__ASThread()
{
  if ( (byte_6E343DF[168] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[168] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.ArmIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA16E0-0x2EA16E8
__int64 __fastcall RootMotion_FinalIK_ArmIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.ArmIK :: public void .ctor()
// RVA 0x2EA16E8-0x2EA1754
__int64 __fastcall RootMotion_FinalIK_ArmIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[169] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverArm_TypeInfo);
    byte_6E343DF[169] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverArm_TypeInfo);
  RootMotion_FinalIK_IKSolverArm___ctor(v2, 0);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


