// ===== RootMotion.FinalIK.IKSolverVR :: public Animator get_animator()
// RVA 0x2EC49E0-0x2EC49E8
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__get_animator(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void set_animator(Animator value)
// RVA 0x2EC49E8-0x2EC49F0
void __fastcall RootMotion_FinalIK_IKSolverVR__set_animator(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void SetToReferences(VRIK.References references)
// RVA 0x2EC49F0-0x2EC4D50
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__SetToReferences(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 *v6; // x21
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x8
  char v21; // w0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v26; // x0

  if ( (byte_6E343DF[351] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Invalid_references__one_or_more_Transforms_are_missing_);
    byte_6E343DF[351] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_44;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_VRIK_References__get_isFilled)(a2, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 == 0 )
    goto LABEL_44;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           v4,
                           M_Method_UnityEngine_Component_GetComponent_Animator___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_VRIK_References__GetTransforms)(a2, 0);
  *(_QWORD *)(a1 + 96) = v5;
  v6 = (__int64 *)(a1 + 96);
  v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v5);
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 == 0 )
    goto LABEL_44;
  if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_45;
  v9 = *(_QWORD *)(v8 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
  v10 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 104) = v7 & 1;
  if ( v10 == 0 )
    goto LABEL_44;
  if ( *(_DWORD *)(v10 + 24) <= 4u )
    goto LABEL_45;
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(*(_QWORD *)(v10 + 64), 0, 0);
  v11 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 105) = v7 & 1;
  if ( v11 == 0 )
    goto LABEL_44;
  if ( *(_DWORD *)(v11 + 24) <= 6u )
    goto LABEL_45;
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(*(_QWORD *)(v11 + 80), 0, 0);
  if ( (v7 & 1) != 0 )
  {
    v12 = *v6;
    if ( *v6 == 0 )
      goto LABEL_44;
    if ( *(_DWORD *)(v12 + 24) <= 0xAu )
      goto LABEL_45;
    v13 = *(_QWORD *)(v12 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
  }
  else
  {
    v7 = 0;
  }
  v14 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 106) = v7 & 1;
  if ( v14 == 0 )
    goto LABEL_44;
  if ( *(_DWORD *)(v14 + 24) <= 0x11u )
    goto LABEL_45;
  v15 = *(_QWORD *)(v14 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  if ( (v7 & 1) != 0 )
  {
    v16 = *v6;
    if ( *v6 == 0 )
      goto LABEL_44;
    if ( *(_DWORD *)(v16 + 24) <= 0x15u )
      goto LABEL_45;
    v17 = *(_QWORD *)(v16 + 200);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  }
  else
  {
    v7 = 0;
  }
  v18 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 107) = v7 & 1;
  if ( v18 == 0 )
    goto LABEL_44;
  if ( *(_DWORD *)(v18 + 24) <= 0xEu )
    goto LABEL_45;
  v19 = *(_QWORD *)(v18 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
  v20 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 108) = v7 & 1;
  if ( v20 == 0 )
  {
LABEL_44:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_45;
  }
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFF8) != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
            *(_QWORD *)(v20 + 88),
            0,
            0);
    v22 = *(_QWORD *)(a1 + 96);
    *(_BYTE *)(a1 + 109) = v21 & 1;
    if ( v22 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_UnityEngine_Vector3___TypeInfo,
              *(unsigned int *)(v22 + 24));
      *(_QWORD *)(a1 + 112) = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v23);
      v24 = *(_QWORD *)(a1 + 96);
      if ( v24 != 0 )
      {
        *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                  M_UnityEngine_Quaternion___TypeInfo,
                                  *(unsigned int *)(v24 + 24));
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
        RootMotion_FinalIK_IKSolverVR__DefaultAnimationCurves(a1);
        return RootMotion_FinalIK_IKSolverVR__GuessHandOrientations(a1, a2, 1);
      }
    }
    goto LABEL_44;
  }
LABEL_45:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
  return RootMotion_FinalIK_IKSolverVR__DefaultAnimationCurves(v26);
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void DefaultAnimationCurves()
// RVA 0x2EC4D50-0x2EC4EB0
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__DefaultAnimationCurves(__int64 a1)
{
  __int64 v2; // x21
  __int64 *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 SineKeyframes; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2

  if ( (byte_6E343DF[353] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    byte_6E343DF[353] = 1;
  }
  v2 = *(_QWORD *)(a1 + 272);
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = (__int64 *)(v2 + 248);
  if ( *(_QWORD *)(v2 + 248) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v4, 0);
    *v3 = v4;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v4);
    v2 = *(_QWORD *)(a1 + 272);
    if ( v2 == 0 )
      goto LABEL_20;
  }
  if ( *(_QWORD *)(v2 + 264) == 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v5, 0);
    *(_QWORD *)(v2 + 264) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 264, v5);
    v2 = *(_QWORD *)(a1 + 272);
    if ( v2 == 0 )
      goto LABEL_20;
  }
  v6 = *(_QWORD *)(v2 + 248);
  if ( v6 == 0 )
    goto LABEL_20;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v6, 0);
  if ( v7 == 0 )
    goto LABEL_20;
  if ( *(_QWORD *)(v7 + 24) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 272);
    if ( v8 == 0 )
      goto LABEL_20;
    v9 = *(_QWORD *)(v8 + 248);
    SineKeyframes = RootMotion_FinalIK_IKSolverVR__GetSineKeyframes(0.03);
    if ( v9 == 0 )
      goto LABEL_20;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve__set_keys)(v9, SineKeyframes, 0);
  }
  v11 = *(_QWORD *)(a1 + 272);
  if ( v11 != 0 )
  {
    v12 = *(_QWORD *)(v11 + 264);
    if ( v12 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v12, 0);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(result + 24) != 0 )
          return result;
        v14 = *(_QWORD *)(a1 + 272);
        if ( v14 != 0 )
        {
          v15 = *(_QWORD *)(v14 + 264);
          RootMotion_FinalIK_IKSolverVR__GetSineKeyframes(0.03);
          if ( v15 != 0 )
            JUMPOUT(0x62A02D4);
        }
      }
    }
  }
