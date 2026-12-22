// ===== Simplex.Noise :: public static float[] Calc1D(int width, float scale)
// RVA 0x568CF48-0x568D028
__int64 __fastcall Simplex_Noise__Calc1D(int a1, float a2)
{
  __int64 v4; // x19
  unsigned __int64 v5; // x21
  __int64 v6; // x0
  float v7; // s0
  float v9; // s0

  if ( (unk_6E3F957 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3F957 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, (unsigned int)a1);
  if ( a1 < 1 )
    return v4;
  v5 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = Simplex_Noise__Generate((float)(int)v5 * a2);
    if ( v4 == 0 )
      break;
    if ( v5 >= *(unsigned int *)(v4 + 24) )
      goto LABEL_12;
    *(float *)(v4 + 32 + 4 * v5++) = (float)(v7 * 128.0) + 128.0;
    if ( a1 == v5 )
      return v4;
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
LABEL_12:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v6);
  return Simplex_Noise__Generate(v9);
}


// ===== Simplex.Noise :: internal static float Generate(float x)
// RVA 0x568D028-0x568D160
__int64 __fastcall Simplex_Noise__Generate(float a1)
{
  __int64 result; // x0
  int v3; // w8
  int v4; // w9
  __int64 v5; // x10
  unsigned int v6; // w12
  __int64 v12; // x0

  if ( (unk_6E3F960 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    unk_6E3F960 = 1;
  }
  result = M_Simplex_Noise_TypeInfo;
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Simplex_Noise_TypeInfo;
  }
  v3 = (int)a1;
  v4 = (int)a1 - 1;
  if ( a1 == INFINITY )
  {
    LOBYTE(v3) = 0;
    LOBYTE(v4) = -1;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( a1 <= 0.0 )
    LOBYTE(v3) = v4;
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(v5 + 24);
    if ( (unsigned __int8)v3 < v6 && (unsigned __int8)(v3 + 1) < v6 )
    {
      __asm { FMOV            V2.2S, #1.0 }
      return result;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Simplex_Noise__Calc2D(v12);
}


// ===== Simplex.Noise :: public static float[,] Calc2D(int width, int height, float scale)
// RVA 0x568D160-0x568D2A4
__int64 __fastcall Simplex_Noise__Calc2D(
        int a1,
        int a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v14; // x20
  unsigned __int64 v15; // x22
  unsigned __int64 v16; // x25
  __int64 v17; // x0
  float v18; // s0
  unsigned int *v19; // x8
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  float v23; // s0
  float v24; // s1

  if ( (unk_6E3F958 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float____TypeInfo);
    unk_6E3F958 = 1;
  }
  a10 = a1;
  a11 = a2;
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83A2C)(M_float____TypeInfo, &a10);
  if ( a1 < 1 )
    return v14;
  v15 = 0;
  while ( a2 < 1 )
  {
LABEL_13:
    if ( ++v15 == a1 )
      return v14;
  }
  v16 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = Simplex_Noise__Generate_0((float)(int)v15 * a3, (float)(int)v16 * a3);
    if ( v14 == 0 )
      break;
    v19 = *(unsigned int **)(v14 + 16);
    if ( v15 >= *v19 || (v20 = *((_QWORD *)v19 + 2), v16 >= (unsigned int)v20) )
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
      break;
    }
    v21 = v16 + v15 * v20;
    ++v16;
    *(float *)(v14 + 4 * v21 + 32) = (float)(v18 * 128.0) + 128.0;
    if ( a2 == v16 )
      goto LABEL_13;
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return Simplex_Noise__Generate_0(v23, v24);
}


// ===== Simplex.Noise :: internal static float Generate(float x, float y)
// RVA 0x568D2A4-0x568D650
__int64 __fastcall Simplex_Noise__Generate_0(double a1, float a2)
{
  __int64 result; // x0
  int v3; // w8
  float v4; // s8
  float v5; // s2
  float32x2_t v6; // d6
  int8x8_t v7; // d2
  int8x8_t v8; // d5
  int8x8_t v9; // d3
  int8x8_t v10; // d2
  int32x2_t v11; // d3
  unsigned __int8 v12; // w21
  unsigned __int8 v13; // w20
  float32x2_t v14; // d5
  float v15; // s10
  float v16; // s11
  float v17; // s12
  _BOOL4 v18; // w23
  _BOOL4 v19; // w22
  unsigned __int64 v20; // d0
  __int64 v21; // x8
  unsigned int v22; // w9
  __int64 v23; // x8
  unsigned int v24; // w9
  float32x2_t v30; // d5
  unsigned __int64 v31; // d0
  __int64 v32; // x8
  unsigned int v33; // w9
  __int64 v34; // x0
  float v35; // [xsp+0h] [xbp+0h]
  int v36; // [xsp+10h] [xbp+10h]
  int v37; // [xsp+10h] [xbp+10h]
  float v38; // [xsp+20h] [xbp+20h]
  float v39; // [xsp+20h] [xbp+20h]
  unsigned __int64 v40; // [xsp+20h] [xbp+20h]
  unsigned __int64 v41; // [xsp+20h] [xbp+20h]
  unsigned __int64 v42; // [xsp+20h] [xbp+20h]

  if ( (unk_6E3F961 & 1) == 0 )
  {
    v36 = LODWORD(a1);
    v38 = a2;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    LODWORD(a1) = v36;
    a2 = v38;
    unk_6E3F961 = 1;
  }
  result = M_Simplex_Noise_TypeInfo;
  v3 = *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL);
  v4 = (float)(*(float *)&a1 + a2) * 0.36603;
  v5 = v4 + a2;
  if ( v3 == 0 )
  {
    v37 = LODWORD(a1);
    v39 = a2;
    v35 = v4 + a2;
    ((void (*)(void))unk_2D83AB4)();
    result = M_Simplex_Noise_TypeInfo;
    v5 = v35;
    LODWORD(a1) = v37;
    a2 = v39;
    v3 = *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL);
  }
  v6.n64_f32[0] = v4 + *(float *)&a1;
  *((float *)&a1 + 1) = a2;
  v6.n64_f32[1] = v5;
  v7.n64_u64[0] = vcvt_s32_f32(v6).n64_u64[0];
  v8.n64_u64[0] = vceq_f32(v6, vdup_n_s32(0x7F800000u)).n64_u64[0];
  v9.n64_u64[0] = vadd_s32(v7, (int32x2_t)-1LL).n64_u64[0];
  v10.n64_u64[0] = vbsl_s8(v8, (int8x8_t)0x8000000080000000LL, v7).n64_u64[0];
  v11.n64_u64[0] = vbsl_s8(
                     vcgtz_f32(v6),
                     v10,
                     vorr_s8((int8x8_t)(v8.n64_u64[0] & 0x7FFFFFFF7FFFFFFFLL), vbic_s8(v9, v8))).n64_u64[0];
  v12 = v11.n64_u8[4];
  v13 = v11.n64_u8[0];
  v10.n64_f32[0] = (float)(v11.n64_u32[1] + v11.n64_u32[0]) * 0.21132;
  v14.n64_u64[0] = vsub_f32(*(float32x2_t *)&a1, vsub_f32(vcvt_f32_s32(v11), vdup_lane_s32(v10, 0))).n64_u64[0];
  v15 = v14.n64_f32[1];
  if ( v14.n64_f32[0] <= v14.n64_f32[1] )
    v16 = 0.0;
  else
    v16 = 1.0;
  if ( v14.n64_f32[0] > v14.n64_f32[1] )
    v17 = 0.0;
  else
    v17 = 1.0;
  v18 = v14.n64_f32[0] <= v14.n64_f32[1];
  v19 = v14.n64_f32[0] > v14.n64_f32[1];
  if ( v3 == 0 )
  {
    v40 = v14.n64_u64[0];
    result = ((__int64 (*)(void))unk_2D83AB4)();
    v14.n64_u64[0] = v40;
  }
  v20 = vmul_f32(v14, v14).n64_u64[0];
  if ( (float)((float)(0.5 - *(float *)&v20) - *((float *)&v20 + 1)) < 0.0 )
    goto LABEL_24;
  result = M_Simplex_Noise_TypeInfo;
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
  {
    v41 = v14.n64_u64[0];
    ((void (*)(void))unk_2D83AB4)();
    v14.n64_u64[0] = v41;
    result = M_Simplex_Noise_TypeInfo;
  }
  v21 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v21 == 0 )
    goto LABEL_34;
  v22 = *(_DWORD *)(v21 + 24);
  if ( v12 < v22 && v13 + (unsigned int)*(unsigned __int8 *)(v21 + v12 + 32) < v22 )
  {
LABEL_24:
    if ( (float)((float)(0.5
                       - (float)((float)((float)(v14.n64_f32[0] - v16) + 0.21132)
                               * (float)((float)(v14.n64_f32[0] - v16) + 0.21132)))
               - (float)((float)((float)(v15 - v17) + 0.21132) * (float)((float)(v15 - v17) + 0.21132))) < 0.0 )
      goto LABEL_30;
    result = M_Simplex_Noise_TypeInfo;
    if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
    {
      v42 = v14.n64_u64[0];
      ((void (*)(void))unk_2D83AB4)();
      v14.n64_u64[0] = v42;
      result = M_Simplex_Noise_TypeInfo;
    }
    v23 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
    if ( v23 == 0 )
      goto LABEL_34;
    v24 = *(_DWORD *)(v23 + 24);
    if ( (unsigned int)v12 + v18 < v24
      && v13 + v19 + (unsigned int)*(unsigned __int8 *)(v23 + (unsigned int)v12 + v18 + 32) < v24 )
    {
LABEL_30:
      __asm { FMOV            V0.2S, #-1.0 }
      v30.n64_u64[0] = vadd_f32(vadd_f32(v14, _D0), vdup_n_s32(0x3ED8658Cu)).n64_u64[0];
      v31 = vmul_f32(v30, v30).n64_u64[0];
      if ( (float)((float)(0.5 - *(float *)&v31) - *((float *)&v31 + 1)) < 0.0 )
        return result;
      result = M_Simplex_Noise_TypeInfo;
      if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_Simplex_Noise_TypeInfo;
      }
      v32 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
      if ( v32 == 0 )
      {
LABEL_34:
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return Simplex_Noise__Calc3D(v34);
      }
      v33 = *(_DWORD *)(v32 + 24);
      if ( (unsigned int)v12 + 1 < v33
        && *(unsigned __int8 *)(v32 + (unsigned int)v12 + 1 + 32) + (unsigned int)v13 + 1 < v33 )
      {
        return result;
      }
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_34;
}


// ===== Simplex.Noise :: public static float[,,] Calc3D(int width, int height, int length, float scale)
// RVA 0x568D650-0x568D7E8
__int64 __fastcall Simplex_Noise__Calc3D(
        int a1,
        int a2,
        int a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v17; // x21
  unsigned __int64 v18; // x23
  unsigned __int64 v19; // x27
  unsigned __int64 v20; // x28
  __int64 v21; // x0
  float v22; // s0
  unsigned int *v23; // x8
  __int64 v24; // x9
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  float v28; // s0
  float v29; // s1
  float v30; // s2

  if ( (unk_6E3F959 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float_____TypeInfo);
    unk_6E3F959 = 1;
  }
  a11 = a1;
  a12 = a2;
  a13 = a3;
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83A2C)(M_float_____TypeInfo, &a11);
  if ( a1 < 1 )
    return v17;
  v18 = 0;
  while ( a2 < 1 )
  {
LABEL_17:
    if ( ++v18 == a1 )
      return v17;
  }
  v19 = 0;
  while ( a3 < 1 )
  {
LABEL_16:
    if ( ++v19 == a2 )
      goto LABEL_17;
  }
  v20 = 0;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = Simplex_Noise__Generate_1((float)(int)v18 * a4, (float)(int)v19 * a4, (float)(int)v20 * a4);
    if ( v17 == 0 )
      break;
    v23 = *(unsigned int **)(v17 + 16);
    if ( v18 >= *v23
      || (v24 = *((_QWORD *)v23 + 2), v19 >= (unsigned int)v24)
      || (v25 = *((_QWORD *)v23 + 4), v20 >= (unsigned int)v25) )
    {
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
      break;
    }
    v26 = v20 + v25 * (v19 + v18 * v24);
    ++v20;
    *(float *)(v17 + 4 * v26 + 32) = (float)(v22 * 128.0) + 128.0;
    if ( a3 == v20 )
      goto LABEL_16;
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
  return Simplex_Noise__Generate_1(v28, v29, v30);
}


