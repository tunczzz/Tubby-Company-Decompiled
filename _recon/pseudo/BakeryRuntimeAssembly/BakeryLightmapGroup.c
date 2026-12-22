// ===== BakeryLightmapGroup :: public BakeryLightmapGroupPlain GetPlainStruct()
// RVA 0x30DFA38-0x30DFB3C
__int64 __usercall BakeryLightmapGroup__GetPlainStruct@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X8>,
        __int128 a3,
        __int128 a4,
        __int128 a5,
        __int128 a6,
        __int128 a7,
        __int64 a8)
{
  unsigned int v10; // s4
  float v11; // s2
  int v12; // s3
  unsigned int v13; // w9
  __int64 v14; // x1
  bool v15; // zf
  unsigned int v16; // w8
  float v17; // s1
  __int64 v18; // d0
  char v19; // w8
  char v20; // w9
  int v21; // w8
  float v22; // s0
  float v23; // s1
  char v24; // w9
  unsigned int v25; // w8
  __int16 v26; // w9
  char v27; // w9

  a8 = 0;
  a4 = 0u;
  a5 = 0u;
  a6 = 0u;
  a7 = 0u;
  a3 = 0u;
  *(_QWORD *)&a3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a3, a3);
  v10 = *(_DWORD *)(a1 + 112);
  v11 = *(float *)(a1 + 132);
  v12 = *(_DWORD *)(a1 + 136);
  v13 = *(_DWORD *)(a1 + 32);
  v14 = *(_QWORD *)(a1 + 144);
  v15 = *(_DWORD *)(a1 + 80) == 2;
  v16 = *(_DWORD *)(a1 + 24);
  v17 = *(float *)(a1 + 116) * v11;
  *(_QWORD *)&a4 = *(_QWORD *)(a1 + 84);
  v18 = *(_QWORD *)(a1 + 96);
  *((_QWORD *)&a3 + 1) = __PAIR64__(v13, v16);
  v19 = v15;
  v20 = *(_BYTE *)(a1 + 40);
  a8 = v18;
  BYTE12(a4) = v19;
  v21 = *(_DWORD *)(a1 + 92);
  *((float *)&a5 + 3) = v17;
  v22 = *(float *)(a1 + 120);
  v23 = *(float *)(a1 + 124);
  HIBYTE(a4) = v20;
  v24 = *(_BYTE *)(a1 + 104);
  DWORD2(a4) = v21;
  v25 = *(_DWORD *)(a1 + 108);
  LOBYTE(a5) = v24;
  v26 = *(_WORD *)(a1 + 76);
  *(_QWORD *)((char *)&a5 + 4) = __PAIR64__(v10, v25);
  LOWORD(v25) = *(_WORD *)(a1 + 140);
  DWORD2(a6) = v12;
  *(_WORD *)((char *)&a4 + 13) = v26;
  *(float *)&a6 = v11 * v22;
  *((float *)&a6 + 1) = v11 * v23;
  WORD6(a6) = v25;
  *(_QWORD *)&a7 = v14;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a7);
  v27 = *(_BYTE *)(a1 + 60);
  DWORD2(a7) = *(_DWORD *)(a1 + 56);
  BYTE12(a7) = v27;
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64))memcpy)(a2, &a3, 88);
}


// ===== BakeryLightmapGroup :: public void .ctor()
// RVA 0x30DFB3C-0x30DFC14
void __fastcall BakeryLightmapGroup___ctor(__int64 a1)
{
  __int64 v7; // x8
  int v8; // s1

  if ( (unk_6E352C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E352C5 = 1;
  }
  *(_QWORD *)(a1 + 152) = StringLiteral_;
  *(_OWORD *)(a1 + 24) = unk_1130560;
  *(_DWORD *)(a1 + 56) = -1;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)&byte_1132020[3680];
  __asm { FMOV            V0.2S, #1.0 }
  *(_DWORD *)(a1 + 72) = -1;
  *(_OWORD *)(a1 + 80) = *(_OWORD *)&flt_1134270[40];
  *(_DWORD *)(a1 + 108) = 16;
  *(_QWORD *)(a1 + 128) = _D0;
  ((void (*)(void))unk_2D838E4)();
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v8 = *(_DWORD *)(v7 + 20);
  *(_QWORD *)(a1 + 164) = *(_QWORD *)(v7 + 12);
  *(_DWORD *)(a1 + 172) = v8;
  JUMPOUT(0x62F4A60);
}


