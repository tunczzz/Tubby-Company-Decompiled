// ===== Photon.Voice.VideoInEnumeratorNotSupported :: public void .ctor(ILogger logger)
// RVA 0x56C9AAC-0x56C9B14
void __fastcall Photon_Voice_VideoInEnumeratorNotSupported___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E3FC74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Current_platform_is_not_supported_by_video_capture_DeviceEnu);
    unk_6E3FC74 = 1;
  }
  v4 = StringLiteral_Current_platform_is_not_supported_by_video_capture_DeviceEnu;
  Photon_Voice_DeviceEnumeratorBase___ctor(a1, a2);
  *(_QWORD *)(a1 + 48) = v4;
  JUMPOUT(0x2D838E4);
}


