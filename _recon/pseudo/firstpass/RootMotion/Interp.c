// ===== RootMotion.Interp :: public static float Float(float t, InterpolationMode mode)
// RVA 0x2E8F228-0x2E8F650
float __fastcall RootMotion_Interp__Float(int a1, float a2)
{
  float v2; // s1
  float v4; // s8
  float v5; // s0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s1
  float v10; // s0
  float32x2_t v16; // d0
  int32x2_t v17; // d2
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s1
  float v22; // s2
  float v23; // s3
  float v24; // s0
  float v25; // s1
  float v26; // s1
  float v27; // s2
  float v28; // s3
  float v29; // s1
  float v30; // s2

  v2 = 0.0;
  switch ( a1 )
  {
    case 0:
      return a2 + 0.0;
    case 1:
      v5 = (float)((float)(a2 * a2) * 3.0) - (float)((float)((float)(a2 * a2) * a2) + (float)((float)(a2 * a2) * a2));
      goto LABEL_36;
    case 2:
      v26 = (float)(a2 * a2) * a2;
      v27 = (float)(a2 * a2) * (float)(v26 * 6.0);
      v9 = v26 * 10.0;
      v10 = v27 + (float)((float)(a2 * a2) * (float)((float)(a2 * a2) * -15.0));
      goto LABEL_35;
    case 3:
      v24 = ((float (__fastcall *)(float, double))cosf)(a2 * 3.1416, 0.0) + -1.0;
      v25 = -0.5;
      goto LABEL_16;
    case 4:
      v24 = a2 * a2;
      v25 = (float)(a2 * a2) * a2;
LABEL_16:
      v5 = v24 * v25;
      goto LABEL_36;
    case 5:
      return (float)(a2 * a2) * (float)(a2 * a2);
    case 6:
      v5 = (float)(a2 * a2) * a2;
      goto LABEL_37;
    case 7:
      return a2 * a2;
    case 8:
    case 18:
      if ( a2 == 0.0 )
        return v2;
      v2 = 1.0;
      if ( a2 == 1.0 )
        return v2;
      v4 = ((float (__fastcall *)(float))exp2f)(a2 * -10.0);
      v5 = v4 * ((float (__fastcall *)(float))sinf)((float)((float)(a2 + -0.075) * 6.2832) / 0.3);
      goto LABEL_28;
    case 9:
      v18 = a2 * a2;
      v29 = (float)(a2 * a2) * a2;
      v30 = v29 * 33.0;
      v21 = v29 * 32.0;
      v22 = (float)((float)(a2 * a2) * v30) + (float)((float)(a2 * a2) * (float)((float)(a2 * a2) * -59.0));
      v23 = -5.0;
      goto LABEL_25;
    case 10:
      v18 = a2 * a2;
      v19 = (float)(a2 * a2) * a2;
      v20 = v19 * 56.0;
      v21 = v19 * 60.0;
      v22 = (float)((float)(a2 * a2) * v20) + (float)((float)(a2 * a2) * (float)((float)(a2 * a2) * -105.0));
      v23 = -10.0;
LABEL_25:
      v9 = v21 + v22;
      goto LABEL_34;
    case 11:
      return 1.0 - ((float (__fastcall *)(float, double))cosf)(a2 * 1.5708, 0.0);
    case 12:
      v5 = (float)(a2 * a2) * (float)((float)(a2 * 2.7016) + -1.7016);
      goto LABEL_36;
    case 13:
      __asm { FMOV            V0.2S, #5.0; jumptable 0000000002E8F25C case 13 }
      _D0.n64_f32[0] = a2;
      v16.n64_u64[0] = vmul_n_f32(_D0, a2 * a2).n64_u64[0];
      v17.n64_u64[0] = vmul_n_f32(v16, a2 * a2).n64_u64[0];
      v16.n64_f32[0] = (float)(10.0 * v16.n64_f32[0]) + vsub_f32(v17, vdup_lane_s32(v17, 1)).n64_f32[0];
      v8 = 5.0;
      v10 = v16.n64_f32[0] - (float)((float)(a2 * a2) * 10.0);
      goto LABEL_32;
    case 14:
      v8 = 4.0;
      v28 = (float)(a2 * a2) * (float)(a2 * a2);
      v6 = (float)(a2 * a2) * -6.0;
      v7 = (float)((float)((float)(a2 * a2) * a2) * 4.0) - v28;
      goto LABEL_31;
    case 15:
      v9 = a2 * 3.0;
      v10 = (float)((float)(a2 * a2) * a2) - (float)((float)(a2 * a2) * 3.0);
      goto LABEL_35;
    case 16:
    case 17:
      v6 = (float)(a2 * a2) * -6.0;
      v7 = (float)((float)(a2 * a2) * a2) * 4.0;
      v8 = 3.0;
      goto LABEL_31;
    case 19:
      v6 = (float)(a2 * a2) * -67.0;
      v7 = (float)((float)((float)(a2 * a2) * a2) * 126.0)
         + (float)((float)((float)(a2 * a2) * (float)((float)((float)(a2 * a2) * a2) * 33.0))
                 + (float)((float)(a2 * a2) * (float)((float)(a2 * a2) * -106.0)));
      v8 = 15.0;
      goto LABEL_31;
    case 20:
      v6 = (float)(a2 * a2) * -100.0;
      v7 = (float)((float)((float)(a2 * a2) * a2) * 200.0)
         + (float)((float)((float)(a2 * a2) * (float)((float)((float)(a2 * a2) * a2) * 56.0))
                 + (float)((float)(a2 * a2) * (float)((float)(a2 * a2) * -175.0)));
      v8 = 20.0;
      goto LABEL_31;
    case 21:
      ((void (__fastcall *)(float, double))sinf)(a2 * 1.5708, 0.0);
      goto LABEL_36;
    case 22:
      v5 = (float)((float)(a2 + -1.0) * (float)(a2 + -1.0)) * (float)((float)((float)(a2 + -1.0) * 2.7016) + 1.7016);
LABEL_28:
      v2 = 1.0;
      goto LABEL_37;
    case 23:
      v6 = (float)(a2 * a2) * -9.0;
      v7 = (float)((float)(a2 * a2) * a2) * 4.0;
      v8 = 6.0;
      goto LABEL_31;
    case 24:
      v6 = (float)(a2 * a2) * -15.0;
      v7 = (float)((float)((float)(a2 * a2) * a2) * 10.0)
         - (float)((float)(a2 * a2) * (float)((float)(a2 * a2) + (float)(a2 * a2)));
      v8 = 8.0;
LABEL_31:
      v10 = v7 + v6;
LABEL_32:
      v9 = a2 * v8;
      goto LABEL_35;
    case 25:
      v18 = a2 * a2;
      v23 = -3.0;
      v9 = (float)((float)(a2 * a2) * a2) * 4.0;
      goto LABEL_34;
    case 26:
      v18 = a2 * a2;
      v23 = -3.0;
      v9 = (float)(v18 * (float)(v18 + v18)) + (float)((float)((float)(a2 * a2) * a2) + (float)((float)(a2 * a2) * a2));
LABEL_34:
      v10 = v18 * v23;
LABEL_35:
      v5 = v9 + v10;
LABEL_36:
      v2 = 0.0;
LABEL_37:
      v2 = v5 + v2;
      break;
    default:
      return v2;
  }
  return v2;
}


// ===== RootMotion.Interp :: private static float None(float t, float b, float c)
// RVA 0x2E8F650-0x2E8F65C
float __fastcall RootMotion_Interp__None(float a1, float a2, float a3)
{
  return (float)(a1 * a3) + a2;
}


// ===== RootMotion.Interp :: private static float InOutCubic(float t, float b, float c)
// RVA 0x2E8F65C-0x2E8F680
float __fastcall RootMotion_Interp__InOutCubic(float a1, float a2, float a3)
{
  return (float)((float)((float)((float)(a1 * a1) * 3.0)
                       - (float)((float)((float)(a1 * a1) * a1) + (float)((float)(a1 * a1) * a1)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float InOutQuintic(float t, float b, float c)
// RVA 0x2E8F680-0x2E8F6BC
float __fastcall RootMotion_Interp__InOutQuintic(float a1, float a2, float a3)
{
  return (float)((float)((float)((float)((float)(a1 * a1) * a1) * 10.0)
                       + (float)((float)((float)(a1 * a1) * (float)((float)((float)(a1 * a1) * a1) * 6.0))
                               + (float)((float)(a1 * a1) * (float)((float)(a1 * a1) * -15.0))))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float InQuintic(float t, float b, float c)
// RVA 0x2E8F6BC-0x2E8F6D4
float __fastcall RootMotion_Interp__InQuintic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * a1) * (float)((float)(a1 * a1) * a1)) * a3) + a2;
}


// ===== RootMotion.Interp :: private static float InQuartic(float t, float b, float c)
// RVA 0x2E8F6D4-0x2E8F6E8
float __fastcall RootMotion_Interp__InQuartic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * a1) * (float)(a1 * a1)) * a3) + a2;
}