LABEL_20:
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverVR__GuessHandOrientations(v16, v17, v18);
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void GuessHandOrientations(VRIK.References references, bool onlyIfZero)
// RVA 0x2EC4EB0-0x2EC5184
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__GuessHandOrientations(__int64 a1, _QWORD *a2, char a3)
{
  __int64 result; // x0
  __int64 v7; // x24
  float32x2_t v8; // d9
  float v9; // s8
  float32x2_t *v10; // x8
  float32x2_t v11; // d0
  int v12; // s0
  int v13; // s1
  int v14; // s2
  float32x2_t v15; // d10
  float v16; // s9
  float32x2_t *v17; // x8
  float32x2_t v18; // d0
  _DWORD *v19; // x24
  int v20; // s0
  int v21; // s1
  int v22; // s2
  __int64 v23; // x24
  float32x2_t v24; // d10
  float v25; // s9
  float32x2_t *v26; // x8
  float32x2_t v27; // d0
  int v28; // s0
  int v29; // s1
  int v30; // s2
  float32x2_t v31; // d10
  float v32; // s9
  float32x2_t *v33; // x8
  float32x2_t v34; // d0
  _DWORD *v35; // x20
  int v36; // s0
  int v37; // s1
  int v38; // s2
  float v39; // s0

  if ( (byte_6E343DF[352] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VRIK_References_are_not_filled_in__can_not_guess_hand_orient);
    byte_6E343DF[352] = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_37;
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))RootMotion_FinalIK_VRIK_References__get_isFilled)(a2, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A99F8);
  }
  v7 = *(_QWORD *)(a1 + 240);
  if ( v7 == 0 )
    goto LABEL_37;
  v8.n64_u64[0] = *(unsigned __int64 *)(v7 + 128);
  v9 = *(float *)(v7 + 136);
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v7 = *(_QWORD *)(a1 + 240);
    byte_6E343DF[0] = 1;
  }
  v10 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v11.n64_u64[0] = vsub_f32(v8, (float32x2_t)v10->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v9 - v10[1].n64_f32[0]) * (float)(v9 - v10[1].n64_f32[0])) + vaddv_f32(vmul_f32(v11, v11))) < 1.0e-10
    || (a3 & 1) == 0 )
  {
    result = RootMotion_FinalIK_VRIKCalibrator__GuessWristToPalmAxis(a2[11], a2[10], 0);
    if ( v7 == 0 )
      goto LABEL_37;
    *(_DWORD *)(v7 + 128) = v12;
    *(_DWORD *)(v7 + 132) = v13;
    *(_DWORD *)(v7 + 136) = v14;
    v7 = *(_QWORD *)(a1 + 240);
  }
  if ( v7 == 0 )
    goto LABEL_37;
  v15.n64_u64[0] = *(unsigned __int64 *)(v7 + 140);
  v16 = *(float *)(v7 + 148);
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v17 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v18.n64_u64[0] = vsub_f32(v15, (float32x2_t)v17->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v16 - v17[1].n64_f32[0]) * (float)(v16 - v17[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v18, v18))) < 1.0e-10
    || (a3 & 1) == 0 )
  {
    v19 = *(_DWORD **)(a1 + 240);
    result = RootMotion_FinalIK_VRIKCalibrator__GuessPalmToThumbAxis(a2[11], a2[10], 0);
    if ( v19 == nullptr )
      goto LABEL_37;
    v19[35] = v20;
    v19[36] = v21;
    v19[37] = v22;
  }
  v23 = *(_QWORD *)(a1 + 248);
  if ( v23 == 0 )
    goto LABEL_37;
  v24.n64_u64[0] = *(unsigned __int64 *)(v23 + 128);
  v25 = *(float *)(v23 + 136);
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v23 = *(_QWORD *)(a1 + 248);
    byte_6E343DF[0] = 1;
  }
  v26 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v27.n64_u64[0] = vsub_f32(v24, (float32x2_t)v26->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v25 - v26[1].n64_f32[0]) * (float)(v25 - v26[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v27, v27))) < 1.0e-10
    || (a3 & 1) == 0 )
  {
    result = RootMotion_FinalIK_VRIKCalibrator__GuessWristToPalmAxis(a2[15], a2[14], 0);
    if ( v23 == 0 )
      goto LABEL_37;
    *(_DWORD *)(v23 + 128) = v28;
    *(_DWORD *)(v23 + 132) = v29;
    *(_DWORD *)(v23 + 136) = v30;
    v23 = *(_QWORD *)(a1 + 248);
  }
  if ( v23 == 0 )
    goto LABEL_37;
  v31.n64_u64[0] = *(unsigned __int64 *)(v23 + 140);
  v32 = *(float *)(v23 + 148);
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v33 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v34.n64_u64[0] = vsub_f32(v31, (float32x2_t)v33->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v32 - v33[1].n64_f32[0]) * (float)(v32 - v33[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v34, v34))) < 1.0e-10
    || (a3 & 1) == 0 )
  {
    v35 = *(_DWORD **)(a1 + 248);
    result = RootMotion_FinalIK_VRIKCalibrator__GuessPalmToThumbAxis(a2[15], a2[14], 0);
    if ( v35 != nullptr )
    {
      v35[35] = v36;
      v35[36] = v37;
      v35[37] = v38;
      return result;
    }
LABEL_37:
    v39 = ((float (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverVR__GetSineKeyframes(v39);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: private static Keyframe[] GetSineKeyframes(float mag)
// RVA 0x2EC5184-0x2EC528C
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__GetSineKeyframes(float a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v5; // x0

  if ( (byte_6E343DF[359] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    byte_6E343DF[359] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Keyframe___TypeInfo, 3);
  if ( v2 != 0 )
  {
    v3 = v2;
    if ( *(_DWORD *)(v2 + 24) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Keyframe__set_time)(v2 + 32, 0, 0.0);
      if ( *(_DWORD *)(v3 + 24) != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Keyframe__set_value)(v3 + 32, 0, 0.0);
        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_time)(v3 + 60, 0, 0.5);
          if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_value)(v3 + 60, 0, a1);
            if ( *(_DWORD *)(v3 + 24) > 2u )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_time)(v3 + 88, 0, 1.0);
              if ( *(_DWORD *)(v3 + 24) > 2u )
              {
                ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Keyframe__set_value)(v3 + 88, 0, 0.0);
                return v3;
              }
            }
          }
        }
      }
    }
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return RootMotion_FinalIK_IKSolverVR__AddPositionOffset(v5);
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void AddPositionOffset(IKSolverVR.PositionOffset positionOffset, Vector3 value)
// RVA 0x2EC528C-0x2EC540C
_QWORD *__fastcall RootMotion_FinalIK_IKSolverVR__AddPositionOffset(
        _QWORD *result,
        int a2,
        float32x2_t a3,
        float a4,
        float a5)
{
  float32x2_t *v5; // x8
  __int64 v6; // x8
  float v7; // s1
  float32x2_t *v8; // x8
  __int64 v9; // x8
  float32x2_t *v10; // x8
  float v11; // s1
  float32x2_t *v12; // x8
  float v13; // s1
  float v14; // s1
  float v15; // s1
  float v16; // s1
  __int64 v17; // x0

  if ( a2 > 3 )
  {
    if ( a2 > 5 )
    {
      if ( a2 != 6 )
      {
        if ( a2 != 7 )
        {
          if ( a2 != 8 )
            return result;
          v5 = (float32x2_t *)result[33];
          if ( v5 == nullptr )
            goto LABEL_30;
          goto LABEL_28;
        }
        v5 = (float32x2_t *)result[32];
        if ( v5 != nullptr )
        {
LABEL_28:
          a3.n64_f32[1] = a4;
          v16 = a5 + v5[21].n64_f32[0];
          v5[20].n64_u64[0] = vadd_f32(a3, v5[20]).n64_u64[0];
          v5[21].n64_f32[0] = v16;
          return result;
        }
LABEL_30:
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
        return (_QWORD *)RootMotion_FinalIK_IKSolverVR__AddRotationOffset(v17);
      }
      v9 = result[33];
      if ( v9 == 0 )
        goto LABEL_30;
LABEL_24:
      a3.n64_f32[1] = a4;
      v14 = a5 + *(float *)(v9 + 156);
      *(float32x2_t *)(v9 + 148) = vadd_f32(a3, *(float32x2_t *)(v9 + 148));
      *(float *)(v9 + 156) = v14;
      return result;
    }
    if ( a2 != 4 )
    {
      v9 = result[32];
      if ( v9 == 0 )
        goto LABEL_30;
      goto LABEL_24;
    }
    v8 = (float32x2_t *)result[31];
    if ( v8 == nullptr )
      goto LABEL_30;
LABEL_26:
    a3.n64_f32[1] = a4;
    v15 = a5 + v8[27].n64_f32[0];
    v8[26].n64_u64[0] = vadd_f32(a3, v8[26]).n64_u64[0];
    v8[27].n64_f32[0] = v15;
    return result;
  }
  if ( a2 > 1 )
  {
    if ( a2 == 2 )
    {
      v12 = (float32x2_t *)result[29];
      if ( v12 != nullptr )
      {
        a3.n64_f32[1] = a4;
        v13 = a5 + v12[35].n64_f32[0];
        v12[34].n64_u64[0] = vadd_f32(a3, v12[34]).n64_u64[0];
        v12[35].n64_f32[0] = v13;
        return result;
      }
      goto LABEL_30;
    }
    v8 = (float32x2_t *)result[30];
    if ( v8 == nullptr )
      goto LABEL_30;
    goto LABEL_26;
  }
  if ( a2 == 0 )
  {
    v10 = (float32x2_t *)result[29];
    if ( v10 != nullptr )
    {
      a3.n64_f32[1] = a4;
      v11 = a5 + v10[32].n64_f32[0];
      v10[31].n64_u64[0] = vadd_f32(a3, v10[31]).n64_u64[0];
      v10[32].n64_f32[0] = v11;
      return result;
    }
    goto LABEL_30;
  }
  if ( a2 == 1 )
  {
    v6 = result[29];
    if ( v6 != 0 )
    {
      a3.n64_f32[1] = a4;
      v7 = a5 + *(float *)(v6 + 268);
      *(float32x2_t *)(v6 + 260) = vadd_f32(a3, *(float32x2_t *)(v6 + 260));
      *(float *)(v6 + 268) = v7;
      return result;
    }
    goto LABEL_30;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void AddRotationOffset(IKSolverVR.RotationOffset rotationOffset, Vector3 value)
// RVA 0x2EC540C-0x2EC544C
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__AddRotationOffset(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5)
{
  ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
    0,
    a3 * 0.017453,
    a4 * 0.017453,
    a5 * 0.017453);
  return RootMotion_FinalIK_IKSolverVR__AddRotationOffset_0(a1, a2);
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void AddRotationOffset(IKSolverVR.RotationOffset rotationOffset, Quaternion value)
// RVA 0x2EC544C-0x2EC5520
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__AddRotationOffset_0(
        __int64 result,
        int a2,
        int32x4_t a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v6; // x8
  int32x4_t v7; // q4
  int8x16_t *v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  float32x4_t v11; // q1
  float32x4_t v12; // q5
  float32x4_t v13; // q7
  float32x4_t v14; // q6
  float32x4_t v15; // q3
  int8x16_t v16; // q2
  float32x4_t v17; // q0
  float32x4_t v18; // q6
  float32x4_t v19; // q3
  float32x4_t v20; // q0
  float32x4_t v21; // q2
  int8x16_t v22; // q1
  __int64 v23; // x0

  if ( a2 == 2 )
  {
    v10 = *(_QWORD *)(result + 232);
    if ( v10 != 0 )
    {
      v7 = a3;
      v8 = (int8x16_t *)(v10 + 316);
      goto LABEL_10;
    }
    goto LABEL_12;
  }
  if ( a2 == 1 )
  {
    v9 = *(_QWORD *)(result + 232);
    if ( v9 != 0 )
    {
      v7 = a3;
      v8 = (int8x16_t *)(v9 + 300);
      goto LABEL_10;
    }
LABEL_12:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverVR__AddPlatformMotion(v23);
  }
  if ( a2 != 0 )
    return result;
  v6 = *(_QWORD *)(result + 232);
  if ( v6 == 0 )
    goto LABEL_12;
  v7 = a3;
  v8 = (int8x16_t *)(v6 + 284);
LABEL_10:
  v7.n128_f32[1] = a4;
  v7.n128_f32[2] = a5;
  v11 = *v8;
  v12 = vzip1q_s32(v7, v7);
  v13 = v7;
  v14 = *v8;
  v15 = vmulq_n_f32(*v8, a6);
  v13.n128_u32[3] = a3.n128_u32[0];
  v12.n128_f32[0] = a5;
  v14.n128_u32[3] = HIDWORD(v8->n128_u64[0]);
  v11.n128_u32[3] = v8->n128_u64[1];
  v16 = vmulq_f32(v12, v14);
  v17 = vmulq_f32(v13, vextq_s8(vdupq_laneq_s32(*v8, 3), *v8, 4u));
  v18 = vaddq_f32(v15, v17);
  v19 = vsubq_f32(v15, v17);
  v20 = vaddq_f32(v18, vuzp2q_s32(vextq_s8(v16, v16, 4u), v16));
  v20.n128_u32[3] = vsubq_f32(v19, v16).n128_u32[3];
  v21 = vuzp1q_s32(v7, v7);
  v21.n128_u32[0] = v7.n128_u32[1];
  v22 = vmulq_f32(v21, v11);
  *v8 = vsubq_f32(v20, vzip2q_s32(vzip1q_s32(v22, vextq_s8(v22, v22, 0xCu)), v22));
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void AddPlatformMotion(Vector3 deltaPosition, Quaternion deltaRotation, Vector3 platformPivot)
// RVA 0x2EC5520-0x2EC564C
void __fastcall RootMotion_FinalIK_IKSolverVR__AddPlatformMotion(
        float32x2_t *a1,
        long double a2,
        long double a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        float a32)
{
  unsigned __int64 v31; // x20
  unsigned __int64 v38; // x20
  float32x2_t v39; // d0
  float *v40; // x19
  int v41; // s1
  int v42; // s2

  v31 = a1[34].n64_u64[0];
  if ( v31 == 0 )
    goto LABEL_5;
  ((void (__fastcall *)(unsigned __int64))RootMotion_FinalIK_IKSolverVR_Locomotion__AddDeltaPosition_Procedural)(a1[34].n64_u64[0]);
  ((void (__fastcall *)(unsigned __int64, long double, long double, float))RootMotion_FinalIK_IKSolverVR_Locomotion__AddDeltaPosition_Animated)(
    v31,
    a2,
    a3,
    a4);
  v38 = a1[34].n64_u64[0];
  v39.n64_u64[0] = a1[40].n64_u64[0];
  a1[41].n64_f32[0] = a4 + a1[41].n64_f32[0];
  a1[40].n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)), v39).n64_u64[0];
  if ( v38 == 0
    || (((void (__fastcall *)(unsigned __int64, float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_Locomotion__AddDeltaRotation_Procedural)(
          v38,
          a5,
          a6,
          a7,
          a8,
          *(float *)&a31,
          *((float *)&a31 + 1),
          a32),
        ((void (__fastcall *)(unsigned __int64, float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_Locomotion__AddDeltaRotation_Animated)(
          v38,
          a5,
          a6,
          a7,
          a8,
          *(float *)&a31,
          *((float *)&a31 + 1),
          a32),
        (v40 = (float *)a1[29].n64_u64[0]) == nullptr) )
  {
LABEL_5:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EC564C);
  }
  v40[83] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              a5,
              a6,
              a7,
              a8,
              v40[83],
              v40[84],
              v40[85]);
  *((_DWORD *)v40 + 84) = v41;
  *((_DWORD *)v40 + 85) = v42;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void Reset()
// RVA 0x2EC56FC-0x2EC5824
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__Reset(__int64 result)
{
  __int64 v1; // x19
  float *v2; // x8
  float v3; // s8
  float v4; // s9
  float v5; // s10
  float v6; // s11
  _DWORD *v7; // x20
  int v8; // s0
  int v9; // s1
  int v10; // s2
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x9
  __int64 v14; // x0

  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v1 = result;
    ((void (*)(void))RootMotion_FinalIK_IKSolverVR__UpdateSolverTransforms)();
    result = RootMotion_FinalIK_IKSolverVR__Read(
               v1,
               *(_QWORD *)(v1 + 112),
               *(_QWORD *)(v1 + 120),
               *(unsigned __int8 *)(v1 + 104),
               *(unsigned __int8 *)(v1 + 105),
               *(unsigned __int8 *)(v1 + 106),
               *(unsigned __int8 *)(v1 + 107),
               *(unsigned __int8 *)(v1 + 108));
    v2 = *(float **)(v1 + 224);
    if ( v2 == nullptr )
      goto LABEL_12;
    v3 = v2[7];
    v4 = v2[8];
    v5 = v2[9];
    v6 = v2[10];
    v7 = *(_DWORD **)(v1 + 232);
    if ( byte_6E343DF[6] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[6] = 1;
    }
    result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
               0,
               v3,
               v4,
               v5,
               v6,
               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
    if ( v7 == nullptr )
      goto LABEL_12;
    v7[83] = v8;
    v7[84] = v9;
    v7[85] = v10;
    if ( *(_BYTE *)(v1 + 108) == 0 )
      return result;
    v11 = *(_QWORD *)(v1 + 272);
    if ( v11 == 0
      || (v12 = *(_QWORD *)(v1 + 112),
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset_Procedural)(
            *(_QWORD *)(v1 + 272),
            v12,
            *(_QWORD *)(v1 + 120)),
          ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset_Animated)(v11, v12),
          (result = *(_QWORD *)(v1 + 232)) == 0)
      || (result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)()) == 0 )
    {
LABEL_12:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return RootMotion_FinalIK_IKSolverVR__UpdateSolverTransforms(v14);
    }
    v13 = *(_QWORD *)(result + 16);
    *(_DWORD *)(v1 + 328) = *(_DWORD *)(result + 24);
    *(_QWORD *)(v1 + 320) = v13;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void UpdateSolverTransforms()
// RVA 0x2EC5824-0x2EC5974
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__UpdateSolverTransforms(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v4; // x22
  unsigned __int64 v5; // x24
  unsigned __int64 v6; // x9
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x20
  int v11; // s0
  int v12; // s1
  int v13; // s2
  _DWORD *v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x20
  int v18; // s0
  int v19; // s1
  int v20; // s2
  int v21; // s3
  _DWORD *v22; // x8
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7

  v1 = (_QWORD *)result;
  if ( (byte_6E343DF[360] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[360] = 1;
  }
  v2 = v1[12];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(v2 + 24);
    if ( (__int64)v5 >= (int)v6 )
      return result;
    if ( v5 >= v6 )
      goto LABEL_24;
    v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
    if ( (result & 1) != 0 )
    {
      v8 = v1[12];
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v8 + 24) )
        goto LABEL_24;
      v9 = *(_QWORD *)(v8 + 8 * v5 + 32);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = v1[14];
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      if ( v10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v10 + 24) )
        goto LABEL_24;
      v14 = (_DWORD *)(v10 + v4);
      v14[8] = v11;
      v14[9] = v12;
      v14[10] = v13;
      v15 = v1[12];
      if ( v15 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v15 + 24) )
        goto LABEL_24;
      v16 = *(_QWORD *)(v15 + 8 * v5 + 32);
      if ( v16 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v17 = v1[15];
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
      if ( v17 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v17 + 24) )
      {
LABEL_24:
        v23 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverVR__Read(v23, v24, v25, v26, v27, v28, v29, v30);
      }
      v22 = (_DWORD *)(v17 + v3);
      v22[8] = v18;
      v22[9] = v19;
      v22[10] = v20;
      v22[11] = v21;
    }
    v2 = v1[12];
    ++v5;
    v4 += 12;
    v3 += 16;
    if ( v2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void Read(Vector3[] positions, Quaternion[] rotations, bool hasChest, bool hasNeck, bool hasShoulders, bool hasToes, bool hasLegs, bool hasArms)
// RVA 0x2EC5974-0x2EC5EAC
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__Read(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        char a31)
{
  __int64 result; // x0
  float v40; // s8
  float v41; // s9
  float v42; // s11
  float v43; // s12
  float v44; // s13
  float v45; // s14
  float v46; // s10
  __int64 v47; // x28
  __int64 v48; // x8
  __int64 v49; // x9
  unsigned __int64 v50; // x10
  __int64 v51; // x11
  __int64 v52; // x11
  int v53; // s1
  __int64 v54; // x11
  __int64 v55; // x11
  __int64 v56; // x25
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x25
  __int64 v60; // x25
  __int64 v61; // x24
  __int64 v62; // x25
  __int64 v63; // x23
  __int64 v64; // x24
  __int64 v65; // x10
  float *v66; // x8
  float v67; // s8
  float v68; // s9
  float v69; // s10
  float v70; // s11
  _DWORD *v71; // x19
  int v72; // s0
  int v73; // s1
  int v74; // s2
  __int64 v75; // x0

  if ( (byte_6E343DF[362] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Arm___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Leg___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_VirtualBone_TypeInfo);
    byte_6E343DF[362] = 1;
  }
  result = *(_QWORD *)(a1 + 224);
  if ( result != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_64;
    if ( *(_DWORD *)(a2 + 24) == 0 )
      goto LABEL_63;
    if ( a3 == 0 )
      goto LABEL_64;
    if ( *(_DWORD *)(a3 + 24) == 0 )
      goto LABEL_63;
    ((void (__fastcall *)(float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_VirtualBone__Read)(
      *(float *)(a2 + 32),
      *(float *)(a2 + 36),
      *(float *)(a2 + 40),
      *(float *)(a3 + 32),
      *(float *)(a3 + 36),
      *(float *)(a3 + 40),
      *(float *)(a3 + 44));
  }
  else
  {
    if ( a2 == 0 )
      goto LABEL_64;
    if ( *(_DWORD *)(a2 + 24) == 0 )
      goto LABEL_63;
    if ( a3 == 0 )
      goto LABEL_64;
    if ( *(_DWORD *)(a3 + 24) == 0 )
      goto LABEL_63;
    v40 = *(float *)(a2 + 32);
    v41 = *(float *)(a2 + 36);
    v42 = *(float *)(a3 + 32);
    v43 = *(float *)(a3 + 36);
    v44 = *(float *)(a3 + 40);
    v45 = *(float *)(a3 + 44);
    v46 = *(float *)(a2 + 40);
    v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_VirtualBone_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_VirtualBone___ctor)(
      v47,
      0,
      v40,
      v41,
      v46,
      v42,
      v43,
      v44,
      v45);
    *(_QWORD *)(a1 + 224) = v47;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v47);
  }
  result = *(_QWORD *)(a1 + 232);
  if ( result == 0 )
    goto LABEL_64;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))RootMotion_FinalIK_IKSolverVR_BodyPart__Read)(
             result,
             a2,
             a3,
             a4 & 1,
             a5 & 1,
             a6 & 1,
             a7 & 1,
             a8 & 1);
  if ( (a31 & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 240);
    if ( result == 0 )
      goto LABEL_64;
    ((void (*)(void))RootMotion_FinalIK_IKSolverVR_BodyPart__Read)();
    result = *(_QWORD *)(a1 + 248);
    if ( result == 0 )
      goto LABEL_64;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))RootMotion_FinalIK_IKSolverVR_BodyPart__Read)(
               result,
               a2,
               a3,
               a4 & 1,
               a5 & 1,
               a6 & 1,
               a7 & 1,
               a8 & 1);
  }
  if ( (a8 & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 256);
    if ( result == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))RootMotion_FinalIK_IKSolverVR_BodyPart__Read)(
      result,
      a2,
      a3,
      a4 & 1,
      a5 & 1,
      a6 & 1,
      a7 & 1,
      1);
    result = *(_QWORD *)(a1 + 264);
    if ( result == 0 )
      goto LABEL_64;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))RootMotion_FinalIK_IKSolverVR_BodyPart__Read)(
               result,
               a2,
               a3,
               a4 & 1,
               a5 & 1,
               a6 & 1,
               a7 & 1,
               1);
  }
  if ( *(int *)(a3 + 24) >= 1 )
  {
    v48 = 0;
    v49 = 2;
    do
    {
      v50 = v49 - 2;
      if ( v49 - 2 >= (unsigned __int64)*(unsigned int *)(a2 + 24) )
        goto LABEL_63;
      v51 = *(_QWORD *)(a1 + 128);
      if ( v51 == 0 )
        goto LABEL_64;
      if ( v50 >= *(unsigned int *)(v51 + 24) )
        goto LABEL_63;
      v52 = v51 + v48;
      v53 = *(_DWORD *)(a2 + v48 + 40);
      *(_QWORD *)(v52 + 32) = *(_QWORD *)(a2 + v48 + 32);
      *(_DWORD *)(v52 + 40) = v53;
      if ( v50 >= *(unsigned int *)(a3 + 24) )
        goto LABEL_63;
      v54 = *(_QWORD *)(a1 + 136);
      if ( v54 == 0 )
        goto LABEL_64;
      if ( v50 >= *(unsigned int *)(v54 + 24) )
        goto LABEL_63;
      v48 += 12;
      *(_OWORD *)(v54 + 16 * v49) = *(_OWORD *)(a3 + 16 * v49);
      v55 = v49++ - 1;
    }
    while ( v55 < *(int *)(a3 + 24) );
  }
  if ( *(_BYTE *)(a1 + 36) == 0 )
  {
    if ( (a8 & 1) != 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolverVR_Leg___TypeInfo, 2);
      if ( result == 0 )
        goto LABEL_64;
      v56 = *(_QWORD *)(a1 + 256);
      v57 = result;
      if ( v56 != 0 )
      {
        v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 256),
                *(_QWORD *)(*(_QWORD *)result + 64LL));
        if ( v58 == 0 )
          goto LABEL_65;
      }
      if ( *(_DWORD *)(v57 + 24) == 0 )
        goto LABEL_63;
      *(_QWORD *)(v57 + 32) = v56;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 32, v56);
      v59 = *(_QWORD *)(a1 + 264);
      if ( v59 != 0 )
      {
        v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 264),
                *(_QWORD *)(*(_QWORD *)v57 + 64LL));
        if ( v58 == 0 )
          goto LABEL_65;
      }
      if ( (*(_DWORD *)(v57 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_63;
      *(_QWORD *)(v57 + 40) = v59;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 40, v59);
      *(_QWORD *)(a1 + 280) = v57;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v57);
    }
    if ( (a31 & 1) == 0 )
    {
LABEL_51:
      if ( (a8 & 1) == 0 )
        goto LABEL_54;
      v63 = *(_QWORD *)(a1 + 272);
      if ( v63 != 0 )
      {
        v64 = *(_QWORD *)(a1 + 88);
        ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, float))RootMotion_FinalIK_IKSolverVR_Locomotion__Initiate_Procedural)(
          *(_QWORD *)(a1 + 272),
          a2,
          a3,
          a7 & 1,
          *(float *)(a1 + 212));
        ((void (__fastcall *)(__int64, __int64, __int64))RootMotion_FinalIK_IKSolverVR_Locomotion__Initiate_Animated)(
          v63,
          v64,
          a2);
