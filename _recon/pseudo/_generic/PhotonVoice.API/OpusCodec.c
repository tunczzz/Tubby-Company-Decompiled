// ===== OpusCodec.Encoder<T> :: public I GetPlatformAPI<I>()   [OpusCodec.Encoder<short>.GetPlatformAPI<object>]
// RVA 0x3262BB0-0x3262BB8
__int64 Photon_Voice_OpusCodec_Encoder_short___GetPlatformAPI_object_()
{
  return 0;
}


// ===== OpusCodec.Factory :: public static IEncoder CreateEncoder<B>(VoiceInfo i, ILogger logger)   [OpusCodec.Factory.CreateEncoder<object>]
// RVA 0x36E4548-0x36E478C
__int64 __fastcall Photon_Voice_OpusCodec_Factory__CreateEncoder_object_(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 *v20; // x8
  __int64 v24; // x22
  __int64 v25; // x22
  __int64 v26; // x0
  __int128 v27; // q1
  __int128 v28; // q2
  __int64 v29; // x19
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x22
  __int64 v35; // x22
  __int64 v36; // x0
  __int128 v37; // q1
  __int128 v38; // q2
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v44; // x21
  __int64 v45; // x22
  __int64 v46; // x21
  __int64 v47; // x23
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x22
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  __int64 v57; // x0
  __int64 v58; // x30
  __int64 v59; // x2
  __int64 *v60; // x8
  __int64 v61; // x19
  __int64 v62; // x1
  __int64 v63; // x21
  __int128 *v64; // x20
  __int64 v65; // x22
  __int64 v66; // x22
  __int64 v67; // x0
  __int128 v68; // q1
  __int128 v69; // q2
  __int64 v70; // x19
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x22
  __int64 v76; // x22
  __int64 v77; // x0
  __int128 v78; // q1
  __int128 v79; // q2
  __int64 v80; // x4
  __int64 v81; // x5
  __int64 v82; // x6
  __int64 v83; // x7
  __int64 v84; // x21
  __int64 v85; // x22
  __int64 v86; // x21
  __int64 v87; // x23
  __int64 v88; // x0
  __int64 v89; // x21
  unsigned int v90; // w20
  __int64 v91; // x0
  __int64 v92; // x22
  __int64 v93; // x4
  __int64 v94; // x5
  __int64 v95; // x6
  __int64 v96; // x7
  __int64 v97; // x0
  __int64 v98; // x1

  v20 = *(__int64 **)(a3 + 56);
  if ( v20 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_OpusCodec_EncoderFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_OpusCodec_EncoderShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___var);
    v20 = *(__int64 **)(a3 + 56);
    if ( v20 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v20 = *(__int64 **)(a3 + 56);
    }
  }
  v24 = *v20;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v24, 0);
  v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_float___var, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v25, v26, 0) & 1) != 0 )
  {
    v27 = a1[1];
    v28 = a1[2];
    a12 = *a1;
    a13 = v27;
    a14 = v28;
    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_OpusCodec_EncoderFloat_TypeInfo);
    Photon_Voice_OpusCodec_EncoderFloat___ctor(v29, (__int64)&a12, a2, 0, v30, v31, v32, v33);
    return v29;
  }
  v34 = **(_QWORD **)(a3 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v34, 0);
  v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_short___var, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v35, v36, 0) & 1) != 0 )
  {
    v37 = a1[1];
    v38 = a1[2];
    a9 = *a1;
    a10 = v37;
    a11 = v38;
    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_OpusCodec_EncoderShort_TypeInfo);
    Photon_Voice_OpusCodec_EncoderShort___ctor(v29, (__int64)&a9, a2, 0, v39, v40, v41, v42);
    return v29;
  }
  v44 = **(_QWORD **)(a3 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v44, 0);
  v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Factory_CreateEncoder_);
  v47 = 0;
  if ( v45 != 0 )
    v47 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 360LL))(
            v45,
            *(_QWORD *)(*(_QWORD *)v45 + 368LL));
  v48 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___50);
  v49 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v46, v47, v48, 0);
  v50 = *(unsigned int *)a1;
  v51 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Photon_Voice_UnsupportedCodecException_TypeInfo);
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v51);
  Photon_Voice_UnsupportedCodecException___ctor(v52, v49, (unsigned int)v50, 0, v53, v54, v55, v56);
  v57 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v52, a3);
  a15 = v58;
  a16 = v47;
  a17 = v52;
  a18 = v49;
  a19 = v50;
  a20 = a3;
  v60 = *(__int64 **)(v59 + 56);
  v61 = v59;
  v63 = v62;
  v64 = (__int128 *)v57;
  if ( v60 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_OpusCodec_EncoderFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_OpusCodec_EncoderShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___var);
    v60 = *(__int64 **)(v61 + 56);
    if ( v60 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(v61);
      v60 = *(__int64 **)(v61 + 56);
    }
  }
  v65 = *v60;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v66 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v65, 0);
  v67 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_float___var, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v66, v67, 0) & 1) != 0 )
  {
    v68 = v64[1];
    v69 = v64[2];
    a12 = *v64;
    a13 = v68;
    a14 = v69;
    v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_OpusCodec_EncoderFloat_TypeInfo);
    Photon_Voice_OpusCodec_EncoderFloat___ctor(v70, (__int64)&a12, v63, 0, v71, v72, v73, v74);
  }
  else
  {
    v75 = **(_QWORD **)(v61 + 56);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v76 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v75, 0);
    v77 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_short___var, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v76, v77, 0) & 1) == 0 )
    {
      v84 = **(_QWORD **)(v61 + 56);
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v85 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v84, 0);
      v86 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Factory_CreateEncoder_);
      v87 = 0;
      if ( v85 != 0 )
        v87 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v85 + 360LL))(
                v85,
                *(_QWORD *)(*(_QWORD *)v85 + 368LL));
      v88 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___50);
      v89 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v86, v87, v88, 0);
      v90 = *(_DWORD *)v64;
      v91 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Photon_Voice_UnsupportedCodecException_TypeInfo);
      v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v91);
      Photon_Voice_UnsupportedCodecException___ctor(v92, v89, v90, 0, v93, v94, v95, v96);
      v97 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v92, v61);
      *(_QWORD *)(v97 + 184) = v98;
      JUMPOUT(0x2D838E4);
    }
    v78 = v64[1];
    v79 = v64[2];
    a9 = *v64;
    a10 = v78;
    a11 = v79;
    v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_OpusCodec_EncoderShort_TypeInfo);
    Photon_Voice_OpusCodec_EncoderShort___ctor(v70, (__int64)&a9, v63, 0, v80, v81, v82, v83);
  }
  return v70;
}


