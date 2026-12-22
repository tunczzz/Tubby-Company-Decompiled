// ===== Photon.Voice.AudioInEnumeratorNotSupported :: public void .ctor(ILogger logger)
// RVA 0x56C9A44-0x56C9AAC
void __fastcall Photon_Voice_AudioInEnumeratorNotSupported___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21

  if ( (unk_6E3FC73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Current_platform_is_not_supported_by_audio_input_DeviceEnume);
    unk_6E3FC73 = 1;
  }
  v5 = StringLiteral_Current_platform_is_not_supported_by_audio_input_DeviceEnume;
  Photon_Voice_DeviceEnumeratorBase___ctor(a1, a2, a3);
  *(_QWORD *)(a1 + 48) = v5;
  JUMPOUT(0x2D838E4);
}


