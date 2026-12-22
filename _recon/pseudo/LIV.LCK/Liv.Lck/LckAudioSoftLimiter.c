// ===== Liv.Lck.LckAudioSoftLimiter :: public void .ctor(float threshold = 0.6, float kneeWidth = 0.2, float ratio = 2, float makeUpGain = 1, float attackTime = 0.01, float releaseTime = 0.1)
// RVA 0x4E17948-0x4E179A0
__int64 __fastcall Liv_Lck_LckAudioSoftLimiter___ctor(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a2;
  *(float *)(a1 + 20) = a3;
  *(float *)(a1 + 24) = a4;
  *(float *)(a1 + 28) = a5;
  *(float *)(a1 + 32) = a6;
  *(float *)(a1 + 36) = a7;
  *(_DWORD *)(a1 + 40) = 0;
  return result;
}


// ===== Liv.Lck.LckAudioSoftLimiter :: public float ApplyLimiter(float audioIn, int sampleRate)
// RVA 0x4E19500-0x4E195E8
float __fastcall Liv_Lck_LckAudioSoftLimiter__ApplyLimiter(float *a1, int a2, float a3)
{
  float v6; // s10
  float v7; // s11
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s1
  float v13; // s2
  float v14; // s1

  if ( (byte_6E38B37[688] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[688] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = Liv_Lck_LckAudioLimiterUtils__CalculateAttackCoefficient(a2, a1[8]);
  v7 = Liv_Lck_LckAudioLimiterUtils__CalculateReleaseCoefficient(a2, a1[9]);
  v8 = Liv_Lck_LckAudioSoftLimiter__CalculateSoftKneeGainReduction(
         a1,
         fabsf(a3),
         a1[4] - (float)(a1[5] * 0.5),
         a1[4] + (float)(a1[5] * 0.5));
  v9 = a1[10];
  if ( v8 >= v9 )
    v10 = v7;
  else
    v10 = v6;
  v11 = 1.0 - v10;
  v12 = v9 * v10;
  v13 = a1[7];
  v14 = v12 + (float)(v8 * v11);
  a1[10] = v14;
  return v13 * (float)(v14 * a3);
}


// ===== Liv.Lck.LckAudioSoftLimiter :: private float CalculateSoftKneeGainReduction(float absSample, float kneeStart, float kneeEnd)
// RVA 0x4E195E8-0x4E19654
float __fastcall Liv_Lck_LckAudioSoftLimiter__CalculateSoftKneeGainReduction(float *a1, float a2, float a3, float a4)
{
  float v4; // s1
  float v5; // s1

  if ( a2 > a3 && a2 < a4 )
  {
    v4 = (float)((float)((float)(a2 - a3)
                       * (float)((float)((float)((float)(a2 - a3) / a1[5]) * (float)((float)(a2 - a3) / a1[5]))
                               * (float)(3.0
                                       - (float)((float)((float)(a2 - a3) / a1[5]) + (float)((float)(a2 - a3) / a1[5])))))
               / a1[6])
       + a3;
    return v4 / a2;
  }
  v5 = 1.0;
  if ( a2 >= a4 )
  {
    v4 = a1[4] + (float)((float)(a2 - a1[4]) / a1[6]);
    return v4 / a2;
  }
  return v5;
}


