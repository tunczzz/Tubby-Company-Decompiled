// ===== RootMotion.FinalIK.RotationLimit :: public void SetDefaultLocalRotation()
// RVA 0x2EE6D64-0x2EE6DA0
void __fastcall RootMotion_FinalIK_RotationLimit__SetDefaultLocalRotation(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  int v5; // s3
  __int64 v6; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v2, 0);
    *(_DWORD *)(a1 + 48) = v3;
    *(_DWORD *)(a1 + 52) = v4;
    *(_DWORD *)(a1 + 56) = v5;
    *(_BYTE *)(a1 + 63) = 1;
    *(_BYTE *)(a1 + 60) = 0;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_RotationLimit__SetDefaultLocalRotation_0(v6);
  }
}


// ===== RootMotion.FinalIK.RotationLimit :: public void SetDefaultLocalRotation(Quaternion localRotation)
// RVA 0x2EE6DA0-0x2EE6DB8
__int64 __fastcall RootMotion_FinalIK_RotationLimit__SetDefaultLocalRotation_0(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  *(float *)(result + 44) = a2;
  *(float *)(result + 48) = a3;
  *(float *)(result + 52) = a4;
  *(float *)(result + 56) = a5;
  *(_BYTE *)(result + 63) = 1;
  *(_BYTE *)(result + 60) = 1;
  return result;
}


// ===== RootMotion.FinalIK.RotationLimit :: public Quaternion GetLimitedLocalRotation(Quaternion localRotation, out bool changed)
// RVA 0x2EE6DB8-0x2EE7048
float __fastcall RootMotion_FinalIK_RotationLimit__GetLimitedLocalRotation(
        __int64 a1,
        bool *a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  long double v8; // q0
  float v9; // s3
  float v10; // s1
  float v11; // s2
  float v12; // s10
  float v13; // s11
  float v14; // s9
  float v15; // s8
  int8x16_t v16; // q1
  float v17; // s12
  float v18; // s13
  float v19; // s2
  float v20; // s14
  float v21; // s3
  float v22; // s15
  float v23; // s2
  __int64 v24; // x8
  float v25; // s0
  float v26; // s2
  float v27; // s3
  int8x16_t v28; // q4
  int8x16_t v29; // q3
  int8x16_t v30; // q2
  float32x4_t v31; // q5
  float32x4_t v32; // q6
  float32x4_t v33; // q16
  float32x4_t v34; // q1
  int8x16_t v35; // q5
  float32x4_t v36; // q1
  float32x4_t v37; // q0
  float32x4_t v38; // q1

  if ( *(_BYTE *)(a1 + 61) == 0 )
    RootMotion_FinalIK_RotationLimit__Awake(a1);
  v8 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
         0,
         *(float *)(a1 + 44),
         *(float *)(a1 + 48),
         *(float *)(a1 + 52),
         *(float *)(a1 + 56));
  v12 = (float)((float)(a5 * v10) + (float)((float)(a3 * v9) + (float)(a6 * *(float *)&v8))) - (float)(a4 * v11);
  v13 = (float)((float)(a3 * v11) + (float)((float)(a4 * v9) + (float)(a6 * v10))) - (float)(a5 * *(float *)&v8);
  v14 = (float)((float)(a4 * *(float *)&v8) + (float)((float)(a5 * v9) + (float)(a6 * v11))) - (float)(a3 * v10);
  v15 = (float)((float)((float)(a6 * v9) - (float)(a3 * *(float *)&v8)) - (float)(a4 * v10)) - (float)(a5 * v11);
  v17 = (*(float (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a1 + 376LL))(
          a1,
          *(_QWORD *)(*(_QWORD *)a1 + 384LL),
          v12,
          v13,
          v14,
          v15);
  v18 = v16.n128_f32[0];
  v20 = v19;
  v22 = v21;
  if ( byte_6E343DF[527] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E343DF[527] = 1;
  }
  v23 = sqrtf((float)(v22 * v22) + (float)((float)(v20 * v20) + (float)((float)(v17 * v17) + (float)(v18 * v18))));
  if ( v23 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
  {
    v25 = v17 / v23;
    v16.n128_f32[0] = v18 / v23;
    v27 = v20 / v23;
    v26 = v22 / v23;
  }
  else
  {
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    v24 = *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    v25 = *(float *)v24;
    v16.n128_u32[0] = *(_DWORD *)(v24 + 4);
    v27 = *(float *)(v24 + 8);
    v26 = *(float *)(v24 + 12);
  }
  *a2 = (float)((float)(v15 * v26)
              + (float)((float)(v14 * v27) + (float)((float)(v12 * v25) + (float)(v13 * v16.n128_f32[0])))) <= 1.0;
  if ( (float)((float)(v15 * v26)
             + (float)((float)(v14 * v27) + (float)((float)(v12 * v25) + (float)(v13 * v16.n128_f32[0])))) <= 1.0 )
  {
    v28 = v16;
    v28.n128_f32[1] = v27;
    v29 = *(int8x16_t *)(a1 + 44);
    v30 = vmulq_n_f32(v29, v26);
    v31 = v29;
    v28.n128_f32[2] = v25;
    v31.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 44));
    v32 = v28;
    v33 = v28;
    v32.n128_u32[3] = v16.n128_u32[0];
    v33.n128_f32[3] = v25;
    v34 = vextq_s8(vdupq_laneq_s32(v29, 3), v29, 4u);
    v29.n128_u32[3] = *(_QWORD *)(a1 + 52);
    v35 = vmulq_f32(v32, v31);
    v36 = vmulq_f32(v33, v34);
    v37 = vaddq_f32(
            vaddq_f32(vzip2q_s32(vzip1q_s32(v30, vextq_s8(v30, v30, 0xCu)), v30), v36),
            vuzp2q_s32(vextq_s8(v35, v35, 4u), v35));
    v37.n128_u32[3] = vsubq_f32(vsubq_f32(v30, v36), v35).n128_u32[3];
    v38 = vsubq_f32(v37, vmulq_f32(vextq_s8(vextq_s8(v28, v28, 0xCu), v28, 8u), v29));
  }
  else
  {
    v38.n128_f32[2] = a3;
  }
  return v38.n128_f32[2];
}


