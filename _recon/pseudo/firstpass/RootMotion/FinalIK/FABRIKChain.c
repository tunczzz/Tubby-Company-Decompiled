// ===== RootMotion.FinalIK.FABRIKChain :: public bool IsValid(ref string message)
// RVA 0x2EA4CDC-0x2EA4DA8
__int64 __fastcall RootMotion_FinalIK_FABRIKChain__IsValid(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E343DF[225] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IK_unassigned_in_FABRIKChain_);
    byte_6E343DF[225] = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    *a2 = StringLiteral_IK_unassigned_in_FABRIKChain_;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
    return 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 && (v7 = *(_QWORD *)(v6 + 64)) != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v7 + 376LL))(
               v7,
               a2,
               *(_QWORD *)(*(_QWORD *)v7 + 384LL));
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_FABRIKChain__Initiate(v8);
    }
  }
}


// ===== RootMotion.FinalIK.FABRIKChain :: public void Initiate()
// RVA 0x2EA4DA8-0x2EA4DC4
__int64 __fastcall RootMotion_FinalIK_FABRIKChain__Initiate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x30
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v12; // [xsp+0h] [xbp+0h]

  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x62ECFC4);
  *(&v12 - 2) = v8;
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
         0,
         a2,
         a3,
         a4,
         a5,
         a6,
         a7,
         a8);
  return RootMotion_FinalIK_FABRIKChain__Stage1(v9, v10);
}


// ===== RootMotion.FinalIK.FABRIKChain :: public void Stage1(FABRIKChain[] chain)
// RVA 0x2EA4DC4-0x2EA4E88
__int64 __fastcall RootMotion_FinalIK_FABRIKChain__Stage1(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v5; // x21
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v12; // x0

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 == 0 )
    goto LABEL_9;
  v2 = a1;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_QWORD *)(v3 + 24);
    if ( (int)v5 >= (int)v6 )
      goto LABEL_10;
    if ( (unsigned int)v5 >= (unsigned int)v6 )
    {
LABEL_18:
      v12 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_FABRIKChain__GetCentroid(v12);
    }
    if ( a2 == 0 )
      break;
    v7 = *(int *)(v3 + 4 * v5 + 32);
    if ( (unsigned int)v7 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_18;
    v8 = *(_QWORD *)(a2 + 8 * v7 + 32);
    if ( v8 != 0 )
    {
      RootMotion_FinalIK_FABRIKChain__Stage1(v8);
      v3 = *(_QWORD *)(v2 + 32);
      ++v5;
      if ( v3 != 0 )
        continue;
    }
    goto LABEL_9;
  }
  while ( 1 )
  {
LABEL_9:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_10:
      v9 = *(_QWORD *)(v2 + 16);
      if ( v6 == 0 )
        break;
      if ( v9 != 0 )
      {
        v10 = *(_QWORD *)(v9 + 64);
        RootMotion_FinalIK_FABRIKChain__GetCentroid(v2);
        if ( v10 != 0 )
          return RootMotion_FinalIK_IKSolverFABRIK__SolveForward(v10, 0);
      }
    }
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 64);
      if ( v10 != 0 )
        break;
    }
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 392LL))(v10, *(_QWORD *)(*(_QWORD *)v10 + 400LL));
  return RootMotion_FinalIK_IKSolverFABRIK__SolveForward(v10, 0);
}


// ===== RootMotion.FinalIK.FABRIKChain :: private Vector3 GetCentroid(FABRIKChain[] chain)
// RVA 0x2EA4E88-0x2EA501C
__int64 __fastcall RootMotion_FinalIK_FABRIKChain__GetCentroid(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 result; // x0
  long double v7; // q1
  float v8; // s2
  long double v9; // q0
  __int64 v10; // x9
  int v11; // w8
  int v12; // w11
  __int64 v13; // x12
  __int64 v14; // x12
  float v15; // s5
  float32x2_t v16; // d4
  int *v17; // x9
  __int64 v18; // x10
  __int64 v19; // x10
  __int64 v20; // x11
  __int64 v21; // x11
  __int64 v22; // x11
  __int64 v23; // x11
  float v24; // s6
  __int64 v25; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_30;
  v4 = *(_QWORD *)(v2 + 64);
  if ( v4 == 0 )
    goto LABEL_30;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 392LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 400LL));
  DWORD1(v9) = LODWORD(v7);
  if ( *(float *)(a1 + 28) >= 1.0 )
    return result;
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 == 0 )
  {
LABEL_30:
    v9 = ((long double (*)(void))unk_2D83BE0)();
LABEL_31:
    v25 = ((__int64 (__fastcall *)(__int64, long double, long double))unk_2D83BE8)(result, v9, v7);
    return RootMotion_FinalIK_FABRIKChain__Stage2(v25);
  }
  *(_QWORD *)&v7 = 0;
  v11 = *(_DWORD *)(v10 + 24);
  if ( v11 >= 1 )
  {
    v12 = 0;
    while ( v11 != v12 )
    {
      if ( a2 == 0 )
        goto LABEL_30;
      v13 = *(int *)(v10 + 4LL * v12 + 32);
      if ( (unsigned int)v13 >= *(_DWORD *)(a2 + 24) )
        break;
      v14 = *(_QWORD *)(a2 + 8 * v13 + 32);
      if ( v14 == 0 )
        goto LABEL_30;
      ++v12;
      *(float *)&v7 = *(float *)&v7 + *(float *)(v14 + 24);
      if ( (v11 & ~(v11 >> 31)) == v12 )
        goto LABEL_12;
    }
    goto LABEL_31;
  }
