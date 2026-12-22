// ===== RootMotion.FinalIK.InteractionObject :: public bool CurveUsed(InteractionObject.WeightCurve.Type type)
// RVA 0x2ED9398-0x2ED9454
__int64 __fastcall RootMotion_FinalIK_InteractionObject__CurveUsed(__int64 result, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w11
  __int64 v5; // x12
  __int64 v6; // x8
  int v7; // w9
  int v8; // w10
  __int64 v9; // x12
  int v10; // w12
  float32x2_t *v12; // x0
  float v13; // s0
  float v14; // s1
  double v15; // d2
  double v16; // d3
  long double v17; // q4
  long double v18; // q5
  long double v19; // q6
  long double v20; // q7

  v2 = *(_QWORD *)(result + 56);
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v4 = 0;
    while ( v3 != v4 )
    {
      v5 = *(_QWORD *)(v2 + 8LL * v4 + 32);
      if ( v5 == 0 )
        goto LABEL_20;
      if ( *(_DWORD *)(v5 + 16) == a2 )
        return 1;
      if ( (v3 & ~(v3 >> 31)) == ++v4 )
        goto LABEL_8;
    }
    goto LABEL_21;
  }
LABEL_8:
  v6 = *(_QWORD *)(result + 64);
  if ( v6 == 0 )
  {
LABEL_20:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
    v12 = (float32x2_t *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_InteractionEffector__Switch(v12, v13, v14, v15, v16, v17, v18, v19, v20);
  }
  v7 = *(_DWORD *)(v6 + 24);
  if ( v7 >= 1 )
  {
    v8 = 0;
    while ( v7 != v8 )
    {
      v9 = *(_QWORD *)(v6 + 8LL * v8 + 32);
      if ( v9 == 0 )
        goto LABEL_20;
      v10 = *(_DWORD *)(v9 + 24);
      result = v10 == a2;
      if ( v10 != a2 && (v7 & ~(v7 >> 31)) - 1 != v8++ )
        continue;
      return result;
    }
    goto LABEL_21;
  }
  return 0;
}


// ===== RootMotion.FinalIK.InteractionObject :: public Transform GetTarget(FullBodyBipedEffector effectorType, string tag)
// RVA 0x2ED9F30-0x2EDA058
__int64 __fastcall RootMotion_FinalIK_InteractionObject__GetTarget_0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v7; // x8
  unsigned int v8; // w22
  unsigned int v9; // w9
  __int64 v10; // x0
  char v11; // w0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  char v15; // w3
  float v16; // s0

  if ( (byte_6E343DF[423] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[423] = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a3,
          **(_QWORD **)(unk_6E4F698 + 184LL),
          0)
      & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a3, StringLiteral_, 0) & 1) != 0 )
  {
    return RootMotion_FinalIK_InteractionObject__GetTarget_1(a1, a2);
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 == 0 )
    goto LABEL_14;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v7 + 24);
    if ( (int)v8 >= (int)v9 )
      goto UnityEngine_Component$$get_transform;
    if ( v8 >= v9 )
      goto LABEL_20;
    v10 = *(_QWORD *)(v7 + 8LL * (int)v8 + 32);
    if ( v10 == 0 )
      goto LABEL_14;
    if ( *(_DWORD *)(v10 + 32) == a2 )
    {
      v11 = ((__int64 (*)(void))UnityEngine_Component__CompareTag)();
      v7 = *(_QWORD *)(a1 + 96);
      if ( (v11 & 1) != 0 )
        break;
    }
    ++v8;
    if ( v7 == 0 )
      goto LABEL_14;
  }
  if ( v7 == 0 )
    goto LABEL_14;
  if ( v8 < *(_DWORD *)(v7 + 24) )
  {
    if ( *(_QWORD *)(v7 + 8LL * (int)v8 + 32) != 0 )
UnityEngine_Component$$get_transform:
      JUMPOUT(0x62ED7D0);
LABEL_14:
    ((void (*)(void))unk_2D83BE0)();
    goto UnityEngine_Component$$get_transform;
  }
LABEL_20:
  v12 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_InteractionEffector__Start_0(v12, v13, v14, v15, v16);
}


