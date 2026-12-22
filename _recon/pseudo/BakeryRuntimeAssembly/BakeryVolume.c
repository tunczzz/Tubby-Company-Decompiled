// ===== BakeryVolume :: public Vector3 GetMin()
// RVA 0x30E0958-0x30E09DC
float __fastcall BakeryVolume__GetMin(__int64 a1)
{
  float RotationY; // s0
  float v3; // s1

  if ( *(_BYTE *)(a1 + 137) == 0 )
    return *(float *)(a1 + 36) - *(float *)(a1 + 48);
  RotationY = BakeryVolume__GetRotationY(a1);
  return *(float *)(a1 + 36)
       + (float)((float)(v3 * (float)((float)(*(float *)(a1 + 36) - *(float *)(a1 + 48)) - *(float *)(a1 + 36)))
               + (float)(RotationY * (float)((float)(*(float *)(a1 + 44) - *(float *)(a1 + 56)) - *(float *)(a1 + 44))));
}


// ===== BakeryVolume :: public Vector3 GetInvSize()
// RVA 0x30E09DC-0x30E0A04
float32x2_t __fastcall BakeryVolume__GetInvSize(float32x2_t *a1)
{
  __asm { FMOV            V0.2S, #1.0 }
  return vdiv_f32(_D0, vadd_f32(a1[6], a1[6]));
}


// ===== BakeryVolume :: public Vector3 GetMax()
// RVA 0x30E0A04-0x30E0A88
float __fastcall BakeryVolume__GetMax(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v9; // s0
  float v10; // s1

  if ( *(_BYTE *)(a1 + 137) == 0 )
    return *(float *)(a1 + 36) + *(float *)(a1 + 48);
  BakeryVolume__GetRotationY(a1, a2, a3, a4, a5, a6, a7, a8);
  return *(float *)(a1 + 36)
       + (float)((float)(v10 * (float)((float)(*(float *)(a1 + 36) + *(float *)(a1 + 48)) - *(float *)(a1 + 36)))
               + (float)(v9 * (float)((float)(*(float *)(a1 + 44) + *(float *)(a1 + 56)) - *(float *)(a1 + 44))));
}


// ===== BakeryVolume :: public Vector2 GetRotationY()
// RVA 0x30E0A88-0x30E0B5C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall BakeryVolume__GetRotationY(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19
  _QWORD *v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  float v12; // s1
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  int v21; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF

  v8 = a1;
  if ( (unk_6E352CC & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
           &M_UnityEngine_Object_TypeInfo,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
    unk_6E352CC = 1;
  }
  if ( *(_BYTE *)(v8 + 137) != 0 )
  {
    v9 = (_QWORD *)(v8 + 144);
    v10 = *(_QWORD *)(v8 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64))UnityEngine_Object__op_Equality)(
            v10,
            0,
            0,
            a4,
            a5,
            a6,
            a7,
            a8)
        & 1) != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
      *(_QWORD *)(v8 + 144) = v11;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 144, v11);
    }
    if ( *v9 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_eulerAngles)(*v9, 0);
      return ((__int64 (__fastcall *)(int *, int *, float))sincosf)(&v21 + 1, &v21, v12 * 0.017453);
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      BakeryVolume__GetWorldXZMinMax(v13, v14, v15, v16, v17, v18, v19, v20);
    }
  }
  return a1;
}


// ===== BakeryVolume :: public Vector4 GetWorldXZMinMax()
// RVA 0x30E0B5C-0x30E0C80
float __fastcall BakeryVolume__GetWorldXZMinMax(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v9; // s2
  float v10; // s5
  float v11; // s3
  float v12; // s4
  float v13; // s1
  float v14; // s7
  float v15; // s0
  float v16; // s6
  float v17; // s5
  float v18; // s0
  float v19; // s20
  float v20; // s6
  float v21; // s5
  float v22; // s4
  float v23; // s19
  float result; // s0

  if ( *(_BYTE *)(a1 + 137) == 0 )
    return *(float *)(a1 + 36) - *(float *)(a1 + 48);
  BakeryVolume__GetRotationY(a1, a2, a3, a4, a5, a6, a7, a8);
  v9 = *(float *)(a1 + 44);
  v10 = *(float *)(a1 + 48);
  v11 = *(float *)(a1 + 56);
  v12 = *(float *)(a1 + 36);
  v14 = v13 * (float)((float)(v12 - v10) - v12);
  v16 = v15 * (float)((float)(v9 - v11) - v9);
  v17 = v13 * (float)((float)(v12 + v10) - v12);
  v18 = v15 * (float)((float)(v9 + v11) - v9);
  v19 = v12 + (float)(v14 + v16);
  v20 = v12 + (float)(v17 + v16);
  v21 = v12 + (float)(v17 + v18);
  v22 = v12 + (float)(v14 + v18);
  if ( v19 >= v20 )
    v23 = v20;
  else
    v23 = v19;
  if ( v23 >= v21 )
    result = v21;
  else
    result = v23;
  if ( result >= v22 )
    return v22;
  return result;
}