LABEL_12:
  if ( *(float *)&v7 > 0.0 )
  {
    v15 = *(float *)&v7 >= 1.0 ? *(float *)&v7 : 1.0;
    if ( v11 >= 1 )
    {
      *(float *)&v7 = v8;
      v16.n64_u64[0] = *(unsigned __int64 *)&v9;
      v17 = (int *)(v10 + 32);
      while ( a2 != 0 )
      {
        v18 = *v17;
        if ( (unsigned int)v18 >= *(_DWORD *)(a2 + 24) )
          goto LABEL_31;
        v19 = *(_QWORD *)(a2 + 8 * v18 + 32);
        if ( v19 == 0 )
          break;
        v20 = *(_QWORD *)(v19 + 16);
        if ( v20 == 0 )
          break;
        v21 = *(_QWORD *)(v20 + 64);
        if ( v21 == 0 )
          break;
        v22 = *(_QWORD *)(v21 + 112);
        if ( v22 == 0 )
          break;
        if ( *(_DWORD *)(v22 + 24) == 0 )
          goto LABEL_31;
        v23 = *(_QWORD *)(v22 + 32);
        if ( v23 == 0 )
          break;
        --v11;
        ++v17;
        v24 = *(float *)(v19 + 24) / v15;
        v16.n64_u64[0] = vadd_f32(v16, vmul_n_f32(vsub_f32(*(float32x2_t *)(v23 + 28), *(float32x2_t *)&v9), v24)).n64_u64[0];
        *(float *)&v7 = *(float *)&v7 + (float)((float)(*(float *)(v23 + 36) - v8) * v24);
        if ( v11 == 0 )
          return result;
      }
      goto LABEL_30;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.FABRIKChain :: public void Stage2(Vector3 rootPosition, FABRIKChain[] chain)
// RVA 0x2EA501C-0x2EA5100
__int64 __fastcall RootMotion_FinalIK_FABRIKChain__Stage2(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x22
  int v9; // w9
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = *(_QWORD *)(v2 + 64);
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = RootMotion_FinalIK_IKSolverFABRIK__SolveBackward(v4, 0);
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v7 + 24);
    if ( (int)v8 >= v9 )
      break;
    if ( (unsigned int)v8 < v9 )
    {
      if ( a2 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = *(int *)(v7 + 4 * v8 + 32);
      if ( (unsigned int)v10 < *(_DWORD *)(a2 + 24) )
      {
        v11 = *(_QWORD *)(a1 + 16);
        if ( v11 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v12 = *(_QWORD *)(v11 + 64);
        if ( v12 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v13 = *(_QWORD *)(v12 + 112);
        if ( v13 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_DWORD *)(v13 + 24) != 0 )
        {
          v14 = *(_QWORD *)(v13
                          + ((__int64)(((unsigned __int64)*(unsigned int *)(v13 + 24) << 32) - 0x100000000LL) >> 29)
                          + 32);
          if ( v14 != 0 )
          {
            v15 = *(_QWORD *)(v14 + 16);
            if ( v15 != 0 )
            {
              v16 = *(_QWORD *)(a2 + 8 * v10 + 32);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
              if ( v16 != 0 )
              {
                result = RootMotion_FinalIK_FABRIKChain__Stage2(v16);
                v7 = *(_QWORD *)(a1 + 32);
                ++v8;
                if ( v7 != 0 )
                  continue;
              }
            }
          }
          return ((__int64 (*)(void))unk_2D83BE0)();
        }
      }
    }
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_FABRIKChain___ctor(v17);
  }
  return result;
}


// ===== RootMotion.FinalIK.FABRIKChain :: public void .ctor()
// RVA 0x2EA5100-0x2EA516C
void __fastcall RootMotion_FinalIK_FABRIKChain___ctor(__int64 a1)
{
  __int64 v7; // x0

  if ( (byte_6E343DF[226] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    byte_6E343DF[226] = 1;
  }
  __asm { FMOV            V0.2S, #1.0 }
  v7 = M_int___TypeInfo;
  *(_QWORD *)(a1 + 24) = _D0;
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v7, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x5238978);
}


