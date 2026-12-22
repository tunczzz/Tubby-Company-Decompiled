// ===== RootMotion.BakerTransform :: public void .ctor(Transform transform, Transform root, bool recordPosition, bool isRootNode)
// RVA 0x2E828D4-0x2E82948
void __fastcall RootMotion_BakerTransform___ctor(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_BYTE *)(a1 + 88) = a4 | a5;
  *(_BYTE *)(a1 + 104) = a5;
  *(_QWORD *)(a1 + 80) = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  RootMotion_BakerTransform__Reset((_QWORD *)a1);
}


// ===== RootMotion.BakerTransform :: public void Reset()
// RVA 0x2E82A28-0x2E82B60
void __fastcall RootMotion_BakerTransform__Reset(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20

  if ( (unk_6E343DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    unk_6E343DB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v2, 0);
  a1[3] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v3, 0);
  a1[4] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v4, 0);
  a1[5] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v5, 0);
  a1[6] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v6, 0);
  a1[7] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v7, 0);
  a1[8] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v8, 0);
  a1[9] = v8;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.BakerTransform :: public void SetRelativeSpace(Vector3 position, Quaternion rotation)
// RVA 0x2E82B60-0x2E82B74
float *__fastcall RootMotion_BakerTransform__SetRelativeSpace(
        float *result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  result[23] = a2;
  result[24] = a3;
  result[25] = a4;
  result[27] = a5;
  result[28] = a6;
  result[29] = a7;
  result[30] = a8;
  return result;
}


// ===== RootMotion.BakerTransform :: public void AddLoopFrame(float time)
// RVA 0x2E82BE0-0x2E82DD8
__int64 __fastcall RootMotion_BakerTransform__AddLoopFrame(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  long double v6; // q0
  __int64 v7; // x20
  long double v8; // q0
  __int64 v9; // x20
  long double v10; // q0
  __int64 v11; // x20
  long double v12; // q0
  __int64 v13; // x20
  long double v14; // q0
  __int64 v15; // x20
  long double v16; // q0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 *v19; // x1

  if ( *(_BYTE *)(a1 + 88) != 0 && *(_BYTE *)(a1 + 104) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 == 0 )
      goto LABEL_26;
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_keys)(*(_QWORD *)(a1 + 24), 0);
    if ( v5 == 0 )
      goto LABEL_26;
    if ( *(_DWORD *)(v5 + 24) == 0 )
      goto LABEL_27;
    v6 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v4, 0, a2, *(float *)&v6);
    v7 = *(_QWORD *)(a1 + 32);
    if ( v7 == 0 )
      goto LABEL_26;
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_keys)(*(_QWORD *)(a1 + 32), 0);
    if ( v5 == 0 )
      goto LABEL_26;
    if ( *(_DWORD *)(v5 + 24) == 0 )
      goto LABEL_27;
    v8 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v7, 0, a2, *(float *)&v8);
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 == 0
      || (v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_keys)(*(_QWORD *)(a1 + 40), 0)) == 0 )
    {
LABEL_26:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_27;
    }
    if ( *(_DWORD *)(v5 + 24) == 0 )
      goto LABEL_27;
    v10 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v9, 0, a2, *(float *)&v10);
  }
  v11 = *(_QWORD *)(a1 + 48);
  if ( v11 == 0 )
    goto LABEL_26;
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_keys)(*(_QWORD *)(a1 + 48), 0);
  if ( v5 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v5 + 24) == 0 )
    goto LABEL_27;
  v12 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v11, 0, a2, *(float *)&v12);
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 == 0 )
    goto LABEL_26;
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_keys)(*(_QWORD *)(a1 + 56), 0);
  if ( v5 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    v14 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v13, 0, a2, *(float *)&v14);
    v15 = *(_QWORD *)(a1 + 64);
    if ( v15 == 0 )
      goto LABEL_26;
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AnimationCurve__get_keys)(*(_QWORD *)(a1 + 64), 0);
    if ( v5 == 0 )
      goto LABEL_26;
    if ( *(_DWORD *)(v5 + 24) == 0 )
      goto LABEL_27;
    v16 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v15, 0, a2, *(float *)&v16);
    v17 = *(_QWORD *)(a1 + 72);
    if ( v17 == 0 )
      goto LABEL_26;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v17, 0);
    if ( v5 == 0 )
      goto LABEL_26;
    if ( *(_DWORD *)(v5 + 24) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v5 + 32, 0);
      JUMPOUT(0x62A03C8);
    }
  }
LABEL_27:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
  return RootMotion_GenericBaker__OnSetCurves(v18, v19);
}


