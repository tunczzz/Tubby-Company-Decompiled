// ===== RootMotion.FinalIK.HitReaction :: public bool get_inProgress()
// RVA 0x2EEE4A8-0x2EEE568
__int64 __fastcall RootMotion_FinalIK_HitReaction__get_inProgress(__int64 result)
{
  __int64 v1; // x8
  int v2; // w9
  int v3; // w11
  __int64 v4; // x12
  __int64 v5; // x8
  int v6; // w9
  int i; // w10
  __int64 v8; // x12
  float v9; // s0
  float v10; // s1

  v1 = *(_QWORD *)(result + 56);
  if ( v1 == 0 )
    goto LABEL_21;
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 < 1 )
  {
LABEL_8:
    v5 = *(_QWORD *)(result + 64);
    if ( v5 != 0 )
    {
      v6 = *(_DWORD *)(v5 + 24);
      if ( v6 < 1 )
        return 0;
      for ( i = 0; v6 != i; ++i )
      {
        v8 = *(_QWORD *)(v5 + 8LL * i + 32);
        if ( v8 == 0 )
          goto LABEL_21;
        v9 = *(float *)(v8 + 40);
        v10 = *(float *)(v8 + 56);
        result = v9 < v10;
        if ( v9 < v10 || (v6 & ~(v6 >> 31)) - 1 == i )
          return result;
      }
LABEL_22:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
      JUMPOUT(0x2EEE568);
    }
LABEL_21:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_22;
  }
  v3 = 0;
  while ( 1 )
  {
    if ( v2 == v3 )
      goto LABEL_22;
    v4 = *(_QWORD *)(v1 + 8LL * v3 + 32);
    if ( v4 == 0 )
      goto LABEL_21;
    if ( *(float *)(v4 + 40) < *(float *)(v4 + 56) )
      return 1;
    if ( (v2 & ~(v2 >> 31)) == ++v3 )
      goto LABEL_8;
  }
}


// ===== RootMotion.FinalIK.HitReaction :: protected override void OnModifyOffset()
// RVA 0x2EEE57C-0x2EEE644
__int64 __fastcall RootMotion_FinalIK_HitReaction__OnModifyOffset(__int64 result)
{
  __int64 v1; // x20
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x20
  int v8; // w8
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x0

  v1 = *(_QWORD *)(result + 56);
  if ( v1 == 0 )
    goto LABEL_16;
  v2 = *(_DWORD *)(v1 + 24);
  v3 = result;
  if ( v2 >= 1 )
  {
    v4 = 0;
    while ( (unsigned int)v4 < v2 )
    {
      v5 = *(_QWORD *)(v3 + 40);
      if ( v5 == 0 )
        goto LABEL_16;
      v6 = *(_QWORD *)(v1 + 32 + 8 * v4);
      if ( v6 == 0 )
        goto LABEL_16;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float))RootMotion_FinalIK_HitReaction_HitPoint__Apply)(
                 v6,
                 *(_QWORD *)(v5 + 72),
                 *(float *)(v3 + 32));
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v4 >= v2 )
        goto LABEL_8;
    }
LABEL_17:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x2EEE644);
  }
LABEL_8:
  v7 = *(_QWORD *)(v3 + 64);
  if ( v7 == 0 )
  {
LABEL_16:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 >= 1 )
  {
    v9 = 0;
    while ( (unsigned int)v9 < v8 )
    {
      v10 = *(_QWORD *)(v3 + 40);
      if ( v10 == 0 )
        goto LABEL_16;
      v11 = *(_QWORD *)(v7 + 32 + 8 * v9);
      if ( v11 == 0 )
        goto LABEL_16;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float))RootMotion_FinalIK_HitReaction_HitPoint__Apply)(
                 v11,
                 *(_QWORD *)(v10 + 72),
                 *(float *)(v3 + 32));
      v8 = *(_DWORD *)(v7 + 24);
      if ( (int)++v9 >= v8 )
        return result;
    }
    goto LABEL_17;
  }
  return result;
}


