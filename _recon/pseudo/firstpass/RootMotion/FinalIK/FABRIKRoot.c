// ===== RootMotion.FinalIK.FABRIKRoot :: protected override void OpenUserManual()
// RVA 0x2EA1B7C-0x2EA1BE4
void RootMotion_FinalIK_FABRIKRoot__OpenUserManual()
{
  if ( (byte_6E343DF[180] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page7_html);
    byte_6E343DF[180] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIKRoot :: protected override void OpenScriptReference()
// RVA 0x2EA1BE4-0x2EA1C4C
void RootMotion_FinalIK_FABRIKRoot__OpenScriptReference()
{
  if ( (byte_6E343DF[181] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_5);
    byte_6E343DF[181] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIKRoot :: private void SupportGroup()
// RVA 0x2EA1C4C-0x2EA1CB4
void RootMotion_FinalIK_FABRIKRoot__SupportGroup()
{
  if ( (byte_6E343DF[182] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[182] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIKRoot :: private void ASThread()
// RVA 0x2EA1CB4-0x2EA1D1C
void RootMotion_FinalIK_FABRIKRoot__ASThread()
{
  if ( (byte_6E343DF[183] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[183] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIKRoot :: public override IKSolver GetIKSolver()
// RVA 0x2EA1D1C-0x2EA1D24
__int64 __fastcall RootMotion_FinalIK_FABRIKRoot__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.FABRIKRoot :: public void .ctor()
// RVA 0x2EA1D24-0x2EA1D90
__int64 __fastcall RootMotion_FinalIK_FABRIKRoot___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[184] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverFABRIKRoot_TypeInfo);
    byte_6E343DF[184] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverFABRIKRoot_TypeInfo);
  RootMotion_FinalIK_IKSolverFABRIKRoot___ctor(v2, 0);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


