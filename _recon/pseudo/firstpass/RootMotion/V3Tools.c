// ===== RootMotion.V3Tools :: public static float GetYaw(Vector3 forward)
// RVA 0x2E92930-0x2E92994
float __fastcall RootMotion_V3Tools__GetYaw(
        float a1,
        double a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x30
  float result; // s0

  result = 0.0;
  if ( (a1 != 0.0 || a3 != 0.0) && fabs(a1) != INFINITY && fabs(a3) != INFINITY )
  {
    *(&a12 - 2) = v12;
    return ((float (__fastcall *)(float, float))atan2f)(a1, a3) * 57.296;
  }
  return result;
}


// ===== RootMotion.V3Tools :: public static float GetPitch(Vector3 forward)
// RVA 0x2E92994-0x2E92A68
float __fastcall RootMotion_V3Tools__GetPitch(long double a1, float a2, float a3)
{
  float v5; // s10
  float v6; // s0

  v5 = *(float *)&a1;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = sqrtf((float)(a3 * a3) + (float)((float)(v5 * v5) + (float)(a2 * a2)));
  if ( v6 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    LODWORD(a1) = *(_DWORD *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL);
  }
  else
  {
    *(float *)&a1 = a2 / v6;
  }
  return ((float (__fastcall *)(long double))asinf)(a1) * -57.296;
}


// ===== RootMotion.V3Tools :: public static float GetBank(Vector3 forward, Vector3 up)
// RVA 0x2E92A68-0x2E92B40
void __fastcall RootMotion_V3Tools__GetBank(float a1, float a2, float a3)
{
  long double v6; // q0
  float v7; // s2

  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL),
    a1,
    a2,
    a3);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v6 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  ((void (__fastcall *)(long double, float))atan2f)(v6, v7);
}


// ===== RootMotion.V3Tools :: public static float GetYaw(Vector3 spaceForward, Vector3 spaceUp, Vector3 forward)
// RVA 0x2E92B40-0x2E92BDC
void RootMotion_V3Tools__GetYaw_0()
{
  float v0; // s1
  float v1; // s2

  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation)(0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v0 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  if ( (v0 != 0.0 || v1 != 0.0) && fabs(v0) != INFINITY && fabs(v1) != INFINITY )
    ((void (__fastcall *)(float, float))atan2f)(v0, v1);
}


// ===== RootMotion.V3Tools :: public static float GetPitch(Vector3 spaceForward, Vector3 spaceUp, Vector3 forward)
// RVA 0x2E92BDC-0x2E92CBC
float __fastcall RootMotion_V3Tools__GetPitch_0(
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        float a24)
{
  float v16; // s1
  float v17; // s11

  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation)(0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v17 = v16;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( sqrtf(
         (float)(a24 * a24)
       + (float)((float)(*(float *)&a23 * *(float *)&a23) + (float)(*((float *)&a23 + 1) * *((float *)&a23 + 1)))) <= 0.00001
    && byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return ((float (__fastcall *)(float))asinf)(v17) * -57.296;
}


// ===== RootMotion.V3Tools :: public static float GetBank(Vector3 spaceForward, Vector3 spaceUp, Vector3 forward, Vector3 up)
// RVA 0x2E92CBC-0x2E92DEC
float __fastcall RootMotion_V3Tools__GetBank_0(
        long double a1,
        long double a2,
        long double a3,
        long double a4,
        float a5,
        float a6,
        double a7,
        double a8,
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
        __int64 a31,
        float a32)
{
  float v30; // s10
  float v31; // s12
  float v32; // s1
  float v33; // s13
  float v34; // s2
  float v35; // s8
  float v36; // s3
  float v37; // s9
  long double v38; // q0
  float v39; // s11
  float v40; // s1
  float v41; // s14
  float v42; // s2
  float v43; // s15
  long double v44; // q0
  float v45; // s2
  float v46; // s0
  float v47; // s1

  v30 = *(float *)&a4;
  ((void (__fastcall *)(_QWORD, long double, long double, long double, long double))UnityEngine_Quaternion__LookRotation)(
    0,
    a1,
    a2,
    a3,
    a4);
  v31 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v33 = v32;
  v35 = v34;
  v37 = v36;
  v38 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v39 = *(float *)&v38;
  v41 = v40;
  v43 = v42;
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v31,
    v33,
    v35,
    v37,
    *(float *)&a31,
    *((float *)&a31 + 1),
    a32);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    v30,
    a5,
    a6,
    v39,
    v41,
    v43);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v44 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v46 = ((float (__fastcall *)(long double, float))atan2f)(v44, v45) * 57.296;
  v47 = 180.0;
  if ( v46 <= 180.0 )
    v47 = v46;
  if ( v46 >= -180.0 )
    return v47;
  else
    return -180.0;
}


