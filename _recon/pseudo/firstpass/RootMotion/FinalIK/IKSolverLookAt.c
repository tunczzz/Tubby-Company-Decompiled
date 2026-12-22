// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetLookAtWeight(float weight)
// RVA 0x2EC08A4-0x2EC08C4
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight(__int64 result, float a2)
{
  float v2; // s1
  float v3; // s0

  v2 = 1.0;
  if ( a2 <= 1.0 )
    v2 = a2;
  if ( a2 >= 0.0 )
    v3 = v2;
  else
    v3 = 0.0;
  *(float *)(result + 32) = v3;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetLookAtWeight(float weight, float bodyWeight)
// RVA 0x2EC08C4-0x2EC08F8
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight_0(__int64 result, float a2, float a3)
{
  float v3; // s2
  float v4; // s3
  float v5; // s0
  float v6; // s1

  v3 = 1.0;
  if ( a2 <= 1.0 )
    v4 = a2;
  else
    v4 = 1.0;
  if ( a2 >= 0.0 )
    v5 = v4;
  else
    v5 = 0.0;
  if ( a3 <= 1.0 )
    v3 = a3;
  *(float *)(result + 32) = v5;
  if ( a3 >= 0.0 )
    v6 = v3;
  else
    v6 = 0.0;
  *(float *)(result + 120) = v6;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetLookAtWeight(float weight, float bodyWeight, float headWeight)
// RVA 0x2EC08F8-0x2EC0938
int8x8_t __fastcall RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight_1(
        int8x8_t *a1,
        float a2,
        float32x2_t a3,
        float a4)
{
  float v4; // s3
  int32x2_t v10; // d4
  int8x8_t v11; // d0
  int32x2_t v12; // d1
  float v13; // s2
  int8x8_t result; // d0

  v4 = 1.0;
  a3.n64_f32[1] = a4;
  __asm { FMOV            V2.2S, #1.0 }
  v10.n64_u64[0] = vcgt_f32(a3, _D2).n64_u64[0];
  if ( a2 <= 1.0 )
    v4 = a2;
  _NF = a2 < 0.0;
  v11.n64_u64[0] = vbsl_s8(v10, _D2, a3).n64_u64[0];
  v12.n64_u64[0] = vcltz_f32(a3).n64_u64[0];
  if ( _NF )
    v13 = 0.0;
  else
    v13 = v4;
  result.n64_u64[0] = vbic_s8(v11, v12).n64_u64[0];
  a1[4].n64_f32[0] = v13;
  a1[15].n64_u64[0] = result.n64_u64[0];
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetLookAtWeight(float weight, float bodyWeight, float headWeight, float eyesWeight)
// RVA 0x2EC0938-0x2EC0988
int8x8_t *__fastcall RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight_2(
        int8x8_t *result,
        float a2,
        float32x2_t a3,
        float a4,
        float a5)
{
  float v10; // s5
  int32x2_t v11; // d0
  int8x8_t v12; // d0
  int32x2_t v13; // d1
  float v14; // s2
  int8x8_t v15; // d0
  float v16; // s1

  a3.n64_f32[1] = a4;
  __asm { FMOV            V2.2S, #1.0 }
  if ( a2 <= 1.0 )
    v10 = a2;
  else
    v10 = 1.0;
  _NF = a2 < 0.0;
  v11.n64_u64[0] = vcgt_f32(a3, _D2).n64_u64[0];
  if ( _NF )
    v10 = 0.0;
  v12.n64_u64[0] = vbsl_s8(v11, _D2, a3).n64_u64[0];
  v13.n64_u64[0] = vcltz_f32(a3).n64_u64[0];
  if ( a5 <= 1.0 )
    v14 = a5;
  else
    v14 = 1.0;
  result[4].n64_f32[0] = v10;
  v15.n64_u64[0] = vbic_s8(v12, v13).n64_u64[0];
  if ( a5 >= 0.0 )
    v16 = v14;
  else
    v16 = 0.0;
  result[15].n64_u64[0] = v15.n64_u64[0];
  result[16].n64_f32[0] = v16;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetLookAtWeight(float weight, float bodyWeight, float headWeight, float eyesWeight, float clampWeight)
// RVA 0x2EC0988-0x2EC09D4
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight_3(
        __int64 result,
        float a2,
        float32x4_t a3,
        float a4,
        float a5,
        float a6)
{
  int32x4_t v11; // q5
  int8x16_t v12; // q1
  float v13; // s2
  int8x16_t v14; // q0
  float v15; // s1

  a3.n128_f32[1] = a4;
  __asm { FMOV            V2.4S, #1.0 }
  a3.n128_u64[1] = __PAIR64__(LODWORD(a6), LODWORD(a5));
  v11 = vcltzq_f32(a3);
  v12 = vbslq_s8(vcgtq_f32(a3, _Q2), _Q2, a3);
  if ( a2 <= 1.0 )
    v13 = a2;
  else
    v13 = 1.0;
  _NF = a2 < 0.0;
  v14 = vbicq_s8(v12, v11);
  if ( _NF )
    v15 = 0.0;
  else
    v15 = v13;
  *(int8x16_t *)(result + 120) = v14;
  *(float *)(result + 32) = v15;
  *(int32x2_t *)(result + 136) = vdup_laneq_s32(v14, 3);
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetLookAtWeight(float weight, float bodyWeight = 0, float headWeight = 1, float eyesWeight = 0.5, float clampWeight = 0.5, float clampWeightHead = 0.5, float clampWeightEyes = 0.3)
// RVA 0x2EC09D4-0x2EC0A38
int8x16_t __fastcall RootMotion_FinalIK_IKSolverLookAt__SetLookAtWeight_4(
        __int64 a1,
        float a2,
        float32x4_t a3,
        float a4,
        float a5,
        float a6,
        float32x2_t a7,
        float a8)
{
  float v8; // s2
  int8x16_t result; // q0

  a3.n128_f32[1] = a4;
  v8 = 1.0;
  a7.n64_f32[1] = a8;
  a3.n128_f32[2] = a5;
  __asm { FMOV            V3.4S, #1.0 }
  if ( _NF ^ _VF | _ZF )
    v8 = a2;
  a3.n128_f32[3] = a6;
  __asm { FMOV            V4.2S, #1.0 }
  if ( _NF )
    v8 = 0.0;
  *(float *)(a1 + 32) = v8;
  result = vbicq_s8(vbslq_s8(vcgtq_f32(a3, _Q3), _Q3, a3), vcltzq_f32(a3));
  *(int8x16_t *)(a1 + 120) = result;
  *(int8x8_t *)(a1 + 136) = vbic_s8(vbsl_s8(vcgt_f32(a7, _D4), _D4, a7), vcltz_f32(a7));
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public override void StoreDefaultLocalState()
// RVA 0x2EC0A38-0x2EC0B40
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__StoreDefaultLocalState(__int64 result)
{
  __int64 *v1; // x20
  _QWORD *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x21
  int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x21
  int v8; // w9
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  v1 = (_QWORD *)&unk_6E34000;
  v2 = (_QWORD *)result;
  if ( (byte_6E343DF[327] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[327] = 1;
  }
  v3 = v2[12];
  if ( v3 != 0 )
  {
    v4 = 0;
    v1 = &M_UnityEngine_Object_TypeInfo;
    while ( 1 )
    {
      v5 = *(_DWORD *)(v3 + 24);
      if ( (int)v4 >= v5 )
        break;
      if ( (unsigned int)v4 >= v5 )
        goto LABEL_24;
      if ( *(_QWORD *)(v3 + 8 * v4 + 32) != 0 )
      {
        result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
        v3 = v2[12];
        ++v4;
        if ( v3 != 0 )
          continue;
      }
      goto LABEL_16;
    }
    v6 = v2[14];
    if ( v6 == 0 )
      goto LABEL_16;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v6 + 24);
      if ( (int)v7 >= v8 )
        goto LABEL_17;
      if ( (unsigned int)v7 >= v8 )
        break;
      if ( *(_QWORD *)(v6 + 8 * v7 + 32) != 0 )
      {
        result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__StoreDefaultLocalState)();
        v6 = v2[14];
        ++v7;
        if ( v6 != 0 )
          continue;
      }
      goto LABEL_16;
    }
LABEL_24:
    v11 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_IKSolverLookAt__SetDirty(v11, v12);
  }
  else
  {
LABEL_16:
    while ( 1 )
    {
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
      v9 = v2[13];
      if ( v9 == 0 )
        break;
      v10 = *v1;
      v1 = *(__int64 **)(v9 + 16);
      if ( *(_DWORD *)(v10 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
      if ( (result & 1) == 0 )
        break;
      if ( v2[13] != 0 )
        JUMPOUT(0x2EB1F10);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void SetDirty()
// RVA 0x2EC0B40-0x2EC0B4C
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SetDirty(__int64 result)
{
  *(_BYTE *)(result + 200) = 1;
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public override void FixTransforms()
// RVA 0x2EC0B4C-0x2EC0C6C
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__FixTransforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x8
  __int64 v6; // x20
  int v7; // w9
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x0

  v1 = result;
  if ( (byte_6E343DF[328] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[328] = 1;
  }
  if ( *(_BYTE *)(v1 + 36) != 0 && (*(float *)(v1 + 32) > 0.0 || *(_BYTE *)(v1 + 200) != 0) )
  {
    v2 = *(_QWORD *)(v1 + 96);
    if ( v2 != 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = *(_DWORD *)(v2 + 24);
        if ( (int)v3 >= v4 )
          break;
        if ( (unsigned int)v3 >= v4 )
          goto LABEL_28;
        if ( *(_QWORD *)(v2 + 8 * v3 + 32) != 0 )
        {
          result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
          v2 = *(_QWORD *)(v1 + 96);
          ++v3;
          if ( v2 != 0 )
            continue;
        }
        goto LABEL_19;
      }
      v5 = *(_QWORD *)(v1 + 112);
      if ( v5 == 0 )
        goto LABEL_19;
      v6 = 0;
      while ( 1 )
      {
        v7 = *(_DWORD *)(v5 + 24);
        if ( (int)v6 >= v7 )
          goto LABEL_20;
        if ( (unsigned int)v6 >= v7 )
          break;
        if ( *(_QWORD *)(v5 + 8 * v6 + 32) != 0 )
        {
          result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
          v5 = *(_QWORD *)(v1 + 112);
          ++v6;
          if ( v5 != 0 )
            continue;
        }
        goto LABEL_19;
      }
LABEL_28:
      v10 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverLookAt__IsValid(v10);
    }
    else
    {
LABEL_19:
      while ( 1 )
      {
        result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
        v8 = *(_QWORD *)(v1 + 104);
        if ( v8 == 0 )
          break;
        v9 = *(_QWORD *)(v8 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
        if ( (result & 1) == 0 )
          break;
        if ( *(_QWORD *)(v1 + 104) != 0 )
        {
          result = ((__int64 (*)(void))RootMotion_FinalIK_IKSolver_Point__FixTransform)();
          break;
        }
      }
      *(_BYTE *)(v1 + 200) = 0;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public override bool IsValid(ref string message)
// RVA 0x2EC0C6C-0x2EC0E14
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__IsValid(__int64 *a1, __int64 *a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x1
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (byte_6E343DF[329] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKSolverLookAt_eyes_setup_is_invalid__Can_t_initiate_solver_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKSolverLookAt_spine_setup_is_invalid__Can_t_initiate_solver);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_a_single_IK_chain__Can_t_i);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_IKSolverLookAt_head_transform_is_null__Can_t_initiate_solver);
    byte_6E343DF[329] = 1;
  }
  if ( (RootMotion_FinalIK_IKSolverLookAt__get_spineIsValid(a1) & 1) == 0 )
  {
    v8 = (__int64 *)&StringLiteral_IKSolverLookAt_spine_setup_is_invalid__Can_t_initiate_solver;
LABEL_19:
    v9 = *v8;
LABEL_20:
    *a2 = v9;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    return 0;
  }
  if ( a1[13] == 0 )
  {
    v8 = (__int64 *)&StringLiteral_IKSolverLookAt_head_transform_is_null__Can_t_initiate_solver;
    goto LABEL_19;
  }
  if ( (RootMotion_FinalIK_IKSolverLookAt__get_eyesIsValid(a1) & 1) != 0 )
  {
    v4 = a1[12];
    if ( v4 == 0 )
      goto LABEL_28;
    if ( *(_DWORD *)(v4 + 24) != 0 || (RootMotion_FinalIK_IKSolverLookAt__get_headIsEmpty(a1) & 1) == 0 )
      goto LABEL_11;
    v5 = a1[14];
    if ( v5 == 0 )
      goto LABEL_28;
    if ( *(_DWORD *)(v5 + 24) != 0 )
    {
LABEL_11:
      v6 = RootMotion_FinalIK_IKSolver__ContainsDuplicateBone(a1[12]);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
      {
        if ( v6 != 0 )
        {
          v7 = v6;
LABEL_26:
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v7, 0);
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                 v12,
                 StringLiteral__is_represented_multiple_times_in_a_single_IK_chain__Can_t_i,
                 0);
          goto LABEL_20;
        }
      }
      else
      {
        v11 = RootMotion_FinalIK_IKSolver__ContainsDuplicateBone(a1[14]);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) == 0 )
          return 1;
        if ( v11 != 0 )
        {
          v7 = v11;
          goto LABEL_26;
        }
      }
LABEL_28:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_IKSolverLookAt__get_spineIsValid(v13);
    }
  }
  v8 = (__int64 *)&StringLiteral_IKSolverLookAt_eyes_setup_is_invalid__Can_t_initiate_solver_;
  goto LABEL_19;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected bool get_spineIsValid()
// RVA 0x2EC0E14-0x2EC0EDC
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__get_spineIsValid(__int64 a1)
{
  __int64 v2; // x8
  signed int i; // w23
  unsigned int v4; // w9
  _BOOL4 v5; // w20
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (byte_6E343DF[335] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[335] = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 != 0 )
  {
    if ( *(_QWORD *)(v2 + 24) != 0 )
    {
      for ( i = 0; ; ++i )
      {
        v4 = *(_DWORD *)(v2 + 24);
        v5 = i >= (int)v4;
        if ( i >= (int)v4 )
          break;
        if ( i >= v4 )
        {
          v9 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_IKSolverLookAt__get_headIsValid(v9);
        }
        v6 = *(_QWORD *)(v2 + 8LL * i + 32);
        if ( v6 == 0 )
          return v5;
        v7 = *(_QWORD *)(v6 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
          return v5;
        v2 = *(_QWORD *)(a1 + 96);
        if ( v2 == 0 )
        {
          ((void (*)(void))unk_2D83BE0)();
          return 0;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 0;
  }
  return v5;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected bool get_headIsValid()
// RVA 0x2EC0EDC-0x2EC0EEC
bool __fastcall RootMotion_FinalIK_IKSolverLookAt__get_headIsValid(__int64 a1)
{
  return *(_QWORD *)(a1 + 104) != 0;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected bool get_eyesIsValid()
// RVA 0x2EC0EEC-0x2EC0FB4
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__get_eyesIsValid(__int64 a1)
{
  __int64 v2; // x8
  signed int i; // w23
  unsigned int v4; // w9
  _BOOL4 v5; // w20
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (byte_6E343DF[338] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[338] = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0 )
  {
    if ( *(_QWORD *)(v2 + 24) != 0 )
    {
      for ( i = 0; ; ++i )
      {
        v4 = *(_DWORD *)(v2 + 24);
        v5 = i >= (int)v4;
        if ( i >= (int)v4 )
          break;
        if ( i >= v4 )
        {
          v9 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_IKSolverLookAt__get_spineIsEmpty(v9);
        }
        v6 = *(_QWORD *)(v2 + 8LL * i + 32);
        if ( v6 == 0 )
          return v5;
        v7 = *(_QWORD *)(v6 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
          return v5;
        v2 = *(_QWORD *)(a1 + 112);
        if ( v2 == 0 )
        {
          ((void (*)(void))unk_2D83BE0)();
          return 0;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 0;
  }
  return v5;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected bool get_spineIsEmpty()
// RVA 0x2EC0FB4-0x2EC0FD4
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__get_spineIsEmpty(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 96);
  if ( v10 != 0 )
    return *(_DWORD *)(v10 + 24) == 0;
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLookAt__get_headIsEmpty(v12);
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected bool get_headIsEmpty()
// RVA 0x2EC0FD4-0x2EC1040
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__get_headIsEmpty(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[336] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[336] = 1;
  }
  if ( *(_QWORD *)(a1 + 104) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F2FC0);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLookAt__get_eyesIsEmpty(v2);
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected bool get_eyesIsEmpty()
// RVA 0x2EC1040-0x2EC1060
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__get_eyesIsEmpty(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 112);
  if ( v10 != 0 )
    return *(_DWORD *)(v10 + 24) == 0;
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLookAt__GetPoints(v12);
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EC1060-0x2EC12C4
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__GetPoints(_QWORD *a1)
{
  __int64 v1; // x22
  _QWORD *v2; // x23
  _DWORD *v3; // x20
  __int64 v5; // x21
  __int64 v6; // x8
  char v7; // w0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x25
  __int64 v11; // x26
  unsigned __int64 v12; // x24
  unsigned __int64 v13; // x27
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x26
  unsigned int v17; // w25
  __int64 v18; // x27
  __int64 v19; // x9
  int v20; // w10
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x19
  signed __int64 v26; // x8
  __int64 v28; // x0
  __int64 v29; // x0

  v3 = (_DWORD *)&unk_6E34000;
  if ( (byte_6E343DF[330] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Point___TypeInfo);
    byte_6E343DF[330] = 1;
  }
  v5 = a1[12];
  if ( v5 == 0 )
    goto LABEL_27;
  v1 = a1[14];
  if ( v1 == 0 )
    goto LABEL_27;
  v6 = a1[13];
  if ( v6 == 0 )
    goto LABEL_27;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v3 = *(_DWORD **)(v6 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_RootMotion_FinalIK_IKSolver_Point___TypeInfo,
         *(_DWORD *)(v1 + 24) + *(_DWORD *)(v5 + 24) + (v7 & 1u));
  v9 = a1[12];
  if ( v9 == 0 )
    goto LABEL_27;
  v3 = (_DWORD *)v8;
  v1 = v8 + 32;
  v10 = 4;
  v11 = 8;
  while ( 1 )
  {
    v12 = *(unsigned int *)(v9 + 24);
    v13 = v10 - 4;
    if ( v10 - 4 >= (int)v12 )
    {
      v16 = (int)v12;
      v17 = 0;
      v18 = 8LL * (int)v12 + 32;
      while ( 1 )
      {
        v19 = a1[14];
        if ( v19 == 0 )
          goto LABEL_27;
        v20 = *(_DWORD *)(v9 + 24);
        v21 = *(_QWORD *)(v19 + 24);
        if ( v16 >= (int)v21 + v20 )
          goto LABEL_28;
        if ( v17 >= (unsigned int)v21 )
          break;
        if ( v3 == nullptr )
          goto LABEL_27;
        v22 = *(_QWORD *)(v19 + 8LL * (int)v17 + 32);
        if ( v22 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
          if ( v15 == 0 )
            goto LABEL_39;
        }
        if ( (unsigned int)v12 + v17 >= v3[6] )
          break;
        *(_QWORD *)&v3[2 * v16 + 8] = v22;
        ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)v3 + v18, v22);
        v9 = a1[12];
        ++v17;
        ++v16;
        v18 += 8;
        if ( v9 == 0 )
          goto LABEL_27;
      }
LABEL_38:
      v15 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_39;
    }
    if ( v13 >= v12 )
      goto LABEL_38;
    if ( v3 == nullptr )
      break;
    v14 = *(_QWORD *)(v9 + 8 * v10);
    if ( v14 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
      if ( v15 == 0 )
        goto LABEL_39;
    }
    if ( v13 >= (unsigned int)v3[6] )
      goto LABEL_38;
    *(_QWORD *)&v3[2 * v10] = v14;
    ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v3[v11], v14);
    v9 = a1[12];
    ++v10;
    v11 += 2;
    if ( v9 == 0 )
      goto LABEL_27;
  }
  do
  {
    do
    {
LABEL_27:
      ((void (*)(void))unk_2D83BE0)();
LABEL_28:
      v23 = a1[13];
    }
    while ( v23 == 0 );
    v24 = *(_QWORD *)(v23 + 16);
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) == 0 )
      return (__int64)v3;
  }
  while ( v3 == nullptr );
  v25 = a1[13];
  if ( v25 == 0
    || (v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v3 + 64LL))) != 0 )
  {
    if ( v3[6] == 0 )
      goto LABEL_38;
    v26 = ((unsigned __int64)(unsigned int)v3[6] << 32) - 0x100000000LL;
    *(_QWORD *)((char *)v3 + (v26 >> 29) + 32) = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + (v26 >> 29), v25);
    return (__int64)v3;
  }
LABEL_39:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
  return RootMotion_FinalIK_IKSolverLookAt__GetPoint(v29);
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EC12C4-0x2EC1424
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__GetPoint(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x19
  __int64 v4; // x24
  int v5; // w8
  unsigned int v6; // w25
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x24
  int v10; // w8
  unsigned int v11; // w25
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x21
  char v15; // w0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5

  v3 = (_QWORD *)a1;
  if ( (byte_6E343DF[331] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[331] = 1;
  }
  v4 = v3[12];
  if ( v4 == 0 )
    goto LABEL_27;
  v5 = *(_DWORD *)(v4 + 24);
  if ( v5 >= 1 )
  {
    v6 = 0;
    while ( v6 < v5 )
    {
      v7 = *(_QWORD *)(v4 + 8LL * (int)v6 + 32);
      if ( v7 == 0 )
        goto LABEL_27;
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0);
      if ( (a1 & 1) != 0 )
        return v7;
      v5 = *(_DWORD *)(v4 + 24);
      if ( (int)++v6 >= v5 )
        goto LABEL_12;
    }
    goto LABEL_28;
  }
LABEL_12:
  v9 = v3[14];
  if ( v9 == 0 )
    goto LABEL_27;
  v10 = *(_DWORD *)(v9 + 24);
  if ( v10 >= 1 )
  {
    v11 = 0;
    while ( v11 < v10 )
    {
      v7 = *(_QWORD *)(v9 + 8LL * (int)v11 + 32);
      if ( v7 == 0 )
        goto LABEL_27;
      v12 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a2, 0);
      if ( (a1 & 1) != 0 )
        return v7;
      v10 = *(_DWORD *)(v9 + 24);
      if ( (int)++v11 >= v10 )
        goto LABEL_21;
    }
    goto LABEL_28;
  }
LABEL_21:
  v13 = v3[13];
  if ( v13 == 0 )
  {
LABEL_27:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return RootMotion_FinalIK_IKSolverLookAt__SetChain(v17, v18, v19, v20, v21, v22);
  }
  v14 = *(_QWORD *)(v13 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v14, a2, 0);
  v7 = 0;
  if ( (v15 & 1) != 0 )
    return v3[13];
  return v7;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public bool SetChain(Transform[] spine, Transform head, Transform[] eyes, Transform root)
// RVA 0x2EC1424-0x2EC14DC
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SetChain(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // x20
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7

  v9 = a1;
  if ( (byte_6E343DF[332] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone_TypeInfo);
    byte_6E343DF[332] = 1;
  }
  RootMotion_FinalIK_IKSolverLookAt__SetBones(a1, a2, v9 + 96);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Bone___ctor)();
  *(_QWORD *)(v10 + 16) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 16, a3);
  *(_QWORD *)(v9 + 104) = v10;
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 104, v10);
  RootMotion_FinalIK_IKSolverLookAt__SetBones(v11, a4, v9 + 112);
  RootMotion_FinalIK_IKSolver__Initiate(v9, a5, v12, v13, v14, v15, v16, v17);
  return *(unsigned __int8 *)(v9 + 36);
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected void SetBones(Transform[] array, ref IKSolverLookAt.LookAtBone[] bones)
// RVA 0x2EC14DC-0x2EC1680
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SetBones(__int64 result, __int64 a2, unsigned int **a3)
{
  __int64 v5; // x1
  __int64 v6; // x0
  unsigned __int64 v7; // x23
  __int64 v8; // x25
  unsigned int *v9; // x26
  __int64 v10; // x1
  unsigned int *v11; // x0
  __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x0

  if ( (byte_6E343DF[340] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone_TypeInfo);
    byte_6E343DF[340] = 1;
  }
  if ( a2 == 0 )
  {
    *a3 = (unsigned int *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone___TypeInfo,
                            0);
    JUMPOUT(0x2D838E4);
  }
  if ( *a3 == nullptr )
    goto LABEL_22;
  LODWORD(v5) = *(_DWORD *)(a2 + 24);
  if ( (*a3)[6] != (_DWORD)v5 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone___TypeInfo);
    *a3 = (unsigned int *)v6;
    result = ((__int64 (__fastcall *)(unsigned int **, __int64))unk_2D838E4)(a3, v6);
    LODWORD(v5) = *(_DWORD *)(a2 + 24);
  }
  if ( (int)v5 >= 1 )
  {
    v7 = 0;
    v8 = 8;
    do
    {
      v9 = *a3;
      if ( *a3 == nullptr )
        goto LABEL_22;
      if ( v7 >= v9[6] )
        goto LABEL_21;
      result = *(_QWORD *)&v9[v8];
      if ( result != 0 )
      {
        if ( v7 >= (unsigned int)v5 )
          goto LABEL_21;
        v10 = *(_QWORD *)(a2 + v8 * 4);
        *(_QWORD *)(result + 16) = v10;
        v11 = (unsigned int *)(result + 16);
      }
      else
      {
        if ( v7 >= (unsigned int)v5 )
          goto LABEL_21;
        v12 = *(_QWORD *)(a2 + v8 * 4);
        v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone_TypeInfo);
        ((void (*)(void))RootMotion_FinalIK_IKSolver_Bone___ctor)();
        *(_QWORD *)(v13 + 16) = v12;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 16, v12);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v9 + 64LL));
        if ( result == 0 )
          goto LABEL_23;
        if ( v7 >= v9[6] )
        {
LABEL_21:
          ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_22:
          result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
          v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
          ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
          JUMPOUT(0x2EC1680);
        }
        *(_QWORD *)&v9[v8] = v13;
        v11 = &v9[v8];
        v10 = v13;
      }
      result = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(v11, v10);
      v5 = *(_QWORD *)(a2 + 24);
      ++v7;
      v8 += 2;
    }
    while ( (__int64)v7 < (int)v5 );
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected override void OnInitiate()
// RVA 0x2EC16AC-0x2EC19A0
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__OnInitiate(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  float v9; // s0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x0
  float v13; // s9
  float v14; // s10
  float v15; // s1
  float v16; // s2
  __int64 v17; // x20
  int v18; // w8
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x20
  int v23; // w8
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  _QWORD *v30; // x19
  __int64 v31; // t1
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x8
  __int64 v35; // x20

  if ( (byte_6E343DF[333] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[333] = 1;
  }
  if ( *(_BYTE *)(a1 + 72) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
      goto LABEL_21;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 == 0 )
    goto LABEL_55;
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 != 0 )
  {
    if ( (_DWORD)v3 != 0 )
    {
      v4 = v2 + (((v3 << 32) - 0x100000000LL) >> 29);
      goto LABEL_11;
    }
LABEL_54:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_55;
  }
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 == 0 )
    goto LABEL_55;
  v7 = *(_QWORD *)(v6 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 == 0 )
      goto LABEL_55;
    goto LABEL_18;
  }
  v32 = *(_QWORD *)(a1 + 112);
  if ( v32 == 0 )
    goto LABEL_55;
  v33 = *(_QWORD *)(v32 + 24);
  if ( v33 == 0 )
    goto LABEL_21;
  if ( (_DWORD)v33 == 0 )
    goto LABEL_54;
  v34 = *(_QWORD *)(v32 + 32);
  if ( v34 == 0 )
    goto LABEL_55;
  v35 = *(_QWORD *)(v34 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) == 0 )
    goto LABEL_21;
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == 0 )
    goto LABEL_55;
  if ( *(_DWORD *)(v4 + 24) == 0 )
    goto LABEL_54;
LABEL_11:
  v5 = *(_QWORD *)(v4 + 32);
  if ( v5 == 0 )
    goto LABEL_55;
LABEL_18:
  v8 = *(_QWORD *)(v5 + 16);
  if ( v8 == 0 )
    goto LABEL_55;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
  v12 = *(_QWORD *)(a1 + 80);
  if ( v12 == 0 )
    goto LABEL_55;
  v13 = v10;
  v14 = v11;
  *(float *)(a1 + 20) = v9
                      + (float)(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v12, 0) * 3.0);
  *(float *)(a1 + 24) = v13 + (float)(v15 * 3.0);
  *(float *)(a1 + 28) = v14 + (float)(v16 * 3.0);
LABEL_21:
  v17 = *(_QWORD *)(a1 + 96);
  if ( v17 == 0 )
    goto LABEL_55;
  v18 = *(_DWORD *)(v17 + 24);
  if ( v18 >= 1 )
  {
    v19 = 0;
    while ( (unsigned int)v19 < v18 )
    {
      v20 = *(_QWORD *)(v17 + 32 + 8 * v19);
      if ( v20 == 0 )
        goto LABEL_55;
      ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__Initiate)(
        v20,
        *(_QWORD *)(a1 + 80));
      v18 = *(_DWORD *)(v17 + 24);
      if ( (int)++v19 >= v18 )
        goto LABEL_27;
    }
    goto LABEL_54;
  }
LABEL_27:
  result = *(_QWORD *)(a1 + 104);
  if ( result != 0 )
    result = ((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__Initiate)(
               result,
               *(_QWORD *)(a1 + 80));
  v22 = *(_QWORD *)(a1 + 112);
  if ( v22 == 0 )
    goto LABEL_55;
  v23 = *(_DWORD *)(v22 + 24);
  if ( v23 >= 1 )
  {
    v24 = 0;
    while ( (unsigned int)v24 < v23 )
    {
      v25 = *(_QWORD *)(v22 + 32 + 8 * v24);
      if ( v25 == 0 )
        goto LABEL_55;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__Initiate)(
                 v25,
                 *(_QWORD *)(a1 + 80));
      v23 = *(_DWORD *)(v22 + 24);
      if ( (int)++v24 >= v23 )
        goto LABEL_35;
    }
    goto LABEL_54;
  }
LABEL_35:
  v26 = *(_QWORD *)(a1 + 176);
  v27 = *(_QWORD *)(a1 + 96);
  if ( v26 == 0 )
  {
    if ( v27 != 0 )
      goto LABEL_40;
LABEL_55:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EC19A0);
  }
  if ( v27 == 0 )
    goto LABEL_55;
  if ( *(_DWORD *)(v26 + 24) != *(_DWORD *)(v27 + 24) )
  {
LABEL_40:
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
            M_UnityEngine_Vector3___TypeInfo,
            *(unsigned int *)(v27 + 24));
    *(_QWORD *)(a1 + 176) = v28;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v28);
  }
  if ( *(_QWORD *)(a1 + 184) == 0 )
  {
    v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 1);
    *(_QWORD *)(a1 + 184) = v29;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v29);
  }
  v31 = *(_QWORD *)(a1 + 192);
  v30 = (_QWORD *)(a1 + 192);
  if ( v31 == 0 )
  {
    *v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 1);
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected override void OnUpdate()
// RVA 0x2EC1A8C-0x2EC1B58
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__OnUpdate(
        __int64 result,
        long double a2,
        long double a3,
        long double a4)
{
  __int64 v4; // x19
  float v5; // s0
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // x0
  int v9; // s1
  int v10; // s2
  __int64 v11; // x0

  v4 = result;
  if ( (byte_6E343DF[334] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *, long double, long double, long double))unk_2D83938)(
               &M_UnityEngine_Object_TypeInfo,
               a2,
               a3,
               a4);
    byte_6E343DF[334] = 1;
  }
  v5 = *(float *)(v4 + 32);
  if ( v5 > 0.0 )
  {
    LODWORD(a3) = 1.0;
    *(_QWORD *)&a4 = 0;
    v6 = *(_QWORD *)(v4 + 88);
    v7 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v5 <= 1.0 )
      LODWORD(a3) = *(_DWORD *)(v4 + 32);
    if ( v5 >= 0.0 )
      *(float *)&a2 = *(float *)&a3;
    else
      *(float *)&a2 = 0.0;
    *(_DWORD *)(v4 + 32) = LODWORD(a2);
    if ( v7 == 0 )
      a2 = ((long double (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double))UnityEngine_Object__op_Inequality)(
            v6,
            0,
            0,
            a2,
            a3,
            a4)
        & 1) == 0 )
      goto LABEL_14;
    v8 = *(_QWORD *)(v4 + 88);
    if ( v8 != 0 )
    {
      *(float *)(v4 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
      *(_DWORD *)(v4 + 24) = v9;
      *(_DWORD *)(v4 + 28) = v10;
LABEL_14:
      RootMotion_FinalIK_IKSolverLookAt__SolveSpine(v4);
      RootMotion_FinalIK_IKSolverLookAt__SolveHead(v4);
      return RootMotion_FinalIK_IKSolverLookAt__SolveEyes(v4);
    }
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_IKSolverLookAt__SolveSpine(v11);
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected void SolveSpine()
// RVA 0x2EC1B58-0x2EC1D68
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SolveSpine(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  float v5; // s11
  float v6; // s12
  float v7; // s13
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  float v13; // s8
  float v14; // s9
  float v15; // s10
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x8
  __int64 v19; // x10
  int v20; // w11
  __int64 v21; // x11
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0

  if ( *(float *)(result + 120) > 0.0 )
  {
    v1 = *(_QWORD *)(result + 96);
    v2 = result;
    if ( v1 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v1 + 24) == 0 )
      return result;
    v3 = *(_QWORD *)(v1 + ((__int64)(((unsigned __int64)*(unsigned int *)(v1 + 24) << 32) - 0x100000000LL) >> 29) + 32);
    if ( v3 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v5 = *(float *)(v2 + 20) + *(float *)(v2 + 160);
    v6 = *(float *)(v2 + 24) + *(float *)(v2 + 164);
    v7 = *(float *)(v2 + 28) + *(float *)(v2 + 168);
    v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v10 = v9;
    v12 = v11;
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    v13 = v5 - v8;
    v14 = v6 - v10;
    v15 = v7 - v12;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(v15 * v15) + (float)((float)(v13 * v13) + (float)(v14 * v14))) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v16 = *(_QWORD *)(v2 + 96);
    if ( v16 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v16 + 24) == 0 )
    {
LABEL_27:
      v24 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverLookAt__SolveHead(v24);
    }
    if ( *(_QWORD *)(v16 + 32) != 0
      && (((void (*)(void))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__get_forward)(), *(_QWORD *)(v2 + 96) != 0)
      && (result = RootMotion_FinalIK_IKSolverLookAt__GetForwards(v2, v2 + 176), (v17 = *(_QWORD *)(v2 + 96)) != 0) )
    {
      v18 = 0;
      v19 = 0;
      while ( 1 )
      {
        v20 = *(_DWORD *)(v17 + 24);
        if ( (int)v19 >= v20 )
          break;
        if ( (unsigned int)v19 >= v20 )
          goto LABEL_27;
        v21 = *(_QWORD *)(v2 + 176);
        if ( v21 != 0 )
        {
          v22 = v19 + 1;
          if ( (unsigned int)v19 >= *(_DWORD *)(v21 + 24) )
            goto LABEL_27;
          if ( *(_QWORD *)(v17 + 8 * v19 + 32) != 0 )
          {
            v23 = v18 + 12;
            result = ((__int64 (__fastcall *)(float, float, float, float))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__LookAt)(
                       *(float *)(v21 + v18 + 32),
                       *(float *)(v21 + v18 + 36),
                       *(float *)(v21 + v18 + 40),
                       *(float *)(v2 + 32) * *(float *)(v2 + 120));
            v17 = *(_QWORD *)(v2 + 96);
            v18 = v23;
            v19 = v22;
            if ( v17 != 0 )
              continue;
          }
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    else
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected void SolveHead()
// RVA 0x2EC1D68-0x2EC20A8
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SolveHead(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x8
  float v7; // s0
  float v8; // s1
  float v9; // s2
  __int64 v10; // x8
  __int64 v11; // x0
  float v12; // s14
  float v13; // s15
  float v14; // s8
  float v15; // s10
  float v16; // s9
  float v17; // s11
  float v18; // s1
  float v19; // s12
  float v20; // s2
  float v21; // s13
  float v22; // s14
  float v23; // s12
  float v24; // s8
  float v25; // s1
  float v26; // s2
  float v27; // s0
  float v28; // s1
  float *v29; // x8
  float v30; // s0
  float v31; // s1
  float v32; // s3
  float v33; // s4
  float v34; // s2
  float v35; // s3
  float v36; // s8
  float v37; // s12
  float v38; // s13
  float v39; // s8
  float v40; // s12
  float v41; // s13
  __int64 v42; // x8
  __int64 v43; // x0
  float v44; // [xsp+4Ch] [xbp+4Ch]

  v1 = result;
  if ( (byte_6E343DF[337] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[337] = 1;
  }
  if ( *(float *)(v1 + 124) > 0.0 )
  {
    result = RootMotion_FinalIK_IKSolverLookAt__get_headIsEmpty(v1);
    if ( (result & 1) == 0 )
    {
      v2 = *(_QWORD *)(v1 + 96);
      if ( v2 == 0 )
        goto LABEL_44;
      v3 = *(_QWORD *)(v2 + 24);
      if ( v3 == 0 )
        goto LABEL_17;
      if ( (_DWORD)v3 == 0 )
        goto LABEL_45;
      v4 = *(_QWORD *)(v2 + (((v3 << 32) - 0x100000000LL) >> 29) + 32);
      if ( v4 == 0 )
        goto LABEL_44;
      v5 = *(_QWORD *)(v4 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
      if ( (result & 1) != 0 )
      {
        v6 = *(_QWORD *)(v1 + 96);
        if ( v6 != 0 )
        {
          if ( *(_DWORD *)(v6 + 24) == 0 )
            goto LABEL_45;
          if ( *(_QWORD *)(v6
                         + ((__int64)(((unsigned __int64)*(unsigned int *)(v6 + 24) << 32) - 0x100000000LL) >> 29)
                         + 32) == 0 )
            goto LABEL_44;
          goto LABEL_18;
        }
      }
      else
      {
LABEL_17:
        if ( *(_QWORD *)(v1 + 104) != 0 )
        {
LABEL_18:
          ((void (*)(void))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__get_forward)();
          v10 = *(_QWORD *)(v1 + 104);
          if ( v10 == 0 )
            goto LABEL_44;
          v11 = *(_QWORD *)(v10 + 16);
          v44 = v7;
          if ( v11 == 0 )
            goto LABEL_44;
          v12 = *(float *)(v1 + 20);
          v13 = *(float *)(v1 + 24);
          v14 = *(float *)(v1 + 28);
          v15 = v9;
          v16 = v8;
          v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
          v19 = v18;
          v21 = v20;
          if ( byte_6E343DF[142] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[142] = 1;
          }
          v22 = v12 - v17;
          v23 = v13 - v19;
          v24 = v14 - v21;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v25 = sqrtf((float)(v24 * v24) + (float)((float)(v22 * v22) + (float)(v23 * v23)));
          if ( v25 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v26 = *v29;
            v27 = v29[1];
            v28 = v29[2];
          }
          else
          {
            v26 = v22 / v25;
            v27 = v23 / v25;
            v28 = v24 / v25;
          }
          v30 = v27 - v16;
          v31 = v28 - v15;
          v32 = *(float *)(v1 + 124) * *(float *)(v1 + 32);
          v33 = 1.0;
          v34 = v26 - v44;
          if ( v32 <= 1.0 )
            v33 = *(float *)(v1 + 124) * *(float *)(v1 + 32);
          if ( v32 >= 0.0 )
            v35 = v33;
          else
            v35 = 0.0;
          v36 = v34 * v35;
          v37 = v30 * v35;
          v38 = v31 * v35;
          if ( byte_6E343DF[142] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[142] = 1;
          }
          v39 = v44 + v36;
          v40 = v16 + v37;
          v41 = v15 + v38;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( sqrtf((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40))) <= 0.00001
            && byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          result = RootMotion_FinalIK_IKSolverLookAt__GetForwards(v1, v1 + 184);
          v42 = *(_QWORD *)(v1 + 184);
          if ( v42 == 0 )
            goto LABEL_44;
          if ( *(_DWORD *)(v42 + 24) != 0 )
          {
            if ( *(_QWORD *)(v1 + 104) != 0 )
              JUMPOUT(0x2EC28F0);
            goto LABEL_44;
          }
LABEL_45:
          v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          return RootMotion_FinalIK_IKSolverLookAt__SolveEyes(v43);
        }
      }
LABEL_44:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_45;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected void SolveEyes()
// RVA 0x2EC20A8-0x2EC25A0
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt__SolveEyes(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned int v3; // w23
  __int64 v4; // x8
  __int64 v5; // x22
  __int64 Forwards; // x0
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s3
  __int64 v15; // x8
  float v16; // s10
  float v17; // s9
  float v18; // s8
  float v19; // s11
  __int64 v20; // x22
  long double v21; // q4
  float *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  float v25; // s13
  float v26; // s14
  __int64 v27; // x8
  __int64 v28; // x8
  float32x2_t v29; // d12
  float v30; // s15
  float v31; // s10
  float v32; // s9
  float v33; // s8
  float v34; // s14
  int v35; // s13
  float32x2_t *v36; // x8
  float32x2_t v37; // d0
  __int64 v38; // x8
  __int64 v39; // x8
  int v40; // s12
  double v41; // d0
  float v42; // s0
  float v43; // s3
  float v44; // s1
  float v45; // s2
  float v46; // s18
  float v47; // s6
  float v48; // s7
  float v49; // s0
  float v50; // s16
  float v51; // s3
  float v52; // s18
  float v53; // s5
  float v54; // s6
  float v55; // s2
  float v56; // s7
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x0
  float v60; // s14
  float v61; // s15
  float v62; // s11
  float v63; // s1
  float v64; // s12
  float v65; // s2
  float v66; // s13
  __int64 v67; // x9
  __int64 v68; // x8
  __int64 v69; // x0
  float v70; // s1
  float v71; // s2
  int32x2_t v72; // [xsp+10h] [xbp+10h]
  float v73; // [xsp+6Ch] [xbp+6Ch]
  float v74; // [xsp+6Ch] [xbp+6Ch]

  v1 = result;
  if ( (byte_6E343DF[339] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[339] = 1;
  }
  if ( *(float *)(v1 + 128) > 0.0 )
  {
    v2 = *(_QWORD *)(v1 + 112);
    if ( v2 == 0 )
    {
LABEL_63:
      Forwards = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_64:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(Forwards);
      JUMPOUT(0x2EC25A0);
    }
    if ( *(_DWORD *)(v2 + 24) != 0 )
    {
      v3 = 0;
      v72.n64_u64[0] = vdup_n_s32(0x3C8EFA35u).n64_u64[0];
      while ( 1 )
      {
        if ( (signed int)v3 >= *(_DWORD *)(v2 + 24) )
          return result;
        v4 = *(_QWORD *)(v1 + 104);
        if ( v4 == 0 )
          goto LABEL_63;
        v5 = *(_QWORD *)(v4 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Forwards = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
        if ( (Forwards & 1) != 0 )
          break;
        v8 = *(_QWORD *)(v1 + 96);
        if ( v8 == 0 )
          goto LABEL_63;
        v9 = *(_QWORD *)(v8 + 24);
        if ( v9 != 0 )
        {
          if ( (_DWORD)v9 == 0 )
            goto LABEL_64;
          v7 = *(_QWORD *)(v8 + (((v9 << 32) - 0x100000000LL) >> 29) + 32);
          if ( v7 == 0 )
            goto LABEL_63;
          goto LABEL_18;
        }
        v10 = *(_QWORD *)(v1 + 80);
        if ( v10 == 0 )
          goto LABEL_63;
LABEL_19:
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v10, 0);
        v15 = *(_QWORD *)(v1 + 104);
        if ( v15 == 0 )
          goto LABEL_63;
        v16 = v11;
        v17 = v12;
        v18 = v13;
        v19 = v14;
        v20 = *(_QWORD *)(v15 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Forwards = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
        if ( (Forwards & 1) != 0 )
        {
          v22 = *(float **)(v1 + 104);
          if ( v22 == nullptr )
            goto LABEL_63;
LABEL_29:
          *(float *)&v21 = v22[23];
          v25 = v22[24];
          v26 = v22[25];
          goto LABEL_30;
        }
        v23 = *(_QWORD *)(v1 + 96);
        if ( v23 == 0 )
          goto LABEL_63;
        v24 = *(_QWORD *)(v23 + 24);
        if ( v24 != 0 )
        {
          if ( (_DWORD)v24 == 0 )
            goto LABEL_64;
          v22 = *(float **)(v23 + (((v24 << 32) - 0x100000000LL) >> 29) + 32);
          if ( v22 == nullptr )
            goto LABEL_63;
          goto LABEL_29;
        }
        v69 = *(_QWORD *)(v1 + 80);
        if ( v69 == 0 )
          goto LABEL_63;
        LODWORD(v21) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v69, 0);
        v25 = v70;
        v26 = v71;
LABEL_30:
        v27 = *(_QWORD *)(v1 + 112);
        if ( v27 == 0 )
          goto LABEL_63;
        if ( v3 >= *(_DWORD *)(v27 + 24) )
          goto LABEL_64;
        v28 = *(_QWORD *)(v27 + 8LL * (int)v3 + 32);
        if ( v28 == 0 )
          goto LABEL_63;
        v29.n64_u64[0] = *(unsigned __int64 *)(v28 + 116);
        v30 = *(float *)(v28 + 124);
        if ( byte_6E343DF[0] == 0 )
        {
          v73 = v16;
          v31 = v17;
          v32 = v18;
          v33 = v26;
          v34 = v25;
          v35 = LODWORD(v21);
          Forwards = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          LODWORD(v21) = v35;
          v25 = v34;
          byte_6E343DF[0] = 1;
          v26 = v33;
          v18 = v32;
          v17 = v31;
          v16 = v73;
        }
        v36 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v37.n64_u64[0] = vsub_f32(v29, (float32x2_t)v36->n64_u64[0]).n64_u64[0];
        if ( (float)((float)((float)(v30 - v36[1].n64_f32[0]) * (float)(v30 - v36[1].n64_f32[0]))
                   + vaddv_f32(vmul_f32(v37, v37))) >= 1.0e-10 )
        {
          v38 = *(_QWORD *)(v1 + 112);
          if ( v38 == 0 )
            goto LABEL_63;
          if ( v3 >= *(_DWORD *)(v38 + 24) )
            goto LABEL_64;
          v39 = *(_QWORD *)(v38 + 8LL * (int)v3 + 32);
          if ( v39 == 0 )
            goto LABEL_63;
          v40 = LODWORD(v21);
          v41 = vmul_f32(*(float32x2_t *)(v39 + 116), v72).n64_f64[0];
          v42 = ((float (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                  0,
                  v41,
                  *((float *)&v41 + 1),
                  *(float *)(v39 + 124) * 0.017453);
          v46 = v16 * v42;
          *(float *)&v21 = (float)(v19 * v42) + (float)(v16 * v43);
          v47 = (float)(v19 * v44) + (float)(v17 * v43);
          v48 = v18 * v42;
          v49 = v17 * v42;
          v50 = (float)(v19 * v45) + (float)(v18 * v43);
          v51 = (float)(v19 * v43) - v46;
          v52 = v17 * v44;
          *(float *)&v21 = (float)(v17 * v45) + *(float *)&v21;
          v53 = v48 + v47;
          v54 = v16 * v45;
          v55 = v18 * v45;
          v56 = (float)(v16 * v44) + v50;
          v16 = *(float *)&v21 - (float)(v18 * v44);
          LODWORD(v21) = v40;
          v17 = v53 - v54;
          v18 = v56 - v49;
          v19 = (float)(v51 - v52) - v55;
        }
        Forwards = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, long double, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                     0,
                     v16,
                     v17,
                     v18,
                     v19,
                     v21,
                     v25,
                     v26);
        v57 = *(_QWORD *)(v1 + 112);
        if ( v57 == 0 )
          goto LABEL_63;
        if ( v3 >= *(_DWORD *)(v57 + 24) )
          goto LABEL_64;
        v58 = *(_QWORD *)(v57 + 8LL * (int)v3 + 32);
        if ( v58 != 0 )
        {
          v59 = *(_QWORD *)(v58 + 16);
          if ( v59 != 0 )
          {
            v60 = *(float *)(v1 + 20);
            v61 = *(float *)(v1 + 24);
            v74 = *(float *)(v1 + 28);
            v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v59, 0);
            v64 = v63;
            v66 = v65;
            if ( byte_6E343DF[142] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[142] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( sqrtf(
                   (float)((float)(v74 - v66) * (float)(v74 - v66))
                 + (float)((float)((float)(v60 - v62) * (float)(v60 - v62))
                         + (float)((float)(v61 - v64) * (float)(v61 - v64)))) <= 0.00001
              && byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            Forwards = RootMotion_FinalIK_IKSolverLookAt__GetForwards(v1, v1 + 192);
            v67 = *(_QWORD *)(v1 + 112);
            if ( v67 != 0 )
            {
              if ( v3 >= *(_DWORD *)(v67 + 24) )
                goto LABEL_64;
              v68 = *(_QWORD *)(v1 + 192);
              if ( v68 != 0 )
              {
                if ( *(_DWORD *)(v68 + 24) == 0 )
                  goto LABEL_64;
                if ( *(_QWORD *)(v67 + 8LL * (int)v3 + 32) != 0 )
                {
                  result = ((__int64 (__fastcall *)(float, float, float, float))RootMotion_FinalIK_IKSolverLookAt_LookAtBone__LookAt)(
                             *(float *)(v68 + 32),
                             *(float *)(v68 + 36),
                             *(float *)(v68 + 40),
                             *(float *)(v1 + 32) * *(float *)(v1 + 128));
                  v2 = *(_QWORD *)(v1 + 112);
                  ++v3;
                  if ( v2 != 0 )
                    continue;
                }
              }
            }
          }
        }
        goto LABEL_63;
      }
      v7 = *(_QWORD *)(v1 + 104);
      if ( v7 == 0 )
        goto LABEL_63;
LABEL_18:
      v10 = *(_QWORD *)(v7 + 16);
      if ( v10 == 0 )
        goto LABEL_63;
      goto LABEL_19;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: protected Vector3[] GetForwards(ref Vector3[] forwards, Vector3 baseForward, Vector3 targetForward, int bones, float clamp)
// RVA 0x2EC25D0-0x2EC28F0
unsigned int *__fastcall RootMotion_FinalIK_IKSolverLookAt__GetForwards(
        __int64 a1,
        unsigned int **a2,
        float a3,
        long double a4,
        long double a5,
        long double a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v9; // x20
  float v10; // s12
  float v11; // s13
  float v12; // s14
  float v13; // s15
  float v16; // s8
  float v17; // s9
  float v20; // s0
  float v21; // s0
  float v22; // s11
  float v23; // s0
  float v24; // s4
  bool v25; // cc
  float v26; // s0
  float v27; // s2
  float v28; // s3
  float v29; // s0
  float v30; // s2
  float v31; // s3
  int v32; // w21
  unsigned int *v33; // x21
  __int64 v34; // x8
  unsigned int v35; // s0
  unsigned int v36; // s1
  unsigned int v37; // s2
  __int64 v39; // x9
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x10
  unsigned int *v42; // x10
  __int64 v43; // x22
  unsigned __int64 v44; // x23
  float v45; // s11
  __int64 v46; // x0
  long double v47; // q0
  unsigned int v48; // s0
  unsigned int v49; // s1
  unsigned int v50; // s2
  unsigned int *v51; // x8
  float v52; // [xsp+8h] [xbp+8h]

  v16 = *(float *)&a5;
  v17 = *(float *)&a4;
  if ( a9 < 1.0 )
  {
    v9 = a1;
    if ( *(float *)(a1 + 32) > 0.0 )
    {
      v11 = *(float *)&a6;
      if ( byte_6E343DF[146] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[146] = 1;
      }
      v52 = a8;
      v10 = (float)(a8 * a8) + (float)((float)(v11 * v11) + (float)(a7 * a7));
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(float *)&a6 = a8;
      *(float *)&a4 = sqrtf((float)((float)(v16 * v16) + (float)((float)(a3 * a3) + (float)(v17 * v17))) * v10);
      v20 = 0.0;
      if ( *(float *)&a4 >= 1.0e-15 )
      {
        LODWORD(a5) = -1.0;
        v21 = (float)((float)(v16 * a8) + (float)((float)(a3 * v11) + (float)(v17 * a7))) / *(float *)&a4;
        LODWORD(a4) = 1.0;
        if ( v21 <= 1.0 )
          *(float *)&a4 = v21;
        if ( v21 >= -1.0 )
          v22 = *(float *)&a4;
        else
          v22 = -1.0;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23 = ((double (__fastcall *)(double, long double, long double, long double))acos)(v22, a4, a5, a6);
        LODWORD(a4) = 1113927393;
        v20 = v23 * 57.296;
      }
      v24 = a9;
      v25 = a9 <= 0.0;
      v12 = 1.0;
      v13 = 1.0;
      if ( !v25 )
      {
        LODWORD(a4) = 1.0;
        v26 = (float)(v20 / -180.0) + 1.0;
        v27 = v24 - v26;
        v28 = 1.0 - v26;
        v29 = v26 / v24;
        v30 = 1.0 - (float)(v27 / v28);
        if ( v30 <= 1.0 )
          v31 = v30;
        else
          v31 = 1.0;
        if ( v30 >= 0.0 )
          v12 = v31;
        else
          v12 = 0.0;
        if ( v29 <= 1.0 )
          *(float *)&a4 = v29;
        if ( v29 >= 0.0 )
          v13 = *(float *)&a4;
        else
          v13 = 0.0;
      }
      v32 = *(_DWORD *)(v9 + 144);
      if ( v32 >= 1 )
      {
        v10 = 3.1416;
        do
        {
          v13 = ((float (__fastcall *)(float, long double))sinf)((float)(v13 * 3.1416) * 0.5, a4);
          --v32;
        }
        while ( v32 != 0 );
      }
      v33 = *a2;
      if ( *a2 != nullptr )
      {
        v34 = v33[6];
        v10 = v52;
        if ( v34 == 1 )
        {
          a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                 0,
                 a3,
                 v17,
                 v16,
                 v11,
                 a7,
                 v52,
                 v12 * v13);
          if ( v33[6] == 0 )
          {
LABEL_48:
            ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
            JUMPOUT(0x2EC28F0);
          }
          v33[8] = v35;
          v33[9] = v36;
          v33[10] = v37;
          return *a2;
        }
LABEL_42:
        v43 = 0;
        v44 = 0;
        v45 = 1.0 / (float)(v34 - 1);
        while ( (__int64)v44 < (int)v33[6] )
        {
          v46 = *(_QWORD *)(v9 + 152);
          if ( v46 == 0 )
            goto LABEL_41;
          v47 = ((long double (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
                  v46,
                  0,
                  v45 * (float)(int)v44);
          a1 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                 0,
                 a3,
                 v17,
                 v16,
                 v11,
                 a7,
                 v10,
                 v12 * (float)(v13 * *(float *)&v47));
          if ( v44 >= v33[6] )
            goto LABEL_48;
          v51 = &v33[v43];
          ++v44;
          v43 += 3;
          v51[8] = v48;
          v51[9] = v49;
          v51[10] = v50;
          v33 = *a2;
          if ( *a2 == nullptr )
            goto LABEL_41;
        }
        return v33;
      }
LABEL_41:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_42;
    }
  }
  v33 = *a2;
  if ( *a2 == nullptr )
    goto LABEL_41;
  v39 = 0;
  v40 = 0;
  while ( 1 )
  {
    v41 = v33[6];
    if ( (__int64)v40 >= (int)v41 )
      return v33;
    if ( v40 >= v41 )
      goto LABEL_48;
    v42 = &v33[v39];
    v39 += 3;
    ++v40;
    *((float *)v42 + 8) = a3;
    v42[9] = LODWORD(a4);
    v42[10] = LODWORD(a5);
    v33 = *a2;
    if ( *a2 == nullptr )
      goto LABEL_41;
  }
}


// ===== RootMotion.FinalIK.IKSolverLookAt :: public void .ctor()
// RVA 0x2EC29F8-0x2EC2C4C
// local variable allocation has failed, the output may be wrong!
__int64 RootMotion_FinalIK_IKSolverLookAt___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  int gr_offs; // w8
  void *vr_top; // x9
  void *v24; // x9
  __int128 v25; // q0
  __int64 v26; // x21
  gcc_va_list va1; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (byte_6E343DF[341] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[341] = 1;
  }
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone_TypeInfo);
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Bone___ctor)();
  *(_QWORD *)(a1 + 104) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v17);
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_RootMotion_FinalIK_IKSolverLookAt_LookAtBone___TypeInfo,
          0);
  *(_QWORD *)(a1 + 112) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v18);
  v19 = M_UnityEngine_Keyframe___TypeInfo;
  *(_DWORD *)(a1 + 144) = 2;
  *(_OWORD *)(a1 + 120) = unk_1131030;
  *(_QWORD *)(a1 + 136) = 0x3F0000003F000000LL;
  v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v19, 2);
  va_start(va, a16);
  v21 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, double, float))UnityEngine_Keyframe___ctor)(va, 0, 0.0, 0.3);
  if ( v20 == 0 )
  {
LABEL_8:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
    JUMPOUT(0x2EC2C4C);
  }
  if ( *(_DWORD *)(v20 + 24) == 0
    || (gr_offs = va[0].__gr_offs,
        vr_top = va[0].__vr_top,
        *(_OWORD *)(v20 + 32) = *(_OWORD *)&va[0].__stack,
        *(_DWORD *)(v20 + 56) = gr_offs,
        *(_QWORD *)(v20 + 48) = vr_top,
        va_start(va1, a16),
        v21 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, float, float))UnityEngine_Keyframe___ctor)(
                va1,
                0,
                1.0,
                1.0),
        (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0) )
  {
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
    goto LABEL_8;
  }
  v24 = va1[0].__vr_top;
  v25 = *(_OWORD *)&va1[0].__stack;
  *(_DWORD *)(v20 + 84) = va1[0].__gr_offs;
  *(_QWORD *)(v20 + 76) = v24;
  *(_OWORD *)(v20 + 60) = v25;
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve___ctor)(v26, v20, 0);
  *(_QWORD *)(a1 + 152) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v26);
  *(_QWORD *)(a1 + 176) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 176);
  *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 1);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 1);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
}


