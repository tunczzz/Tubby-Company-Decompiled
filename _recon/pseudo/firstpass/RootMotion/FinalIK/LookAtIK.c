// ===== RootMotion.FinalIK.LookAtIK :: protected override void OpenUserManual()
// RVA 0x2EA3020-0x2EA3088
void RootMotion_FinalIK_LookAtIK__OpenUserManual()
{
  if ( (byte_6E343DF[206] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page13_html);
    byte_6E343DF[206] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LookAtIK :: protected override void OpenScriptReference()
// RVA 0x2EA3088-0x2EA30F0
void RootMotion_FinalIK_LookAtIK__OpenScriptReference()
{
  if ( (byte_6E343DF[207] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_17);
    byte_6E343DF[207] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LookAtIK :: private void SupportGroup()
// RVA 0x2EA30F0-0x2EA3158
void RootMotion_FinalIK_LookAtIK__SupportGroup()
{
  if ( (byte_6E343DF[208] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[208] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LookAtIK :: private void ASThread()
// RVA 0x2EA3158-0x2EA31C0
void RootMotion_FinalIK_LookAtIK__ASThread()
{
  if ( (byte_6E343DF[209] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[209] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.LookAtIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA31C0-0x2EA31C8
__int64 __fastcall RootMotion_FinalIK_LookAtIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.LookAtIK :: public void .ctor()
// RVA 0x2EA31C8-0x2EA3234
__int64 __fastcall RootMotion_FinalIK_LookAtIK___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  double v9; // d0
  double v10; // d1
  double v11; // d2
  double v12; // d3
  double v13; // d4
  double v14; // d5
  double v15; // d6
  double v16; // d7

  if ( (byte_6E343DF[210] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_TypeInfo);
    byte_6E343DF[210] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLookAt_TypeInfo);
  RootMotion_FinalIK_IKSolverLookAt___ctor(v2, 0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


