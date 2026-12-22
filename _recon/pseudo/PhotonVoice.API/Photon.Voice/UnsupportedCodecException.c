// ===== Photon.Voice.UnsupportedCodecException :: public void .ctor(string info, Codec codec)
// RVA 0x56DB588-0x56DB68C
__int64 __fastcall Photon_Voice_UnsupportedCodecException___ctor(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v15; // x0
  __int64 v16; // x20

  if ( (unk_6E3FCE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Exception_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___unsupported_codec__);
    unk_6E3FCE1 = 1;
  }
  a12 = a3;
  a10 = M_Photon_Voice_Codec_TypeInfo;
  a11 = -1;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral__PV__,
          a2,
          StringLiteral___unsupported_codec__,
          v15,
          0);
  if ( *(_DWORD *)(M_System_Exception_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Exception_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(a1, v16, 0);
}


