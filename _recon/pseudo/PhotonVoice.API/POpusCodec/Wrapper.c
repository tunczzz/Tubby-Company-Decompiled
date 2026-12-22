// ===== POpusCodec.Wrapper :: public static extern IntPtr opus_get_version_string()
// RVA 0x56C4DC4-0x56C4E24
__int64 __fastcall POpusCodec_Wrapper__opus_get_version_string(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int128 a13)
{
  __int64 (*v13)(void); // x0

  v13 = (__int64 (*)(void))unk_6E3FBE8;
  if ( unk_6E3FBE8 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    *(_QWORD *)((char *)&a13 + 4) = 0;
    a11 = "opus_get_version_string";
    a12 = 23;
    LODWORD(a13) = 1;
    BYTE12(a13) = 0;
    v13 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBE8 = v13;
  }
  return v13();
}


// ===== POpusCodec.Wrapper :: public static int get_opus_encoder_ctl(IntPtr st, OpusCtlGetRequest request)
// RVA 0x56C5020-0x56C51B0
__int64 __fastcall POpusCodec_Wrapper__get_opus_encoder_ctl(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w20
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  unsigned int v25; // w1

  if ( (unk_6E3FC4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_OpusCtlGetRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_encoder_ctl_get);
    unk_6E3FC4B = 1;
  }
  HIDWORD(a10) = 0;
  if ( a1 == 0 )
    goto LABEL_14;
  HIDWORD(a10) = 0;
  v12 = POpusCodec_Wrapper__opus_encoder_ctl_get(a1, a2, (char *)&a10 + 4);
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  if ( v13 != 0 )
  {
    v14 = v13;
    if ( StringLiteral_opus_encoder_ctl_get != 0 )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              StringLiteral_opus_encoder_ctl_get,
              *(_QWORD *)(*(_QWORD *)v13 + 64LL));
      if ( v15 == 0 )
        goto LABEL_13;
    }
    if ( *(_DWORD *)(v14 + 24) != 0 )
    {
      *(_QWORD *)(v14 + 32) = StringLiteral_opus_encoder_ctl_get;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 32);
      LODWORD(a10) = a2;
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_POpusCodec_Enums_OpusCtlGetRequest_TypeInfo,
              &a10);
      v17 = v16;
      if ( v16 != 0 )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
        if ( v15 == 0 )
          goto LABEL_13;
      }
      if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v14 + 40) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v17);
        POpusCodec_Wrapper__HandleStatusCode(v12, v14);
        return HIDWORD(a10);
      }
    }
    v15 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
LABEL_14:
    v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
    v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusEncoder);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v21, v22, 0);
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_get_opus_encoder_ctl__);
    v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v23);
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return POpusCodec_OpusEncoder__set_Bitrate(v24, v25);
}


// ===== POpusCodec.Wrapper :: public static void set_opus_encoder_ctl(IntPtr st, OpusCtlSetRequest request, int value)
// RVA 0x56C51C0-0x56C53A0
__int64 __fastcall POpusCodec_Wrapper__set_opus_encoder_ctl(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v13; // w20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3FC4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_OpusCtlSetRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_encoder_ctl_set);
    unk_6E3FC4C = 1;
  }
  if ( a1 == 0 )
    goto LABEL_17;
  v13 = POpusCodec_Wrapper__opus_encoder_ctl_set(a1, a2, a3);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  if ( v14 != 0 )
  {
    v15 = v14;
    if ( StringLiteral_opus_encoder_ctl_set != 0 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              StringLiteral_opus_encoder_ctl_set,
              *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v16 == 0 )
        goto LABEL_16;
    }
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = StringLiteral_opus_encoder_ctl_set;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
      HIDWORD(a10) = a2;
      v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_POpusCodec_Enums_OpusCtlSetRequest_TypeInfo,
              (char *)&a10 + 4);
      v18 = v17;
      if ( v17 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v16 == 0 )
          goto LABEL_16;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v18);
        LODWORD(a10) = a3;
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v20 = v19;
        if ( v19 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_16;
        }
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = v20;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v20);
          return POpusCodec_Wrapper__HandleStatusCode(v13, v15);
        }
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_16:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
LABEL_17:
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
    v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusEncoder);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v24, v25, 0);
    v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_set_opus_encoder_ctl__);
    v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v24, v26);
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return POpusCodec_OpusEncoder__get_MaxBandwidth(v27);
}


