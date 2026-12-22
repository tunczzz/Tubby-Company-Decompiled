// ===== Liv.Lck.Encoding.EncoderSessionData :: public ulong get_EncodedVideoFrames()
// RVA 0x4E5BEF8-0x4E5BF00
__int64 __fastcall Liv_Lck_Encoding_EncoderSessionData__get_EncodedVideoFrames(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== Liv.Lck.Encoding.EncoderSessionData :: public void set_EncodedVideoFrames(ulong value)
// RVA 0x4E5BF00-0x4E5BF08
_QWORD *__fastcall Liv_Lck_Encoding_EncoderSessionData__set_EncodedVideoFrames(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}


// ===== Liv.Lck.Encoding.EncoderSessionData :: public ulong get_EncodedAudioSamplesPerChannel()
// RVA 0x4E5BF08-0x4E5BF10
__int64 __fastcall Liv_Lck_Encoding_EncoderSessionData__get_EncodedAudioSamplesPerChannel(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Liv.Lck.Encoding.EncoderSessionData :: public void set_EncodedAudioSamplesPerChannel(ulong value)
// RVA 0x4E5BF10-0x4E5BF18
__int64 __fastcall Liv_Lck_Encoding_EncoderSessionData__set_EncodedAudioSamplesPerChannel(__int64 result, __int64 a2)
{
  *(_QWORD *)(result + 8) = a2;
  return result;
}


// ===== Liv.Lck.Encoding.EncoderSessionData :: public float get_CaptureTimeSeconds()
// RVA 0x4E5BF18-0x4E5BF20
float __fastcall Liv_Lck_Encoding_EncoderSessionData__get_CaptureTimeSeconds(__int64 a1)
{
  return *(float *)(a1 + 16);
}


// ===== Liv.Lck.Encoding.EncoderSessionData :: public void set_CaptureTimeSeconds(float value)
// RVA 0x4E5BF20-0x4E5BF28
__int64 __fastcall Liv_Lck_Encoding_EncoderSessionData__set_CaptureTimeSeconds(__int64 result, float a2)
{
  *(float *)(result + 16) = a2;
  return result;
}