// ===== RootMotion.V3Tools :: public static Vector3 Lerp(Vector3 fromVector, Vector3 toVector, float weight)
// RVA 0x2E92DEC-0x2E92E48
float __fastcall RootMotion_V3Tools__Lerp(float result, double a2, double a3, float a4, double a5, double a6, float a7)
{
  float v7; // s7
  float v8; // s3
  float v9; // s6

  if ( a7 > 0.0 )
  {
    v7 = 1.0;
    if ( a7 >= 1.0 )
    {
      return a4;
    }
    else
    {
      if ( a7 <= 1.0 )
        v7 = a7;
      v8 = a4 - result;
      if ( a7 >= 0.0 )
        v9 = v7;
      else
        v9 = 0.0;
      return result + (float)(v8 * v9);
    }
  }
  return result;
}


// ===== RootMotion.V3Tools :: public static Vector3 Slerp(Vector3 fromVector, Vector3 toVector, float weight)
// RVA 0x2E92E48-0x2E92E80
float __fastcall RootMotion_V3Tools__Slerp(
        double a1,
        double a2,
        double a3,
        float a4,
        double a5,
        double a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x30
  float result; // s0

  if ( a7 > 0.0 )
  {
    if ( a7 >= 1.0 )
    {
      return a4;
    }
    else
    {
      *(&a16 - 2) = v16;
      ((void (__fastcall *)(_QWORD))UnityEngine_Vector3__Slerp)(0);
    }
  }
  return result;
}


