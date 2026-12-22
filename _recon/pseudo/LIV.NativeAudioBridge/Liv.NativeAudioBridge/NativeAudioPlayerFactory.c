// ===== Liv.NativeAudioBridge.NativeAudioPlayerFactory :: public static INativeAudioPlayer CreateNativeAudioPlayer()
// RVA 0x4E812E8-0x4E81338
__int64 Liv_NativeAudioBridge_NativeAudioPlayerFactory__CreateNativeAudioPlayer()
{
  __int64 v0; // x19
  __int64 v1; // x1
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7

  if ( (byte_6E38B37[2294] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid_TypeInfo);
    byte_6E38B37[2294] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid_TypeInfo);
  Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid___ctor(v0, v1, v2, v3, v4, v5, v6, v7);
  return v0;
}


