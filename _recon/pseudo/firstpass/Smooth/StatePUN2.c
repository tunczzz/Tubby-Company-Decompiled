// ===== Smooth.StatePUN2 :: public void .ctor()
// RVA 0x2E7AF14-0x2E7AF1C
void Smooth_StatePUN2___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Smooth.StatePUN2 :: public void resetTheVariables()
// RVA 0x2E7D8CC-0x2E7D9E4
float __fastcall Smooth_StatePUN2__resetTheVariables(__int64 a1)
{
  int v2; // w9
  __int64 v3; // x8
  int v4; // s1
  int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // s1
  __int64 v9; // x9
  int v10; // s1
  float *v11; // x8
  float result; // s0
  __int64 v13; // d1

  *(_DWORD *)(a1 + 16) = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = byte_6E343DF[5];
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(v3 + 8);
  *(_QWORD *)(a1 + 20) = *(_QWORD *)v3;
  *(_DWORD *)(a1 + 28) = v4;
  if ( v2 != 0 )
  {
    *(_OWORD *)(a1 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    v5 = byte_6E343DF[0];
    byte_6E343DF[5] = 1;
    *(_OWORD *)(a1 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    if ( v5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  v6 = M_UnityEngine_Vector3_TypeInfo;
  v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v8 = *(_DWORD *)(v7 + 8);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)v7;
  *(_DWORD *)(a1 + 56) = v8;
  v9 = *(_QWORD *)(v6 + 184);
  v10 = *(_DWORD *)(v9 + 8);
  *(_QWORD *)(a1 + 60) = *(_QWORD *)v9;
  *(_DWORD *)(a1 + 68) = v10;
  v11 = *(float **)(v6 + 184);
  result = v11[2];
  v13 = *(_QWORD *)v11;
  *(_WORD *)(a1 + 85) = 0;
  *(_BYTE *)(a1 + 84) = 0;
  *(_QWORD *)(a1 + 72) = v13;
  *(float *)(a1 + 80) = result;
  *(_QWORD *)(a1 + 112) = 0;
  return result;
}


// ===== Smooth.StatePUN2 :: public StatePUN2 copyFromState(StatePUN2 state)
// RVA 0x2E7DE14-0x2E7DE84
__int64 __fastcall Smooth_StatePUN2__copyFromState(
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
  __int64 v9; // x30
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  int v14; // w8
  __int64 v15; // x0

  if ( a2 != 0 )
  {
    *(_DWORD *)(result + 16) = *(_DWORD *)(a2 + 16);
    v10 = *(_QWORD *)(a2 + 20);
    *(_DWORD *)(result + 28) = *(_DWORD *)(a2 + 28);
    *(_QWORD *)(result + 20) = v10;
    *(_OWORD *)(result + 32) = *(_OWORD *)(a2 + 32);
    v11 = *(_QWORD *)(a2 + 48);
    *(_DWORD *)(result + 56) = *(_DWORD *)(a2 + 56);
    *(_QWORD *)(result + 48) = v11;
    v12 = *(_QWORD *)(a2 + 60);
    *(_DWORD *)(result + 68) = *(_DWORD *)(a2 + 68);
    *(_QWORD *)(result + 60) = v12;
    v13 = *(_QWORD *)(a2 + 72);
    *(_DWORD *)(result + 80) = *(_DWORD *)(a2 + 80);
    *(_QWORD *)(result + 72) = v13;
    v14 = *(_DWORD *)(a2 + 116);
    *(_DWORD *)(result + 112) = *(_DWORD *)(a2 + 112);
    *(_DWORD *)(result + 116) = v14;
  }
  else
  {
    *(&a9 - 2) = v9;
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__stopEasing(v15);
  }
  return result;
}


// ===== Smooth.StatePUN2 :: public static StatePUN2 Lerp(StatePUN2 targetTempState, StatePUN2 start, StatePUN2 end, float t)
// RVA 0x2E7ED6C-0x2E7EEC8
__int64 __fastcall Smooth_StatePUN2__Lerp(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  float v7; // s0
  float32x2_t v8; // d2
  float v9; // s4
  float v10; // s5
  float32x2_t v12; // d3
  float v13; // s6
  int v14; // s1
  int v16; // s2
  int v17; // s3
  float v18; // s1
  float v19; // s1
  float v20; // s2
  float v21; // s3
  __int64 v22; // x0
  float v23; // [xsp+10h] [xbp+10h]

  if ( a2 != 0 && a3 != 0 && a1 != 0 )
  {
    v7 = 1.0;
    v8.n64_u64[0] = *(unsigned __int64 *)(a2 + 20);
    v9 = *(float *)(a2 + 28);
    v10 = *(float *)(a3 + 28);
    v12.n64_u64[0] = vsub_f32(*(float32x2_t *)(a3 + 20), v8).n64_u64[0];
    if ( a4 <= 1.0 )
      v7 = a4;
    if ( a4 >= 0.0 )
      v13 = v7;
    else
      v13 = 0.0;
    v23 = v13;
    *(float32x2_t *)(a1 + 20) = vadd_f32(v8, vmul_n_f32(v12, v13));
    *(float *)(a1 + 28) = v9 + (float)(v13 * (float)(v10 - v9));
    *(float *)(a1 + 32) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
                            0,
                            *(float *)(a2 + 32),
                            *(float *)(a2 + 36),
                            *(float *)(a2 + 40),
                            *(float *)(a2 + 44),
                            *(float *)(a3 + 32),
                            *(float *)(a3 + 36),
                            *(float *)(a3 + 40),
                            *(float *)(a3 + 44));
    *(_DWORD *)(a1 + 36) = v14;
    *(_DWORD *)(a1 + 40) = v16;
    *(_DWORD *)(a1 + 44) = v17;
    v18 = *(float *)(a2 + 56) + (float)(v23 * (float)(*(float *)(a3 + 56) - *(float *)(a2 + 56)));
    *(float32x2_t *)(a1 + 48) = vadd_f32(
                                  *(float32x2_t *)(a2 + 48),
                                  vmul_n_f32(vsub_f32(*(float32x2_t *)(a3 + 48), *(float32x2_t *)(a2 + 48)), v23));
    *(float *)(a1 + 56) = v18;
    v19 = *(float *)(a2 + 68) + (float)(v23 * (float)(*(float *)(a3 + 68) - *(float *)(a2 + 68)));
    *(float32x2_t *)(a1 + 60) = vadd_f32(
                                  *(float32x2_t *)(a2 + 60),
                                  vmul_n_f32(vsub_f32(*(float32x2_t *)(a3 + 60), *(float32x2_t *)(a2 + 60)), v23));
    *(float *)(a1 + 68) = v19;
    v20 = *(float *)(a2 + 80);
    v21 = v23 * (float)(*(float *)(a3 + 80) - v20);
    *(float32x2_t *)(a1 + 72) = vadd_f32(
                                  *(float32x2_t *)(a2 + 72),
                                  vmul_n_f32(vsub_f32(*(float32x2_t *)(a3 + 72), *(float32x2_t *)(a2 + 72)), v23));
    *(float *)(a1 + 80) = v20 + v21;
    *(float *)(a1 + 16) = *(float *)(a2 + 16) + (float)(v23 * (float)(*(float *)(a3 + 16) - *(float *)(a2 + 16)));
    return a1;
  }
  else
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__resetFlags(v22);
  }
}


// ===== Smooth.StatePUN2 :: public void copyFromSmoothSync(SmoothSyncPUN2 smoothSyncScript)
// RVA 0x2E7F3F0-0x2E7F538
void __fastcall Smooth_StatePUN2__copyFromSmoothSync(float32x2_t *a1, __int64 a2)
{
  unsigned __int32 v4; // s0
  unsigned __int32 v5; // s1
  unsigned __int32 v6; // s2
  unsigned __int32 v7; // s0
  unsigned __int32 v8; // s1
  unsigned __int32 v9; // s2
  unsigned __int32 v10; // s3
  unsigned __int32 v11; // s0
  unsigned __int32 v12; // s1
  unsigned __int32 v13; // s2
  __int64 v14; // x0
  unsigned __int32 v15; // s1
  unsigned __int32 v16; // s2
  __int64 v17; // x0
  float32x2_t v18; // d0
  unsigned __int32 v19; // s1
  float32x2_t v20; // d0
  float v21; // s2
  float v22; // s1
  __int64 v23; // x0
  float v24; // s0
  unsigned __int32 v25; // s1
  __int64 v26; // x0
  __int64 v27; // x8
  float32x2_t *v28; // x9
  unsigned __int32 v29; // s1
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x1
  long double v33; // q0

  if ( a2 != 0 )
  {
    a1[2].n64_u32[0] = *(_DWORD *)(a2 + 152);
    Smooth_SmoothSyncPUN2__getPosition(a2);
    a1[2].n64_u32[1] = v4;
    a1[3].n64_u32[0] = v5;
    a1[3].n64_u32[1] = v6;
    Smooth_SmoothSyncPUN2__getRotation(a2);
    a1[4].n64_u32[0] = v7;
    a1[4].n64_u32[1] = v8;
    a1[5].n64_u32[0] = v9;
    a1[5].n64_u32[1] = v10;
    Smooth_SmoothSyncPUN2__getScale(a2);
    a1[6].n64_u32[0] = v11;
    a1[6].n64_u32[1] = v12;
    a1[7].n64_u32[0] = v13;
    if ( *(_BYTE *)(a2 + 224) != 0 )
    {
      v14 = *(_QWORD *)(a2 + 216);
      if ( v14 != 0 )
      {
        a1[7].n64_f32[1] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v14, 0);
        a1[8].n64_u32[0] = v15;
        a1[8].n64_u32[1] = v16;
        v17 = *(_QWORD *)(a2 + 216);
        if ( v17 != 0 )
        {
          v18.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v17, 0);
          v18.n64_u32[1] = v19;
          v20.n64_u64[0] = vmul_f32(v18, vdup_n_s32(0x42652EE1u)).n64_u64[0];
          v22 = v21 * 57.296;
LABEL_6:
          a1[9].n64_u64[0] = v20.n64_u64[0];
          a1[10].n64_f32[0] = v22;
LABEL_11:
          a1[14].n64_u32[1] = *(_DWORD *)(a2 + 164);
          return;
        }
      }
    }
    else
    {
      if ( *(_BYTE *)(a2 + 240) == 0 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v27 = M_UnityEngine_Vector3_TypeInfo;
        v28 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v29 = v28[1].n64_u32[0];
        *(float32x2_t *)((char *)a1 + 60) = (float32x2_t)v28->n64_u64[0];
        a1[8].n64_u32[1] = v29;
        v30 = *(_QWORD *)(v27 + 184);
        v20.n64_u64[0] = *(unsigned __int64 *)v30;
        v22 = *(float *)(v30 + 8);
        goto LABEL_6;
      }
      v23 = *(_QWORD *)(a2 + 232);
      if ( v23 != 0 )
      {
        v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_linearVelocity)(v23, 0);
        a1[8].n64_u32[1] = 0;
        a1[9].n64_u32[0] = 0;
        a1[7].n64_f32[1] = v24;
        a1[8].n64_u32[0] = v25;
        v26 = *(_QWORD *)(a2 + 232);
        a1[9].n64_u32[1] = 0;
        if ( v26 != 0 )
        {
          a1[10].n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody2D__get_angularVelocity)(
                                v26,
                                0);
          goto LABEL_11;
        }
      }
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  Smooth_SmoothSyncPUN2__addTeleportState(v31, v32, v33);
}