// ===== POpusCodec.Wrapper :: public static IntPtr opus_encoder_create(SamplingRate Fs, Channels channels, OpusApplicationType application)
// RVA 0x56C591C-0x56C5C58
__int64 __fastcall POpusCodec_Wrapper__opus_encoder_create(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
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
  unsigned int size; // w19
  __int64 v16; // x19
  unsigned int v17; // w21
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  int v32; // w1
  _QWORD **v33; // x20
  __int64 v34; // x0
  int v35; // w21
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  int v39; // w1
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7

  if ( (unk_6E3FC48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_Channels_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_OpusApplicationType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_SamplingRate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_encoder_create_opus_encoder_init);
    unk_6E3FC48 = 1;
  }
  a12 = 0;
  size = POpusCodec_Wrapper__opus_encoder_get_size(a2);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(size, 0);
  v17 = POpusCodec_Wrapper__opus_encoder_init(v16, a1, a2, a3);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v18 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_20:
    v20 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_21:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
    goto LABEL_22;
  }
  if ( StringLiteral_opus_encoder_create_opus_encoder_init != 0 )
  {
    v19 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v19 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_20;
  *(_QWORD *)(v18 + 32) = StringLiteral_opus_encoder_create_opus_encoder_init;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
  HIDWORD(a10) = a1;
  v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_POpusCodec_Enums_SamplingRate_TypeInfo,
          (char *)&a10 + 4);
  v21 = v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v20 == 0 )
      goto LABEL_25;
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_21;
  *(_QWORD *)(v18 + 40) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v21);
  LODWORD(a10) = a2;
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_POpusCodec_Enums_Channels_TypeInfo, &a10);
  v23 = v22;
  if ( v22 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v22 == 0 )
      goto LABEL_26;
  }
  if ( *(_DWORD *)(v18 + 24) > 2u )
  {
    *(_QWORD *)(v18 + 48) = v23;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v23);
    HIDWORD(a9) = a3;
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_POpusCodec_Enums_OpusApplicationType_TypeInfo,
            (char *)&a9 + 4);
    v25 = v24;
    if ( v24 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v24 == 0 )
        goto LABEL_27;
    }
    if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_QWORD *)(v18 + 56) = v25;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 56, v25);
      POpusCodec_Wrapper__HandleStatusCode(v17, v18);
      return v16;
    }
    goto LABEL_23;
  }
LABEL_22:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_23:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_24:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
LABEL_25:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
LABEL_26:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
LABEL_27:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
  if ( v32 == 1 )
  {
    v33 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    v34 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v34, **v33) & 1) != 0 )
    {
      v35 = a12;
      v33 = (_QWORD **)*v33;
      *(&a11 + a12) = (__int64)v33;
      a12 = v35 + 1;
      ((void (*)(void))__cxa_end_catch)();
      if ( v16 != 0 )
        POpusCodec_Wrapper__opus_encoder_destroy(v16);
      a12 = v35;
      v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_opus_encoder_create__);
      ((void (__fastcall *)(_QWORD **, __int64))unk_2D83AA4)(v33, v36);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v33;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
  v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
  return POpusCodec_OpusException___ctor(v38, v39, v40, v41, v42, v43, v44, v45, a9, a10, a11, a12);
}


// ===== POpusCodec.Wrapper :: public static int opus_encode(IntPtr st, float[] pcm, int frame_size, byte[] data)
// RVA 0x56C5F30-0x56C6114
__int64 __fastcall POpusCodec_Wrapper__opus_encode_1(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v14; // w19
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7

  if ( (unk_6E3FC4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_encode_float);
    unk_6E3FC4A = 1;
  }
  if ( a1 != 0 )
  {
    if ( a4 == 0 )
      goto LABEL_18;
    v14 = POpusCodec_Wrapper__opus_encode_float(a1, a2, a3, a4, *(unsigned int *)(a4 + 24));
    if ( (v14 & 0x80000000) == 0 )
      return v14;
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    if ( v15 != 0 )
    {
      v16 = v15;
      if ( StringLiteral_opus_encode_float != 0 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                StringLiteral_opus_encode_float,
                *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v17 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v16 + 24) != 0 )
      {
        *(_QWORD *)(v16 + 32) = StringLiteral_opus_encode_float;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
        HIDWORD(a10) = a3;
        v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v19 = v18;
        if ( v18 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v17 == 0 )
            goto LABEL_21;
        }
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v19);
          LODWORD(a10) = *(_QWORD *)(a4 + 24);
          v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v21 = v20;
          if ( v20 != 0 )
          {
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
            if ( v17 == 0 )
              goto LABEL_21;
          }
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v21);
            POpusCodec_Wrapper__HandleStatusCode(v14, v16);
            return v14;
          }
        }
      }
    }
    else
    {
LABEL_18:
      ((void (*)(void))unk_2D83BE0)();
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
  v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusEncoder);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v24, v25, 0);
  v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_opus_encode___0);
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v24, v26);
LABEL_21:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
  return POpusCodec_OpusEncoder__Encode_0(v28, v29, v30, v31, v32, v33, v34, v35, a9, a10);
}