LABEL_54:
        result = *(_QWORD *)(a1 + 232);
        if ( result == 0 )
          goto LABEL_64;
        result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
        if ( result == 0 )
          goto LABEL_64;
        v65 = *(_QWORD *)(result + 16);
        v66 = *(float **)(a1 + 120);
        *(_DWORD *)(a1 + 328) = *(_DWORD *)(result + 24);
        *(_QWORD *)(a1 + 320) = v65;
        if ( v66 == nullptr )
          goto LABEL_64;
        if ( *((_DWORD *)v66 + 6) == 0 )
          goto LABEL_63;
        v67 = v66[8];
        v68 = v66[9];
        v69 = v66[10];
        v70 = v66[11];
        v71 = *(_DWORD **)(a1 + 232);
        if ( byte_6E343DF[6] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[6] = 1;
        }
        result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   v67,
                   v68,
                   v69,
                   v70,
                   *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
                   *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
                   *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
        if ( v71 == nullptr )
          goto LABEL_64;
        v71[83] = v72;
        v71[84] = v73;
        v71[85] = v74;
        return result;
      }
LABEL_64:
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_65;
    }
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolverVR_Arm___TypeInfo, 2);
    if ( result == 0 )
      goto LABEL_64;
    v60 = *(_QWORD *)(a1 + 240);
    v61 = result;
    if ( v60 == 0
      || (v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *(_QWORD *)(a1 + 240),
                  *(_QWORD *)(*(_QWORD *)result + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v61 + 24) == 0 )
        goto LABEL_63;
      *(_QWORD *)(v61 + 32) = v60;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 32, v60);
      v62 = *(_QWORD *)(a1 + 248);
      if ( v62 == 0
        || (v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                    *(_QWORD *)(a1 + 248),
                    *(_QWORD *)(*(_QWORD *)v61 + 64LL))) != 0 )
      {
        if ( (*(_DWORD *)(v61 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v61 + 40) = v62;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 40, v62);
          *(_QWORD *)(a1 + 288) = v61;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v61);
          goto LABEL_51;
        }
LABEL_63:
        result = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_64;
      }
    }
LABEL_65:
    v75 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v58);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v75, 0);
    JUMPOUT(0x2EC5EAC);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public override void StoreDefaultLocalState()
