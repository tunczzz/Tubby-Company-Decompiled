// ===== Photon.Voice.LocalVoiceAudioShort :: internal void .ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)
// RVA 0x56D4BAC-0x56D4D10
__int64 __fastcall Photon_Voice_LocalVoiceAudioShort___ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        __int64 a5,
        unsigned int a6,
        __int128 *a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  __int128 v21; // q1
  __int128 v22; // q2
  __int64 v23; // x8
  __int128 v24; // q0
  __int128 v25; // q1
  unsigned int v26; // w20
  unsigned int v27; // w21
  __int64 v28; // x22
  unsigned int v29; // w20
  unsigned int v30; // w21
  __int64 v31; // x22

  if ( (unk_6E3FCB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_LevelMeterShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceAudio_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceAudio_short__initBuiltinProcessors__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_VoiceDetectorShort_TypeInfo);
    unk_6E3FCB5 = 1;
  }
  v21 = a4[1];
  v22 = a4[2];
  v23 = *((_QWORD *)a7 + 4);
  a12 = *a4;
  a13 = v21;
  v24 = *a7;
  v25 = a7[1];
  a14 = v22;
  a9 = v24;
  a10 = v25;
  a11 = v23;
  ((void (__fastcall *)(__int64, __int64, _QWORD, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_LocalVoiceAudio_short____ctor)(
    a1,
    a2,
    a3,
    &a12,
    a5,
    a6,
    &a9,
    M_Method_Photon_Voice_LocalVoiceAudio_short___ctor__);
  v26 = *(_DWORD *)(a1 + 76);
  v27 = *(_DWORD *)(a1 + 80);
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_LevelMeterShort_TypeInfo);
  Photon_Voice_AudioUtil_LevelMeterShort___ctor(v28, v26, v27);
  *(_QWORD *)(a1 + 352) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 352, v28);
  v29 = *(_DWORD *)(a1 + 76);
  v30 = *(_DWORD *)(a1 + 80);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_VoiceDetectorShort_TypeInfo);
  Photon_Voice_AudioUtil_VoiceDetectorShort___ctor(v31, v29, v30);
  *(_QWORD *)(a1 + 336) = v31;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v31);
  return ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_LocalVoiceAudio_short___initBuiltinProcessors)(
           a1,
           M_Method_Photon_Voice_LocalVoiceAudio_short__initBuiltinProcessors__);
}