// ===== RootMotion.FinalIK.InteractionObject :: public void OnStartInteraction(InteractionSystem interactionSystem)
// RVA 0x2EDA570-0x2EDA578
void __fastcall RootMotion_FinalIK_InteractionObject__OnStartInteraction(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.InteractionObject :: public void Apply(IKSolverFullBodyBiped solver, FullBodyBipedEffector effector, InteractionTarget target, float timer, float weight, bool isPaused)
// RVA 0x2EDB4A8-0x2EDB8F8
__int64 __fastcall RootMotion_FinalIK_InteractionObject__Apply(
        __int64 WeightCurveIndex,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v8; // s0
  float v9; // s1
  float v10; // s8
  float v11; // s9
  char v12; // w19
  int v14; // w21
  float32x2_t *v16; // x23
  unsigned __int64 v17; // x8
  __int64 i; // x27
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x24
  __int64 v21; // x9
  float Value; // s10
  unsigned __int64 v23; // x8
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  __int64 v26; // x8
  int v27; // w24
  float v28; // s0
  unsigned __int64 v29; // x8
  __int64 j; // x28
  unsigned __int64 v31; // x9
  unsigned __int64 v32; // x27
  __int64 v33; // x10
  __int64 v34; // x10
  __int64 v35; // x0
  __int64 v36; // x24
  __int64 v37; // x0
  __int64 v38; // x8
  unsigned int v39; // w24
  float v40; // s10
  unsigned __int64 v41; // x8
  __int64 v42; // x8
  unsigned __int64 v43; // x8
  unsigned __int64 v44; // x8
  unsigned __int64 v45; // x8
  int v46; // w24
  float v47; // s0
  unsigned __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x24
  __int64 v52; // x0
  __int64 v53; // x0
  char v54; // w1
  _BYTE *v55; // x2
  _BYTE *v56; // x3
  __int64 v57; // [xsp+8h] [xbp+8h] BYREF
  __int64 v58; // [xsp+10h] [xbp+10h]
  int v59; // [xsp+18h] [xbp+18h]

  v10 = v9;
  v11 = v8;
  v12 = a5;
  v14 = a3;
  v16 = (float32x2_t *)WeightCurveIndex;
  if ( (byte_6E343DF[424] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_InteractionObject_WeightCurve_Type_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InteractionObject_Multiplier_curve_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_does_not_exist_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_and__Result__are_the_same_);
    WeightCurveIndex = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InteractionObject_Multiplier__Curve__);
    byte_6E343DF[424] = 1;
  }
  v17 = v16[7].n64_u64[0];
  if ( v17 == 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
             WeightCurveIndex,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  for ( i = 4; ; ++i )
  {
    v19 = *(unsigned int *)(v17 + 24);
    v20 = i - 4;
    if ( i - 4 >= (int)v19 )
      break;
    if ( (v12 & 1) == 0 )
      goto LABEL_10;
    if ( v20 >= v19 )
      goto LABEL_62;
    v21 = *(_QWORD *)(v17 + 8 * i);
    if ( v21 == 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
               WeightCurveIndex,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
    if ( (unsigned int)(*(_DWORD *)(v21 + 16) - 2) >= 3 )
    {
LABEL_10:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      WeightCurveIndex = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64))UnityEngine_Object__op_Equality)(
                           a4,
                           0,
                           0,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8);
      Value = 1.0;
      if ( (WeightCurveIndex & 1) == 0 )
      {
        v23 = v16[7].n64_u64[0];
        if ( v23 == 0 )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                   WeightCurveIndex,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
        if ( v20 >= *(unsigned int *)(v23 + 24) )
          goto LABEL_62;
        v24 = *(_QWORD *)(v23 + 8 * i);
        if ( v24 == 0 || a4 == 0 )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                   WeightCurveIndex,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
        Value = RootMotion_FinalIK_InteractionTarget__GetValue(a4, *(_DWORD *)(v24 + 16));
      }
      v25 = v16[7].n64_u64[0];
      if ( v25 == 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                 WeightCurveIndex,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
      if ( v20 >= *(unsigned int *)(v25 + 24) )
      {
LABEL_62:
        v53 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE8)(
                WeightCurveIndex,
                a2,
                a3,
                a4,
                a5,
                a6,
                a7,
                a8);
        return RootMotion_FinalIK_InteractionEffector__TriggerUntriggeredEvents(v53, v54, v55, v56);
      }
      v26 = *(_QWORD *)(v25 + 8 * i);
      if ( v26 == 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                 WeightCurveIndex,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
      WeightCurveIndex = *(_QWORD *)(v26 + 24);
      if ( WeightCurveIndex == 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                 WeightCurveIndex,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
      v27 = *(_DWORD *)(v26 + 16);
      v28 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(
              WeightCurveIndex,
              0,
              v11);
      WeightCurveIndex = (__int64)RootMotion_FinalIK_InteractionObject__Apply_0(v16, a2, v14, v27, v28, Value * v10);
      v17 = v16[7].n64_u64[0];
    }
    if ( v17 == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
               WeightCurveIndex,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
  }
  v29 = v16[8].n64_u64[0];
  if ( v29 == 0 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
             WeightCurveIndex,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  for ( j = 4; ; ++j )
  {
    v31 = *(unsigned int *)(v29 + 24);
    v32 = j - 4;
    if ( j - 4 >= (int)v31 )
      break;
    if ( (v12 & 1) == 0 )
      goto LABEL_32;
    if ( v32 >= v31 )
      goto LABEL_62;
    v33 = *(_QWORD *)(v29 + 8 * j);
    if ( v33 == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
               WeightCurveIndex,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
    if ( (unsigned int)(*(_DWORD *)(v33 + 24) - 2) >= 3 )
    {
LABEL_32:
      if ( v32 >= v31 )
        goto LABEL_62;
      v34 = *(_QWORD *)(v29 + 8 * j);
      if ( v34 == 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                 WeightCurveIndex,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
      if ( *(_DWORD *)(v34 + 16) == *(_DWORD *)(v34 + 24) && **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
      {
        v59 = *(_DWORD *)(v34 + 16);
        v57 = M_RootMotion_FinalIK_InteractionObject_WeightCurve_Type_TypeInfo;
        v58 = -1;
        v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))System_Enum__ToString)(
                &v57,
                0,
                a3,
                a4,
                a5,
                a6,
                a7,
                a8);
        v36 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_InteractionObject_Multiplier__Curve__,
                v35,
                StringLiteral_and__Result__are_the_same_,
                0);
        v37 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
        WeightCurveIndex = RootMotion_Warning__Log_0(v36, v37, 0);
        v29 = v16[8].n64_u64[0];
        if ( v29 == 0 )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                   WeightCurveIndex,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
      }
      if ( v32 >= *(unsigned int *)(v29 + 24) )
        goto LABEL_62;
      v38 = *(_QWORD *)(v29 + 8 * j);
      if ( v38 == 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                 WeightCurveIndex,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
      WeightCurveIndex = RootMotion_FinalIK_InteractionObject__GetWeightCurveIndex((__int64)v16, *(_DWORD *)(v38 + 16));
      if ( (_DWORD)WeightCurveIndex == -1 )
      {
        if ( **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) == 0 )
        {
          v48 = v16[8].n64_u64[0];
          if ( v48 == 0 )
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                     WeightCurveIndex,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
          if ( v32 >= *(unsigned int *)(v48 + 24) )
            goto LABEL_62;
          v49 = *(_QWORD *)(v48 + 8 * j);
          if ( v49 == 0 )
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                     WeightCurveIndex,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
          v59 = *(_DWORD *)(v49 + 16);
          v57 = M_RootMotion_FinalIK_InteractionObject_WeightCurve_Type_TypeInfo;
          v58 = -1;
          v50 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&v57, 0);
          v51 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                  StringLiteral_InteractionObject_Multiplier_curve_,
                  v50,
                  StringLiteral_does_not_exist_,
                  0);
          v52 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
          WeightCurveIndex = RootMotion_Warning__Log_0(v51, v52, 0);
        }
      }
      else
      {
        v39 = WeightCurveIndex;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        WeightCurveIndex = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a4, 0, 0);
        v40 = 1.0;
        if ( (WeightCurveIndex & 1) == 0 )
        {
          v41 = v16[8].n64_u64[0];
          if ( v41 == 0 )
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                     WeightCurveIndex,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
          if ( v32 >= *(unsigned int *)(v41 + 24) )
            goto LABEL_62;
          v42 = *(_QWORD *)(v41 + 8 * j);
          if ( v42 == 0 || a4 == 0 )
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                     WeightCurveIndex,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
          v40 = RootMotion_FinalIK_InteractionTarget__GetValue(a4, *(_DWORD *)(v42 + 24));
        }
        v43 = v16[8].n64_u64[0];
        if ( v43 == 0 )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                   WeightCurveIndex,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
        if ( v32 >= *(unsigned int *)(v43 + 24) )
          goto LABEL_62;
        WeightCurveIndex = *(_QWORD *)(v43 + 8 * j);
        if ( WeightCurveIndex == 0 )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                   WeightCurveIndex,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
        v44 = v16[7].n64_u64[0];
        if ( v44 == 0 )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
                   WeightCurveIndex,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8);
        if ( v39 >= *(_DWORD *)(v44 + 24) )
          goto LABEL_62;
        v45 = v44 + 8LL * (int)v39;
        v46 = *(_DWORD *)(WeightCurveIndex + 24);
        RootMotion_FinalIK_InteractionObject_Multiplier__GetValue(WeightCurveIndex, *(_QWORD *)(v45 + 32));
        WeightCurveIndex = (__int64)RootMotion_FinalIK_InteractionObject__Apply_0(v16, a2, v14, v46, v47, v40 * v10);
      }
    }
    v29 = v16[8].n64_u64[0];
    if ( v29 == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_2D83BE0)(
               WeightCurveIndex,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
  }
  return WeightCurveIndex;
}


