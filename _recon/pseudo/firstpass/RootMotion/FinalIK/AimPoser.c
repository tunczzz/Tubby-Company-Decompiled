// ===== RootMotion.FinalIK.AimPoser :: public AimPoser.Pose GetPose(Vector3 localDirection)
// RVA 0x2EEB6B0-0x2EEB77C
__int64 __fastcall RootMotion_FinalIK_AimPoser__GetPose(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x8
  unsigned int v9; // w20
  __int64 v10; // x21
  unsigned int v11; // w10
  __int64 v13; // x8
  __int64 v14; // x8

  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_9;
  if ( *(_QWORD *)(v4 + 24) == 0 )
    return 0;
  v9 = 0;
  v10 = 32;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v4 + 24);
    if ( (int)v9 >= (int)(v11 - 1) )
    {
      if ( v11 != 0 )
      {
        v13 = v4 + 8LL * (int)(v11 - 1) + 32;
        return *(_QWORD *)v13;
      }
LABEL_17:
      ((void (*)(void))unk_2D83BE8)();
      JUMPOUT(0x2EEB77C);
    }
    if ( v9 >= v11 )
      goto LABEL_17;
    if ( *(_QWORD *)(v4 + v10) == 0 )
      goto LABEL_9;
    if ( (((__int64 (__fastcall *)(float, float, float))RootMotion_FinalIK_AimPoser_Pose__IsInDirection)(a2, a3, a4) & 1) != 0 )
      break;
    v4 = *(_QWORD *)(a1 + 40);
    ++v9;
    v10 += 8;
    if ( v4 == 0 )
      goto LABEL_9;
  }
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 == 0 )
  {
LABEL_9:
    ((void (*)(void))unk_2D83BE0)();
    return 0;
  }
  if ( v9 >= *(_DWORD *)(v14 + 24) )
    goto LABEL_17;
  v13 = v14 + v10;
  return *(_QWORD *)v13;
}


// ===== RootMotion.FinalIK.AimPoser :: public void SetPoseActive(AimPoser.Pose pose)
// RVA 0x2EEBC10-0x2EEBC74
__int64 __fastcall RootMotion_FinalIK_AimPoser__SetPoseActive(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  int v4; // w11
  int v5; // s0
  __int64 v6; // x12
  __int64 v7; // x0

  v2 = *(_QWORD *)(result + 40);
  if ( v2 == 0 )
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_AimPoser___ctor(v7);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v4 = 0;
    while ( v3 != v4 )
    {
      v5 = 0;
      v6 = *(_QWORD *)(v2 + 8LL * v4 + 32);
      if ( v6 == a2 )
        v5 = *(_DWORD *)(result + 32);
      if ( v6 == 0 )
        goto LABEL_10;
      ++v4;
      *(_DWORD *)(v6 + 52) = v5;
      if ( (v3 & ~(v3 >> 31)) == v4 )
        return result;
    }
    goto LABEL_11;
  }
  return result;
}


// ===== RootMotion.FinalIK.AimPoser :: public void .ctor()
// RVA 0x2EEBC74-0x2EEBCE0
void __fastcall RootMotion_FinalIK_AimPoser___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[535] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_AimPoser_Pose___TypeInfo);
    byte_6E343DF[535] = 1;
  }
  v2 = M_RootMotion_FinalIK_AimPoser_Pose___TypeInfo;
  *(_DWORD *)(a1 + 32) = 1084227584;
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x62F49EC);
}


