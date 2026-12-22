// ===== Photon.Voice.UnsupportedPlatformException :: public void .ctor(string subject, string platform)
// RVA 0x56DB68C-0x56DB82C
__int64 __fastcall Photon_Voice_UnsupportedPlatformException___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x1
  __int64 v8; // x0

  if ( (unk_6E3FCE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Exception_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_current);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__does_not_support_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__platform);
    unk_6E3FCE2 = 1;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v5 != 0 )
  {
    v6 = v5;
    if ( *(_DWORD *)(v5 + 24) != 0 )
    {
      *(_QWORD *)(v5 + 32) = StringLiteral__PV__;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 32);
      if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v6 + 40) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, a2);
        if ( *(_DWORD *)(v6 + 24) > 2u )
        {
          *(_QWORD *)(v6 + 48) = StringLiteral__does_not_support_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 48);
          if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) != 0 )
          {
            v7 = a3 != 0 ? a3 : StringLiteral_current;
            *(_QWORD *)(v6 + 56) = v7;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 56);
            if ( *(_DWORD *)(v6 + 24) > 4u )
            {
              *(_QWORD *)(v6 + 64) = StringLiteral__platform;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 64);
              ((void (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v6, 0);
              if ( *(_DWORD *)(M_System_Exception_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Exception_TypeInfo);
              JUMPOUT(0x522D5A0);
            }
          }
        }
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Voice_Utility__IsAudio(v8);
}