// ===== RootMotion.FinalIK.InteractionObject :: public float GetValue(InteractionObject.WeightCurve.Type weightCurveType, InteractionTarget target, float timer)
// RVA 0x2EDBE08-0x2EDC00C
__int64 __fastcall RootMotion_FinalIK_InteractionObject__GetValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v8; // s0
  float v9; // s8
  int v11; // w21
  __int64 result; // x0
  unsigned int v14; // w22
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  unsigned int i; // w23
  unsigned int v20; // w9
  __int64 v21; // x9
  unsigned int v22; // w22
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7

  v9 = v8;
  v11 = a2;
  if ( (byte_6E343DF[425] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    byte_6E343DF[425] = 1;
  }
  result = RootMotion_FinalIK_InteractionObject__GetWeightCurveIndex(a1, v11);
  if ( (_DWORD)result != -1 )
  {
    v14 = result;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
    {
LABEL_9:
      v15 = *(_QWORD *)(a1 + 56);
      if ( v15 != 0 )
      {
        if ( v14 >= *(_DWORD *)(v15 + 24) )
        {
LABEL_39:
          v28 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_InteractionEffector__Stop(v28, v29, v30, v31, v32, v33, v34, v35);
        }
        v16 = *(_QWORD *)(v15 + 8LL * (int)v14 + 32);
        if ( v16 != 0 )
        {
          v17 = *(_QWORD *)(v16 + 24);
          if ( v17 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v17, 0, v9);
            return result;
          }
        }
      }
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
    if ( a3 != 0 )
    {
      RootMotion_FinalIK_InteractionTarget__GetValue(a3, v11);
      goto LABEL_9;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v18 = *(_QWORD *)(a1 + 64);
  if ( v18 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; ; ++i )
  {
    v20 = *(_DWORD *)(v18 + 24);
    if ( (int)i >= (int)v20 )
      break;
    if ( i >= v20 )
      goto LABEL_39;
    v21 = *(_QWORD *)(v18 + 8LL * (int)i + 32);
    if ( v21 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v21 + 24) == v11 )
    {
      result = RootMotion_FinalIK_InteractionObject__GetWeightCurveIndex(a1, *(_DWORD *)(v21 + 16));
      if ( (_DWORD)result != -1 )
      {
        v22 = result;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) == 0 )
        {
          v23 = *(_QWORD *)(a1 + 64);
          if ( v23 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( i >= *(_DWORD *)(v23 + 24) )
            goto LABEL_39;
          v24 = *(_QWORD *)(v23 + 8LL * (int)i + 32);
          if ( v24 == 0 || a3 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          RootMotion_FinalIK_InteractionTarget__GetValue(a3, *(_DWORD *)(v24 + 24));
        }
        v25 = *(_QWORD *)(a1 + 64);
        if ( v25 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( i < *(_DWORD *)(v25 + 24) )
        {
          v26 = *(_QWORD *)(a1 + 56);
          if ( v26 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v22 < *(_DWORD *)(v26 + 24) )
          {
            v27 = *(_QWORD *)(v25 + 8LL * (int)i + 32);
            if ( v27 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            RootMotion_FinalIK_InteractionObject_Multiplier__GetValue(v27, *(_QWORD *)(v26 + 8LL * (int)v22 + 32));
            return result;
          }
        }
        goto LABEL_39;
      }
      v18 = *(_QWORD *)(a1 + 64);
    }
    if ( v18 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionObject :: public Transform get_targetsRoot()
// RVA 0x2EDC21C-0x2EDC29C
__int64 __fastcall RootMotion_FinalIK_InteractionObject__get_targetsRoot(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[426] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[426] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    JUMPOUT(0x62ED7D0);
  return *(_QWORD *)(a1 + 40);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void OpenUserManual()
// RVA 0x2EDCBD4-0x2EDCC3C
void RootMotion_FinalIK_InteractionObject__OpenUserManual()
{
  if ( (byte_6E343DF[413] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page10_html);
    byte_6E343DF[413] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void OpenScriptReference()
// RVA 0x2EDCC3C-0x2EDCCA4
void RootMotion_FinalIK_InteractionObject__OpenScriptReference()
{
  if ( (byte_6E343DF[414] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_11);
    byte_6E343DF[414] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void OpenTutorial1()
// RVA 0x2EDCCA4-0x2EDCD0C
void RootMotion_FinalIK_InteractionObject__OpenTutorial1()
{
  if ( (byte_6E343DF[415] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_r5jiZnsDH3M);
    byte_6E343DF[415] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void OpenTutorial2()
// RVA 0x2EDCD0C-0x2EDCD74
void RootMotion_FinalIK_InteractionObject__OpenTutorial2()
{
  if ( (byte_6E343DF[416] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_eP9_zycoHLk);
    byte_6E343DF[416] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void OpenTutorial3()
// RVA 0x2EDCD74-0x2EDCDDC
void RootMotion_FinalIK_InteractionObject__OpenTutorial3()
{
  if ( (byte_6E343DF[417] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_sQfB2RcT1T4_index_14_list_PL);
    byte_6E343DF[417] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void OpenTutorial4()
// RVA 0x2EDCDDC-0x2EDCE44
void RootMotion_FinalIK_InteractionObject__OpenTutorial4()
{
  if ( (byte_6E343DF[418] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v__TDZpNjt2mk_index_15_list_PL);
    byte_6E343DF[418] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void SupportGroup()
// RVA 0x2EDCE44-0x2EDCEAC
void RootMotion_FinalIK_InteractionObject__SupportGroup()
{
  if ( (byte_6E343DF[419] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[419] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void ASThread()
// RVA 0x2EDCEAC-0x2EDCF14
void RootMotion_FinalIK_InteractionObject__ASThread()
{
  if ( (byte_6E343DF[420] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[420] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionObject :: public float get_length()
// RVA 0x2EDCF14-0x2EDCF1C
float __fastcall RootMotion_FinalIK_InteractionObject__get_length(__int64 a1)
{
  return *(float *)(a1 + 80);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void set_length(float value)
// RVA 0x2EDCF1C-0x2EDCF24
__int64 __fastcall RootMotion_FinalIK_InteractionObject__set_length(__int64 result, float a2)
{
  *(float *)(result + 80) = a2;
  return result;
}


// ===== RootMotion.FinalIK.InteractionObject :: public InteractionSystem get_lastUsedInteractionSystem()
// RVA 0x2EDCF24-0x2EDCF2C
__int64 __fastcall RootMotion_FinalIK_InteractionObject__get_lastUsedInteractionSystem(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void set_lastUsedInteractionSystem(InteractionSystem value)
// RVA 0x2EDCF2C-0x2EDCF34
void __fastcall RootMotion_FinalIK_InteractionObject__set_lastUsedInteractionSystem(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.InteractionObject :: public void Initiate()
// RVA 0x2EDCF34-0x2EDD0EC
__int64 __fastcall RootMotion_FinalIK_InteractionObject__Initiate(__int64 a1)
{
  _QWORD *v1; // x21
  __int64 v3; // x8
  unsigned int v4; // w22
  unsigned int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x0
  int v16; // w0
  float v17; // s0
  __int64 v18; // x8
  int v19; // w9
  float v20; // s0
  int v21; // w11
  __int64 v22; // x12
  __int64 targetsRoot; // x0
  __int64 v24; // x0

  if ( (byte_6E343DF[421] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_InteractionTarget___);
    byte_6E343DF[421] = 1;
  }
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 != 0 )
  {
    v4 = 0;
    v1 = &M_Method_UnityEngine_Component_GetComponentsInChildren_InteractionTarget___;
    while ( 1 )
    {
      v5 = *(_DWORD *)(v3 + 24);
      if ( (int)v4 >= (int)v5 )
        goto LABEL_25;
      if ( v4 >= v5 )
        break;
      v6 = *(_QWORD *)(v3 + 8LL * (int)v4 + 32);
      if ( v6 == 0 )
        goto LABEL_24;
      v7 = *(_QWORD *)(v6 + 24);
      if ( v7 == 0 )
        goto LABEL_24;
      if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v7, 0) >= 1 )
      {
        v8 = *(_QWORD *)(a1 + 56);
        if ( v8 == 0 )
          goto LABEL_24;
        if ( v4 >= *(_DWORD *)(v8 + 24) )
          break;
        v9 = *(_QWORD *)(v8 + 8LL * (int)v4 + 32);
        if ( v9 == 0 )
          goto LABEL_24;
        v10 = *(_QWORD *)(v9 + 24);
        if ( v10 == 0 )
          goto LABEL_24;
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(v10, 0);
        v12 = *(_QWORD *)(a1 + 56);
        if ( v12 == 0 )
          goto LABEL_24;
        if ( v4 >= *(_DWORD *)(v12 + 24) )
          break;
        v13 = *(_QWORD *)(v12 + 8LL * (int)v4 + 32);
        if ( v13 == 0 )
          goto LABEL_24;
        v14 = v11;
        v15 = *(_QWORD *)(v13 + 24);
        if ( v15 == 0 )
          goto LABEL_24;
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_length)(v15, 0);
        if ( v14 == 0 )
          goto LABEL_24;
        if ( (unsigned int)(v16 - 1) >= *(_DWORD *)(v14 + 24) )
          break;
        v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v14 + 28LL * (v16 - 1) + 32, 0);
        if ( *(float *)(a1 + 80) >= v17 )
          v17 = *(float *)(a1 + 80);
        *(float *)(a1 + 80) = v17;
      }
      v3 = *(_QWORD *)(a1 + 56);
      ++v4;
      if ( v3 == 0 )
        goto LABEL_24;
    }
  }
  else
  {
    while ( 1 )
    {
      do
      {
LABEL_24:
        ((void (*)(void))unk_2D83BE0)();
LABEL_25:
        v18 = *(_QWORD *)(a1 + 72);
      }
      while ( v18 == 0 );
      v19 = *(_DWORD *)(v18 + 24);
      if ( v19 >= 1 )
        break;
LABEL_33:
      targetsRoot = RootMotion_FinalIK_InteractionObject__get_targetsRoot(a1);
      if ( targetsRoot != 0 )
      {
        *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                                 targetsRoot,
                                 *v1);
        JUMPOUT(0x2D838E4);
      }
    }
    v20 = *(float *)(a1 + 80);
    v21 = 0;
    while ( v19 != v21 )
    {
      v22 = *(_QWORD *)(v18 + 8LL * v21 + 32);
      if ( v22 == 0 )
        goto LABEL_24;
      ++v21;
      if ( v20 < *(float *)(v22 + 16) )
        v20 = *(float *)(v22 + 16);
      *(float *)(a1 + 80) = v20;
      if ( (v19 & ~(v19 >> 31)) == v21 )
        goto LABEL_33;
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_FinalIK_InteractionObject__get_lookAtTarget(v24);
}


// ===== RootMotion.FinalIK.InteractionObject :: public Transform get_lookAtTarget()
// RVA 0x2EDD0EC-0x2EDD16C
__int64 __fastcall RootMotion_FinalIK_InteractionObject__get_lookAtTarget(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[422] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[422] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    JUMPOUT(0x62ED7D0);
  return *(_QWORD *)(a1 + 32);
}


// ===== RootMotion.FinalIK.InteractionObject :: public InteractionTarget GetTarget(FullBodyBipedEffector effectorType, InteractionSystem interactionSystem)
// RVA 0x2EDD16C-0x2EDD270
__int64 __fastcall RootMotion_FinalIK_InteractionObject__GetTarget(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  int v9; // w8
  int v10; // w10
  __int64 v11; // x21
  int v12; // w8
  unsigned int v13; // w23
  __int64 v14; // x0
  __int64 v16; // x0

  if ( a3 == 0 )
    goto LABEL_21;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(a3, 0);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v6, 0);
  v8 = *(_QWORD *)(a1 + 96);
  if ( (v7 & 1) == 0 )
  {
    if ( v8 != 0 )
    {
      v12 = *(_DWORD *)(v8 + 24);
      if ( v12 >= 1 )
      {
        v13 = 0;
        while ( v13 < v12 )
        {
          v11 = *(_QWORD *)(v8 + 8LL * (int)v13 + 32);
          if ( v11 == 0 )
            goto LABEL_21;
          if ( *(_DWORD *)(v11 + 32) == a2 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(a3, 0);
            v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__CompareTag)(v11, v14, 0);
            if ( (v7 & 1) != 0 )
              return v11;
          }
          v12 = *(_DWORD *)(v8 + 24);
          if ( (int)++v13 >= v12 )
            return 0;
        }
        goto LABEL_22;
      }
      return 0;
    }
LABEL_21:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
    return RootMotion_FinalIK_InteractionObject__GetTargets(v16);
  }
  if ( v8 == 0 )
    goto LABEL_21;
  v9 = *(_DWORD *)(v8 + 24);
  if ( v9 >= 1 )
  {
    v10 = 0;
    while ( v9 != v10 )
    {
      v11 = *(_QWORD *)(v8 + 8LL * v10 + 32);
      if ( v11 == 0 )
        goto LABEL_21;
      if ( *(_DWORD *)(v11 + 32) == a2 )
        return v11;
      if ( (v9 & ~(v9 >> 31)) == ++v10 )
        return 0;
    }
    goto LABEL_22;
  }
  return 0;
}


// ===== RootMotion.FinalIK.InteractionObject :: public InteractionTarget[] GetTargets()
// RVA 0x2EDD270-0x2EDD278
__int64 __fastcall RootMotion_FinalIK_InteractionObject__GetTargets(__int64 a1)
{
  return *(_QWORD *)(a1 + 96);
}


// ===== RootMotion.FinalIK.InteractionObject :: private Transform GetTarget(FullBodyBipedEffector effectorType)
// RVA 0x2EDD278-0x2EDD2E0
float __fastcall RootMotion_FinalIK_InteractionObject__GetTarget_1(__int64 a1, int a2)
{
  __int64 v2; // x9
  int v3; // w10
  int v4; // w12
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x1

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 < 1 )
UnityEngine_Component$$get_transform:
      JUMPOUT(0x62ED7D0);
    v4 = 0;
    while ( v3 != v4 )
    {
      v5 = *(_QWORD *)(v2 + 8LL * v4 + 32);
      if ( v5 == 0 )
        goto LABEL_9;
      if ( *(_DWORD *)(v5 + 32) != a2 && (v3 & ~(v3 >> 31)) != ++v4 )
        continue;
      goto UnityEngine_Component$$get_transform;
    }
  }
  else
  {
LABEL_9:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_FinalIK_InteractionTarget__GetValue(v6, v7);
}


// ===== RootMotion.FinalIK.InteractionObject :: private void Apply(IKSolverFullBodyBiped solver, FullBodyBipedEffector effector, InteractionObject.WeightCurve.Type type, float value, float weight)
// RVA 0x2EDD360-0x2EDD900
float32x2_t *__fastcall RootMotion_FinalIK_InteractionObject__Apply_0(
        float32x2_t *result,
        __int64 a2,
        int a3,
        int a4,
        float a5,
        float a6)
{
  float32x2_t *v9; // x21
  unsigned __int64 v10; // x22
  unsigned __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x21
  unsigned __int64 v14; // x8
  float v15; // s0
  __int64 Effector; // x21
  float v17; // s0
  __int64 v18; // x21
  float v19; // s0
  __int64 v20; // x21
  float v21; // s0
  unsigned __int64 v22; // x22
  unsigned __int64 v23; // x0
  __int64 Chain_0; // x21
  float v25; // s0
  unsigned __int64 v26; // x22
  unsigned __int64 v27; // x0
  __int64 v28; // x21
  float v29; // s0
  long double v30; // q4
  long double v31; // q5
  long double v32; // q6
  float v33; // s8
  float v34; // s1
  float v35; // s9
  float v36; // s2
  float v37; // s10
  float v38; // s3
  float v39; // s11
  _DWORD *v40; // x8
  float v41; // s1
  float v42; // s2
  float v43; // s3
  _DWORD *v44; // x8
  float v45; // s1
  float v46; // s2
  float v47; // s3
  _DWORD *v48; // x8
  long double v49; // q0
  float v50; // s2
  unsigned int v51; // s1
  float v52; // s8
  float v53; // s1
  __int64 v54; // x0
  __int64 v55; // x1
  unsigned int v56; // [xsp+0h] [xbp+0h]
  unsigned int v57; // [xsp+10h] [xbp+10h]

  v9 = result;
  if ( (byte_6E343DF[427] & 1) == 0 )
  {
    result = (float32x2_t *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[427] = 1;
  }
  if ( a4 > 4 )
  {
    if ( a4 > 7 )
    {
      switch ( a4 )
      {
        case 8:
          if ( a2 == 0 )
            goto LABEL_102;
          Chain_0 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
          result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
          if ( result == nullptr || Chain_0 == 0 )
            goto LABEL_102;
          v25 = 1.0;
          if ( a6 <= 1.0 )
            v25 = a6;
          if ( a6 < 0.0 )
            v25 = 0.0;
          *(float *)(Chain_0 + 24) = result[3].n64_f32[0] + (float)(v25 * (float)(a5 - result[3].n64_f32[0]));
          break;
        case 9:
          if ( a2 == 0 )
            goto LABEL_102;
          v28 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
          result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
          if ( result == nullptr || v28 == 0 )
            goto LABEL_102;
          v29 = 1.0;
          if ( a6 <= 1.0 )
            v29 = a6;
          if ( a6 < 0.0 )
            v29 = 0.0;
          *(float *)(v28 + 28) = result[3].n64_f32[1] + (float)(v29 * (float)(a5 - result[3].n64_f32[1]));
          break;
        case 11:
          if ( a2 == 0 )
            goto LABEL_102;
          v12 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
          if ( v12 == 0 )
            goto LABEL_102;
          v13 = *(_QWORD *)(v12 + 72);
          result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
          if ( result == nullptr )
            goto LABEL_102;
          v14 = result[9].n64_u64[0];
          if ( v14 == 0 || v13 == 0 )
            goto LABEL_102;
          v15 = 1.0;
          if ( a6 <= 1.0 )
            v15 = a6;
          if ( a6 < 0.0 )
            v15 = 0.0;
          *(float *)(v13 + 76) = *(float *)(v14 + 76) + (float)(v15 * (float)(a5 - *(float *)(v14 + 76)));
          break;
        default:
          break;
      }
      return result;
    }
    if ( a4 == 5 )
    {
      if ( a2 == 0 )
        goto LABEL_102;
      v20 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
      result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
      if ( result == nullptr || v20 == 0 )
        goto LABEL_102;
      v21 = 1.0;
      if ( a6 <= 1.0 )
        v21 = a6;
      if ( a6 < 0.0 )
        v21 = 0.0;
      *(float *)(v20 + 20) = result[2].n64_f32[1] + (float)(v21 * (float)(a5 - result[2].n64_f32[1]));
      return result;
    }
    if ( a4 != 6 )
      return result;
    if ( a2 == 0 )
      goto LABEL_102;
    v18 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
    result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(a2, a3);
    if ( result == nullptr )
      goto LABEL_102;
  }
  else
  {
    if ( a4 > 1 )
    {
      if ( a4 == 2 )
      {
        v22 = v9[6].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0)
            & 1) != 0 )
        {
          v23 = v9[6].n64_u64[0];
          if ( v23 == 0 )
            goto LABEL_102;
        }
        else
        {
          if ( a2 == 0 )
            goto LABEL_102;
          v23 = *(_QWORD *)(a2 + 80);
          if ( v23 == 0 )
            goto LABEL_102;
        }
        v33 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
        v35 = v34;
        v37 = v36;
        v39 = v38;
        if ( unk_6E343DE == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343DE = 1;
        }
        v40 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        LODWORD(v30) = v40[15];
        LODWORD(v31) = v40[16];
        LODWORD(v32) = v40[17];
      }
      else if ( a4 == 3 )
      {
        v26 = v9[6].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0)
            & 1) != 0 )
        {
          v27 = v9[6].n64_u64[0];
          if ( v27 == 0 )
            goto LABEL_102;
        }
        else
        {
          if ( a2 == 0 )
            goto LABEL_102;
          v27 = *(_QWORD *)(a2 + 80);
          if ( v27 == 0 )
            goto LABEL_102;
        }
        v33 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v27, 0);
        v35 = v45;
        v37 = v46;
        v39 = v47;
        if ( byte_6E343DF[7] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[7] = 1;
        }
        v48 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        LODWORD(v30) = v48[6];
        LODWORD(v31) = v48[7];
        LODWORD(v32) = v48[8];
      }
      else
      {
        v10 = v9[6].n64_u64[0];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0)
            & 1) != 0 )
        {
          v11 = v9[6].n64_u64[0];
          if ( v11 == 0 )
            goto LABEL_102;
        }
        else
        {
          if ( a2 == 0 )
            goto LABEL_102;
          v11 = *(_QWORD *)(a2 + 80);
          if ( v11 == 0 )
            goto LABEL_102;
        }
        v33 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
        v35 = v41;
        v37 = v42;
        v39 = v43;
        if ( byte_6E343DF[6] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[6] = 1;
        }
        v44 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        LODWORD(v30) = v44[18];
        LODWORD(v31) = v44[19];
        LODWORD(v32) = v44[20];
      }
      v49 = ((long double (__fastcall *)(_QWORD, float, float, float, float, long double, long double, long double))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              v33,
              v35,
              v37,
              v39,
              v30,
              v31,
              v32);
      v56 = v51;
      v57 = LODWORD(v49);
      if ( a2 == 0 )
        goto LABEL_102;
      v52 = v50;
      result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, a3);
      if ( result == nullptr )
        goto LABEL_102;
      v53 = (float)((float)(v52 * a5) * a6) + result[6].n64_f32[0];
      result[5].n64_u64[0] = vadd_f32(vmul_n_f32(vmul_n_f32((float32x2_t)__PAIR64__(v56, v57), a5), a6), result[5]).n64_u64[0];
      result[6].n64_f32[0] = v53;
      return result;
    }
    if ( a4 != 0 )
    {
      if ( a4 == 1 )
      {
        if ( a2 == 0 )
          goto LABEL_102;
        Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, a3);
        result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, a3);
        if ( result == nullptr || Effector == 0 )
          goto LABEL_102;
        v17 = 1.0;
        if ( a6 <= 1.0 )
          v17 = a6;
        if ( a6 < 0.0 )
          v17 = 0.0;
        *(float *)(Effector + 36) = result[4].n64_f32[1] + (float)(v17 * (float)(a5 - result[4].n64_f32[1]));
      }
      return result;
    }
    if ( a2 == 0 )
      goto LABEL_102;
    v18 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, a3);
    result = (float32x2_t *)RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, a3);
    if ( result == nullptr )
      goto LABEL_102;
  }
  if ( v18 == 0 )
  {
LABEL_102:
    v54 = ((__int64 (*)(void))unk_2D83BE0)();
    return (float32x2_t *)RootMotion_FinalIK_InteractionObject__GetWeightCurveIndex(v54, v55);
  }
  v19 = 1.0;
  if ( a6 <= 1.0 )
    v19 = a6;
  if ( a6 < 0.0 )
    v19 = 0.0;
  *(float *)(v18 + 32) = result[4].n64_f32[0] + (float)(v19 * (float)(a5 - result[4].n64_f32[0]));
  return result;
}


// ===== RootMotion.FinalIK.InteractionObject :: private int GetWeightCurveIndex(InteractionObject.WeightCurve.Type weightCurveType)
// RVA 0x2EDD900-0x2EDD960
__int64 __fastcall RootMotion_FinalIK_InteractionObject__GetWeightCurveIndex(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  __int64 result; // x0
  __int64 v5; // x11

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == 0 )
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_11;
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    result = 0;
    while ( v3 != (_DWORD)result )
    {
      v5 = *(_QWORD *)(v2 + 8LL * (int)result + 32);
      if ( v5 == 0 )
        goto LABEL_10;
      if ( *(_DWORD *)(v5 + 16) == a2 )
        return result;
      result = (unsigned int)(result + 1);
      if ( (v3 & ~(v3 >> 31)) == (_DWORD)result )
        return 0xFFFFFFFFLL;
    }
LABEL_11:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x2EDD960);
  }
  return 0xFFFFFFFFLL;
}


// ===== RootMotion.FinalIK.InteractionObject :: private void Start()
// RVA 0x2EDD990-0x2EDD994
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_InteractionObject__Start(__int64 a1)
{
  return RootMotion_FinalIK_InteractionObject__Initiate(a1);
}


// ===== RootMotion.FinalIK.InteractionObject :: private int GetMultiplierIndex(InteractionObject.WeightCurve.Type weightCurveType)
// RVA 0x2EDD994-0x2EDD9F4
__int64 __fastcall RootMotion_FinalIK_InteractionObject__GetMultiplierIndex(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  __int64 result; // x0
  __int64 v5; // x11
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == 0 )
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_InteractionObject___ctor(v6);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    result = 0;
    while ( v3 != (_DWORD)result )
    {
      v5 = *(_QWORD *)(v2 + 8LL * (int)result + 32);
      if ( v5 == 0 )
        goto LABEL_10;
      if ( *(_DWORD *)(v5 + 24) == a2 )
        return result;
      result = (unsigned int)(result + 1);
      if ( (v3 & ~(v3 >> 31)) == (_DWORD)result )
        return 0xFFFFFFFFLL;
    }
    goto LABEL_11;
  }
  return 0xFFFFFFFFLL;
}


// ===== RootMotion.FinalIK.InteractionObject :: public void .ctor()
// RVA 0x2EDD9F4-0x2EDDA58
void __fastcall RootMotion_FinalIK_InteractionObject___ctor(__int64 a1)
{
  if ( (byte_6E343DF[428] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_InteractionTarget___TypeInfo);
    byte_6E343DF[428] = 1;
  }
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_InteractionTarget___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  JUMPOUT(0x62F49EC);
}


// ===== InteractionObject.InteractionEvent :: public void Activate(Transform t)
// RVA 0x2EDC158-0x2EDC21C
__int64 __fastcall RootMotion_FinalIK_InteractionObject_InteractionEvent__Activate(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v6; // x21
  int v7; // w8
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x20
  int v11; // w8
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0

  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 == 0 )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v3, 0);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 == 0 )
    goto LABEL_15;
  v7 = *(_DWORD *)(v6 + 24);
  if ( v7 >= 1 )
  {
    v8 = 0;
    while ( (unsigned int)v8 < v7 )
    {
      v9 = *(_QWORD *)(v6 + 32 + 8 * v8);
      if ( v9 == 0 )
        goto LABEL_15;
      result = RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate(v9, *(unsigned __int8 *)(a1 + 21));
      v7 = *(_DWORD *)(v6 + 24);
      if ( (int)++v8 >= v7 )
        goto LABEL_8;
    }
    goto LABEL_16;
  }
