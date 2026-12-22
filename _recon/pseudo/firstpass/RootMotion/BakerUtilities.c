// ===== RootMotion.BakerUtilities :: public static void ReduceKeyframes(AnimationCurve curve, float maxError)
// RVA 0x2E84330-0x2E84368
__int64 __fastcall RootMotion_BakerUtilities__ReduceKeyframes(__int64 result, float a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0

  if ( a2 > 0.0 )
  {
    v2 = result;
    v3 = ((__int64 (*)(void))RootMotion_BakerUtilities__GetReducedKeyframes)();
    if ( v2 != 0 )
      JUMPOUT(0x62A02D4);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return RootMotion_BakerUtilities__GetReducedKeyframes(v4);
  }
  return result;
}


// ===== RootMotion.BakerUtilities :: public static Keyframe[] GetReducedKeyframes(AnimationCurve curve, float maxError)
// RVA 0x2E84368-0x2E84708
// local variable allocation has failed, the output may be wrong!
__int64 RootMotion_BakerUtilities__GetReducedKeyframes(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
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
  __int64 v19; // x0
  int v20; // w26
  int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  unsigned __int64 v25; // x23
  unsigned int v26; // w28
  __int64 v27; // x22
  float v28; // s0
  float v29; // s9
  float v30; // s0
  float v31; // s10
  float v32; // s0
  float v33; // s11
  long double v34; // q0
  void *vr_top; // x10
  __int128 v36; // q0
  __int64 v37; // x22
  __int64 v38; // x28
  float v39; // s0
  float v40; // s9
  float v41; // s0
  float v42; // s10
  float v43; // s0
  float v44; // s11
  float v45; // s0
  float v46; // s12
  float v47; // s0
  float v48; // s13
  float v49; // s0
  float v50; // s14
  float v51; // s0
  float v52; // s15
  float v53; // s0
  float v54; // s12
  float v55; // s9
  float v56; // s10
  float v57; // s11
  float v58; // s11
  float v59; // s9
  float v60; // s0
  bool v62; // w8
  __int64 v64; // x0
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF

  v17 = 115556352;
  if ( (unk_6E343CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    unk_6E343CF = 1;
  }
  if ( a1 != 0 && (v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(a1, 0)) != 0 )
  {
    v17 = v19;
    v20 = 1;
    while ( 1 )
    {
      v21 = *(_DWORD *)(v17 + 24);
      if ( v21 < 3 || v20 >= v21 - 1 )
        break;
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_UnityEngine_Keyframe___TypeInfo);
      v23 = *(_QWORD *)(v17 + 24);
      v24 = v22;
      if ( (int)v23 >= 1 )
      {
        v25 = 0;
        v26 = 0;
        v27 = v17 + 32;
        do
        {
          if ( v20 != v25 )
          {
            if ( v25 >= (unsigned int)v23 )
              goto LABEL_40;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v27, 0);
            if ( v25 >= *(unsigned int *)(v17 + 24) )
              goto LABEL_40;
            v29 = v28;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v27, 0);
            if ( v25 >= *(unsigned int *)(v17 + 24) )
              goto LABEL_40;
            v31 = v30;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_inTangent)(v27, 0);
            if ( v25 >= *(unsigned int *)(v17 + 24) )
              goto LABEL_40;
            v33 = v32;
            v34 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_outTangent)(v27, 0);
            va_start(va, a16);
            ((void (__fastcall *)(__va_list_tag *, _QWORD, float, float, float, float))UnityEngine_Keyframe___ctor_0)(
              va,
              0,
              v29,
              v31,
              v33,
              *(float *)&v34);
            if ( v24 == 0 )
              goto LABEL_38;
            if ( v26 >= *(_DWORD *)(v24 + 24) )
              goto LABEL_40;
            v23 = v24 + 28LL * (int)v26;
            vr_top = va[0].__vr_top;
            v36 = *(_OWORD *)&va[0].__stack;
            ++v26;
            *(_DWORD *)(v23 + 56) = va[0].__gr_offs;
            *(_QWORD *)(v23 + 48) = vr_top;
            *(_OWORD *)(v23 + 32) = v36;
            LODWORD(v23) = *(_DWORD *)(v17 + 24);
          }
          ++v25;
          v27 += 28;
        }
        while ( (__int64)v25 < (int)v23 );
      }
      v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve___ctor_0)(v37, 0);
      if ( v37 == 0 )
        goto LABEL_38;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve__set_keys)(v37, v24, 0);
      if ( (unsigned int)v20 >= *(_DWORD *)(v17 + 24) )
        goto LABEL_40;
      v38 = v17 + 32;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v17 + 32 + 28LL * v20, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__Evaluate)(v37, 0);
      if ( (unsigned int)v20 >= *(_DWORD *)(v17 + 24) )
        goto LABEL_40;
      v40 = v39;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(v17 + 32 + 28LL * v20, 0);
      if ( (unsigned int)v20 >= *(_DWORD *)(v17 + 24) )
        goto LABEL_40;
      v42 = v41;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v17 + 32 + 28LL * v20, 0);
      if ( (unsigned int)(v20 - 1) >= *(_DWORD *)(v17 + 24) )
        goto LABEL_40;
      v44 = v43;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v38 + 28LL * (v20 - 1), 0);
      if ( (unsigned int)v20 >= *(_DWORD *)(v17 + 24)
        || (v46 = v45,
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v17 + 32 + 28LL * v20, 0),
            (unsigned int)v20 >= *(_DWORD *)(v17 + 24))
        || (v48 = v47,
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v17 + 32 + 28LL * v20, 0),
            (unsigned int)(v20 + 1) >= *(_DWORD *)(v17 + 24))
        || (v50 = v49,
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(v38 + 28LL * (v20 + 1), 0),
            (unsigned int)v20 >= *(_DWORD *)(v17 + 24)) )
      {
LABEL_40:
        v64 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_BakerUtilities__SetLoopFrame(v64);
      }
      v52 = v51;
      v53 = v46 - v48;
      v54 = vabds_f32(v40, v42);
      v55 = v44 + (float)(v53 * 0.5);
      v56 = v50
          + (float)((float)(v52
                          - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_time)(
                              v17 + 32 + 28LL * v20,
                              0))
                  * 0.5);
      v57 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v37, 0, v55);
      v58 = vabds_f32(
              v57,
              ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(a1, 0, v55));
      v59 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v37, 0, v56);
      v60 = vabds_f32(
              v59,
              ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(a1, 0, v56));
      v62 = v58 < a2 && v54 < a2;
      if ( v62 && v60 < a2 )
        v17 = v24;
      else
        ++v20;
      if ( v17 == 0 )
        goto LABEL_38;
    }
  }
  else
  {
LABEL_38:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v17;
}


