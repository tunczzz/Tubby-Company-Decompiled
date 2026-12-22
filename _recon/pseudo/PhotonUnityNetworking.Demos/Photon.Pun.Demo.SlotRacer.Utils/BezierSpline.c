// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public bool get_Loop()
// RVA 0x56A3914-0x56A391C
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__get_Loop(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 72);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void set_Loop(bool value)
// RVA 0x56A391C-0x56A3980
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__set_Loop(
        __int64 result,
        char a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v5; // x8
  _DWORD *v6; // x9

  *(_BYTE *)(result + 72) = a2;
  if ( (a2 & 1) != 0 )
  {
    v5 = *(_QWORD *)(result + 64);
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) == 0 )
        goto LABEL_10;
      v6 = *(_DWORD **)(result + 32);
      *(_DWORD *)(v5 + 32 + ((__int64)(((unsigned __int64)*(unsigned int *)(v5 + 24) << 32) - 0x100000000LL) >> 30)) = *(_DWORD *)(v5 + 32);
      if ( v6 != nullptr )
      {
        if ( v6[6] != 0 )
        {
          LODWORD(a3) = v6[8];
          LODWORD(a4) = v6[9];
          LODWORD(a5) = v6[10];
          return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__SetControlPoint(a3, a4, a5);
        }
LABEL_10:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
        return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__SetControlPoint(a3, a4, a5);
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void SetControlPoint(int index, Vector3 point)
// RVA 0x56A3980-0x56A3B98
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__SetControlPoint(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v5; // x8
  unsigned int v6; // w9
  float32x2_t *v7; // x10
  float32x2_t v8; // d4
  float v9; // s3
  __int64 v10; // x8
  float v11; // s6
  unsigned int v12; // w10
  unsigned int v13; // w9
  unsigned int v14; // w10
  float32x2_t *v15; // x8
  float v16; // s6
  int v17; // w10
  float v18; // s6
  __int64 v19; // x8
  __int64 v20; // x9
  float32x2_t *v21; // x8
  float v22; // s3
  __int64 v23; // x8
  float *v24; // x8
  float32x2_t *v25; // x8
  float v26; // s6
  float32x2_t *v27; // x8
  float v28; // s3
  __int64 v29; // x8
  float *v30; // x8
  __int64 v32; // x0

  if ( (unsigned int)(-1431655765 * a2 + 715827882) <= 0x55555554 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 == 0 )
      goto LABEL_31;
    v6 = *(_DWORD *)(v5 + 24);
    if ( v6 > a2 )
    {
      v7 = (float32x2_t *)(v5 + 12LL * a2);
      v8.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(LODWORD(a4), LODWORD(a3)), v7[4]).n64_u64[0];
      v9 = a5 - v7[5].n64_f32[0];
      if ( *(_BYTE *)(a1 + 72) != 0 )
      {
        if ( a2 != 0 )
        {
          if ( v6 - 1 == a2 )
          {
            *(float *)(v5 + 32) = a3;
            *(float *)(v5 + 36) = a4;
            *(float *)(v5 + 40) = a5;
            v10 = *(_QWORD *)(a1 + 32);
            if ( v10 == 0 )
              goto LABEL_31;
            if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_30;
            v11 = v9 + *(float *)(v10 + 52);
            *(float32x2_t *)(v10 + 44) = vadd_f32(v8, *(float32x2_t *)(v10 + 44));
            *(float *)(v10 + 52) = v11;
            v5 = *(_QWORD *)(a1 + 32);
            if ( v5 == 0 )
              goto LABEL_31;
            v12 = *(_DWORD *)(v5 + 24);
            v13 = a2 - 1;
          }
          else
          {
            v25 = (float32x2_t *)(v5 + 12LL * (a2 - 1));
            v26 = v9 + v25[5].n64_f32[0];
            v25[4].n64_u64[0] = vadd_f32(v8, v25[4]).n64_u64[0];
            v25[5].n64_f32[0] = v26;
            v5 = *(_QWORD *)(a1 + 32);
            if ( v5 == 0 )
              goto LABEL_31;
            v12 = *(_DWORD *)(v5 + 24);
            v13 = a2 + 1;
          }
          if ( v13 < v12 )
          {
LABEL_26:
            v27 = (float32x2_t *)(v5 + 12LL * (int)v13);
            v28 = v9 + v27[5].n64_f32[0];
            v27[4].n64_u64[0] = vadd_f32(v8, v27[4]).n64_u64[0];
            v27[5].n64_f32[0] = v28;
            goto LABEL_27;
          }
        }
        else if ( v6 > 1 )
        {
          v18 = v9 + *(float *)(v5 + 52);
          *(float32x2_t *)(v5 + 44) = vadd_f32(v8, *(float32x2_t *)(v5 + 44));
          *(float *)(v5 + 52) = v18;
          v19 = *(_QWORD *)(a1 + 32);
          if ( v19 == 0 )
            goto LABEL_31;
          v20 = *(_QWORD *)(v19 + 24);
          if ( (v20 & 0xFFFFFFFE) != 0 )
          {
            v21 = (float32x2_t *)(v19 + 12LL * ((int)v20 - 2));
            v22 = v9 + v21[5].n64_f32[0];
            v21[4].n64_u64[0] = vadd_f32(v8, v21[4]).n64_u64[0];
            v21[5].n64_f32[0] = v22;
            v23 = *(_QWORD *)(a1 + 32);
            if ( v23 == 0 )
              goto LABEL_31;
            if ( *(_DWORD *)(v23 + 24) != 0 )
            {
              v24 = (float *)(v23 + 12LL * (*(_DWORD *)(v23 + 24) - 1));
              v24[8] = a3;
              v24[9] = a4;
              v24[10] = a5;
              goto LABEL_27;
            }
          }
        }
      }
      else
      {
        v14 = a2 - 1;
        if ( a2 >= 1 )
        {
          if ( v14 >= v6 )
            goto LABEL_30;
          v15 = (float32x2_t *)(v5 + 12LL * v14);
          v16 = v9 + v15[5].n64_f32[0];
          v15[4].n64_u64[0] = vadd_f32(v8, v15[4]).n64_u64[0];
          v15[5].n64_f32[0] = v16;
          v5 = *(_QWORD *)(a1 + 32);
          if ( v5 == 0 )
            goto LABEL_31;
        }
        v17 = *(_DWORD *)(v5 + 24);
        v13 = a2 + 1;
        if ( a2 + 1 >= v17 )
          goto LABEL_27;
        if ( v13 < v17 )
          goto LABEL_26;
      }
    }
LABEL_30:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_31;
  }
