// ===== Photon.Voice.Platform :: public static IEncoder CreateDefaultAudioEncoder<T>(ILogger logger, VoiceInfo info)   [Platform.CreateDefaultAudioEncoder<short>]
// RVA 0x35B2DDC-0x35B2EC8
__int64 __fastcall Photon_Voice_Platform__CreateDefaultAudioEncoder_short_(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  __int128 v14; // q1
  __int128 v15; // q2
  __int64 v16; // x2
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  unsigned int v22; // w20
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7

  if ( *(_QWORD *)(a3 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  if ( *a2 == 1 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
    if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
      v18 = ((__int64 (*)(void))unk_2DBCA18)();
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
    v20 = *(_QWORD *)(a3 + 56);
    v17 = v19;
    Photon_Voice_RawCodec_Encoder_short____ctor(v19, *(_QWORD *)(v20 + 16));
  }
  else
  {
    if ( *a2 != 11 )
    {
      v22 = *a2;
      v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Photon_Voice_UnsupportedCodecException_TypeInfo);
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
      v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Platform_CreateDefaultAudioEncoder);
      Photon_Voice_UnsupportedCodecException___ctor(v24, v25, v22, 0, v26, v27, v28, v29);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v24, a3);
      JUMPOUT(0x35B2EC8);
    }
    v14 = *((_OWORD *)a2 + 1);
    v15 = *((_OWORD *)a2 + 2);
    v16 = **(_QWORD **)(a3 + 56);
    a9 = *(_OWORD *)a2;
    a10 = v14;
    a11 = v15;
    return Photon_Voice_OpusCodec_Factory__CreateEncoder_object_((__int64)&a9, a1, v16, a4, a5, a6, a7, a8);
  }
  return v17;
}


