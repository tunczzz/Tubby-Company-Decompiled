// ===== RootMotion.V2Tools :: public static Vector2 XZ(Vector3 v)
// RVA 0x2E926F4-0x2E926FC
void RootMotion_V2Tools__XZ()
{
  ;
}


// ===== RootMotion.V2Tools :: public static float DeltaAngle(Vector2 dir1, Vector2 dir2)
// RVA 0x2E926FC-0x2E92790
void __fastcall RootMotion_V2Tools__DeltaAngle(double a1, double a2, float a3, float a4)
{
  ((void (*)(void))atan2f)();
  ((void (__fastcall *)(float, float))atan2f)(a3, a4);
}


// ===== RootMotion.V2Tools :: public static float DeltaAngleXZ(Vector3 dir1, Vector3 dir2)
// RVA 0x2E92790-0x2E92828
void __fastcall RootMotion_V2Tools__DeltaAngleXZ(long double a1, double a2, float a3, float a4, double a5, float a6)
{
  ((void (__fastcall *)(long double, float))atan2f)(a1, a3);
  ((void (__fastcall *)(float, float))atan2f)(a4, a6);
}


// ===== RootMotion.V2Tools :: public static bool LineCircleIntersect(Vector2 p1, Vector2 p2, Vector2 c, float r)
// RVA 0x2E92828-0x2E928D4
bool __fastcall RootMotion_V2Tools__LineCircleIntersect(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v7; // s3
  float v8; // s2
  float v9; // s0
  float v10; // s1
  float v11; // s5
  float v12; // s3
  float v13; // s7
  float v14; // s1
  float v15; // s2
  float v16; // s3
  float v17; // s0
  float v18; // s2
  float v20; // s2
  float v21; // s1
  float v22; // s4
  float v24; // s0

  v7 = a4 - a2;
  v8 = a3 - a1;
  v9 = a5 - a1;
  v10 = a6 - a2;
  v11 = v7 * v7;
  v12 = v7 * v10;
  v13 = v10 * v10;
  v14 = (float)(v8 * v8) + v11;
  v15 = (float)(v8 * v9) + v12;
  v16 = (float)(v9 * v9) + v13;
  v17 = v15 + v15;
  v18 = (float)(v17 * v17) + (float)((float)(v14 * -4.0) * (float)(v16 - (float)(a7 * a7)));
  if ( v18 >= 0.0 )
  {
    v20 = sqrtf(v18);
    v21 = v14 + v14;
    v22 = (float)(v17 - v20) / v21;
    if ( v22 < 0.0 || v22 > 1.0 )
    {
      v24 = (float)(v17 + v20) / v21;
      return v24 <= 1.0 && v24 >= 0.0;
    }
    else
    {
      return true;
    }
  }
  else
  {
    return false;
  }
}


// ===== RootMotion.V2Tools :: public static bool RayCircleIntersect(Vector2 p1, Vector2 dir, Vector2 c, float r)
// RVA 0x2E928D4-0x2E92930
bool __fastcall RootMotion_V2Tools__RayCircleIntersect(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v7; // s3
  float v8; // s2
  float v9; // s0
  float v10; // s1
  float v11; // s2
  float v12; // s3
  float v13; // s4

  v7 = a2 + a4;
  v8 = a1 + a3;
  v9 = a1 - a5;
  v10 = a2 - a6;
  v11 = v8 - a5;
  v12 = v7 - a6;
  v13 = sqrtf((float)((float)(v11 - v9) * (float)(v11 - v9)) + (float)((float)(v12 - v10) * (float)(v12 - v10)));
  return (float)((float)((float)(a7 * a7) * (float)(v13 * v13))
               - (float)((float)((float)(v9 * v12) - (float)(v11 * v10))
                       * (float)((float)(v9 * v12) - (float)(v11 * v10)))) >= 0.0;
}