// RVA 0x2EC5F08-0x2EC605C
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__StoreDefaultLocalState(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v4; // x22
  unsigned __int64 v5; // x24
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x25
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x20
  int v12; // s0
  int v13; // s1
  int v14; // s2
  _DWORD *v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x20
  int v19; // s0
  int v20; // s1
  int v21; // s2
  int v22; // s3
  _DWORD *v23; // x8
  __int64 v24; // x0

  v1 = (_QWORD *)result;
  if ( (byte_6E343DF[354] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[354] = 1;
  }
  v2 = v1[12];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(v2 + 24);
    v7 = v5 + 1;
    if ( (__int64)(v5 + 1) >= (int)v6 )
      return result;
    if ( v7 >= v6 )
      goto LABEL_24;
    v8 = *(_QWORD *)(v2 + 8 * v5 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
    if ( (result & 1) != 0 )
    {
      v9 = v1[12];
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v7 >= *(unsigned int *)(v9 + 24) )
        goto LABEL_24;
      v10 = *(_QWORD *)(v9 + 8 * v5 + 40);
      if ( v10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v11 = v1[19];
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v10, 0);
      if ( v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v11 + 24) )
        goto LABEL_24;
      v15 = (_DWORD *)(v11 + v4);
      v15[8] = v12;
      v15[9] = v13;
      v15[10] = v14;
      v16 = v1[12];
      if ( v16 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v7 >= *(unsigned int *)(v16 + 24) )
        goto LABEL_24;
      v17 = *(_QWORD *)(v16 + 8 * v5 + 40);
      if ( v17 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v18 = v1[18];
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v17, 0);
      if ( v18 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v18 + 24) )
      {
LABEL_24:
        v24 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverVR__FixTransforms(v24);
      }
      v23 = (_DWORD *)(v18 + v3);
      v23[8] = v19;
      v23[9] = v20;
      v23[10] = v21;
      v23[11] = v22;
    }
    v2 = v1[12];
    ++v5;
    v4 += 12;
    v3 += 16;
    if ( v2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverVR :: public override void FixTransforms()
// RVA 0x2EC605C-0x2EC621C
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__FixTransforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v4; // x22
  unsigned __int64 v5; // x24
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x25
  __int64 v8; // x20
  _BOOL4 v9; // w8
  _BOOL4 v10; // w9
  _BOOL4 v11; // w10
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x0
  __int64 v18; // x0

  v1 = result;
  if ( (byte_6E343DF[355] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[355] = 1;
  }
  if ( *(_BYTE *)(v1 + 36) != 0 && *(int *)(v1 + 208) <= 1 )
  {
    v2 = *(_QWORD *)(v1 + 96);
    if ( v2 != 0 )
    {
      v3 = 0;
      v4 = 0;
      v5 = 0;
      while ( 1 )
      {
        v6 = *(unsigned int *)(v2 + 24);
        v7 = v5 + 1;
        if ( (__int64)(v5 + 1) >= (int)v6 )
          return result;
        if ( v7 >= v6 )
          goto LABEL_35;
        v8 = *(_QWORD *)(v2 + 8 * v5 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
        if ( (result & 1) != 0 )
          break;
LABEL_32:
        v2 = *(_QWORD *)(v1 + 96);
        ++v5;
        v4 += 12;
        v3 += 16;
        if ( v2 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
      v9 = v5 == 0;
      if ( v5 == 7 )
      {
        v9 = false;
      }
      else if ( v5 != 8 )
      {
        v10 = (v7 & 0xFFFFFFFE) == 12;
        if ( v5 - 14 < 3 )
        {
          v11 = true;
LABEL_19:
          if ( v9 || v10 || v11 )
          {
            v12 = *(_QWORD *)(v1 + 96);
            if ( v12 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( v7 >= *(unsigned int *)(v12 + 24) )
              goto LABEL_35;
            v13 = *(_QWORD *)(v1 + 152);
            if ( v13 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( v5 >= *(unsigned int *)(v13 + 24) )
              goto LABEL_35;
            v14 = *(_QWORD *)(v12 + 8 * v5 + 40);
            if ( v14 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
              v14,
              0,
              *(float *)(v13 + v4 + 32),
              *(float *)(v13 + v4 + 36),
              *(float *)(v13 + v4 + 40));
          }
          v15 = *(_QWORD *)(v1 + 96);
          if ( v15 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v7 >= *(unsigned int *)(v15 + 24) )
            goto LABEL_35;
          v16 = *(_QWORD *)(v1 + 144);
          if ( v16 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v5 >= *(unsigned int *)(v16 + 24) )
          {
LABEL_35:
            v18 = ((__int64 (*)(void))unk_2D83BE8)();
            return RootMotion_FinalIK_IKSolverVR__GetPoints(v18);
          }
          v17 = *(_QWORD *)(v15 + 8 * v5 + 40);
          if ( v17 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                     v17,
                     0,
                     *(float *)(v16 + v3 + 32),
                     *(float *)(v16 + v3 + 36),
                     *(float *)(v16 + v3 + 40),
                     *(float *)(v16 + v3 + 44));
          goto LABEL_32;
        }
LABEL_18:
        v11 = (unsigned int)(v5 - 18) < 3;
        goto LABEL_19;
      }
      v10 = true;
      goto LABEL_18;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EC621C-0x2EC628C
__int64 RootMotion_FinalIK_IKSolverVR__GetPoints()
{
  if ( (byte_6E343DF[356] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetPoints___is_not_applicable_to_IKSolverVR_);
    byte_6E343DF[356] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
    StringLiteral_GetPoints___is_not_applicable_to_IKSolverVR_,
    0);
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EC628C-0x2EC62FC
__int64 RootMotion_FinalIK_IKSolverVR__GetPoint()
{
  if ( (byte_6E343DF[357] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetPoint_is_not_applicable_to_IKSolverVR_);
    byte_6E343DF[357] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
    StringLiteral_GetPoint_is_not_applicable_to_IKSolverVR_,
    0);
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public override bool IsValid(ref string message)
// RVA 0x2EC62FC-0x2EC64D0
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__IsValid(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // x8
  float32x2_t *v5; // x8
  float32x2_t v6; // d9
  float v7; // s8
  float32x2_t *v8; // x8
  float32x2_t v9; // d0
  float v10; // s1
  float32x2_t v11; // d2
  _QWORD *v12; // x8
  __int64 v14; // x8
  float32x2_t v15; // d3
  __int64 v16; // x9
  float32x2_t v17; // d3
  float32x2_t v18; // d0
  __int64 v19; // x0

  if ( (byte_6E343DF[358] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Trying_to_initiate_IKSolverVR_with_invalid_bone_references_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Right_arm__Wrist_To_Palm_Axis__needs_to_be_set_in_VRIK__Plea);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Left_arm__Wrist_To_Palm_Axis__needs_to_be_set_in_VRIK__Pleas);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Right_arm__Palm_To_Thumb_Axis__needs_to_be_set_in_VRIK__Plea);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Left_arm__Palm_To_Thumb_Axis__needs_to_be_set_in_VRIK__Pleas);
    byte_6E343DF[358] = 1;
  }
  v4 = a1[12];
  if ( v4 == 0 || *(_QWORD *)(v4 + 24) == 0 )
  {
    v12 = &StringLiteral_Trying_to_initiate_IKSolverVR_with_invalid_bone_references_;
    goto LABEL_11;
  }
  v5 = (float32x2_t *)a1[30];
  if ( v5 == nullptr )
    goto LABEL_21;
  v6.n64_u64[0] = v5[16].n64_u64[0];
  v7 = v5[17].n64_f32[0];
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v8 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v9.n64_u64[0] = v8->n64_u64[0];
  v10 = v8[1].n64_f32[0];
  v11.n64_u64[0] = vsub_f32(v6, (float32x2_t)v8->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v7 - v10) * (float)(v7 - v10)) + vaddv_f32(vmul_f32(v11, v11))) < 1.0e-10 )
  {
    v12 = &StringLiteral_Left_arm__Wrist_To_Palm_Axis__needs_to_be_set_in_VRIK__Pleas;
LABEL_11:
    *a2 = *v12;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
    return 0;
  }
  v14 = a1[31];
  if ( v14 == 0 )
    goto LABEL_21;
  v15.n64_u64[0] = vsub_f32(*(float32x2_t *)(v14 + 128), v9).n64_u64[0];
  if ( (float)((float)((float)(*(float *)(v14 + 136) - v10) * (float)(*(float *)(v14 + 136) - v10))
             + vaddv_f32(vmul_f32(v15, v15))) < 1.0e-10 )
  {
    v12 = &StringLiteral_Right_arm__Wrist_To_Palm_Axis__needs_to_be_set_in_VRIK__Plea;
    goto LABEL_11;
  }
  v16 = a1[30];
  if ( v16 != 0 )
  {
    v17.n64_u64[0] = vsub_f32(*(float32x2_t *)(v16 + 140), v9).n64_u64[0];
    if ( (float)((float)((float)(*(float *)(v16 + 148) - v10) * (float)(*(float *)(v16 + 148) - v10))
               + vaddv_f32(vmul_f32(v17, v17))) < 1.0e-10 )
    {
      v12 = &StringLiteral_Left_arm__Palm_To_Thumb_Axis__needs_to_be_set_in_VRIK__Pleas;
      goto LABEL_11;
    }
    v18.n64_u64[0] = vsub_f32(*(float32x2_t *)(v14 + 140), v9).n64_u64[0];
    if ( (float)((float)((float)(*(float *)(v14 + 148) - v10) * (float)(*(float *)(v14 + 148) - v10))
               + vaddv_f32(vmul_f32(v18, v18))) < 1.0e-10 )
    {
      v12 = &StringLiteral_Right_arm__Palm_To_Thumb_Axis__needs_to_be_set_in_VRIK__Plea;
      goto LABEL_11;
    }
    return 1;
  }
  else
  {
LABEL_21:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverVR__GetNormal(v19);
  }
}


// ===== RootMotion.FinalIK.IKSolverVR :: private Vector3 GetNormal(Transform[] transforms)
// RVA 0x2EC64D0-0x2EC6760
void __fastcall RootMotion_FinalIK_IKSolverVR__GetNormal(__int64 a1, __int64 a2)
{
  float *v3; // x9
  int v4; // w8
  float v5; // s9
  float v6; // s10
  float v7; // s14
  float v8; // s12
  float v9; // s11
  __int64 v10; // x21
  float v11; // s8
  __int64 v12; // x0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x23
  __int64 v16; // x26
  __int64 v17; // x0
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x0
  float v22; // s11
  float v23; // s12
  float v24; // s13
  float v25; // s0
  float v26; // s1
  float v27; // s15
  float v28; // s2
  float v29; // s8
  float v30; // s16
  float v31; // s2
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float *v39; // x8
  __int64 v40; // x0
  float v41; // [xsp+8h] [xbp+8h]
  float v42; // [xsp+Ch] [xbp+Ch]
  float v43; // [xsp+58h] [xbp+58h]
  float v44; // [xsp+5Ch] [xbp+5Ch]
  float v45; // [xsp+5Ch] [xbp+5Ch]

  if ( byte_6E343DF[0] == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_28:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_29:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    RootMotion_FinalIK_IKSolverVR__OnInitiate(v40);
    return;
  }
  v3 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(a2 + 24);
  v6 = *v3;
  v5 = v3[1];
  v7 = v3[2];
  if ( v4 >= 1 )
  {
    v8 = *v3;
    v9 = v3[1];
    v10 = 0;
    v11 = v3[2];
    while ( (unsigned int)v10 < v4 )
    {
      v12 = *(_QWORD *)(a2 + 32 + 8 * v10);
      if ( v12 == 0 )
        goto LABEL_28;
      v8 = v8 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
      v9 = v9 + v13;
      v4 = *(_DWORD *)(a2 + 24);
      v11 = v11 + v14;
      if ( (int)++v10 >= v4 )
        goto LABEL_11;
    }
    goto LABEL_29;
  }
  v11 = v3[2];
  v9 = v3[1];
  v8 = *v3;
LABEL_11:
  if ( v4 - 1 >= 1 )
  {
    v15 = 0;
    v43 = v8 / (float)v4;
    v41 = v11 / (float)v4;
    v42 = v9 / (float)v4;
    while ( (unsigned int)v15 < v4 )
    {
      v16 = a2 + 8 * v15;
      v17 = *(_QWORD *)(v16 + 32);
      if ( v17 == 0 )
        goto LABEL_28;
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
      if ( (unsigned int)(v15 + 1) >= *(_DWORD *)(a2 + 24) )
        break;
      v21 = *(_QWORD *)(v16 + 40);
      if ( v21 == 0 )
        goto LABEL_28;
      v22 = v18;
      v23 = v19;
      v24 = v20;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
      v27 = v26;
      v29 = v28;
      if ( byte_6E343DF[142] == 0 )
      {
        v44 = v25;
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v25 = v44;
        byte_6E343DF[142] = 1;
      }
      a1 = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      {
        v45 = v25;
        a1 = ((__int64 (*)(void))unk_2D83AB4)();
        v25 = v45;
      }
      v30 = (float)(v24 - v41) * (float)(v25 - v43);
      v31 = (float)(v23 - v42) * (float)(v25 - v43);
      v32 = (float)((float)(v23 - v42) * (float)(v29 - v41)) - (float)((float)(v24 - v41) * (float)(v27 - v42));
      v33 = v30 - (float)((float)(v22 - v43) * (float)(v29 - v41));
      v34 = (float)((float)(v22 - v43) * (float)(v27 - v42)) - v31;
      v35 = sqrtf((float)(v34 * v34) + (float)((float)(v32 * v32) + (float)(v33 * v33)));
      if ( v35 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v39 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v36 = *v39;
        v37 = v39[1];
        v38 = v39[2];
      }
      else
      {
        v36 = v32 / v35;
        v37 = v33 / v35;
        v38 = v34 / v35;
      }
      v4 = *(_DWORD *)(a2 + 24);
      v6 = v6 + v36;
      v5 = v5 + v37;
      v7 = v7 + v38;
      if ( (int)++v15 >= v4 - 1 )
        return;
    }
    goto LABEL_29;
  }
}


// ===== RootMotion.FinalIK.IKSolverVR :: protected override void OnInitiate()
// RVA 0x2EC6760-0x2EC67A4
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__OnInitiate(__int64 a1)
{
  RootMotion_FinalIK_IKSolverVR__UpdateSolverTransforms(a1);
  return RootMotion_FinalIK_IKSolverVR__Read(
           a1,
           *(_QWORD *)(a1 + 112),
           *(_QWORD *)(a1 + 120),
           *(unsigned __int8 *)(a1 + 104),
           *(unsigned __int8 *)(a1 + 105),
           *(unsigned __int8 *)(a1 + 106),
           *(unsigned __int8 *)(a1 + 107),
           *(unsigned __int8 *)(a1 + 108));
}


// ===== RootMotion.FinalIK.IKSolverVR :: protected override void OnUpdate()
// RVA 0x2EC67A4-0x2EC6BC8
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__OnUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x20
  float v6; // s0
  __int64 v7; // x0
  float v8; // s8
  float v9; // s1
  __int64 v10; // x8
  __int64 v11; // x0
  float v12; // s9
  __int64 v13; // x8
  __int64 v14; // x0
  unsigned __int32 v15; // s0
  unsigned __int32 v16; // s1
  int32x4_t v17; // q2
  float v18; // s3
  __int64 v19; // x8
  int8x16_t v20; // q4
  float32x4_t v21; // q5
  float32x4_t v22; // q6
  int8x16_t v23; // q1
  float32x4_t v24; // q3
  int8x16_t v25; // q5
  float32x4_t v26; // q6
  float32x4_t v27; // q3
  float32x4_t v28; // q0
  long double v29; // q2
  float v30; // s0
  float v31; // s2
  __int64 v32; // x20
  float v33; // s8
  float v34; // s9
  long double v35; // q0
  float v36; // s1
  float v37; // s2
  float *v38; // x8
  float v39; // s8
  float v40; // s9
  float v41; // s10
  float v42; // s11
  _DWORD *v43; // x20
  int v44; // s0
  int v45; // s1
  int v46; // s2
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x20
  float v51; // s0
  __int64 v52; // x0
  float v53; // s8
  float v54; // s1
  __int64 v55; // x8
  __int64 v56; // x0
  float v57; // s9
  __int64 v58; // x8
  __int64 v59; // x20
  float v60; // s8
  float v61; // s9
  long double v62; // q0
  float v63; // s1
  float v64; // s2
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x9
  __int64 v68; // x0
  __int64 v69; // x9
  __int64 v70; // x0
  float32x4_t v71; // [xsp+10h] [xbp+10h]

  v1 = result;
  if ( *(float *)(result + 32) <= 0.0 )
    goto LABEL_43;
  if ( *(int *)(result + 208) <= 1 )
  {
    if ( *(_DWORD *)(result + 200) == 2 )
    {
      v38 = *(float **)(result + 224);
      if ( v38 == nullptr )
        goto LABEL_44;
      v39 = v38[7];
      v40 = v38[8];
      v41 = v38[9];
      v42 = v38[10];
      v43 = *(_DWORD **)(result + 232);
      if ( byte_6E343DF[6] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[6] = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        v39,
        v40,
        v41,
        v42,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      if ( v43 == nullptr )
        goto LABEL_44;
      v43[83] = v44;
      v43[84] = v45;
      v43[85] = v46;
      if ( *(_BYTE *)(v1 + 108) != 0 )
      {
        v47 = *(_QWORD *)(v1 + 272);
        if ( v47 == 0 )
          goto LABEL_44;
        if ( *(float *)(v47 + 20) > 0.0 )
        {
          v48 = *(_QWORD *)(v1 + 232);
          if ( v48 == 0 )
            goto LABEL_44;
          v49 = *(_QWORD *)(v48 + 72);
          if ( v49 == 0 )
            goto LABEL_44;
          v50 = *(_QWORD *)(v1 + 80);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v49, 0);
          v52 = *(_QWORD *)(v1 + 80);
          if ( v52 == 0 )
            goto LABEL_44;
          v53 = v51;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v52, 0);
          v55 = *(_QWORD *)(v1 + 232);
          if ( v55 == 0 )
            goto LABEL_44;
          v56 = *(_QWORD *)(v55 + 72);
          if ( v56 == 0 )
            goto LABEL_44;
          v57 = v54;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v56, 0);
          if ( v50 == 0 )
            goto LABEL_44;
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Transform__set_position)(v50, 0, v53, v57);
          v58 = *(_QWORD *)(v1 + 232);
          if ( v58 == 0 )
            goto LABEL_44;
          v59 = *(_QWORD *)(v1 + 80);
          if ( v59 == 0 )
            goto LABEL_44;
          v60 = *(float *)(v58 + 340);
          v61 = *(float *)(v58 + 332);
          v62 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_up)(*(_QWORD *)(v1 + 80), 0);
          ((void (__fastcall *)(_QWORD, float, double, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
            0,
            v61,
            0.0,
            v60,
            *(float *)&v62,
            v63,
            v64);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v59, 0);
          RootMotion_FinalIK_IKSolverVR__UpdateSolverTransforms(v1);
          RootMotion_FinalIK_IKSolverVR__Read(
            v1,
            *(_QWORD *)(v1 + 112),
            *(_QWORD *)(v1 + 120),
            *(unsigned __int8 *)(v1 + 104),
            *(unsigned __int8 *)(v1 + 105),
            *(unsigned __int8 *)(v1 + 106),
            *(unsigned __int8 *)(v1 + 107),
            *(unsigned __int8 *)(v1 + 108));
          v65 = *(_QWORD *)(v1 + 272);
          if ( v65 == 0 )
            goto LABEL_44;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset)(
            v65,
            *(_QWORD *)(v1 + 112),
            *(_QWORD *)(v1 + 120));
          if ( *(_QWORD *)(v1 + 232) == 0 )
            goto LABEL_44;
          v66 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
          if ( v66 == 0 )
            goto LABEL_44;
          v67 = *(_QWORD *)(v66 + 16);
          *(_DWORD *)(v1 + 328) = *(_DWORD *)(v66 + 24);
          *(_QWORD *)(v1 + 320) = v67;
LABEL_42:
          RootMotion_FinalIK_IKSolverVR__Solve(v1);
          RootMotion_FinalIK_IKSolverVR__Write(v1);
          result = RootMotion_FinalIK_IKSolverVR__WriteTransforms(v1);
          goto LABEL_43;
        }
        if ( *(_QWORD *)(v1 + 232) == 0 )
          goto LABEL_44;
        v68 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
        if ( v68 == 0 )
          goto LABEL_44;
        v69 = *(_QWORD *)(v68 + 16);
        *(_DWORD *)(v1 + 328) = *(_DWORD *)(v68 + 24);
        *(_QWORD *)(v1 + 320) = v69;
      }
    }
    RootMotion_FinalIK_IKSolverVR__UpdateSolverTransforms(v1);
    RootMotion_FinalIK_IKSolverVR__Read(
      v1,
      *(_QWORD *)(v1 + 112),
      *(_QWORD *)(v1 + 120),
      *(unsigned __int8 *)(v1 + 104),
      *(unsigned __int8 *)(v1 + 105),
      *(unsigned __int8 *)(v1 + 106),
      *(unsigned __int8 *)(v1 + 107),
      *(unsigned __int8 *)(v1 + 108));
    goto LABEL_42;
  }
  v2 = *(_QWORD *)(result + 272);
  if ( v2 != 0 )
  {
    if ( *(float *)(v2 + 20) <= 0.0 )
    {
LABEL_43:
      *(_DWORD *)(v1 + 200) = *(_DWORD *)(v1 + 208);
      return result;
    }
    v3 = *(_QWORD *)(result + 232);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 72);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v1 + 80);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
        v7 = *(_QWORD *)(v1 + 80);
        if ( v7 != 0 )
        {
          v8 = v6;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
          v10 = *(_QWORD *)(v1 + 232);
          if ( v10 != 0 )
          {
            v11 = *(_QWORD *)(v10 + 72);
            if ( v11 != 0 )
            {
              v12 = v9;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
              if ( v5 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Transform__set_position)(
                  v5,
                  0,
                  v8,
                  v12);
                v13 = *(_QWORD *)(v1 + 232);
                if ( v13 != 0 )
                {
                  v14 = *(_QWORD *)(v13 + 72);
                  if ( v14 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
                    v19 = *(_QWORD *)(v1 + 232);
                    if ( v19 != 0 )
                    {
                      v17.n128_u32[1] = v15;
                      v20 = *(int8x16_t *)(v19 + 372);
                      v21 = v20;
                      v17.n128_u32[2] = v16;
                      v21.n128_u32[3] = HIDWORD(*(_QWORD *)(v19 + 372));
                      v22 = v17;
                      v22.n128_u32[3] = v16;
                      v23 = vmulq_n_f32(v20, v18);
                      v24 = vextq_s8(vdupq_laneq_s32(v20, 3), v20, 4u);
                      v20.n128_u32[3] = *(_QWORD *)(v19 + 380);
                      v25 = vmulq_f32(v22, v21);
                      v26 = v17;
                      v26.n128_u32[3] = v15;
                      v27 = vmulq_f32(v26, v24);
                      v28 = vaddq_f32(
                              vaddq_f32(vuzp2q_s32(vextq_s8(v23, v23, 4u), v23), v27),
                              vzip2q_s32(vzip1q_s32(v25, vextq_s8(v25, v25, 0xCu)), v25));
                      v28.n128_u32[3] = vsubq_f32(vsubq_f32(v23, v27), v25).n128_u32[3];
                      v29 = COERCE_LONG_DOUBLE(vsubq_f32(v28, vmulq_f32(vrev64q_s32(vuzp1q_s32(v17, vzip1q_s32(v17, v17))), v20)));
                      if ( byte_6E343DF[6] == 0 )
                      {
                        *(long double *)&v71 = v29;
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                        v29 = *(long double *)&v71;
                        byte_6E343DF[6] = 1;
                      }
                      ((void (__fastcall *)(_QWORD, float, float, long double, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                        0,
                        *((float *)&v29 + 1),
                        *((float *)&v29 + 2),
                        v29,
                        *((float *)&v29 + 3),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
                      v32 = *(_QWORD *)(v1 + 80);
                      if ( v32 != 0 )
                      {
                        v33 = v30;
                        v34 = v31;
                        v35 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_up)(
                                *(_QWORD *)(v1 + 80),
                                0);
                        ((void (__fastcall *)(_QWORD, float, double, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                          0,
                          v33,
                          0.0,
                          v34,
                          *(float *)&v35,
                          v36,
                          v37);
                        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v32, 0);
                        goto LABEL_43;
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
LABEL_44:
  v70 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverVR__Solve(v70);
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void Solve()
// RVA 0x2EC6BC8-0x2EC7D64
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__Solve(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        long double a10,
        long double a11,
        long double a12,
        long double a13,
        long double a14,
        long double a15,
        long double a16,
        long double a17,
        long double a18,
        long double a19,
        long double a20,
        long double a21)
{
  __int64 v21; // x20
  __int64 v22; // x21
  _DWORD *v23; // x0
  int v24; // w8
  int v25; // w9
  __int64 v26; // x9
  int v27; // w10
  int v28; // w12
  __int64 v29; // x13
  __int64 v30; // x9
  int v31; // w10
  int v32; // w12
  __int64 v33; // x13
  __int64 v34; // x20
  int v35; // w8
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // w8
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x20
  int v43; // w8
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x8
  long double v49; // q4
  __int64 v50; // x0
  int v51; // w8
  __int64 v52; // x8
  __int64 v53; // x0
  float *v54; // x8
  __int64 v55; // x0
  float32x2_t v56; // d0
  __int64 v57; // x0
  unsigned __int32 v58; // s1
  float v59; // s2
  float32x2_t v60; // d11
  float v61; // s10
  float32x2_t v62; // d0
  __int64 v63; // x20
  unsigned __int32 v64; // s1
  float v65; // s2
  float32x2_t v66; // d9
  float v67; // s8
  float32x2_t v68; // d12
  float v69; // s13
  __int64 v70; // x0
  __int64 v71; // x9
  __int64 v72; // x8
  float v73; // s3
  float v74; // s4
  float v75; // s2
  float v76; // s1
  __int64 v77; // x20
  float32x2_t v78; // d10
  float v79; // s11
  __int64 v80; // x0
  __int64 v81; // x9
  __int64 v82; // x8
  float v83; // s3
  float v84; // s4
  float v85; // s2
  float v86; // s1
  float32x2_t *v87; // x20
  __int64 v88; // x0
  float32x2_t v89; // d8
  float v90; // s9
  float32x2_t v91; // d0
  unsigned __int32 v92; // s1
  float v93; // s2
  __int64 v94; // x8
  float v95; // s1
  float v96; // s2
  float32x2_t *v97; // x20
  __int64 v98; // x0
  float32x2_t v99; // d8
  float v100; // s9
  float32x2_t v101; // d0
  unsigned __int32 v102; // s1
  float v103; // s2
  __int64 v104; // x8
  float v105; // s1
  float v106; // s2
  float *v107; // x0
  float v108; // s0
  float v109; // s1
  float v110; // s2
  float v111; // s3
  float v112; // s12
  float v113; // s13
  float v114; // s14
  float v115; // s15
  float *v116; // x0
  float v117; // s8
  float v118; // s1
  float v119; // s9
  float v120; // s2
  float v121; // s10
  float v122; // s3
  float v123; // s11
  unsigned __int32 v124; // s1
  unsigned __int32 v125; // s2
  float v126; // s3
  int32x4_t v127; // q0
  unsigned __int32 v128; // s1
  unsigned __int32 v129; // s2
  float v130; // s3
  __int64 v131; // x8
  int8x16_t v132; // q6
  int32x4_t v133; // q4
  float32x4_t v134; // q7
  float32x4_t v135; // q5
  float32x4_t v136; // q17
  int8x16_t v137; // q5
  float32x4_t v138; // q7
  float32x4_t v139; // q16
  float32x4_t v140; // q4
  int8x16_t v141; // q6
  float32x4_t v142; // q7
  __int64 v143; // x8
  int32x4_t v144; // q4
  int8x16_t v145; // q6
  float32x4_t v146; // q7
  float32x4_t v147; // q3
  float32x4_t v148; // q5
  float32x4_t v149; // q16
  float32x4_t v150; // q2
  int8x16_t v151; // q0
  float32x4_t v152; // q1
  int8x16_t v153; // q4
  float32x4_t v154; // q2
  __int64 v155; // x9
  __int64 v156; // x10
  float *v157; // x8
  __int64 v158; // x0
  float v159; // s0
  float v160; // s11
  float v161; // s9
  float v162; // s10
  float v163; // s8
  float32x2_t v164; // d0
  unsigned __int32 v165; // s1
  float v166; // s2
  __int64 v167; // x8
  __int64 v168; // x9
  float v169; // s7
  float v170; // s6
  float32x2_t v171; // d3
  float v172; // s5
  float32x2_t v173; // d3
  float v174; // s1
  float v175; // s4
  __int64 v176; // x8
  __int64 v177; // x0
  float v178; // s1
  float v184; // s8
  float v185; // s0
  float v186; // s1
  float v187; // s2
  __int64 v188; // x8
  unsigned __int32 v189; // s1
  float32x2_t v190; // d0
  float v191; // s2
  float v192; // s1
  float v193; // s8
  float32x2_t v194; // d9
  float v195; // s0
  float v196; // s1
  float v197; // s0
  float32x2_t v198; // d0
  int v199; // w8
  unsigned __int32 v200; // s1
  float v201; // s2
  __int64 v202; // x8
  float v203; // s0
  float v204; // s1
  float v205; // s4
  __int64 v206; // x8
  float32x2_t v207; // d3
  float v208; // s5
  float32x2_t v209; // d1
  __int64 v210; // x8
  int v211; // s0
  int v212; // w8
  __int64 v213; // x20
  int v214; // w8
  __int64 v215; // x21
  __int64 v216; // x0
  __int64 v217; // x0
  __int64 v218; // x21
  int v219; // w8
  __int64 v220; // x22
  __int64 v221; // x20
  float *v222; // x0
  float v223; // s8
  float v224; // s9
  float v225; // s10
  float *v226; // x0
  __int64 v227; // x20
  int v228; // w8
  __int64 v229; // x21
  __int64 v230; // x0
  __int64 v231; // x0
  int v232; // w21
  __int64 v233; // x0
  __int64 v234; // x22
  int v235; // w8
  __int64 v236; // x23
  __int64 v237; // x20
  float *v238; // x0
  float v239; // s8
  float v240; // s9
  float v241; // s10
  float *v242; // x0
  __int64 v243; // x20
  int v244; // w8
  __int64 v245; // x22
  __int64 v246; // x8
  __int64 v247; // x21
  int v248; // w9
  __int64 v249; // x20
  float *v250; // x0
  float v251; // s8
  float v252; // s9
  float v253; // s10
  float *v254; // x0
  __int64 v255; // x20
  int v256; // w9
  __int64 v257; // x0
  __int64 v258; // x20
  int v259; // w8
  __int64 v260; // x21
  __int64 v261; // x0
  __int64 v262; // x20
  int v263; // w8
  __int64 v264; // x21
  __int64 v265; // x0
  float32x2_t *v266; // x20
  float v267; // s8
  float32x2_t v268; // d9
  float32x2_t v269; // d0
  unsigned __int32 v270; // s1
  float v271; // s2
  __int64 v272; // x8
  float v273; // s1
  __int64 result; // x0
  __int64 v275; // x8
  __int64 v276; // x9
  unsigned int v277; // w20
  float v278; // s8
  __int64 v279; // x10
  __int64 v280; // x10
  __int64 v281; // x10
  float32x2_t v282; // d0
  float v283; // s0
  __int64 v284; // x0
  unsigned __int32 v285; // [xsp+50h] [xbp+50h]
  float v286; // [xsp+60h] [xbp+60h]
  int32x4_t v287; // [xsp+70h] [xbp+70h]
  unsigned __int32 v288; // [xsp+80h] [xbp+80h]
  long double v289; // [xsp+80h] [xbp+80h]
  float32x2_t v290; // [xsp+80h] [xbp+80h]
  float v291; // [xsp+90h] [xbp+90h]
  float v292; // [xsp+A0h] [xbp+A0h]
  float v293; // [xsp+D0h] [xbp+D0h]
  float v294; // [xsp+E0h] [xbp+E0h]
  float v295; // [xsp+E4h] [xbp+E4h]
  float v296; // [xsp+E8h] [xbp+E8h]
  float v297; // [xsp+ECh] [xbp+ECh]
  float32x2_t v298; // [xsp+F0h] [xbp+F0h]
  float32x2_t v299; // [xsp+100h] [xbp+100h]
  float v300; // [xsp+108h] [xbp+108h]

  if ( (byte_6E343DF[363] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_If_VRIK__Pelvis_Position_Weight__is___0___Plant_Feet__should);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VRIK_solver_scale____0__can_not_solve_);
    byte_6E343DF[363] = 1;
  }
  if ( *(float *)(a1 + 212) <= 0.0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(_BYTE *)(a1 + 108) == 0 || *(float *)(a1 + 204) > 0.0 )
    goto LABEL_9;
  v21 = *(_QWORD *)(a1 + 272);
  if ( v21 == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
LABEL_196:
          ((void (*)(void))unk_2D83BE0)();
LABEL_197:
          v257 = *(_QWORD *)(a1 + 232);
        }
        while ( v257 == 0 );
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v257 + 440LL))(v257, *(_QWORD *)(*(_QWORD *)v257 + 448LL));
        if ( *(_BYTE *)(a1 + 108) != 0 )
          break;
LABEL_205:
        if ( *(_BYTE *)(a1 + 109) != 0 )
        {
          v262 = *(_QWORD *)(a1 + 288);
          if ( v262 != 0 )
          {
            v263 = *(_DWORD *)(v262 + 24);
            if ( v263 >= 1 )
            {
              v264 = 0;
              while ( (unsigned int)v264 < v263 )
              {
                v265 = *(_QWORD *)(v262 + 32 + 8 * v264);
                if ( v265 == 0 )
                  goto LABEL_196;
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v265 + 440LL))(
                  v265,
                  *(_QWORD *)(*(_QWORD *)v265 + 448LL));
                v263 = *(_DWORD *)(v262 + 24);
                if ( (int)++v264 >= v263 )
                  goto LABEL_212;
              }
              goto LABEL_233;
            }
            goto LABEL_212;
          }
        }
        else
        {
LABEL_212:
          if ( *(_BYTE *)(a1 + 108) != 0 )
          {
            v266 = *(float32x2_t **)(a1 + 232);
            if ( v266 != nullptr )
            {
              v267 = v266[32].n64_f32[0];
              v268.n64_u64[0] = v266[31].n64_u64[0];
              v269.n64_f32[0] = RootMotion_FinalIK_IKSolverVR__GetPelvisOffset(a1, a21);
              v269.n64_u32[1] = v270;
              v266[32].n64_f32[0] = v267 + v271;
              v266[31].n64_u64[0] = vadd_f32(v268, v269).n64_u64[0];
              v272 = *(_QWORD *)(a1 + 232);
              if ( v272 != 0 )
              {
                v273 = *(float *)(v272 + 268) + *(float *)(v272 + 256);
                *(float32x2_t *)(v272 + 260) = vadd_f32(*(float32x2_t *)(v272 + 260), *(float32x2_t *)(v272 + 248));
                *(float *)(v272 + 268) = v273;
                goto LABEL_216;
              }
            }
          }
          else
          {
LABEL_216:
            result = RootMotion_FinalIK_IKSolverVR__Write(a1);
            if ( *(_BYTE *)(a1 + 108) == 0 )
              return result;
            v275 = *(_QWORD *)(a1 + 280);
            *(_DWORD *)(a1 + 196) = -1;
            if ( v275 != 0 )
            {
              LODWORD(v276) = *(_DWORD *)(v275 + 24);
              if ( (int)v276 < 1 )
                return result;
              v277 = 0;
              v278 = INFINITY;
              while ( v277 < (unsigned int)v276 )
              {
                if ( *(_QWORD *)(v275 + 8LL * (int)v277 + 32) == 0 )
                  goto LABEL_196;
                result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Leg__get_lastBone)();
                if ( result == 0 )
                  goto LABEL_196;
                v275 = *(_QWORD *)(a1 + 280);
                if ( v275 == 0 )
                  goto LABEL_196;
                v276 = *(_QWORD *)(v275 + 24);
                if ( v277 >= (unsigned int)v276 )
                  goto LABEL_233;
                v279 = *(_QWORD *)(v275 + 8LL * (int)v277 + 32);
                if ( v279 == 0 )
                  goto LABEL_196;
                v280 = *(_QWORD *)(v279 + 24);
                if ( v280 == 0 )
                  goto LABEL_196;
                if ( *(_DWORD *)(v280 + 24) == 0 )
                  goto LABEL_233;
                v281 = *(_QWORD *)(v280 + 32);
                if ( v281 == 0 )
                  goto LABEL_196;
                v282.n64_u64[0] = vsub_f32(*(float32x2_t *)(result + 44), *(float32x2_t *)(v281 + 44)).n64_u64[0];
                v283 = (float)((float)(*(float *)(result + 52) - *(float *)(v281 + 52))
                             * (float)(*(float *)(result + 52) - *(float *)(v281 + 52)))
                     + vaddv_f32(vmul_f32(v282, v282));
                if ( v283 < v278 )
                {
                  v278 = v283;
                  *(_DWORD *)(a1 + 196) = v277;
                }
                if ( (int)++v277 >= (int)v276 )
                  return result;
              }
              goto LABEL_233;
            }
          }
        }
      }
      v258 = *(_QWORD *)(a1 + 280);
      if ( v258 != 0 )
      {
        v259 = *(_DWORD *)(v258 + 24);
        if ( v259 >= 1 )
        {
          v260 = 0;
          while ( (unsigned int)v260 < v259 )
          {
            v261 = *(_QWORD *)(v258 + 32 + 8 * v260);
            if ( v261 == 0 )
              goto LABEL_196;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v261 + 440LL))(
              v261,
              *(_QWORD *)(*(_QWORD *)v261 + 448LL));
            v259 = *(_DWORD *)(v258 + 24);
            if ( (int)++v260 >= v259 )
              goto LABEL_205;
          }
          goto LABEL_233;
        }
        goto LABEL_205;
      }
    }
  }
  if ( *(float *)(v21 + 20) > 0.0 )
  {
    v22 = *(_QWORD *)(a1 + 112);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset_Procedural)(
      *(_QWORD *)(a1 + 272),
      v22,
      *(_QWORD *)(a1 + 120));
    ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset_Animated)(v21, v22);
  }