// ===== RootMotion.BakerTransform :: public void SetCurves(ref AnimationClip clip, float maxError)
// RVA 0x2E82E40-0x2E83148
__int64 __fastcall RootMotion_BakerTransform__SetCurves(__int64 a1, __int64 *a2, float a3)
{
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x23
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  float v24; // s0

  if ( (unk_6E343D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localPosition_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localPosition_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localRotation_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localPosition_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localRotation_w);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localRotation_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_localRotation_y);
    unk_6E343D9 = 1;
  }
  if ( *(_BYTE *)(a1 + 88) == 0 )
    goto LABEL_10;
  RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 24), a3);
  RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 32), a3);
  RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 40), a3);
  v6 = *a2;
  v7 = *(_QWORD *)(a1 + 80);
  v8 = M_UnityEngine_Transform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8, 0);
  if ( v6 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
      v6,
      v7,
      v9,
      StringLiteral_localPosition_x,
      *(_QWORD *)(a1 + 24),
      0);
    v10 = *a2;
    v11 = *(_QWORD *)(a1 + 80);
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Transform_var, 0);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
        v10,
        v11,
        v9,
        StringLiteral_localPosition_y,
        *(_QWORD *)(a1 + 32),
        0);
      v12 = *a2;
      v13 = *(_QWORD *)(a1 + 80);
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Transform_var, 0);
      if ( v12 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
          v12,
          v13,
          v9,
          StringLiteral_localPosition_z,
          *(_QWORD *)(a1 + 40),
          0);
LABEL_10:
        RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 48), a3);
        RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 56), a3);
        RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 64), a3);
        RootMotion_BakerUtilities__ReduceKeyframes(*(_QWORD *)(a1 + 72), a3);
        v14 = *a2;
        v15 = *(_QWORD *)(a1 + 80);
        v16 = M_UnityEngine_Transform_var;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
            v14,
            v15,
            v9,
            StringLiteral_localRotation_x,
            *(_QWORD *)(a1 + 48),
            0);
          v17 = *a2;
          v18 = *(_QWORD *)(a1 + 80);
          v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Transform_var, 0);
          if ( v17 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
              v17,
              v18,
              v9,
              StringLiteral_localRotation_y,
              *(_QWORD *)(a1 + 56),
              0);
            v19 = *a2;
            v20 = *(_QWORD *)(a1 + 80);
            v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                   M_UnityEngine_Transform_var,
                   0);
            if ( v19 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
                v19,
                v20,
                v9,
                StringLiteral_localRotation_z,
                *(_QWORD *)(a1 + 64),
                0);
              v21 = *a2;
              v22 = *(_QWORD *)(a1 + 80);
              v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                     M_UnityEngine_Transform_var,
                     0);
              if ( v21 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
                  v21,
                  v22,
                  v9,
                  StringLiteral_localRotation_w,
                  *(_QWORD *)(a1 + 72),
                  0);
                if ( *(_BYTE *)(a1 + 104) != 0 )
                  RootMotion_BakerTransform__AddRootMotionCurves(a1, a2);
                v9 = *a2;
                if ( *a2 != 0 )
                  JUMPOUT(0x628ED60);
              }
            }
          }
        }
      }
    }
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  return RootMotion_GenericBaker__OnSetKeyframes(v23, v24);
}


// ===== RootMotion.BakerTransform :: public void SetKeyframes(float time)
// RVA 0x2E831B4-0x2E833A8
void __fastcall RootMotion_BakerTransform__SetKeyframes(__int64 a1, float a2)
{
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x0
  float v9; // s0
  float v10; // s2
  float v11; // s9
  float v12; // s3
  float v13; // s1
  float v14; // s10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  __int64 v26; // x0
  float v27; // s9
  float v28; // s11
  float v29; // s10
  float v30; // s12
  float v31; // s0
  float v32; // s3
  float v33; // s4
  float v34; // s2
  float v35; // s7
  float v36; // s0
  float v37; // s1
  float v38; // s4
  float v39; // s11
  float v40; // s10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0

  if ( *(_BYTE *)(a1 + 88) == 0 )
  {
LABEL_11:
    v18 = *(_QWORD *)(a1 + 16);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v18, 0);
      if ( *(_BYTE *)(a1 + 104) != 0 )
      {
        ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
          0,
          *(float *)(a1 + 108),
          *(float *)(a1 + 112),
          *(float *)(a1 + 116),
          *(float *)(a1 + 120));
        v26 = *(_QWORD *)(a1 + 16);
        if ( v26 == 0 )
          goto LABEL_20;
        v27 = v22;
        v28 = v23;
        v29 = v24;
        v30 = v25;
        v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v26, 0);
        v33 = (float)(v30 * v31) + (float)(v27 * v32);
        v35 = v29 * v31;
        v36 = v28 * v31;
        v38 = (float)((float)(v28 * v34) + v33) - (float)(v29 * v37);
        v39 = (float)(v35 + (float)((float)(v30 * v37) + (float)(v28 * v32))) - (float)(v27 * v34);
        v40 = (float)((float)(v27 * v37) + (float)((float)(v30 * v34) + (float)(v29 * v32))) - v36;
      }
      else
      {
        v38 = v19;
        v39 = v20;
        v40 = v21;
      }
      v41 = *(_QWORD *)(a1 + 48);
      if ( v41 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v41, 0, a2, v38);
        v42 = *(_QWORD *)(a1 + 56);
        if ( v42 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v42, 0, a2, v39);
          v43 = *(_QWORD *)(a1 + 64);
          if ( v43 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v43, 0, a2, v40);
            if ( *(_QWORD *)(a1 + 72) != 0 )
              JUMPOUT(0x62A03C8);
          }
        }
      }
    }
    goto LABEL_20;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v4, 0);
    if ( *(_BYTE *)(a1 + 104) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 == 0 )
        goto LABEL_20;
      v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
      v11 = v10 - *(float *)(a1 + 100);
      v12 = v9 - *(float *)(a1 + 92);
      v14 = v13 - *(float *)(a1 + 96);
    }
    else
    {
      v12 = v5;
      v14 = v6;
      v11 = v7;
    }
    v15 = *(_QWORD *)(a1 + 24);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v15, 0, a2, v12);
      v16 = *(_QWORD *)(a1 + 32);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v16, 0, a2, v14);
        v17 = *(_QWORD *)(a1 + 40);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_AnimationCurve__AddKey)(v17, 0, a2, v11);
          goto LABEL_11;
        }
      }
    }
  }