// ===== BakeryVolume :: private Vector3 TransformPoint(Vector3 p, Vector3 center, Vector2 sc)
// RVA 0x30E1164-0x30E1198
float __fastcall BakeryVolume__TransformPoint(
        float a1,
        double a2,
        float a3,
        float a4,
        double a5,
        float a6,
        float a7,
        float a8)
{
  return a4 + (float)((float)((float)(a1 - a4) * a8) + (float)((float)(a3 - a6) * a7));
}


// ===== BakeryVolume :: public Vector3 GetMaxXMinZ()
// RVA 0x30E1198-0x30E121C
float __fastcall BakeryVolume__GetMaxXMinZ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v9; // s0
  float v10; // s1

  if ( *(_BYTE *)(a1 + 137) == 0 )
    return *(float *)(a1 + 36) + *(float *)(a1 + 48);
  BakeryVolume__GetRotationY(a1, a2, a3, a4, a5, a6, a7, a8);
  return *(float *)(a1 + 36)
       + (float)((float)(v10 * (float)((float)(*(float *)(a1 + 36) + *(float *)(a1 + 48)) - *(float *)(a1 + 36)))
               + (float)(v9 * (float)((float)(*(float *)(a1 + 44) - *(float *)(a1 + 56)) - *(float *)(a1 + 44))));
}


// ===== BakeryVolume :: public Matrix4x4 GetMatrix()
// RVA 0x30E121C-0x30E13BC
__int64 __fastcall BakeryVolume__GetMatrix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _OWORD *v8; // x8
  _OWORD *v10; // x19
  _QWORD *v11; // x21
  __int64 v12; // x22
  int v13; // w8
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s8
  float v19; // s9
  float v20; // s10
  float v21; // s11
  float v22; // s1
  float v23; // s12
  float v24; // s2
  float v25; // s13
  float v26; // s3
  float v27; // s14
  __int64 result; // x0
  __int128 v29; // q1
  __int128 v30; // q2
  float32x2_t *v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // [xsp+0h] [xbp+0h]
  __int128 v40; // [xsp+10h] [xbp+10h] BYREF
  __int128 v41; // [xsp+20h] [xbp+20h]
  __int128 v42; // [xsp+30h] [xbp+30h]
  __int128 v43; // [xsp+40h] [xbp+40h]
  __int128 v44; // [xsp+50h] [xbp+50h] BYREF
  __int128 v45; // [xsp+60h] [xbp+60h]
  __int128 v46; // [xsp+70h] [xbp+70h]
  __int128 v47; // [xsp+80h] [xbp+80h]
  __int128 v48; // [xsp+90h] [xbp+90h] BYREF
  __int128 v49; // [xsp+A0h] [xbp+A0h]
  __int128 v50; // [xsp+B0h] [xbp+B0h]
  __int128 v51; // [xsp+C0h] [xbp+C0h]

  v10 = v8;
  if ( (unk_6E352CB & 1) == 0 )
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
    unk_6E352CB = 1;
  }
  v11 = (_QWORD *)(a1 + 144);
  v12 = *(_QWORD *)(a1 + 144);
  v13 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  v48 = 0u;
  v49 = 0u;
  v50 = 0u;
  v51 = 0u;
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64))UnityEngine_Object__op_Equality)(
          v12,
          0,
          0,
          a4,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    *(_QWORD *)(a1 + 144) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v14);
  }
  if ( *v11 != 0 && (((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*v11, 0), *v11 != 0) )
  {
    v18 = v15;
    v19 = v16;
    v20 = v17;
    v21 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*v11, 0);
    v23 = v22;
    v25 = v24;
    v27 = v26;
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float, float, float, float, float, float, float))UnityEngine_Matrix4x4__TRS)(
      &v44,
      0,
      v18,
      v19,
      v20,
      v21,
      v23,
      v25,
      v27);
    v48 = v44;
    v49 = v45;
    v50 = v46;
    v51 = v47;
    result = (__int64)((__int64 (__fastcall *)(__int128 *__return_ptr, __int128 *, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
                        &v40,
                        &v48,
                        0);
    v29 = v41;
    *v10 = v40;
    v10[1] = v29;
    v30 = v43;
    v10[2] = v42;
    v10[3] = v30;
  }
  else
  {
    v31 = (float32x2_t *)((__int64 (*)(void))unk_2D83BE0)();
    return BakeryVolume__SetGlobalParams(v31, v32, v33, v34, v35, v36, v37, v38, v39);
  }
  return result;
}