// ===== RootMotion.V3Tools :: public static Vector3 ExtractVertical(Vector3 v, Vector3 verticalAxis, float weight)
// RVA 0x2E92E80-0x2E93060
__int64 __fastcall RootMotion_V3Tools__ExtractVertical(
        double a1,
        double a2,
        double a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 result; // x0
  float32x2_t *v9; // x8
  float32x2_t v10; // d2
  float v11; // [xsp+10h] [xbp+10h]
  float v12; // [xsp+10h] [xbp+10h]
  float v13; // [xsp+20h] [xbp+20h]
  float v14; // [xsp+20h] [xbp+20h]

  if ( a7 <= 0.0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  else
  {
    if ( byte_6E343DF[7] == 0 )
    {
      v11 = a4;
      v13 = a5;
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      a4 = v11;
      a5 = v13;
      byte_6E343DF[7] = 1;
    }
    v9 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v10.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(LODWORD(a5), LODWORD(a4)), v9[3]).n64_u64[0];
    if ( (float)((float)((float)(a6 - v9[4].n64_f32[0]) * (float)(a6 - v9[4].n64_f32[0])) + vaddv_f32(vmul_f32(v10, v10))) >= 1.0e-10 )
    {
      if ( byte_6E343DF[145] == 0 )
      {
        v12 = a4;
        v14 = a5;
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        a4 = v12;
        a5 = v14;
        byte_6E343DF[145] = 1;
      }
      if ( (float)((float)(a6 * a6) + (float)((float)(a4 * a4) + (float)(a5 * a5))) < **(float **)(M_UnityEngine_Mathf_TypeInfo
                                                                                                 + 184LL)
        && byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
    }
  }
  return result;
}


// ===== RootMotion.V3Tools :: public static Vector3 ExtractHorizontal(Vector3 v, Vector3 normal, float weight)
// RVA 0x2E93060-0x2E93270
__int64 __fastcall RootMotion_V3Tools__ExtractHorizontal(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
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
        unsigned __int64 a23,
        __int64 a24,
        unsigned __int64 a25)
{
  __int64 result; // x0
  float *v31; // x8
  float32x2_t v32; // d4
  float v33; // s10
  unsigned __int64 v34; // [xsp+0h] [xbp+0h]
  float v35; // [xsp+10h] [xbp+10h]

  *((float *)&a24 + 1) = a4;
  a25 = __PAIR64__(LODWORD(a6), LODWORD(a5));
  LODWORD(a24) = 0;
  a23 = 0;
  if ( a7 <= 0.0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  else
  {
    if ( byte_6E343DF[7] == 0 )
    {
      v35 = a1;
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      a1 = v35;
      byte_6E343DF[7] = 1;
    }
    v31 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    if ( (float)((float)((float)(a6 - v31[8]) * (float)(a6 - v31[8]))
               + (float)((float)((float)(a4 - v31[6]) * (float)(a4 - v31[6]))
                       + (float)((float)(a5 - v31[7]) * (float)(a5 - v31[7])))) >= 1.0e-10 )
    {
      a23 = __PAIR64__(LODWORD(a2), LODWORD(a1));
      *(float *)&a24 = a3;
      result = ((__int64 (__fastcall *)(char *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
                 (char *)&a24 + 4,
                 &a23,
                 0);
      v32.n64_u64[0] = a23;
      v33 = *(float *)&a24;
      if ( byte_6E343DF[145] == 0 )
      {
        v34 = a23;
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        v32.n64_u64[0] = v34;
        byte_6E343DF[145] = 1;
      }
      if ( (float)((float)(v33 * v33) + vaddv_f32(vmul_f32(v32, v32))) < **(float **)(M_UnityEngine_Mathf_TypeInfo
                                                                                    + 184LL)
        && byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
    }
  }
  return result;
}


// ===== RootMotion.V3Tools :: public static Vector3 Flatten(Vector3 v, Vector3 normal)
// RVA 0x2E93270-0x2E933E8
float __fastcall RootMotion_V3Tools__Flatten(float a1, float a2, float a3, float a4, float a5, float a6)
{
  float *v12; // x8
  float v13; // s1
  float v14; // s0

  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v12 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(a6 - v12[8]) * (float)(a6 - v12[8]))
             + (float)((float)((float)(a4 - v12[6]) * (float)(a4 - v12[6]))
                     + (float)((float)(a5 - v12[7]) * (float)(a5 - v12[7])))) >= 1.0e-10 )
  {
    if ( byte_6E343DF[145] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E343DF[145] = 1;
    }
    v13 = (float)(a6 * a6) + (float)((float)(a4 * a4) + (float)(a5 * a5));
    if ( v13 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v14 = (float)(a4 * (float)((float)(a3 * a6) + (float)((float)(a1 * a4) + (float)(a2 * a5)))) / v13;
    }
    else
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v14 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    return a1 - v14;
  }
  return a1;
}


// ===== RootMotion.V3Tools :: public static Vector3 ClampDirection(Vector3 direction, Vector3 normalDirection, float clampWeight, int clampSmoothing)
// RVA 0x2E933E8-0x2E93600
float __fastcall RootMotion_V3Tools__ClampDirection(
        int a1,
        float a2,
        long double a3,
        long double a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v8; // s8
  float v9; // s9
  float v16; // s0
  float v17; // s0
  float v18; // s11
  float v19; // s0
  float v20; // s11
  float v21; // s1
  float v22; // s0
  float v23; // s2
  float v24; // s3
  float v25; // s1
  float v26; // s2
  float v27; // s3
  float v29; // [xsp+4Ch] [xbp+4Ch]

  v8 = *(float *)&a4;
  v9 = *(float *)&a3;
  if ( a8 > 0.0 )
  {
    if ( a8 >= 1.0 )
    {
      return a5;
    }
    else
    {
      if ( byte_6E343DF[146] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[146] = 1;
      }
      v29 = a7;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)&a3 = 0;
      v16 = sqrtf(
              (float)((float)(v8 * v8) + (float)((float)(a2 * a2) + (float)(v9 * v9)))
            * (float)((float)(a7 * a7) + (float)((float)(a5 * a5) + (float)(a6 * a6))));
      if ( v16 >= 1.0e-15 )
      {
        LODWORD(a4) = -1.0;
        v17 = (float)((float)(v8 * a7) + (float)((float)(a2 * a5) + (float)(v9 * a6))) / v16;
        LODWORD(a3) = 1.0;
        if ( v17 <= 1.0 )
          *(float *)&a3 = v17;
        if ( v17 >= -1.0 )
          v18 = *(float *)&a3;
        else
          v18 = -1.0;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v19 = ((double (__fastcall *)(double, long double, long double))acos)(v18, a3, a4);
        *(float *)&a3 = v19 * 57.296;
      }
      v20 = 1.0;
      v21 = (float)(*(float *)&a3 / -180.0) + 1.0;
      if ( v21 <= a8 )
      {
        v22 = 1.0;
        if ( a8 > 0.0 )
        {
          v23 = a8 - v21;
          v24 = 1.0 - v21;
          v25 = v21 / a8;
          v26 = 1.0 - (float)(v23 / v24);
          if ( v26 <= 1.0 )
            v27 = v26;
          else
            v27 = 1.0;
          if ( v26 >= 0.0 )
            v20 = v27;
          else
            v20 = 0.0;
          if ( v25 <= 1.0 )
            v22 = v25;
          if ( v25 < 0.0 )
            v22 = 0.0;
        }
        if ( a1 >= 1 )
        {
          do
          {
            ((void (__fastcall *)(float))sinf)((float)(v22 * 3.1416) * 0.5);
            --a1;
          }
          while ( a1 != 0 );
        }
        return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                 0,
                 a5,
                 a6,
                 v29,
                 a2,
                 v9,
                 v8,
                 v20 * v22);
      }
    }
  }
  return a2;
}