// ===== OpusCodec.Decoder<T> :: public void .ctor(Action<FrameOut<T>> output, ILogger logger)   [OpusCodec.Decoder<short>..ctor]
// RVA 0x46ED0E8-0x46ED12C
void __fastcall Photon_Voice_OpusCodec_Decoder_short____ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== OpusCodec.Decoder<T> :: public void Open(VoiceInfo i)   [OpusCodec.Decoder<short>.Open]
// RVA 0x46ED12C-0x46ED424
__int64 __fastcall Photon_Voice_OpusCodec_Decoder_short___Open(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int128 a11,
        __int128 a12,
        __int128 a13)
{
  __int64 v16; // x22
  unsigned int v17; // w23
  unsigned int v18; // w24
  unsigned int FrameDurationSamples; // w25
  __int64 v20; // x0
  __int64 v21; // x26
  __int64 *v22; // x21
  __int64 Version; // x0
  __int128 v24; // q1
  __int64 v25; // x22
  __int128 v26; // q2
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x3
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x20
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 result; // x0
  __int64 v41; // x0
  int v42; // w1
  __int64 *v43; // x20
  __int64 v44; // x0
  int v45; // w22
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 *v48; // x21
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0

  if ( (unk_6E37E97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__OpusCodec_Decoder_created__Opus_version_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    unk_6E37E97 = 1;
  }
  v16 = a1[5];
  a10 = 0;
  v17 = *(_DWORD *)(a2 + 4);
  v18 = *(_DWORD *)(a2 + 8);
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  FrameDurationSamples = Photon_Voice_VoiceInfo__get_FrameDurationSamples(a2);
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (*)(void))unk_2DBCA18)();
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  POpusCodec_OpusDecoder_short____ctor(
    v21,
    v16,
    v17,
    v18,
    FrameDurationSamples,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 24LL));
  a1[2] = v21;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v21);
  v22 = (__int64 *)a1[3];
  Version = Photon_Voice_OpusCodec__get_Version();
  v24 = *(_OWORD *)(a2 + 16);
  v25 = Version;
  v26 = *(_OWORD *)(a2 + 32);
  a11 = *(_OWORD *)a2;
  a12 = v24;
  a13 = v26;
  v33 = Photon_Voice_VoiceInfo__ToString((__int64)&a11, 0, v27, v28, v29, v30, v31, v32);
  v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral__PV__OpusCodec_Decoder_created__Opus_version_,
          v25,
          StringLiteral____54,
          v33,
          0);
  if ( v22 != nullptr )
  {
    v35 = *v22;
    v36 = v34;
    v37 = *(unsigned __int16 *)(*v22 + 302);
    if ( *(_WORD *)(*v22 + 302) != 0 )
    {
      v38 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v38 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v37;
        v38 += 4;
        if ( v37 == 0 )
          goto LABEL_10;
      }
      v39 = v35 + 16LL * (*v38 + 1) + 312;
    }
    else
    {
LABEL_10:
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v39)(v22, 3, v36, *(_QWORD *)(v39 + 8));
  }
  else
  {
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
    if ( v42 == 1 )
    {
      v43 = (__int64 *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
      v44 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v44, *(_QWORD *)*v43) & 1) != 0 )
      {
        v45 = a10;
        v43 = (__int64 *)*v43;
        *(&a9 + a10) = (__int64)v43;
        a10 = v45 + 1;
        v46 = ((__int64 (*)(void))__cxa_end_catch)();
        if ( v43 != nullptr )
        {
          v47 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v43 + 360))(v43, *(_QWORD *)(*v43 + 368));
          a1[4] = v47;
          v43 = a1 + 4;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v47);
          v48 = (__int64 *)a1[4];
          if ( v48 == nullptr )
          {
            v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_in_OpusCodec_Decoder_constructor);
            *v43 = v49;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v49);
            v48 = (__int64 *)*v43;
          }
          v50 = a1[3];
          v51 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__PV__OpusCodec_Decoder__);
          v46 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_String__Concat_3)(v51, v48, 0);
          if ( v50 != 0 )
          {
            v52 = v46;
            v53 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))unk_299E980)(
                       1,
                       v53,
                       v50,
                       1,
                       v52);
            a10 = v45;
            return result;
          }
        }
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v46);
      }
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v43;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v54 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
    v55 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v54);
    return Photon_Voice_OpusCodec_Decoder_short___get_Error(v55);
  }
}