// ===== Simplex.Noise :: internal static float Generate(float x, float y, float z)
// RVA 0x568D7E8-0x568DE7C
__int64 __fastcall Simplex_Noise__Generate_1(long double a1, double a2, float a3, double a4, double a5)
{
  float v5; // s8
  float32x2_t v6; // d10
  int8x8_t v7; // d5
  float v8; // s4
  int8x8_t v9; // d0
  int v10; // w9
  int v11; // w8
  int8x8_t v12; // d0
  unsigned __int32 v13; // w22
  unsigned __int32 v14; // w21
  float32x2_t v15; // d0
  int v16; // w20
  float v17; // s8
  float32x2_t v18; // d5
  int v19; // w24
  int v20; // w27
  int v21; // w26
  int v22; // w25
  int v23; // w23
  int v24; // w28
  __int64 result; // x0
  unsigned __int64 v26; // d1
  float v27; // s14
  __int64 v28; // x8
  unsigned int v29; // w9
  unsigned __int64 v30; // x10
  __int64 v31; // x8
  unsigned int v32; // w9
  unsigned __int64 v33; // x10
  __int64 v34; // x8
  unsigned int v35; // w9
  unsigned __int64 v36; // x10
  float32x2_t v42; // d2
  unsigned __int64 v43; // d1
  __int64 v44; // x8
  unsigned int v45; // w9
  unsigned __int64 v46; // x10
  __int64 v47; // x0
  float v48; // [xsp+0h] [xbp+0h]
  double v49; // [xsp+0h] [xbp+0h]
  int v50; // [xsp+10h] [xbp+10h]
  double v51; // [xsp+10h] [xbp+10h]
  unsigned __int64 v52; // [xsp+10h] [xbp+10h]

  v5 = *(float *)&a1;
  if ( (unk_6E3F962 & 1) == 0 )
  {
    v48 = a3;
    v50 = LODWORD(a2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    a3 = v48;
    LODWORD(a2) = v50;
    unk_6E3F962 = 1;
  }
  *((float *)&a2 + 1) = a3;
  *(float *)&a5 = (float)((float)(v5 + *(float *)&a2) + a3) * 0.33333;
  v6.n64_u64[0] = vadd_f32(vdup_lane_s32(*(int32x2_t *)&a5, 0), *(float32x2_t *)&a2).n64_u64[0];
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
  {
    v49 = a5;
    v51 = a2;
    ((void (*)(void))unk_2D83AB4)();
    a5 = v49;
    a2 = v51;
  }
  v7.n64_u64[0] = vcvt_s32_f32(v6).n64_u64[0];
  v8 = *(float *)&a5 + v5;
  v9.n64_u64[0] = vceq_f32(v6, vdup_n_s32(0x7F800000u)).n64_u64[0];
  v10 = (int)v8;
  v11 = (int)v8 - 1;
  v12.n64_u64[0] = vbsl_s8(
                     vcgtz_f32(v6),
                     vbsl_s8(v9, (int8x8_t)0x8000000080000000LL, v7),
                     vorr_s8(
                       (int8x8_t)(v9.n64_u64[0] & 0x7FFFFFFF7FFFFFFFLL),
                       vbic_s8(vadd_s32(v7, (int32x2_t)-1LL), v9))).n64_u64[0];
  if ( v8 == INFINITY )
  {
    v10 = 0x80000000;
    v11 = 0x7FFFFFFF;
  }
  v13 = v12.n64_u32[1];
  v14 = v12.n64_u32[0];
  v15.n64_u64[0] = vcvt_f32_s32(v12).n64_u64[0];
  if ( v8 <= 0.0 )
    v16 = v11;
  else
    v16 = v10;
  *(float *)&a5 = (float)(int)(v14 + v16 + v13) * 0.16667;
  *(float32x2_t *)&a1 = vsub_f32(v15, vdup_lane_s32(*(int32x2_t *)&a5, 0));
  v17 = v5 - (float)((float)v16 - *(float *)&a5);
  v18.n64_u64[0] = vsub_f32(*(float32x2_t *)&a2, *(float32x2_t *)&a1).n64_u64[0];
  LODWORD(a1) = v18.n64_u32[1];
  if ( v17 >= v18.n64_f32[0] )
  {
    if ( v18.n64_f32[0] >= v18.n64_f32[1] )
    {
      v22 = 0;
      v24 = 0;
      v20 = 0;
      v23 = 1;
    }
    else
    {
      v23 = 0;
      if ( v17 < v18.n64_f32[1] )
      {
        v20 = 0;
        v21 = 0;
        v22 = 1;
        v19 = 1;
        goto LABEL_16;
      }
      v24 = 0;
      v20 = 0;
      v22 = 1;
    }
    v19 = 1;
    v21 = 1;
  }
  else
  {
    if ( v18.n64_f32[0] < v18.n64_f32[1] )
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 1;
      v23 = 1;
LABEL_16:
      v24 = 1;
      goto LABEL_24;
    }
    if ( v17 >= v18.n64_f32[1] )
    {
      v22 = 0;
      v24 = 0;
      v21 = 0;
      v23 = 1;
      v19 = 1;
    }
    else
    {
      v19 = 0;
      v24 = 0;
      v21 = 0;
      v22 = 1;
      v23 = 1;
    }
    v20 = 1;
  }
LABEL_24:
  result = M_Simplex_Noise_TypeInfo;
  v52 = v18.n64_u64[0];
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
  {
    result = ((__int64 (__fastcall *)(long double))unk_2D83AB4)(a1);
    v18.n64_u64[0] = v52;
  }
  v26 = vmul_f32(v18, v18).n64_u64[0];
  v27 = v18.n64_f32[1];
  if ( (float)((float)((float)(0.6 - (float)(v17 * v17)) - *(float *)&v26) - *((float *)&v26 + 1)) < 0.0 )
    goto LABEL_39;
  result = M_Simplex_Noise_TypeInfo;
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18.n64_u64[0] = v52;
    result = M_Simplex_Noise_TypeInfo;
  }
  v28 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v28 == 0 )
    goto LABEL_56;
  v29 = *(_DWORD *)(v28 + 24);
  if ( (unsigned __int8)v13 < v29 )
  {
    v30 = (unsigned __int8)v14 + (unsigned __int64)*(unsigned __int8 *)(v28 + (unsigned __int8)v13 + 32);
    if ( (unsigned int)v30 < v29 && (unsigned __int8)v16 + (unsigned int)*(unsigned __int8 *)(v28 + v30 + 32) < v29 )
    {
LABEL_39:
      if ( (float)((float)((float)(0.6
                                 - (float)((float)((float)(v17 - (float)v21) + 0.16667)
                                         * (float)((float)(v17 - (float)v21) + 0.16667)))
                         - (float)((float)((float)(v18.n64_f32[0] - (float)v20) + 0.16667)
                                 * (float)((float)(v18.n64_f32[0] - (float)v20) + 0.16667)))
                 - (float)((float)((float)(v27 - (float)v24) + 0.16667) * (float)((float)(v27 - (float)v24) + 0.16667))) < 0.0 )
        goto LABEL_40;
      result = M_Simplex_Noise_TypeInfo;
      if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18.n64_u64[0] = v52;
        result = M_Simplex_Noise_TypeInfo;
      }
      v31 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
      if ( v31 == 0 )
        goto LABEL_56;
      v32 = *(_DWORD *)(v31 + 24);
      if ( v24 + (unsigned int)(unsigned __int8)v13 < v32 )
      {
        v33 = (unsigned int)v20
            + (unsigned __int64)(unsigned __int8)v14
            + *(unsigned __int8 *)(v31 + v24 + (unsigned int)(unsigned __int8)v13 + 32);
        if ( (unsigned int)v33 < v32
          && v21 + (unsigned __int8)v16 + (unsigned int)*(unsigned __int8 *)(v31 + v33 + 32) < v32 )
        {
LABEL_40:
          if ( (float)((float)((float)(0.6
                                     - (float)((float)((float)(v17 - (float)v19) + 0.33333)
                                             * (float)((float)(v17 - (float)v19) + 0.33333)))
                             - (float)((float)((float)(v18.n64_f32[0] - (float)v23) + 0.33333)
                                     * (float)((float)(v18.n64_f32[0] - (float)v23) + 0.33333)))
                     - (float)((float)((float)(v27 - (float)v22) + 0.33333)
                             * (float)((float)(v27 - (float)v22) + 0.33333))) < 0.0 )
            goto LABEL_53;
          result = M_Simplex_Noise_TypeInfo;
          if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v18.n64_u64[0] = v52;
            result = M_Simplex_Noise_TypeInfo;
          }
          v34 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
          if ( v34 == 0 )
            goto LABEL_56;
          v35 = *(_DWORD *)(v34 + 24);
          if ( v22 + (unsigned int)(unsigned __int8)v13 < v35 )
          {
            v36 = (unsigned int)v23
                + (unsigned __int64)(unsigned __int8)v14
                + *(unsigned __int8 *)(v34 + v22 + (unsigned int)(unsigned __int8)v13 + 32);
            if ( (unsigned int)v36 < v35
              && v19 + (unsigned __int8)v16 + (unsigned int)*(unsigned __int8 *)(v34 + v36 + 32) < v35 )
            {
LABEL_53:
              __asm { FMOV            V1.2S, #-1.0 }
              v42.n64_u64[0] = vadd_f32(vadd_f32(v18, _D1), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
              v43 = vmul_f32(v42, v42).n64_u64[0];
              if ( (float)((float)((float)(0.6
                                         - (float)((float)((float)(v17 + -1.0) + 0.5)
                                                 * (float)((float)(v17 + -1.0) + 0.5)))
                                 - *(float *)&v43)
                         - *((float *)&v43 + 1)) < 0.0 )
                return result;
              result = M_Simplex_Noise_TypeInfo;
              if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                result = M_Simplex_Noise_TypeInfo;
              }
              v44 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
              if ( v44 == 0 )
              {
LABEL_56:
                v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
                return Simplex_Noise__CalcPixel1D(v47);
              }
              v45 = *(_DWORD *)(v44 + 24);
              if ( (unsigned int)(unsigned __int8)v13 + 1 < v45 )
              {
                v46 = *(unsigned __int8 *)(v44 + (unsigned int)(unsigned __int8)v13 + 1 + 32)
                    + (unsigned __int64)(unsigned __int8)v14
                    + 1;
                if ( (unsigned int)v46 < v45
                  && *(unsigned __int8 *)(v44 + v46 + 32) + (unsigned int)(unsigned __int8)v16 + 1 < v45 )
                {
                  return result;
                }
              }
            }
          }
        }
      }
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_56;
}


