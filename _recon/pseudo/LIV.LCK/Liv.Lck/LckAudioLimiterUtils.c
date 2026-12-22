// ===== Liv.Lck.LckAudioLimiterUtils :: public static float CalculateAttackCoefficient(float attackTime, int sampleRate)
// RVA 0x4E16FBC-0x4E17034
float __fastcall Liv_Lck_LckAudioLimiterUtils__CalculateAttackCoefficient(int a1, float a2)
{
  if ( (byte_6E38B37[664] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[664] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((double (__fastcall *)(double))exp)(-1.0 / (float)((float)a1 * a2));
}


// ===== Liv.Lck.LckAudioLimiterUtils :: public static float CalculateReleaseCoefficient(float releaseTime, int sampleRate)
// RVA 0x4E17034-0x4E170AC
float __fastcall Liv_Lck_LckAudioLimiterUtils__CalculateReleaseCoefficient(int a1, float a2)
{
  if ( (byte_6E38B37[665] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[665] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((double (__fastcall *)(double))exp)(-1.0 / (float)((float)a1 * a2));
}


// ===== Liv.Lck.LckAudioLimiterUtils :: public static float UpdateEnvelope(float gainReduction, float envelope, float attackCoeff, float releaseCoeff)
// RVA 0x4E170AC-0x4E170CC
float __fastcall Liv_Lck_LckAudioLimiterUtils__UpdateEnvelope(float a1, float a2, float a3, float a4)
{
  if ( a1 >= a2 )
    a3 = a4;
  return (float)(a3 * a2) + (float)((float)(1.0 - a3) * a1);
}


// ===== Liv.Lck.LckAudioLimiterUtils :: public static float ApplyGainReduction(float data, float envelope, float makeUpGain)
// RVA 0x4E170CC-0x4E170D8
float __fastcall Liv_Lck_LckAudioLimiterUtils__ApplyGainReduction(float a1, float a2, float a3)
{
  return (float)(a1 * a2) * a3;
}


// ===== Liv.Lck.LckAudioLimiterUtils :: public static float ApplySoftClip(float audioIn)
// RVA 0x4E170D8-0x4E170F0
float __fastcall Liv_Lck_LckAudioLimiterUtils__ApplySoftClip(float a1)
{
  return a1 / (float)(fabsf(a1 * 0.75) + 0.75);
}