// ===== RootMotion.FinalIK.HitReaction :: public void Hit(Collider collider, Vector3 force, Vector3 point)
// RVA 0x2EEE71C-0x2EEE948
__int64 __fastcall RootMotion_FinalIK_HitReaction__Hit(
        _QWORD *a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x21
  __int64 result; // x0
  __int64 v18; // x24
  int v19; // w8
  unsigned int v20; // w25
  _QWORD *v21; // x21
  __int64 v22; // x22
  __int64 v23; // x22
  int v24; // w8
  unsigned int v25; // w24
  _QWORD *v26; // x20
  __int64 v27; // x21
  __int64 v28; // x0

  if ( (byte_6E343DF[558] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_IK_assigned_in_HitReaction);
    byte_6E343DF[558] = 1;
  }
  v16 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v18 = a1[7];
  if ( v18 == 0 )
    goto LABEL_30;
  v19 = *(_DWORD *)(v18 + 24);
  if ( v19 >= 1 )
  {
    v20 = 0;
    while ( v20 < v19 )
    {
      v21 = *(_QWORD **)(v18 + 8LL * (int)v20 + 32);
      if ( v21 == nullptr )
        goto LABEL_30;
      v22 = v21[3];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v22, a2, 0);
      if ( (result & 1) != 0 )
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, float, float, float, float, float, float))(*v21 + 376LL))(
                   v21,
                   *(_QWORD *)(*v21 + 384LL),
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
      v19 = *(_DWORD *)(v18 + 24);
      if ( (int)++v20 >= v19 )
        goto LABEL_19;
    }
    goto LABEL_31;
  }
LABEL_19:
  v23 = a1[8];
  if ( v23 == 0 )
  {
LABEL_30:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReaction___ctor(v28);
  }
  v24 = *(_DWORD *)(v23 + 24);
  if ( v24 >= 1 )
  {
    v25 = 0;
    while ( v25 < v24 )
    {
      v26 = *(_QWORD **)(v23 + 8LL * (int)v25 + 32);
      if ( v26 == nullptr )
        goto LABEL_30;
      v27 = v26[3];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v27, a2, 0);
      if ( (result & 1) != 0 )
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, float, float, float, float, float, float))(*v26 + 376LL))(
                   v26,
                   *(_QWORD *)(*v26 + 384LL),
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
      v24 = *(_DWORD *)(v23 + 24);
      if ( (int)++v25 >= v24 )
        return result;
    }
    goto LABEL_31;
  }
  return result;
}


// ===== RootMotion.FinalIK.HitReaction :: public void .ctor()
// RVA 0x2EEE948-0x2EEE958
void __fastcall RootMotion_FinalIK_HitReaction___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== HitReaction.HitPoint :: public bool get_inProgress()
// RVA 0x2EEE568-0x2EEE57C
bool __fastcall RootMotion_FinalIK_HitReaction_HitPoint__get_inProgress(__int64 a1)
{
  return *(float *)(a1 + 40) < *(float *)(a1 + 56);
}


// ===== HitReaction.HitPoint :: public void Apply(IKSolverFullBodyBiped solver, float weight)
// RVA 0x2EEE644-0x2EEE71C
void __fastcall RootMotion_FinalIK_HitReaction_HitPoint__Apply(float *a1, __int64 a2, float a3)
{
  float v6; // s0
  float v7; // s10
  float v8; // s9
  float v9; // s0
  float v10; // s3
  float v11; // s2
  float v12; // s3
  bool v13; // nf
  float v14; // s3
  float v15; // s4
  float v16; // s2
  float v17; // s1
  __int64 v18; // x8

  v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v7 = a1[16];
  v8 = v6;
  v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v10 = a1[10];
  v11 = a1[14];
  a1[16] = v9;
  if ( v10 < v11 )
  {
    v12 = (float)(v8 - v7) + v10;
    if ( v12 <= v11 )
      v11 = v12;
    v13 = v12 < 0.0;
    v14 = a1[15];
    if ( v13 )
      v15 = 0.0;
    else
      v15 = v11;
    v16 = 1.0;
    a1[10] = v15;
    if ( v14 > 0.0 )
    {
      v17 = (float)((float)(v8 - v7) * v14) + a1[9];
      v16 = 1.0;
      if ( v17 <= 1.0 )
        v16 = (float)((float)(v8 - v7) * v14) + a1[9];
      if ( v17 < 0.0 )
        v16 = 0.0;
    }
    v18 = *(_QWORD *)a1;
    a1[9] = v16;
    (*(void (__fastcall **)(float *, __int64, _QWORD, float))(v18 + 424))(a1, a2, *(_QWORD *)(v18 + 432), a3);
  }
}


