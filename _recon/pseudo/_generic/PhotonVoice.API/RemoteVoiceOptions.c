// ===== Photon.Voice.RemoteVoiceOptions :: private void setOutput<T>(Action<FrameOut<T>> output)   [RemoteVoiceOptions.setOutput<short>]
// RVA 0x35FF668-0x35FFAE4
__int64 __fastcall Photon_Voice_RemoteVoiceOptions__setOutput_short_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
  __int64 *v15; // x22
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x24
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x8
  __int64 v23; // x23
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v31; // x21
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x1
  int v35; // w9
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x19
  __int64 v39; // x9
  _DWORD *v40; // x10
  __int64 v41; // x0

  if ( *(_QWORD *)(a3 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__for_output_FrameOut_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___output_set_for_non_audio_decoder_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___FrameOut_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Creating_default_decoder_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___50);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  }
  v15 = *(__int64 **)(a1 + 16);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v16 == 0 )
    goto LABEL_47;
  v17 = v16;
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v16 + 32) = *(_QWORD *)(a1 + 72);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
  if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v17 + 40) = StringLiteral___Creating_default_decoder_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 40);
  a12 = *(_DWORD *)(a1 + 24);
  a10 = M_Photon_Voice_Codec_TypeInfo;
  a11 = -1;
  v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  if ( *(_DWORD *)(v17 + 24) <= 2u )
    goto LABEL_46;
  *(_QWORD *)(v17 + 48) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v18);
  if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v17 + 56) = StringLiteral__for_output_FrameOut_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 56);
  v19 = **(_QWORD **)(a3 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19, 0);
  v21 = v20 != 0
      ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 360LL))(v20, *(_QWORD *)(*(_QWORD *)v20 + 368LL))
      : 0LL;
  if ( *(_DWORD *)(v17 + 24) <= 4u )
    goto LABEL_46;
  *(_QWORD *)(v17 + 64) = v21;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 64);
  if ( *(_DWORD *)(v17 + 24) <= 5u )
    goto LABEL_46;
  *(_QWORD *)(v17 + 72) = StringLiteral___50;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 72);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v17, 0);
  if ( v15 == nullptr )
    goto LABEL_47;
  v22 = *v15;
  v23 = v16;
  v24 = *(unsigned __int16 *)(*v15 + 302);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v25 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_21;
    }
    v26 = v22 + 16LL * (*v25 + 1) + 312;
  }
  else
  {
LABEL_21:
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v15, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v26)(v15, 3, v23, *(_QWORD *)(v26 + 8));
  v27 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 24) == 11 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL);
    if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
      v28 = ((__int64 (*)(void))unk_2DBCA18)();
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
    Photon_Voice_OpusCodec_Decoder_short____ctor(v29, a2, v27);
    *(_QWORD *)(a1 + 8) = v29;
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 8, v29);
  }
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v16 == 0 )
  {
LABEL_47:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v16);
    JUMPOUT(0x35FFAE4);
  }
  v31 = v16;
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v16 + 32) = *(_QWORD *)(a1 + 72);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
  if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v31 + 40) = StringLiteral___FrameOut_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 40);
  v32 = **(_QWORD **)(a3 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v32, 0);
  v34 = v33 != 0
      ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 360LL))(v33, *(_QWORD *)(*(_QWORD *)v33 + 368LL))
      : 0LL;
  if ( *(_DWORD *)(v31 + 24) <= 2u )
    goto LABEL_46;
  *(_QWORD *)(v31 + 48) = v34;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 48);
  if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFC) == 0
    || (*(_QWORD *)(v31 + 56) = StringLiteral___output_set_for_non_audio_decoder_,
        ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 56),
        v35 = *(_DWORD *)(a1 + 24),
        a10 = M_Photon_Voice_Codec_TypeInfo,
        a11 = -1,
        a12 = v35,
        v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0),
        *(_DWORD *)(v31 + 24) <= 4u) )
  {
LABEL_46:
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_47;
  }
  *(_QWORD *)(v31 + 64) = v36;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 64);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v31, 0);
  if ( v27 == 0 )
    goto LABEL_47;
  v37 = *(_QWORD *)v27;
  v38 = v16;
  v39 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
  {
    v40 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v40 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v39;
      v40 += 4;
      if ( v39 == 0 )
        goto LABEL_43;
    }
    v41 = v37 + 16LL * (*v40 + 1) + 312;
  }
  else
  {
LABEL_43:
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v27, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v41)(v27, 1, v38, *(_QWORD *)(v41 + 8));
}