// ===== POpusCodec.Wrapper :: public static int opus_encode(IntPtr st, short[] pcm, int frame_size, byte[] data)
// RVA 0x56C61BC-0x56C63A0
__int64 __fastcall POpusCodec_Wrapper__opus_encode_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v14; // w19
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FC49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_encode_short);
    unk_6E3FC49 = 1;
  }
  if ( a1 != 0 )
  {
    if ( a4 == 0 )
      goto LABEL_18;
    v14 = POpusCodec_Wrapper__opus_encode(a1, a2, a3, a4, *(unsigned int *)(a4 + 24));
    if ( (v14 & 0x80000000) == 0 )
      return v14;
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    if ( v15 != 0 )
    {
      v16 = v15;
      if ( StringLiteral_opus_encode_short != 0 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                StringLiteral_opus_encode_short,
                *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v17 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v16 + 24) != 0 )
      {
        *(_QWORD *)(v16 + 32) = StringLiteral_opus_encode_short;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
        HIDWORD(a10) = a3;
        v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v19 = v18;
        if ( v18 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v17 == 0 )
            goto LABEL_21;
        }
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v19);
          LODWORD(a10) = *(_QWORD *)(a4 + 24);
          v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v21 = v20;
          if ( v20 != 0 )
          {
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
            if ( v17 == 0 )
              goto LABEL_21;
          }
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v21);
            POpusCodec_Wrapper__HandleStatusCode(v14, v16);
            return v14;
          }
        }
      }
    }
    else
    {
LABEL_18:
      ((void (*)(void))unk_2D83BE0)();
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
  v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusEncoder);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v24, v25, 0);
  v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_opus_encode__);
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v24, v26);
LABEL_21:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
  return POpusCodec_OpusEncoder__Dispose(v28);
}


// ===== POpusCodec.Wrapper :: public static void opus_encoder_destroy(IntPtr st)
// RVA 0x56C6438-0x56C6490
void POpusCodec_Wrapper__opus_encoder_destroy()
{
  if ( (unk_6E3FBB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E3FBB9 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51158A0);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_decode(IntPtr st, IntPtr data, int len, short[] pcm, int frame_size, int decode_fec)
// RVA 0x56C65A4-0x56C6660
__int64 __fastcall POpusCodec_Wrapper__opus_decode(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD); // x8
  __int64 v21; // x3

  v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))unk_6E3FBC0;
  if ( unk_6E3FBC0 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_decode";
    a12 = 11;
    a13 = 1;
    LODWORD(a14) = 36;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBC0 = v16;
  }
  if ( a4 != 0 )
    v21 = a4 + 32;
  else
    v21 = 0;
  return v16(a1, a2, a3, v21, a5, a6);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_decode_float(IntPtr st, IntPtr data, int len, float[] pcm, int frame_size, int decode_fec)
// RVA 0x56C6660-0x56C671C
__int64 __fastcall POpusCodec_Wrapper__opus_decode_float(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD); // x8
  __int64 v21; // x3

  v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))unk_6E3FBC8;
  if ( unk_6E3FBC8 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_decode_float";
    a12 = 17;
    a13 = 1;
    LODWORD(a14) = 36;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBC8 = v16;
  }
  if ( a4 != 0 )
    v21 = a4 + 32;
  else
    v21 = 0;
  return v16(a1, a2, a3, v21, a5, a6);
}


// ===== POpusCodec.Wrapper :: public static int opus_decode_async(IntPtr st, IntPtr data, int len, int decodeFEC, bool eos)
// RVA 0x56C671C-0x56C6724
__int64 POpusCodec_Wrapper__opus_decode_async()
{
  return 0;
}


// ===== POpusCodec.Wrapper :: public static int opus_decode_float_async(IntPtr st, IntPtr data, int len, int decodeFEC, bool eos)
// RVA 0x56C6724-0x56C672C
__int64 POpusCodec_Wrapper__opus_decode_float_async()
{
  return 0;
}


