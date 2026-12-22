// ===== RootMotion.FinalIK.InteractionLookAt :: public void Look(Transform target, float time)
// RVA 0x2EDC6A8-0x2EDC7C4
__int64 __fastcall RootMotion_FinalIK_InteractionLookAt__Look(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s10
  float v18; // s11
  float v19; // s1
  float v20; // s2
  __int64 v21; // x20
  __int64 v22; // x0

  if ( (byte_6E343DF[408] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[408] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
  if ( (result & 1) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 64);
      if ( v9 != 0 )
      {
        if ( *(float *)(v9 + 32) > 0.0 )
        {
LABEL_14:
          *(_QWORD *)(a1 + 40) = a2;
          v21 = a1 + 40;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21, a2);
          *(float *)(v21 + 8) = a3;
          return result;
        }
        v10 = *(_QWORD *)(v9 + 80);
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
          v14 = *(_QWORD *)(a1 + 16);
          if ( v14 != 0 )
          {
            v15 = *(_QWORD *)(v14 + 64);
            if ( v15 != 0 )
            {
              v16 = *(_QWORD *)(v15 + 80);
              if ( v16 != 0 )
              {
                v17 = v12;
                v18 = v13;
                *(float *)(v9 + 20) = v11
                                    + (float)(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(
                                                v16,
                                                0)
                                            * 3.0);
                *(float *)(v9 + 24) = v17 + (float)(v19 * 3.0);
                *(float *)(v9 + 28) = v18 + (float)(v20 * 3.0);
                goto LABEL_14;
              }
            }
          }
        }
      }
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionLookAt__OnFixTransforms(v22);
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionLookAt :: public void OnFixTransforms()
// RVA 0x2EDC7C4-0x2EDC85C
__int64 __fastcall RootMotion_FinalIK_InteractionLookAt__OnFixTransforms(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (byte_6E343DF[409] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[409] = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 == 0 )
    {
LABEL_11:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_InteractionLookAt__Update(v6);
    }
    if ( *(_BYTE *)(v4 + 32) != 0 )
    {
      v5 = *(_QWORD *)(v4 + 64);
      if ( v5 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 440LL))(
                 v5,
                 *(_QWORD *)(*(_QWORD *)v5 + 448LL));
      goto LABEL_11;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionLookAt :: public void Update()
// RVA 0x2EDC85C-0x2EDCA5C
void __fastcall RootMotion_FinalIK_InteractionLookAt__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x21
  float v7; // s8
  float v8; // s0
  float v9; // s8
  float v10; // s9
  float v11; // s0
  float v12; // s1
  __int64 v13; // x8
  float v14; // s0
  float v15; // s0
  __int64 v16; // x21
  int v17; // s0
  __int64 v18; // x8
  __int64 v19; // x21
  float v20; // s9
  float32x2_t v21; // d10
  long double v22; // q0
  float v23; // s11
  unsigned int v24; // s1
  float v25; // s2
  float v26; // s8
  float v27; // s0
  float v28; // s1
  bool v29; // nf
  float32x2_t v30; // d0
  __int64 v31; // x0
  unsigned int v32; // [xsp+0h] [xbp+0h]
  unsigned int v33; // [xsp+10h] [xbp+10h]

  if ( (byte_6E343DF[410] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[410] = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 == 0 )
      goto LABEL_36;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v3, 0) & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      if ( v4 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v4, 0, 0);
    }
    v5 = (_QWORD *)(a1 + 40);
    v6 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
    {
      if ( *(_BYTE *)(a1 + 32) != 0 )
      {
        v7 = *(float *)(a1 + 48);
        *(float *)(a1 + 48) = v7 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      }
      v8 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v9 = *(float *)(a1 + 52);
      if ( v8 >= *(float *)(a1 + 48) )
        v10 = -*(float *)(a1 + 28);
      else
        v10 = *(float *)(a1 + 28);
      v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v12 = 1.0;
      v13 = *(_QWORD *)(a1 + 16);
      v14 = v9 + (float)(v10 * v11);
      if ( v14 <= 1.0 )
        v12 = v14;
      if ( v14 >= 0.0 )
        v15 = v12;
      else
        v15 = 0.0;
      *(float *)(a1 + 52) = v15;
      if ( v13 != 0 )
      {
        v16 = *(_QWORD *)(v13 + 64);
        RootMotion_Interp__Float(2, 0);
        if ( v16 != 0 )
        {
          v18 = *(_QWORD *)(a1 + 16);
          *(_DWORD *)(v16 + 32) = v17;
          if ( v18 != 0 )
          {
            v19 = *(_QWORD *)(v18 + 64);
            if ( v19 != 0 && *v5 != 0 )
            {
              v20 = *(float *)(v19 + 28);
              v21.n64_u64[0] = *(unsigned __int64 *)(v19 + 20);
              v22 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*v5, 0);
              v23 = *(float *)(a1 + 24);
              v32 = v24;
              v33 = LODWORD(v22);
              v26 = v25;
              v27 = v23 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
              v28 = 1.0;
              if ( v27 <= 1.0 )
                v28 = v27;
              v29 = v27 < 0.0;
              v30.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(v32, v33), v21).n64_u64[0];
              if ( v29 )
                v28 = 0.0;
              *(float32x2_t *)(v19 + 20) = vadd_f32(v21, vmul_n_f32(v30, v28));
              *(float *)(v19 + 28) = v20 + (float)((float)(v26 - v20) * v28);
              if ( *(float *)(a1 + 52) <= 0.0 )
              {
                *v5 = 0;
                ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
              }
              *(_BYTE *)(a1 + 56) = 1;
              return;
            }
          }
        }
      }
