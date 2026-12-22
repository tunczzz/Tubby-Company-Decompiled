// ===== RootMotion.FinalIK.FABRIK :: protected override void OpenUserManual()
// RVA 0x2EA1968-0x2EA19D0
void RootMotion_FinalIK_FABRIK__OpenUserManual()
{
  if ( (byte_6E343DF[175] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page6_html);
    byte_6E343DF[175] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIK :: protected override void OpenScriptReference()
// RVA 0x2EA19D0-0x2EA1A38
void RootMotion_FinalIK_FABRIK__OpenScriptReference()
{
  if ( (byte_6E343DF[176] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_4);
    byte_6E343DF[176] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIK :: private void SupportGroup()
// RVA 0x2EA1A38-0x2EA1AA0
void RootMotion_FinalIK_FABRIK__SupportGroup()
{
  if ( (byte_6E343DF[177] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[177] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIK :: private void ASThread()
// RVA 0x2EA1AA0-0x2EA1B08
void RootMotion_FinalIK_FABRIK__ASThread()
{
  if ( (byte_6E343DF[178] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[178] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FABRIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA1B08-0x2EA1B10
__int64 __fastcall RootMotion_FinalIK_FABRIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.FABRIK :: public void .ctor()
// RVA 0x2EA1B10-0x2EA1B7C
__int64 __fastcall RootMotion_FinalIK_FABRIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[179] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverFABRIK_TypeInfo);
    byte_6E343DF[179] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverFABRIK_TypeInfo);
  RootMotion_FinalIK_IKSolverFABRIK___ctor(v2, 0);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