// ===== Simplex.Noise :: public static float CalcPixel1D(int x, float scale)
// RVA 0x568DE7C-0x568DEF0
float __fastcall Simplex_Noise__CalcPixel1D(int a1, float a2)
{
  float v4; // s0

  if ( (unk_6E3F95A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    unk_6E3F95A = 1;
  }
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Simplex_Noise__Generate((float)a1 * a2);
  return (float)(v4 * 128.0) + 128.0;
}


// ===== Simplex.Noise :: public static float CalcPixel2D(int x, int y, float scale)
// RVA 0x568DEF0-0x568DF78
float __fastcall Simplex_Noise__CalcPixel2D(int a1, int a2, __n128 a3)
{
  float v3; // s8
  float v6; // s0

  v3 = a3.n128_f32[0];
  if ( (unk_6E3F95B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    unk_6E3F95B = 1;
  }
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
    a3 = ((__n128 (*)(void))unk_2D83AB4)();
  a3.n128_f32[0] = (float)a1 * v3;
  Simplex_Noise__Generate_0(a3.n128_f64[0], (float)a2 * v3);
  return (float)(v6 * 128.0) + 128.0;
}


// ===== Simplex.Noise :: public static float CalcPixel3D(int x, int y, int z, float scale)
// RVA 0x568DF78-0x568E00C
float __fastcall Simplex_Noise__CalcPixel3D(
        int a1,
        int a2,
        int a3,
        long double a4,
        double a5,
        double a6,
        double a7,
        double a8)
{
  float v8; // s8
  float v12; // s0

  v8 = *(float *)&a4;
  if ( (unk_6E3F95C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    unk_6E3F95C = 1;
  }
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
    *(__n128 *)&a4 = ((__n128 (*)(void))unk_2D83AB4)();
  *(float *)&a4 = (float)a1 * v8;
  *(float *)&a5 = (float)a2 * v8;
  Simplex_Noise__Generate_1(a4, a5, (float)a3 * v8, a7, a8);
  return (float)(v12 * 128.0) + 128.0;
}


// ===== Simplex.Noise :: private static void .cctor()
// RVA 0x568E00C-0x568E108
__int64 Simplex_Noise___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (unk_6E3F95D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__E73E7A0C5373709F5377ED0FE29345DCEC4AC34177BFEF2B02062F302C22503B);
    unk_6E3F95D = 1;
  }
  v0 = M_byte___TypeInfo;
  **(_DWORD **)(M_Simplex_Noise_TypeInfo + 184LL) = 0;
  v1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v0, 512);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v1,
    M_Field__PrivateImplementationDetails__E73E7A0C5373709F5377ED0FE29345DCEC4AC34177BFEF2B02062F302C22503B,
    0);
  v2 = *(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 16) = v1;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, v1);
  v4 = *(_QWORD *)(*(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL) + 16LL);
  if ( v4 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, *(unsigned int *)(v4 + 24));
    v6 = *(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL);
    *(_QWORD *)(v6 + 8) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 8, v5);
    v3 = *(_QWORD *)(*(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL) + 16LL);
    if ( v3 != 0 )
      JUMPOUT(0x5218DB4);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Simplex_Noise__get_Seed(v7);
}