// ===== OpusCodec.Decoder<T> :: public string get_Error()   [OpusCodec.Decoder<short>.get_Error]
// RVA 0x46ED424-0x46ED42C
__int64 __fastcall Photon_Voice_OpusCodec_Decoder_short___get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== OpusCodec.Decoder<T> :: private void set_Error(string value)   [OpusCodec.Decoder<short>.set_Error]
// RVA 0x46ED42C-0x46ED434
void __fastcall Photon_Voice_OpusCodec_Decoder_short___set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== OpusCodec.Decoder<T> :: public void Dispose()   [OpusCodec.Decoder<short>.Dispose]
// RVA 0x46ED434-0x46ED44C
__int64 __fastcall Photon_Voice_OpusCodec_Decoder_short___Dispose(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 392LL))(
             result,
             *(_QWORD *)(*(_QWORD *)result + 400LL));
  return result;
}


// ===== OpusCodec.Decoder<T> :: public void Input(ref FrameBuffer buf)   [OpusCodec.Decoder<short>.Input]
// RVA 0x46ED44C-0x46ED4E8
__int64 __fastcall Photon_Voice_OpusCodec_Decoder_short___Input(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0

  v5 = result;
  if ( (unk_6E37E98 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E37E98 = 1;
  }
  if ( *(_QWORD *)(v5 + 32) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = *(_QWORD *)(v5 + 16);
    if ( v6 != 0 )
    {
      return POpusCodec_OpusDecoder_short___DecodePacket(
               v6,
               a2,
               (*(_BYTE *)(a2 + 49) & 8) != 0,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 56LL));
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_RawCodec_Decoder_short___get_Error(v7);
    }
  }
  return result;
}


