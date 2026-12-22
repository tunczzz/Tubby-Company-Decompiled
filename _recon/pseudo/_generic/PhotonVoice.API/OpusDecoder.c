// ===== POpusCodec.OpusDecoder<T> :: public void .ctor(Action<FrameOut<T>> output, SamplingRate outputSamplingRateHz, Channels channels, int frameSamples)   [OpusDecoder<short>..ctor]
// RVA 0x3F0C4D0-0x3F0C7DC
__int64 __fastcall POpusCodec_OpusDecoder_short____ctor(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v15; // x20
  __int64 v18; // x0
  __int64 v19; // x25
  __int64 v20; // x8
  _QWORD *v21; // x0
  bool v22; // w8
  __int64 v23; // x0
  int v24; // w8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 result; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 i; // x0
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x21
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x21
  __int64 v49; // x0

  LODWORD(v15) = a3;
  if ( (unk_6E36285 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E36285 = 1;
  }
  v18 = **(_QWORD **)(*(_QWORD *)(a6 + 32) + 192LL);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
  Photon_Voice_FrameOut_short____ctor(v19, 0, 0);
  *(_QWORD *)(a1 + 32) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v19);
  *(_QWORD *)(a1 + 40) = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  v20 = *(_QWORD *)(a6 + 32);
  LOWORD(a10) = 0;
  v21 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                    *(_QWORD *)(*(_QWORD *)(v20 + 192) + 40LL),
                    &a10);
  v22 = v21 != nullptr && *v21 == unk_6E4F680;
  v23 = M_System_Runtime_InteropServices_Marshal_TypeInfo;
  *(_BYTE *)(a1 + 24) = v22;
  if ( *(_DWORD *)(v23 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 28) = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf_short_)(
                           0,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 48LL));
  if ( (int)v15 <= 15999 )
  {
    if ( (_DWORD)v15 == 8000 )
      goto LABEL_17;
    v24 = 12000;
  }
  else
  {
    if ( (_DWORD)v15 == 16000 || (_DWORD)v15 == 24000 )
      goto LABEL_17;
    v24 = 48000;
  }
  if ( (_DWORD)v15 != v24 )
    goto LABEL_26;
LABEL_17:
  if ( a4 - 1 >= 2 )
  {
    v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v33);
    v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_numChannels);
    v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Must_be_Mono_or_Stereo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_ArgumentOutOfRangeException___ctor_1)(
      v15,
      v34,
      v35,
      0);
LABEL_24:
    for ( i = v15; ; i = v48 )
    {
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(i, a6);
LABEL_26:
      v43 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_POpusCodec_Enums_SamplingRate_TypeInfo);
      a12 = v15;
      a10 = v43;
      a11 = -1;
      v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Must_use_one_of_the_pre_defined_sampling_rates__);
      v46 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___39);
      v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v45, v44, v46, 0);
      v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v47);
      v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_outputSamplingRateHz);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_ArgumentOutOfRangeException___ctor_1)(
        v48,
        v49,
        v15,
        0);
    }
  }
  *(_DWORD *)(a1 + 48) = a4;
  *(_DWORD *)(a1 + 52) = a5;
  v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 56LL);
  if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
    v25 = ((__int64 (*)(void))unk_2DBCA18)();
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v25, a5 * a4);
  *(_QWORD *)(a1 + 56) = v26;
  v27 = a1 + 56;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27, v26);
  result = POpusCodec_Wrapper__opus_decoder_create((unsigned int)v15, a4, 0, 0, v28, v29, v30, v31);
  *(_QWORD *)(v27 - 16) = result;
  if ( result == 0 )
  {
    v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_POpusCodec_OpusException_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v36);
    v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Memory_was_not_allocated_for_the_encoder);
    POpusCodec_OpusException___ctor(v15, 4294967289LL, v37, 0, v38, v39, v40, v41);
    goto LABEL_24;
  }
  return result;
}


// ===== POpusCodec.OpusDecoder<T> :: protected void decodePacket(FrameBuffer data, int decodeFEC, int channels, bool endOfStream)   [OpusDecoder<short>.decodePacket]
// RVA 0x3F0C7DC-0x3F0C914
__int64 __fastcall POpusCodec_OpusDecoder_short___decodePacket(
        __int64 a1,
        __int128 *a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  __int64 v21; // x23
  __int128 v22; // q1
  __int128 v23; // q2
  __int64 v24; // x9
  __int64 v25; // x0
  unsigned int v26; // w24
  __int64 v27; // x0
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 result; // x0
  __int128 v31; // q1
  __int128 v32; // q2
  __int64 v33; // x9
  __int64 v34; // x0
  unsigned int v35; // w24
  __int64 v36; // x0
  __int64 v37; // x6
  __int64 v38; // x7

  if ( (unk_6E36286 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E36286 = 1;
  }
  v21 = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(a1 + 24) != 0 )
  {
    v22 = a2[1];
    v23 = a2[2];
    a9 = *a2;
    v24 = *((_QWORD *)a2 + 6);
    v25 = *(_QWORD *)(a1 + 56);
    v26 = *(_DWORD *)(a1 + 52);
    a10 = v22;
    a11 = v23;
    a12 = v24;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, M_float___TypeInfo);
    result = POpusCodec_Wrapper__opus_decode_1(v21, (__int64)&a9, v27, v26, a3, 0, v28, v29);
    if ( (_DWORD)result == 0 )
      return result;
  }
  else
  {
    v31 = a2[1];
    v32 = a2[2];
    a13 = *a2;
    v33 = *((_QWORD *)a2 + 6);
    v34 = *(_QWORD *)(a1 + 56);
    v35 = *(_DWORD *)(a1 + 52);
    a14 = v31;
    a15 = v32;
    a16 = v33;
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, M_short___TypeInfo);
    result = POpusCodec_Wrapper__opus_decode_0(v21, (__int64)&a13, v36, v35, a3, 0, v37, v38);
    if ( (_DWORD)result == 0 )
      return result;
  }
  return POpusCodec_OpusDecoder_short___procOutput(
           a1,
           *(_QWORD *)(a1 + 56),
           a5 & 1,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 64LL));
}