// ===== IKSolverLookAt.LookAtBone :: public void .ctor(Transform transform)
// RVA 0x2EC1680-0x2EC16AC
void __fastcall RootMotion_FinalIK_IKSolverLookAt_LookAtBone___ctor_0(__int64 a1, __int64 a2)
{
  ((void (*)(void))RootMotion_FinalIK_IKSolver_Bone___ctor)();
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== IKSolverLookAt.LookAtBone :: public void Initiate(Transform root)
// RVA 0x2EC19A0-0x2EC1A8C
void __fastcall RootMotion_FinalIK_IKSolverLookAt_LookAtBone__Initiate(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s3
  float v10; // s8
  float v11; // s9
  float v12; // s10
  float v13; // s11
  long double v14; // q0
  float v15; // s1
  float v16; // s2
  int v17; // s1
  int v18; // s2
  __int64 v19; // x0
  long double v20; // q0
  long double v21; // q1
  long double v22; // q2

  if ( (byte_6E343DF[342] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[342] = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0
      && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0),
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0),
          a2 != 0) )
    {
      v10 = v6;
      v11 = v7;
      v12 = v8;
      v13 = v9;
      v14 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
      *(float *)(a1 + 92) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                              0,
                              v10,
                              v11,
                              v12,
                              v13,
                              *(float *)&v14,
                              v15,
                              v16);
      *(_DWORD *)(a1 + 96) = v17;
      *(_DWORD *)(a1 + 100) = v18;
    }
    else
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_IKSolverLookAt__OnUpdate(v19, v20, v21, v22);
    }
  }
}


