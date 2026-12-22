// ===== BakeryPointLight :: public void .ctor()
// RVA 0x30E0EB0-0x30E0EF8
void __fastcall BakeryPointLight___ctor(__int64 a1)
{
  __asm { FMOV            V1.4S, #1.0 }
  *(_DWORD *)(a1 + 60) = 1092616192;
  *(_QWORD *)(a1 + 52) = 0x3D4CCCCD3F800000LL;
  __asm { FMOV            V0.2S, #1.0 }
  *(_DWORD *)(a1 + 68) = 8;
  *(_DWORD *)(a1 + 88) = 1106247680;
  *(_OWORD *)(a1 + 36) = _Q1;
  *(_BYTE *)(a1 + 65) = 1;
  *(_DWORD *)(a1 + 112) = 1;
  *(_QWORD *)(a1 + 120) = _D0;
  JUMPOUT(0x62F49EC);
}