// ===== HitReaction.HitPoint :: protected float get_crossFader()
// RVA 0x2EEE958-0x2EEE960
float __fastcall RootMotion_FinalIK_HitReaction_HitPoint__get_crossFader(__int64 a1)
{
  return *(float *)(a1 + 36);
}


// ===== HitReaction.HitPoint :: private void set_crossFader(float value)
// RVA 0x2EEE960-0x2EEE968
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPoint__set_crossFader(__int64 result, float a2)
{
  *(float *)(result + 36) = a2;
  return result;
}


// ===== HitReaction.HitPoint :: protected float get_timer()
// RVA 0x2EEE968-0x2EEE970
float __fastcall RootMotion_FinalIK_HitReaction_HitPoint__get_timer(__int64 a1)
{
  return *(float *)(a1 + 40);
}


// ===== HitReaction.HitPoint :: private void set_timer(float value)
// RVA 0x2EEE970-0x2EEE978
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPoint__set_timer(__int64 result, float a2)
{
  *(float *)(result + 40) = a2;
  return result;
}


// ===== HitReaction.HitPoint :: protected Vector3 get_force()
// RVA 0x2EEE978-0x2EEE984
float __fastcall RootMotion_FinalIK_HitReaction_HitPoint__get_force(__int64 a1)
{
  return *(float *)(a1 + 44);
}


// ===== HitReaction.HitPoint :: private void set_force(Vector3 value)
// RVA 0x2EEE984-0x2EEE990
float *__fastcall RootMotion_FinalIK_HitReaction_HitPoint__set_force(float *result, float a2, float a3, float a4)
{
  result[11] = a2;
  result[12] = a3;
  result[13] = a4;
  return result;
}


// ===== HitReaction.HitPoint :: public virtual void Hit(Vector3 force, Vector3 point)
// RVA 0x2EEE990-0x2EEEA9C
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPoint__Hit(__int64 a1, float a2, float a3, float a4)
{
  float v8; // s0
  float v9; // s1
  float v10; // s0
  __int64 v11; // x1
  __int64 (__fastcall *v12)(__int64, __int64); // x9
  __int64 result; // x0

  if ( (byte_6E343DF[559] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Hit_Point_WeightCurve_length_is_zero_);
    byte_6E343DF[559] = 1;
  }
  v8 = *(float *)(a1 + 56);
  if ( v8 == 0.0 )
  {
    v8 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    *(float *)(a1 + 56) = v8;
  }
  if ( v8 <= 0.0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(float *)(a1 + 40) < 1.0 )
    *(_DWORD *)(a1 + 36) = 0;
  v9 = *(float *)(a1 + 32);
  v10 = 1.0 / v9;
  v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 408LL);
  v11 = *(_QWORD *)(*(_QWORD *)a1 + 416LL);
  if ( v9 <= 0.0 )
    v10 = 0.0;
  *(float *)(a1 + 60) = v10;
  result = v12(a1, v11);
  *(_DWORD *)(a1 + 40) = 0;
  *(float *)(a1 + 44) = a2;
  *(float *)(a1 + 48) = a3;
  *(float *)(a1 + 52) = a4;
  return result;
}


// ===== HitReaction.HitPoint :: protected void .ctor()
// RVA 0x2EEEA9C-0x2EEEAB0
void __fastcall RootMotion_FinalIK_HitReaction_HitPoint___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1036831949;
  JUMPOUT(0x5238978);
}


// ===== HitReaction.HitPointEffector :: protected override float GetLength()
// RVA 0x2EEEAB0-0x2EEEBCC
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointEffector__GetLength(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // x0

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 == 0 )
    goto LABEL_18;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v2, 0);
  if ( v3 == 0 )
    goto LABEL_18;
  if ( *(_QWORD *)(v3 + 24) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 == 0 )
      goto LABEL_18;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v4, 0);
    if ( *(_QWORD *)(a1 + 72) == 0 )
      goto LABEL_18;
    v6 = v5;
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_length)(*(_QWORD *)(a1 + 72), 0);
    if ( v6 == 0 )
      goto LABEL_18;
    if ( (unsigned int)(v7 - 1) >= *(_DWORD *)(v6 + 24) )
    {
LABEL_19:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
      return RootMotion_FinalIK_HitReaction_HitPointEffector__CrossFadeStart(v14);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v6 + 28LL * ((int)v7 - 1) + 32, 0);
  }
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 == 0 || (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v8, 0)) == 0 )
  {
LABEL_18:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_19;
  }
  if ( *(_QWORD *)(result + 24) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 80);
    if ( v10 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v10, 0);
      v12 = *(_QWORD *)(a1 + 80);
      if ( v12 != 0 )
      {
        v13 = v11;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v12, 0);
        if ( v13 != 0 )
        {
          if ( (unsigned int)(v7 - 1) < *(_DWORD *)(v13 + 24) )
            return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(
                     v13 + 28LL * ((int)v7 - 1) + 32,
                     0);
          goto LABEL_19;
        }
      }
    }
    goto LABEL_18;
  }
  return result;
}


