// ===== BakerySkyLight :: public void .ctor()
// RVA 0x30E10E4-0x30E1164
void __fastcall BakerySkyLight___ctor(__int64 a1)
{
  if ( (unk_6E352CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sky_dds);
    unk_6E352CA = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_sky_dds;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  __asm { FMOV            V0.4S, #1.0 }
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)(a1 + 56) = 0x203F800000LL;
  *(_BYTE *)(a1 + 72) = 1;
  *(_OWORD *)(a1 + 40) = _Q0;
  *(_DWORD *)(a1 + 76) = 1065353216;
  JUMPOUT(0x62F49EC);
}