LABEL_8:
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 == 0 )
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_InteractionObject__get_targetsRoot(v14);
  }
  v11 = *(_DWORD *)(v10 + 24);
  if ( v11 >= 1 )
  {
    v12 = 0;
    while ( (unsigned int)v12 < v11 )
    {
      v13 = *(_QWORD *)(v10 + 32 + 8 * v12);
      if ( v13 == 0 )
        goto LABEL_15;
      result = RootMotion_FinalIK_InteractionObject_Message__Send(v13, a2);
      v11 = *(_DWORD *)(v10 + 24);
      if ( (int)++v12 >= v11 )
        return result;
    }
    goto LABEL_16;
  }
  return result;
}


// ===== InteractionObject.WeightCurve :: public float GetValue(float timer)
// RVA 0x2EDD348-0x2EDD360
float32x2_t *__fastcall RootMotion_FinalIK_InteractionObject_WeightCurve__GetValue(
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
  float32x2_t *v10; // x0
  __int64 v11; // x1
  int v12; // w2
  int v13; // w3
  float v14; // s0
  float v15; // s1

  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x62A00DC);
  *(&a9 - 2) = v9;
  v10 = (float32x2_t *)((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_InteractionObject__Apply_0(v10, v11, v12, v13, v14, v15);
}


// ===== InteractionObject.Multiplier :: public float GetValue(InteractionObject.WeightCurve weightCurve, float timer)
// RVA 0x2EDD960-0x2EDD990
void __fastcall RootMotion_FinalIK_InteractionObject_Multiplier__GetValue(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( a2 != 0 && (v2 = *(_QWORD *)(a2 + 24)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__Evaluate)(v2, 0);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_InteractionObject__Start(v3);
  }
}


// ===== InteractionObject.AnimatorEvent :: public void Activate(bool pickUp)
// RVA 0x2EDDA58-0x2EDDB34
__int64 __fastcall RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (byte_6E343DF[430] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[430] = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 16);
      if ( v5 == 0 )
      {
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return RootMotion_FinalIK_InteractionObject_Message__Send(v8, v9);
      }
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__set_applyRootMotion)(v5, 0, 0);
    }
    RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate_0(a1, *(_QWORD *)(a1 + 16));
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
    return RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate_1(a1, *(_QWORD *)(a1 + 24));
  return result;
}