// ===== HitReaction.HitPointEffector :: protected override void CrossFadeStart()
// RVA 0x2EEEBCC-0x2EEEC2C
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointEffector__CrossFadeStart(__int64 result)
{
  __int64 v1; // x8
  int v2; // w11
  __int64 v3; // x9
  __int64 v4; // x11
  int v5; // w13
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 88);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReaction_HitPointEffector_EffectorLink__CrossFadeStart(v6);
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v2 )
    {
      v4 = *(_QWORD *)(v1 + 32 + 8 * v3);
      if ( v4 == 0 )
        goto LABEL_8;
      v5 = *(_DWORD *)(v4 + 44);
      ++v3;
      *(_QWORD *)(v4 + 24) = *(_QWORD *)(v4 + 36);
      *(_DWORD *)(v4 + 32) = v5;
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= v2 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== HitReaction.HitPointEffector.EffectorLink :: public void CrossFadeStart()
// RVA 0x2EEEC2C-0x2EEEC40
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointEffector_EffectorLink__CrossFadeStart(__int64 result)
{
  int v1; // w9

  v1 = *(_DWORD *)(result + 44);
  *(_QWORD *)(result + 24) = *(_QWORD *)(result + 36);
  *(_DWORD *)(result + 32) = v1;
  return result;
}


// ===== HitReaction.HitPointEffector :: protected override void OnApply(IKSolverFullBodyBiped solver, float weight)
// RVA 0x2EEEC40-0x2EEEDCC
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointEffector__OnApply(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x21
  int v8; // w8
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0

  if ( a2 == 0 )
    goto LABEL_16;
  v3 = *(_QWORD *)(a2 + 80);
  if ( v3 == 0 )
    goto LABEL_16;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v3, 0);
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 == 0
    || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v4, 0, *(float *)(a1 + 40)),
        (v5 = *(_QWORD *)(a1 + 80)) == 0)
    || (result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
                   v5,
                   0,
                   *(float *)(a1 + 40)),
        (v7 = *(_QWORD *)(a1 + 88)) == 0) )
  {
LABEL_16:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReaction_HitPointEffector_EffectorLink__Apply(v11);
  }
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 >= 1 )
  {
    v9 = 0;
    while ( (unsigned int)v9 < v8 )
    {
      v10 = *(_QWORD *)(v7 + 32 + 8 * v9);
      if ( v10 == 0 )
        goto LABEL_16;
      result = RootMotion_FinalIK_HitReaction_HitPointEffector_EffectorLink__Apply(v10);
      v8 = *(_DWORD *)(v7 + 24);
      if ( (int)++v9 >= v8 )
        return result;
    }
    goto LABEL_17;
  }
  return result;
}


