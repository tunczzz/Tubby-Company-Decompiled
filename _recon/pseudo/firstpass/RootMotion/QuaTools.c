// ===== RootMotion.QuaTools :: public static float GetYaw(Quaternion space, Vector3 forward)
// RVA 0x2E90664-0x2E906FC
void RootMotion_QuaTools__GetYaw()
{
  float v0; // s1
  float v1; // s2

  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v0 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  if ( (v0 != 0.0 || v1 != 0.0) && fabs(v0) != INFINITY && fabs(v1) != INFINITY )
    ((void (__fastcall *)(float, float))atan2f)(v0, v1);
}


// ===== RootMotion.QuaTools :: public static float GetPitch(Quaternion space, Vector3 forward)
// RVA 0x2E906FC-0x2E908D8
float __fastcall RootMotion_QuaTools__GetPitch(float a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v14; // s2
  float v15; // s9
  float v16; // s1
  float v17; // s8
  float v18; // s10
  float v19; // s0

  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(a7 * a7) + (float)((float)(a5 * a5) + (float)(a6 * a6))) <= 0.00001 && byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, a1, a2, a3, a4);
  v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v17 = v16;
  if ( fabsf(v16) > 1.0 )
  {
    v18 = v14;
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = sqrtf((float)(v18 * v18) + (float)((float)(v15 * v15) + (float)(v17 * v17)));
    if ( v19 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v17 = *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL);
    }
    else
    {
      v17 = v17 / v19;
    }
  }
  return ((float (__fastcall *)(float))asinf)(v17) * -57.296;
}


// ===== RootMotion.QuaTools :: public static float GetBank(Quaternion space, Vector3 forward, Vector3 up)
// RVA 0x2E908D8-0x2E90A70
float __fastcall RootMotion_QuaTools__GetBank(
        float a1,
        float a2,
        float a3,
        float a4,
        double a5,
        double a6,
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
  long double v32; // q0
  float v33; // s1
  float v34; // s2
  float v35; // s12
  float v36; // s8
  float v37; // s1
  float v38; // s9
  float v39; // s2
  float v40; // s14
  float v41; // s3
  float v42; // s15
  long double v43; // q0
  float v44; // s13
  float v45; // s1
  float v46; // s10
  float v47; // s2
  float v48; // s11
  long double v49; // q0
  float v50; // s2
  float v51; // s0
  float v52; // s1
  float v54; // [xsp+Ch] [xbp+Ch]
  float v55; // [xsp+10h] [xbp+10h]

  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v32 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a1,
          a2,
          a3,
          a4,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v54 = v33;
  v55 = *(float *)&v32;
  v35 = v34;
  v36 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, a1, a2, a3, a4);
  v38 = v37;
  v40 = v39;
  v42 = v41;
  v43 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v44 = *(float *)&v43;
  v46 = v45;
  v48 = v47;
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v36,
    v38,
    v40,
    v42,
    *(float *)&a31,
    *((float *)&a31 + 1),
    a32);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    v55,
    v54,
    v35,
    v44,
    v46,
    v48);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v49 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v51 = ((float (__fastcall *)(long double, float))atan2f)(v49, v50) * 57.296;
  v52 = 180.0;
  if ( v51 <= 180.0 )
    v52 = v51;
  if ( v51 >= -180.0 )
    return v52;
  else
    return -180.0;
}


// ===== RootMotion.QuaTools :: public static float GetYaw(Quaternion space, Quaternion rotation)
// RVA 0x2E90A70-0x2E90B8C
void __fastcall RootMotion_QuaTools__GetYaw_0(
        double a1,
        double a2,
        double a3,
        double a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v12; // s12
  float v13; // s1
  float v14; // s13
  float v15; // s2
  float v16; // s14
  float v17; // s3
  float v18; // s15
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  float v22; // s1
  float v23; // s2

  v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v14 = v13;
  v16 = v15;
  v18 = v17;
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v19 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a5,
          a6,
          a7,
          a8,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v22 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v12,
          v14,
          v16,
          v18,
          *(float *)&v19,
          v20,
          v21);
  if ( (v22 != 0.0 || v23 != 0.0) && fabs(v22) != INFINITY && fabs(v23) != INFINITY )
    ((void (__fastcall *)(float, float))atan2f)(v22, v23);
}