// ===== InteractionObject.Message :: public void Send(Transform t)
// RVA 0x2EDDB34-0x2EDDC20
__int64 __fastcall RootMotion_FinalIK_InteractionObject_Message__Send(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E343DF[429] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[429] = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
               *(_QWORD *)(a1 + 16),
               **(_QWORD **)(unk_6E4F698 + 184LL),
               0);
    if ( (result & 1) == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                 *(_QWORD *)(a1 + 16),
                 StringLiteral_,
                 0);
      if ( (result & 1) == 0 )
      {
        if ( *(_QWORD *)(a1 + 24) != 0 )
          JUMPOUT(0x62F152C);
        v4 = ((__int64 (*)(void))unk_2D83BE0)();
        return RootMotion_FinalIK_InteractionObject_InteractionEvent___ctor(v4);
      }
    }
  }
  return result;
}


// ===== InteractionObject.InteractionEvent :: public void .ctor()
// RVA 0x2EDDC20-0x2EDDC28
void RootMotion_FinalIK_InteractionObject_InteractionEvent___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== InteractionObject.Message :: public void .ctor()
// RVA 0x2EDDC28-0x2EDDC30
void RootMotion_FinalIK_InteractionObject_Message___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== InteractionObject.AnimatorEvent :: private void Activate(Animator animator)
// RVA 0x2EDDC30-0x2EDDCF0
__int64 __fastcall RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate_0(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (byte_6E343DF[431] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[431] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
             *(_QWORD *)(a1 + 32),
             StringLiteral_,
             0);
  if ( (result & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 48) != 0 )
    {
      if ( a2 != 0 )
        JUMPOUT(0x6290F24);
    }
    else if ( a2 != 0 )
    {
      JUMPOUT(0x6290FC8);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate_1(v5, v6);
  }
  return result;
}


