// ===== BakeryDirectLight :: public void .ctor()
// RVA 0x30DF8C8-0x30DF904
void __fastcall BakeryDirectLight___ctor(__int64 a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  *(_QWORD *)(a1 + 48) = 0x3C23D70A3F800000LL;
  *(_QWORD *)(a1 + 56) = 0x100000010LL;
  *(_OWORD *)(a1 + 32) = _Q0;
  *(_DWORD *)(a1 + 68) = 1065353216;
  *(int32x2_t *)(a1 + 80) = vdup_n_s32(0x3C23D70Au);
  JUMPOUT(0x62F49EC);
}


