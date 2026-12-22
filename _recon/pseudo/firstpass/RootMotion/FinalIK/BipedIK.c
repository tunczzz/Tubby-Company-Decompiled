// ===== RootMotion.FinalIK.BipedIK :: private void OpenUserManual()
// RVA 0x2E94BD4-0x2E94C3C
void RootMotion_FinalIK_BipedIK__OpenUserManual()
{
  if ( (byte_6E343DF[83] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page4_html);
    byte_6E343DF[83] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.BipedIK :: private void OpenScriptReference()
// RVA 0x2E94C3C-0x2E94CA4
void RootMotion_FinalIK_BipedIK__OpenScriptReference()
{
  if ( (byte_6E343DF[84] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_2);
    byte_6E343DF[84] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.BipedIK :: private void SupportGroup()
// RVA 0x2E94CA4-0x2E94D0C
void RootMotion_FinalIK_BipedIK__SupportGroup()
{
  if ( (byte_6E343DF[85] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[85] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.BipedIK :: private void ASThread()
// RVA 0x2E94D0C-0x2E94D74
void RootMotion_FinalIK_BipedIK__ASThread()
{
  if ( (byte_6E343DF[86] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[86] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.BipedIK :: public float GetIKPositionWeight(AvatarIKGoal goal)
// RVA 0x2E94D74-0x2E94D90
__int64 RootMotion_FinalIK_BipedIK__GetIKPositionWeight()
{
  __int64 result; // x0
  __int64 v1; // x0

  result = ((__int64 (*)(void))RootMotion_FinalIK_BipedIK__GetGoalIK)();
  if ( result == 0 )
  {
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_BipedIK__GetGoalIK(v1);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public IKSolverLimb GetGoalIK(AvatarIKGoal goal)
// RVA 0x2E94D90-0x2E94E0C
__int64 __fastcall RootMotion_FinalIK_BipedIK__GetGoalIK(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a2 <= 1 )
  {
    if ( a2 == 0 )
    {
      v6 = *(_QWORD *)(a1 + 72);
      if ( v6 != 0 )
      {
        v4 = v6 + 16;
        return *(_QWORD *)v4;
      }
      goto LABEL_16;
    }
    if ( a2 == 1 )
    {
      v3 = *(_QWORD *)(a1 + 72);
      if ( v3 != 0 )
      {
        v4 = v3 + 24;
        return *(_QWORD *)v4;
      }
      goto LABEL_16;
    }
    return v2;
  }
  if ( a2 == 2 )
  {
    v7 = *(_QWORD *)(a1 + 72);
    if ( v7 != 0 )
    {
      v4 = v7 + 32;
      return *(_QWORD *)v4;
    }
    goto LABEL_16;
  }
  if ( a2 != 3 )
    return v2;
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 != 0 )
  {
    v4 = v5 + 40;
    return *(_QWORD *)v4;
  }
LABEL_16:
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_BipedIK__GetIKRotationWeight(v9);
}


// ===== RootMotion.FinalIK.BipedIK :: public float GetIKRotationWeight(AvatarIKGoal goal)
// RVA 0x2E94E0C-0x2E94E28
__int64 __fastcall RootMotion_FinalIK_BipedIK__GetIKRotationWeight(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v3; // x0

  result = RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( result == 0 )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_BipedIK__SetIKPositionWeight(v3);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetIKPositionWeight(AvatarIKGoal goal, float weight)
// RVA 0x2E94E28-0x2E94E54
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetIKPositionWeight(__int64 a1, int a2, float a3)
{
  __int64 GoalIK; // x0
  __int64 v6; // x0

  GoalIK = RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( GoalIK != 0 )
    return RootMotion_FinalIK_IKSolver__SetIKPositionWeight(GoalIK, 0, a3);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_BipedIK__SetIKRotationWeight(v6);
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetIKRotationWeight(AvatarIKGoal goal, float weight)
// RVA 0x2E94E54-0x2E94E80
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetIKRotationWeight(__int64 a1, int a2, float a3)
{
  __int64 GoalIK; // x0
  __int64 v6; // x0

  GoalIK = RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( GoalIK != 0 )
    return RootMotion_FinalIK_IKSolverTrigonometric__SetIKRotationWeight(GoalIK, 0, a3);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_BipedIK__SetIKPosition(v6);
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetIKPosition(AvatarIKGoal goal, Vector3 IKPosition)
// RVA 0x2E94E80-0x2E94EBC
float *__fastcall RootMotion_FinalIK_BipedIK__SetIKPosition(__int64 a1, int a2, float a3, float a4, float a5)
{
  float *result; // x0
  __int64 v9; // x0

  result = (float *)RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( result != nullptr )
  {
    result[5] = a3;
    result[6] = a4;
    result[7] = a5;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return (float *)RootMotion_FinalIK_BipedIK__SetIKRotation(v9);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetIKRotation(AvatarIKGoal goal, Quaternion IKRotation)
// RVA 0x2E94EBC-0x2E94EFC
float *__fastcall RootMotion_FinalIK_BipedIK__SetIKRotation(__int64 a1, int a2, float a3, float a4, float a5, float a6)
{
  float *result; // x0
  __int64 v11; // x0

  result = (float *)RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( result != nullptr )
  {
    result[27] = a5;
    result[28] = a6;
    result[25] = a3;
    result[26] = a4;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return (float *)RootMotion_FinalIK_BipedIK__GetIKPosition(v11);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public Vector3 GetIKPosition(AvatarIKGoal goal)
// RVA 0x2E94EFC-0x2E94F1C
__int64 __fastcall RootMotion_FinalIK_BipedIK__GetIKPosition(__int64 a1, int a2)
{
  __int64 GoalIK; // x0
  __int64 v4; // x0

  GoalIK = RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( GoalIK != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)GoalIK + 392LL))(
             GoalIK,
             *(_QWORD *)(*(_QWORD *)GoalIK + 400LL));
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_BipedIK__GetIKRotation(v4);
}


// ===== RootMotion.FinalIK.BipedIK :: public Quaternion GetIKRotation(AvatarIKGoal goal)
// RVA 0x2E94F1C-0x2E94F3C
__int64 __fastcall RootMotion_FinalIK_BipedIK__GetIKRotation(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v3; // x0

  result = RootMotion_FinalIK_BipedIK__GetGoalIK(a1, a2);
  if ( result == 0 )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_BipedIK__SetLookAtWeight(v3);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetLookAtWeight(float weight, float bodyWeight, float headWeight, float eyesWeight, float clampWeight, float clampWeightHead, float clampWeightEyes)
// RVA 0x2E94F3C-0x2E94F60
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetLookAtWeight(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 56);
    if ( v2 != 0 )
      return RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight_4(v2, 0);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_BipedIK__SetLookAtPosition(v4);
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetLookAtPosition(Vector3 lookAtPosition)
// RVA 0x2E94F60-0x2E94F88
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetLookAtPosition(__int64 result, float a2, float a3, float a4)
{
  __int64 v4; // x8
  float *v5; // x8
  __int64 v6; // x0

  v4 = *(_QWORD *)(result + 72);
  if ( v4 != 0 && (v5 = *(float **)(v4 + 56)) != nullptr )
  {
    v5[5] = a2;
    v5[6] = a3;
    v5[7] = a4;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_BipedIK__SetSpinePosition(v6);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetSpinePosition(Vector3 spinePosition)
// RVA 0x2E94F88-0x2E94FB0
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetSpinePosition(__int64 result, float a2, float a3, float a4)
{
  __int64 v4; // x8
  float *v5; // x8
  __int64 v6; // x0

  v4 = *(_QWORD *)(result + 72);
  if ( v4 != 0 && (v5 = *(float **)(v4 + 48)) != nullptr )
  {
    v5[5] = a2;
    v5[6] = a3;
    v5[7] = a4;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_BipedIK__SetSpineWeight(v6);
  }
  return result;
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetSpineWeight(float weight)
// RVA 0x2E94FB0-0x2E94FD4
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetSpineWeight(__int64 a1, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( v3 != 0 )
      return RootMotion_FinalIK_IKSolver__SetIKPositionWeight(v3, 0, a2);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_BipedIK__InitiateBipedIK(v5);
}


// ===== RootMotion.FinalIK.BipedIK :: public void InitiateBipedIK()
// RVA 0x2E94FD4-0x2E94FE0
__int64 __fastcall RootMotion_FinalIK_BipedIK__InitiateBipedIK(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 384LL));
}


// ===== RootMotion.FinalIK.BipedIK :: public void UpdateBipedIK()
// RVA 0x2E94FE0-0x2E94FEC
__int64 __fastcall RootMotion_FinalIK_BipedIK__UpdateBipedIK(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
}


// ===== RootMotion.FinalIK.BipedIK :: public void SetToDefaults()
// RVA 0x2E94FEC-0x2E95130
__int64 __fastcall RootMotion_FinalIK_BipedIK__SetToDefaults(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x21
  _QWORD *v7; // x8
  __int64 v8; // x10
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v17; // x0

  if ( *(_QWORD *)(a1 + 72) != 0 )
  {
    v2 = ((__int64 (*)(void))RootMotion_FinalIK_BipedIKSolvers__get_limbs)();
    if ( v2 != 0 )
    {
      v3 = *(_DWORD *)(v2 + 24);
      v4 = v2;
      if ( v3 >= 1 )
      {
        v5 = 0;
        while ( (unsigned int)v5 < v3 )
        {
          v6 = *(_QWORD *)(v4 + 32 + 8 * v5);
          if ( v6 == 0 )
            goto LABEL_18;
          RootMotion_FinalIK_IKSolver__SetIKPositionWeight(*(_QWORD *)(v4 + 32 + 8 * v5), 0, 0.0);
          v2 = RootMotion_FinalIK_IKSolverTrigonometric__SetIKRotationWeight(v6, 0, 0.0);
          v3 = *(_DWORD *)(v4 + 24);
          ++v5;
          *(_DWORD *)(v6 + 172) = 0;
          *(_DWORD *)(v6 + 180) = 1065353216;
          if ( (int)v5 >= v3 )
            goto LABEL_8;
        }
        goto LABEL_19;
      }
LABEL_8:
      v7 = *(_QWORD **)(a1 + 72);
      if ( v7 != nullptr )
      {
        v8 = v7[4];
        if ( v8 != 0 )
        {
          v9 = v7[5];
          *(_DWORD *)(v8 + 176) = 0;
          if ( v9 != 0 )
          {
            v10 = v7[6];
            *(_DWORD *)(v9 + 176) = 0;
            if ( v10 != 0 )
            {
              RootMotion_FinalIK_IKSolver__SetIKPositionWeight(v10, 0, 0.0);
              v11 = *(_QWORD *)(a1 + 72);
              if ( v11 != 0 )
              {
                v12 = *(_QWORD *)(v11 + 48);
                if ( v12 != 0 )
                {
                  *(_BYTE *)(v12 + 104) = 0;
                  *(_QWORD *)(v12 + 96) = 0x200000000LL;
                  v13 = *(_QWORD *)(v11 + 64);
                  if ( v13 != 0 )
                  {
                    RootMotion_FinalIK_IKSolver__SetIKPositionWeight(v13, 0, 0.0);
                    v14 = *(_QWORD *)(a1 + 72);
                    if ( v14 != 0 )
                    {
                      v15 = *(_QWORD *)(v14 + 64);
                      if ( v15 != 0 )
                      {
                        *(_QWORD *)(v15 + 96) = 0x200000000LL;
                        return RootMotion_FinalIK_BipedIK__SetLookAtWeight(a1);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_18:
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_19:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return RootMotion_FinalIK_BipedIKSolvers__get_limbs(v17);
}


// ===== RootMotion.FinalIK.BipedIK :: protected override void FixTransforms()
// RVA 0x2E952A8-0x2E95358
__int64 __fastcall RootMotion_FinalIK_BipedIK__FixTransforms(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  _QWORD *v13; // x0
  __int64 v14; // x20
  __int64 result; // x0
  _QWORD *v16; // x0
  __int64 limbs; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 != 0 )
  {
    v10 = *(_QWORD *)(v8 + 72);
    if ( v10 != 0 )
    {
      RootMotion_FinalIK_Constraints__FixTransforms(v10, a2, a3, a4, a5, a6, a7, a8);
      v11 = *(_QWORD *)(a1 + 72);
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(v11 + 56);
        if ( v12 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(v12, *(_QWORD *)(*(_QWORD *)v12 + 448LL));
          v13 = *(_QWORD **)(a1 + 72);
          if ( v13 != nullptr )
          {
            v14 = 0;
            while ( 1 )
            {
              result = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v13);
              if ( result == 0 )
                break;
              if ( (int)v14 >= *(_DWORD *)(result + 24) )
                return result;
              v16 = *(_QWORD **)(a1 + 72);
              if ( v16 == nullptr )
                break;
              limbs = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v16);
              if ( limbs == 0 )
                break;
              if ( (unsigned int)v14 >= *(_DWORD *)(limbs + 24) )
              {
                v19 = ((__int64 (*)(void))unk_2D83BE8)();
                return RootMotion_FinalIK_Constraints__FixTransforms(v19, v20, v21, v22, v23, v24, v25, v26);
              }
              v18 = *(_QWORD *)(limbs + 8 * v14 + 32);
              if ( v18 != 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 440LL))(
                  v18,
                  *(_QWORD *)(*(_QWORD *)v18 + 448LL));
                v13 = *(_QWORD **)(a1 + 72);
                ++v14;
                if ( v13 != nullptr )
                  continue;
              }
              return ((__int64 (*)(void))unk_2D83BE0)();
            }
          }
        }
      }
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== RootMotion.FinalIK.BipedIK :: protected override void InitiateSolver()
// RVA 0x2E95398-0x2E95550
void __fastcall RootMotion_FinalIK_BipedIK__InitiateSolver(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v11; // x0
  __int64 v12; // x8
  _QWORD *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x9
  __int64 v17; // x0
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  _QWORD *v38; // x0
  __int64 limbs; // x0
  int v40; // w8
  __int64 v41; // x20
  __int64 v42; // x22
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x9
  __int64 v51; // x8
  __int64 v52; // x0
  _QWORD *v53; // x0
  _QWORD *v54; // x1

  if ( (byte_6E343DF[87] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[87] = 1;
  }
  v11 = *(_QWORD **)(a1 + 64);
  a10 = StringLiteral_;
  if ( (RootMotion_BipedReferences__SetupError(v11, &a10) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( v12 != 0 )
    {
      RootMotion_Warning__Log_0(a10, *(_QWORD *)(v12 + 16), 0);
      return;
    }
    goto LABEL_27;
  }
  v13 = *(_QWORD **)(a1 + 72);
  if ( v13 == nullptr )
    goto LABEL_27;
  RootMotion_FinalIK_BipedIKSolvers__AssignReferences(v13, *(_QWORD **)(a1 + 64));
  v14 = *(_QWORD *)(a1 + 72);
  if ( v14 == 0 )
    goto LABEL_27;
  v15 = *(_QWORD *)(v14 + 48);
  if ( v15 == 0 )
    goto LABEL_27;
  v16 = *(_QWORD *)(v15 + 112);
  if ( v16 == 0 )
    goto LABEL_27;
  if ( *(int *)(v16 + 24) >= 2 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    RootMotion_FinalIK_IKSolver__Initiate(v15, v17, 0, v18, v19, v20, v21, v22);
    v14 = *(_QWORD *)(a1 + 72);
    if ( v14 == 0 )
      goto LABEL_27;
  }
  v23 = *(_QWORD *)(v14 + 56);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v23 == 0 )
    goto LABEL_27;
  RootMotion_FinalIK_IKSolver__Initiate(v23, v24, 0, v25, v26, v27, v28, v29);
  v30 = *(_QWORD *)(a1 + 72);
  if ( v30 == 0 )
    goto LABEL_27;
  v31 = *(_QWORD *)(v30 + 64);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v31 == 0 )
    goto LABEL_27;
  RootMotion_FinalIK_IKSolver__Initiate(v31, v32, 0, v33, v34, v35, v36, v37);
  v38 = *(_QWORD **)(a1 + 72);
  if ( v38 == nullptr )
    goto LABEL_27;
  limbs = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v38);
  if ( limbs == 0 )
    goto LABEL_27;
  v40 = *(_DWORD *)(limbs + 24);
  v41 = limbs;
  if ( v40 >= 1 )
  {
    v42 = 0;
    while ( (unsigned int)v42 < v40 )
    {
      v43 = *(_QWORD *)(v41 + 32 + 8 * v42);
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v43 == 0 )
        goto LABEL_27;
      limbs = RootMotion_FinalIK_IKSolver__Initiate(v43, v44, 0, v45, v46, v47, v48, v49);
      v40 = *(_DWORD *)(v41 + 24);
      if ( (int)++v42 >= v40 )
        goto LABEL_22;
    }
    goto LABEL_28;
  }
LABEL_22:
  v50 = *(_QWORD *)(a1 + 72);
  if ( v50 == 0 || (v51 = *(_QWORD *)(a1 + 64)) == 0 || (v52 = *(_QWORD *)(v50 + 72)) == 0 )
  {
LABEL_27:
    limbs = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
    v53 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(limbs);
    RootMotion_FinalIK_BipedIKSolvers__AssignReferences(v53, v54);
    return;
  }
  RootMotion_FinalIK_Constraints__Initiate(v52, *(_QWORD *)(v51 + 24));
}


// ===== RootMotion.FinalIK.BipedIK :: protected override void UpdateSolver()
// RVA 0x2E956E8-0x2E9585C
__int64 __fastcall RootMotion_FinalIK_BipedIK__UpdateSolver(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x20
  __int64 limbs; // x0
  int v5; // w8
  unsigned int v6; // w21
  _QWORD *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  _QWORD *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x9
  __int64 v23; // x0
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  __int64 v31; // x0
  _QWORD *v32; // x0
  __int64 v33; // x20
  __int64 result; // x0
  _QWORD *v35; // x0
  __int64 v36; // x0
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x0
  __int64 v44; // x0

  v2 = *(_QWORD **)(a1 + 72);
  if ( v2 != nullptr )
  {
    v3 = 4;
    while ( 1 )
    {
      limbs = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v2);
      if ( limbs == 0 )
        break;
      v5 = *(_DWORD *)(limbs + 24);
      v6 = v3 - 4;
      v7 = *(_QWORD **)(a1 + 72);
      if ( (int)v3 - 4 >= v5 )
      {
        if ( v7 != nullptr )
        {
          v13 = v7[9];
          if ( v13 != 0 )
          {
            RootMotion_FinalIK_Constraints__Update(v13);
            v20 = *(_QWORD *)(a1 + 72);
            if ( v20 != 0 )
            {
              v21 = *(_QWORD *)(v20 + 48);
              if ( v21 != 0 )
              {
                v22 = *(_QWORD *)(v21 + 112);
                if ( v22 != 0 )
                {
                  if ( *(int *)(v22 + 24) < 2
                    || (RootMotion_FinalIK_IKSolver__Update(v21, 0, v14, v15, v16, v17, v18, v19),
                        (v20 = *(_QWORD *)(a1 + 72)) != 0) )
                  {
                    v23 = *(_QWORD *)(v20 + 64);
                    if ( v23 != 0 )
                    {
                      RootMotion_FinalIK_IKSolver__Update(v23, 0, v14, v15, v16, v17, v18, v19);
                      v30 = *(_QWORD *)(a1 + 72);
                      if ( v30 != 0 )
                      {
                        v31 = *(_QWORD *)(v30 + 56);
                        if ( v31 != 0 )
                        {
                          RootMotion_FinalIK_IKSolver__Update(v31, 0, v24, v25, v26, v27, v28, v29);
                          v32 = *(_QWORD **)(a1 + 72);
                          if ( v32 != nullptr )
                          {
                            v33 = 0;
                            do
                            {
                              result = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v32);
                              if ( result == 0 )
                                break;
                              if ( (int)v33 >= *(_DWORD *)(result + 24) )
                                return result;
                              v35 = *(_QWORD **)(a1 + 72);
                              if ( v35 == nullptr )
                                break;
                              v36 = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v35);
                              if ( v36 == 0 )
                                break;
                              if ( (unsigned int)v33 >= *(_DWORD *)(v36 + 24) )
                                goto LABEL_36;
                              v43 = *(_QWORD *)(v36 + 8 * v33 + 32);
                              if ( v43 == 0 )
                                break;
                              RootMotion_FinalIK_IKSolver__Update(v43, 0, v37, v38, v39, v40, v41, v42);
                              v32 = *(_QWORD **)(a1 + 72);
                              ++v33;
                            }
                            while ( v32 != nullptr );
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
      if ( v7 == nullptr )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v8 = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v7);
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(_DWORD *)(v8 + 24) )
        goto LABEL_36;
      v9 = *(_QWORD *)(v8 + 8 * v3);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverLimb__MaintainBend(v9);
      v10 = *(_QWORD **)(a1 + 72);
      if ( v10 == nullptr )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v11 = RootMotion_FinalIK_BipedIKSolvers__get_limbs(v10);
      if ( v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(_DWORD *)(v11 + 24) )
      {
LABEL_36:
        v44 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_Constraints__Update(v44);
      }
      v12 = *(_QWORD *)(v11 + 8 * v3);
      if ( v12 != 0 )
      {
        RootMotion_FinalIK_IKSolverLimb__MaintainRotation(v12);
        v2 = *(_QWORD **)(a1 + 72);
        ++v3;
        if ( v2 != nullptr )
          continue;
      }
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== RootMotion.FinalIK.BipedIK :: public void LogWarning(string message)
// RVA 0x2E95B70-0x2E95B94
__int64 __fastcall RootMotion_FinalIK_BipedIK__LogWarning(__int64 a1, __int64 a2)
{
  __int64 v3; // x1

  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  return RootMotion_Warning__Log_0(a2, v3, 0);
}


// ===== RootMotion.FinalIK.BipedIK :: public void .ctor()
// RVA 0x2E95B94-0x2E95C40
void __fastcall RootMotion_FinalIK_BipedIK___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E343DF[88] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_BipedIKSolvers_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedReferences_TypeInfo);
    byte_6E343DF[88] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedReferences_TypeInfo);
  RootMotion_BipedReferences___ctor(v2);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_BipedIKSolvers_TypeInfo);
  RootMotion_FinalIK_BipedIKSolvers___ctor();
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  *(_BYTE *)(a1 + 32) = 1;
  JUMPOUT(0x62F49EC);
}