// ===== BakeryVolume :: public void SetGlobalParams()
// RVA 0x30E13BC-0x30E1688
void __fastcall BakeryVolume__SetGlobalParams(
        float32x2_t *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v10; // x20
  float Min; // s0
  double v17; // d0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  unsigned __int64 v25; // x20
  unsigned __int64 v26; // x0
  int v27; // w0
  _QWORD *v28; // x8
  int v29; // w20
  unsigned int v30; // w0
  unsigned __int64 v31; // x8
  int v32; // w19
  int v33; // w0
  float32x2_t *v34; // x0

  if ( (unk_6E352CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GlobalVolumeMatrix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GlobalVolumeMin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeMask);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GlobalVolumeInvSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GlobalVolumeVoxelSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GlobalVolumeRY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume0);
    unk_6E352CD = 1;
  }
  ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD))UnityEngine_Shader__SetGlobalTexture)(
    StringLiteral__Volume0,
    a1[12].n64_u64[0],
    0);
  ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD))UnityEngine_Shader__SetGlobalTexture)(
    StringLiteral__Volume1,
    a1[13].n64_u64[0],
    0);
  ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD))UnityEngine_Shader__SetGlobalTexture)(
    StringLiteral__Volume2,
    a1[14].n64_u64[0],
    0);
  v10 = a1[15].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
    ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD))UnityEngine_Shader__SetGlobalTexture)(
      StringLiteral__Volume3,
      a1[15].n64_u64[0],
      0);
  ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD))UnityEngine_Shader__SetGlobalTexture)(
    StringLiteral__VolumeMask,
    a1[16].n64_u64[0],
    0);
  Min = BakeryVolume__GetMin((__int64)a1);
  ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_Shader__SetGlobalVector)(
    StringLiteral__GlobalVolumeMin,
    0,
    Min);
  __asm { FMOV            V1.2S, #1.0 }
  v17 = vdiv_f32(_D1, vadd_f32(a1[6], a1[6])).n64_f64[0];
  ((void (__fastcall *)(_QWORD, _QWORD, double, float, float, double))UnityEngine_Shader__SetGlobalVector)(
    StringLiteral__GlobalVolumeInvSize,
    0,
    v17,
    *((float *)&v17 + 1),
    1.0 / (float)(a1[7].n64_f32[0] + a1[7].n64_f32[0]),
    0.0);
  if ( a1[17].n64_u8[0] != 0 )
  {
    BakeryVolume__GetMatrix((__int64)a1, v18, v19, v20, v21, v22, v23, v24);
    ((void (__fastcall *)(_QWORD, __int64 *, _QWORD))UnityEngine_Shader__SetGlobalMatrix)(
      StringLiteral__GlobalVolumeMatrix,
      &a9,
      0);
  }
  if ( a1[17].n64_u8[1] != 0 )
  {
    BakeryVolume__GetRotationY((__int64)a1, v18, v19, v20, v21, v22, v23, v24);
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__SetGlobalVector)(StringLiteral__GlobalVolumeRY, 0);
  }
  v25 = a1[12].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
  {
    v26 = a1[12].n64_u64[0];
    if ( v26 != 0
      && (v27 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v26 + 392LL))(
                  v26,
                  *(_QWORD *)(*(_QWORD *)v26 + 400LL)),
          (v28 = (_QWORD *)a1[12].n64_u64[0]) != nullptr)
      && (v29 = v27,
          v30 = (unsigned int)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, unsigned __int64, _QWORD))(*v28 + 424LL))(
                                v28,
                                a1[12].n64_u64[0],
                                *(_QWORD *)(*v28 + 432LL)),
          (v31 = a1[12].n64_u64[0]) != 0) )
    {
      v32 = v30;
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Texture3D__get_depth)(v31, 0);
      ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, double))UnityEngine_Shader__SetGlobalVector)(
        StringLiteral__GlobalVolumeVoxelSize,
        0,
        1.0 / (float)v29,
        1.0 / (float)v32,
        1.0 / (float)v33,
        0.0);
    }
    else
    {
      v34 = (float32x2_t *)((__int64 (*)(void))unk_2D83BE0)();
      BakeryVolume__UpdateBounds(v34);
    }
  }
}


// ===== BakeryVolume :: public void UpdateBounds()
// RVA 0x30E1688-0x30E16E0
void __fastcall BakeryVolume__UpdateBounds(float32x2_t *a1)
{
  __int64 v2; // x0
  float v3; // s0
  float32x2_t v4; // d3
  float v5; // s4
  unsigned __int32 v6; // s1
  unsigned __int32 v7; // s2
  __int64 v8; // x0

  v2 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v4.n64_u64[0] = a1[6].n64_u64[0];
    v5 = a1[7].n64_f32[0];
    a1[4].n64_f32[1] = v3;
    a1[5].n64_u32[0] = v6;
    a1[5].n64_u32[1] = v7;
    a1[6].n64_u64[0] = vmul_f32(vadd_f32(v4, v4), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    a1[7].n64_f32[0] = (float)(v5 + v5) * 0.5;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    BakeryVolume__OnEnable(v8);
  }
}