// ===== POpusCodec.Wrapper :: public static void opus_decoder_destroy(IntPtr st)
// RVA 0x56C672C-0x56C6784
void POpusCodec_Wrapper__opus_decoder_destroy()
{
  if ( (unk_6E3FBD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E3FBD0 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51158A0);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_encoder_get_size(Channels channels)
// RVA 0x56C6784-0x56C6800
__int64 __fastcall POpusCodec_Wrapper__opus_encoder_get_size(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(_QWORD); // x8

  v15 = (__int64 (__fastcall *)(_QWORD))unk_6E3FBD8;
  if ( unk_6E3FBD8 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_encoder_get_size";
    a12 = 21;
    a13 = 1;
    LODWORD(a14) = 4;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBD8 = v15;
  }
  return v15(a1);
}


// ===== POpusCodec.Wrapper :: private static extern OpusStatusCode opus_encoder_init(IntPtr st, SamplingRate Fs, Channels channels, OpusApplicationType application)
// RVA 0x56C6800-0x56C689C
__int64 __fastcall POpusCodec_Wrapper__opus_encoder_init(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))unk_6E3FBE0;
  if ( unk_6E3FBE0 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_encoder_init";
    a12 = 17;
    a13 = 1;
    LODWORD(a14) = 20;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBE0 = v16;
  }
  return v16(a1, a2, a3, a4);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_encode(IntPtr st, short[] pcm, int frame_size, byte[] data, int max_data_bytes)
// RVA 0x56C689C-0x56C6958
__int64 __fastcall POpusCodec_Wrapper__opus_encode(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, __int64, _QWORD); // x8
  __int64 v20; // x1
  __int64 v21; // x3

  v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))unk_6E3FBF0;
  if ( unk_6E3FBF0 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_encode";
    a12 = 11;
    a13 = 1;
    LODWORD(a14) = 32;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBF0 = v16;
  }
  if ( a2 != 0 )
    v20 = a2 + 32;
  else
    v20 = 0;
  if ( a4 != 0 )
    v21 = a4 + 32;
  else
    v21 = 0;
  return v16(a1, v20, a3, v21, a5);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_encode_float(IntPtr st, float[] pcm, int frame_size, byte[] data, int max_data_bytes)
// RVA 0x56C6958-0x56C6A14
__int64 __fastcall POpusCodec_Wrapper__opus_encode_float(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, __int64, _QWORD); // x8
  __int64 v20; // x1
  __int64 v21; // x3

  v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))unk_6E3FBF8;
  if ( unk_6E3FBF8 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_encode_float";
    a12 = 17;
    a13 = 1;
    LODWORD(a14) = 32;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FBF8 = v16;
  }
  if ( a2 != 0 )
    v20 = a2 + 32;
  else
    v20 = 0;
  if ( a4 != 0 )
    v21 = a4 + 32;
  else
    v21 = 0;
  return v16(a1, v20, a3, v21, a5);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_encoder_ctl_set(IntPtr st, OpusCtlSetRequest request, int value)
