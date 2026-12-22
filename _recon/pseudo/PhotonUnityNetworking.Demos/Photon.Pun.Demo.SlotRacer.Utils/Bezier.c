// ===== Photon.Pun.Demo.SlotRacer.Utils.Bezier :: public static Vector3 GetPoint(Vector3 p0, Vector3 p1, Vector3 p2, float t)
// RVA 0x56A33B8-0x56A3430
float __fastcall Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetPoint(
        float a1,
        double a2,
        double a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        float a9,
        double a10,
        float a11)
{
  float v15; // s17
  float v16; // s7

  if ( a11 <= 1.0 )
    v15 = a11;
  else
    v15 = 1.0;
  if ( a11 >= 0.0 )
    v16 = v15;
  else
    v16 = 0.0;
  return (float)(a9 * (float)(v16 * v16))
       + (float)((float)(a1 * (float)((float)(1.0 - v16) * (float)(1.0 - v16)))
               + (float)(a4 * (float)(v16 * (float)((float)(1.0 - v16) + (float)(1.0 - v16)))));
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.Bezier :: public static Vector3 GetFirstDerivative(Vector3 p0, Vector3 p1, Vector3 p2, float t)
// RVA 0x56A3430-0x56A348C
float __fastcall Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetFirstDerivative(
        float a1,
        double a2,
        double a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        float a9,
        double a10,
        float a11)
{
  return (float)((float)(a9 - a4) * (float)(a11 + a11))
       + (float)((float)(a4 - a1) * (float)((float)(1.0 - a11) + (float)(1.0 - a11)));
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.Bezier :: public static Vector3 GetPoint(Vector3 p0, Vector3 p1, Vector3 p2, Vector3 p3, float t)
// RVA 0x56A348C-0x56A353C
float __fastcall Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetPoint_0(
        float a1,
        double a2,
        double a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        float a9,
        double a10,
        float a11,
        double a12,
        float a13)
{
  float v17; // s17
  float v18; // s7

  if ( a13 <= 1.0 )
    v17 = a13;
  else
    v17 = 1.0;
  if ( a13 >= 0.0 )
    v18 = v17;
  else
    v18 = 0.0;
  return (float)(a11 * (float)(v18 * (float)(v18 * v18)))
       + (float)((float)(a9 * (float)(v18 * (float)(v18 * (float)((float)(1.0 - v18) * 3.0))))
               + (float)((float)(a1 * (float)((float)(1.0 - v18) * (float)((float)(1.0 - v18) * (float)(1.0 - v18))))
                       + (float)(a4 * (float)(v18 * (float)((float)(1.0 - v18) * (float)((float)(1.0 - v18) * 3.0))))));
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.Bezier :: public static Vector3 GetFirstDerivative(Vector3 p0, Vector3 p1, Vector3 p2, Vector3 p3, float t)
// RVA 0x56A353C-0x56A35F0
float __fastcall Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetFirstDerivative_0(
        float a1,
        double a2,
        double a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        float a9,
        double a10,
        float a11,
        double a12,
        float a13)
{
  float v17; // s0
  float v18; // s3
  float v19; // s17
  float v20; // s7

  v17 = a4 - a1;
  v18 = a9 - a4;
  if ( a13 <= 1.0 )
    v19 = a13;
  else
    v19 = 1.0;
  if ( a13 >= 0.0 )
    v20 = v19;
  else
    v20 = 0.0;
  return (float)((float)(a11 - a9) * (float)(v20 * (float)(v20 * 3.0)))
       + (float)((float)(v17 * (float)((float)(1.0 - v20) * (float)((float)(1.0 - v20) * 3.0)))
               + (float)(v18 * (float)(v20 * (float)((float)(1.0 - v20) * 6.0))));
}