// ===== RootMotion.BakerUtilities :: public static void SetLoopFrame(float time, AnimationCurve curve)
// RVA 0x2E84708-0x2E848A4
__int64 __fastcall RootMotion_BakerUtilities__SetLoopFrame(__int64 a1, float a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  float v5; // s0
  float v6; // s9
  float v7; // s0
  float v8; // s9
  float v9; // s0
  float v10; // s9
  float v11; // s0
  float v12; // s9
  __int64 v13; // x0

  if ( a1 != 0 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AnimationCurve__get_keys)(a1, 0);
    if ( a1 != 0 )
    {
      v3 = a1;
      if ( *(_DWORD *)(a1 + 24) != 0 )
      {
        v4 = a1 + 32;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_value)(a1 + 32, 0);
        if ( *(_DWORD *)(v3 + 24) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__set_value)(
            v4 + 28LL * (*(_DWORD *)(v3 + 24) - 1),
            0);
          if ( *(_DWORD *)(v3 + 24) != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_inTangent)(v3 + 32, 0);
            if ( *(_DWORD *)(v3 + 24) != 0 )
            {
              v6 = v5;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_inTangent)(
                v4 + 28LL * (*(_DWORD *)(v3 + 24) - 1),
                0);
              if ( *(_DWORD *)(v3 + 24) != 0 )
              {
                v8 = v6 + (float)((float)(v7 - v6) * 0.5);
                ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_inTangent)(v3 + 32, 0, v8);
                if ( *(_DWORD *)(v3 + 24) != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_inTangent)(
                    v4 + 28LL * (*(_DWORD *)(v3 + 24) - 1),
                    0,
                    v8);
                  if ( *(_DWORD *)(v3 + 24) != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_outTangent)(v3 + 32, 0);
                    if ( *(_DWORD *)(v3 + 24) != 0 )
                    {
                      v10 = v9;
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Keyframe__get_outTangent)(
                        v4 + 28LL * (*(_DWORD *)(v3 + 24) - 1),
                        0);
                      if ( *(_DWORD *)(v3 + 24) != 0 )
                      {
                        v12 = v10 + (float)((float)(v11 - v10) * 0.5);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_outTangent)(
                          v3 + 32,
                          0,
                          v12);
                        if ( *(_DWORD *)(v3 + 24) != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_outTangent)(
                            v4 + 28LL * (*(_DWORD *)(v3 + 24) - 1),
                            0,
                            v12);
                          if ( *(_DWORD *)(v3 + 24) != 0 )
                          {
                            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Keyframe__set_time)(
                              v4 + 28LL * (*(_DWORD *)(v3 + 24) - 1),
                              0,
                              a2);
                            JUMPOUT(0x62A02D4);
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
      a1 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return RootMotion_BakerUtilities__SetTangentMode(v13);
}


// ===== RootMotion.BakerUtilities :: public static void SetTangentMode(AnimationCurve curve)
// RVA 0x2E848A4-0x2E848A8
void RootMotion_BakerUtilities__SetTangentMode()
{
  ;
}


// ===== RootMotion.BakerUtilities :: public static Quaternion EnsureQuaternionContinuity(Quaternion lastQ, Quaternion q)
// RVA 0x2E848A8-0x2E84A30
void __fastcall RootMotion_BakerUtilities__EnsureQuaternionContinuity(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v12; // s0
  float v13; // s1
  float v14; // s3
  float v15; // s4
  float v16; // s5
  float v17; // s6
  float v18; // s1
  float v19; // s8
  float v20; // s3
  float v21; // s2
  float v22; // s10
  float v23; // [xsp+8h] [xbp+8h]
  float v24; // [xsp+Ch] [xbp+Ch]

  v12 = (float)(a4 * (float)(a4 + (float)((float)(a8 - a4) * 0.5)))
      + (float)((float)(a3 * (float)(a3 + (float)((float)(a7 - a3) * 0.5)))
              + (float)((float)(a1 * (float)(a1 + (float)((float)(a5 - a1) * 0.5)))
                      + (float)(a2 * (float)(a2 + (float)((float)(a6 - a2) * 0.5)))));
  v13 = (float)-a5 - a1;
  v14 = (float)-a6 - a2;
  v15 = (float)-a7 - a3;
  v16 = (float)-a8 - a4;
  v17 = 1.0;
  v18 = a1 + (float)(v13 * 0.5);
  v19 = a2 + (float)(v14 * 0.5);
  v20 = a3 + (float)(v15 * 0.5);
  v21 = a4 + (float)(v16 * 0.5);
  if ( fminf(fabsf(v12), 1.0) <= 1.0 )
  {
    v22 = a4 + (float)(v16 * 0.5);
    v23 = v20;
    v24 = v18;
    ((void (*)(void))acosf)();
    v21 = v22;
    v17 = 1.0;
    v20 = v23;
    v18 = v24;
  }
  if ( fminf(
         fabsf((float)(a4 * v21) + (float)((float)(a3 * v20) + (float)((float)(a1 * v18) + (float)(a2 * v19)))),
         v17) <= 1.0 )
    ((void (*)(void))acosf)();
}


