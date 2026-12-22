// ===== Photon.Voice.RawCodec :: public void .ctor()
// RVA 0x56CAA08-0x56CAA10
void Photon_Voice_RawCodec___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RawCodec.ShortToFloat :: public void .ctor(Action<FrameOut<float>> output)
// RVA 0x56CAA10-0x56CAA90
void __fastcall Photon_Voice_RawCodec_ShortToFloat___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3FC86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FC86 = 1;
  }
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RawCodec.ShortToFloat :: public void Output(FrameOut<short> shortBuf)
// RVA 0x56CAA90-0x56CABC8
void __fastcall Photon_Voice_RawCodec_ShortToFloat__Output(__int64 a1, __int64 a2, long double a3)
{
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x22
  __int64 v10; // x19
  __int64 v11; // x21
  __int64 v12; // x1
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  if ( (unk_6E3FC87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_FrameOut_float___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_FrameOut_short__get_Buf__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameOut_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FC87 = 1;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 == 0 )
    goto LABEL_14;
  if ( a2 == 0 )
    goto LABEL_14;
  v6 = *(_QWORD *)(a2 + 16);
  if ( v6 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v5 + 24) < *(_DWORD *)(v6 + 24) )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_float___TypeInfo);
    *(_QWORD *)(a1 + 24) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v7);
    v6 = *(_QWORD *)(a2 + 16);
    if ( v6 == 0 )
      goto LABEL_14;
  }
  Photon_Voice_AudioUtil__Convert_0(v6, *(_QWORD *)(a1 + 24), *(_DWORD *)(v6 + 24), a3);
  v9 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 24);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_FrameOut_float__TypeInfo);
  if ( v8 != 0 )
  {
    v11 = M_float___TypeInfo;
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v8, M_float___TypeInfo);
    if ( v12 != 0 )
      goto LABEL_12;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v8, v11);
  }
  v12 = 0;
LABEL_12:
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Photon_Voice_FrameOut_float____ctor)(
    v10,
    v12,
    0,
    M_Method_Photon_Voice_FrameOut_float___ctor__);
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 24))(*(_QWORD *)(v9 + 64), v10, *(_QWORD *)(v9 + 40));
    return;
  }
LABEL_14:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Voice_DecoderConfigFrame___ctor(v13, v14, v15);
}


