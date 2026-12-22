// ===== Photon.Voice.AudioUtil :: public static void ResampleAndConvert(short[] src, float[] dst, int dstCount, int channels)
// RVA 0x56C7CE4-0x56C7EA8
__int64 __fastcall Photon_Voice_AudioUtil__ResampleAndConvert(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        long double a5)
{
  int v5; // w9
  unsigned int v6; // w10
  unsigned int v7; // w9
  unsigned __int64 v8; // x8
  int v9; // w11
  __int64 v10; // x10
  int v11; // w13
  unsigned __int64 v12; // x12
  float v13; // s1
  __int64 v14; // x14
  __int64 v15; // x13
  unsigned int v16; // w10
  int v17; // w8
  unsigned __int64 v18; // x9
  int v19; // w13
  unsigned int v20; // w9
  int v21; // w10
  int v22; // w13
  int v23; // w12
  int v24; // w11
  __int64 v25; // x14
  float v26; // s1
  __int64 v27; // x14
  __int64 v28; // x0

  if ( a4 == 1 )
  {
    if ( a3 >= 1 )
    {
      if ( result != 0 )
      {
        v16 = *(_DWORD *)(result + 24);
        v17 = 0;
        LODWORD(a5) = 1191181824;
        v18 = 0;
        while ( 1 )
        {
          v19 = v17 / a3;
          if ( v17 / a3 >= v16 )
            goto LABEL_35;
          if ( a2 == 0 )
            goto LABEL_36;
          if ( v18 >= *(unsigned int *)(a2 + 24) )
            goto LABEL_35;
          v17 += v16;
          *(float *)(a2 + 32 + 4 * v18++) = (float)*(__int16 *)(result + 2LL * v19 + 32) / 32767.0;
          if ( a3 == v18 )
            return result;
        }
      }
      goto LABEL_36;
    }
  }
  else if ( a4 == 2 )
  {
    if ( a3 >= 0 )
      v5 = a3;
    else
      v5 = a3 + 1;
    if ( a3 >= 2 )
    {
      if ( result != 0 )
      {
        v6 = v5 >> 1;
        v7 = *(_DWORD *)(result + 24);
        LODWORD(a5) = 1191181824;
        v8 = 0;
        v9 = 0;
        v10 = 2LL * v6;
        while ( 1 )
        {
          v11 = 2 * (v9 / a3);
          if ( v11 >= v7 )
            break;
          if ( a2 == 0 )
            goto LABEL_36;
          v12 = *(unsigned int *)(a2 + 24);
          if ( v8 >= v12 )
            break;
          v13 = (float)*(__int16 *)(result + 2LL * v11 + 32);
          v14 = v11 | 1LL;
          v15 = a2 + 4 * v8;
          *(float *)(v15 + 32) = v13 / 32767.0;
          if ( (unsigned int)v14 >= v7 || v8 + 1 >= v12 )
            break;
          v8 += 2LL;
          v9 += v7;
          *(float *)(v15 + 36) = (float)*(__int16 *)(result + 2 * v14 + 32) / 32767.0;
          if ( v10 == v8 )
            return result;
        }
LABEL_35:
        result = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(a5);
        goto LABEL_36;
      }
      goto LABEL_36;
    }
  }
  else if ( a3 / a4 >= 1 )
  {
    if ( result != 0 )
    {
      v20 = *(_DWORD *)(result + 24);
      LODWORD(a5) = 1191181824;
      v21 = 0;
      while ( a4 < 1 )
      {
LABEL_33:
        if ( ++v21 == a3 / a4 )
          return result;
      }
      v22 = a4;
      v23 = v21 * a4;
      v24 = (int)(v21 * v20) / a3 * a4;
      while ( v24 < v20 )
      {
        if ( a2 == 0 )
          goto LABEL_36;
        if ( (unsigned int)v23 >= *(_DWORD *)(a2 + 24) )
          break;
        v25 = result + 2LL * v24;
        --v22;
        ++v24;
        v26 = (float)*(__int16 *)(v25 + 32);
        v27 = a2 + 4LL * v23++;
        *(float *)(v27 + 32) = v26 / 32767.0;
        if ( v22 == 0 )
          goto LABEL_33;
      }
      goto LABEL_35;
    }
LABEL_36:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_AudioUtil__ResampleAndConvert_0(v28);
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static void ResampleAndConvert(float[] src, short[] dst, int dstCount, int channels)
// RVA 0x56C7EA8-0x56C80A8
__int64 __fastcall Photon_Voice_AudioUtil__ResampleAndConvert_0(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        long double a5)
{
  int v5; // w10
  unsigned int v6; // w11
  unsigned int v7; // w10
  unsigned __int64 v8; // x8
  int v9; // w9
  __int64 v10; // x11
  int v11; // w14
  unsigned __int64 v12; // x13
  float v13; // s1
  __int64 v14; // x15
  __int64 v15; // x14
  float v16; // s1
  int v17; // w16
  float v18; // s1
  int v19; // w13
  unsigned int v20; // w10
  int v21; // w8
  unsigned __int64 v22; // x9
  int v23; // w14
  float v24; // s1
  int v25; // w14
  __int64 v26; // x0

  if ( a4 == 1 )
  {
    if ( a3 >= 1 )
    {
      if ( result != 0 )
      {
        v20 = *(_DWORD *)(result + 24);
        v21 = 0;
        LODWORD(a5) = 1191181824;
        v22 = 0;
        while ( 1 )
        {
          v23 = v21 / a3;
          if ( v21 / a3 >= v20 )
            goto LABEL_34;
          if ( a2 == 0 )
            break;
          if ( v22 >= *(unsigned int *)(a2 + 24) )
            goto LABEL_34;
          v21 += v20;
          v24 = *(float *)(result + 4LL * v23 + 32) * 32767.0;
          v25 = (int)v24;
          if ( v24 == INFINITY )
            LOWORD(v25) = 0;
          *(_WORD *)(a2 + 32 + 2 * v22++) = v25;
          if ( a3 == v22 )
            return result;
        }
      }
LABEL_35:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Photon_Voice_AudioUtil__Convert(v26);
    }
  }
  else if ( a4 == 2 )
  {
    if ( a3 >= 0 )
      v5 = a3;
    else
      v5 = a3 + 1;
    if ( a3 >= 2 )
    {
      if ( result != 0 )
      {
        v6 = v5 >> 1;
        v7 = *(_DWORD *)(result + 24);
        LODWORD(a5) = 1191181824;
        v8 = 0;
        v9 = 0;
        v10 = 2LL * v6;
        while ( 1 )
        {
          v11 = 2 * (v9 / a3);
          if ( v11 >= v7 )
            break;
          if ( a2 == 0 )
            goto LABEL_35;
          v12 = *(unsigned int *)(a2 + 24);
          if ( v8 >= v12 )
            break;
          v13 = *(float *)(result + 4LL * v11 + 32);
          v14 = v11 | 1LL;
          v15 = a2 + 2 * v8;
          v16 = v13 * 32767.0;
          v17 = (int)v16;
          if ( v16 == INFINITY )
            LOWORD(v17) = 0;
          *(_WORD *)(v15 + 32) = v17;
          if ( (unsigned int)v14 >= v7 || v8 + 1 >= v12 )
            break;
          v8 += 2LL;
          v9 += v7;
          v18 = *(float *)(result + 4 * v14 + 32) * 32767.0;
          v19 = (int)v18;
          if ( v18 == INFINITY )
            LOWORD(v19) = 0;
          *(_WORD *)(v15 + 34) = v19;
          if ( v10 == v8 )
            return result;
        }
LABEL_34:
        result = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(a5);
        goto LABEL_35;
      }
      goto LABEL_35;
    }
  }
  else if ( a3 / a4 >= 1 )
  {
    if ( result != 0 )
      JUMPOUT(0x660E2C0);
    goto LABEL_35;
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static void Convert(float[] src, short[] dst, int dstCount)
// RVA 0x56C80A8-0x56C8128
__int64 __fastcall Photon_Voice_AudioUtil__Convert(__int64 result, __int64 a2, int a3, long double a4)
{
  __int64 v4; // x9
  unsigned __int64 v5; // x8
  float v6; // s1
  int v7; // w14
  __int64 v8; // x0

  if ( a3 >= 1 )
  {
    if ( result != 0 )
    {
      v4 = *(unsigned int *)(result + 24);
      v5 = 0;
      LODWORD(a4) = 1191181824;
      while ( v4 != v5 )
      {
        if ( a2 == 0 )
          goto LABEL_12;
        if ( v5 >= *(unsigned int *)(a2 + 24) )
          break;
        v6 = *(float *)(result + 32 + 4 * v5) * 32767.0;
        v7 = (int)v6;
        if ( v6 == INFINITY )
          LOWORD(v7) = 0;
        *(_WORD *)(a2 + 32 + 2 * v5++) = v7;
        if ( a3 == v5 )
          return result;
      }
      result = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(a4);
    }
LABEL_12:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_AudioUtil__Convert_0(v8);
  }
  return result;
}


// ===== Photon.Voice.AudioUtil :: public static void Convert(short[] src, float[] dst, int dstCount)
// RVA 0x56C8128-0x56C8198
__int64 __fastcall Photon_Voice_AudioUtil__Convert_0(__int64 result, __int64 a2, int a3, long double a4)
{
  __int64 v4; // x9
  unsigned __int64 v5; // x8
  __int64 v6; // x0

  if ( a3 >= 1 )
  {
    if ( result != 0 )
    {
      v4 = *(unsigned int *)(result + 24);
      v5 = 0;
      LODWORD(a4) = 1191181824;
      while ( v4 != v5 )
      {
        if ( a2 == 0 )
          goto LABEL_10;
        if ( v5 >= *(unsigned int *)(a2 + 24) )
          break;
        *(float *)(a2 + 32 + 4 * v5) = (float)*(__int16 *)(result + 32 + 2 * v5) / 32767.0;
        if ( a3 == ++v5 )
          return result;
      }
      result = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(a4);
    }
LABEL_10:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentAvgAmp(v6);
  }
  return result;
}


// ===== AudioUtil.LevelMeterDummy :: public float get_CurrentAvgAmp()
// RVA 0x56C8198-0x56C81A0
double Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentAvgAmp()
{
  return 0.0;
}


// ===== AudioUtil.LevelMeterDummy :: public float get_CurrentPeakAmp()
// RVA 0x56C81A0-0x56C81A8
double Photon_Voice_AudioUtil_LevelMeterDummy__get_CurrentPeakAmp()
{
  return 0.0;
}


// ===== AudioUtil.LevelMeterDummy :: public float get_AccumAvgPeakAmp()
// RVA 0x56C81A8-0x56C81B0
double Photon_Voice_AudioUtil_LevelMeterDummy__get_AccumAvgPeakAmp()
{
  return 0.0;
}


// ===== AudioUtil.LevelMeterDummy :: public void ResetAccumAvgPeakAmp()
// RVA 0x56C81B0-0x56C81B4
void Photon_Voice_AudioUtil_LevelMeterDummy__ResetAccumAvgPeakAmp()
{
  ;
}


// ===== AudioUtil.LevelMeterDummy :: public void .ctor()
// RVA 0x56C81B4-0x56C81BC
void Photon_Voice_AudioUtil_LevelMeterDummy___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== AudioUtil.LevelMeterFloat :: public void .ctor(int samplingRate, int numChannels)
// RVA 0x56C81BC-0x56C8228
__int64 __fastcall Photon_Voice_AudioUtil_LevelMeterFloat___ctor(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0

  if ( (unk_6E3FC53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_LevelMeter_float___ctor__);
    unk_6E3FC53 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))Photon_Voice_AudioUtil_LevelMeter_float____ctor)(
             a1,
             a2,
             a3,
             M_Method_Photon_Voice_AudioUtil_LevelMeter_float___ctor__);
  *(_DWORD *)(a1 + 56) = 1065353216;
  return result;
}


// ===== AudioUtil.LevelMeterFloat :: public override float[] Process(float[] buf)
// RVA 0x56C8228-0x56C8300
__int64 __fastcall Photon_Voice_AudioUtil_LevelMeterFloat__Process(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  float *v5; // x10
  float v6; // s0
  __int64 v7; // x12
  __int64 v8; // x11
  __int64 v9; // x12
  float v10; // s1
  float v11; // s0
  int v12; // w12
  __int64 v14; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( (int)v2 < 1 )
      return a2;
    v3 = (unsigned int)v2 & ~((int)v2 >> 31);
    v4 = (unsigned int)*(_QWORD *)(a2 + 24);
    v5 = (float *)(a2 + 32);
    while ( v4 != 0 )
    {
      v6 = *v5;
      v7 = *(_QWORD *)(a1 + 32);
      if ( *v5 < 0.0 )
        v6 = -*v5;
      if ( v7 == 0 )
        goto LABEL_16;
      v8 = *(int *)(a1 + 40);
      if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
        break;
      v9 = v7 + 4 * v8;
      *(float *)(a1 + 16) = (float)(*(float *)(a1 + 16) + v6) - *(float *)(v9 + 32);
      *(float *)(v9 + 32) = v6;
      v10 = *(float *)(a1 + 20);
      if ( v10 < v6 )
      {
        v10 = v6;
        *(float *)(a1 + 20) = v6;
      }
      if ( (_DWORD)v8 == 0 )
      {
        v11 = *(float *)(a1 + 44);
        v12 = *(_DWORD *)(a1 + 48);
        *(float *)(a1 + 52) = v10;
        *(_DWORD *)(a1 + 20) = 0;
        *(_DWORD *)(a1 + 48) = v12 + 1;
        *(float *)(a1 + 44) = v10 + v11;
      }
      --v3;
      ++v5;
      --v4;
      *(_DWORD *)(a1 + 40) = ((int)v8 + 1) % *(_DWORD *)(a1 + 24);
      if ( v3 == 0 )
        return a2;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
LABEL_16:
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_LevelMeterShort___ctor(v14);
}


// ===== AudioUtil.LevelMeterShort :: public void .ctor(int samplingRate, int numChannels)
// RVA 0x56C8300-0x56C8370
__int64 __fastcall Photon_Voice_AudioUtil_LevelMeterShort___ctor(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0

  if ( (unk_6E3FC54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_LevelMeter_short___ctor__);
    unk_6E3FC54 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))Photon_Voice_AudioUtil_LevelMeter_short____ctor)(
             a1,
             a2,
             a3,
             M_Method_Photon_Voice_AudioUtil_LevelMeter_short___ctor__);
  *(_DWORD *)(a1 + 56) = 939524352;
  return result;
}


// ===== AudioUtil.LevelMeterShort :: public override short[] Process(short[] buf)
// RVA 0x56C8370-0x56C844C
__int64 __fastcall Photon_Voice_AudioUtil_LevelMeterShort__Process(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int16 *v5; // x10
  int v6; // w11
  __int64 v7; // x12
  int v8; // w13
  __int64 v9; // x11
  __int64 v10; // x12
  float v11; // s1
  float v12; // s0
  float v13; // s1
  int v14; // w12
  __int64 v16; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( (int)v2 < 1 )
      return a2;
    v3 = (unsigned int)v2 & ~((int)v2 >> 31);
    v4 = (unsigned int)*(_QWORD *)(a2 + 24);
    v5 = (__int16 *)(a2 + 32);
    while ( v4 != 0 )
    {
      v6 = *v5;
      v7 = *(_QWORD *)(a1 + 32);
      if ( v6 >= 0 )
        LOWORD(v8) = *v5;
      else
        v8 = -v6;
      if ( v7 == 0 )
        goto LABEL_17;
      v9 = *(int *)(a1 + 40);
      if ( (unsigned int)v9 >= *(_DWORD *)(v7 + 24) )
        break;
      v10 = v7 + 4 * v9;
      v11 = (float)(__int16)v8;
      *(float *)(a1 + 16) = (float)(*(float *)(a1 + 16) + v11) - *(float *)(v10 + 32);
      *(float *)(v10 + 32) = v11;
      v12 = *(float *)(a1 + 20);
      if ( v12 < v11 )
      {
        v12 = (float)(__int16)v8;
        *(float *)(a1 + 20) = v11;
      }
      if ( (_DWORD)v9 == 0 )
      {
        v13 = *(float *)(a1 + 44);
        v14 = *(_DWORD *)(a1 + 48);
        *(float *)(a1 + 52) = v12;
        *(_DWORD *)(a1 + 20) = 0;
        *(_DWORD *)(a1 + 48) = v14 + 1;
        *(float *)(a1 + 44) = v12 + v13;
      }
      --v3;
      ++v5;
      --v4;
      *(_DWORD *)(a1 + 40) = ((int)v9 + 1) % *(_DWORD *)(a1 + 24);
      if ( v3 == 0 )
        return a2;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
LABEL_17:
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_VoiceDetectorDummy__get_On(v16);
}


// ===== AudioUtil.VoiceDetectorDummy :: public bool get_On()
// RVA 0x56C844C-0x56C8454
__int64 Photon_Voice_AudioUtil_VoiceDetectorDummy__get_On()
{
  return 0;
}


// ===== AudioUtil.VoiceDetectorDummy :: public void set_On(bool value)
// RVA 0x56C8454-0x56C8458
void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_On()
{
  ;
}


// ===== AudioUtil.VoiceDetectorDummy :: public float get_Threshold()
// RVA 0x56C8458-0x56C8460
double Photon_Voice_AudioUtil_VoiceDetectorDummy__get_Threshold()
{
  return 0.0;
}


// ===== AudioUtil.VoiceDetectorDummy :: public void set_Threshold(float value)
// RVA 0x56C8460-0x56C8464
void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_Threshold()
{
  ;
}


// ===== AudioUtil.VoiceDetectorDummy :: public bool get_Detected()
// RVA 0x56C8464-0x56C846C
__int64 Photon_Voice_AudioUtil_VoiceDetectorDummy__get_Detected()
{
  return 0;
}


// ===== AudioUtil.VoiceDetectorDummy :: public int get_ActivityDelayMs()
// RVA 0x56C846C-0x56C8474
__int64 Photon_Voice_AudioUtil_VoiceDetectorDummy__get_ActivityDelayMs()
{
  return 0;
}


// ===== AudioUtil.VoiceDetectorDummy :: public void set_ActivityDelayMs(int value)
// RVA 0x56C8474-0x56C8478
void Photon_Voice_AudioUtil_VoiceDetectorDummy__set_ActivityDelayMs()
{
  ;
}


// ===== AudioUtil.VoiceDetectorDummy :: public DateTime get_DetectedTime()
// RVA 0x56C8478-0x56C8480
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorDummy__get_DetectedTime(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== AudioUtil.VoiceDetectorDummy :: private void set_DetectedTime(DateTime value)
// RVA 0x56C8480-0x56C8488
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorDummy__set_DetectedTime(__int64 result, __int64 a2)
{
  *(_QWORD *)(result + 16) = a2;
  return result;
}


// ===== AudioUtil.VoiceDetectorDummy :: public void add_OnDetected(Action value)
// RVA 0x56C8488-0x56C848C
void Photon_Voice_AudioUtil_VoiceDetectorDummy__add_OnDetected()
{
  ;
}


// ===== AudioUtil.VoiceDetectorDummy :: public void remove_OnDetected(Action value)
// RVA 0x56C848C-0x56C8490
void Photon_Voice_AudioUtil_VoiceDetectorDummy__remove_OnDetected()
{
  ;
}


// ===== AudioUtil.VoiceDetectorDummy :: public void .ctor()
// RVA 0x56C8490-0x56C8498
void Photon_Voice_AudioUtil_VoiceDetectorDummy___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== AudioUtil.VoiceDetectorFloat :: public void .ctor(int samplingRate, int numChannels)
// RVA 0x56C8498-0x56C8504
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorFloat___ctor(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0

  if ( (unk_6E3FC55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_float___ctor__);
    unk_6E3FC55 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))Photon_Voice_AudioUtil_VoiceDetector_float____ctor)(
             a1,
             a2,
             a3,
             M_Method_Photon_Voice_AudioUtil_VoiceDetector_float___ctor__);
  *(_DWORD *)(a1 + 20) = 1065353216;
  return result;
}


// ===== AudioUtil.VoiceDetectorFloat :: public override float[] Process(float[] buffer)
// RVA 0x56C8504-0x56C8618
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorFloat__Process(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  int v6; // w9
  __int64 v8; // x0

  if ( (unk_6E3FC56 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_float__get_Detected__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_float__get_On__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_float__set_Detected__);
    unk_6E3FC56 = 1;
  }
  if ( *(_BYTE *)(a1 + 16) == 0 )
    return a2;
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( (int)v4 >= 1 )
    {
      v5 = 0;
      while ( v5 < (unsigned int)v4 )
      {
        if ( *(float *)(a2 + 32 + 4 * v5) <= *(float *)(a1 + 24) )
        {
          v6 = *(_DWORD *)(a1 + 52) + 1;
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_AudioUtil_VoiceDetector_float___set_Detected)(
            a1,
            1,
            M_Method_Photon_Voice_AudioUtil_VoiceDetector_float__set_Detected__);
          v6 = 0;
        }
        LODWORD(v4) = *(_DWORD *)(a2 + 24);
        ++v5;
        *(_DWORD *)(a1 + 52) = v6;
        if ( (__int64)v5 >= (int)v4 )
          goto LABEL_12;
      }
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_18;
    }
LABEL_12:
    if ( *(_DWORD *)(a1 + 52) > *(_DWORD *)(a1 + 60) )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_AudioUtil_VoiceDetector_float___set_Detected)(
        a1,
        0,
        M_Method_Photon_Voice_AudioUtil_VoiceDetector_float__set_Detected__);
    if ( *(_BYTE *)(a1 + 28) == 0 )
      return 0;
    return a2;
  }