// ===== RootMotion.V3Tools :: public static Vector3 ClampDirection(Vector3 direction, Vector3 normalDirection, float clampWeight, int clampSmoothing, out bool changed)
// RVA 0x2E93600-0x2E93838
float __fastcall RootMotion_V3Tools__ClampDirection_0(
        int a1,
        _BYTE *a2,
        float a3,
        long double a4,
        long double a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v9; // s8
  float v10; // s9
  float v18; // s0
  float v19; // s0
  float v20; // s11
  float v21; // s0
  float v22; // s11
  float v23; // s1
  float v24; // s0
  float v25; // s2
  float v26; // s3
  float v27; // s1
  float v28; // s2
  float v29; // s3
  float v31; // [xsp+Ch] [xbp+Ch]

  v9 = *(float *)&a5;
  v10 = *(float *)&a4;
  *a2 = 0;
  if ( a9 > 0.0 )
  {
    if ( a9 >= 1.0 )
    {
      a3 = a6;
      *a2 = 1;
    }
    else
    {
      if ( byte_6E343DF[146] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[146] = 1;
      }
      v31 = a8;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)&a4 = 0;
      v18 = sqrtf(
              (float)((float)(v9 * v9) + (float)((float)(a3 * a3) + (float)(v10 * v10)))
            * (float)((float)(a8 * a8) + (float)((float)(a6 * a6) + (float)(a7 * a7))));
      if ( v18 >= 1.0e-15 )
      {
        LODWORD(a5) = -1.0;
        v19 = (float)((float)(v9 * a8) + (float)((float)(a3 * a6) + (float)(v10 * a7))) / v18;
        LODWORD(a4) = 1.0;
        if ( v19 <= 1.0 )
          *(float *)&a4 = v19;
        if ( v19 >= -1.0 )
          v20 = *(float *)&a4;
        else
          v20 = -1.0;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v21 = ((double (__fastcall *)(double, long double, long double))acos)(v20, a4, a5);
        *(float *)&a4 = v21 * 57.296;
      }
      v22 = 1.0;
      v23 = (float)(*(float *)&a4 / -180.0) + 1.0;
      if ( v23 <= a9 )
      {
        v24 = 1.0;
        *a2 = 1;
        if ( a9 > 0.0 )
        {
          v25 = a9 - v23;
          v26 = 1.0 - v23;
          v27 = v23 / a9;
          v28 = 1.0 - (float)(v25 / v26);
          if ( v28 <= 1.0 )
            v29 = v28;
          else
            v29 = 1.0;
          if ( v28 >= 0.0 )
            v22 = v29;
          else
            v22 = 0.0;
          if ( v27 <= 1.0 )
            v24 = v27;
          if ( v27 < 0.0 )
            v24 = 0.0;
        }
        if ( a1 >= 1 )
        {
          do
          {
            ((void (__fastcall *)(float))sinf)((float)(v24 * 3.1416) * 0.5);
            --a1;
          }
          while ( a1 != 0 );
        }
        return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                 0,
                 a6,
                 a7,
                 v31,
                 a3,
                 v10,
                 v9,
                 v22 * v24);
      }
    }
  }
  return a3;
}


