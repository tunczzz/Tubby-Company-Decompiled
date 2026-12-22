// ===== RootMotion.FinalIK.HitReactionVRIK :: protected override void OnModifyOffset()
// RVA 0x2EEF3C4-0x2EEF484
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK__OnModifyOffset(__int64 result)
{
  __int64 v1; // x20
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // x21
  __int64 v9; // x0

  v1 = *(_QWORD *)(result + 64);
  if ( v1 == 0 )
    goto LABEL_14;
  v2 = *(_DWORD *)(v1 + 24);
  v3 = result;
  if ( v2 >= 1 )
  {
    v4 = 0;
    while ( (unsigned int)v4 < v2 )
    {
      v5 = *(_QWORD *)(v1 + 32 + 8 * v4);
      if ( v5 == 0 )
        goto LABEL_14;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))RootMotion_FinalIK_HitReactionVRIK_Offset__Apply)(
                 v5,
                 *(_QWORD *)(v3 + 40),
                 *(_QWORD *)(v3 + 56),
                 *(float *)(v3 + 32));
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)++v4 >= v2 )
        goto LABEL_7;
    }
LABEL_15:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x2EEF484);
  }
LABEL_7:
  v6 = *(_QWORD *)(v3 + 72);
  if ( v6 == 0 )
  {
LABEL_14:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  v7 = *(_DWORD *)(v6 + 24);
  if ( v7 >= 1 )
  {
    v8 = 0;
    while ( (unsigned int)v8 < v7 )
    {
      v9 = *(_QWORD *)(v6 + 32 + 8 * v8);
      if ( v9 == 0 )
        goto LABEL_14;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))RootMotion_FinalIK_HitReactionVRIK_Offset__Apply)(
                 v9,
                 *(_QWORD *)(v3 + 40),
                 *(_QWORD *)(v3 + 56),
                 *(float *)(v3 + 32));
      v7 = *(_DWORD *)(v6 + 24);
      if ( (int)++v8 >= v7 )
        return result;
    }
    goto LABEL_15;
  }
  return result;
}


