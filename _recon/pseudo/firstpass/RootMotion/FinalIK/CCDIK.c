// ===== RootMotion.FinalIK.CCDIK :: protected override void OpenUserManual()
// RVA 0x2EA1754-0x2EA17BC
void RootMotion_FinalIK_CCDIK__OpenUserManual()
{
  if ( (byte_6E343DF[170] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page5_html);
    byte_6E343DF[170] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.CCDIK :: protected override void OpenScriptReference()
// RVA 0x2EA17BC-0x2EA1824
void RootMotion_FinalIK_CCDIK__OpenScriptReference()
{
  if ( (byte_6E343DF[171] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_3);
    byte_6E343DF[171] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.CCDIK :: private void SupportGroup()
// RVA 0x2EA1824-0x2EA188C
void RootMotion_FinalIK_CCDIK__SupportGroup()
{
  if ( (byte_6E343DF[172] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[172] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.CCDIK :: private void ASThread()
// RVA 0x2EA188C-0x2EA18F4
void RootMotion_FinalIK_CCDIK__ASThread()
{
  if ( (byte_6E343DF[173] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[173] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.CCDIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA18F4-0x2EA18FC
__int64 __fastcall RootMotion_FinalIK_CCDIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.CCDIK :: public void .ctor()
// RVA 0x2EA18FC-0x2EA1968
__int64 __fastcall RootMotion_FinalIK_CCDIK___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[174] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverCCD_TypeInfo);
    byte_6E343DF[174] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverCCD_TypeInfo);
  RootMotion_FinalIK_IKSolverCCD___ctor(v2, 0);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  return RootMotion_SolverManager___ctor(a1, 0);
}