LABEL_9:
  v23 = *(_DWORD **)(a1 + 232);
  if ( v23 == nullptr )
    goto LABEL_196;
  v24 = *(_DWORD *)(a1 + 208);
  v25 = *(unsigned __int8 *)(a1 + 109);
  v23[17] = v24;
  if ( v25 != 0 )
  {
    v26 = *(_QWORD *)(a1 + 288);
    if ( v26 == 0 )
      goto LABEL_196;
    v27 = *(_DWORD *)(v26 + 24);
    if ( v27 >= 1 )
    {
      v28 = 0;
      while ( v27 != v28 )
      {
        v29 = *(_QWORD *)(v26 + 8LL * v28 + 32);
        if ( v29 == 0 )
          goto LABEL_196;
        ++v28;
        *(_DWORD *)(v29 + 68) = v24;
        if ( (v27 & ~(v27 >> 31)) == v28 )
          goto LABEL_17;
      }
      goto LABEL_233;
    }
  }
LABEL_17:
  if ( *(_BYTE *)(a1 + 108) != 0 )
  {
    v30 = *(_QWORD *)(a1 + 280);
    if ( v30 == 0 )
      goto LABEL_196;
    v31 = *(_DWORD *)(v30 + 24);
    if ( v31 >= 1 )
    {
      v32 = 0;
      while ( v31 != v32 )
      {
        v33 = *(_QWORD *)(v30 + 8LL * v32 + 32);
        if ( v33 == 0 )
          goto LABEL_196;
        ++v32;
        *(_DWORD *)(v33 + 68) = v24;
        if ( (v31 & ~(v31 >> 31)) == v32 )
          goto LABEL_24;
      }
      goto LABEL_233;
    }
  }
LABEL_24:
  (*(void (__fastcall **)(_DWORD *, _QWORD, float))(*(_QWORD *)v23 + 392LL))(
    v23,
    *(_QWORD *)(*(_QWORD *)v23 + 400LL),
    *(float *)(a1 + 212));
  if ( *(_BYTE *)(a1 + 109) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 288);
    if ( v34 == 0 )
      goto LABEL_196;
    v35 = *(_DWORD *)(v34 + 24);
    if ( v35 >= 1 )
    {
      v36 = 0;
      while ( (unsigned int)v36 < v35 )
      {
        v37 = *(_QWORD *)(v34 + 32 + 8 * v36);
        if ( v37 == 0 )
          goto LABEL_196;
        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v37 + 392LL))(
          v37,
          *(_QWORD *)(*(_QWORD *)v37 + 400LL),
          *(float *)(a1 + 212));
        v35 = *(_DWORD *)(v34 + 24);
        if ( (int)++v36 >= v35 )
          goto LABEL_31;
      }
      goto LABEL_233;
    }
  }
LABEL_31:
  if ( *(_BYTE *)(a1 + 108) != 0 )
  {
    v38 = *(_QWORD *)(a1 + 280);
    if ( v38 == 0 )
      goto LABEL_196;
    v39 = *(_DWORD *)(v38 + 24);
    if ( v39 >= 1 )
    {
      v40 = 0;
      while ( (unsigned int)v40 < v39 )
      {
        v41 = *(_QWORD *)(v38 + 32 + 8 * v40);
        if ( v41 == 0 )
          goto LABEL_196;
        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v41 + 392LL))(
          v41,
          *(_QWORD *)(*(_QWORD *)v41 + 400LL),
          *(float *)(a1 + 212));
        v39 = *(_DWORD *)(v38 + 24);
        if ( (int)++v40 >= v39 )
          goto LABEL_38;
      }
      goto LABEL_233;
    }
  }
LABEL_38:
  if ( *(_BYTE *)(a1 + 109) != 0 )
  {
    v42 = *(_QWORD *)(a1 + 288);
    if ( v42 == 0 )
      goto LABEL_196;
    v43 = *(_DWORD *)(v42 + 24);
    if ( v43 >= 1 )
    {
      v44 = 0;
      while ( (unsigned int)v44 < v43 )
      {
        v45 = *(_QWORD *)(v42 + 32 + 8 * v44);
        if ( v45 == 0 )
          goto LABEL_196;
        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v45 + 424LL))(
          v45,
          *(_QWORD *)(*(_QWORD *)v45 + 432LL),
          *(float *)(a1 + 212));
        v43 = *(_DWORD *)(v42 + 24);
        if ( (int)++v44 >= v43 )
          goto LABEL_45;
      }
      goto LABEL_233;
    }
  }
