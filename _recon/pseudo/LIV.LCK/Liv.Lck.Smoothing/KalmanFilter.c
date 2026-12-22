// ===== Liv.Lck.Smoothing.KalmanFilter :: public void .ctor(float initialEstimate = 0, float initialCovariance = 1)
// RVA 0x4E59480-0x4E594AC
__int64 __fastcall Liv_Lck_Smoothing_KalmanFilter___ctor(__int64 a1, float a2, float a3)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a3;
  *(float *)(a1 + 20) = a2;
  return result;
}


// ===== Liv.Lck.Smoothing.KalmanFilter :: public float Update(float measurement, float deltaTime, float smoothing)
// RVA 0x4E594AC-0x4E59514
float __fastcall Liv_Lck_Smoothing_KalmanFilter__Update(float *a1, float a2, float a3, float a4)
{
  float v4; // s4
  float v5; // s4
  float v6; // s2
  float v7; // s1
  float v8; // s2
  float result; // s0

  if ( a4 <= 1.0 )
    v4 = a4;
  else
    v4 = 1.0;
  v5 = v4 * 10.0;
  if ( a4 >= 0.0 )
    v6 = v5;
  else
    v6 = 0.0;
  v7 = (float)(fmaxf(a3, 0.0001) * (float)(10.0 - v6)) + a1[4];
  v8 = v7 / (float)((float)(v6 + 0.0) + v7);
  result = a1[5] + (float)(v8 * (float)(a2 - a1[5]));
  a1[5] = result;
  a1[6] = v8;
  a1[4] = v7 * (float)(1.0 - v8);
  return result;
}