// ===== RootMotion.V3Tools :: public static Vector3 ClampDirection(Vector3 direction, Vector3 normalDirection, float clampWeight, int clampSmoothing, out float clampValue)
// RVA 0x2E93838-0x2E93A78
float __fastcall RootMotion_V3Tools__ClampDirection_1(
        int a1,
        float *a2,
        float a3,
        long double a4,
        long double a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v9; // s8
  float v10; // s9
  float v18; // s11
  float v19; // s0
  float v20; // s0
  float v21; // s11
  float v22; // s0
  float v23; // s15
  float v24; // s1
  float v25; // s0
  float v26; // s2
  float v27; // s3
  float v28; // s1
  float v29; // s2
  float v30; // s3
  float v32; // [xsp+Ch] [xbp+Ch]

  v9 = *(float *)&a5;
  v10 = *(float *)&a4;
  *a2 = 1.0;
  if ( a9 > 0.0 )
  {
    if ( a9 >= 1.0 )
    {
      return a6;
    }
    else
    {
      if ( byte_6E343DF[146] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[146] = 1;
      }
      v32 = a8;
      v18 = (float)(a8 * a8) + (float)((float)(a6 * a6) + (float)(a7 * a7));
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)&a4 = 0;
      v19 = sqrtf((float)((float)(v9 * v9) + (float)((float)(a3 * a3) + (float)(v10 * v10))) * v18);
      if ( v19 >= 1.0e-15 )
      {
        LODWORD(a5) = -1.0;
        v20 = (float)((float)(v9 * v32) + (float)((float)(a3 * a6) + (float)(v10 * a7))) / v19;
        LODWORD(a4) = 1.0;
        if ( v20 <= 1.0 )
          *(float *)&a4 = v20;
        if ( v20 >= -1.0 )
          v21 = *(float *)&a4;
        else
          v21 = -1.0;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = ((double (__fastcall *)(double, long double, long double))acos)(v21, a4, a5);
        *(float *)&a4 = v22 * 57.296;
      }
      v23 = 1.0;
      v24 = (float)(*(float *)&a4 / -180.0) + 1.0;
      if ( v24 <= a9 )
      {
        v25 = 1.0;
        if ( a9 > 0.0 )
        {
          v26 = a9 - v24;
          v27 = 1.0 - v24;
          v28 = v24 / a9;
          v29 = 1.0 - (float)(v26 / v27);
          if ( v29 <= 1.0 )
            v30 = v29;
          else
            v30 = 1.0;
          if ( v29 >= 0.0 )
            v23 = v30;
          else
            v23 = 0.0;
          if ( v28 <= 1.0 )
            v25 = v28;
          if ( v28 < 0.0 )
            v25 = 0.0;
        }
        if ( a1 >= 1 )
        {
          do
          {
            ((void (__fastcall *)(float))sinf)((float)(v25 * 3.1416) * 0.5);
            --a1;
          }
          while ( a1 != 0 );
        }
        *a2 = 1.0 - (float)(v23 * v25);
        return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                 0,
                 a6,
                 a7,
                 v32,
                 a3,
                 v10,
                 v9);
      }
      else
      {
        *a2 = 0.0;
      }
    }
  }
  return a3;
}


