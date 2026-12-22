// ===== GrahamVR.Networking.GrahamVRSecureLoginSettings :: public void .ctor()
// RVA 0x2F33CD8-0x2F33D6C
void __fastcall GrahamVR_Networking_GrahamVRSecureLoginSettings___ctor(_QWORD *a1)
{
  if ( (byte_6E346A5[243] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AQAB);
    byte_6E346A5[243] = 1;
  }
  a1[3] = StringLiteral_;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  a1[4] = StringLiteral_;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  a1[5] = StringLiteral_AQAB;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  JUMPOUT(0x62F4A60);
}