// RVA 0x56C6A14-0x56C6AA4
__int64 __fastcall POpusCodec_Wrapper__opus_encoder_ctl_set(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_6E3FC00;
  if ( unk_6E3FC00 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_encoder_ctl";
    a12 = 16;
    a13 = 1;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC00 = v16;
  }
  return v16(a1, a2, a3);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_encoder_ctl_get(IntPtr st, OpusCtlGetRequest request, ref int value)
// RVA 0x56C6AA4-0x56C6B38
__int64 __fastcall POpusCodec_Wrapper__opus_encoder_ctl_get(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_6E3FC08;
  if ( unk_6E3FC08 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_encoder_ctl";
    a12 = 16;
    a13 = 1;
    LODWORD(a14) = 20;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC08 = v16;
  }
  return v16(a1, a2, a3);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_decoder_ctl_set(IntPtr st, OpusCtlSetRequest request, int value)
// RVA 0x56C6B38-0x56C6BC8
__int64 __fastcall POpusCodec_Wrapper__opus_decoder_ctl_set(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_6E3FC10;
  if ( unk_6E3FC10 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_decoder_ctl";
    a12 = 16;
    a13 = 1;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC10 = v16;
  }
  return v16(a1, a2, a3);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_decoder_ctl_get(IntPtr st, OpusCtlGetRequest request, ref int value)
// RVA 0x56C6BC8-0x56C6C5C
__int64 __fastcall POpusCodec_Wrapper__opus_decoder_ctl_get(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_6E3FC18;
  if ( unk_6E3FC18 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_decoder_ctl";
    a12 = 16;
    a13 = 1;
    LODWORD(a14) = 20;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC18 = v16;
  }
  return v16(a1, a2, a3);
}


// ===== POpusCodec.Wrapper :: private static extern int opus_decoder_get_size(Channels channels)
// RVA 0x56C6C5C-0x56C6CD8
__int64 __fastcall POpusCodec_Wrapper__opus_decoder_get_size(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(_QWORD); // x8

  v15 = (__int64 (__fastcall *)(_QWORD))unk_6E3FC20;
  if ( unk_6E3FC20 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_decoder_get_size";
    a12 = 21;
    a13 = 1;
    LODWORD(a14) = 4;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC20 = v15;
  }
  return v15(a1);
}


// ===== POpusCodec.Wrapper :: private static extern OpusStatusCode opus_decoder_init(IntPtr st, SamplingRate Fs, Channels channels)
// RVA 0x56C6CD8-0x56C6D6C
__int64 __fastcall POpusCodec_Wrapper__opus_decoder_init(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_6E3FC28;
  if ( unk_6E3FC28 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_decoder_init";
    a12 = 17;
    a13 = 1;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC28 = v16;
  }
  return v16(a1, a2, a3);
}


// ===== POpusCodec.Wrapper :: public static extern int opus_packet_get_bandwidth(IntPtr data)
// RVA 0x56C6D6C-0x56C6DE8
__int64 __fastcall POpusCodec_Wrapper__opus_packet_get_bandwidth(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(__int64); // x8

  v15 = (__int64 (__fastcall *)(__int64))unk_6E3FC30;
  if ( unk_6E3FC30 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_packet_get_bandwidth";
    a12 = 25;
    a13 = 1;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC30 = v15;
  }
  return v15(a1);
}


// ===== POpusCodec.Wrapper :: public static extern int opus_packet_get_nb_channels(byte[] data)
// RVA 0x56C6DE8-0x56C6E6C
__int64 __fastcall POpusCodec_Wrapper__opus_packet_get_nb_channels(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(__int64); // x8
  __int64 v16; // x0

  v15 = (__int64 (__fastcall *)(__int64))unk_6E3FC38;
  if ( unk_6E3FC38 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_packet_get_nb_channels";
    a12 = 27;
    a13 = 1;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC38 = v15;
  }
  if ( a1 != 0 )
    v16 = a1 + 32;
  else
    v16 = 0;
  return v15(v16);
}


// ===== POpusCodec.Wrapper :: private static extern IntPtr opus_strerror(OpusStatusCode error)
// RVA 0x56C6E6C-0x56C6EE8
__int64 __fastcall POpusCodec_Wrapper__opus_strerror(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(_QWORD); // x8

  v15 = (__int64 (__fastcall *)(_QWORD))unk_6E3FC40;
  if ( unk_6E3FC40 == 0 )
  {
    a9 = "opus_egpv";
    a10 = 9;
    a11 = "opus_strerror";
    a12 = 13;
    a13 = 1;
    LODWORD(a14) = 4;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FC40 = v15;
  }
  return v15(a1);
}


// ===== POpusCodec.Wrapper :: private static void HandleStatusCode(OpusStatusCode statusCode, object[] info)
// RVA 0x56C6EE8-0x56C7030
__int64 __fastcall POpusCodec_Wrapper__HandleStatusCode(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // w19
  int v10; // w8
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x0

  v9 = result;
  if ( (unk_6E3FC52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC52 = 1;
  }
  if ( v9 != 0 )
  {
    if ( a2 == 0 )
LABEL_5:
      result = ((__int64 (*)(void))unk_2D83BE0)();
    v10 = *(_DWORD *)(a2 + 24);
    v11 = StringLiteral_;
    if ( v10 < 1 )
    {
LABEL_11:
      v15 = POpusCodec_Wrapper__opus_strerror(v9, a2, a3, a4, a5, a6, a7, a8);
      v16 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
      ((void (__fastcall *)(__int64))unk_2969EB0)(v16);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__PtrToStringAnsi)(v15, 0);
      v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v11, v17, 0);
      v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_POpusCodec_OpusException_TypeInfo);
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
      POpusCodec_OpusException___ctor(v20, v9, v18, v21, v22, v23, v24, v25);
      v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_HandleStatusCode__);
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, v26);
    }
    else
    {
      v12 = 0;
      while ( (unsigned int)v12 < v10 )
      {
        v13 = *(_QWORD *)(a2 + 32 + 8 * v12);
        if ( v13 == 0 )
          goto LABEL_5;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(
                v13,
                *(_QWORD *)(*(_QWORD *)v13 + 368LL));
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                   v11,
                   v14,
                   StringLiteral___46,
                   0);
        v10 = *(_DWORD *)(a2 + 24);
        ++v12;
        v11 = result;
        if ( (int)v12 >= v10 )
          goto LABEL_11;
      }
    }
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return POpusCodec_Wrapper__get_opus_decoder_ctl(v27);
  }
  return result;
}