// ===== InteractionObject.AnimatorEvent :: private void Activate(Animation animation)
// RVA 0x2EDDCF0-0x2EDDDC8
__int64 __fastcall RootMotion_FinalIK_InteractionObject_AnimatorEvent__Activate_1(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E343DF[432] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[432] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
             *(_QWORD *)(a1 + 32),
             StringLiteral_,
             0);
  if ( (result & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 48) != 0 )
    {
      if ( a2 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animation__get_Item)(
               a2,
               *(_QWORD *)(a1 + 32),
               0);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AnimationState__set_normalizedTime)(v5, 0, 0.0);
          goto LABEL_9;
        }
      }
    }
    else if ( a2 != 0 )
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animation__get_Item)(
             a2,
             *(_QWORD *)(a1 + 32),
             0);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AnimationState__set_layer)(
          v6,
          *(unsigned int *)(a1 + 44),
          0);
        JUMPOUT(0x628DC28);
      }
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionObject_AnimatorEvent___ctor(v7);
  }
  return result;
}


// ===== InteractionObject.AnimatorEvent :: public void .ctor()
// RVA 0x2EDDDC8-0x2EDDDDC
void __fastcall RootMotion_FinalIK_InteractionObject_AnimatorEvent___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1050253722;
  JUMPOUT(0x5238978);
}


// ===== InteractionObject.WeightCurve :: public void .ctor()
// RVA 0x2EDDDDC-0x2EDDDE4
void RootMotion_FinalIK_InteractionObject_WeightCurve___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== InteractionObject.Multiplier :: public void .ctor()
// RVA 0x2EDDDE4-0x2EDDDF4
void __fastcall RootMotion_FinalIK_InteractionObject_Multiplier___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1065353216;
  JUMPOUT(0x5238978);
}


