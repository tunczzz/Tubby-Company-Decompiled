// ===== Liv.Lck.Utilities.ChannelMixingUtils :: public static void ConvertMonoToStereo(float[] sourceMonoAudio, int sourceAudioStartIdx, int sourceAudioLength, AudioBuffer outputBuffer)
// RVA 0x4E7FC84-0x4E7FD38
__int64 __fastcall Liv_Lck_Utilities_ChannelMixingUtils__ConvertMonoToStereo(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  unsigned __int64 v4; // x22
  __int64 v7; // x21
  __int64 result; // x0
  __int64 v9; // x23
  float v10; // s8
  __int64 v11; // x0

  if ( a4 == 0 )
  {
LABEL_9:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Utilities_ChannelMixingUtils__ConvertFiveOneToStereo(v11);
  }
  v4 = a2;
  LODWORD(v7) = a3;
  result = Liv_Lck_Collections_AudioBuffer__Clear(a4);
  if ( (int)v7 >= 1 )
  {
    if ( a1 != 0 )
    {
      v9 = v4 << 32;
      v4 = (unsigned int)v4;
      v7 = (unsigned int)v7;
      while ( v4 < *(unsigned int *)(a1 + 24) )
      {
        v10 = *(float *)(a1 + (v9 >> 30) + 32);
        Liv_Lck_Collections_AudioBuffer__TryAdd(a4, v10);
        result = Liv_Lck_Collections_AudioBuffer__TryAdd(a4, v10);
        --v7;
        v9 += 0x100000000LL;
        ++v4;
        if ( v7 == 0 )
          return result;
      }
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    }
    goto LABEL_9;
  }
  return result;
}


// ===== Liv.Lck.Utilities.ChannelMixingUtils :: public static void ConvertFiveOneToStereo(float[] sourceFiveOneAudio, int sourceAudioStartIdx, int sourceAudioLength, AudioBuffer outputBuffer)
// RVA 0x4E7FD38-0x4E7FE70
__int64 __fastcall Liv_Lck_Utilities_ChannelMixingUtils__ConvertFiveOneToStereo(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v19; // x22
  unsigned int v20; // w11
  float v21; // s1
  float v22; // s8
  _QWORD **v23; // x0
  int v24; // w1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7

  if ( a4 == 0 )
  {
LABEL_13:
    v23 = (_QWORD **)((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_NativeMicrophone_LckNativeMicrophone__AudioDataCallback(
             v23,
             v24,
             v25,
             v26,
             v27,
             v28,
             v29,
             v30,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
  result = Liv_Lck_Collections_AudioBuffer__Clear(a4);
  if ( a3 >= 6 )
  {
    if ( a1 != 0 )
    {
      v19 = (unsigned int)(a3 / 6);
      while ( 1 )
      {
        v20 = *(_DWORD *)(a1 + 24);
        if ( a2 >= v20 || a2 + 1 >= v20 || a2 + 2 >= v20 || a2 + 4 >= v20 || a2 + 5 >= v20 )
          break;
        v21 = *(float *)(a1 + 4LL * (int)(a2 + 2) + 32) * 0.5;
        v22 = (float)((float)(*(float *)(a1 + 4LL * (int)(a2 + 1) + 32) * 0.707) + v21)
            + (float)(*(float *)(a1 + 32 + 4LL * (int)(a2 + 5)) * 0.354);
        Liv_Lck_Collections_AudioBuffer__TryAdd(
          a4,
          (float)((float)(*(float *)(a1 + 4LL * (int)a2 + 32) * 0.707) + v21)
        + (float)(*(float *)(a1 + 32 + 4LL * (int)(a2 + 4)) * 0.354));
        result = Liv_Lck_Collections_AudioBuffer__TryAdd(a4, v22);
        --v19;
        a2 += 6;
        if ( v19 == 0 )
          return result;
      }
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    }
    goto LABEL_13;
  }
  return result;
}