// ===== POpusCodec.Wrapper :: public static int get_opus_decoder_ctl(IntPtr st, OpusCtlGetRequest request)
// RVA 0x56C7030-0x56C721C
__int64 __fastcall POpusCodec_Wrapper__get_opus_decoder_ctl(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int v14; // w19
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3FC4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_OpusCtlGetRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_get_opus_decoder_ctl);
    unk_6E3FC4D = 1;
  }
  HIDWORD(a12) = 0;
  if ( a1 == 0 )
    goto LABEL_17;
  HIDWORD(a12) = 0;
  v14 = POpusCodec_Wrapper__opus_decoder_ctl_get(a1, a2, (__int64)&a12 + 4, a4, a5, a6, a7, a8);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  if ( v15 != 0 )
  {
    v16 = v15;
    if ( StringLiteral_get_opus_decoder_ctl != 0 )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              StringLiteral_get_opus_decoder_ctl,
              *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v17 == 0 )
        goto LABEL_16;
    }
    if ( *(_DWORD *)(v16 + 24) != 0 )
    {
      *(_QWORD *)(v16 + 32) = StringLiteral_get_opus_decoder_ctl;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
      LODWORD(a12) = a2;
      v18 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_POpusCodec_Enums_OpusCtlGetRequest_TypeInfo,
              &a12);
      v19 = v18;
      if ( v18 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v17 == 0 )
          goto LABEL_16;
      }
      if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v16 + 40) = v19;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v19);
        HIDWORD(a10) = HIDWORD(a12);
        v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v21 = v20;
        if ( v20 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v17 == 0 )
            goto LABEL_16;
        }
        if ( *(_DWORD *)(v16 + 24) > 2u )
        {
          *(_QWORD *)(v16 + 48) = v21;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v21);
          POpusCodec_Wrapper__HandleStatusCode(v14, v16, v22, v23, v24, v25, v26, v27);
          return HIDWORD(a12);
        }
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_16:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
LABEL_17:
    v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v30);
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusDcoder);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v31, v32, 0);
    v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_get_opus_decoder_ctl__);
    v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v31, v33);
  }
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return POpusCodec_Wrapper__set_opus_decoder_ctl(v34);
}


// ===== POpusCodec.Wrapper :: public static void set_opus_decoder_ctl(IntPtr st, OpusCtlSetRequest request, int value)
// RVA 0x56C721C-0x56C73FC
__int64 __fastcall POpusCodec_Wrapper__set_opus_decoder_ctl(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v13; // w20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3FC4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_OpusCtlSetRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_set_opus_decoder_ctl);
    unk_6E3FC4E = 1;
  }
  if ( a1 == 0 )
    goto LABEL_17;
  v13 = POpusCodec_Wrapper__opus_decoder_ctl_set(a1, a2, a3, a4, a5, a6, a7, a8);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  if ( v14 != 0 )
  {
    v15 = v14;
    if ( StringLiteral_set_opus_decoder_ctl != 0 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              StringLiteral_set_opus_decoder_ctl,
              *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v16 == 0 )
        goto LABEL_16;
    }
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = StringLiteral_set_opus_decoder_ctl;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
      HIDWORD(a10) = a2;
      v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_POpusCodec_Enums_OpusCtlSetRequest_TypeInfo,
              (char *)&a10 + 4);
      v18 = v17;
      if ( v17 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v16 == 0 )
          goto LABEL_16;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v18);
        LODWORD(a10) = a3;
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v20 = v19;
        if ( v19 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_16;
        }
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = v20;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v20);
          return POpusCodec_Wrapper__HandleStatusCode(v13, v15, v21, v22, v23, v24, v25, v26);
        }
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_16:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
LABEL_17:
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v29);
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusDecoder);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v30, v31, 0);
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_set_opus_decoder_ctl__);
    v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v30, v32);
  }
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return POpusCodec_Wrapper__opus_decoder_create(v33);
}


