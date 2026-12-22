// ===== Liv.Lck.Smoothing.KalmanFilterVector3 :: public void .ctor(Vector3 initialEstimate, float initialCovariance = 1)
// RVA 0x4E59614-0x4E596F4
void __fastcall Liv_Lck_Smoothing_KalmanFilterVector3___ctor(_QWORD *a1, float a2, float a3, float a4, float a5)
{
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x20

  if ( (byte_6E38B37[1605] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Smoothing_KalmanFilter_TypeInfo);
    byte_6E38B37[1605] = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Smoothing_KalmanFilter_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v10, 0);
  *(float *)(v10 + 16) = a5;
  *(float *)(v10 + 20) = a2;
  a1[2] = v10;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Smoothing_KalmanFilter_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  *(float *)(v11 + 16) = a5;
  *(float *)(v11 + 20) = a3;
  a1[3] = v11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Smoothing_KalmanFilter_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
  a1[4] = v12;
  *(float *)(v12 + 16) = a5;
  *(float *)(v12 + 20) = a4;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Smoothing.KalmanFilterVector3 :: public Vector3 Update(Vector3 measurement, float deltaTime, float smoothing)
// RVA 0x4E596F4-0x4E597DC
_QWORD *__fastcall Liv_Lck_Smoothing_KalmanFilterVector3__Update(
        _QWORD *result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float *v6; // x8
  float v7; // s6
  float v8; // s6
  float v9; // s4
  float *v10; // x9
  float v11; // s6
  float v12; // s4
  float v13; // s3
  float v14; // s6
  float v15; // s16
  float *v16; // x8
  float v17; // s6
  float v18; // s16
  float v19; // s3
  float v20; // s4
  __int64 v21; // x0

  v6 = (float *)result[2];
  if ( v6 == nullptr )
    goto LABEL_11;
  v7 = a6 <= 1.0 ? a6 : 1.0;
  v8 = v7 * 10.0;
  v9 = a6 >= 0.0 ? v8 : 0.0;
  v10 = (float *)result[3];
  v11 = 10.0 - v9;
  v12 = v9 + 0.0;
  v13 = fmaxf(a5, 0.0001) * v11;
  v14 = v13 + v6[4];
  v15 = v14 / (float)(v12 + v14);
  v6[5] = v6[5] + (float)(v15 * (float)(a2 - v6[5]));
  v6[6] = v15;
  v6[4] = v14 * (float)(1.0 - v15);
  if ( v10 == nullptr )
    goto LABEL_11;
  v16 = (float *)result[4];
  v17 = v13 + v10[4];
  v18 = v17 / (float)(v12 + v17);
  v10[5] = v10[5] + (float)(v18 * (float)(a3 - v10[5]));
  v10[6] = v18;
  v10[4] = v17 * (float)(1.0 - v18);
  if ( v16 != nullptr )
  {
    v19 = v13 + v16[4];
    v20 = v19 / (float)(v12 + v19);
    v16[5] = v16[5] + (float)(v20 * (float)(a4 - v16[5]));
    v16[6] = v20;
    v16[4] = v19 * (float)(1.0 - v20);
  }
  else
  {
LABEL_11:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return (_QWORD *)Liv_Lck_Smoothing_LckSimpleStabilizer__OnEnable(v21);
  }
  return result;
}