// ===== RootMotion.FinalIK.RotationLimit :: private void Awake()
// RVA 0x2EE7048-0x2EE7140
void __fastcall RootMotion_FinalIK_RotationLimit__Awake(__int64 a1)
{
  float32x2_t v2; // d9
  float v3; // s8
  float32x2_t *v4; // x8
  float32x2_t v5; // d0

  if ( (byte_6E343DF[506] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Axis_is_Vector3_zero_);
    byte_6E343DF[506] = 1;
  }
  if ( *(_BYTE *)(a1 + 63) == 0 )
    RootMotion_FinalIK_RotationLimit__SetDefaultLocalRotation(a1);
  v2.n64_u64[0] = *(unsigned __int64 *)(a1 + 32);
  v3 = *(float *)(a1 + 40);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5.n64_u64[0] = vsub_f32(v2, (float32x2_t)v4->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v3 - v4[1].n64_f32[0]) * (float)(v3 - v4[1].n64_f32[0])) + vaddv_f32(vmul_f32(v5, v5))) < 1.0e-10 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(StringLiteral_Axis_is_Vector3_zero_, 0);
  }
  *(_BYTE *)(a1 + 61) = 1;
}


// ===== RootMotion.FinalIK.RotationLimit :: public bool Apply()
// RVA 0x2EE7140-0x2EE71A4
__int64 __fastcall RootMotion_FinalIK_RotationLimit__Apply(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s3
  float LimitedLocalRotation; // s0
  __int64 v19; // x0
  __int64 v20; // x1

  BYTE4(a10) = 0;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v12 != 0
    && (v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v12, 0),
        LimitedLocalRotation = RootMotion_FinalIK_RotationLimit__GetLimitedLocalRotation(
                                 a1,
                                 (bool *)&a10 + 4,
                                 v13,
                                 v14,
                                 v15,
                                 v16),
        v11 != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__set_localRotation)(
      v11,
      0,
      LimitedLocalRotation);
    return BYTE4(a10);
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_RotationLimit__Disable(v19, v20);
  }
}


// ===== RootMotion.FinalIK.RotationLimit :: public void Disable()
// RVA 0x2EE71A4-0x2EE71D0
void __fastcall RootMotion_FinalIK_RotationLimit__Disable(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 61) == 0 )
    RootMotion_FinalIK_RotationLimit__Awake(a1);
  JUMPOUT(0x62ECFC4);
}


// ===== RootMotion.FinalIK.RotationLimit :: public Vector3 get_secondaryAxis()
// RVA 0x2EE71D0-0x2EE71DC
float __fastcall RootMotion_FinalIK_RotationLimit__get_secondaryAxis(__int64 a1)
{
  return *(float *)(a1 + 36);
}


// ===== RootMotion.FinalIK.RotationLimit :: public Vector3 get_crossAxis()
// RVA 0x2EE71DC-0x2EE720C
float __fastcall RootMotion_FinalIK_RotationLimit__get_crossAxis(float *a1)
{
  return (float)(a1[8] * a1[9]) - (float)(a1[10] * a1[10]);
}


// ===== RootMotion.FinalIK.RotationLimit :: public bool get_defaultLocalRotationOverride()
// RVA 0x2EE720C-0x2EE7214
__int64 __fastcall RootMotion_FinalIK_RotationLimit__get_defaultLocalRotationOverride(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 60);
}