// ===== HitReaction.HitPointEffector.EffectorLink :: public void Apply(IKSolverFullBodyBiped solver, Vector3 offset, float crossFader)
// RVA 0x2EEEDCC-0x2EEEE6C
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointEffector_EffectorLink__Apply(
        __int64 a1,
        __int64 a2,
        float32x2_t a3,
        float a4,
        float a5,
        float a6)
{
  float v6; // s4
  float v7; // s1
  float32x2_t v8; // d0
  float v9; // s1
  float32x2_t v10; // d2
  bool v11; // nf
  float v12; // s3
  float32x2_t v13; // d0
  float v14; // s1
  __int64 result; // x0
  float v17; // s1
  __int64 v18; // x0

  v6 = 1.0;
  a3.n64_f32[1] = a4;
  v7 = *(float *)(a1 + 20);
  v8.n64_u64[0] = vmul_n_f32(a3, v7).n64_u64[0];
  v9 = a5 * v7;
  v10.n64_u64[0] = *(unsigned __int64 *)(a1 + 24);
  if ( a6 <= 1.0 )
    v6 = a6;
  v11 = a6 < 0.0;
  v12 = *(float *)(a1 + 32);
  v13.n64_u64[0] = vsub_f32(v8, v10).n64_u64[0];
  v14 = v9 - v12;
  if ( v11 )
    v6 = 0.0;
  *(float32x2_t *)(a1 + 36) = vadd_f32(v10, vmul_n_f32(v13, v6));
  *(float *)(a1 + 44) = v12 + (float)(v6 * v14);
  if ( a2 != 0 && (result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, *(_DWORD *)(a1 + 16))) != 0 )
  {
    v17 = *(float *)(result + 76) + *(float *)(a1 + 44);
    *(float32x2_t *)(result + 68) = vadd_f32(*(float32x2_t *)(result + 68), *(float32x2_t *)(a1 + 36));
    *(float *)(result + 76) = v17;
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_HitReaction_HitPointEffector___ctor(v18);
  }
  return result;
}


// ===== HitReaction.HitPointEffector :: public void .ctor()
// RVA 0x2EEEE6C-0x2EEEE80
void __fastcall RootMotion_FinalIK_HitReaction_HitPointEffector___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1036831949;
  JUMPOUT(0x5238978);
}


// ===== HitReaction.HitPointEffector.EffectorLink :: public void .ctor()
// RVA 0x2EEEE80-0x2EEEE88
void RootMotion_FinalIK_HitReaction_HitPointEffector_EffectorLink___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== HitReaction.HitPointBone :: public override void Hit(Vector3 force, Vector3 point)
// RVA 0x2EEEE88-0x2EEF008
void __fastcall RootMotion_FinalIK_HitReaction_HitPointBone__Hit(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  float v19; // s0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x0
  __int64 v23; // x0
  float v24; // s1
  float v25; // s2
  float v26; // s0
  __int64 v27; // x0

  if ( (byte_6E343DF[560] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[560] = 1;
  }
  RootMotion_FinalIK_HitReaction_HitPoint__Hit(a1, a2, a3, a4);
  v14 = (__int64 *)(a1 + 88);
  v15 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 24);
    if ( v16 == 0 )
      goto LABEL_17;
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v16,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    *v14 = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v17);
  }
  v18 = *v14;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
  {
    if ( *v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(*v14, 0);
LABEL_16:
      v24 = a6 - v20;
      v25 = a7 - v21;
      v26 = a5 - v19;
      *(float *)(a1 + 96) = (float)(a3 * v25) - (float)(a4 * v24);
      *(float *)(a1 + 100) = (float)(a4 * v26) - (float)(a2 * v25);
      *(float *)(a1 + 104) = (float)(a2 * v24) - (float)(a3 * v26);
      return;
    }
  }
  else
  {
    v22 = *(_QWORD *)(a1 + 24);
    if ( v22 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
      if ( v23 != 0 )
      {
        v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
        goto LABEL_16;
      }
    }
  }
LABEL_17:
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_HitReaction_HitPointBone__GetLength(v27);
}


// ===== HitReaction.HitPointBone :: protected override float GetLength()
// RVA 0x2EEF008-0x2EEF094
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointBone__GetLength(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 == 0 )
    goto LABEL_10;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v2, 0);
  if ( result == 0 )
    goto LABEL_10;
  if ( *(_QWORD *)(result + 24) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v4, 0);
      v6 = *(_QWORD *)(a1 + 72);
      if ( v6 != 0 )
      {
        v7 = v5;
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v6, 0);
        if ( v7 != 0 )
        {
          if ( (unsigned int)(v8 - 1) < *(_DWORD *)(v7 + 24) )
            JUMPOUT(0x629FD34);
          goto LABEL_11;
        }
      }
    }
LABEL_10:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
    return RootMotion_FinalIK_HitReaction_HitPointBone__CrossFadeStart(v9);
  }
  return result;
}