// ===== RootMotion.V3Tools :: public static Vector3 LineToPlane(Vector3 origin, Vector3 direction, Vector3 planeNormal, Vector3 planePoint)
// RVA 0x2E93A78-0x2E93C24
__int64 __fastcall RootMotion_V3Tools__LineToPlane(
        double a1,
        double a2,
        double a3,
        float a4,
        float a5,
        float a6,
        double a7,
        double a8,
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
        float a30)
{
  __int64 result; // x0

  if ( (float)((float)(a6 * a30) + (float)((float)(a4 * *(float *)&a29) + (float)(a5 * *((float *)&a29 + 1)))) == 0.0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  else
  {
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(a6 * a6) + (float)((float)(a4 * a4) + (float)(a5 * a5))) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  return result;
}


// ===== RootMotion.V3Tools :: public static Vector3 PointToPlane(Vector3 point, Vector3 planePosition, Vector3 planeNormal)
// RVA 0x2E93C24-0x2E93E1C
float __fastcall RootMotion_V3Tools__PointToPlane(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        double a7,
        double a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        float a18,
        __int64 a19,
        float a20,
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
        __int64 a32,
        __int64 a33,
        float a34)
{
  float v32; // s8
  float v33; // s10
  __int64 v36; // kr00_8
  float v37; // s14
  float v38; // s13
  float v40; // s10
  float *v41; // x8
  float v42; // s12
  float v43; // s13
  float v44; // s11
  __int64 v45; // kr08_8
  float v46; // s9
  float v47; // s1
  float v48; // s0

  v32 = a5;
  v33 = a4;
  v36 = a33;
  v37 = a34;
  a20 = 0.0;
  a19 = 0;
  a18 = 0.0;
  a17 = 0;
  if ( byte_6E343DF[7] == 0 )
  {
    v38 = a2;
    *((float *)&a30 + 1) = a5;
    v40 = a6;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    a2 = v38;
    a6 = v40;
    v33 = a4;
    v32 = *((float *)&a30 + 1);
    byte_6E343DF[7] = 1;
  }
  v41 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v37 - v41[8]) * (float)(v37 - v41[8]))
             + (float)((float)((float)(*(float *)&v36 - v41[6]) * (float)(*(float *)&v36 - v41[6]))
                     + (float)((float)(*((float *)&v36 + 1) - v41[7]) * (float)(*((float *)&v36 + 1) - v41[7])))) >= 1.0e-10 )
  {
    v42 = a1 - v33;
    v43 = a2 - v32;
    v44 = a3 - a6;
    *((float *)&a30 + 1) = a6;
    a17 = v36;
    *(float *)&a19 = v42;
    *((float *)&a19 + 1) = a2 - v32;
    a20 = v44;
    a18 = v37;
    ((void (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&a17, &a19, 0);
    v45 = a19;
    v46 = a20;
    if ( byte_6E343DF[145] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E343DF[145] = 1;
    }
    v47 = (float)(v46 * v46)
        + (float)((float)(*(float *)&v45 * *(float *)&v45) + (float)(*((float *)&v45 + 1) * *((float *)&v45 + 1)));
    if ( v47 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v48 = (float)(*(float *)&v45
                  * (float)((float)(v44 * v46)
                          + (float)((float)(v42 * *(float *)&v45) + (float)(v43 * *((float *)&v45 + 1)))))
          / v47;
    }
    else
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v48 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    return v33 + v48;
  }
  return a1;
}


// ===== RootMotion.V3Tools :: public static Vector3 TransformPointUnscaled(Transform t, Vector3 point)
// RVA 0x2E93E1C-0x2E93E98
void __fastcall RootMotion_V3Tools__TransformPointUnscaled(__int64 a1)
{
  __int64 v2; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_V3Tools__InverseTransformPointUnscaled(v2);
  }
}


// ===== RootMotion.V3Tools :: public static Vector3 InverseTransformPointUnscaled(Transform t, Vector3 point)
// RVA 0x2E93E98-0x2E93F28
__int64 __fastcall RootMotion_V3Tools__InverseTransformPointUnscaled(__int64 a1)
{
  __int64 v2; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    JUMPOUT(0x62E04C8);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_V3Tools__InverseTransformPoint(v2);
}


// ===== RootMotion.V3Tools :: public static Vector3 InverseTransformPoint(Vector3 tPos, Quaternion tRot, Vector3 tScale, Vector3 point)
// RVA 0x2E93F28-0x2E93FB0
float __fastcall RootMotion_V3Tools__InverseTransformPoint(
        double a1,
        double a2,
        double a3,
        float a4,
        float a5,
        float a6,
        float a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        float a19)
{
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, a4, a5, a6, a7);
  return ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0) / a19;
}


// ===== RootMotion.V3Tools :: public static Vector3 Div(Vector3 v1, Vector3 v2)
// RVA 0x2E93FB0-0x2E93FC0
float __fastcall RootMotion_V3Tools__Div(float a1, double a2, double a3, float a4)
{
  return a1 / a4;
}


// ===== RootMotion.V3Tools :: public static Vector3 TransformPoint(Vector3 tPos, Quaternion tRot, Vector3 tScale, Vector3 point)
// RVA 0x2E93FC0-0x2E9403C
float __fastcall RootMotion_V3Tools__TransformPoint(
        float a1,
        double a2,
        double a3,
        float a4,
        float a5,
        float a6,
        float a7,
        double a8,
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
        float a25,
        __int64 a26,
        __int64 a27,
        float a28)
{
  return a1
       + (float)(a25
               * ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   a4,
                   a5,
                   a6,
                   a7,
                   *(float *)&a27,
                   *((float *)&a27 + 1),
                   a28));
}