LABEL_27:
  v29 = *(_QWORD *)(a1 + 32);
  if ( v29 != 0 )
  {
    if ( *(_DWORD *)(v29 + 24) > (unsigned int)a2 )
    {
      v30 = (float *)(v29 + 12LL * a2);
      v30[8] = a3;
      v30[9] = a4;
      v30[10] = a5;
      return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode();
    }
    goto LABEL_30;
  }
LABEL_31:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__get_ControlPointCount(v32);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public int get_ControlPointCount()
// RVA 0x56A3B98-0x56A3BB0
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__get_ControlPointCount(
        __int64 a1,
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 24);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__Awake(v12);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: private void Awake()
// RVA 0x56A3BB0-0x56A3BB4
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__Awake(__int64 a1)
{
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__ComputeLengths(a1);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void ComputeLengths()
// RVA 0x56A3BB4-0x56A3D94
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__ComputeLengths(__int64 a1)
{
  __int64 v2; // x8
  unsigned int v3; // w22
  __int64 v4; // x0
  __int64 *v5; // x20
  __int64 v6; // x0
  float v7; // s15
  __int64 result; // x0
  double v9; // d0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x23
  float v13; // s8
  float v14; // s9
  float v15; // s10
  unsigned __int64 v16; // x24
  float v17; // s11
  float v18; // s12
  float v19; // s1
  float v20; // s13
  float v21; // s2
  float v22; // s14
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0

  if ( (unk_6E3FA80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FA80 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = 100 * *(_DWORD *)(v2 + 24);
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, v3);
    *(_QWORD *)(a1 + 40) = v4;
    v5 = (__int64 *)(a1 + 40);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v4);
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, v3);
    *(_QWORD *)(a1 + 48) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v6);
    v7 = 0.0;
    result = Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPoint(a1, 0.0);
    v12 = v3 - 1;
    if ( (int)v12 < 1 )
    {
LABEL_15:
      *(float *)(a1 + 56) = v7;
      return result;
    }
    v13 = *(float *)&v9;
    v14 = v10;
    v15 = v11;
    v16 = 0;
    v7 = 0.0;
    while ( 1 )
    {
      v17 = (float)(int)v16 / (float)(int)v3;
      *(float *)&v9 = v17;
      Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPoint(a1, v9);
      v18 = *(float *)&v9;
      v20 = v19;
      v22 = v21;
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      v23 = *v5;
      if ( *v5 == 0 )
        break;
      if ( v16 >= *(unsigned int *)(v23 + 24) )
        goto LABEL_17;
      v24 = v23 + 4 * v16;
      v25 = *(_QWORD *)(a1 + 48);
      v7 = v7
         + sqrtf(
             (float)((float)(v22 - v15) * (float)(v22 - v15))
           + (float)((float)((float)(v18 - v13) * (float)(v18 - v13)) + (float)((float)(v20 - v14) * (float)(v20 - v14))));
      *(float *)(v24 + 32) = v7;
      if ( v25 == 0 )
        break;
      if ( v16 >= *(unsigned int *)(v25 + 24) )
        goto LABEL_17;
      v13 = v18;
      v14 = v20;
      v26 = v25 + 4 * v16;
      v15 = v22;
      ++v16;
      *(float *)(v26 + 32) = v17;
      if ( v12 == v16 )
        goto LABEL_15;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetControlPoint(v27);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public Vector3 GetControlPoint(int index)
// RVA 0x56A3D94-0x56A3DCC
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetControlPoint(__int64 result, unsigned int a2)
{
  __int64 v2; // x8
  __int64 v3; // x0

  v2 = *(_QWORD *)(result + 32);
  if ( v2 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_DWORD *)(v2 + 24) > a2 )
  {
    return result;
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode(v3);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: private void EnforceMode(int index)
// RVA 0x56A3DCC-0x56A4068
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode(__int64 result, int a2)
{
  __int64 v2; // x9
  int v3; // w11
  unsigned int v4; // w10
  int v5; // w8
  int v6; // w9
  __int64 v7; // x19
  __int64 v8; // x10
  __int64 v9; // x8
  __int64 v10; // x13
  int v11; // w12
  int v12; // w20
  float32x2_t *v13; // x10
  float32x2_t *v14; // x11
  float32x2_t v15; // d9
  float v16; // s8
  float32x2_t v17; // d11
  float v18; // s10
  int32x2_t v19; // d0
  float v20; // s10
  float32x2_t v21; // d11
  __int64 v22; // x8
  __int64 v23; // x8
  float32x2_t *v24; // x8
  float32x2_t v25; // d12
  float v26; // s13
  float32x2_t v27; // d0
  float32x2_t *v28; // x8
  __int64 v29; // x0

  v2 = *(_QWORD *)(result + 64);
  if ( v2 == 0 )
    goto LABEL_47;
  v3 = a2 + 1;
  v4 = *(_DWORD *)(v2 + 24);
  v5 = (a2 + 1) / 3;
  if ( v5 >= v4 )
    goto LABEL_46;
  v6 = *(_DWORD *)(v2 + 4LL * v5 + 32);
  if ( v6 != 0 )
  {
    v7 = result;
    if ( *(_BYTE *)(result + 72) != 0 || (unsigned int)(a2 + 3) >= 5 && v5 != v4 - 1 )
    {
      v8 = 3LL * v5;
      if ( (int)v8 < a2 )
      {
        v9 = *(_QWORD *)(result + 32);
        if ( v9 != 0 )
        {
          v10 = *(_QWORD *)(v9 + 24);
          if ( (int)v8 + 1 < (int)v10 )
            v11 = v8 + 1;
          else
            v11 = 1;
          if ( v3 <= 2 )
            v12 = v10 - 2;
          else
            v12 = v8 - 1;
LABEL_23:
          if ( (unsigned int)v8 < (unsigned int)v10 && v11 < (unsigned int)v10 )
          {
            v13 = (float32x2_t *)(v9 + 12 * v8);
            v14 = (float32x2_t *)(v9 + 12LL * v11);
            v15.n64_u64[0] = v13[4].n64_u64[0];
            v16 = v13[5].n64_f32[0];
            v17.n64_u64[0] = vsub_f32(v15, v14[4]).n64_u64[0];
            v18 = v16 - v14[5].n64_f32[0];
            if ( v6 == 1 )
            {
              if ( byte_6E343DF[142] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[142] = 1;
              }
              result = M_System_Math_TypeInfo;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                result = ((__int64 (*)(void))unk_2D83AB4)();
              v19.n64_u64[0] = vmul_f32(v17, v17).n64_u64[0];
              v19.n64_f32[0] = sqrtf((float)(v18 * v18) + vaddv_f32(v19));
              if ( v19.n64_f32[0] <= 0.00001 )
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v22 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v21.n64_u64[0] = *(unsigned __int64 *)v22;
                v20 = *(float *)(v22 + 8);
              }
              else
              {
                v20 = v18 / v19.n64_f32[0];
                v21.n64_u64[0] = vdiv_f32(v17, vdup_lane_s32(v19, 0)).n64_u64[0];
              }
              v23 = *(_QWORD *)(v7 + 32);
              if ( v23 == 0 )
                goto LABEL_47;
              if ( (unsigned int)v12 >= *(_DWORD *)(v23 + 24) )
                goto LABEL_46;
              v24 = (float32x2_t *)(v23 + 12LL * v12);
              v25.n64_u64[0] = v24[4].n64_u64[0];
              v26 = v24[5].n64_f32[0];
              if ( byte_6E343DF[1] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[1] = 1;
              }
              result = M_System_Math_TypeInfo;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                result = ((__int64 (*)(void))unk_2D83AB4)();
              v9 = *(_QWORD *)(v7 + 32);
              if ( v9 == 0 )
                goto LABEL_47;
              v27.n64_u64[0] = vsub_f32(v15, v25).n64_u64[0];
              v27.n64_f32[0] = sqrtf((float)((float)(v16 - v26) * (float)(v16 - v26)) + vaddv_f32(vmul_f32(v27, v27)));
              v17.n64_u64[0] = vmul_n_f32(v21, v27.n64_f32[0]).n64_u64[0];
              v18 = v20 * v27.n64_f32[0];
            }
            if ( (unsigned int)v12 < *(_DWORD *)(v9 + 24) )
            {
              v28 = (float32x2_t *)(v9 + 12LL * v12);
              v28[4].n64_u64[0] = vadd_f32(v15, v17).n64_u64[0];
              v28[5].n64_f32[0] = v16 + v18;
              return result;
            }
          }
LABEL_46:
          result = ((__int64 (*)(void))unk_2D83BE8)();
        }
LABEL_47:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetControlPointMode(v29);
      }
      if ( v3 <= 2 )
      {
        v9 = *(_QWORD *)(result + 32);
        if ( v9 == 0 )
          goto LABEL_47;
        v11 = *(_DWORD *)(v9 + 24) - 2;
      }
      else
      {
        v9 = *(_QWORD *)(result + 32);
        if ( v9 == 0 )
          goto LABEL_47;
        v11 = v8 - 1;
      }
      v10 = *(_QWORD *)(v9 + 24);
      if ( (int)v8 + 1 < (int)v10 )
        v12 = v8 + 1;
      else
        v12 = 1;
      goto LABEL_23;
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public BezierControlPointMode GetControlPointMode(int index)
// RVA 0x56A4068-0x56A40B4
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetControlPointMode(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 )
  {
    v3 = (a2 + 1) / 3;
    if ( (unsigned int)v3 < *(_DWORD *)(v2 + 24) )
      return *(unsigned int *)(v2 + 4LL * v3 + 32);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__SetControlPointMode(v5);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void SetControlPointMode(int index, BezierControlPointMode mode)
// RVA 0x56A40B4-0x56A4138
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__SetControlPointMode(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w10
  int v6; // w12
  __int64 v7; // x9
  __int64 v9; // x0

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 24);
    v5 = (a2 + 1) / 3;
    if ( v5 < (unsigned int)v4 )
    {
      v6 = *(unsigned __int8 *)(a1 + 72);
      *(_DWORD *)(v3 + 4LL * v5 + 32) = a3;
      if ( v6 != 0 )
      {
        if ( (unsigned int)(a2 + 3) <= 4 )
        {
          v7 = (int)v4 - 1;
LABEL_8:
          *(_DWORD *)(v3 + 4 * v7 + 32) = a3;
          return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode(a1, a2);
        }
        if ( v5 == (_DWORD)v4 - 1 )
        {
          v7 = 0;
          goto LABEL_8;
        }
      }
      return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode(a1, a2);
    }
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__get_CurveCount(v9);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public int get_CurveCount()
// RVA 0x56A4138-0x56A416C
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__get_CurveCount(
        __int64 a1,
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
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  __int64 v13; // x0
  double v14; // d0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
  {
    v11 = 1431655766LL * (*(_DWORD *)(v10 + 24) - 1);
    return HIDWORD(v11) + (unsigned int)(v11 >> 63);
  }
  else
  {
    *(&a9 - 2) = v9;
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPoint(v13, v14);
  }
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public Vector3 GetPoint(float t)
// RVA 0x56A416C-0x56A42C8
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPoint(__int64 a1, float a2)
{
  float v2; // s1
  __int64 v3; // x8
  __int64 v4; // x19
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x8
  float v8; // s0
  float v9; // s0
  int v10; // w8
  unsigned int v11; // w20
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x8
  unsigned int v20; // w12
  __int64 v21; // x0

  v2 = 1.0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = a1;
  if ( a2 >= 1.0 )
  {
    if ( v3 == 0 )
      goto LABEL_22;
    v11 = *(_DWORD *)(v3 + 24) - 4;
  }
  else
  {
    if ( v3 == 0 )
      goto LABEL_22;
    v5 = 1431655766LL * (*(_DWORD *)(v3 + 24) - 1);
    if ( a2 <= 1.0 )
      v2 = a2;
    v6 = v5 >> 63;
    v7 = HIDWORD(v5);
    if ( a2 >= 0.0 )
      v8 = v2;
    else
      v8 = 0.0;
    v9 = v8 * (float)((int)v7 + (int)v6);
    if ( v9 == INFINITY )
      v10 = 0x80000000;
    else
      v10 = (int)v9;
    v11 = 3 * v10;
  }
  a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v19 = *(_QWORD *)(v4 + 32);
  if ( v19 != 0 )
  {
    v20 = *(_DWORD *)(v19 + 24);
    if ( v11 >= v20 || v11 + 1 >= v20 || v11 + 2 >= v20 || v11 + 3 >= v20 )
    {
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    }
    else if ( a1 != 0 )
    {
      Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetPoint_0(a1, v12, v13, v14, v15, v16, v17, v18);
      JUMPOUT(0x62FF3C8);
    }
  }
LABEL_22:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetVelocity(v21);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public Vector3 GetVelocity(float t)
// RVA 0x56A42C8-0x56A4460
void __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetVelocity(__int64 a1, float a2)
{
  float v2; // s1
  __int64 v3; // x8
  __int64 v4; // x19
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x8
  float v8; // s0
  float v9; // s0
  int v10; // w8
  unsigned int v11; // w21
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x8
  unsigned int v20; // w12
  __int64 v21; // x20
  __int64 v22; // x0

  v2 = 1.0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = a1;
  if ( a2 >= 1.0 )
  {
    if ( v3 == 0 )
      goto LABEL_23;
    v11 = *(_DWORD *)(v3 + 24) - 4;
  }
  else
  {
    if ( v3 == 0 )
      goto LABEL_23;
    v5 = 1431655766LL * (*(_DWORD *)(v3 + 24) - 1);
    if ( a2 <= 1.0 )
      v2 = a2;
    v6 = v5 >> 63;
    v7 = HIDWORD(v5);
    if ( a2 >= 0.0 )
      v8 = v2;
    else
      v8 = 0.0;
    v9 = v8 * (float)((int)v7 + (int)v6);
    if ( v9 == INFINITY )
      v10 = 0x80000000;
    else
      v10 = (int)v9;
    v11 = 3 * v10;
  }
  a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v19 = *(_QWORD *)(v4 + 32);
  if ( v19 != 0 )
  {
    v20 = *(_DWORD *)(v19 + 24);
    if ( v11 >= v20 || v11 + 1 >= v20 || v11 + 2 >= v20 || v11 + 3 >= v20 )
    {
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    }
    else
    {
      v21 = a1;
      if ( a1 != 0 )
      {
        Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetFirstDerivative_0(a1, v12, v13, v14, v15, v16, v17, v18);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v21, 0);
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
        if ( a1 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
          return;
        }
      }
    }
  }
LABEL_23:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetDirection(v22);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public Vector3 GetDirection(float t)
// RVA 0x56A4460-0x56A4534
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetDirection(__int64 a1, float a2)
{
  float v2; // s0
  float v3; // s8
  float v4; // s1
  float v5; // s9
  float v6; // s2
  float v7; // s10
  __int64 result; // x0

  Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetVelocity(a1, a2);
  v3 = v2;
  v5 = v4;
  v7 = v6;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(v7 * v7) + (float)((float)(v3 * v3) + (float)(v5 * v5))) <= 0.00001 && byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void AddCurve()
// RVA 0x56A4534-0x56A4740
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__AddCurve(__int64 a1)
{
  __int64 v2; // x9
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // s8
  float v7; // s10
  int v8; // s9
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  float v15; // s0
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 *v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x11
  __int64 v23; // x8
  __int64 result; // x0
  __int64 v25; // x8
  int v26; // w9
  __int64 v27; // x8
  __int64 v28; // t1
  __int64 v29; // x9
  int v30; // s1
  __int64 v31; // x8
  __int64 v32; // x0

  if ( (unk_6E3FA7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_BezierControlPointMode___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Vector3___);
    unk_6E3FA7E = 1;
  }
  v3 = (__int64 *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 == 0 )
    goto LABEL_22;
  v4 = *(_QWORD *)(v2 + 24);
  if ( (_DWORD)v4 == 0 )
    goto LABEL_23;
  v5 = v2 + 12LL * ((int)v4 - 1);
  v7 = *(float *)(v5 + 32);
  v6 = *(_DWORD *)(v5 + 36);
  v8 = *(_DWORD *)(v5 + 40);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_Vector3_)(
    a1 + 32,
    (unsigned int)(v4 + 3),
    M_Method_System_Array_Resize_Vector3___);
  v9 = *v3;
  if ( *v3 == 0 )
    goto LABEL_22;
  v10 = *(_QWORD *)(v9 + 24);
  if ( (unsigned int)v10 <= 2 )
    goto LABEL_23;
  v11 = v9 + 12LL * ((int)v10 - 3);
  *(_DWORD *)(v11 + 40) = v8;
  *(float *)(v11 + 32) = v7 + 1.0;
  *(_DWORD *)(v11 + 36) = v6;
  v12 = *v3;
  if ( *v3 == 0 )
    goto LABEL_22;
  v13 = *(_QWORD *)(v12 + 24);
  if ( (v13 & 0xFFFFFFFE) == 0 )
    goto LABEL_23;
  v14 = v12 + 12LL * ((int)v13 - 2);
  v15 = (float)(v7 + 1.0) + 1.0;
  *(_DWORD *)(v14 + 40) = v8;
  *(float *)(v14 + 32) = v15;
  *(_DWORD *)(v14 + 36) = v6;
  v16 = *v3;
  if ( *v3 == 0 )
    goto LABEL_22;
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_23;
  v17 = v16 + 12LL * (*(_DWORD *)(v16 + 24) - 1);
  *(float *)(v17 + 32) = v15 + 1.0;
  *(_DWORD *)(v17 + 36) = v6;
  *(_DWORD *)(v17 + 40) = v8;
  v19 = (__int64 *)(a1 + 64);
  v18 = *(_QWORD *)(a1 + 64);
  if ( v18 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_Int32Enum_)(
    a1 + 64,
    (unsigned int)(*(_DWORD *)(v18 + 24) + 1),
    M_Method_System_Array_Resize_BezierControlPointMode___);
  v20 = *v19;
  if ( *v19 == 0 )
    goto LABEL_22;
  v21 = *(_QWORD *)(v20 + 24);
  if ( (v21 & 0xFFFFFFFE) == 0 )
    goto LABEL_23;
  v22 = v20 + 32;
  v23 = *v3;
  *(_DWORD *)(v22 + (((v21 << 32) - 0x100000000LL) >> 30)) = *(_DWORD *)(v22 + (((v21 << 32) - 0x200000000LL) >> 30));
  if ( v23 == 0 )
  {
LABEL_22:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
  result = Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode(a1, *(_DWORD *)(v23 + 24) - 4);
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    v25 = *v3;
    if ( *v3 != 0 )
    {
      v26 = *(_DWORD *)(v25 + 24);
      if ( v26 != 0 )
      {
        v28 = *(_QWORD *)(v25 + 32);
        v27 = v25 + 32;
        v29 = v27 + 12LL * (v26 - 1);
        v30 = *(_DWORD *)(v27 + 8);
        *(_QWORD *)v29 = v28;
        *(_DWORD *)(v29 + 8) = v30;
        v31 = *v19;
        if ( *v19 != 0 )
        {
          if ( *(_DWORD *)(v31 + 24) != 0 )
          {
            *(_DWORD *)(v31
                      + 32
                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v31 + 24) << 32) - 0x100000000LL) >> 30)) = *(_DWORD *)(v31 + 32);
            return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__EnforceMode(a1, 0);
          }
          goto LABEL_23;
        }
        goto LABEL_22;
      }
LABEL_23:
      v32 = ((__int64 (*)(void))unk_2D83BE8)();
      return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__Reset(v32);
    }
    goto LABEL_22;
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void Reset()
// RVA 0x56A4740-0x56A4834
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__Reset(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w8
  __int64 v4; // x0

  if ( (unk_6E3FA7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_SlotRacer_Utils_BezierControlPointMode___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E3FA7F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 4);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v2 + 40) = 0;
      *(_QWORD *)(v2 + 32) = 1065353216;
      if ( v3 != 1 )
      {
        *(_DWORD *)(v2 + 52) = 0;
        *(_QWORD *)(v2 + 44) = 0x40000000;
        if ( v3 > 2 )
        {
          *(_DWORD *)(v2 + 64) = 0;
          *(_QWORD *)(v2 + 56) = 1077936128;
          if ( v3 != 3 )
          {
            *(_DWORD *)(v2 + 76) = 0;
            *(_QWORD *)(v2 + 68) = 1082130432;
            *(_QWORD *)(a1 + 32) = v2;
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
            *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                     M_Photon_Pun_Demo_SlotRacer_Utils_BezierControlPointMode___TypeInfo,
                                     2);
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v2, v2);
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPositionAtDistance(v4);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public Vector3 GetPositionAtDistance(float distance, bool reverse = False)
// RVA 0x56A4834-0x56A4984
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPositionAtDistance(
        __int64 result,
        char a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6)
{
  float v6; // s0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x9
  __int64 v10; // x11
  __int64 v11; // x8
  __int64 v12; // x8
  signed int v13; // w11
  __int64 v14; // x10
  unsigned int v15; // w12
  float v16; // s1
  __int64 v17; // x0

  LODWORD(a4) = *(_DWORD *)(result + 56);
  *(_QWORD *)&a6 = 0;
  if ( (a2 & 1) != 0 )
    *(float *)&a3 = *(float *)&a4 - *(float *)&a3;
  v6 = *(float *)&a3 - (float)(*(float *)&a4 * floorf(*(float *)&a3 / *(float *)&a4));
  if ( v6 <= *(float *)&a4 )
    *(float *)&a5 = v6;
  else
    LODWORD(a5) = *(_DWORD *)(result + 56);
  if ( v6 >= 0.0 )
    *(float *)&a3 = *(float *)&a5;
  else
    *(float *)&a3 = 0.0;
  if ( *(float *)&a3 <= 0.0 )
  {
    v11 = *(_QWORD *)(result + 32);
    if ( v11 == 0 )
      goto LABEL_32;
    if ( *(_DWORD *)(v11 + 24) == 0 )
      goto LABEL_31;
  }
  else
  {
    if ( *(float *)&a3 < *(float *)&a4 )
    {
      v7 = *(_QWORD *)(result + 40);
      if ( v7 == 0 )
        goto LABEL_32;
      v8 = *(_QWORD *)(v7 + 24);
      v9 = ((_DWORD)v8 - 1) & (unsigned int)~(((int)v8 - 1) >> 31);
      if ( (int)v8 - 1 >= 1 )
      {
        v10 = 0;
        while ( (unsigned int)*(_QWORD *)(v7 + 24) != v10 )
        {
          LODWORD(a4) = *(_DWORD *)(v7 + 32 + 4 * v10);
          if ( *(float *)&a4 >= *(float *)&a3 )
          {
            LODWORD(v9) = v10;
            goto LABEL_25;
          }
          if ( v9 == ++v10 )
            goto LABEL_25;
        }
        goto LABEL_31;
      }
LABEL_25:
      v13 = v9 - 1;
      if ( (int)v9 - 1 < (unsigned int)v8 && (unsigned int)v9 < (unsigned int)v8 )
      {
        v14 = *(_QWORD *)(result + 48);
        if ( v14 != 0 )
        {
          v15 = *(_DWORD *)(v14 + 24);
          if ( (unsigned int)v9 < v15 && v13 < v15 )
          {
            v16 = *(float *)(v14 + 32 + 4LL * (int)v9);
            return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPoint(
                     result,
                     v16
                   + (float)((float)((float)(*(float *)&a3 - *(float *)(v7 + 32 + 4LL * v13))
                                   / (float)(*(float *)(v7 + 32 + 4LL * (int)v9) - *(float *)(v7 + 32 + 4LL * v13)))
                           * (float)(v16 - *(float *)(v14 + 32 + 4LL * v13))));
          }
          goto LABEL_31;
        }
LABEL_32:
        v17 = ((__int64 (__fastcall *)(long double, long double, long double, long double))unk_2D83BE0)(a3, a4, a5, a6);
        return Photon_Pun_Demo_SlotRacer_Utils_BezierSpline___ctor(v17);
      }
LABEL_31:
      a3 = ((long double (*)(void))unk_2D83BE8)();
      goto LABEL_32;
    }
    v12 = *(_QWORD *)(result + 32);
    if ( v12 == 0 )
      goto LABEL_32;
    if ( *(_DWORD *)(v12 + 24) == 0 )
      goto LABEL_31;
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierSpline :: public void .ctor()
// RVA 0x56A4984-0x56A498C
void Photon_Pun_Demo_SlotRacer_Utils_BezierSpline___ctor()
{
  JUMPOUT(0x62F49EC);
}