// ===== Simplex.Noise :: public static int get_Seed()
// RVA 0x568E108-0x568E160
__int64 Simplex_Noise__get_Seed()
{
  __int64 v0; // x0

  if ( (unk_6E3F95E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    unk_6E3F95E = 1;
  }
  v0 = M_Simplex_Noise_TypeInfo;
  if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Simplex_Noise_TypeInfo;
  }
  return **(unsigned int **)(v0 + 184);
}


// ===== Simplex.Noise :: public static void set_Seed(int value)
// RVA 0x568E160-0x568E2B4
__int64 __fastcall Simplex_Noise__set_Seed(unsigned int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0

  if ( (unk_6E3F95F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3F95F = 1;
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 512);
    v3 = M_Simplex_Noise_TypeInfo;
    v4 = v2;
    if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Simplex_Noise_TypeInfo);
      v3 = M_Simplex_Noise_TypeInfo;
    }
    v5 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v5 + 8) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 8, v4);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Random___ctor_0)(v6, a1, 0);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 456LL))(
               v6,
               *(_QWORD *)(*(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL) + 8LL),
               *(_QWORD *)(*(_QWORD *)v6 + 464LL));
  }
  else
  {
    v7 = M_Simplex_Noise_TypeInfo;
    if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_Simplex_Noise_TypeInfo;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 16LL);
    if ( v9 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, *(unsigned int *)(v9 + 24));
      v11 = *(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL);
      *(_QWORD *)(v11 + 8) = v10;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 8, v10);
      v7 = *(_QWORD *)(*(_QWORD *)(M_Simplex_Noise_TypeInfo + 184LL) + 16LL);
      if ( v7 != 0 )
        JUMPOUT(0x5218DB4);
    }
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return Simplex_Noise__FastFloor(v12);
}