LABEL_20:
  v44 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_GenericBaker___ctor(v44);
}


// ===== RootMotion.BakerTransform :: private void AddRootMotionCurves(ref AnimationClip clip)
// RVA 0x2E8662C-0x2E868A8
__int64 __fastcall RootMotion_BakerTransform__AddRootMotionCurves(__int64 a1, __int64 *a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x0

  if ( (unk_6E343DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Animator_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MotionQ_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MotionT_y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MotionQ_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MotionT_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MotionQ_x);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_MotionQ_w);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MotionT_z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E343DA = 1;
  }
  if ( *(_BYTE *)(a1 + 88) == 0 )
    goto LABEL_10;
  v4 = *a2;
  v5 = M_UnityEngine_Animator_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v5, 0);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
      v4,
      StringLiteral_,
      v6,
      StringLiteral_MotionT_x,
      *(_QWORD *)(a1 + 24),
      0);
    v7 = *a2;
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
        v7,
        StringLiteral_,
        v6,
        StringLiteral_MotionT_y,
        *(_QWORD *)(a1 + 32),
        0);
      v8 = *a2;
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
          v8,
          StringLiteral_,
          v6,
          StringLiteral_MotionT_z,
          *(_QWORD *)(a1 + 40),
          0);
LABEL_10:
        v9 = *a2;
        v10 = M_UnityEngine_Animator_var;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v10, 0);
        if ( v9 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
            v9,
            StringLiteral_,
            v6,
            StringLiteral_MotionQ_x,
            *(_QWORD *)(a1 + 48),
            0);
          v11 = *a2;
          v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
          if ( v11 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
              v11,
              StringLiteral_,
              v6,
              StringLiteral_MotionQ_y,
              *(_QWORD *)(a1 + 56),
              0);
            v12 = *a2;
            v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Animator_var, 0);
            if ( v12 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))UnityEngine_AnimationClip__SetCurve)(
                v12,
                StringLiteral_,
                v6,
                StringLiteral_MotionQ_z,
                *(_QWORD *)(a1 + 64),
                0);
              v13 = *a2;
              v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                     M_UnityEngine_Animator_var,
                     0);
              if ( v13 != 0 )
                JUMPOUT(0x628E9E0);
            }
          }
        }
      }
    }
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return RootMotion_BakerTransform__ReduceKeyframes(v14);
}


// ===== RootMotion.BakerTransform :: public void ReduceKeyframes(float maxError)
// RVA 0x2E868A8-0x2E86910
__int64 __fastcall RootMotion_BakerTransform__ReduceKeyframes(_QWORD *a1, float a2)
{
  RootMotion_BakerUtilities__ReduceKeyframes(a1[6], a2);
  RootMotion_BakerUtilities__ReduceKeyframes(a1[7], a2);
  RootMotion_BakerUtilities__ReduceKeyframes(a1[8], a2);
  RootMotion_BakerUtilities__ReduceKeyframes(a1[9], a2);
  RootMotion_BakerUtilities__ReduceKeyframes(a1[3], a2);
  RootMotion_BakerUtilities__ReduceKeyframes(a1[4], a2);
  return RootMotion_BakerUtilities__ReduceKeyframes(a1[5], a2);
}


