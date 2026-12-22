// ===== RootMotion.FinalIK.FABRIKBendGoal :: private void Start()
// RVA 0x2EEDC58-0x2EEDD34
__int64 __fastcall RootMotion_FinalIK_FABRIKBendGoal__Start(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x19
  _QWORD *v4; // x19
  __int64 v5; // t1
  __int64 v6; // x22
  _QWORD *v7; // x0
  __int64 v8; // x1
  __int64 v9; // x0

  if ( (byte_6E343DF[553] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FABRIKBendGoal_OnPreIteration__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
    byte_6E343DF[553] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 != 0 )
    {
      v5 = *(_QWORD *)(v3 + 136);
      v4 = (_QWORD *)(v3 + 136);
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_IterationDelegate___ctor)(
        v6,
        a1,
        M_Method_RootMotion_FinalIK_FABRIKBendGoal_OnPreIteration__,
        0);
      v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, v6, 0);
      if ( v7 != nullptr )
      {
        v8 = M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo;
        if ( *v7 == M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo )
        {
          *v4 = v7;
          if ( *v7 == v8 )
LABEL_12:
            JUMPOUT(0x2D838E4);
        }
        ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
      }
      *v4 = 0;
      goto LABEL_12;
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_FABRIKBendGoal__OnPreIteration(v9);
}


// ===== RootMotion.FinalIK.FABRIKBendGoal :: private void OnPreIteration(int it)
// RVA 0x2EEDD34-0x2EEDE48
__int64 __fastcall RootMotion_FinalIK_FABRIKBendGoal__OnPreIteration(__int64 result, int a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  unsigned int v4; // s0
  unsigned int v5; // s1
  float v6; // s2
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  float v12; // s8
  float32x2_t v13; // d0
  unsigned __int32 v14; // s1
  float v15; // s2
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  int v19; // w10
  float v20; // s1
  float v21; // s2
  __int64 v22; // x9
  float v23; // s1
  float32x2_t v24; // d0
  __int64 v25; // x10
  float v26; // s3
  __int64 v27; // x0
  unsigned int v28; // [xsp+0h] [xbp+0h]
  unsigned int v29; // [xsp+10h] [xbp+10h]

  if ( a2 != 0 )
    return result;
  v2 = result;
  if ( *(float *)(result + 40) <= 0.0 )
    return result;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
  if ( v3 == 0 )
    goto LABEL_19;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
  v7 = *(_QWORD *)(v2 + 32);
  if ( v7 == 0 )
    goto LABEL_19;
  v8 = *(_QWORD *)(v7 + 64);
  if ( v8 == 0 )
    goto LABEL_19;
  v9 = *(_QWORD *)(v8 + 112);
  if ( v9 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v9 + 24) == 0 )
  {
LABEL_20:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_FABRIKBendGoal__OnDestroy(v27);
  }
  v10 = *(_QWORD *)(v9 + 32);
  if ( v10 == 0 )
    goto LABEL_19;
  v11 = *(_QWORD *)(v10 + 16);
  v28 = v5;
  v29 = v4;
  if ( v11 == 0
    || (v12 = v6,
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0),
        (v16 = *(_QWORD *)(v2 + 32)) == 0)
    || (v17 = *(_QWORD *)(v16 + 64)) == 0
    || (v18 = *(_QWORD *)(v17 + 112)) == 0 )
  {
LABEL_19:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  v19 = *(_DWORD *)(v18 + 24);
  if ( v19 >= 1 )
  {
    v13.n64_u32[1] = v14;
    v20 = v12 - v15;
    v21 = *(float *)(v2 + 40);
    v22 = 0;
    v23 = v21 * v20;
    v24.n64_u64[0] = vmul_n_f32(vsub_f32((float32x2_t)__PAIR64__(v28, v29), v13), v21).n64_u64[0];
    while ( (unsigned int)v22 < v19 )
    {
      v25 = *(_QWORD *)(v18 + 32 + 8 * v22);
      if ( v25 == 0 )
        goto LABEL_19;
      ++v22;
      v26 = v23 + *(float *)(v25 + 36);
      *(float32x2_t *)(v25 + 28) = vadd_f32(v24, *(float32x2_t *)(v25 + 28));
      *(float *)(v25 + 36) = v26;
      v19 = *(_DWORD *)(v18 + 24);
      if ( (int)v22 >= v19 )
        return result;
    }
    goto LABEL_20;
  }
  return result;
}


// ===== RootMotion.FinalIK.FABRIKBendGoal :: private void OnDestroy()
// RVA 0x2EEDE48-0x2EEDF70
__int64 __fastcall RootMotion_FinalIK_FABRIKBendGoal__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (byte_6E343DF[554] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_FABRIKBendGoal_OnPreIteration__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[554] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 64)) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_FABRIKBendGoal___ctor(v11);
    }
    v7 = *(_QWORD *)(v5 + 136);
    v6 = (_QWORD *)(v5 + 136);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_IterationDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_FABRIKBendGoal_OnPreIteration__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
    if ( v9 != nullptr )
    {
      v10 = M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo;
      if ( *v9 != M_RootMotion_FinalIK_IKSolver_IterationDelegate_TypeInfo )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      *v6 = v9;
      if ( *v9 != v10 )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
    }
    else
    {
      *v6 = 0;
    }
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== RootMotion.FinalIK.FABRIKBendGoal :: public void .ctor()
// RVA 0x2EEDF70-0x2EEDF80
void __fastcall RootMotion_FinalIK_FABRIKBendGoal___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1065353216;
  JUMPOUT(0x62F49EC);
}


