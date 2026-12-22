// ===== RootMotion.FinalIK.OffsetPose :: public void Apply(IKSolverFullBodyBiped solver, float weight)
// RVA 0x2EEC418-0x2EEC4CC
void __fastcall RootMotion_FinalIK_OffsetPose__Apply(__int64 a1, __int64 a2, float a3)
{
  __int64 v3; // x8
  __int64 v7; // x22
  int v8; // w9
  __int64 v9; // x0
  __int64 v10; // x21
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s3
  __int64 v15; // x0

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v3 + 24);
      if ( (int)v7 >= v8 )
        break;
      if ( (unsigned int)v7 >= v8 )
      {
        v15 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_BodyTilt___ctor(v15);
        return;
      }
      if ( a2 != 0 )
      {
        v9 = *(_QWORD *)(a2 + 80);
        if ( v9 != 0 )
        {
          v10 = *(_QWORD *)(v3 + 8 * v7 + 32);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v9, 0);
          if ( v10 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, float, float, float, float, float))RootMotion_FinalIK_OffsetPose_EffectorLink__Apply)(
              v10,
              a2,
              a3,
              v11,
              v12,
              v13,
              v14);
            v3 = *(_QWORD *)(a1 + 32);
            ++v7;
            if ( v3 != 0 )
              continue;
          }
        }
      }
      goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.OffsetPose :: public void Apply(IKSolverFullBodyBiped solver, float weight, Quaternion rotation)