// ===== RootMotion.FinalIK.HitReactionVRIK :: public void Hit(Collider collider, Vector3 force, Vector3 point)
// RVA 0x2EEF564-0x2EEF798
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK__Hit(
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
  __int64 v23; // x24
  int v24; // w8
  unsigned int v25; // w25
  _QWORD *v26; // x21
  __int64 v27; // x22
  __int64 v28; // x0

  if ( (byte_6E343DF[561] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_IK_assigned_in_HitReaction);
    byte_6E343DF[561] = 1;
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
  v18 = a1[8];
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
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, float, float, float, float, float, float))(*v21 + 376LL))(
                   v21,
                   a1[7],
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
  v23 = a1[9];
  if ( v23 == 0 )
  {
LABEL_30:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReactionVRIK___ctor(v28);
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
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, float, float, float, float, float, float))(*v26 + 376LL))(
                   v26,
                   a1[7],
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


// ===== RootMotion.FinalIK.HitReactionVRIK :: public void .ctor()
// RVA 0x2EEF798-0x2EEF7A8
void __fastcall RootMotion_FinalIK_HitReactionVRIK___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== HitReactionVRIK.Offset :: public void Apply(VRIK ik, AnimationCurve[] curves, float weight)
// RVA 0x2EEF484-0x2EEF564
void __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__Apply(float *a1, __int64 a2, __int64 a3, float a4)
{
  float v8; // s0
  float v9; // s10
  float v10; // s9
  float v11; // s0
  float v12; // s3
  float v13; // s2
  float v14; // s3
  bool v15; // nf
  float v16; // s3
  float v17; // s4
  float v18; // s2
  float v19; // s1
  __int64 v20; // x8

  v8 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v9 = a1[16];
  v10 = v8;
  v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v12 = a1[10];
  v13 = a1[14];
  a1[16] = v11;
  if ( v12 < v13 )
  {
    v14 = (float)(v10 - v9) + v12;
    if ( v14 <= v13 )
      v13 = v14;
    v15 = v14 < 0.0;
    v16 = a1[15];
    if ( v15 )
      v17 = 0.0;
    else
      v17 = v13;
    v18 = 1.0;
    a1[10] = v17;
    if ( v16 > 0.0 )
    {
      v19 = (float)((float)(v10 - v9) * v16) + a1[9];
      v18 = 1.0;
      if ( v19 <= 1.0 )
        v18 = (float)((float)(v10 - v9) * v16) + a1[9];
      if ( v19 < 0.0 )
        v18 = 0.0;
    }
    v20 = *(_QWORD *)a1;
    a1[9] = v18;
    (*(void (__fastcall **)(float *, __int64, __int64, _QWORD, float))(v20 + 424))(
      a1,
      a2,
      a3,
      *(_QWORD *)(v20 + 432),
      a4);
  }
}


// ===== HitReactionVRIK.Offset :: protected float get_crossFader()
// RVA 0x2EEF7B8-0x2EEF7C0
float __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__get_crossFader(__int64 a1)
{
  return *(float *)(a1 + 36);
}


// ===== HitReactionVRIK.Offset :: private void set_crossFader(float value)
// RVA 0x2EEF7C0-0x2EEF7C8
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__set_crossFader(__int64 result, float a2)
{
  *(float *)(result + 36) = a2;
  return result;
}


// ===== HitReactionVRIK.Offset :: protected float get_timer()
// RVA 0x2EEF7C8-0x2EEF7D0
float __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__get_timer(__int64 a1)
{
  return *(float *)(a1 + 40);
}


// ===== HitReactionVRIK.Offset :: private void set_timer(float value)
// RVA 0x2EEF7D0-0x2EEF7D8
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__set_timer(__int64 result, float a2)
{
  *(float *)(result + 40) = a2;
  return result;
}


// ===== HitReactionVRIK.Offset :: protected Vector3 get_force()
// RVA 0x2EEF7D8-0x2EEF7E4
float __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__get_force(__int64 a1)
{
  return *(float *)(a1 + 44);
}


// ===== HitReactionVRIK.Offset :: private void set_force(Vector3 value)
// RVA 0x2EEF7E4-0x2EEF7F0
float *__fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__set_force(float *result, float a2, float a3, float a4)
{
  result[11] = a2;
  result[12] = a3;
  result[13] = a4;
  return result;
}


// ===== HitReactionVRIK.Offset :: public virtual void Hit(Vector3 force, AnimationCurve[] curves, Vector3 point)
// RVA 0x2EEF7F0-0x2EEF904
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset__Hit(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  float v10; // s0
  float v11; // s1
  float v12; // s0
  __int64 v13; // x1
  __int64 (__fastcall *v14)(__int64, __int64); // x9
  __int64 result; // x0

  if ( (byte_6E343DF[562] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Hit_Point_WeightCurve_length_is_zero_);
    byte_6E343DF[562] = 1;
  }
  v10 = *(float *)(a1 + 56);
  if ( v10 == 0.0 )
  {
    v10 = (*(float (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 392LL))(
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    *(float *)(a1 + 56) = v10;
  }
  if ( v10 <= 0.0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(float *)(a1 + 40) < 1.0 )
    *(_DWORD *)(a1 + 36) = 0;
  v11 = *(float *)(a1 + 32);
  v12 = 1.0 / v11;
  v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 408LL);
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 416LL);
  if ( v11 <= 0.0 )
    v12 = 0.0;
  *(float *)(a1 + 60) = v12;
  result = v14(a1, v13);
  *(_DWORD *)(a1 + 40) = 0;
  *(float *)(a1 + 44) = a3;
  *(float *)(a1 + 48) = a4;
  *(float *)(a1 + 52) = a5;
  return result;
}


// ===== HitReactionVRIK.Offset :: protected void .ctor()
// RVA 0x2EEF904-0x2EEF918
void __fastcall RootMotion_FinalIK_HitReactionVRIK_Offset___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1036831949;
  JUMPOUT(0x5238978);
}