LABEL_45:
  v46 = *(_QWORD *)(a1 + 232);
  if ( v46 == 0 )
    goto LABEL_196;
  (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v46 + 424LL))(
    v46,
    *(_QWORD *)(*(_QWORD *)v46 + 432LL),
    *(float *)(a1 + 212));
  v47 = *(_QWORD *)(a1 + 232);
  if ( v47 == 0 )
    goto LABEL_196;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, float))RootMotion_FinalIK_IKSolverVR_Spine__Solve)(
    v47,
    *(_QWORD *)(a1 + 88),
    *(_QWORD *)(a1 + 224),
    *(_QWORD *)(a1 + 280),
    *(_QWORD *)(a1 + 288),
    *(float *)(a1 + 212));
  if ( *(_BYTE *)(a1 + 108) != 0 )
  {
    v48 = *(_QWORD *)(a1 + 232);
    if ( v48 == 0 )
      goto LABEL_196;
    if ( *(float *)(v48 + 120) > 0.0 && *(_BYTE *)(a1 + 216) != 0 )
      RootMotion_Warning__Log_0(
        StringLiteral_If_VRIK__Pelvis_Position_Weight__is___0___Plant_Feet__should,
        *(_QWORD *)(a1 + 80),
        0);
  }
  LODWORD(v49) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  a21 = v49;
  if ( *(_BYTE *)(a1 + 108) != 0 )
  {
    v50 = *(_QWORD *)(a1 + 272);
    if ( v50 == 0 )
      goto LABEL_196;
    if ( *(float *)(v50 + 20) <= 0.0 )
    {
      if ( *(float *)(a1 + 204) > 0.0 )
        ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset_Animated)();
    }
    else
    {
      v51 = *(_DWORD *)(v50 + 16);
      if ( v51 == 1 )
      {
        if ( *(float *)(a1 + 204) <= 0.0 )
        {
          ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Locomotion__Reset_Animated)();
          LODWORD(v49) = LODWORD(a21);
          if ( *(_QWORD *)(a1 + 272) == 0 )
            goto LABEL_196;
        }
        ((void (__fastcall *)(float, float))RootMotion_FinalIK_IKSolverVR_Locomotion__Solve_Animated)(
          *(float *)(a1 + 212),
          *(float *)&v49);
      }
      else if ( v51 == 0 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          LODWORD(v49) = LODWORD(a21);
          byte_6E343DF[0] = 1;
        }
        v52 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v300 = *(float *)(v52 + 8);
        v299.n64_u64[0] = *(unsigned __int64 *)v52;
        v298.n64_u64[0] = *(unsigned __int64 *)v52;
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          LODWORD(v49) = LODWORD(a21);
          byte_6E343DF[5] = 1;
        }
        v53 = *(_QWORD *)(a1 + 272);
        v54 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
        v294 = *v54;
        v295 = v54[1];
        v296 = v54[2];
        v297 = v54[3];
        v293 = *v54;
        if ( v53 == 0 )
          goto LABEL_196;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, float, float))RootMotion_FinalIK_IKSolverVR_Locomotion__Solve_Procedural)(
          v53,
          *(_QWORD *)(a1 + 224),
          *(_QWORD *)(a1 + 232),
          *(_QWORD *)(a1 + 256),
          *(_QWORD *)(a1 + 264),
          *(_QWORD *)(a1 + 240),
          *(_QWORD *)(a1 + 248),
          *(unsigned int *)(a1 + 196),
          *(float *)(a1 + 212),
          *(float *)&v49);
        v55 = *(_QWORD *)(a1 + 80);
        if ( v55 == 0 )
          goto LABEL_196;
        v56.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v55, 0);
        v57 = *(_QWORD *)(a1 + 80);
        v56.n64_u32[1] = v58;
        v60.n64_u64[0] = vadd_f32(v299, vmul_n_f32(v56, 0.0)).n64_u64[0];
        v61 = v300 + (float)(v59 * 0.0);
        if ( v57 == 0 )
          goto LABEL_196;
        v62.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v57, 0);
        v63 = *(_QWORD *)(a1 + 256);
        v62.n64_u32[1] = v64;
        v66.n64_u64[0] = vadd_f32(v298, vmul_n_f32(v62, 0.0)).n64_u64[0];
        v67 = v300 + (float)(v65 * 0.0);
        if ( v63 == 0 )
          goto LABEL_196;
        v68.n64_u64[0] = *(unsigned __int64 *)(v63 + 148);
        v69 = *(float *)(v63 + 156);
        v70 = ((__int64 (__fastcall *)(__int64))RootMotion_FinalIK_IKSolverVR_Leg__get_lastBone)(v63);
        if ( v70 == 0 )
          goto LABEL_196;
        v71 = *(_QWORD *)(a1 + 256);
        if ( v71 == 0 )
          goto LABEL_196;
        v72 = *(_QWORD *)(a1 + 272);
        if ( v72 == 0 )
          goto LABEL_196;
        v73 = *(float *)(a1 + 32);
        v74 = *(float *)(v71 + 80);
        v75 = *(float *)(v72 + 20);
        v76 = v69 + (float)((float)((float)((float)(v61 - *(float *)(v70 + 52)) * v73) * (float)(1.0 - v74)) * v75);
        *(float32x2_t *)(v63 + 148) = vadd_f32(
                                        v68,
                                        vmul_n_f32(
                                          vmul_n_f32(
                                            vmul_n_f32(vsub_f32(v60, *(float32x2_t *)(v70 + 44)), v73),
                                            1.0 - v74),
                                          v75));
        *(float *)(v63 + 156) = v76;
        v77 = *(_QWORD *)(a1 + 264);
        if ( v77 == 0 )
          goto LABEL_196;
        v78.n64_u64[0] = *(unsigned __int64 *)(v77 + 148);
        v79 = *(float *)(v77 + 156);
        v80 = ((__int64 (__fastcall *)(_QWORD))RootMotion_FinalIK_IKSolverVR_Leg__get_lastBone)(*(_QWORD *)(a1 + 264));
        if ( v80 == 0 )
          goto LABEL_196;
        v81 = *(_QWORD *)(a1 + 264);
        if ( v81 == 0 )
          goto LABEL_196;
        v82 = *(_QWORD *)(a1 + 272);
        if ( v82 == 0 )
          goto LABEL_196;
        v83 = *(float *)(a1 + 32);
        v84 = *(float *)(v81 + 80);
        v85 = *(float *)(v82 + 20);
        v86 = v79 + (float)((float)((float)((float)(v67 - *(float *)(v80 + 52)) * v83) * (float)(1.0 - v84)) * v85);
        *(float32x2_t *)(v77 + 148) = vadd_f32(
                                        v78,
                                        vmul_n_f32(
                                          vmul_n_f32(
                                            vmul_n_f32(vsub_f32(v66, *(float32x2_t *)(v80 + 44)), v83),
                                            1.0 - v84),
                                          v85));
        *(float *)(v77 + 156) = v86;
        v87 = *(float32x2_t **)(a1 + 256);
        if ( v87 == nullptr )
          goto LABEL_196;
        v88 = *(_QWORD *)(a1 + 80);
        if ( v88 == 0 )
          goto LABEL_196;
        v89.n64_u64[0] = v87[20].n64_u64[0];
        v90 = v87[21].n64_f32[0];
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v88, 0);
        v94 = *(_QWORD *)(a1 + 272);
        if ( v94 == 0 )
          goto LABEL_196;
        v91.n64_u32[1] = v92;
        v95 = v93 * 0.0;
        v96 = *(float *)(v94 + 20);
        v87[20].n64_u64[0] = vadd_f32(v89, vmul_n_f32(vmul_n_f32(v91, 0.0), v96)).n64_u64[0];
        v87[21].n64_f32[0] = v90 + (float)(v95 * v96);
        v97 = *(float32x2_t **)(a1 + 264);
        if ( v97 == nullptr )
          goto LABEL_196;
        v98 = *(_QWORD *)(a1 + 80);
        if ( v98 == 0 )
          goto LABEL_196;
        v99.n64_u64[0] = v97[20].n64_u64[0];
        v100 = v97[21].n64_f32[0];
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v98, 0);
        v104 = *(_QWORD *)(a1 + 272);
        if ( v104 == 0 )
          goto LABEL_196;
        v101.n64_u32[1] = v102;
        v105 = v103 * 0.0;
        v106 = *(float *)(v104 + 20);
        v97[20].n64_u64[0] = vadd_f32(v99, vmul_n_f32(vmul_n_f32(v101, 0.0), v106)).n64_u64[0];
        v97[21].n64_f32[0] = v100 + (float)(v105 * v106);
        if ( *(_QWORD *)(a1 + 256) == 0 )
          goto LABEL_196;
        v107 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Leg__get_lastBone)();
        if ( v107 == nullptr )
          goto LABEL_196;
        v108 = RootMotion_QuaTools__FromToRotation(0, v107[14], v107[15], v107[16], v107[17], v294, v295, v296, v297);
        if ( *(_QWORD *)(a1 + 264) == 0 )
          goto LABEL_196;
        v112 = v108;
        v113 = v109;
        v114 = v110;
        v115 = v111;
        v116 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Leg__get_lastBone)();
        if ( v116 == nullptr )
          goto LABEL_196;
        v117 = RootMotion_QuaTools__FromToRotation(0, v116[14], v116[15], v116[16], v116[17], v293, v295, v296, v297);
        v119 = v118;
        v121 = v120;
        v123 = v122;
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          byte_6E343DF[5] = 1;
        }
        if ( *(_QWORD *)(a1 + 256) == 0 || *(_QWORD *)(a1 + 272) == 0 )
          goto LABEL_196;
        *(long double *)&v287 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                                  0,
                                  **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
                                  v112,
                                  v113,
                                  v114,
                                  v115);
        v288 = v124;
        v285 = v125;
        v286 = v126;
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          byte_6E343DF[5] = 1;
        }
        if ( *(_QWORD *)(a1 + 264) == 0 )
          goto LABEL_196;
        if ( *(_QWORD *)(a1 + 272) == 0 )
          goto LABEL_196;
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
          v117,
          v119,
          v121,
          v123);
        v131 = *(_QWORD *)(a1 + 256);
        if ( v131 == 0 )
          goto LABEL_196;
        v132 = *(int8x16_t *)(v131 + 172);
        v133 = v287;
        v134 = v132;
        v133.n128_u32[1] = v288;
        v134.n128_u32[3] = HIDWORD(*(_QWORD *)(v131 + 172));
        v133.n128_u32[2] = v285;
        v135 = vzip1q_s32(v133, v133);
        v136 = vuzp1q_s32(v133, v133);
        v133.n128_u32[3] = v287.n128_u32[0];
        v135.n128_u32[0] = v285;
        v136.n128_u32[0] = v288;
        v137 = vmulq_f32(v135, v134);
        v138 = vextq_s8(vdupq_laneq_s32(v132, 3), v132, 4u);
        v139 = vmulq_n_f32(v132, v286);
        v132.n128_u32[3] = *(_QWORD *)(v131 + 180);
        v140 = vmulq_f32(v133, v138);
        v141 = vmulq_f32(v136, v132);
        v142 = vaddq_f32(vaddq_f32(v139, v140), vuzp2q_s32(vextq_s8(v137, v137, 4u), v137));
        v142.n128_u32[3] = vsubq_f32(vsubq_f32(v139, v140), v137).n128_u32[3];
        *(float32x4_t *)(v131 + 172) = vsubq_f32(v142, vzip2q_s32(vzip1q_s32(v141, vextq_s8(v141, v141, 0xCu)), v141));
        v143 = *(_QWORD *)(a1 + 264);
        if ( v143 == 0 )
          goto LABEL_196;
        v144 = v127;
        v145 = *(int8x16_t *)(v143 + 172);
        v146 = v145;
        v147 = vmulq_n_f32(v145, v130);
        v144.n128_u32[1] = v128;
        v146.n128_u32[3] = HIDWORD(*(_QWORD *)(v143 + 172));
        v144.n128_u32[2] = v129;
        v148 = vzip1q_s32(v144, v144);
        v149 = vuzp1q_s32(v144, v144);
        v144.n128_u32[3] = v127.n128_u32[0];
        v148.n128_u32[0] = v129;
        v149.n128_u32[0] = v128;
        v150 = vextq_s8(vdupq_laneq_s32(v145, 3), v145, 4u);
        v145.n128_u32[3] = *(_QWORD *)(v143 + 180);
        v151 = vmulq_f32(v148, v146);
        v152 = vmulq_f32(v144, v150);
        v153 = vmulq_f32(v149, v145);
        v154 = vaddq_f32(vaddq_f32(v147, v152), vuzp2q_s32(vextq_s8(v151, v151, 4u), v151));
        v154.n128_u32[3] = vsubq_f32(vsubq_f32(v147, v152), v151).n128_u32[3];
        *(float32x4_t *)(v143 + 172) = vsubq_f32(v154, vzip2q_s32(vzip1q_s32(v153, vextq_s8(v153, v153, 0xCu)), v153));
        v155 = *(_QWORD *)(a1 + 256);
        if ( v155 == 0 )
          goto LABEL_196;
        v156 = *(_QWORD *)(a1 + 264);
        if ( v156 == 0 )
          goto LABEL_196;
        v157 = *(float **)(a1 + 224);
        if ( v157 == nullptr )
          goto LABEL_196;
        v158 = *(_QWORD *)(a1 + 80);
        if ( v158 == 0 )
          goto LABEL_196;
        v159 = *(float *)(v155 + 204) + *(float *)(v155 + 156);
        v160 = v157[11];
        v154.n128_u64[0] = vadd_f32(*(float32x2_t *)(v155 + 196), *(float32x2_t *)(v155 + 148)).n64_u64[0];
        v162 = v157[12];
        v161 = v157[13];
        v163 = v159 + (float)((float)((float)(*(float *)(v156 + 204) + *(float *)(v156 + 156)) - v159) * 0.5);
        v154.n128_u64[0] = vadd_f32(
                             (float32x2_t)v154.n128_u64[0],
                             vmul_f32(
                               vsub_f32(
                                 vadd_f32(*(float32x2_t *)(v156 + 196), *(float32x2_t *)(v156 + 148)),
                                 (float32x2_t)v154.n128_u64[0]),
                               (float32x2_t)0x3F0000003F000000LL)).n64_u64[0];
        v289 = *(long double *)&v154;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v158, 0);
        RootMotion_V3Tools__PointToPlane(0, v289, *((float *)&v289 + 1), v163, v160, v162, v161);
        v167 = *(_QWORD *)(a1 + 224);
        if ( v167 == 0 )
          goto LABEL_196;
        v168 = *(_QWORD *)(a1 + 272);
        if ( v168 == 0 )
          goto LABEL_196;
        v169 = 1.0;
        v170 = *(float *)(v168 + 20);
        v164.n64_u32[1] = v165;
        v171.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(a1 + 172), *(float *)&a21).n64_u64[0];
        v172 = v170 * (float)(*(float *)&a21 * *(float *)(v168 + 236));
        v173.n64_u64[0] = vadd_f32(*(float32x2_t *)(v167 + 44), vmul_n_f32(vadd_f32(v171, v171), v170)).n64_u64[0];
        if ( v172 <= 1.0 )
          v169 = v170 * (float)(*(float *)&a21 * *(float *)(v168 + 236));
        v174 = *(float *)(v167 + 52)
             + (float)((float)((float)(*(float *)&a21 * *(float *)(a1 + 180))
                             + (float)(*(float *)&a21 * *(float *)(a1 + 180)))
                     * v170);
        v175 = v172 >= 0.0 ? v169 : 0.0;
        *(float32x2_t *)(v167 + 44) = vadd_f32(v173, vmul_n_f32(vsub_f32(v164, v173), v175));
        *(float *)(v167 + 52) = v174 + (float)((float)(v166 - v174) * v175);
        v176 = *(_QWORD *)(a1 + 224);
        if ( v176 == 0 )
          goto LABEL_196;
        v177 = *(_QWORD *)(a1 + 80);
        v178 = v166 - *(float *)(v176 + 52);
        __asm { FMOV            V2.2S, #10.0 }
        v184 = *(float *)(a1 + 180) + (float)((float)(*(float *)&a21 * v178) * 10.0);
        v290.n64_u64[0] = vadd_f32(
                            *(float32x2_t *)(a1 + 172),
                            vmul_f32(vmul_n_f32(vsub_f32(v164, *(float32x2_t *)(v176 + 44)), *(float *)&a21), _D2)).n64_u64[0];
        *(float32x2_t *)(a1 + 172) = v290;
        *(float *)(a1 + 180) = v184;
        if ( v177 == 0 )
          goto LABEL_196;
        v185 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v177, 0);
        RootMotion_V3Tools__ExtractVertical(0, v290.n64_f32[0], v290.n64_f32[1], v184, v185, v186, v187, 1.0);
        v188 = *(_QWORD *)(a1 + 272);
        v190.n64_u32[1] = v189;
        v192 = *(float *)(a1 + 180) - v191;
        *(float32x2_t *)(a1 + 172) = vsub_f32(*(float32x2_t *)(a1 + 172), v190);
        *(float *)(a1 + 180) = v192;
        if ( v188 == 0 || *(_QWORD *)(a1 + 80) == 0 )
          goto LABEL_196;
        v193 = *(float *)(a1 + 192);
        v194.n64_u64[0] = *(unsigned __int64 *)(a1 + 184);
        v195 = *(float *)(v188 + 256) * *(float *)(a1 + 212);
        v196 = *(float *)&a21 * 3.0;
        if ( (float)(0.0 + 0.0) < v195 )
          v195 = 0.0 + 0.0;
        v291 = v195;
        if ( v196 <= 1.0 )
          v197 = *(float *)&a21 * 3.0;
        else
          v197 = 1.0;
        if ( v196 < 0.0 )
          v197 = 0.0;
        v292 = v197;
        v198.n64_f32[0] = ((float (*)(void))UnityEngine_Transform__get_up)();
        v199 = byte_6E343DF[0];
        v198.n64_u32[1] = v200;
        *(float32x2_t *)(a1 + 184) = vadd_f32(v194, vmul_n_f32(vsub_f32(vmul_n_f32(v198, v291), v194), v292));
        *(float *)(a1 + 192) = v193 + (float)(v292 * (float)((float)(v201 * v291) - v193));
        if ( v199 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v202 = *(_QWORD *)(a1 + 272);
        if ( v202 == 0 )
          goto LABEL_196;
        v203 = 1.0;
        v204 = *(float *)(v202 + 20);
        v205 = *(float *)(a1 + 192);
        v206 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v207.n64_u64[0] = *(unsigned __int64 *)v206;
        v208 = *(float *)(v206 + 8);
        if ( v204 <= 1.0 )
          v203 = v204;
        _NF = v204 < 0.0;
        v209.n64_u64[0] = vsub_f32(*(float32x2_t *)(a1 + 184), v207).n64_u64[0];
        if ( _NF )
          v203 = 0.0;
        *(float32x2_t *)(a1 + 184) = vadd_f32(v207, vmul_n_f32(v209, v203));
        *(float *)(a1 + 192) = v208 + (float)((float)(v205 - v208) * v203);
      }
    }
  }
  v210 = *(_QWORD *)(a1 + 272);
  if ( v210 == 0 )
    goto LABEL_196;
  v211 = *(_DWORD *)(v210 + 20);
  v212 = *(unsigned __int8 *)(a1 + 108);
  *(_DWORD *)(a1 + 204) = v211;
  if ( v212 != 0 )
  {
    v213 = *(_QWORD *)(a1 + 280);
    if ( v213 == 0 )
      goto LABEL_196;
    v214 = *(_DWORD *)(v213 + 24);
    if ( v214 >= 1 )
    {
      v215 = 0;
      while ( (unsigned int)v215 < v214 )
      {
        v216 = *(_QWORD *)(v213 + 32 + 8 * v215);
        if ( v216 == 0 )
          goto LABEL_196;
        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v216 + 424LL))(
          v216,
          *(_QWORD *)(*(_QWORD *)v216 + 432LL),
          *(float *)(a1 + 212));
        v214 = *(_DWORD *)(v213 + 24);
        if ( (int)++v215 >= v214 )
          goto LABEL_138;
      }
      goto LABEL_233;
    }
LABEL_138:
    if ( *(_BYTE *)(a1 + 216) != 0 && *(int *)(a1 + 208) <= 0 )
    {
      v232 = 0;
      while ( 1 )
      {
        v233 = *(_QWORD *)(a1 + 232);
        if ( v233 == 0 )
          goto LABEL_196;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, float, float, float, float))RootMotion_FinalIK_IKSolverVR_Spine__InverseTranslateToHead)(
          v233,
          *(_QWORD *)(a1 + 280),
          1,
          1,
          *(float *)(a1 + 184),
          *(float *)(a1 + 188),
          *(float *)(a1 + 192),
          1.0);
        v234 = *(_QWORD *)(a1 + 280);
        if ( v234 == 0 )
          goto LABEL_196;
        v235 = *(_DWORD *)(v234 + 24);
        if ( v235 >= 1 )
          break;