// ===== RootMotion.QuaTools :: public static float GetPitch(Quaternion space, Quaternion rotation)
// RVA 0x2E90B8C-0x2E90D20
float __fastcall RootMotion_QuaTools__GetPitch_0(
        double a1,
        double a2,
        double a3,
        double a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v12; // s12
  float v13; // s1
  float v14; // s13
  float v15; // s2
  float v16; // s14
  float v17; // s3
  float v18; // s15
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  float v22; // s2
  float v23; // s9
  float v24; // s1
  float v25; // s8
  float v26; // s10
  float v27; // s0

  v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v14 = v13;
  v16 = v15;
  v18 = v17;
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v19 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a5,
          a6,
          a7,
          a8,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v23 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v12,
          v14,
          v16,
          v18,
          *(float *)&v19,
          v20,
          v21);
  v25 = v24;
  if ( fabsf(v24) > 1.0 )
  {
    v26 = v22;
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = sqrtf((float)(v26 * v26) + (float)((float)(v23 * v23) + (float)(v25 * v25)));
    if ( v27 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v25 = *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL);
    }
    else
    {
      v25 = v25 / v27;
    }
  }
  return ((float (__fastcall *)(float))asinf)(v25) * -57.296;
}


// ===== RootMotion.QuaTools :: public static float GetBank(Quaternion space, Quaternion rotation)
// RVA 0x2E90D20-0x2E90F58
float __fastcall RootMotion_QuaTools__GetBank_0(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  long double v14; // q0
  float v15; // s1
  float v16; // s2
  float v17; // s8
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  float v22; // s3
  float v23; // s14
  long double v24; // q0
  float v25; // s1
  float v26; // s2
  float v27; // s0
  float v28; // s2
  float v29; // s15
  float v30; // s1
  long double v31; // q0
  float v32; // s1
  float v33; // s2
  long double v34; // q0
  float v35; // s2
  float v36; // s0
  float v37; // s1
  float v39; // [xsp+4h] [xbp+4h]
  float v40; // [xsp+8h] [xbp+8h]
  float v41; // [xsp+Ch] [xbp+Ch]
  float v42; // [xsp+10h] [xbp+10h]
  float v43; // [xsp+14h] [xbp+14h]

  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v14 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a1,
          a2,
          a3,
          a4,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v42 = v15;
  v43 = *(float *)&v14;
  v41 = v16;
  v17 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, a1, a2, a3, a4);
  v19 = v18;
  v21 = v20;
  v23 = v22;
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v24 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a5,
          a6,
          a7,
          a8,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v27 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v17,
          v19,
          v21,
          v23,
          *(float *)&v24,
          v25,
          v26);
  v29 = v28;
  v39 = v30;
  v40 = v27;
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v31 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a5,
          a6,
          a7,
          a8,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v17,
    v19,
    v21,
    v23,
    *(float *)&v31,
    v32,
    v33);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    v43,
    v42,
    v41,
    v40,
    v39,
    v29);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v34 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v36 = ((float (__fastcall *)(long double, float))atan2f)(v34, v35) * 57.296;
  v37 = 180.0;
  if ( v36 <= 180.0 )
    v37 = v36;
  if ( v36 >= -180.0 )
    return v37;
  else
    return -180.0;
}


// ===== RootMotion.QuaTools :: public static Quaternion Lerp(Quaternion fromRotation, Quaternion toRotation, float weight)
// RVA 0x2E90F58-0x2E90FA4
float __fastcall RootMotion_QuaTools__Lerp(
        double a1,
        double a2,
        double a3,
        double a4,
        float a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        float a13)
{
  float result; // s0

  if ( a13 > 0.0 )
  {
    if ( a13 >= 1.0 )
      return a5;
    else
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
  }
  return result;
}