// ===== HitReaction.HitPointBone :: protected override void CrossFadeStart()
// RVA 0x2EEF094-0x2EEF0EC
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointBone__CrossFadeStart(__int64 result)
{
  __int64 v1; // x8
  int v2; // w11
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 80);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReaction_HitPointBone_BoneLink__CrossFadeStart(v5);
  }
  v2 = *(_DWORD *)(v1 + 24);
  if ( v2 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v2 )
    {
      v4 = *(_QWORD *)(v1 + 32 + 8 * v3);
      if ( v4 == 0 )
        goto LABEL_8;
      ++v3;
      *(_OWORD *)(v4 + 28) = *(_OWORD *)(v4 + 44);
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= v2 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== HitReaction.HitPointBone.BoneLink :: public void CrossFadeStart()
// RVA 0x2EEF0EC-0x2EEF0F8
long double __fastcall RootMotion_FinalIK_HitReaction_HitPointBone_BoneLink__CrossFadeStart(__int64 a1)
{
  long double result; // q0

  result = *(long double *)(a1 + 44);
  *(long double *)(a1 + 28) = result;
  return result;
}


// ===== HitReaction.HitPointBone :: protected override void OnApply(IKSolverFullBodyBiped solver, float weight)
// RVA 0x2EEF0F8-0x2EEF1C0
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointBone__OnApply(__int64 a1, float a2)
{
  __int64 v3; // x0
  long double v5; // q0
  __int64 result; // x0
  __int64 v7; // x20
  int v8; // w8
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 == 0
    || (v5 = ((long double (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
               v3,
               0,
               *(float *)(a1 + 40)),
        result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                   0,
                   *(float *)&v5 * a2,
                   *(float *)(a1 + 96),
                   *(float *)(a1 + 100),
                   *(float *)(a1 + 104)),
        (v7 = *(_QWORD *)(a1 + 80)) == 0) )
  {
LABEL_9:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_10:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReaction_HitPointBone_BoneLink__Apply(v11);
  }
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 >= 1 )
  {
    v9 = 0;
    while ( (unsigned int)v9 < v8 )
    {
      v10 = *(_QWORD *)(v7 + 32 + 8 * v9);
      if ( v10 == 0 )
        goto LABEL_9;
      result = RootMotion_FinalIK_HitReaction_HitPointBone_BoneLink__Apply(v10);
      v8 = *(_DWORD *)(v7 + 24);
      if ( (int)++v9 >= v8 )
        return result;
    }
    goto LABEL_10;
  }
  return result;
}


// ===== HitReaction.HitPointBone.BoneLink :: public void Apply(IKSolverFullBodyBiped solver, Quaternion offset, float crossFader)
// RVA 0x2EEF1C0-0x2EEF34C
__int64 __fastcall RootMotion_FinalIK_HitReaction_HitPointBone_BoneLink__Apply(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float v9; // s11
  float v10; // s12
  float v12; // s13
  float v13; // s14
  long double v14; // q0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  float v18; // s0
  __int64 v19; // x20
  int v20; // s1
  int v21; // s2
  int v22; // s3
  __int64 v23; // x0

  v9 = *(float *)(a1 + 28);
  v10 = *(float *)(a1 + 32);
  v12 = *(float *)(a1 + 36);
  v13 = *(float *)(a1 + 40);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v14 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
          a2,
          a3,
          a4,
          a5);
  v18 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          v9,
          v10,
          v12,
          v13,
          *(float *)&v14,
          v15,
          v16,
          v17);
  v19 = *(_QWORD *)(a1 + 16);
  *(float *)(a1 + 44) = v18;
  *(_DWORD *)(a1 + 48) = v20;
  *(_DWORD *)(a1 + 52) = v21;
  *(_DWORD *)(a1 + 56) = v22;
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v19, 0);
    JUMPOUT(0x63014D8);
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_HitReaction_HitPointBone___ctor(v23);
}


// ===== HitReaction.HitPointBone :: public void .ctor()
// RVA 0x2EEF34C-0x2EEF360
void __fastcall RootMotion_FinalIK_HitReaction_HitPointBone___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1036831949;
  JUMPOUT(0x5238978);
}


// ===== HitReaction.HitPointBone.BoneLink :: public void .ctor()
// RVA 0x2EEF360-0x2EEF3C4
void __fastcall RootMotion_FinalIK_HitReaction_HitPointBone_BoneLink___ctor(__int64 a1)
{
  __int64 v2; // x8

  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v2 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 28) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_OWORD *)(a1 + 44) = *(_OWORD *)*(_QWORD *)(v2 + 184);
  JUMPOUT(0x5238978);
}


