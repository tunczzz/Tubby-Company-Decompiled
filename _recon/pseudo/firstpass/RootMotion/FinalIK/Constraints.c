// ===== RootMotion.FinalIK.Constraints :: public void FixTransforms()
// RVA 0x2E95358-0x2E95398
__int64 __fastcall RootMotion_FinalIK_Constraints__FixTransforms(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 result; // x0
  __int64 v19; // [xsp+0h] [xbp+0h]
  __int64 v20; // [xsp+8h] [xbp+8h]

  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, float, float, float))UnityEngine_Transform__set_localPosition)(
      v9,
      0,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      *(float *)(a1 + 88),
      *(float *)(a1 + 92),
      *(float *)(a1 + 96));
    if ( *(_QWORD *)(a1 + 16) != 0 )
      JUMPOUT(0x630165C);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_FinalIK_BipedIK__InitiateSolver(v10, v11, v12, v13, v14, v15, v16, v17, v19, v20);
  return result;
}


// ===== RootMotion.FinalIK.Constraints :: public void Initiate(Transform transform)
// RVA 0x2E9566C-0x2E956E8
void __fastcall RootMotion_FinalIK_Constraints__Initiate(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  int v7; // s1
  int v8; // s2
  int v9; // s1
  int v10; // s2
  int v11; // s1
  int v12; // s2
  int v13; // s3
  __int64 v14; // x0

  *(_QWORD *)(a1 + 16) = a2;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  if ( a2 != 0 )
  {
    *(float *)(a1 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    *(_DWORD *)(a1 + 48) = v5;
    *(_DWORD *)(a1 + 52) = v6;
    *(float *)(a1 + 72) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(a2, 0);
    *(_DWORD *)(a1 + 76) = v7;
    *(_DWORD *)(a1 + 80) = v8;
    *(float *)(a1 + 88) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(a2, 0);
    *(_DWORD *)(a1 + 92) = v9;
    *(_DWORD *)(a1 + 96) = v10;
    *(float *)(a1 + 100) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(a2, 0);
    *(_DWORD *)(a1 + 104) = v11;
    *(_DWORD *)(a1 + 108) = v12;
    *(_DWORD *)(a1 + 112) = v13;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    RootMotion_FinalIK_BipedIK__UpdateSolver(v14);
  }
}


// ===== RootMotion.FinalIK.Constraints :: public void Update()
// RVA 0x2E9585C-0x2E95B70
__int64 __fastcall RootMotion_FinalIK_Constraints__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  __int64 v7; // x20
  long double v8; // q0
  float v9; // s1
  float v10; // s2
  __int64 v11; // x20
  float v12; // s0
  float v13; // s1
  float v14; // s2
  float v15; // s3
  float v16; // s4
  __int64 v17; // x20
  __int64 v18; // x0
  int v19; // s1
  int v20; // s2
  __int64 v21; // x20
  double v22; // d0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  __int64 v27; // x0
  float v28; // s9
  float v29; // s10
  float v30; // s8
  float v31; // s11
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  float v36; // s8
  float v37; // s1
  float v38; // s9
  float v39; // s2
  float v40; // s10
  float v41; // s3
  float v42; // s11
  double v43; // d0
  long double v44; // q0
  float v45; // s1
  float v46; // s2
  float v47; // s3
  __int64 v48; // x0
  __int64 v49; // x1

  if ( (byte_6E343DF[94] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[94] = 1;
  }
  result = RootMotion_FinalIK_Constraints__IsValid(a1);
  if ( (result & 1) == 0 )
    return result;
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 == 0 )
      goto LABEL_28;
    *(float *)(a1 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    *(_DWORD *)(a1 + 48) = v5;
    *(_DWORD *)(a1 + 52) = v6;
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 == 0 )
    goto LABEL_28;
  v8 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 16), 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
    v7,
    0,
    *(float *)&v8 + *(float *)(a1 + 32),
    v9 + *(float *)(a1 + 36),
    v10 + *(float *)(a1 + 40));
  if ( *(float *)(a1 + 56) > 0.0 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 == 0 )
      goto LABEL_28;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 16), 0);
    v15 = 1.0;
    v16 = *(float *)(a1 + 56);
    if ( v16 <= 1.0 )
      v15 = *(float *)(a1 + 56);
    if ( v16 < 0.0 )
      v15 = 0.0;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v11,
      0,
      v12 + (float)((float)(*(float *)(a1 + 44) - v12) * v15),
      v13 + (float)((float)(*(float *)(a1 + 48) - v13) * v15),
      v14 + (float)((float)(*(float *)(a1 + 52) - v14) * v15));
  }
  v17 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 24);
    if ( v18 != 0 )
    {
      *(float *)(a1 + 72) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v18, 0);
      *(_DWORD *)(a1 + 76) = v19;
      *(_DWORD *)(a1 + 80) = v20;
      goto LABEL_22;
    }
LABEL_28:
    v48 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_BipedIK__LogWarning(v48, v49);
  }
LABEL_22:
  v21 = *(_QWORD *)(a1 + 16);
  v22 = vmul_f32(*(float32x2_t *)(a1 + 60), vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
  ((void (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
    0,
    v22,
    *((float *)&v22 + 1),
    *(float *)(a1 + 68) * 0.017453);
  v27 = *(_QWORD *)(a1 + 16);
  if ( v27 == 0 )
    goto LABEL_28;
  v28 = v23;
  v29 = v24;
  v30 = v25;
  v31 = v26;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v27, 0);
  if ( v21 == 0 )
    goto LABEL_28;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
             v21,
             0,
             (float)((float)(v29 * v34) + (float)((float)(v31 * v32) + (float)(v28 * v35))) - (float)(v30 * v33),
             (float)((float)(v30 * v32) + (float)((float)(v31 * v33) + (float)(v29 * v35))) - (float)(v28 * v34),
             (float)((float)(v28 * v33) + (float)((float)(v31 * v34) + (float)(v30 * v35))) - (float)(v29 * v32),
             (float)((float)((float)(v31 * v35) - (float)(v28 * v32)) - (float)(v29 * v33)) - (float)(v30 * v34));
  if ( *(float *)(a1 + 84) > 0.0 )
  {
    if ( *(_QWORD *)(a1 + 16) != 0 )
    {
      LODWORD(v36) = ((__n128 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                       *(_QWORD *)(a1 + 16),
                       0).n128_u32[0];
      v38 = v37;
      v40 = v39;
      v42 = v41;
      v43 = vmul_f32(*(float32x2_t *)(a1 + 72), vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
      v44 = ((long double (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
              0,
              v43,
              *((float *)&v43 + 1),
              *(float *)(a1 + 80) * 0.017453);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
        0,
        v36,
        v38,
        v40,
        v42,
        *(float *)&v44,
        v45,
        v46,
        v47);
      JUMPOUT(0x63014D8);
    }
    goto LABEL_28;
  }
  return result;
}


// ===== RootMotion.FinalIK.Constraints :: public void .ctor()
// RVA 0x2E96038-0x2E96040
void RootMotion_FinalIK_Constraints___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RootMotion.FinalIK.Constraints :: public bool IsValid()
// RVA 0x2E9655C-0x2E965BC
void RootMotion_FinalIK_Constraints__IsValid()
{
  if ( (byte_6E343DF[93] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[93] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F1388);
}