LABEL_18:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioUtil_VoiceDetectorShort___ctor(v8);
}


// ===== AudioUtil.VoiceDetectorShort :: public void .ctor(int samplingRate, int numChannels)
// RVA 0x56C8618-0x56C8688
__int64 __fastcall Photon_Voice_AudioUtil_VoiceDetectorShort___ctor(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0

  if ( (unk_6E3FC57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_short___ctor__);
    unk_6E3FC57 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))Photon_Voice_AudioUtil_VoiceDetector_short____ctor)(
             a1,
             a2,
             a3,
             M_Method_Photon_Voice_AudioUtil_VoiceDetector_short___ctor__);
  *(_DWORD *)(a1 + 20) = 939524352;
  return result;
}


// ===== AudioUtil.VoiceDetectorShort :: public override short[] Process(short[] buffer)
// RVA 0x56C8688-0x56C87A0
void __fastcall Photon_Voice_AudioUtil_VoiceDetectorShort__Process(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  int v6; // w9

  if ( (unk_6E3FC58 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_short__get_Detected__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_short__get_On__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_VoiceDetector_short__set_Detected__);
    unk_6E3FC58 = 1;
  }
  if ( *(_BYTE *)(a1 + 16) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_16:
      ((void (*)(void))unk_2D83BE0)();
      Photon_Voice_AudioOutDelayControl___ctor();
      return;
    }
    v4 = *(_QWORD *)(a2 + 24);
    if ( (int)v4 >= 1 )
    {
      v5 = 0;
      while ( v5 < (unsigned int)v4 )
      {
        if ( *(float *)(a1 + 24) >= (float)*(__int16 *)(a2 + 32 + 2 * v5) )
        {
          v6 = *(_DWORD *)(a1 + 52) + 1;
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected)(
            a1,
            1,
            M_Method_Photon_Voice_AudioUtil_VoiceDetector_short__set_Detected__);
          v6 = 0;
        }
        LODWORD(v4) = *(_DWORD *)(a2 + 24);
        ++v5;
        *(_DWORD *)(a1 + 52) = v6;
        if ( (__int64)v5 >= (int)v4 )
          goto LABEL_12;
      }
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_16;
    }
LABEL_12:
    if ( *(_DWORD *)(a1 + 52) > *(_DWORD *)(a1 + 60) )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_AudioUtil_VoiceDetector_short___set_Detected)(
        a1,
        0,
        M_Method_Photon_Voice_AudioUtil_VoiceDetector_short__set_Detected__);
  }
}