// ===== IKSolverLookAt.LookAtBone :: public Vector3 get_forward()
// RVA 0x2EC25A0-0x2EC25D0
unsigned int *__fastcall RootMotion_FinalIK_IKSolverLookAt_LookAtBone__get_forward(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0
  unsigned int **v3; // x1
  float v4; // s0
  long double v5; // q1
  long double v6; // q2
  long double v7; // q3
  float v8; // s4
  float v9; // s5
  float v10; // s6

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v1, 0);
    JUMPOUT(0x62E04C8);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLookAt__GetForwards(v2, v3, v4, v5, v6, v7, v8, v9, v10);
}


// ===== IKSolverLookAt.LookAtBone :: public void LookAt(Vector3 direction, float weight)
// RVA 0x2EC28F0-0x2EC29F8
__int64 __fastcall RootMotion_FinalIK_IKSolverLookAt_LookAtBone__LookAt(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  double v12; // d0
  double v13; // d1
  double v14; // d2
  double v15; // d3
  double v16; // d4
  double v17; // d5
  double v18; // d6
  double v19; // d7

  RootMotion_FinalIK_IKSolverLookAt_LookAtBone__get_forward(a1);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
    v3 = *(_QWORD *)(a1 + 16);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
    if ( v3 != 0 )
      JUMPOUT(0x63014D8);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_IKSolverLookAt___ctor(
           v4,
           v5,
           v6,
           v7,
           v8,
           v9,
           v10,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16,
           v17,
           v18,
           v19);
}


// ===== IKSolverLookAt.LookAtBone :: public void .ctor()
// RVA 0x2EC2C4C-0x2EC2C50
// attributes: thunk
void RootMotion_FinalIK_IKSolverLookAt_LookAtBone___ctor()
{
  JUMPOUT(0x2EB2A4C);
}