// ===== HitReactionVRIK.PositionOffset :: protected override float GetLength(AnimationCurve[] curves)
// RVA 0x2EEF918-0x2EEFAAC
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_PositionOffset__GetLength(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0

  if ( a2 == 0 )
    goto LABEL_25;
  v2 = *(int *)(result + 68);
  v4 = result;
  if ( (unsigned int)v2 >= *(_DWORD *)(a2 + 24) )
    goto LABEL_26;
  v5 = *(_QWORD *)(a2 + 8 * v2 + 32);
  if ( v5 == 0 || (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v5, 0)) == 0 )
  {
LABEL_25:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_26;
  }
  if ( *(_QWORD *)(result + 24) != 0 )
  {
    v6 = *(int *)(v4 + 68);
    if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_26;
    v7 = *(_QWORD *)(a2 + 8 * v6 + 32);
    if ( v7 == 0 )
      goto LABEL_25;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v7, 0);
    v8 = *(int *)(v4 + 68);
    if ( (unsigned int)v8 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_26;
    v9 = result;
    v10 = *(_QWORD *)(a2 + 8 * v8 + 32);
    if ( v10 == 0 )
      goto LABEL_25;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v10, 0);
    if ( v9 == 0 )
      goto LABEL_25;
    if ( (unsigned int)(result - 1) >= *(_DWORD *)(v9 + 24) )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v9 + 28LL * ((int)result - 1) + 32, 0);
  }
  v11 = *(int *)(v4 + 72);
  if ( (unsigned int)v11 >= *(_DWORD *)(a2 + 24) )
    goto LABEL_26;
  v12 = *(_QWORD *)(a2 + 8 * v11 + 32);
  if ( v12 == 0 )
    goto LABEL_25;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v12, 0);
  if ( result == 0 )
    goto LABEL_25;
  if ( *(_QWORD *)(result + 24) != 0 )
  {
    v13 = *(int *)(v4 + 72);
    if ( (unsigned int)v13 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_26;
    v14 = *(_QWORD *)(a2 + 8 * v13 + 32);
    if ( v14 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v14, 0);
      v15 = *(int *)(v4 + 72);
      if ( (unsigned int)v15 < *(_DWORD *)(a2 + 24) )
      {
        v16 = result;
        v17 = *(_QWORD *)(a2 + 8 * v15 + 32);
        if ( v17 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v17, 0);
          if ( v16 != 0 )
          {
            if ( (unsigned int)(result - 1) < *(_DWORD *)(v16 + 24) )
              return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(
                       v16 + 28LL * ((int)result - 1) + 32,
                       0);
            goto LABEL_26;
          }
        }
        goto LABEL_25;
      }
LABEL_26:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_HitReactionVRIK_PositionOffset__CrossFadeStart(v18);
    }
    goto LABEL_25;
  }
  return result;
}