LABEL_172:
        v243 = *(_QWORD *)(a1 + 280);
        if ( v243 == 0 )
          goto LABEL_196;
        v244 = *(_DWORD *)(v243 + 24);
        if ( v244 >= 1 )
        {
          v245 = 0;
          while ( (unsigned int)v245 < v244 )
          {
            if ( *(_QWORD *)(v243 + 32 + 8 * v245) == 0 )
              goto LABEL_196;
            ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Leg__Solve)();
            v244 = *(_DWORD *)(v243 + 24);
            if ( (int)++v245 >= v244 )
              goto LABEL_178;
          }
          goto LABEL_233;
        }
LABEL_178:
        if ( ++v232 == 2 )
          goto LABEL_179;
      }
      v236 = 0;
      while ( (unsigned int)v236 < v235 )
      {
        if ( *(_QWORD *)(a1 + 232) == 0 )
          goto LABEL_196;
        v237 = *(_QWORD *)(v234 + 32 + 8 * v236);
        v238 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
        if ( v238 == nullptr )
          goto LABEL_196;
        if ( *(_QWORD *)(a1 + 232) == 0 )
          goto LABEL_196;
        v239 = v238[11];
        v240 = v238[12];
        v241 = v238[13];
        v242 = (float *)((__int64 (__fastcall *)(_QWORD))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)(*(_QWORD *)(a1 + 232));
        if ( v242 == nullptr || v237 == 0 )
          goto LABEL_196;
        ((void (__fastcall *)(__int64, float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_BodyPart__TranslateRoot)(
          v237,
          v239,
          v240,
          v241,
          v242[14],
          v242[15],
          v242[16],
          v242[17]);
        v235 = *(_DWORD *)(v234 + 24);
        if ( (int)++v236 >= v235 )
          goto LABEL_172;
      }
      goto LABEL_233;
    }
    v217 = *(_QWORD *)(a1 + 232);
    if ( v217 == 0 )
      goto LABEL_196;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float))RootMotion_FinalIK_IKSolverVR_Spine__InverseTranslateToHead)(
      v217,
      *(_QWORD *)(a1 + 280),
      0,
      0,
      *(float *)(a1 + 184),
      *(float *)(a1 + 188),
      *(float *)(a1 + 192),
      1.0);
    v218 = *(_QWORD *)(a1 + 280);
    if ( v218 == 0 )
      goto LABEL_196;
    v219 = *(_DWORD *)(v218 + 24);
    if ( v219 >= 1 )
    {
      v220 = 0;
      while ( (unsigned int)v220 < v219 )
      {
        if ( *(_QWORD *)(a1 + 232) == 0 )
          goto LABEL_196;
        v221 = *(_QWORD *)(v218 + 32 + 8 * v220);
        v222 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
        if ( v222 == nullptr )
          goto LABEL_196;
        if ( *(_QWORD *)(a1 + 232) == 0 )
          goto LABEL_196;
        v223 = v222[11];
        v224 = v222[12];
        v225 = v222[13];
        v226 = (float *)((__int64 (__fastcall *)(_QWORD))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)(*(_QWORD *)(a1 + 232));
        if ( v226 == nullptr || v221 == 0 )
          goto LABEL_196;
        ((void (__fastcall *)(__int64, float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_BodyPart__TranslateRoot)(
          v221,
          v223,
          v224,
          v225,
          v226[14],
          v226[15],
          v226[16],
          v226[17]);
        v219 = *(_DWORD *)(v218 + 24);
        if ( (int)++v220 >= v219 )
          goto LABEL_151;
      }
      goto LABEL_233;
    }
LABEL_151:
    v227 = *(_QWORD *)(a1 + 280);
    if ( v227 == 0 )
      goto LABEL_196;
    v228 = *(_DWORD *)(v227 + 24);
    if ( v228 >= 1 )
    {
      v229 = 0;
      while ( (unsigned int)v229 < v228 )
      {
        v230 = *(_QWORD *)(v227 + 32 + 8 * v229);
        if ( v230 == 0 )
          goto LABEL_196;
        ((void (__fastcall *)(__int64, __int64))RootMotion_FinalIK_IKSolverVR_Leg__Solve)(v230, 1);
        v228 = *(_DWORD *)(v227 + 24);
        if ( (int)++v229 >= v228 )
          goto LABEL_179;
      }
      goto LABEL_233;
    }
  }
  else
  {
    v231 = *(_QWORD *)(a1 + 232);
    if ( v231 == 0 )
      goto LABEL_196;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float))RootMotion_FinalIK_IKSolverVR_Spine__InverseTranslateToHead)(
      v231,
      *(_QWORD *)(a1 + 280),
      0,
      0,
      *(float *)(a1 + 184),
      *(float *)(a1 + 188),
      *(float *)(a1 + 192),
      1.0);
  }
LABEL_179:
  if ( *(_BYTE *)(a1 + 109) == 0 )
    goto LABEL_197;
  v246 = *(_QWORD *)(a1 + 288);
  if ( v246 == 0 )
    goto LABEL_196;
  v247 = 0;
  while ( 1 )
  {
    v248 = *(_DWORD *)(v246 + 24);
    if ( (int)v247 >= v248 )
      break;
    if ( (unsigned int)v247 >= v248 )
      goto LABEL_233;
    if ( *(_QWORD *)(a1 + 232) != 0 )
    {
      v249 = *(_QWORD *)(v246 + 8 * v247 + 32);
      v250 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_chest)();
      if ( v250 != nullptr && *(_QWORD *)(a1 + 232) != 0 )
      {
        v251 = v250[11];
        v252 = v250[12];
        v253 = v250[13];
        v254 = (float *)((__int64 (__fastcall *)(_QWORD))RootMotion_FinalIK_IKSolverVR_Spine__get_chest)(*(_QWORD *)(a1 + 232));
        if ( v254 != nullptr && v249 != 0 )
        {
          ((void (__fastcall *)(__int64, float, float, float, float, float, float, float))RootMotion_FinalIK_IKSolverVR_BodyPart__TranslateRoot)(
            v249,
            v251,
            v252,
            v253,
            v254[14],
            v254[15],
            v254[16],
            v254[17]);
          v246 = *(_QWORD *)(a1 + 288);
          ++v247;
          if ( v246 != 0 )
            continue;
        }
      }
    }
    goto LABEL_196;
  }
  v255 = 0;
  while ( 1 )
  {
    v256 = *(_DWORD *)(v246 + 24);
    if ( (int)v255 >= v256 )
      goto LABEL_197;
    if ( (unsigned int)v255 >= v256 )
      break;
    if ( *(_QWORD *)(v246 + 8 * v255 + 32) != 0 )
    {
      ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Arm__Solve)();
      v246 = *(_QWORD *)(a1 + 288);
      ++v255;
      if ( v246 != 0 )
        continue;
    }
    goto LABEL_196;
  }
LABEL_233:
  v284 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_IKSolverVR__Write(v284);
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void Write()
// RVA 0x2EC7D64-0x2EC7EB0
_QWORD *__fastcall RootMotion_FinalIK_IKSolverVR__Write(_QWORD *result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19
  __int64 v3; // x9
  int v4; // s1
  _QWORD *v5; // x21
  __int64 v6; // x8
  _QWORD *v7; // x20
  __int64 v8; // x9
  __int64 v9; // x0
  __int64 v10; // x22
  int v11; // w8
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x21
  int v15; // w8
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0

  v2 = result + 16;
  v1 = result[16];
  v3 = result[28];
  if ( v3 == 0 || v1 == 0 )
    goto LABEL_23;
  if ( *(_DWORD *)(v1 + 24) == 0 )
    goto LABEL_24;
  v4 = *(_DWORD *)(v3 + 52);
  v5 = result;
  *(_QWORD *)(v1 + 32) = *(_QWORD *)(v3 + 44);
  *(_DWORD *)(v1 + 40) = v4;
  v7 = result + 17;
  v6 = result[17];
  v8 = result[28];
  if ( v8 == 0 || v6 == 0 )
    goto LABEL_23;
  if ( *(_DWORD *)(v6 + 24) == 0 )
  {
LABEL_24:
    v18 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(result);
    return (_QWORD *)RootMotion_FinalIK_IKSolverVR__WriteTransforms(v18);
  }
  *(_OWORD *)(v6 + 32) = *(_OWORD *)(v8 + 56);
  v9 = result[29];
  if ( v9 == 0 )
    goto LABEL_23;
  result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD))(*(_QWORD *)v9 + 408LL))(
                       v9,
                       v2,
                       v7,
                       *(_QWORD *)(*(_QWORD *)v9 + 416LL));
  if ( *((_BYTE *)v5 + 108) == 0 )
    goto LABEL_15;
  v10 = v5[35];
  if ( v10 == 0 )
  {
LABEL_23:
    result = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_24;
  }
  v11 = *(_DWORD *)(v10 + 24);
  if ( v11 >= 1 )
  {
    v12 = 0;
    while ( (unsigned int)v12 < v11 )
    {
      v13 = *(_QWORD *)(v10 + 32 + 8 * v12);
      if ( v13 == 0 )
        goto LABEL_23;
      result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD))(*(_QWORD *)v13 + 408LL))(
                           v13,
                           v2,
                           v7,
                           *(_QWORD *)(*(_QWORD *)v13 + 416LL));
      v11 = *(_DWORD *)(v10 + 24);
      if ( (int)++v12 >= v11 )
        goto LABEL_15;
    }
    goto LABEL_24;
  }
LABEL_15:
  if ( *((_BYTE *)v5 + 109) == 0 )
    return result;
  v14 = v5[36];
  if ( v14 == 0 )
    goto LABEL_23;
  v15 = *(_DWORD *)(v14 + 24);
  if ( v15 >= 1 )
  {
    v16 = 0;
    while ( (unsigned int)v16 < v15 )
    {
      v17 = *(_QWORD *)(v14 + 32 + 8 * v16);
      if ( v17 == 0 )
        goto LABEL_23;
      result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD))(*(_QWORD *)v17 + 408LL))(
                           v17,
                           v2,
                           v7,
                           *(_QWORD *)(*(_QWORD *)v17 + 416LL));
      v15 = *(_DWORD *)(v14 + 24);
      if ( (int)++v16 >= v15 )
        return result;
    }
    goto LABEL_24;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void WriteTransforms()
// RVA 0x2EC7EB0-0x2EC8314
long double __fastcall RootMotion_FinalIK_IKSolverVR__WriteTransforms(__int64 a1, long double result)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x20
  unsigned __int64 v5; // x9
  __int64 v6; // x23
  _BOOL4 v7; // w8
  _BOOL4 v8; // w28
  _BOOL4 v9; // w29
  int v10; // w26
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x23
  float v14; // s8
  float v15; // s1
  float v16; // s9
  float v17; // s2
  float v18; // s10
  long double Position; // q0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x8
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x23
  float v30; // s9
  float v31; // s8
  float v32; // s10
  float v33; // s11
  float v34; // s1
  float v35; // s12
  float v36; // s2
  float v37; // s13
  long double v38; // q0
  float v39; // s1
  float v40; // s2
  __int64 v41; // x8
  __int64 v42; // x8
  __int64 v43; // x23
  long double v44; // q0
  long double v45; // q1
  long double v46; // q2
  float v47; // s11
  float v48; // s12
  float v49; // s13
  float v50; // s2
  _DWORD *v51; // x8
  __int64 v52; // x8
  __int64 v53; // x23
  float v54; // s8
  float v55; // s1
  float v56; // s9
  float v57; // s2
  float v58; // s10
  long double v59; // q0
  float v60; // s1
  float v61; // s2
  float v62; // s3
  __int64 v63; // x8
  __int64 v64; // x8
  __int64 v65; // x23
  float v66; // s8
  float v67; // s1
  float v68; // s9
  float v69; // s2
  float v70; // s10
  float v71; // s3
  float v72; // s11
  long double Rotation; // q0
  float v74; // s1
  float v75; // s2
  float v76; // s3
  __int64 v77; // x0
  __int64 v78; // x1

  if ( (byte_6E343DF[361] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[361] = 1;
  }
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(unsigned int *)(v3 + 24);
      if ( (__int64)v4 >= (int)v5 )
        return result;
      if ( v4 >= v5 )
        goto LABEL_53;
      v6 = *(_QWORD *)(v3 + 8 * v4 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
        break;
LABEL_50:
      v3 = *(_QWORD *)(a1 + 96);
      ++v4;
      if ( v3 == 0 )
        goto LABEL_51;
    }
    v7 = v4 < 2;
    if ( v4 == 8 )
    {
      v7 = false;
    }
    else if ( v4 != 9 )
    {
      v8 = (v4 & 0xFFFFFFFE) == 12;
      if ( v4 - 15 < 3 )
      {
        v9 = true;
LABEL_17:
        v10 = *(_DWORD *)(a1 + 208);
        if ( v7 )
        {
          v11 = *(_QWORD *)(a1 + 96);
          if ( v11 == 0 )
            goto LABEL_51;
          if ( v4 >= *(unsigned int *)(v11 + 24) )
            goto LABEL_53;
          v12 = v11 + 8 * v4;
          v13 = *(_QWORD *)(v12 + 32);
          if ( v13 == 0 )
            goto LABEL_51;
          v14 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v12 + 32), 0);
          v16 = v15;
          v18 = v17;
          Position = RootMotion_FinalIK_IKSolverVR__GetPosition(a1, (unsigned int)v4);
          RootMotion_V3Tools__Lerp(0, v14, v16, v18, *(float *)&Position, v20, v21, *(float *)(a1 + 32));
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v13, 0);
        }
        if ( v10 <= 0 && (v8 || v9) )
        {
          v22 = *(_QWORD *)(a1 + 96);
          if ( *(float *)(a1 + 32) >= 1.0 )
          {
            if ( v22 == 0 )
              goto LABEL_51;
            if ( v4 >= *(unsigned int *)(v22 + 24) )
              goto LABEL_53;
            v52 = v22 + 8 * v4;
            v53 = *(_QWORD *)(v52 + 32);
            if ( v53 == 0 )
              goto LABEL_51;
            v54 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v52 + 32), 0);
            v56 = v55;
            v58 = v57;
            v59 = RootMotion_FinalIK_IKSolverVR__GetPosition(a1, (unsigned int)v4);
            RootMotion_V3Tools__Lerp(0, v54, v56, v58, *(float *)&v59, v60, v61, *(float *)(a1 + 32));
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v53, 0);
          }
          else
          {
            if ( v22 == 0 )
              goto LABEL_51;
            if ( v4 >= *(unsigned int *)(v22 + 24) )
              goto LABEL_53;
            v23 = *(_QWORD *)(v22 + 8 * v4 + 32);
            if ( v23 == 0 )
              goto LABEL_51;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v23, 0);
            v27 = *(_QWORD *)(a1 + 96);
            if ( v27 == 0 )
              goto LABEL_51;
            if ( v4 >= *(unsigned int *)(v27 + 24) )
              goto LABEL_53;
            v28 = v27 + 8 * v4;
            v29 = *(_QWORD *)(v28 + 32);
            if ( v29 == 0 )
              goto LABEL_51;
            v30 = v24;
            v31 = v25;
            v32 = v26;
            v33 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v28 + 32), 0);
            v35 = v34;
            v37 = v36;
            v38 = RootMotion_FinalIK_IKSolverVR__GetPosition(a1, (unsigned int)v4);
            RootMotion_V3Tools__Lerp(0, v33, v35, v37, *(float *)&v38, v39, v40, *(float *)(a1 + 32));
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v29, 0);
            v41 = *(_QWORD *)(a1 + 96);
            if ( v41 == 0 )
              goto LABEL_51;
            if ( v4 >= *(unsigned int *)(v41 + 24) )
            {
LABEL_53:
              v77 = ((__int64 (*)(void))unk_2D83BE8)();
              return RootMotion_FinalIK_IKSolverVR__GetPosition(v77, v78);
            }
            v42 = v41 + 8 * v4;
            v43 = *(_QWORD *)(v42 + 32);
            if ( v43 == 0 )
              goto LABEL_51;
            v47 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(
                    *(_QWORD *)(v42 + 32),
                    0);
            v48 = *(float *)&v45;
            v49 = *(float *)&v46;
            if ( byte_6E343DF[145] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
              byte_6E343DF[145] = 1;
            }
            v50 = (float)(v32 * v32) + (float)((float)(v30 * v30) + (float)(v31 * v31));
            if ( v50 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
            {
              v62 = (float)(v32 * v49) + (float)((float)(v30 * v47) + (float)(v31 * v48));
              *(float *)&v44 = (float)(v30 * v62) / v50;
              *(float *)&v45 = (float)(v31 * v62) / v50;
              *(float *)&v46 = (float)(v32 * v62) / v50;
            }
            else
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v51 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              LODWORD(v44) = *v51;
              LODWORD(v45) = v51[1];
              LODWORD(v46) = v51[2];
            }
            ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__set_localPosition)(
              v43,
              0,
              v44,
              v45,
              v46);
          }
        }
        v63 = *(_QWORD *)(a1 + 96);
        if ( v63 == 0 )
          goto LABEL_51;
        if ( v4 >= *(unsigned int *)(v63 + 24) )
          goto LABEL_53;
        v64 = v63 + 8 * v4;
        v65 = *(_QWORD *)(v64 + 32);
        if ( v65 == 0 )
          goto LABEL_51;
        v66 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(v64 + 32), 0);
        v68 = v67;
        v70 = v69;
        v72 = v71;
        Rotation = RootMotion_FinalIK_IKSolverVR__GetRotation(a1, (unsigned int)v4);
        RootMotion_QuaTools__Lerp(0, v66, v68, v70, v72, *(float *)&Rotation, v74, v75, v76);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v65, 0);
        goto LABEL_50;
      }