// ===== POpusCodec.Wrapper :: public static IntPtr opus_decoder_create(SamplingRate Fs, Channels channels, Action<IntPtr, bool> dataCallbackStatic)
// RVA 0x56C73FC-0x56C76C0
__int64 __fastcall POpusCodec_Wrapper__opus_decoder_create(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int v12; // w20
  unsigned int size; // w19
  __int64 v15; // x19
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  unsigned int v21; // w21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  int v39; // w1
  _QWORD **v40; // x20
  __int64 v41; // x0
  int v42; // w21
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0

  v12 = a2;
  if ( (unk_6E3FC4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_Channels_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_SamplingRate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_decoder_create);
    unk_6E3FC4F = 1;
  }
  a10 = 0;
  size = POpusCodec_Wrapper__opus_decoder_get_size(v12, a2, a3, a4, a5, a6, a7, a8);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(size, 0);
  v21 = POpusCodec_Wrapper__opus_decoder_init(v15, a1, v12, v16, v17, v18, v19, v20);
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  if ( v22 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_17:
    v24 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_18;
  }
  if ( StringLiteral_opus_decoder_create != 0 )
  {
    v23 = ((__int64 (*)(void))unk_2D83AB8)();
    if ( v23 == 0 )
      goto LABEL_20;
  }
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_17;
  *(_QWORD *)(v22 + 32) = StringLiteral_opus_decoder_create;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
  HIDWORD(a12) = a1;
  v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_POpusCodec_Enums_SamplingRate_TypeInfo,
          (char *)&a12 + 4);
  v25 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v24 == 0 )
      goto LABEL_21;
  }
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_QWORD *)(v22 + 40) = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v25);
    LODWORD(a12) = v12;
    v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_POpusCodec_Enums_Channels_TypeInfo, &a12);
    v27 = v26;
    if ( v26 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v26 == 0 )
        goto LABEL_22;
    }
    if ( *(_DWORD *)(v22 + 24) > 2u )
    {
      *(_QWORD *)(v22 + 48) = v27;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 48, v27);
      POpusCodec_Wrapper__HandleStatusCode(v21, v22, v28, v29, v30, v31, v32, v33);
      return v15;
    }
    goto LABEL_19;
  }
LABEL_18:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_19:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
LABEL_20:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v35, 0);
LABEL_21:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v36, 0);
LABEL_22:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v26);
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v37, 0);
  if ( v39 == 1 )
  {
    v40 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v41, **v40) & 1) != 0 )
    {
      v42 = a10;
      v40 = (_QWORD **)*v40;
      *(&a9 + a10) = (__int64)v40;
      a10 = v42 + 1;
      ((void (*)(void))__cxa_end_catch)();
      if ( v15 != 0 )
        POpusCodec_Wrapper__opus_decoder_destroy();
      a10 = v42;
      v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_opus_decoder_create__);
      ((void (__fastcall *)(_QWORD **, __int64))unk_2D83AA4)(v40, v43);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v40;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return POpusCodec_Wrapper__opus_decode_0(v45);
}


// ===== POpusCodec.Wrapper :: public static int opus_decode(IntPtr st, FrameBuffer data, short[] pcm, int frame_size, int decode_fec)
// RVA 0x56C76C0-0x56C799C
__int64 __fastcall POpusCodec_Wrapper__opus_decode_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 Ptr; // x0
  __int64 v18; // x6
  __int64 v19; // x7
  unsigned int v20; // w0
  unsigned int v21; // w20
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3FC50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_decode_short);
    unk_6E3FC50 = 1;
  }
  if ( a1 == 0 )
  {
    v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v40);
    v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusDecoder);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v41, v42, 0);
    v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_opus_decode__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v41, v43);
    goto LABEL_31;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Ptr = Photon_Voice_FrameBuffer__get_Ptr(a2);
  v20 = POpusCodec_Wrapper__opus_decode(a1, Ptr, *(unsigned int *)(a2 + 12), a3, a4, a5, v18, v19);
  if ( v20 == -4 )
    return 0;
  v21 = v20;
  if ( (v20 & 0x80000000) == 0 )
    return v21;
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( v22 != 0 )
  {
    v23 = v22;
    if ( StringLiteral_opus_decode_short != 0 )
    {
      v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              StringLiteral_opus_decode_short,
              *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v24 == 0 )
        goto LABEL_32;
    }
    if ( *(_DWORD *)(v23 + 24) == 0 )
      goto LABEL_31;
    *(_QWORD *)(v23 + 32) = StringLiteral_opus_decode_short;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    HIDWORD(a12) = *(_DWORD *)(a2 + 12);
    v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    v26 = v25;
    if ( v25 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
      if ( v24 == 0 )
        goto LABEL_32;
    }
    if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_31;
    *(_QWORD *)(v23 + 40) = v26;
    v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v26);
    if ( a3 != 0 )
    {
      LODWORD(a12) = *(_QWORD *)(a3 + 24);
      v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v28 = v27;
      if ( v27 != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v24 == 0 )
          goto LABEL_32;
      }
      if ( *(_DWORD *)(v23 + 24) > 2u )
      {
        *(_QWORD *)(v23 + 48) = v28;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v28);
        HIDWORD(a10) = a4;
        v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v30 = v29;
        if ( v29 != 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v24 == 0 )
            goto LABEL_32;
        }
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v23 + 56) = v30;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 56, v30);
          LODWORD(a10) = a5;
          v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v32 = v31;
          if ( v31 != 0 )
          {
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v24 == 0 )
              goto LABEL_32;
          }
          if ( *(_DWORD *)(v23 + 24) > 4u )
          {
            *(_QWORD *)(v23 + 64) = v32;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 64, v32);
            POpusCodec_Wrapper__HandleStatusCode(v21, v23, v33, v34, v35, v36, v37, v38);
            return v21;
          }
        }
      }