// ===== HitReactionVRIK.PositionOffset :: protected override void CrossFadeStart()
// RVA 0x2EEFAAC-0x2EEFB0C
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_PositionOffset__CrossFadeStart(__int64 result)
{
  __int64 v1; // x8
  int v2; // w11
  __int64 v3; // x9
  __int64 v4; // x11
  int v5; // w13
  __int64 v6; // x0

  v1 = *(_QWORD *)(result + 80);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReactionVRIK_PositionOffset_PositionOffsetLink__CrossFadeStart(v6);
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


// ===== HitReactionVRIK.PositionOffset.PositionOffsetLink :: public void CrossFadeStart()
// RVA 0x2EEFB0C-0x2EEFB20
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_PositionOffset_PositionOffsetLink__CrossFadeStart(__int64 result)
{
  int v1; // w9

  v1 = *(_DWORD *)(result + 44);
  *(_QWORD *)(result + 24) = *(_QWORD *)(result + 36);
  *(_DWORD *)(result + 32) = v1;
  return result;
}


// ===== HitReactionVRIK.PositionOffset :: protected override void OnApply(VRIK ik, AnimationCurve[] curves, float weight)
// RVA 0x2EEFB20-0x2EEFCE4
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_PositionOffset__OnApply(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x21
  int v12; // w8
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0

  if ( a2 == 0 )
    goto LABEL_19;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  if ( v5 == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v5, 0);
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( a3 == 0 )
    goto LABEL_19;
  v7 = *(int *)(a1 + 68);
  if ( (unsigned int)v7 >= *(_DWORD *)(a3 + 24) )
    goto LABEL_20;
  v8 = *(_QWORD *)(a3 + 8 * v7 + 32);
  if ( v8 == 0 )
  {
LABEL_19:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
             v8,
             0,
             *(float *)(a1 + 40));
  v9 = *(int *)(a1 + 72);
  if ( (unsigned int)v9 >= *(_DWORD *)(a3 + 24) )
  {
LABEL_20:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReactionVRIK_PositionOffset_PositionOffsetLink__Apply(v15);
  }
  v10 = *(_QWORD *)(a3 + 8 * v9 + 32);
  if ( v10 == 0 )
    goto LABEL_19;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
             v10,
             0,
             *(float *)(a1 + 40));
  v11 = *(_QWORD *)(a1 + 80);
  if ( v11 == 0 )
    goto LABEL_19;
  v12 = *(_DWORD *)(v11 + 24);
  if ( v12 >= 1 )
  {
    v13 = 0;
    while ( (unsigned int)v13 < v12 )
    {
      v14 = *(_QWORD *)(v11 + 32 + 8 * v13);
      if ( v14 == 0 )
        goto LABEL_19;
      result = RootMotion_FinalIK_HitReactionVRIK_PositionOffset_PositionOffsetLink__Apply(v14);
      v12 = *(_DWORD *)(v11 + 24);
      if ( (int)++v13 >= v12 )
        return result;
    }
    goto LABEL_20;
  }
  return result;
}


// ===== HitReactionVRIK.PositionOffset.PositionOffsetLink :: public void Apply(VRIK ik, Vector3 offset, float crossFader)
// RVA 0x2EEFCE4-0x2EEFD60
_QWORD *__fastcall RootMotion_FinalIK_HitReactionVRIK_PositionOffset_PositionOffsetLink__Apply(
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
  float32x2_t v15; // d0
  float v16; // s2
  _QWORD *v17; // x8
  __int64 v19; // x0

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
  v15.n64_u64[0] = vadd_f32(v10, vmul_n_f32(v13, v6)).n64_u64[0];
  v16 = v12 + (float)(v6 * v14);
  *(float32x2_t *)(a1 + 36) = v15;
  *(float *)(a1 + 44) = v16;
  if ( a2 != 0 )
  {
    v17 = *(_QWORD **)(a2 + 72);
    if ( v17 != nullptr )
      return RootMotion_FinalIK_IKSolverVR__AddPositionOffset(v17, *(_DWORD *)(a1 + 16), v15, v15.n64_f32[1], v16);
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)RootMotion_FinalIK_HitReactionVRIK_PositionOffset___ctor(v19);
}


// ===== HitReactionVRIK.PositionOffset :: public void .ctor()
// RVA 0x2EEFD60-0x2EEFD7C
void __fastcall RootMotion_FinalIK_HitReactionVRIK_PositionOffset___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = 1;
  *(_DWORD *)(a1 + 32) = 1036831949;
  JUMPOUT(0x5238978);
}