LABEL_16:
      v9 = (unsigned int)(v4 - 19) < 3;
      goto LABEL_17;
    }
    v8 = true;
    goto LABEL_16;
  }
LABEL_51:
  ((void (*)(void))unk_2D83BE0)();
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: private Vector3 GetPosition(int index)
// RVA 0x2EC8314-0x2EC834C
long double __fastcall RootMotion_FinalIK_IKSolverVR__GetPosition(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8
  long double result; // q0
  __int64 v4; // x0
  __int64 v5; // x1

  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)(v2 + 24) > a2 )
    {
      LODWORD(result) = *(_DWORD *)(v2 + 12LL * (int)a2 + 32);
      return result;
    }
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_IKSolverVR__GetRotation(v4, v5);
}


// ===== RootMotion.FinalIK.IKSolverVR :: private Quaternion GetRotation(int index)
// RVA 0x2EC834C-0x2EC8380
float __fastcall RootMotion_FinalIK_IKSolverVR__GetRotation(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v2 + 24) > a2 )
  {
    return *(float *)(v2 + 16LL * (int)a2 + 32);
  }
  ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
  JUMPOUT(0x2EC8380);
}


// ===== RootMotion.FinalIK.IKSolverVR :: private Vector3 GetPelvisOffset(float deltaTime)
// RVA 0x2ECC7F8-0x2ECCFC0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__GetPelvisOffset(
        __int64 result,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v27; // x19
  __int64 v28; // x8
  float v29; // s10
  float v30; // s12
  __int64 v31; // x0
  float v32; // s14
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x8
  float v37; // s11
  float v38; // s13
  float v39; // s9
  float v40; // s8
  float v41; // s15
  __int64 v42; // x8
  float v43; // s10
  unsigned int v44; // w20
  float v45; // s11
  float v46; // s8
  float v47; // s9
  __int64 v48; // x8
  float v49; // s13
  float v50; // s10
  unsigned int v51; // w20
  float v52; // s1
  float v53; // s2
  float *v54; // x8
  float v55; // s10
  float v56; // s0
  float *v57; // x0
  __int64 v58; // x8
  float v59; // s13
  float v60; // s12
  float v61; // s15
  float v62; // s14
  float v63; // s9
  float v64; // s8
  __int64 v65; // x8
  float v66; // s10
  unsigned int v67; // w20
  char v68; // w0
  float v69; // s11
  float v70; // s9
  float v71; // s8
  __int64 v72; // x8
  float v73; // s10
  unsigned int v74; // w20
  char v75; // w0
  float v76; // s2
  float *v77; // x8
  float v78; // s0
  float32x2_t *v79; // x20
  float v80; // s9
  float32x2_t v81; // d8
  float v82; // s1
  __int64 v83; // x8
  float v84; // s3
  float32x2_t v85; // d0
  int v86; // w8
  float32x2_t v87; // d0
  float32x2_t v88; // d2
  float v89; // s8
  float v90; // s9
  float v91; // s0
  __int64 v92; // x0
  float32x2_t v93; // d9
  float v94; // s10
  float v95; // s2
  float32x2_t v96; // d1
  float32x2_t v97; // d0
  float v98; // s1
  float v99; // s2
  __int64 v100; // x0
  float v101; // [xsp+10h] [xbp+10h]
  unsigned __int32 v102; // [xsp+10h] [xbp+10h]
  float v103; // [xsp+20h] [xbp+20h]
  unsigned __int64 v104; // [xsp+20h] [xbp+20h]

  v27 = result;
  if ( (byte_6E343DF[364] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    byte_6E343DF[364] = 1;
  }
  v28 = *(_QWORD *)(v27 + 272);
  *(__int128 *)((char *)&a14 + 12) = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v28 == 0 )
    goto LABEL_97;
  if ( *(float *)(v28 + 20) > 0.0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(
               *(unsigned int *)(v28 + 300),
               0);
    if ( (_DWORD)result != -1 )
    {
      if ( *(_QWORD *)(v27 + 232) != 0 )
      {
        v29 = *(float *)(v27 + 320);
        v30 = *(float *)(v27 + 328);
        v31 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
        if ( v31 != 0 && *(_QWORD *)(v27 + 232) != 0 )
        {
          v32 = *(float *)(v31 + 48);
          v33 = ((__int64 (__fastcall *)(_QWORD))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)(*(_QWORD *)(v27 + 232));
          if ( v33 != 0 )
          {
            v34 = *(_QWORD *)(v27 + 232);
            if ( v34 != 0 )
            {
              v103 = *(float *)(v33 + 16);
              v101 = *(float *)(v33 + 24);
              v35 = ((__int64 (__fastcall *)(__int64))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)(v34);
              if ( v35 != 0 )
              {
                v36 = *(_QWORD *)(v27 + 272);
                *((float *)&a26 + 1) = a2;
                if ( v36 != 0 )
                {
                  v37 = *(float *)(v35 + 48);
                  v38 = *(float *)(v36 + 304);
                  v39 = v103 - v29;
                  v40 = v37 - v32;
                  v41 = v101 - v30;
                  if ( v38 <= 0.0 )
                  {
                    if ( byte_6E343DF[3] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                      byte_6E343DF[3] = 1;
                    }
                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v48 = *(_QWORD *)(v27 + 272);
                    if ( v48 == 0 )
                      goto LABEL_97;
                    v49 = v29;
                    v50 = sqrtf((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40)));
                    v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(
                            *(unsigned int *)(v48 + 300),
                            0);
                    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
                    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_4)(
                            &a13,
                            v51,
                            0,
                            v49,
                            v32,
                            v30,
                            v39,
                            v37 - v32,
                            v41,
                            v50 * 1.1)
                        & 1) != 0 )
                    {
                      v103 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a13, 0);
                      v37 = v52;
                      v101 = v53;
                    }
                  }
                  else
                  {
                    if ( byte_6E343DF[3] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                      byte_6E343DF[3] = 1;
                    }
                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v42 = *(_QWORD *)(v27 + 272);
                    *(float *)&a26 = v29;
                    if ( v42 == 0 )
                      goto LABEL_97;
                    v43 = sqrtf((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40)));
                    v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(
                            *(unsigned int *)(v42 + 300),
                            0);
                    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
                    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCast_0)(
                            &a13,
                            v44,
                            0,
                            *(float *)&a26,
                            v32,
                            v30,
                            v38 * 1.1,
                            v39,
                            v37 - v32,
                            v41,
                            v43)
                        & 1) != 0 )
                    {
                      if ( byte_6E343DF[142] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        byte_6E343DF[142] = 1;
                      }
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      if ( v43 <= 0.00001 )
                      {
                        if ( byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        v54 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v45 = *v54;
                        v46 = v54[1];
                        v47 = v54[2];
                      }
                      else
                      {
                        v45 = v39 / v43;
                        v46 = v40 / v43;
                        v47 = v41 / v43;
                      }
                      v55 = *(float *)&a26;
                      v56 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a13, 0);
                      v103 = v55 + (float)((float)(v45 * v56) / 1.1);
                      v37 = v32 + (float)((float)(v46 * v56) / 1.1);
                      v101 = v30 + (float)((float)(v47 * v56) / 1.1);
                    }
                  }
                  if ( *(_QWORD *)(v27 + 232) != 0 )
                  {
                    v57 = (float *)((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
                    if ( v57 != nullptr )
                    {
                      v58 = *(_QWORD *)(v27 + 272);
                      if ( v58 != 0 )
                      {
                        v59 = v57[11];
                        v60 = v57[13];
                        v61 = *(float *)(v58 + 304);
                        v62 = v57[12] - v37;
                        v63 = v59 - v103;
                        v64 = v60 - v101;
                        if ( v61 <= 0.0 )
                        {
                          if ( byte_6E343DF[3] == 0 )
                          {
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                            byte_6E343DF[3] = 1;
                          }
                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v72 = *(_QWORD *)(v27 + 272);
                          if ( v72 == 0 )
                            goto LABEL_97;
                          v73 = sqrtf((float)((float)(v63 * v63) + (float)(v62 * v62)) + (float)(v64 * v64));
                          v74 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(
                                  *(unsigned int *)(v72 + 300),
                                  0);
                          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
                          v75 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_4)(
                                  &a13,
                                  v74,
                                  0,
                                  v103,
                                  v37,
                                  v101,
                                  v63,
                                  v62,
                                  v64,
                                  v73);
                          v69 = *((float *)&a26 + 1);
                          if ( (v75 & 1) != 0 )
                          {
                            v59 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a13, 0);
                            v60 = v76;
                          }
                        }
                        else
                        {
                          if ( byte_6E343DF[3] == 0 )
                          {
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                            byte_6E343DF[3] = 1;
                          }
                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v65 = *(_QWORD *)(v27 + 272);
                          if ( v65 == 0 )
                            goto LABEL_97;
                          v66 = sqrtf((float)((float)(v63 * v63) + (float)(v62 * v62)) + (float)(v64 * v64));
                          v67 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(
                                  *(unsigned int *)(v65 + 300),
                                  0);
                          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
                          v68 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCast_0)(
                                  &a13,
                                  v67,
                                  0,
                                  v103,
                                  v37,
                                  v101,
                                  v61,
                                  v63,
                                  v62,
                                  v64,
                                  v66);
                          v69 = *((float *)&a26 + 1);
                          if ( (v68 & 1) != 0 )
                          {
                            if ( byte_6E343DF[142] == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                              byte_6E343DF[142] = 1;
                            }
                            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            if ( v66 <= 0.00001 )
                            {
                              if ( byte_6E343DF[0] == 0 )
                              {
                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                byte_6E343DF[0] = 1;
                              }
                              v77 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                              v70 = *v77;
                              v71 = v77[2];
                            }
                            else
                            {
                              v70 = v63 / v66;
                              v71 = v64 / v66;
                            }
                            v78 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(
                                    &a13,
                                    0);
                            v59 = v103 + (float)(v70 * v78);
                            v60 = v101 + (float)(v71 * v78);
                          }
                        }
                        v79 = (float32x2_t *)(v27 + 332);
                        v80 = *(float *)(v27 + 340);
                        v81.n64_u64[0] = *(unsigned __int64 *)(v27 + 332);
                        if ( byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        v82 = 1.0;
                        v83 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v84 = *(float *)(v83 + 8);
                        if ( (float)(v69 * 3.0) <= 1.0 )
                          v82 = v69 * 3.0;
                        v85.n64_u64[0] = *(unsigned __int64 *)v83;
                        v86 = byte_6E343DF[147];
                        v87.n64_u64[0] = vsub_f32(v85, v81).n64_u64[0];
                        if ( (float)(v69 * 3.0) < 0.0 )
                          v82 = 0.0;
                        v88.n64_u64[0] = vadd_f32(v81, vmul_n_f32(v87, v82)).n64_u64[0];
                        v89 = v80 + (float)(v82 * (float)(v84 - v80));
                        v79->n64_u64[0] = v88.n64_u64[0];
                        *(float *)(v27 + 340) = v89;
                        v104 = v88.n64_u64[0];
                        if ( v86 == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                          v88.n64_u64[0] = v104;
                          byte_6E343DF[147] = 1;
                        }
                        v90 = (float)(v89 * v89) + vaddv_f32(vmul_f32(v88, v88));
                        if ( v90 > 0.5625 )
                        {
                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                          {
                            ((void (*)(void))unk_2D83AB4)();
                            v88.n64_u32[0] = v104;
                          }
                          v91 = sqrtf(v90);
                          *(float *)&v104 = (float)(v88.n64_f32[0] / v91) * 0.75;
                          v89 = (float)(v89 / v91) * 0.75;
                        }
                        if ( *(_QWORD *)(v27 + 232) != 0 )
                        {
                          v92 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
                          if ( v92 != 0 && *(_QWORD *)(v27 + 232) != 0 )
                          {
                            v93.n64_u64[0] = v79->n64_u64[0];
                            v94 = *(float *)(v27 + 340);
                            v102 = *(_DWORD *)(v92 + 48);
                            result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR_Spine__get_pelvis)();
                            if ( result != 0 )
                            {
                              v95 = 1.0;
                              v96.n64_f32[0] = v59 + *(float *)&v104;
                              v96.n64_u32[1] = v102;
                              if ( (float)(v69 * 15.0) <= 1.0 )
                                v95 = v69 * 15.0;
                              v97.n64_u64[0] = vsub_f32(vsub_f32(v96, *(float32x2_t *)(result + 44)), v93).n64_u64[0];
                              if ( (float)(v69 * 15.0) >= 0.0 )
                                v98 = v95;
                              else
                                v98 = 0.0;
                              v99 = v94
                                  + (float)(v98 * (float)((float)((float)(v60 + v89) - *(float *)(result + 52)) - v94));
                              v79->n64_u64[0] = vadd_f32(v93, vmul_n_f32(v97, v98)).n64_u64[0];
                              *(float *)(v27 + 340) = v99;
                              return result;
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
      }
LABEL_97:
      v100 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKSolverVR__get_rootBone(v100);
    }
  }
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverVR :: public IKSolverVR.VirtualBone get_rootBone()
// RVA 0x2ECCFC0-0x2ECCFC8
__int64 __fastcall RootMotion_FinalIK_IKSolverVR__get_rootBone(__int64 a1)
{
  return *(_QWORD *)(a1 + 224);
}


// ===== RootMotion.FinalIK.IKSolverVR :: private void set_rootBone(IKSolverVR.VirtualBone value)
// RVA 0x2ECCFC8-0x2ECCFD0
void __fastcall RootMotion_FinalIK_IKSolverVR__set_rootBone(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 224) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.IKSolverVR :: public void .ctor()
// RVA 0x2ECCFD0-0x2ECD2A4
void __fastcall RootMotion_FinalIK_IKSolverVR___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (byte_6E343DF[365] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Arm___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Arm_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Leg___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Leg_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Locomotion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverVR_Spine_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[365] = 1;
  }
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  *(_QWORD *)(a1 + 128) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 22);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 128);
  *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                            M_UnityEngine_Quaternion___TypeInfo,
                            22);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                            M_UnityEngine_Quaternion___TypeInfo,
                            21);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 21);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  v2 = M_RootMotion_FinalIK_IKSolverVR_Spine_TypeInfo;
  *(_DWORD *)(a1 + 212) = 1065353216;
  *(_BYTE *)(a1 + 216) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Spine___ctor)();
  *(_QWORD *)(a1 + 232) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_Arm_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Arm___ctor)();
  *(_QWORD *)(a1 + 240) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_Arm_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Arm___ctor)();
  *(_QWORD *)(a1 + 248) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 248, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_Leg_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Leg___ctor)();
  *(_QWORD *)(a1 + 256) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_Leg_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Leg___ctor)();
  *(_QWORD *)(a1 + 264) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverVR_Locomotion_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolverVR_Locomotion___ctor)();
  *(_QWORD *)(a1 + 272) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolverVR_Leg___TypeInfo, 2);
  *(_QWORD *)(a1 + 280) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_RootMotion_FinalIK_IKSolverVR_Arm___TypeInfo, 2);
  *(_QWORD *)(a1 + 288) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v10);
  RootMotion_FinalIK_IKSolver___ctor(a1);
}


