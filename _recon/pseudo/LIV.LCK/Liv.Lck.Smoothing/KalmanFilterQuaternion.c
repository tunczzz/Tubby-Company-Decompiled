// ===== Liv.Lck.Smoothing.KalmanFilterQuaternion :: public void .ctor(Quaternion initialEstimate, float initialCovariance = 1)
// RVA 0x4E59514-0x4E59564
__int64 __fastcall Liv_Lck_Smoothing_KalmanFilterQuaternion___ctor(
        float *a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(float *, _QWORD))System_Object___ctor)(a1, 0);
  a1[6] = a2;
  a1[7] = a3;
  a1[8] = a4;
  a1[9] = a5;
  a1[4] = a6;
  return result;
}


// ===== Liv.Lck.Smoothing.KalmanFilterQuaternion :: public Quaternion Update(Quaternion measurement, float deltaTime, float smoothing)
// RVA 0x4E59564-0x4E59614
void __fastcall Liv_Lck_Smoothing_KalmanFilterQuaternion__Update(
        float *a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        long double a7,
        long double a8,
        long double a9)
{
  float v11; // s3
  float v12; // s0
  bool v13; // nf
  float v14; // s0
  float v15; // s4
  float v16; // s2
  float v17; // s3
  float v18; // s18
  float v19; // s0
  float v20; // s1
  float v21; // s0
  float v22; // s4
  float v23; // s5
  int v24; // s1
  int v25; // s2
  int v26; // s3

  *(float *)&a8 = a4;
  *(float *)&a9 = a5;
  v11 = fmaxf(a6, 0.0001);
  if ( *(float *)&a7 <= 1.0 )
    v12 = *(float *)&a7;
  else
    v12 = 1.0;
  v13 = *(float *)&a7 < 0.0;
  *(float *)&a7 = a3;
  v14 = v12 * 10.0;
  if ( v13 )
    v14 = 0.0;
  v15 = (float)(v11 * (float)(10.0 - v14)) + a1[4];
  v16 = a1[8];
  v17 = a1[9];
  v18 = v15 / (float)((float)(v14 + 0.0) + v15);
  v19 = a1[6];
  v20 = a1[7];
  a1[4] = v15;
  a1[5] = v18;
  v21 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, long double, long double, long double))UnityEngine_Quaternion__Slerp)(
          0,
          v19,
          v20,
          v16,
          v17,
          a2,
          a7,
          a8,
          a9);
  v23 = a1[4];
  v22 = a1[5];
  a1[6] = v21;
  *((_DWORD *)a1 + 7) = v24;
  *((_DWORD *)a1 + 8) = v25;
  *((_DWORD *)a1 + 9) = v26;
  a1[4] = (float)(1.0 - v22) * v23;
}