// ===== Simplex.Noise :: private static int FastFloor(float x)
// RVA 0x568E2B4-0x568E2E4
__int64 __fastcall Simplex_Noise__FastFloor(float a1)
{
  unsigned int v1; // w9
  unsigned int v2; // w8

  v1 = (int)a1;
  v2 = (int)a1 - 1;
  if ( a1 == INFINITY )
  {
    v1 = 0x80000000;
    v2 = 0x7FFFFFFF;
  }
  if ( a1 <= 0.0 )
    return v2;
  else
    return v1;
}


// ===== Simplex.Noise :: private static float grad(int hash, float x)
// RVA 0x568E2E4-0x568E308
float __fastcall Simplex_Noise__grad(char a1, float a2)
{
  float v2; // s1

  v2 = (float)(a1 & 7) + 1.0;
  if ( (a1 & 8) != 0 )
    v2 = -v2;
  return v2 * a2;
}


// ===== Simplex.Noise :: private static int Mod(int x, int m)
// RVA 0x568E308-0x568E31C
__int64 __fastcall Simplex_Noise__Mod(int a1, int a2)
{
  return (a2 & (unsigned int)((a1 % a2) >> 31)) + a1 % a2;
}


// ===== Simplex.Noise :: private static float grad(int hash, float x, float y)
// RVA 0x568E31C-0x568E350
float __fastcall Simplex_Noise__grad_0(char a1, float a2, float a3)
{
  float v3; // s2
  float v4; // s1
  float v5; // s2

  if ( (a1 & 4) != 0 )
    v3 = a3;
  else
    v3 = a2;
  if ( (a1 & 4) == 0 )
    a2 = a3;
  if ( (a1 & 1) != 0 )
    v4 = -v3;
  else
    v4 = v3;
  if ( (a1 & 2) != 0 )
    v5 = -2.0;
  else
    v5 = 2.0;
  return v4 + (float)(a2 * v5);
}