// ===== POpusCodec.OpusDecoder<T> :: protected void procOutput(T[] buffer, bool endOfStream)   [OpusDecoder<short>.procOutput]
// RVA 0x3F0C914-0x3F0C95C
__int64 __fastcall POpusCodec_OpusDecoder_short___procOutput(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3

  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = Photon_Voice_FrameOut_short___Set(v4, a2, a3 & 1);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 24))(
               *(_QWORD *)(v5 + 64),
               v6,
               *(_QWORD *)(v5 + 40));
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return POpusCodec_OpusDecoder_short___DecodePacket(v8, v9, v10, v11);
}


// ===== POpusCodec.OpusDecoder<T> :: public void DecodePacket(ref FrameBuffer packetData, bool endOfStream)   [OpusDecoder<short>.DecodePacket]
// RVA 0x3F0C95C-0x3F0CADC
__int64 __fastcall POpusCodec_OpusDecoder_short___DecodePacket(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int64 Ptr; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  char *v24; // x23
  __int128 v25; // q1
  __int128 v26; // q2
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x5
  __int64 v30; // x8
  __int64 v31; // x5
  char v32; // w8
  __int128 v33; // q1
  __int128 v34; // q2
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x5

  if ( (unk_6E36287 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E36287 = 1;
  }
  result = M_Photon_Voice_FrameBuffer_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( *(_QWORD *)a2 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Ptr = Photon_Voice_FrameBuffer__get_Ptr(a2);
    result = POpusCodec_Wrapper__opus_packet_get_bandwidth(Ptr, 0, v18, v19, v20, v21, v22, v23);
    v24 = (char *)(a1 + 64);
    if ( *(_BYTE *)(a1 + 64) != 0 )
    {
      if ( (_DWORD)result != -4 )
      {
        v25 = *(_OWORD *)(a2 + 16);
        v26 = *(_OWORD *)(a2 + 32);
        v27 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL);
        v28 = *(_QWORD *)(a2 + 48);
        a9 = *(_OWORD *)a2;
        a10 = v25;
        v29 = *(_QWORD *)(v27 + 88);
        a11 = v26;
        a12 = v28;
        POpusCodec_OpusDecoder_short___decodePacket(a1, (__int64)&a9, 1, a4, 0, v29, a7, a8);
LABEL_15:
        v33 = *(_OWORD *)(a2 + 16);
        v34 = *(_OWORD *)(a2 + 32);
        v35 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL);
        v36 = *(_QWORD *)(a2 + 48);
        a9 = *(_OWORD *)a2;
        a10 = v33;
        v37 = *(_QWORD *)(v35 + 88);
        a11 = v34;
        a12 = v36;
        result = POpusCodec_OpusDecoder_short___decodePacket(a1, (__int64)&a9, 0, a4, a3 & 1, v37, a7, a8);
        v32 = 0;
        goto LABEL_16;
      }
      goto LABEL_12;
    }
    if ( (_DWORD)result != -4 )
      goto LABEL_15;
  }
  else
  {
    v24 = (char *)(a1 + 64);
    if ( *(_BYTE *)(a1 + 64) != 0 )
    {
LABEL_12:
      v30 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL);
      a12 = 0;
      v31 = *(_QWORD *)(v30 + 88);
      a10 = 0u;
      a11 = 0u;
      a9 = 0u;
      result = POpusCodec_OpusDecoder_short___decodePacket(a1, (__int64)&a9, 0, a4, 0, v31, a7, a8);
    }
  }
  v32 = 1;
LABEL_16:
  *v24 = v32;
  return result;
}


// ===== POpusCodec.OpusDecoder<T> :: public virtual void Dispose()   [OpusDecoder<short>.Dispose]
// RVA 0x3F0CADC-0x3F0CB00
void __fastcall POpusCodec_OpusDecoder_short___Dispose(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) != 0 )
  {
    POpusCodec_Wrapper__opus_decoder_destroy();
    *(_QWORD *)(a1 + 40) = 0;
  }
}


// ===== POpusCodec.OpusDecoder<T> :: private static void .cctor()   [OpusDecoder<short>..cctor]
// RVA 0x3F0CB00-0x3F0CBC0
void __fastcall POpusCodec_OpusDecoder_short____cctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 192) + 56LL);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v3, 0);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = v4;
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
  v7 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 96LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
  v8 = *(__int64 **)(v7 + 184);
  v9 = *(_QWORD *)(a1 + 32);
  *v8 = v6;
  if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
    v9 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 96LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D838E4);
}