// ===== OpusCodec.Encoder<T> :: protected void .ctor(VoiceInfo i, ILogger logger)   [OpusCodec.Encoder<short>..ctor]
// RVA 0x4A0DAD8-0x4A0DDCC
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short____ctor(
        __int64 a1,
        __int128 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int128 a11,
        __int128 a12,
        __int128 a13)
{
  unsigned int v16; // w23
  unsigned int v17; // w24
  unsigned int v18; // w25
  int v19; // w26
  __int64 v20; // x22
  __int64 v21; // x7
  __int64 Version; // x0
  __int128 v23; // q1
  __int64 v24; // x22
  __int128 v25; // q2
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x3
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x21
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v40; // x0
  int v41; // w1
  _QWORD **v42; // x21
  __int64 v43; // x0
  int v44; // w22
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 *v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (unk_6E38735 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_OpusEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__OpusCodec_Encoder_created__Opus_version_);
    unk_6E38735 = 1;
  }
  a10 = 0;
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v16 = *((_DWORD *)a2 + 1);
  v17 = *((_DWORD *)a2 + 2);
  v19 = *((_DWORD *)a2 + 3);
  v18 = *((_DWORD *)a2 + 4);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_POpusCodec_OpusEncoder_TypeInfo);
  POpusCodec_OpusEncoder___ctor(v20, v16, v17, v18, 2048, (unsigned int)(2 * v19 / 1000), 0, v21);
  *(_QWORD *)(a1 + 16) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v20);
  Version = Photon_Voice_OpusCodec__get_Version();
  v23 = a2[1];
  v24 = Version;
  v25 = a2[2];
  a11 = *a2;
  a12 = v23;
  a13 = v25;
  v32 = Photon_Voice_VoiceInfo__ToString((__int64)&a11, 0, v26, v27, v28, v29, v30, v31);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral__PV__OpusCodec_Encoder_created__Opus_version_,
          v24,
          StringLiteral____54,
          v32,
          0);
  if ( a3 != nullptr )
  {
    v34 = *a3;
    v35 = v33;
    v36 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
      while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_8;
      }
      v38 = v34 + 16LL * (*v37 + 1) + 312;
    }
    else
    {
LABEL_8:
      v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a3, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(a3, 3, v35, *(_QWORD *)(v38 + 8));
  }
  else
  {
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
    if ( v41 == 1 )
    {
      v42 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
      v43 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v43, **v42) & 1) != 0 )
      {
        v44 = a10;
        v42 = (_QWORD **)*v42;
        *(&a9 + a10) = (__int64)v42;
        a10 = v44 + 1;
        v45 = ((__int64 (*)(void))__cxa_end_catch)();
        if ( v42 != nullptr )
        {
          v46 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v42)[45])(v42, (*v42)[46]);
          *(_QWORD *)(a1 + 32) = v46;
          v47 = (__int64 *)(a1 + 32);
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v47, v46);
          v42 = (_QWORD **)*v47;
          if ( *v47 == 0 )
          {
            v48 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_in_OpusCodec_Encoder_constructor);
            *v47 = v48;
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v47, v48);
            v42 = (_QWORD **)*v47;
          }
          v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__PV__OpusCodec_Encoder__);
          v45 = ((__int64 (__fastcall *)(__int64, _QWORD **, _QWORD))System_String__Concat_3)(v49, v42, 0);
        }
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v45);
      }
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v42;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
    v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
    return Photon_Voice_OpusCodec_Encoder_short___get_Error(v51);
  }
}


// ===== OpusCodec.Encoder<T> :: public string get_Error()   [OpusCodec.Encoder<short>.get_Error]
// RVA 0x4A0DDCC-0x4A0DDD4
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== OpusCodec.Encoder<T> :: private void set_Error(string value)   [OpusCodec.Encoder<short>.set_Error]
// RVA 0x4A0DDD4-0x4A0DDDC
void __fastcall Photon_Voice_OpusCodec_Encoder_short___set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== OpusCodec.Encoder<T> :: public void set_Output(Action<ArraySegment<byte>, FrameFlags> value)   [OpusCodec.Encoder<short>.set_Output]
// RVA 0x4A0DDDC-0x4A0DE18
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___set_Output(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  *(_QWORD *)(a1 + 40) = a2;
  v3 = a1 + 40;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v4 = *(_QWORD *)(v3 - 24);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 64) = a2;
    JUMPOUT(0x2D838E4);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_OpusCodec_Encoder_short___get_Output(v5);
}