// ===== Simplex.Noise :: private static float grad(int hash, float x, float y, float z)
// RVA 0x568E350-0x568E390
float __fastcall Simplex_Noise__grad_1(char a1, float a2, float a3, float a4)
{
  unsigned int v4; // w8
  float v5; // s1

  v4 = a1 & 0xF;
  if ( (a1 & 0xD | 2) == 0xE )
    a4 = a2;
  if ( v4 < 4 )
    a4 = a3;
  if ( v4 >= 8 )
    a2 = a3;
  if ( (a1 & 1) != 0 )
    a2 = -a2;
  if ( (a1 & 2) != 0 )
    v5 = -a4;
  else
    v5 = a4;
  return a2 + v5;
}


// ===== Simplex.Noise :: private static float grad(int hash, float x, float y, float z, float t)
// RVA 0x568E390-0x568E3DC
float __fastcall Simplex_Noise__grad_2(char a1, float a2, float a3, float a4, float a5)
{
  if ( (a1 & 0x1Fu) >= 0x18 )
    a2 = a3;
  if ( (a1 & 0x10) != 0 )
    a3 = a4;
  if ( (a1 & 0x18) != 0 )
    a4 = a5;
  if ( (a1 & 1) != 0 )
    a2 = -a2;
  if ( (a1 & 2) != 0 )
    a3 = -a3;
  if ( (a1 & 4) != 0 )
    a4 = -a4;
  return (float)(a2 + a3) + a4;
}


// ===== Simplex.Noise :: public void .ctor()
// RVA 0x568E3DC-0x568E3E4
void Simplex_Noise___ctor()
{
  JUMPOUT(0x5238978);
}