// ===== RootMotion.QuaTools :: public static Quaternion Slerp(Quaternion fromRotation, Quaternion toRotation, float weight)
// RVA 0x2E90FA4-0x2E90FF0
float __fastcall RootMotion_QuaTools__Slerp(
        double a1,
        double a2,
        double a3,
        double a4,
        float a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        float a13)
{
  float result; // s0

  if ( a13 > 0.0 )
  {
    if ( a13 >= 1.0 )
      return a5;
    else
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
  }
  return result;
}


// ===== RootMotion.QuaTools :: public static Quaternion LinearBlend(Quaternion q, float weight)
// RVA 0x2E90FF0-0x2E910F4
float __fastcall RootMotion_QuaTools__LinearBlend(float a1, float a2, float a3, float a4, float a5)
{
  if ( a5 <= 0.0 )
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    return **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else if ( a5 < 1.0 )
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
             0,
             **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
             a1,
             a2,
             a3,
             a4);
  }
  return a1;
}


// ===== RootMotion.QuaTools :: public static Quaternion SphericalBlend(Quaternion q, float weight)
// RVA 0x2E910F4-0x2E911F8
float __fastcall RootMotion_QuaTools__SphericalBlend(float a1, float a2, float a3, float a4, float a5)
{
  if ( a5 <= 0.0 )
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    return **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else if ( a5 < 1.0 )
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
             0,
             **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
             a1,
             a2,
             a3,
             a4);
  }
  return a1;
}


// ===== RootMotion.QuaTools :: public static Quaternion FromToAroundAxis(Vector3 fromDirection, Vector3 toDirection, Vector3 axis)
// RVA 0x2E911F8-0x2E91310
__int64 __fastcall RootMotion_QuaTools__FromToAroundAxis(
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
        float a18,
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
  float v22; // s8
  float v23; // s9
  float v24; // s10
  float v25; // s11
  float v26; // s1
  float v27; // s12
  float v28; // s2
  float v29; // s13
  float v30; // s3
  float v31; // s14
  float *v32; // x8
  float v33; // s1
  float v34; // s0

  v23 = *((float *)&a29 + 1);
  v22 = a30;
  v24 = *(float *)&a29;
  HIDWORD(a20) = 0;
  a18 = 0.0;
  a17 = 0;
  v25 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
  v27 = v26;
  v29 = v28;
  v31 = v30;
  HIDWORD(a20) = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v32 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v33 = v32[2];
  a17 = *(_QWORD *)v32;
  a18 = v33;
  ((void (__fastcall *)(__int64 *, char *, _QWORD, float, float, float, float))UnityEngine_Quaternion__Internal_ToAxisAngleRad)(
    &a17,
    (char *)&a20 + 4,
    0,
    v25,
    v27,
    v29,
    v31);
  v34 = *((float *)&a20 + 1) * 57.296;
  *((float *)&a20 + 1) = *((float *)&a20 + 1) * 57.296;
  if ( (float)((float)(v22 * a18) + (float)((float)(v24 * *(float *)&a17) + (float)(v23 * *((float *)&a17 + 1)))) < 0.0 )
    *((float *)&a20 + 1) = -v34;
  return ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__AngleAxis)(0);
}


// ===== RootMotion.QuaTools :: public static Quaternion RotationToLocalSpace(Quaternion space, Quaternion rotation)
// RVA 0x2E91310-0x2E913B8
void RootMotion_QuaTools__RotationToLocalSpace()
{
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  JUMPOUT(0x62DFC94);
}


// ===== RootMotion.QuaTools :: public static Quaternion FromToRotation(Quaternion from, Quaternion to)
// RVA 0x2E913B8-0x2E914C4
void __fastcall RootMotion_QuaTools__FromToRotation(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  if ( (float)((float)(a4 * a8) + (float)((float)(a3 * a7) + (float)((float)(a1 * a5) + (float)(a2 * a6)))) <= 1.0 )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  }
  else if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
}


