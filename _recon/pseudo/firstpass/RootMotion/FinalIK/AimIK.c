// ===== RootMotion.FinalIK.AimIK :: protected override void OpenUserManual()
// RVA 0x2EA12BC-0x2EA1324
void RootMotion_FinalIK_AimIK__OpenUserManual()
{
  if ( (byte_6E343DF[159] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page1_html);
    byte_6E343DF[159] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.AimIK :: protected override void OpenScriptReference()
// RVA 0x2EA1324-0x2EA138C
void RootMotion_FinalIK_AimIK__OpenScriptReference()
{
  if ( (byte_6E343DF[160] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_0);
    byte_6E343DF[160] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.AimIK :: private void OpenSetupTutorial()
// RVA 0x2EA138C-0x2EA13F4
void RootMotion_FinalIK_AimIK__OpenSetupTutorial()
{
  if ( (byte_6E343DF[161] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_wT8fViZpLmQ);
    byte_6E343DF[161] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.AimIK :: private void SupportGroup()
// RVA 0x2EA13F4-0x2EA145C
void RootMotion_FinalIK_AimIK__SupportGroup()
{
  if ( (byte_6E343DF[162] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[162] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.AimIK :: private void ASThread()
// RVA 0x2EA145C-0x2EA14C4
void RootMotion_FinalIK_AimIK__ASThread()
{
  if ( (byte_6E343DF[163] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[163] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.AimIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA14C4-0x2EA14CC
__int64 __fastcall RootMotion_FinalIK_AimIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.AimIK :: public void .ctor()
// RVA 0x2EA14CC-0x2EA1538
__int64 __fastcall RootMotion_FinalIK_AimIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[164] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverAim_TypeInfo);
    byte_6E343DF[164] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverAim_TypeInfo);
  RootMotion_FinalIK_IKSolverAim___ctor(v2, 0);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


