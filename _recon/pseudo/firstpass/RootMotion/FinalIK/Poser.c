// ===== RootMotion.FinalIK.Poser :: public void SetPoseRoot(Transform newPoseRoot, Transform[] autoMappingBones, float blendSpeed)
// RVA 0x2EDA578-0x2EDA684
__int64 __fastcall RootMotion_FinalIK_Poser__SetPoseRoot(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 result; // x0
  char v11; // w8

  if ( (byte_6E343DF[496] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[496] = 1;
  }
  v8 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 112) = a4;
  if ( *(_DWORD *)(v8 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) == 0 )
    goto LABEL_11;
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0
    && *(float *)(a1 + 72) > 0.0 )
  {
    *(_QWORD *)(a1 + 88) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, a2);
    *(_QWORD *)(a1 + 104) = a3;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, a3);
    v11 = 1;
  }
  else
  {
LABEL_11:
    *(_QWORD *)(a1 + 64) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a2);
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 440LL))(
               a1,
               a3,
               *(_QWORD *)(*(_QWORD *)a1 + 448LL));
    v11 = 0;
  }
  *(_BYTE *)(a1 + 96) = v11;
  return result;
}


// ===== RootMotion.FinalIK.Poser :: protected void .ctor()
// RVA 0x2EE3D6C-0x2EE3DD8
__int64 __fastcall RootMotion_FinalIK_Poser___ctor(__int64 a1)
{
  __int64 v7; // x0

  if ( (byte_6E343DF[497] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[497] = 1;
  }
  __asm { FMOV            V0.2S, #1.0 }
  v7 = M_UnityEngine_Transform___TypeInfo;
  *(_QWORD *)(a1 + 72) = _D0;
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v7, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  return RootMotion_SolverManager___ctor(a1, 0);
}


// ===== RootMotion.FinalIK.Poser :: public virtual void AutoMapping(Transform[] bones)
// RVA 0x2EE4794-0x2EE4798
void RootMotion_FinalIK_Poser__AutoMapping()
{
  ;
}


// ===== RootMotion.FinalIK.Poser :: public void UpdateManual(float deltaTime)
// RVA 0x2EE4798-0x2EE47E4
__int64 __fastcall RootMotion_FinalIK_Poser__UpdateManual(_BYTE *a1, float a2)
{
  __int64 result; // x0

  (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 472LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 480LL));
  result = RootMotion_FinalIK_Poser__UpdateLerping(a1, a2);
  if ( a1[96] != 0 )
    return RootMotion_FinalIK_Poser__OnStoreCurrentPoseFlag(a1);
  return result;
}


// ===== RootMotion.FinalIK.Poser :: private void UpdateLerping(float deltaTime)
// RVA 0x2EE47E4-0x2EE4858
__int64 __fastcall RootMotion_FinalIK_Poser__UpdateLerping(__int64 result, float a2)
{
  float v2; // s1
  __int64 v3; // x19
  float v4; // s4
  float v5; // s0
  __int64 (*v6)(void); // x9
  float v7; // s2
  float v8; // s0

  if ( *(_BYTE *)(result + 97) != 0 )
  {
    v2 = *(float *)(result + 100);
    v3 = result;
    v4 = *(float *)(result + 112) * a2;
    v5 = -v4;
    v6 = *(__int64 (**)(void))(*(_QWORD *)result + 504LL);
    v7 = vabds_f32(1.0, v2);
    if ( (float)(1.0 - v2) >= 0.0 )
      v5 = v4;
    v8 = v2 + v5;
    if ( v7 <= v4 )
      v8 = 1.0;
    *(float *)(result + 100) = v8;
    result = v6();
    if ( *(float *)(v3 + 100) >= 1.0 )
    {
      *(_BYTE *)(v3 + 97) = 0;
      *(_DWORD *)(v3 + 100) = 0;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.Poser :: private void OnStoreCurrentPoseFlag()
// RVA 0x2EE4858-0x2EE48C4
__int64 __fastcall RootMotion_FinalIK_Poser__OnStoreCurrentPoseFlag(__int64 a1)
{
  __int64 v2; // x1
  __int64 result; // x0

  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 488LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
  v2 = *(_QWORD *)(a1 + 88);
  *(_BYTE *)(a1 + 97) = 1;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 440LL))(
    a1,
    *(_QWORD *)(a1 + 104),
    *(_QWORD *)(*(_QWORD *)a1 + 448LL));
  *(_QWORD *)(a1 + 88) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 88, 0);
  *(_BYTE *)(a1 + 96) = 0;
  return result;
}


// ===== RootMotion.FinalIK.Poser :: protected override void UpdateSolver()
// RVA 0x2EE48C4-0x2EE4928
__int64 __fastcall RootMotion_FinalIK_Poser__UpdateSolver(_BYTE *a1)
{
  __int64 result; // x0
  float v3; // s0

  if ( a1[84] != 0
    || (result = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 376LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 384LL)),
        a1[84] != 0) )
  {
    (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 472LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 480LL));
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    result = RootMotion_FinalIK_Poser__UpdateLerping((__int64)a1, v3);
    if ( a1[96] != 0 )
      return RootMotion_FinalIK_Poser__OnStoreCurrentPoseFlag((__int64)a1);
  }
  return result;
}


// ===== RootMotion.FinalIK.Poser :: protected override void InitiateSolver()
// RVA 0x2EE4928-0x2EE4958
_BYTE *__fastcall RootMotion_FinalIK_Poser__InitiateSolver(
        _BYTE *result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  _BYTE *v11; // x19

  if ( result[84] == 0 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    v11 = result;
    result = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)result + 456LL))(
                        result,
                        *(_QWORD *)(*(_QWORD *)result + 464LL));
    v11[84] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.Poser :: protected override void FixTransforms()
// RVA 0x2EE4958-0x2EE4974
_BYTE *__fastcall RootMotion_FinalIK_Poser__FixTransforms(_BYTE *result)
{
  if ( result[84] != 0 )
    return (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)result + 520LL))(
                      result,
                      *(_QWORD *)(*(_QWORD *)result + 528LL));
  return result;
}