LABEL_31:
      v24 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_32:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v44, 0);
    }
  }
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  return Photon_Voice_FrameBuffer__get_Ptr(v45);
}


// ===== POpusCodec.Wrapper :: public static int opus_decode(IntPtr st, FrameBuffer data, float[] pcm, int frame_size, int decode_fec)
// RVA 0x56C7A00-0x56C7CDC
__int64 __fastcall POpusCodec_Wrapper__opus_decode_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 Ptr; // x0
  __int64 v18; // x6
  __int64 v19; // x7
  unsigned int v20; // w0
  unsigned int v21; // w20
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3FC51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_opus_decode_float);
    unk_6E3FC51 = 1;
  }
  if ( a1 == 0 )
  {
    v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v40);
    v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_OpusDecoder);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v41, v42, 0);
    v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_Wrapper_opus_decode___0);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v41, v43);
    goto LABEL_31;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Ptr = Photon_Voice_FrameBuffer__get_Ptr(a2);
  v20 = POpusCodec_Wrapper__opus_decode_float(a1, Ptr, *(unsigned int *)(a2 + 12), a3, a4, a5, v18, v19);
  if ( v20 == -4 )
    return 0;
  v21 = v20;
  if ( (v20 & 0x80000000) == 0 )
    return v21;
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( v22 != 0 )
  {
    v23 = v22;
    if ( StringLiteral_opus_decode_float != 0 )
    {
      v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              StringLiteral_opus_decode_float,
              *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v24 == 0 )
        goto LABEL_32;
    }
    if ( *(_DWORD *)(v23 + 24) == 0 )
      goto LABEL_31;
    *(_QWORD *)(v23 + 32) = StringLiteral_opus_decode_float;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    HIDWORD(a12) = *(_DWORD *)(a2 + 12);
    v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    v26 = v25;
    if ( v25 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
      if ( v24 == 0 )
        goto LABEL_32;
    }
    if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_31;
    *(_QWORD *)(v23 + 40) = v26;
    v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v26);
    if ( a3 != 0 )
    {
      LODWORD(a12) = *(_QWORD *)(a3 + 24);
      v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v28 = v27;
      if ( v27 != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v24 == 0 )
          goto LABEL_32;
      }
      if ( *(_DWORD *)(v23 + 24) > 2u )
      {
        *(_QWORD *)(v23 + 48) = v28;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v28);
        HIDWORD(a10) = a4;
        v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v30 = v29;
        if ( v29 != 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v24 == 0 )
            goto LABEL_32;
        }
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v23 + 56) = v30;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 56, v30);
          LODWORD(a10) = a5;
          v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v32 = v31;
          if ( v31 != 0 )
          {
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v24 == 0 )
              goto LABEL_32;
          }
          if ( *(_DWORD *)(v23 + 24) > 4u )
          {
            *(_QWORD *)(v23 + 64) = v32;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 64, v32);
            POpusCodec_Wrapper__HandleStatusCode(v21, v23, v33, v34, v35, v36, v37, v38);
            return v21;
          }
        }
      }
LABEL_31:
      v24 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_32:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v44, 0);
    }
  }
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  return POpusCodec_Wrapper___ctor(v45);
}


// ===== POpusCodec.Wrapper :: public void .ctor()
// RVA 0x56C7CDC-0x56C7CE4
void POpusCodec_Wrapper___ctor()
{
  JUMPOUT(0x5238978);
}


