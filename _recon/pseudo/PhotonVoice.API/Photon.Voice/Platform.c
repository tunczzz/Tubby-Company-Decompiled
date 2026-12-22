// ===== Photon.Voice.Platform :: public static IDeviceEnumerator CreateAudioInEnumerator(ILogger logger)
// RVA 0x56CA7E0-0x56CA838
__int64 __fastcall Photon_Voice_Platform__CreateAudioInEnumerator(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x2

  if ( (unk_6E3FC82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioInEnumeratorNotSupported_TypeInfo);
    unk_6E3FC82 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioInEnumeratorNotSupported_TypeInfo);
  Photon_Voice_AudioInEnumeratorNotSupported___ctor(v2, a1, v3);
  return v2;
}


// ===== Photon.Voice.Platform :: public static IAudioInChangeNotifier CreateAudioInChangeNotifier(Action callback, ILogger logger)
// RVA 0x56CA838-0x56CA88C
__int64 Photon_Voice_Platform__CreateAudioInChangeNotifier()
{
  __int64 v0; // x19

  if ( (unk_6E3FC83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioInChangeNotifierNotSupported_TypeInfo);
    unk_6E3FC83 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioInChangeNotifierNotSupported_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  return v0;
}


// ===== Photon.Voice.Platform :: public static IAudioDesc CreateDefaultAudioSource(ILogger logger, DeviceInfo dev, int samplingRate, int channels, object otherParams)
// RVA 0x56CA88C-0x56CA96C
__int64 __fastcall Photon_Voice_Platform__CreateDefaultAudioSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v7; // x0
  char v8; // w21
  char v9; // w22
  char v10; // w23
  __int64 v11; // x0
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x20
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x1
  __int64 v20; // x0

  if ( (unk_6E3FC84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AndroidAudioInAEC_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo);
    unk_6E3FC84 = 1;
  }
  if ( a5 == 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_AndroidAudioInAEC_TypeInfo);
    v14 = v11;
    v18 = a1;
    v15 = 1;
    v16 = 1;
    v17 = 1;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(*(_QWORD *)a5 + 64LL) == *(_QWORD *)(M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo + 64LL) )
  {
    v7 = (char *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a5);
    v8 = *v7;
    v9 = v7[1];
    v10 = v7[2];
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_AndroidAudioInAEC_TypeInfo);
    v14 = v11;
    v15 = v8 & 1;
    v16 = v9 & 1;
    v17 = v10 & 1;
    v18 = a1;
LABEL_7:
    Photon_Voice_Unity_AndroidAudioInAEC___ctor(v11, v18, v15, v16, v17, 0, v12, v13);
    return v14;
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a5);
  return Photon_Voice_Platform__CreateUnityAudioOut(v20);
}


// ===== Photon.Voice.Platform :: public static IAudioOut<float> CreateUnityAudioOut(AudioSource audioSource, AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)
// RVA 0x56CA96C-0x56CAA08
__int64 __fastcall Photon_Voice_Platform__CreateUnityAudioOut(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v12; // x25

  if ( (unk_6E3FC85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UnityAudioOut_TypeInfo);
    unk_6E3FC85 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UnityAudioOut_TypeInfo);
  Photon_Voice_Unity_UnityAudioOut___ctor(v12, a1, a2, a3, a4, a5, a6 & 1);
  return v12;
}