// ===== HitReactionVRIK.PositionOffset.PositionOffsetLink :: public void .ctor()
// RVA 0x2EEFD7C-0x2EEFD84
void RootMotion_FinalIK_HitReactionVRIK_PositionOffset_PositionOffsetLink___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== HitReactionVRIK.RotationOffset :: public override void Hit(Vector3 force, AnimationCurve[] curves, Vector3 point)
// RVA 0x2EEFD84-0x2EEFF0C
void __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset__Hit(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 *v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  float v21; // s0
  float v22; // s1
  float v23; // s2
  __int64 v24; // x0
  __int64 v25; // x0
  float v26; // s1
  float v27; // s2
  float v28; // s0
  __int64 v29; // x0

  if ( (byte_6E343DF[563] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[563] = 1;
  }
  RootMotion_FinalIK_HitReactionVRIK_Offset__Hit(a1, a2, a3, a4, a5);
  v16 = (__int64 *)(a1 + 80);
  v17 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 24);
    if ( v18 == 0 )
      goto LABEL_17;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v18,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    *v16 = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v19);
  }
  v20 = *v16;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( *v16 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(*v16, 0);
LABEL_16:
      v26 = a7 - v22;
      v27 = a8 - v23;
      v28 = a6 - v21;
      *(float *)(a1 + 88) = (float)(a4 * v27) - (float)(a5 * v26);
      *(float *)(a1 + 92) = (float)(a5 * v28) - (float)(a3 * v27);
      *(float *)(a1 + 96) = (float)(a3 * v26) - (float)(a4 * v28);
      return;
    }
  }
  else
  {
    v24 = *(_QWORD *)(a1 + 24);
    if ( v24 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v24, 0);
      if ( v25 != 0 )
      {
        v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
        goto LABEL_16;
      }
    }
  }
LABEL_17:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_HitReactionVRIK_RotationOffset__GetLength(v29);
}


// ===== HitReactionVRIK.RotationOffset :: protected override float GetLength(AnimationCurve[] curves)
// RVA 0x2EEFF0C-0x2EEFFE4
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset__GetLength(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0

  if ( a2 == 0 )
    goto LABEL_14;
  v2 = *(int *)(result + 68);
  v4 = result;
  if ( (unsigned int)v2 >= *(_DWORD *)(a2 + 24) )
    goto LABEL_15;
  v5 = *(_QWORD *)(a2 + 8 * v2 + 32);
  if ( v5 == 0 || (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v5, 0)) == 0 )
  {
LABEL_14:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  if ( *(_QWORD *)(result + 24) != 0 )
  {
    v6 = *(int *)(v4 + 68);
    if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 24) )
      goto LABEL_15;
    v7 = *(_QWORD *)(a2 + 8 * v6 + 32);
    if ( v7 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v7, 0);
      v8 = *(int *)(v4 + 68);
      if ( (unsigned int)v8 < *(_DWORD *)(a2 + 24) )
      {
        v9 = result;
        v10 = *(_QWORD *)(a2 + 8 * v8 + 32);
        if ( v10 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v10, 0);
          if ( v9 != 0 )
          {
            if ( (unsigned int)(result - 1) < *(_DWORD *)(v9 + 24) )
              JUMPOUT(0x629FD34);
            goto LABEL_15;
          }
        }
        goto LABEL_14;
      }
LABEL_15:
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_HitReactionVRIK_RotationOffset__CrossFadeStart(v11);
    }
    goto LABEL_14;
  }
  return result;
}