// ===== RootMotion.FinalIK.RotationLimit :: private void set_defaultLocalRotationOverride(bool value)
// RVA 0x2EE7214-0x2EE721C
__int64 __fastcall RootMotion_FinalIK_RotationLimit__set_defaultLocalRotationOverride(__int64 result, char a2)
{
  *(_BYTE *)(result + 60) = a2;
  return result;
}


// ===== RootMotion.FinalIK.RotationLimit :: private void LateUpdate()
// RVA 0x2EE721C-0x2EE7220
// attributes: thunk
__int64 __fastcall RootMotion_FinalIK_RotationLimit__LateUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  return RootMotion_FinalIK_RotationLimit__Apply(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== RootMotion.FinalIK.RotationLimit :: public void LogWarning(string message)
// RVA 0x2EE7220-0x2EE7248
__int64 __fastcall RootMotion_FinalIK_RotationLimit__LogWarning(__int64 a1, __int64 a2)
{
  __int64 v3; // x1

  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  return RootMotion_Warning__Log_0(a2, v3, 0);
}


// ===== RootMotion.FinalIK.RotationLimit :: protected static Quaternion Limit1DOF(Quaternion rotation, Vector3 axis)
// RVA 0x2EE7248-0x2EE731C
float __fastcall RootMotion_FinalIK_RotationLimit__Limit1DOF(float a1, float a2, float a3, float a4)
{
  float v8; // s0
  float v9; // s3
  float v10; // s1
  float v11; // s2

  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v8 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
  return (float)((float)(a3 * v10) + (float)((float)(a1 * v9) + (float)(a4 * v8))) - (float)(a2 * v11);
}


// ===== RootMotion.FinalIK.RotationLimit :: protected static Quaternion LimitTwist(Quaternion rotation, Vector3 axis, Vector3 orthoAxis, float twistLimit)
// RVA 0x2EE731C-0x2EE757C
__int64 __fastcall RootMotion_FinalIK_RotationLimit__LimitTwist(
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
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s10
  float v13; // s11
  float v14; // s8
  float v15; // s9
  float v16; // s2
  float v17; // s12
  __int64 v18; // kr00_8
  int v19; // s1
  int v20; // s2
  int v21; // s1
  float v22; // s2
  float v23; // s0
  float v24; // s3
  float v25; // s1
  float v26; // s2
  float v27; // s14
  float v28; // s15
  float v29; // s13
  float v30; // s12
  float v31; // s0
  long double v32; // q2
  long double v33; // q3
  long double v34; // q4
  long double v35; // q5
  long double v36; // q6
  long double v37; // q7
  __int64 v38; // [xsp+10h] [xbp+10h] BYREF
  float v39; // [xsp+18h] [xbp+18h]
  __int64 v40; // [xsp+20h] [xbp+20h] BYREF
  float v41; // [xsp+28h] [xbp+28h]
  __int64 v42; // [xsp+30h] [xbp+30h] BYREF
  int v43; // [xsp+38h] [xbp+38h]
  __int64 v44; // [xsp+88h] [xbp+88h]
  __int64 v45; // [xsp+90h] [xbp+90h]
  float v46; // [xsp+98h] [xbp+98h]
  float v47; // [xsp+A0h] [xbp+A0h]

  v12 = v9;
  v13 = v8;
  v14 = v11;
  v15 = v10;
  v43 = 0;
  v42 = 0;
  v41 = 0.0;
  v40 = 0;
  v39 = 0.0;
  if ( v47 <= 180.0 )
    v16 = v47;
  else
    v16 = 180.0;
  v38 = 0;
  if ( v47 < 0.0 )
    v16 = 0.0;
  if ( v16 < 180.0 )
  {
    *((float *)&v44 + 1) = v16;
    v18 = v45;
    v17 = v46;
    LODWORD(v42) = ((float (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                     0,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8,
                     v8,
                     v9,
                     v15);
    HIDWORD(v42) = v19;
    v43 = v20;
    v40 = v18;
    v41 = v17;
    ((void (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&v42, &v40, 0);
    LODWORD(v38) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                     0,
                     v13,
                     v12,
                     v15,
                     v14,
                     *(float *)&v18,
                     *((float *)&v18 + 1),
                     v17);
    HIDWORD(v38) = v21;
    v39 = v22;
    ((void (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&v42, &v38, 0);
    v23 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
            0,
            *(float *)&v38,
            *((float *)&v38 + 1),
            v39,
            *(float *)&v40,
            *((float *)&v40 + 1),
            v41);
    v27 = (float)((float)(v13 * v26) + (float)((float)(v12 * v24) + (float)(v14 * v25))) - (float)(v15 * v23);
    v28 = (float)((float)(v15 * v25) + (float)((float)(v13 * v24) + (float)(v14 * v23))) - (float)(v12 * v26);
    v29 = (float)((float)(v12 * v23) + (float)((float)(v15 * v24) + (float)(v14 * v26))) - (float)(v13 * v25);
    v30 = (float)((float)((float)(v14 * v24) - (float)(v13 * v23)) - (float)(v12 * v25)) - (float)(v15 * v26);
    if ( *((float *)&v44 + 1) > 0.0
      && fminf(
           fabsf((float)(v14 * v30) + (float)((float)(v15 * v29) + (float)((float)(v13 * v28) + (float)(v12 * v27)))),
           1.0) <= 1.0 )
    {
      v31 = ((float (*)(void))acosf)();
      if ( (float)((float)(v31 + v31) * 57.296) != 0.0 )
      {
        *(float *)&v32 = v29;
        *(float *)&v33 = v30;
        *(float *)&v34 = v13;
        *(float *)&v35 = v12;
        *(float *)&v36 = v15;
        *(float *)&v37 = v14;
        ((void (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
          0,
          v28,
          v27,
          v32,
          v33,
          v34,
          v35,
          v36,
          v37);
      }
    }
  }
  return a1;
}


// ===== RootMotion.FinalIK.RotationLimit :: protected static float GetOrthogonalAngle(Vector3 v1, Vector3 v2, Vector3 normal)
// RVA 0x2EE757C-0x2EE76D4
__int64 __fastcall RootMotion_FinalIK_RotationLimit__GetOrthogonalAngle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // s0
  unsigned int v9; // s1
  unsigned int v10; // s2
  unsigned int v11; // s3
  unsigned int v12; // s4
  unsigned int v13; // s5
  long double v14; // q1
  long double v15; // q2
  float v16; // s9
  float v17; // s10
  unsigned __int64 v18; // kr00_8
  float v19; // s8
  float v20; // s11
  __int64 result; // x0
  float v22; // s1
  float v23; // s0
  float v24; // s8
  __int128 v25; // [xsp+8h] [xbp+8h] BYREF
  unsigned __int64 v26; // [xsp+18h] [xbp+18h] BYREF
  unsigned __int64 v27; // [xsp+20h] [xbp+20h] BYREF
  unsigned __int64 v28; // [xsp+28h] [xbp+28h]
  __int64 v29; // [xsp+80h] [xbp+80h]
  int v30; // [xsp+88h] [xbp+88h]

  v28 = __PAIR64__(v10, v9);
  v26 = __PAIR64__(v12, v11);
  v27 = __PAIR64__(v8, v13);
  *(_QWORD *)((char *)&v25 + 4) = v29;
  HIDWORD(v25) = v30;
  ((void (__fastcall *)(char *, char *, _QWORD, __int64, __int64, __int64, __int64, __int64))UnityEngine_Vector3__OrthoNormalize)(
    (char *)&v25 + 4,
    (char *)&v27 + 4,
    0,
    a4,
    a5,
    a6,
    a7,
    a8);
  ((void (__fastcall *)(char *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
    (char *)&v25 + 4,
    &v26,
    0);
  v16 = *((float *)&v27 + 1);
  v17 = *(float *)&v28;
  v18 = v26;
  v19 = *((float *)&v28 + 1);
  v20 = *(float *)&v27;
  if ( byte_6E343DF[146] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[146] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v22 = sqrtf(
          (float)((float)(v19 * v19) + (float)((float)(v16 * v16) + (float)(v17 * v17)))
        * (float)((float)(v20 * v20)
                + (float)((float)(*(float *)&v18 * *(float *)&v18) + (float)(*((float *)&v18 + 1) * *((float *)&v18 + 1)))));
  if ( v22 >= 1.0e-15 )
  {
    LODWORD(v15) = -1.0;
    v23 = (float)((float)(v19 * v20) + (float)((float)(v16 * *(float *)&v18) + (float)(v17 * *((float *)&v18 + 1))))
        / v22;
    LODWORD(v14) = 1.0;
    if ( v23 <= 1.0 )
      *(float *)&v14 = v23;
    if ( v23 >= -1.0 )
      v24 = *(float *)&v14;
    else
      v24 = -1.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(double, long double, long double))acos)(v24, v14, v15);
  }
  return result;
}


// ===== RootMotion.FinalIK.RotationLimit :: protected void .ctor()
// RVA 0x2EE76D4-0x2EE7734
void __fastcall RootMotion_FinalIK_RotationLimit___ctor(__int64 a1)
{
  __int64 v2; // x8
  int v3; // s1

  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v2 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v3 = *(_DWORD *)(v2 + 80);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(v2 + 72);
  *(_DWORD *)(a1 + 40) = v3;
  JUMPOUT(0x62F49EC);
}


