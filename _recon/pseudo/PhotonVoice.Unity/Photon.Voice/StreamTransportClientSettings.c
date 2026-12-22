// ===== Photon.Voice.StreamTransportClientSettings :: public void .ctor()
// RVA 0x5706668-0x57066EC
void __fastcall Photon_Voice_StreamTransportClientSettings___ctor(__int64 a1)
{
  if ( (unk_6E3FE81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1);
    unk_6E3FE81 = 1;
  }
  *(_QWORD *)(a1 + 24) = StringLiteral_1;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_QWORD *)(a1 + 32) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x5238978);
}