LABEL_36:
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      RootMotion_FinalIK_InteractionLookAt__SolveSpine(v31);
    }
  }
}


// ===== RootMotion.FinalIK.InteractionLookAt :: public void SolveSpine()
// RVA 0x2EDCA5C-0x2EDCB0C
__int64 __fastcall RootMotion_FinalIK_InteractionLookAt__SolveSpine(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // d8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0

  if ( (byte_6E343DF[411] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[411] = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 && *(_BYTE *)(a1 + 56) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( v10 != 0
      && (v11 = *(_QWORD *)(v10 + 64)) != 0
      && (v12 = *(_QWORD *)(v11 + 124),
          *(_DWORD *)(v11 + 124) = 0,
          *(_DWORD *)(v11 + 128) = 0,
          result = RootMotion_FinalIK_IKSolver__Update(v11, 0, v4, v5, v6, v7, v8, v9),
          (v13 = *(_QWORD *)(a1 + 16)) != 0)
      && (v14 = *(_QWORD *)(v13 + 64)) != 0 )
    {
      *(_QWORD *)(v14 + 124) = v12;
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_InteractionLookAt__SolveHead(v15);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionLookAt :: public void SolveHead()
// RVA 0x2EDCB0C-0x2EDCBC0
__int64 __fastcall RootMotion_FinalIK_InteractionLookAt__SolveHead(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x0
  int v12; // s8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0

  if ( (byte_6E343DF[412] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[412] = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 && *(_BYTE *)(a1 + 56) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( v10 != 0
      && (v11 = *(_QWORD *)(v10 + 64)) != 0
      && (v12 = *(_DWORD *)(v11 + 120),
          *(_DWORD *)(v11 + 120) = 0,
          result = RootMotion_FinalIK_IKSolver__Update(v11, 0, v4, v5, v6, v7, v8, v9),
          (v13 = *(_QWORD *)(a1 + 16)) != 0)
      && (v14 = *(_QWORD *)(v13 + 64)) != 0 )
    {
      *(_DWORD *)(v14 + 120) = v12;
      *(_BYTE *)(a1 + 56) = 0;
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_InteractionLookAt___ctor(v15);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionLookAt :: public void .ctor()
// RVA 0x2EDCBC0-0x2EDCBD4
void __fastcall RootMotion_FinalIK_InteractionLookAt___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0x3F80000040A00000LL;
  JUMPOUT(0x5238978);
}


