// ===== Photon.Voice.LocalVoiceAudioDummy :: public AudioUtil.IVoiceDetector get_VoiceDetector()
// RVA 0x56D4920-0x56D4928
__int64 __fastcall Photon_Voice_LocalVoiceAudioDummy__get_VoiceDetector(__int64 a1)
{
  return *(_QWORD *)(a1 + 256);
}


// ===== Photon.Voice.LocalVoiceAudioDummy :: public AudioUtil.ILevelMeter get_LevelMeter()
// RVA 0x56D4928-0x56D4930
__int64 __fastcall Photon_Voice_LocalVoiceAudioDummy__get_LevelMeter(__int64 a1)
{
  return *(_QWORD *)(a1 + 264);
}


// ===== Photon.Voice.LocalVoiceAudioDummy :: public bool get_VoiceDetectorCalibrating()
// RVA 0x56D4930-0x56D4938
__int64 Photon_Voice_LocalVoiceAudioDummy__get_VoiceDetectorCalibrating()
{
  return 0;
}


// ===== Photon.Voice.LocalVoiceAudioDummy :: public void VoiceDetectorCalibrate(int durationMs, Action<float> onCalibrated)
// RVA 0x56D4938-0x56D493C
void Photon_Voice_LocalVoiceAudioDummy__VoiceDetectorCalibrate()
{
  ;
}


// ===== Photon.Voice.LocalVoiceAudioDummy :: public void .ctor()
// RVA 0x56D493C-0x56D49E4
void __fastcall Photon_Voice_LocalVoiceAudioDummy___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3FCB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_LevelMeterDummy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_VoiceDetectorDummy_TypeInfo);
    unk_6E3FCB2 = 1;
  }
  Photon_Voice_LocalVoice___ctor(a1);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_VoiceDetectorDummy_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_QWORD *)(a1 + 256) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_LevelMeterDummy_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  *(_QWORD *)(a1 + 264) = v3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.LocalVoiceAudioDummy :: private static void .cctor()
// RVA 0x56D49E4-0x56D4A48
void Photon_Voice_LocalVoiceAudioDummy___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FCB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    unk_6E3FCB3 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
  Photon_Voice_LocalVoiceAudioDummy___ctor(v0);
  **(_QWORD **)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