// ===== AimPoser.Pose :: public bool IsInDirection(Vector3 d)
// RVA 0x2EEB77C-0x2EEBC10
bool __fastcall RootMotion_FinalIK_AimPoser_Pose__IsInDirection(float *a1, float a2, long double a3, long double a4)
{
  float v4; // s8
  float v5; // s9
  float32x2_t v7; // d12
  float v8; // s11
  float32x2_t *v10; // x8
  float v11; // s0
  float32x2_t v12; // d2
  float v13; // s4
  float v14; // s3
  float v15; // s11
  float v16; // s12
  float v17; // s13
  float v18; // s0
  float v19; // s0
  float v20; // s11
  float v21; // s0
  float v22; // s11
  float v23; // s12
  float v24; // s13
  float *v25; // x8
  float v26; // s5
  float v27; // s6
  float v28; // s4
  float v29; // s14
  float v30; // s15
  float v31; // s14
  float v32; // s0
  float v33; // s0
  float v34; // s11
  float v35; // s0
  float *v36; // x8
  float v37; // s12
  float v38; // s13
  float v39; // s11
  float v40; // s0
  float v41; // s0
  float v42; // s8
  float v43; // s0
  float v45; // [xsp+Ch] [xbp+Ch]
  float v46; // [xsp+58h] [xbp+58h]
  float v47; // [xsp+5Ch] [xbp+5Ch]
  float v48; // [xsp+5Ch] [xbp+5Ch]
  float v49; // [xsp+5Ch] [xbp+5Ch]

  v4 = *(float *)&a4;
  v5 = *(float *)&a3;
  v7.n64_u64[0] = *(_QWORD *)(a1 + 8);
  v8 = a1[10];
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v10 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v11 = v10[1].n64_f32[0];
  v12.n64_u64[0] = vsub_f32(v7, (float32x2_t)v10->n64_u64[0]).n64_u64[0];
  *(float32x2_t *)&a4 = vmul_f32(v12, v12);
  if ( (float)((float)((float)(v8 - v11) * (float)(v8 - v11)) + vaddv_f32(*(float32x2_t *)&a4)) >= 1.0e-10 )
  {
    v13 = a1[11];
    if ( v13 > 0.0 )
    {
      v14 = a1[12];
      if ( v14 > 0.0 )
      {
        if ( v13 >= 180.0 )
          goto LABEL_26;
        v15 = 0.0;
        v16 = a1[8];
        v17 = a1[10];
        if ( (float)((float)((float)(v17 - v11) * (float)(v17 - v11))
                   + (float)((float)((float)(v16 - COERCE_FLOAT(v10->n64_u64[0]))
                                   * (float)(v16 - COERCE_FLOAT(v10->n64_u64[0])))
                           + (float)((float)(0.0 - COERCE_FLOAT(HIDWORD(v10->n64_u64[0])))
                                   * (float)(0.0 - COERCE_FLOAT(HIDWORD(v10->n64_u64[0])))))) < 1.0e-10 )
        {
          if ( byte_6E343DF[6] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[6] = 1;
            v10 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          }
          v16 = v10[9].n64_f32[0];
          v15 = v10[9].n64_f32[1];
          v17 = v10[10].n64_f32[0];
        }
        if ( byte_6E343DF[146] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[146] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(_QWORD *)&a3 = 0;
        v18 = sqrtf(
                (float)((float)(v4 * v4) + (float)(a2 * a2))
              * (float)((float)(v17 * v17) + (float)((float)(v16 * v16) + (float)(v15 * v15))));
        if ( v18 >= 1.0e-15 )
        {
          LODWORD(a4) = -1.0;
          v19 = (float)((float)(v4 * v17) + (float)((float)(a2 * v16) + (float)(v15 * 0.0))) / v18;
          LODWORD(a3) = 1.0;
          if ( v19 <= 1.0 )
            *(float *)&a3 = v19;
          if ( v19 >= -1.0 )
            v20 = *(float *)&a3;
          else
            v20 = -1.0;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v21 = ((double (__fastcall *)(double, long double, long double))acos)(v20, a3, a4);
          *(float *)&a3 = v21 * 57.296;
        }
        if ( *(float *)&a3 <= (float)(a1[11] + a1[13]) )
        {
          v14 = a1[12];
LABEL_26:
          if ( v14 >= 180.0 )
            return true;
          if ( byte_6E343DF[7] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[7] = 1;
          }
          v22 = a1[10];
          v23 = a1[8];
          v24 = a1[9];
          v25 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v26 = v25[6];
          v27 = v25[7];
          v28 = v25[8];
          if ( byte_6E343DF[146] == 0 )
          {
            v29 = v25[8];
            v30 = v25[6];
            v47 = v25[7];
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            v26 = v30;
            v28 = v29;
            v27 = v47;
            byte_6E343DF[146] = 1;
          }
          v31 = (float)(v28 * v28) + (float)((float)(v26 * v26) + (float)(v27 * v27));
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          {
            v46 = v28;
            v48 = v27;
            v45 = v26;
            ((void (*)(void))unk_2D83AB4)();
            v28 = v46;
            v27 = v48;
            v26 = v45;
          }
          *(_QWORD *)&a3 = 0;
          v32 = sqrtf(v31 * (float)((float)(v22 * v22) + (float)((float)(v23 * v23) + (float)(v24 * v24))));
          if ( v32 >= 1.0e-15 )
          {
            LODWORD(a4) = -1.0;
            v33 = (float)((float)(v28 * v22) + (float)((float)(v26 * v23) + (float)(v27 * v24))) / v32;
            LODWORD(a3) = 1.0;
            if ( v33 <= 1.0 )
              *(float *)&a3 = v33;
            if ( v33 >= -1.0 )
              v34 = *(float *)&a3;
            else
              v34 = -1.0;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v35 = ((double (__fastcall *)(double, long double, long double))acos)(v34, a3, a4);
            *(float *)&a3 = v35 * 57.296;
          }
          v49 = *(float *)&a3;
          if ( byte_6E343DF[7] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[7] = 1;
          }
          v36 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v37 = v36[6];
          v38 = v36[7];
          v39 = v36[8];
          if ( byte_6E343DF[146] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[146] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          *(_QWORD *)&a3 = 0;
          v40 = sqrtf(
                  (float)((float)(v4 * v4) + (float)((float)(a2 * a2) + (float)(v5 * v5)))
                * (float)((float)(v39 * v39) + (float)((float)(v37 * v37) + (float)(v38 * v38))));
          if ( v40 >= 1.0e-15 )
          {
            LODWORD(a4) = -1.0;
            v41 = (float)((float)(v4 * v39) + (float)((float)(a2 * v37) + (float)(v5 * v38))) / v40;
            LODWORD(a3) = 1.0;
            if ( v41 <= 1.0 )
              *(float *)&a3 = v41;
            if ( v41 >= -1.0 )
              v42 = *(float *)&a3;
            else
              v42 = -1.0;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v43 = ((double (__fastcall *)(double, long double, long double))acos)(v42, a3, a4);
            *(float *)&a3 = v43 * 57.296;
          }
          return vabds_f32(*(float *)&a3, v49) < (float)(a1[12] + a1[13]);
        }
      }
    }
  }
  return false;
}


// ===== AimPoser.Pose :: public void SetAngleBuffer(float value)
// RVA 0x2EEBCE0-0x2EEBCE8
__int64 __fastcall RootMotion_FinalIK_AimPoser_Pose__SetAngleBuffer(__int64 result, float a2)
{
  *(float *)(result + 52) = a2;
  return result;
}


// ===== AimPoser.Pose :: public void .ctor()
// RVA 0x2EEBCE8-0x2EEBD04
void __fastcall RootMotion_FinalIK_AimPoser_Pose___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 44) = 0x4234000042960000LL;
  JUMPOUT(0x5238978);
}