// ===== RootMotion.Interp :: private static float InCubic(float t, float b, float c)
// RVA 0x2E8F6E8-0x2E8F6FC
float __fastcall RootMotion_Interp__InCubic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * a1) * a1) * a3) + a2;
}


// ===== RootMotion.Interp :: private static float InQuadratic(float t, float b, float c)
// RVA 0x2E8F6FC-0x2E8F70C
float __fastcall RootMotion_Interp__InQuadratic(float a1, float a2, float a3)
{
  return (float)((float)(a1 * a1) * a3) + a2;
}


// ===== RootMotion.Interp :: private static float OutQuintic(float t, float b, float c)
// RVA 0x2E8F70C-0x2E8F754
float __fastcall RootMotion_Interp__OutQuintic(float a1, float a2, float a3)
{
  float32x2_t v8; // d3
  int32x2_t v9; // d5

  __asm { FMOV            V3.2S, #5.0 }
  _D3.n64_f32[0] = a1;
  v8.n64_u64[0] = vmul_n_f32(_D3, a1 * a1).n64_u64[0];
  v9.n64_u64[0] = vmul_n_f32(v8, a1 * a1).n64_u64[0];
  return (float)((float)((float)(a1 * 5.0)
                       + (float)((float)((float)(10.0 * v8.n64_f32[0]) + vsub_f32(v9, vdup_lane_s32(v9, 1)).n64_f32[0])
                               - (float)((float)(a1 * a1) * 10.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutQuartic(float t, float b, float c)
// RVA 0x2E8F754-0x2E8F78C
float __fastcall RootMotion_Interp__OutQuartic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 4.0)
                       + (float)((float)((float)((float)((float)(a1 * a1) * a1) * 4.0)
                                       - (float)((float)(a1 * a1) * (float)(a1 * a1)))
                               + (float)((float)(a1 * a1) * -6.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutCubic(float t, float b, float c)
// RVA 0x2E8F78C-0x2E8F7B4
float __fastcall RootMotion_Interp__OutCubic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 3.0) + (float)((float)((float)(a1 * a1) * a1) - (float)((float)(a1 * a1) * 3.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutInCubic(float t, float b, float c)
// RVA 0x2E8F7B4-0x2E8F7E8
float __fastcall RootMotion_Interp__OutInCubic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 3.0)
                       + (float)((float)((float)((float)(a1 * a1) * a1) * 4.0) + (float)((float)(a1 * a1) * -6.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float BackInCubic(float t, float b, float c)
// RVA 0x2E8F7E8-0x2E8F810
float __fastcall RootMotion_Interp__BackInCubic(float a1, float a2, float a3)
{
  return (float)((float)((float)((float)((float)(a1 * a1) * a1) * 4.0) + (float)((float)(a1 * a1) * -3.0)) * a3) + a2;
}


// ===== RootMotion.Interp :: private static float BackInQuartic(float t, float b, float c)
// RVA 0x2E8F810-0x2E8F840
float __fastcall RootMotion_Interp__BackInQuartic(float a1, float a2, float a3)
{
  return (float)((float)((float)((float)((float)(a1 * a1) * (float)((float)(a1 * a1) + (float)(a1 * a1)))
                               + (float)((float)((float)(a1 * a1) * a1) + (float)((float)(a1 * a1) * a1)))
                       + (float)((float)(a1 * a1) * -3.0))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutBackCubic(float t, float b, float c)
// RVA 0x2E8F840-0x2E8F874
float __fastcall RootMotion_Interp__OutBackCubic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 6.0)
                       + (float)((float)((float)((float)(a1 * a1) * a1) * 4.0) + (float)((float)(a1 * a1) * -9.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutBackQuartic(float t, float b, float c)
// RVA 0x2E8F874-0x2E8F8B4
float __fastcall RootMotion_Interp__OutBackQuartic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 8.0)
                       + (float)((float)((float)((float)((float)(a1 * a1) * a1) * 10.0)
                                       - (float)((float)(a1 * a1) * (float)((float)(a1 * a1) + (float)(a1 * a1))))
                               + (float)((float)(a1 * a1) * -15.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutElasticSmall(float t, float b, float c)
// RVA 0x2E8F8B4-0x2E8F918
float __fastcall RootMotion_Interp__OutElasticSmall(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 15.0)
                       + (float)((float)((float)((float)((float)(a1 * a1) * a1) * 126.0)
                                       + (float)((float)((float)(a1 * a1)
                                                       * (float)((float)((float)(a1 * a1) * a1) * 33.0))
                                               + (float)((float)(a1 * a1) * (float)((float)(a1 * a1) * -106.0))))
                               + (float)((float)(a1 * a1) * -67.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float OutElasticBig(float t, float b, float c)
// RVA 0x2E8F918-0x2E8F97C
float __fastcall RootMotion_Interp__OutElasticBig(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 20.0)
                       + (float)((float)((float)((float)((float)(a1 * a1) * a1) * 200.0)
                                       + (float)((float)((float)(a1 * a1)
                                                       * (float)((float)((float)(a1 * a1) * a1) * 56.0))
                                               + (float)((float)(a1 * a1) * (float)((float)(a1 * a1) * -175.0))))
                               + (float)((float)(a1 * a1) * -100.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float InElasticSmall(float t, float b, float c)
// RVA 0x2E8F97C-0x2E8F9CC
float __fastcall RootMotion_Interp__InElasticSmall(float a1, float a2, float a3)
{
  return (float)((float)((float)((float)((float)((float)(a1 * a1) * a1) * 32.0)
                               + (float)((float)((float)(a1 * a1) * (float)((float)((float)(a1 * a1) * a1) * 33.0))
                                       + (float)((float)(a1 * a1) * (float)((float)(a1 * a1) * -59.0))))
                       + (float)((float)(a1 * a1) * -5.0))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float InElasticBig(float t, float b, float c)
// RVA 0x2E8F9CC-0x2E8FA20
float __fastcall RootMotion_Interp__InElasticBig(float a1, float a2, float a3)
{
  return (float)((float)((float)((float)((float)((float)(a1 * a1) * a1) * 60.0)
                               + (float)((float)((float)(a1 * a1) * (float)((float)((float)(a1 * a1) * a1) * 56.0))
                                       + (float)((float)(a1 * a1) * (float)((float)(a1 * a1) * -105.0))))
                       + (float)((float)(a1 * a1) * -10.0))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float InSine(float t, float b, float c)
// RVA 0x2E8FA20-0x2E8FA58
float __fastcall RootMotion_Interp__InSine(float a1, float a2, float a3)
{
  return (float)((float)(a3 - a2) - (float)(((float (__fastcall *)(float))cosf)(a1 * 1.5708) * (float)(a3 - a2))) + a2;
}


// ===== RootMotion.Interp :: private static float OutSine(float t, float b, float c)
// RVA 0x2E8FA58-0x2E8FA8C
float __fastcall RootMotion_Interp__OutSine(float a1, float a2, float a3)
{
  return (float)(((float (__fastcall *)(float))sinf)(a1 * 1.5708) * (float)(a3 - a2)) + a2;
}


// ===== RootMotion.Interp :: private static float InOutSine(float t, float b, float c)
// RVA 0x2E8FA8C-0x2E8FAD0
float __fastcall RootMotion_Interp__InOutSine(float a1, float a2, float a3)
{
  return a2
       + (float)((float)(((float (__fastcall *)(float))cosf)(a1 * 3.1416) + -1.0) * (float)((float)(a3 - a2) * -0.5));
}


// ===== RootMotion.Interp :: private static float OutElastic(float t, float b, float c)
// RVA 0x2E8FAD0-0x2E8FB64
float __fastcall RootMotion_Interp__OutElastic(float a1, float a2, float a3)
{
  float v3; // s8
  float v5; // s10
  float v6; // s0

  v3 = a2;
  if ( a1 != 0.0 )
  {
    v5 = a3 - a2;
    if ( a1 == 1.0 )
    {
      return v5 + a2;
    }
    else
    {
      v6 = ((float (__fastcall *)(float))exp2f)(a1 * -10.0);
      return (float)(v5
                   + (float)((float)(v6 * v5)
                           * ((float (__fastcall *)(float))sinf)((float)((float)(a1 + -0.075) * 6.2832) / 0.3)))
           + v3;
    }
  }
  return v3;
}


// ===== RootMotion.Interp :: private static float InBack(float t, float b, float c)
// RVA 0x2E8FB64-0x2E8FB94
float __fastcall RootMotion_Interp__InBack(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 2.7016) + -1.7016) * (float)((float)((float)(a3 - a2) * a1) * a1)) + a2;
}


// ===== RootMotion.Interp :: private static float OutBack(float t, float b, float c)
// RVA 0x2E8FB94-0x2E8FBD4
float __fastcall RootMotion_Interp__OutBack(float a1, float a2, float a3)
{
  return (float)((float)(a3 - a2)
               * (float)((float)((float)((float)(a1 + -1.0) * (float)(a1 + -1.0))
                               * (float)((float)((float)(a1 + -1.0) * 2.7016) + 1.7016))
                       + 1.0))
       + a2;
}


// ===== RootMotion.Interp :: public static Vector3 V3(Vector3 v1, Vector3 v2, float t, InterpolationMode mode)
// RVA 0x2E8FBD4-0x2E8FC44
float __fastcall RootMotion_Interp__V3(
        int a1,
        float a2,
        double a3,
        double a4,
        float a5,
        double a6,
        double a7,
        float a8)
{
  float v10; // s0

  v10 = RootMotion_Interp__Float(a1, a8);
  return (float)(a5 * v10) + (float)(a2 * (float)(1.0 - v10));
}


// ===== RootMotion.Interp :: public static float LerpValue(float value, float target, float increaseSpeed, float decreaseSpeed)
// RVA 0x2E8FC44-0x2E8FCB0
float __fastcall RootMotion_Interp__LerpValue(float a1, float a2, float a3, float a4)
{
  float v4; // s8
  float v8; // s0
  float v9; // s0
  float v10; // s0

  v4 = a2;
  if ( a1 != a2 )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    if ( a1 >= v4 )
    {
      v10 = a1 - (float)(v8 * a4);
      if ( v10 >= v4 )
        return v10;
    }
    else
    {
      v9 = (float)(v8 * a3) + a1;
      if ( v9 <= v4 )
        return v9;
    }
  }
  return v4;
}


// ===== RootMotion.Interp :: private static float OutInQuartic(float t, float b, float c)
// RVA 0x2E8FCB0-0x2E8FCE4
float __fastcall RootMotion_Interp__OutInQuartic(float a1, float a2, float a3)
{
  return (float)((float)((float)(a1 * 4.0)
                       + (float)((float)((float)((float)(a1 * a1) * a1) * 6.0) + (float)((float)(a1 * a1) * -9.0)))
               * a3)
       + a2;
}


// ===== RootMotion.Interp :: private static float InElastic(float t, float b, float c)
// RVA 0x2E8FCE4-0x2E8FD78
float __fastcall RootMotion_Interp__InElastic(float a1, float a2, float a3)
{
  float v3; // s8
  float v4; // s10
  float v5; // s9
  float v6; // s0

  v3 = a2;
  if ( a1 != 0.0 )
  {
    v4 = a3 - a2;
    if ( a1 == 1.0 )
    {
      return v4 + a2;
    }
    else
    {
      v5 = a1 + -1.0;
      v6 = ((float (__fastcall *)(float))exp2f)((float)(a1 + -1.0) * 10.0);
      return v3
           + (float)((float)(v6 * v4)
                   * ((float (__fastcall *)(float))sinf)((float)((float)(v5 + -0.075) * -6.2832) / 0.3));
    }
  }
  return v3;
}


// ===== RootMotion.Interp :: public void .ctor()
// RVA 0x2E8FD78-0x2E8FD80
void RootMotion_Interp___ctor()
{
  JUMPOUT(0x5238978);
}