// ===== OpusCodec.Encoder<T> :: public Action<ArraySegment<byte>, FrameFlags> get_Output()   [OpusCodec.Encoder<short>.get_Output]
// RVA 0x4A0DE18-0x4A0DE20
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___get_Output(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== OpusCodec.Encoder<T> :: public void Input(T[] buf)   [OpusCodec.Encoder<short>.Input]
// RVA 0x4A0DE20-0x4A0DF60
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___Input(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x20
  __int64 v16; // x8
  _QWORD *v17; // x21

  v15 = result;
  if ( (unk_6E38736 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpusCodec_Encoder__Output_action_is_not_set);
    unk_6E38736 = 1;
  }
  a14 = 0;
  v17 = (_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(v15 + 32);
  BYTE4(a13) = 0;
  if ( v16 == 0 )
  {
    if ( *(_QWORD *)(v15 + 40) == 0 )
    {
      *v17 = StringLiteral_OpusCodec_Encoder__Output_action_is_not_set;
      JUMPOUT(0x2D838E4);
    }
    a14 = v15;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    BYTE4(a13) = 0;
    a12 = &a14;
    result = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(
               v15,
               (char *)&a13 + 4,
               0);
    if ( *(_BYTE *)(v15 + 24) == 0 && *v17 == 0 )
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 488LL))(
                 v15,
                 a2,
                 *(_QWORD *)(*(_QWORD *)v15 + 496LL));
    if ( BYTE4(a13) != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  }
  return result;
}


// ===== OpusCodec.Encoder<T> :: public void EndOfStream()   [OpusCodec.Encoder<short>.EndOfStream]
// RVA 0x4A0DF60-0x4A0E098
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___EndOfStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0

  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = a1;
  a11 = &a14;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( *(_BYTE *)(a1 + 24) == 0 && *(_QWORD *)(a1 + 32) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 40);
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 48LL);
    if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
      v18 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v18 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 48LL);
    if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
      v19 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( v17 == 0 )
      goto LABEL_16;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(v17 + 24))(
               *(_QWORD *)(v17 + 64),
               **(_QWORD **)(v19 + 184),
               *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL),
               8,
               *(_QWORD *)(v17 + 40));
  }
  v20 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v20 == 0 )
      break;
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_16:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return Photon_Voice_OpusCodec_Encoder_short___DequeueOutput(v26);
    }
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a9 = v20;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== OpusCodec.Encoder<T> :: public ArraySegment<byte> DequeueOutput(out FrameFlags flags)   [OpusCodec.Encoder<short>.DequeueOutput]
// RVA 0x4A0E098-0x4A0E0F8
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___DequeueOutput(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x0

  *a2 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 48LL);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 48LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  return **(_QWORD **)(v5 + 184);
}


// ===== OpusCodec.Encoder<T> :: public void Dispose()   [OpusCodec.Encoder<short>.Dispose]
// RVA 0x4A0E0F8-0x4A0E1C4
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short___Dispose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0

  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  a14 = a1;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
    result = POpusCodec_OpusEncoder__Dispose(result);
  *(_BYTE *)(a1 + 24) = 1;
  if ( BYTE4(a12) != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
  return result;
}


// ===== OpusCodec.Encoder<T> :: private static void .cctor()   [OpusCodec.Encoder<short>..cctor]
// RVA 0x4A0E1C4-0x4A0E2B8
__int64 __fastcall Photon_Voice_OpusCodec_Encoder_short____cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E38737 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E38737 = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, 0);
  a9 = 0u;
  ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_ArraySegment_byte____ctor)(
    &a9,
    v10,
    M_Method_System_ArraySegment_byte___ctor__);
  v11 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = ((__int64 (*)(void))unk_2DBCA18)();
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 192) + 48LL);
  if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
    v12 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_OWORD *)*(_QWORD *)(v12 + 184) = a9;
  v13 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 192) + 48LL);
  if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
    v14 = ((__int64 (*)(void))unk_2DBCA18)();
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(*(_QWORD *)(v14 + 184), 0);
}