// ===== RootMotion.QuaTools :: public static Vector3 GetAxis(Vector3 v)
// RVA 0x2E914C4-0x2E9162C
__int64 RootMotion_QuaTools__GetAxis()
{
  __int64 result; // x0

  if ( unk_6E343DE == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( byte_6E343DF[7] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  if ( byte_6E343DF[6] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  return result;
}


// ===== RootMotion.QuaTools :: public static Quaternion ClampRotation(Quaternion rotation, float clampWeight, int clampSmoothing)
// RVA 0x2E9162C-0x2E9181C
float __fastcall RootMotion_QuaTools__ClampRotation(
        int a1,
        float a2,
        long double a3,
        long double a4,
        float a5,
        float a6)
{
  float v6; // s10
  float v9; // s9
  float *v12; // x8
  float v13; // s15
  float v14; // s0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s0
  float v19; // s1
  float v20; // s0
  float v22; // [xsp+Ch] [xbp+Ch]
  float v23; // [xsp+58h] [xbp+58h]
  float v24; // [xsp+5Ch] [xbp+5Ch]

  v6 = *(float *)&a3;
  if ( a6 >= 1.0 )
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    return **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else
  {
    v9 = *(float *)&a4;
    if ( a6 > 0.0 )
    {
      if ( byte_6E343DF[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      v12 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v13 = v12[3];
      v23 = v12[1];
      v24 = *v12;
      v22 = v12[2];
      *(_QWORD *)&a3 = 0;
      if ( fminf(
             fabsf((float)(a5 * v13) + (float)((float)(v9 * v22) + (float)((float)(a2 * *v12) + (float)(v6 * v23)))),
             1.0) <= 1.0 )
      {
        v14 = ((float (*)(void))acosf)();
        *(float *)&a3 = (float)(v14 + v14) * 57.296;
      }
      v15 = (float)(*(float *)&a3 / -180.0) + 1.0;
      v16 = a6 - v15;
      v17 = 1.0 - v15;
      v18 = v15 / a6;
      v19 = 1.0 - (float)(v16 / v17);
      if ( v19 <= 1.0 )
        *(float *)&a4 = v19;
      else
        *(float *)&a4 = 1.0;
      if ( v18 <= 1.0 )
        *(float *)&a3 = v18;
      else
        *(float *)&a3 = 1.0;
      if ( v18 >= 0.0 )
        v20 = *(float *)&a3;
      else
        v20 = 0.0;
      if ( a1 >= 1 )
      {
        do
        {
          ((void (__fastcall *)(float, long double, long double))sinf)((float)(v20 * 3.1416) * 0.5, a3, a4);
          --a1;
        }
        while ( a1 != 0 );
      }
      return ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
               0,
               v24,
               v23,
               v22,
               v13,
               a2,
               v6,
               v9,
               a5);
    }
  }
  return a2;
}


// ===== RootMotion.QuaTools :: public static float ClampAngle(float angle, float clampWeight, int clampSmoothing)
// RVA 0x2E9181C-0x2E91900
float __fastcall RootMotion_QuaTools__ClampAngle(
        int a1,
        float a2,
        long double a3,
        long double a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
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
        __int64 a19)
{
  __int64 v19; // x19
  __int64 v20; // x30
  __int64 v21; // d8
  __int64 v22; // d9
  __int64 v23; // d10
  __int64 v24; // d11
  __int64 v25; // d12
  __int64 v26; // d13
  int v28; // w19
  float v29; // s0
  float v30; // s2
  float v31; // s3
  float v32; // s0
  float v33; // s2
  float v34; // s1
  float v35; // s11
  float v36; // s0
  float v37; // s0
  float v38; // s1
  float v39; // s0

  *(_QWORD *)&a4 = 0;
  if ( *(float *)&a3 < 1.0 )
  {
    *(&a12 - 8) = v26;
    *(&a12 - 7) = v25;
    a14 = v24;
    a15 = v23;
    a16 = v22;
    a17 = v21;
    a18 = v20;
    a19 = v19;
    if ( *(float *)&a3 <= 0.0 )
    {
      *(float *)&a4 = a2;
    }
    else
    {
      v28 = a1;
      v29 = (float)(fabsf(a2) / -180.0) + 1.0;
      v30 = *(float *)&a3 - v29;
      v31 = 1.0 - v29;
      v32 = v29 / *(float *)&a3;
      v33 = v30 / v31;
      v34 = 1.0 - v33;
      if ( (float)(1.0 - v33) <= 1.0 )
        *(float *)&a4 = 1.0 - v33;
      else
        *(float *)&a4 = 1.0;
      if ( v34 >= 0.0 )
        v35 = *(float *)&a4;
      else
        v35 = 0.0;
      if ( v32 <= 1.0 )
        *(float *)&a3 = v32;
      else
        *(float *)&a3 = 1.0;
      if ( v32 >= 0.0 )
        v36 = *(float *)&a3;
      else
        v36 = 0.0;
      if ( a1 >= 1 )
      {
        do
        {
          ((void (__fastcall *)(float, long double, long double))sinf)((float)(v36 * 3.1416) * 0.5, a3, a4);
          --v28;
        }
        while ( v28 != 0 );
      }
      v37 = v35 * v36;
      if ( v37 <= 1.0 )
        v38 = v37;
      else
        v38 = 1.0;
      if ( v37 >= 0.0 )
        v39 = v38;
      else
        v39 = 0.0;
      *(float *)&a4 = (float)(v39 * a2) + 0.0;
    }
  }
  return *(float *)&a4;
}


// ===== RootMotion.QuaTools :: public static Quaternion MatchRotation(Quaternion targetRotation, Vector3 targetAxis1, Vector3 targetAxis2, Vector3 axis1, Vector3 axis2)
// RVA 0x2E91900-0x2E91A84
float __fastcall RootMotion_QuaTools__MatchRotation(
        float a1,
        float a2,
        float a3,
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
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        float a30,
        __int64 a31,
        float a32,
        __int64 a33,
        float a34)
{
  long double v38; // q0
  float v39; // s1
  float v40; // s2
  float v41; // s3
  long double v42; // q0
  float v43; // s3
  float v44; // s1
  float v45; // s18
  float v46; // s4
  float v47; // s2
  float v48; // s5
  float v49; // s19
  float v50; // s6
  float v51; // s7
  float v52; // s16
  float v53; // s2
  float v54; // s3
  float v55; // s18
  float v56; // s8
  float v57; // s9
  float v58; // s10
  float v59; // s11
  float v60; // s0
  float v61; // s3
  float v62; // s2
  float v63; // s1
  float v67; // [xsp+8h] [xbp+8h]
  float v68; // [xsp+Ch] [xbp+Ch]
  float v69; // [xsp+58h] [xbp+58h]
  float v70; // [xsp+5Ch] [xbp+5Ch]

  v38 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          *(float *)&a31,
          *((float *)&a31 + 1),
          a32,
          *(float *)&a33,
          *((float *)&a33 + 1),
          a34);
  v69 = v39;
  v70 = *(float *)&v38;
  v67 = v41;
  v68 = v40;
  v42 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          a5,
          a6,
          a7,
          *(float *)&a29,
          *((float *)&a29 + 1),
          a30);
  v45 = a1 * *(float *)&v42;
  v46 = (float)(a4 * *(float *)&v42) + (float)(a1 * v43);
  v48 = a2 * v47;
  v49 = a1 * v47;
  v50 = (float)(a4 * v44) + (float)(a2 * v43);
  v51 = a3 * *(float *)&v42;
  *(float *)&v42 = a2 * *(float *)&v42;
  v52 = (float)(a4 * v47) + (float)(a3 * v43);
  v53 = a3 * v47;
  v54 = (float)(a4 * v43) - v45;
  v55 = a2 * v44;
  v56 = (float)(v48 + v46) - (float)(a3 * v44);
  v57 = (float)(v51 + v50) - v49;
  v58 = (float)((float)(a1 * v44) + v52) - *(float *)&v42;
  v59 = (float)(v54 - v55) - v53;
  v60 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
          0,
          v70,
          v69,
          v68,
          v67);
  return (float)((float)(v62 * v57) + (float)((float)(v60 * v59) + (float)(v61 * v56))) - (float)(v63 * v58);
}


// ===== RootMotion.QuaTools :: public static Vector3 ToBiPolar(Vector3 euler)
// RVA 0x2E91A84-0x2E91B84
float __fastcall RootMotion_QuaTools__ToBiPolar(long double a1, float a2, float a3)
{
  float v5; // s8
  float v6; // w8

  v5 = ((float (__fastcall *)(long double, float))fmodf)(a1, 360.0);
  if ( v5 >= 180.0 )
  {
    v6 = -360.0;
    goto LABEL_5;
  }
  if ( v5 <= -180.0 )
  {
    v6 = 360.0;
LABEL_5:
    v5 = v5 + v6;
  }
  ((void (__fastcall *)(float, float))fmodf)(a2, 360.0);
  ((void (__fastcall *)(float, float))fmodf)(a3, 360.0);
  return v5;
}


// ===== RootMotion.QuaTools :: public static float ToBiPolar(float angle)
// RVA 0x2E91B84-0x2E91BD8
float __fastcall RootMotion_QuaTools__ToBiPolar_0(long double a1)
{
  float result; // s0

  result = ((float (__fastcall *)(long double, float))fmodf)(a1, 360.0);
  if ( result >= 180.0 )
    return result + -360.0;
  if ( result <= -180.0 )
    return result + 360.0;
  return result;
}


// ===== RootMotion.QuaTools :: public static Quaternion MirrorYZ(Quaternion r, Quaternion space)
// RVA 0x2E91BD8-0x2E91DF8
float __fastcall RootMotion_QuaTools__MirrorYZ(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v13; // s0
  float v14; // s3
  float v15; // s2
  float v16; // s4
  float v17; // s1
  float v18; // s5
  float v19; // s6
  float v20; // s16
  float v21; // s3
  float v22; // s18
  float v23; // s1
  float v24; // s6
  float v25; // s12
  float v26; // s13
  float v27; // s14
  float v28; // s15
  float v29; // s9
  float v30; // s1
  float v31; // s8
  float v32; // s2
  float v33; // s10
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  float v37; // s4
  float v38; // s3
  float v39; // s2
  float v40; // s1

  v13 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, a5, a6, a7, a8);
  v16 = (float)(a1 * v14) + (float)(a4 * v13);
  v18 = a3 * v17;
  v19 = (float)(a2 * v14) + (float)(a4 * v17);
  v20 = (float)(a3 * v14) + (float)(a4 * v15);
  v21 = (float)(a4 * v14) - (float)(a1 * v13);
  v22 = a2 * v17;
  v23 = a1 * v17;
  v24 = (float)(a1 * v15) + v19;
  v25 = (float)(v18 + v16) - (float)(a2 * v15);
  v26 = v24 - (float)(a3 * v13);
  v27 = (float)((float)(a2 * v13) + v20) - v23;
  v28 = (float)(v21 - v22) - (float)(a3 * v15);
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v29 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v25,
          v26,
          v27,
          v28,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v31 = v30;
  v33 = v32;
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v34 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v25,
          v26,
          v27,
          v28,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v37 = a8
      * ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          -v29,
          v31,
          v33,
          -*(float *)&v34,
          v35,
          v36);
  return (float)((float)(a6 * v39) + (float)(v37 + (float)(a5 * v38))) - (float)(a7 * v40);
}


// ===== RootMotion.QuaTools :: public static Quaternion MirrorYZ(Quaternion r)
// RVA 0x2E91DF8-0x2E91F04
void __fastcall RootMotion_QuaTools__MirrorYZ_0(float a1, float a2, float a3, float a4)
{
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    a1,
    a2,
    a3,
    a4,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    a1,
    a2,
    a3,
    a4,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  JUMPOUT(0x62E0250);
}