// ===== BakeryVolume :: public void OnEnable()
// RVA 0x30E16E0-0x30E1754
__int64 __fastcall BakeryVolume__OnEnable(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  float32x2_t *v9; // x19
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7

  v9 = (float32x2_t *)result;
  if ( (unk_6E352CE & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryVolume_TypeInfo);
    unk_6E352CE = 1;
  }
  if ( v9[11].n64_u8[2] != 0 )
  {
    **(_QWORD **)(M_BakeryVolume_TypeInfo + 184LL) = v9;
    ((void (__fastcall *)(_QWORD, float32x2_t *))unk_2D838E4)(*(_QWORD *)(M_BakeryVolume_TypeInfo + 184LL), v9);
    return BakeryVolume__SetGlobalParams(v9, v10, v11, v12, v13, v14, v15, v16, a9);
  }
  return result;
}


// ===== BakeryVolume :: private void OnDrawGizmos()
// RVA 0x30E1754-0x30E1948
__int64 __fastcall BakeryVolume__OnDrawGizmos(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x20
  float v20; // s1
  float v21; // s8
  float v22; // s1
  float v23; // s9
  float v24; // s2
  float v25; // s10
  float v26; // s3
  float v27; // s11
  long double v28; // q0
  float v29; // s1
  float v30; // s2
  float v31; // s12
  float v32; // s1
  float v33; // s13
  float v34; // s2
  float v35; // s14
  float v36; // s12
  float v37; // s1
  float v38; // s13
  float v39; // s2
  float v40; // s14
  __int64 v41; // x0

  v17 = result;
  if ( (unk_6E352CF & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryVolume_TypeInfo);
    unk_6E352CF = 1;
  }
  if ( *(_BYTE *)(*(_QWORD *)(M_BakeryVolume_TypeInfo + 184LL) + 8LL) != 0 )
  {
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 1.0, 1.0, 1.0, 0.35);
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
    v19 = v18;
    if ( *(_BYTE *)(v17 + 137) != 0 )
    {
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v18, 0);
        v21 = ((float (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                0,
                0.0,
                v20 * 0.017453,
                0.0);
        v23 = v22;
        v25 = v24;
        v27 = v26;
        v28 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
        v31 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                v21,
                v23,
                v25,
                v27,
                -*(float *)&v28,
                -v29,
                -v30);
        v33 = v32;
        v35 = v34;
        v36 = v31 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
        v38 = v33 + v37;
        v40 = v35 + v39;
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float, float, float, float, float, float, float))UnityEngine_Matrix4x4__TRS)(
          &a14,
          0,
          v36,
          v38,
          v40,
          v21,
          v23,
          v25,
          v27);
        a10 = a14;
        a11 = a15;
        a12 = a16;
        a13 = a17;
        ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_Gizmos__set_matrix)(&a10, 0);
        goto LABEL_10;
      }
    }
    else if ( v18 != 0 )
    {
LABEL_10:
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
      return ((__int64 (__fastcall *)(_QWORD))UnityEngine_Gizmos__DrawWireCube)(0);
    }
    v41 = ((__int64 (*)(void))unk_2D83BE0)();
    return BakeryVolume___ctor(v41);
  }
  return result;
}


// ===== BakeryVolume :: public void .ctor()
// RVA 0x30E1948-0x30E1A18
void __fastcall BakeryVolume___ctor(__int64 a1)
{
  int v2; // w8
  __int64 *v3; // x8
  __int64 v4; // d8
  int v5; // s9
  float v6; // s2
  float32x2_t v7; // d3

  v2 = byte_6E343DF[0];
  *(_BYTE *)(a1 + 32) = 1;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *v3;
  v5 = *((_DWORD *)v3 + 2);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
    v3 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v6 = *((float *)v3 + 5);
  v7.n64_u64[0] = *(__int64 *)((char *)v3 + 12);
  *(_QWORD *)(a1 + 36) = v4;
  *(_BYTE *)(a1 + 60) = 1;
  *(_DWORD *)(a1 + 64) = 1056964608;
  *(_DWORD *)(a1 + 44) = v5;
  *(_DWORD *)(a1 + 76) = 16;
  *(float *)(a1 + 56) = v6 * 0.5;
  *(float32x2_t *)(a1 + 48) = vmul_f32(v7, (float32x2_t)0x3F0000003F000000LL);
  *(_QWORD *)(a1 + 68) = 0x1000000010LL;
  JUMPOUT(0x62F49EC);
}


