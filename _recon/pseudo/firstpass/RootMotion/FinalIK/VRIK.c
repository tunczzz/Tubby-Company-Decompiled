// ===== RootMotion.FinalIK.VRIK :: protected override void OpenUserManual()
// RVA 0x2EA3448-0x2EA34B0
void RootMotion_FinalIK_VRIK__OpenUserManual()
{
  if ( (byte_6E343DF[216] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page16_html);
    byte_6E343DF[216] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.VRIK :: protected override void OpenScriptReference()
// RVA 0x2EA34B0-0x2EA3518
void RootMotion_FinalIK_VRIK__OpenScriptReference()
{
  if ( (byte_6E343DF[217] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_23);
    byte_6E343DF[217] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.VRIK :: private void OpenSetupTutorial()
// RVA 0x2EA3518-0x2EA3580
void RootMotion_FinalIK_VRIK__OpenSetupTutorial()
{
  if ( (byte_6E343DF[218] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_6Pfx7lYQiIA_feature_youtu_be);
    byte_6E343DF[218] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.VRIK :: public void AutoDetectReferences()
// RVA 0x2EA3580-0x2EA359C
void __fastcall RootMotion_FinalIK_VRIK__AutoDetectReferences(__int64 a1)
{
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  JUMPOUT(0x2EA359C);
}


// ===== RootMotion.FinalIK.VRIK :: public void GuessHandOrientations()
// RVA 0x2EA3A34-0x2EA3A58
__int64 __fastcall RootMotion_FinalIK_VRIK__GuessHandOrientations(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 72);
  if ( v11 != 0 )
    return RootMotion_FinalIK_IKSolverVR__GuessHandOrientations(v11, *(_QWORD **)(a1 + 64), 0);
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIK__GetIKSolver(v13);
}


// ===== RootMotion.FinalIK.VRIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA3A58-0x2EA3A60
__int64 __fastcall RootMotion_FinalIK_VRIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== RootMotion.FinalIK.VRIK :: protected override void InitiateSolver()
// RVA 0x2EA3A60-0x2EA3ACC
__int64 __fastcall RootMotion_FinalIK_VRIK__InitiateSolver(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) == 0 )
    goto LABEL_9;
  if ( (((__int64 (*)(void))RootMotion_FinalIK_VRIK_References__get_isEmpty)() & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    ((void (__fastcall *)(__int64, __int64 *))RootMotion_FinalIK_VRIK_References__AutoDetectReferences)(v3, v2);
  }
  if ( *v2 == 0 )
    goto LABEL_9;
  if ( (((__int64 (*)(void))RootMotion_FinalIK_VRIK_References__get_isFilled)() & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 != 0 )
    {
      RootMotion_FinalIK_IKSolverVR__SetToReferences(v4, *v2);
      return RootMotion_FinalIK_IK__InitiateSolver(a1);
    }
LABEL_9:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EA3ACC);
  }
  return RootMotion_FinalIK_IK__InitiateSolver(a1);
}


// ===== RootMotion.FinalIK.VRIK :: protected override void UpdateSolver()
// RVA 0x2EA4370-0x2EA4500
__int64 __fastcall RootMotion_FinalIK_VRIK__UpdateSolver(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x0
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  float *v11; // x8
  __int64 v12; // x20
  __int64 v14; // x0

  if ( (byte_6E343DF[219] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VRIK_Root_Transform_s_scale_is_zero__can_not_update_VRIK__Ma);
    byte_6E343DF[219] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
      return RootMotion_FinalIK_IK__UpdateSolver(a1);
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v5, 0);
        v8 = v7;
        v10 = v9;
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v11 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        if ( (float)((float)((float)(v10 - v11[2]) * (float)(v10 - v11[2]))
                   + (float)((float)((float)(v6 - *v11) * (float)(v6 - *v11))
                           + (float)((float)(v8 - v11[1]) * (float)(v8 - v11[1])))) < 1.0e-10 )
        {
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
            StringLiteral_VRIK_Root_Transform_s_scale_is_zero__can_not_update_VRIK__Ma,
            v12,
            0);
          JUMPOUT(0x62ECFC4);
        }
        return RootMotion_FinalIK_IK__UpdateSolver(a1);
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIK___ctor(v14);
}


// ===== RootMotion.FinalIK.VRIK :: public void .ctor()
// RVA 0x2EA4500-0x2EA45AC
__int64 __fastcall RootMotion_FinalIK_VRIK___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E343DF[220] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_VRIK_References_TypeInfo);
    byte_6E343DF[220] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_VRIK_References_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_TypeInfo);
  RootMotion_FinalIK_IKSolverVR___ctor(v3);
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  return RootMotion_SolverManager___ctor(a1, 0);
}


