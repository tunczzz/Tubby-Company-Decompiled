// ===== Photon.Voice.AudioInChangeNotifierNotSupported :: public bool get_IsSupported()
// RVA 0x56C9B14-0x56C9B1C
__int64 Photon_Voice_AudioInChangeNotifierNotSupported__get_IsSupported()
{
  return 0;
}


// ===== Photon.Voice.AudioInChangeNotifierNotSupported :: public void .ctor(Action callback, ILogger logger)
// RVA 0x56C9B1C-0x56C9B24
void Photon_Voice_AudioInChangeNotifierNotSupported___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.AudioInChangeNotifierNotSupported :: public string get_Error()
// RVA 0x56C9B24-0x56C9B64
__int64 Photon_Voice_AudioInChangeNotifierNotSupported__get_Error()
{
  if ( (unk_6E3FC75 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Current_platform_is_not_supported_by_AudioInChangeNotifier_);
    unk_6E3FC75 = 1;
  }
  return StringLiteral_Current_platform_is_not_supported_by_AudioInChangeNotifier_;
}


// ===== Photon.Voice.AudioInChangeNotifierNotSupported :: public void Dispose()
// RVA 0x56C9B64-0x56C9B68
void Photon_Voice_AudioInChangeNotifierNotSupported__Dispose()
{
  ;
}