// ===== HitReactionVRIK.RotationOffset :: protected override void CrossFadeStart()
// RVA 0x2EEFFE4-0x2EF003C
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset__CrossFadeStart(__int64 result)
{
  __int64 v1; // x8
  int v2; // w11
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x0

  v1 = *(_QWORD *)(result + 72);
  if ( v1 == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReactionVRIK_RotationOffset_RotationOffsetLink__CrossFadeStart(v5);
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
      *(_OWORD *)(v4 + 24) = *(_OWORD *)(v4 + 40);
      v2 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= v2 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== HitReactionVRIK.RotationOffset.RotationOffsetLink :: public void CrossFadeStart()
// RVA 0x2EF003C-0x2EF0048
long double __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset_RotationOffsetLink__CrossFadeStart(__int64 a1)
{
  long double result; // q0

  result = *(long double *)(a1 + 40);
  *(long double *)(a1 + 24) = result;
  return result;
}


// ===== HitReactionVRIK.RotationOffset :: protected override void OnApply(VRIK ik, AnimationCurve[] curves, float weight)
// RVA 0x2EF0048-0x2EF0270
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset__OnApply(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // x22
  __int64 *v8; // x22
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  long double v16; // q0
  __int64 v17; // x21
  int v18; // w8
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E343DF[564] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_collider_assigned_for_a_HitPointBone_in_the_HitReaction_c);
    byte_6E343DF[564] = 1;
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v8 = (__int64 *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 24);
    if ( v10 == 0 )
      goto LABEL_27;
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v10,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    *v8 = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v11);
  }
  v12 = *v8;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  if ( a4 == 0 )
    goto LABEL_27;
  v14 = *(int *)(a1 + 68);
  if ( (unsigned int)v14 >= *(_DWORD *)(a4 + 24) )
  {
LABEL_28:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_HitReactionVRIK_RotationOffset_RotationOffsetLink__Apply(v21);
  }
  v15 = *(_QWORD *)(a4 + 8 * v14 + 32);
  if ( v15 == 0
    || (v16 = ((long double (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
                v15,
                0,
                *(float *)(a1 + 40)),
        result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                   0,
                   *(float *)&v16 * a2,
                   *(float *)(a1 + 88),
                   *(float *)(a1 + 92),
                   *(float *)(a1 + 96)),
        (v17 = *(_QWORD *)(a1 + 72)) == 0) )
  {
LABEL_27:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_28;
  }
  v18 = *(_DWORD *)(v17 + 24);
  if ( v18 >= 1 )
  {
    v19 = 0;
    while ( (unsigned int)v19 < v18 )
    {
      v20 = *(_QWORD *)(v17 + 32 + 8 * v19);
      if ( v20 == 0 )
        goto LABEL_27;
      result = RootMotion_FinalIK_HitReactionVRIK_RotationOffset_RotationOffsetLink__Apply(v20);
      v18 = *(_DWORD *)(v17 + 24);
      if ( (int)++v19 >= v18 )
        return result;
    }
    goto LABEL_28;
  }
  return result;
}


// ===== HitReactionVRIK.RotationOffset.RotationOffsetLink :: public void Apply(VRIK ik, Quaternion offset, float crossFader)
// RVA 0x2EF0270-0x2EF0378
__int64 __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset_RotationOffsetLink__Apply(
        int *a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float v10; // s11
  float v11; // s12
  float v13; // s13
  float v14; // s14
  long double v16; // q0
  float v17; // s1
  float v18; // s2
  float v19; // s3
  int32x4_t v20; // q0
  float v21; // s1
  float v22; // s2
  float v23; // s3
  __int64 v24; // x0
  __int64 v26; // x0

  v10 = *((float *)a1 + 6);
  v11 = *((float *)a1 + 7);
  v13 = *((float *)a1 + 8);
  v14 = *((float *)a1 + 9);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v16 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
          a3,
          a4,
          a5,
          a6);
  v20.n128_f32[0] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                      0,
                      v10,
                      v11,
                      v13,
                      v14,
                      *(float *)&v16,
                      v17,
                      v18,
                      v19);
  a1[10] = v20.n128_u32[0];
  *((float *)a1 + 11) = v21;
  *((float *)a1 + 12) = v22;
  *((float *)a1 + 13) = v23;
  if ( a2 != 0 )
  {
    v24 = *(_QWORD *)(a2 + 72);
    if ( v24 != 0 )
      return RootMotion_FinalIK_IKSolverVR__AddRotationOffset_0(v24, a1[4], v20, v21, v22, v23);
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_HitReactionVRIK_RotationOffset___ctor(v26);
}


// ===== HitReactionVRIK.RotationOffset :: public void .ctor()
// RVA 0x2EF0378-0x2EF038C
void __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1036831949;
  JUMPOUT(0x5238978);
}


// ===== HitReactionVRIK.RotationOffset.RotationOffsetLink :: public void .ctor()
// RVA 0x2EF038C-0x2EF03F0
void __fastcall RootMotion_FinalIK_HitReactionVRIK_RotationOffset_RotationOffsetLink___ctor(__int64 a1)
{
  __int64 v2; // x8

  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v2 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)*(_QWORD *)(v2 + 184);
  JUMPOUT(0x5238978);
}


