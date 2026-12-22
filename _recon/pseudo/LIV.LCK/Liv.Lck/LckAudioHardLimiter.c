// ===== Liv.Lck.LckAudioHardLimiter :: public void .ctor(float threshold = 0.6, float ratio = 2, float makeUpGain = 1, float attackTime = 0.01, float releaseTime = 0.1)
// RVA 0x4E16E94-0x4E16EE8
__int64 __fastcall Liv_Lck_LckAudioHardLimiter___ctor(__int64 a1, float a2, float a3, float a4, float a5, float a6)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a2;
  *(float *)(a1 + 20) = a3;
  *(float *)(a1 + 24) = a4;
  *(float *)(a1 + 28) = a5;
  *(float *)(a1 + 32) = a6;
  *(_DWORD *)(a1 + 36) = 0;
  return result;
}


// ===== Liv.Lck.LckAudioHardLimiter :: public float ApplyLimiter(float audioIn, int sampleRate)
// RVA 0x4E16EE8-0x4E16FBC
float __fastcall Liv_Lck_LckAudioHardLimiter__ApplyLimiter(float *a1, unsigned int a2, float a3)
{
  float v6; // s10
  float v7; // s9
  float v8; // s0
  float v9; // s1
  float v10; // s3
  float v11; // s2
  float v12; // s1
  float v13; // s2
  float v14; // s1

  if ( (byte_6E38B37[663] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[663] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = fabsf(a3);
  v7 = Liv_Lck_LckAudioLimiterUtils__CalculateAttackCoefficient(a2, a1[7]);
  Liv_Lck_LckAudioLimiterUtils__CalculateReleaseCoefficient(a2, a1[8]);
  v9 = a1[4];
  v10 = a1[9];
  v11 = v9 / v6;
  if ( v6 <= v9 )
    v11 = 1.0;
  if ( v11 < v10 )
    v8 = v7;
  v12 = v11 * (float)(1.0 - v8);
  v13 = a1[6];
  v14 = (float)(v10 * v8) + v12;
  a1[9] = v14;
  return v13 * (float)(v14 * a3);
}


