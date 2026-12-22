// ===== Photon.Voice.DecoderConfigFrame :: public void .ctor(ILogger logger, IDecoder decoder)
// RVA 0x56CABC8-0x56CAC0C
void __fastcall Photon_Voice_DecoderConfigFrame___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DecoderConfigFrame :: public bool TryConfigure(ref FrameBuffer buf, bool decoderReady)
// RVA 0x56CAC0C-0x56CAF2C
__int64 __fastcall Photon_Voice_DecoderConfigFrame__TryConfigure(
        __int64 a1,
        __int128 *a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v13; // w8
  __int128 v15; // q0
  __int128 v16; // q2
  __int128 v17; // q1
  __int64 *v18; // x22
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x23
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 *v28; // x21
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x22
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 *v35; // x21
  __int64 v36; // x8
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0

  if ( (unk_6E3FC88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDecoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV___VD__decoding_config_frame_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV___VD__storing_config_frame_);
    unk_6E3FC88 = 1;
  }
  v13 = *(unsigned __int8 *)(a1 + 88);
  HIDWORD(a10) = 0;
  if ( v13 != 0 )
    return 1;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Voice_FrameBuffer__get_IsConfig(a2) & 1) != 0 )
  {
    v16 = a2[1];
    v15 = a2[2];
    v17 = *a2;
    *(_QWORD *)(a1 + 80) = *((_QWORD *)a2 + 6);
    *(_OWORD *)(a1 + 48) = v16;
    *(_OWORD *)(a1 + 64) = v15;
    *(_OWORD *)(a1 + 32) = v17;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 32, 0);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = *(__int64 **)(a1 + 16);
    v19 = *((_DWORD *)a2 + 7) + 1;
    HIDWORD(a10) = *(_DWORD *)(a1 + 44);
    *((_DWORD *)a2 + 7) = v19;
    v20 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral__PV___VD__storing_config_frame_,
            v20,
            0);
    if ( v18 == nullptr )
      goto LABEL_43;
    v22 = *v18;
    v23 = v21;
    v24 = *(unsigned __int16 *)(*v18 + 302);
    if ( *(_WORD *)(*v18 + 302) != 0 )
    {
      v25 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_15;
      }
      v26 = v22 + 16LL * (*v25 + 1) + 312;
    }
    else
    {
LABEL_15:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v18, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v26)(v18, 3, v23, *(_QWORD *)(v26 + 8));
  }
  if ( (a3 & 1) == 0 )
    return 0;
  v27 = M_Photon_Voice_FrameBuffer_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v27 = M_Photon_Voice_FrameBuffer_TypeInfo;
  }
  if ( *(_QWORD *)(a1 + 32) == 0 )
    goto LABEL_40;
  v28 = *(__int64 **)(a1 + 16);
  if ( *(_DWORD *)(v27 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = *(_DWORD *)(a1 + 44);
  v29 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral__PV___VD__decoding_config_frame_,
          v29,
          0);
  if ( v28 == nullptr )
    goto LABEL_43;
  v30 = *v28;
  v31 = v21;
  v32 = *(unsigned __int16 *)(*v28 + 302);
  if ( *(_WORD *)(*v28 + 302) != 0 )
  {
    v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v32;
      v33 += 4;
      if ( v32 == 0 )
        goto LABEL_29;
    }
    v34 = v30 + 16LL * (*v33 + 1) + 312;
  }
  else
  {
LABEL_29:
    v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v28, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  v21 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v28, 3, v31, *(_QWORD *)(v34 + 8));
  v35 = *(__int64 **)(a1 + 24);
  *(_BYTE *)(a1 + 88) = 1;
  if ( v35 == nullptr )
  {
LABEL_43:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return Photon_Voice_DecoderConfigFrame__Dispose(v40);
  }
  v36 = *v35;
  v37 = *(unsigned __int16 *)(*v35 + 302);
  if ( *(_WORD *)(*v35 + 302) != 0 )
  {
    v38 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
    while ( *((_QWORD *)v38 - 1) != M_Photon_Voice_IDecoder_TypeInfo )
    {
      --v37;
      v38 += 4;
      if ( v37 == 0 )
        goto LABEL_37;
    }
    v39 = v36 + 16LL * (*v38 + 2) + 312;
  }
  else
  {
LABEL_37:
    v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v35, M_Photon_Voice_IDecoder_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v39)(v35, a1 + 32, *(_QWORD *)(v39 + 8));
  Photon_Voice_FrameBuffer__Release(a1 + 32);
  v27 = M_Photon_Voice_FrameBuffer_TypeInfo;
LABEL_40:
  if ( *(_DWORD *)(v27 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return *(_QWORD *)a2 != *(_QWORD *)(a1 + 32);
}


// ===== Photon.Voice.DecoderConfigFrame :: public void Dispose()
// RVA 0x56CAF2C-0x56CAF80
__int64 __fastcall Photon_Voice_DecoderConfigFrame__Dispose(__int64 a1)
{
  if ( (unk_6E3FC89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC89 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Voice_FrameBuffer__Release(a1 + 32);
}