// RVA 0x2EF212C-0x2EF21D0
void __fastcall RootMotion_FinalIK_OffsetPose__Apply_0(
        __int64 result,
        __int64 a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7)
{
  __int64 v7; // x8
  float v8; // s8
  float v9; // s9
  float v11; // s10
  float v12; // s11
  float v14; // s12
  __int64 v15; // x21
  int v16; // w9
  __int64 v17; // x0
  __int64 v18; // x0

  v7 = *(_QWORD *)(result + 32);
  if ( v7 != 0 )
  {
    v8 = *(float *)&a7;
    v9 = *(float *)&a6;
    v11 = *(float *)&a5;
    v12 = *(float *)&a4;
    v14 = *(float *)&a3;
    v15 = 0;
    while ( 1 )
    {
      v16 = *(_DWORD *)(v7 + 24);
      if ( (int)v15 >= v16 )
        break;
      if ( (unsigned int)v15 >= v16 )
      {
        v18 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_OffsetPose___ctor(v18);
        return;
      }
      v17 = *(_QWORD *)(v7 + 8 * v15 + 32);
      if ( v17 != 0 )
      {
        RootMotion_FinalIK_OffsetPose_EffectorLink__Apply(v17, a2, v14, v12, v11, v9, v8);
        v7 = *(_QWORD *)(result + 32);
        ++v15;
        if ( v7 != 0 )
          continue;
      }
      goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    ((void (__fastcall *)(long double, long double, long double, long double, long double))unk_2D83BE0)(
      a3,
      a4,
      a5,
      a6,
      a7);
  }
}


// ===== RootMotion.FinalIK.OffsetPose :: public void .ctor()
// RVA 0x2EF21D0-0x2EF2234
void __fastcall RootMotion_FinalIK_OffsetPose___ctor(__int64 a1)
{
  if ( (byte_6E343DF[576] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_OffsetPose_EffectorLink___TypeInfo);
    byte_6E343DF[576] = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_OffsetPose_EffectorLink___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


// ===== OffsetPose.EffectorLink :: public void Apply(IKSolverFullBodyBiped solver, float weight, Quaternion rotation)
// RVA 0x2EF1E9C-0x2EF212C
void __fastcall RootMotion_FinalIK_OffsetPose_EffectorLink__Apply(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 Effector; // x0
  __int64 v14; // x20
  float v15; // s12
  float32x2_t v16; // d13
  float32x2_t v17; // d0
  unsigned __int32 v18; // s1
  float v19; // s2
  __int64 v20; // x0
  long double v21; // q0
  unsigned int v22; // s1
  float v23; // s2
  float v24; // s12
  long double v25; // q0
  float v26; // s2
  __int64 v27; // x0
  unsigned int v28; // s1
  float v29; // s8
  float32x2_t v30; // d0
  float v31; // s2
  float v32; // s2
  unsigned __int32 v33; // s1
  int v34; // w8
  float v35; // s3
  float32x2_t v41; // d4
  float v42; // s3
  float v43; // s5
  int32x2_t v44; // d7
  float32x2_t v45; // d0
  int32x2_t v46; // d1
  int8x8_t v47; // d4
  float32x2_t v48; // d6
  float v49; // s3
  float32x2_t v50; // d0
  float v51; // s2
  __int64 v52; // x20
  double v53; // d0
  __int64 v54; // x0
  __int64 v55; // x1
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float v59; // s3
  float v60; // s4
  unsigned int v61; // [xsp+0h] [xbp+0h]
  unsigned int v62; // [xsp+10h] [xbp+10h]
  unsigned int v63; // [xsp+20h] [xbp+20h]
  unsigned int v64; // [xsp+30h] [xbp+30h]

  if ( a2 == 0 )
    goto LABEL_13;
  Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(a2, *(_DWORD *)(a1 + 16));
  if ( Effector == 0 )
    goto LABEL_13;
  v14 = Effector;
  v15 = *(float *)(Effector + 76);
  v16.n64_u64[0] = *(unsigned __int64 *)(Effector + 68);
  v17.n64_f32[0] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                     0,
                     a4,
                     a5,
                     a6,
                     a7,
                     *(float *)(a1 + 20),
                     *(float *)(a1 + 24),
                     *(float *)(a1 + 28));
  v17.n64_u32[1] = v18;
  *(float32x2_t *)(v14 + 68) = vadd_f32(v16, vmul_n_f32(v17, a3));
  *(float *)(v14 + 76) = v15 + (float)(v19 * a3);
  v20 = *(_QWORD *)(a2 + 80);
  if ( v20 == 0 )
    goto LABEL_13;
  v21 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
  v63 = v22;
  v64 = LODWORD(v21);
  v24 = v23;
  v25 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a4,
          a5,
          a6,
          a7,
          *(float *)(a1 + 32),
          *(float *)(a1 + 36),
          *(float *)(a1 + 40));
  v27 = *(_QWORD *)(v14 + 16);
  v61 = v28;
  v62 = LODWORD(v25);
  if ( v27 == 0 )
  {
LABEL_13:
    v54 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_OffsetPose__Apply_0(v54, v55, v56, v57, v58, v59, v60);
    return;
  }
  v29 = v24 + v26;
  v30.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
  v32 = v29 - v31;
  v30.n64_u32[1] = v33;
  v34 = *(unsigned __int8 *)(v14 + 80);
  v35 = fabsf(a3);
  __asm { FMOV            V6.2S, #1.0 }
  v41.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(a1 + 44), v35).n64_u64[0];
  v42 = v35 * *(float *)(a1 + 52);
  v43 = 1.0;
  v44.n64_u64[0] = vcgt_f32(v41, _D6).n64_u64[0];
  v45.n64_u64[0] = vsub_f32(vadd_f32((float32x2_t)__PAIR64__(v63, v64), (float32x2_t)__PAIR64__(v61, v62)), v30).n64_u64[0];
  if ( v42 <= 1.0 )
    v43 = v42;
  v46.n64_u64[0] = vcltz_f32(v41).n64_u64[0];
  v47.n64_u64[0] = vbsl_s8(v44, _D6, v41).n64_u64[0];
  _NF = v42 < 0.0;
  v48.n64_u64[0] = *(unsigned __int64 *)(v14 + 68);
  v49 = *(float *)(v14 + 76);
  v50.n64_u64[0] = vsub_f32(v45, v48).n64_u64[0];
  v51 = v32 - v49;
  if ( _NF )
    v43 = 0.0;
  *(float32x2_t *)(v14 + 68) = vadd_f32(v48, vmul_f32(v50, vbic_s8(v47, v46)));
  *(float *)(v14 + 76) = v49 + (float)(v51 * v43);
  if ( v34 != 0 )
  {
    v52 = *(_QWORD *)(v14 + 16);
    if ( v52 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v52, 0);
      v53 = vmul_f32(vmul_n_f32(*(float32x2_t *)(a1 + 56), a3), vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
      ((void (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        v53,
        *((float *)&v53 + 1),
        (float)(*(float *)(a1 + 64) * a3) * 0.017453);
      JUMPOUT(0x630165C);
    }
    goto LABEL_13;
  }
}


// ===== OffsetPose.EffectorLink :: public void .ctor()
// RVA 0x2EF2234-0x2EF223C
void RootMotion_FinalIK_OffsetPose_EffectorLink___ctor()
{
  JUMPOUT(0x5238978);
}


