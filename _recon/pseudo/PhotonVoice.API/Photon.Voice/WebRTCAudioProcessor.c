// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AECStreamDelayMs(int value)
// RVA 0x56DD0F4-0x56DD11C
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AECStreamDelayMs(__int64 result, int a2)
{
  __int64 v2; // x8

  if ( *(_DWORD *)(result + 16) != a2 )
  {
    v2 = *(_QWORD *)(result + 104);
    *(_DWORD *)(result + 16) = a2;
    if ( v2 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam();
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: private int setParam(WebRTCAudioLib.Param param, int v)
// RVA 0x56DD11C-0x56DD28C
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__setParam(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 *v17; // x21
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0

  HIDWORD(a14) = a3;
  if ( (unk_6E3FCFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioLib_Param_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___49);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__setting_param_);
    unk_6E3FCFD = 1;
  }
  if ( *(_BYTE *)(a1 + 112) != 0 )
    return 0;
  v17 = *(__int64 **)(a1 + 136);
  a12 = a2;
  a10 = M_Photon_Voice_WebRTCAudioLib_Param_TypeInfo;
  a11 = -1;
  v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral__PV__WebRTCAudioProcessor__setting_param_,
          v18,
          StringLiteral___49,
          v19,
          0);
  if ( v17 != nullptr )
  {
    v21 = *v17;
    v22 = v20;
    v23 = *(unsigned __int16 *)(*v17 + 302);
    if ( *(_WORD *)(*v17 + 302) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_10;
      }
      v25 = v21 + 16LL * (*v24 + 1) + 312;
    }
    else
    {
LABEL_10:
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v25)(v17, 3, v22, *(_QWORD *)(v25 + 8));
    return Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_set_param(
             *(_QWORD *)(a1 + 104),
             a2,
             HIDWORD(a14),
             v26,
             v27,
             v28,
             v29,
             v30);
  }
  else
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    return Photon_Voice_WebRTCAudioProcessor__set_AEC(v31);
  }
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AEC(bool value)
// RVA 0x56DD28C-0x56DD2D0
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AEC(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  if ( *(_BYTE *)(result + 20) != (a2 & 1) )
  {
    v14 = result;
    *(_BYTE *)(result + 20) = a2 & 1;
    result = Photon_Voice_WebRTCAudioProcessor__InitReverseStream();
    if ( *(_QWORD *)(v14 + 104) != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               v14,
               0xAu,
               *(unsigned __int8 *)(v14 + 20),
               v15,
               v16,
               v17,
               v18,
               v19,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: private void InitReverseStream()
// RVA 0x56DD2D0-0x56DD92C
void __fastcall Photon_Voice_WebRTCAudioProcessor__InitReverseStream(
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
        __int64 a12,
        char *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x20
  _BYTE *i; // x8
  unsigned int v19; // w20
  unsigned int v20; // w23
  unsigned int v21; // w21
  unsigned int v22; // w22
  __int64 v23; // x20
  __int64 v24; // x24
  __int64 v25; // x20
  __int64 *v26; // x20
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x22
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x22
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 *v43; // x20
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x22
  _DWORD *v53; // x10
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x19
  int v62; // w1
  __int64 v63; // x0
  __int64 v64; // x0

  if ( (unk_6E3FCF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_ArrayPool_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ArrayPool_short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_FramerResampler_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FramerResampler_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Framer_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Framer_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_WebRTCAudioProcessor_ReverseStreamThread__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__PV__WebRTCProcRevStream);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WebRTCAudioProcessor_Reverse_Buffers);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor_AEC__output_sampling_rate__0______);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor_Init_reverse_stream__frame_size__0);
    unk_6E3FCF9 = 1;
  }
  a12 = 0;
  a13 = (char *)&a15 + 4;
  BYTE4(a15) = 0;
  a16 = a1;
  a14 = &a16;
  ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(a1, (char *)&a15 + 4, 0);
  if ( *(_BYTE *)(a1 + 144) != 0 || *(_BYTE *)(a1 + 112) != 0 )
  {
    v17 = 0;
  }
  else
  {
    v20 = *(_DWORD *)(a1 + 128);
    v19 = *(_DWORD *)(a1 + 132);
    v21 = *(_DWORD *)(a1 + 92);
    v22 = v19 * *(_DWORD *)(a1 + 88);
    if ( v21 == v20 )
    {
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Framer_float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Framer_float____ctor)(
        v23,
        v22,
        M_Method_Photon_Voice_Framer_float___ctor__);
      *(_QWORD *)(a1 + 120) = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v23);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_FramerResampler_float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))Photon_Voice_FramerResampler_float____ctor)(
        v24,
        v22,
        v19,
        v21,
        v20,
        1,
        M_Method_Photon_Voice_FramerResampler_float___ctor__);
      *(_QWORD *)(a1 + 120) = v24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v24);
    }
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_ArrayPool_short__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Voice_ArrayPool_short____ctor)(
      v25,
      50,
      StringLiteral_WebRTCAudioProcessor_Reverse_Buffers,
      v22,
      M_Method_Photon_Voice_ArrayPool_short___ctor__);
    *(_QWORD *)(a1 + 72) = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v25);
    v26 = *(__int64 **)(a1 + 136);
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    HIDWORD(a11) = v22;
    v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
    if ( v27 == 0 )
      goto LABEL_52;
    v29 = v28;
    if ( v28 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
      if ( v28 == 0 )
        goto LABEL_57;
    }
    if ( *(_DWORD *)(v27 + 24) == 0 )
      goto LABEL_53;
    *(_QWORD *)(v27 + 32) = v29;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, v29);
    LODWORD(a11) = *(_DWORD *)(a1 + 128);
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
    v31 = v30;
    if ( v30 != 0 )
    {
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
      if ( v30 == 0 )
        goto LABEL_58;
    }
    if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_54;
    *(_QWORD *)(v27 + 40) = v31;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 40, v31);
    HIDWORD(a10) = *(_DWORD *)(a1 + 132);
    v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v33 = v32;
    if ( v32 != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
      if ( v32 == 0 )
        goto LABEL_59;
    }
    if ( *(_DWORD *)(v27 + 24) <= 2u )
      goto LABEL_55;
    *(_QWORD *)(v27 + 48) = v33;
    v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 48, v33);
    if ( v26 == nullptr )
      goto LABEL_56;
    v35 = *v26;
    v36 = *(unsigned __int16 *)(*v26 + 302);
    v37 = StringLiteral__PV__WebRTCAudioProcessor_Init_reverse_stream__frame_size__0;
    if ( *(_WORD *)(*v26 + 302) != 0 )
    {
      v38 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v38 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v36;
        v38 += 4;
        if ( v36 == 0 )
          goto LABEL_29;
      }
      v39 = v35 + 16LL * (*v38 + 2) + 312;
    }
    else
    {
LABEL_29:
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v26, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v39)(v26, 3, v37, v27, *(_QWORD *)(v39 + 8));
    if ( *(_BYTE *)(a1 + 48) == 0 )
    {
      v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v40,
        a1,
        M_Method_Photon_Voice_WebRTCAudioProcessor_ReverseStreamThread__,
        0);
      v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
      v42 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v41, v40, 0);
      if ( v41 == 0 )
        goto LABEL_64;
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v41, 0);
      Photon_Voice_Util__SetThreadName(v41, StringLiteral__PV__WebRTCProcRevStream);
    }
    if ( *(_DWORD *)(a1 + 128) != *(_DWORD *)(a1 + 92) )
    {
      v43 = *(__int64 **)(a1 + 136);
      v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      HIDWORD(a11) = *(_DWORD *)(a1 + 128);
      v45 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
      if ( v44 == 0 )
        goto LABEL_60;
      v46 = v45;
      if ( v45 != 0 )
      {
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
        if ( v45 == 0 )
          goto LABEL_65;
      }
      if ( *(_DWORD *)(v44 + 24) == 0 )
        goto LABEL_61;
      *(_QWORD *)(v44 + 32) = v46;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, v46);
      LODWORD(a11) = *(_DWORD *)(a1 + 92);
      v47 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
      v48 = v47;
      if ( v47 != 0 )
      {
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
        if ( v47 == 0 )
          goto LABEL_66;
      }
      if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_62;
      *(_QWORD *)(v44 + 40) = v48;
      v49 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 40, v48);
      if ( v43 == nullptr )
        goto LABEL_63;
      v50 = *v43;
      v51 = *(unsigned __int16 *)(*v43 + 302);
      v52 = StringLiteral__PV__WebRTCAudioProcessor_AEC__output_sampling_rate__0______;
      if ( *(_WORD *)(*v43 + 302) != 0 )
      {
        v53 = (_DWORD *)(*(_QWORD *)(v50 + 176) + 8LL);
        while ( *((_QWORD *)v53 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v51;
          v53 += 4;
          if ( v51 == 0 )
            goto LABEL_47;
        }
        v54 = v50 + 16LL * (*v53 + 2) + 312;
      }
      else
      {
LABEL_47:
        v54 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v43, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v54)(v43, 2, v52, v44, *(_QWORD *)(v54 + 8));
    }
    v17 = 0;
    *(_BYTE *)(a1 + 144) = 1;
  }
  for ( i = (char *)&a15 + 4; ; i = a13 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
    if ( v17 == 0 )
      break;
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v17);
LABEL_52:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_53:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
LABEL_54:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
LABEL_55:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
LABEL_56:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_57:
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v55, 0);
LABEL_58:
    v56 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v30);
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v56, 0);
LABEL_59:
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v57, 0);
LABEL_60:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_61:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
LABEL_62:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v47);
LABEL_63:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_64:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_65:
    v58 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v45);
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v58, 0);
LABEL_66:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v47);
    v60 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v59, 0);
    v61 = v60;
    if ( v62 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
      v63 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v61);
      v64 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v63);
      Photon_Voice_WebRTCAudioProcessor__set_AECHighPass(v64);
      return;
    }
    v17 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v60);
    a12 = v17;
    ((void (*)(void))__cxa_end_catch)();
  }
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AECHighPass(bool value)
// RVA 0x56DD92C-0x56DD958
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AECHighPass(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 21) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 21) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0xBu,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_HighPass(bool value)
// RVA 0x56DD958-0x56DD984
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_HighPass(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 22) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 22) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x1Fu,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_NoiseSuppression(bool value)
// RVA 0x56DD984-0x56DD9B0
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_NoiseSuppression(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 23) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 23) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x29u,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_NoiseSuppressionLevel(WebRTCAudioLib.NSLevel value)
// RVA 0x56DD9B0-0x56DD9D8
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_NoiseSuppressionLevel(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x8

  if ( *(_DWORD *)(result + 24) != a2 )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_DWORD *)(result + 24) = a2;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x2Au,
               a2,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AGC(bool value)
// RVA 0x56DD9D8-0x56DDA04
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AGC(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 28) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 28) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x33u,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AGCCompressionGain(int value)
// RVA 0x56DDA04-0x56DDB9C
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AGCCompressionGain(
        __int64 result,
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
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 v16; // x8
  __int64 *v17; // x19
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x21
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0

  v15 = result;
  if ( (unk_6E3FCF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__new_AGCCompressionGain_value__0__);
    unk_6E3FCF5 = 1;
  }
  if ( *(_DWORD *)(v15 + 32) == a2 )
    return result;
  if ( a2 < 0x5B )
  {
    v16 = *(_QWORD *)(v15 + 104);
    *(_DWORD *)(v15 + 32) = a2;
    if ( v16 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               v15,
               0x38u,
               a2,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
    return result;
  }
  v17 = *(__int64 **)(v15 + 136);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(a10) = a2;
  v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v18 != 0 )
  {
    v20 = v19;
    if ( v19 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v19 == 0 )
        goto LABEL_22;
    }
    if ( *(_DWORD *)(v18 + 24) == 0 )
    {
LABEL_21:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_22:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
      return Photon_Voice_WebRTCAudioProcessor__set_AGCTargetLevel(v27);
    }
    *(_QWORD *)(v18 + 32) = v20;
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v20);
    if ( v17 != nullptr )
    {
      v21 = *v17;
      v22 = *(unsigned __int16 *)(*v17 + 302);
      v23 = StringLiteral__PV__WebRTCAudioProcessor__new_AGCCompressionGain_value__0__;
      if ( *(_WORD *)(*v17 + 302) != 0 )
      {
        v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v22;
          v24 += 4;
          if ( v22 == 0 )
            goto LABEL_16;
        }
        v25 = v21 + 16LL * (*v24 + 2) + 312;
      }
      else
      {
LABEL_16:
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v25)(
               v17,
               1,
               v23,
               v18,
               *(_QWORD *)(v25 + 8));
    }
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  goto LABEL_21;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AGCTargetLevel(int value)
// RVA 0x56DDB9C-0x56DDD34
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AGCTargetLevel(
        __int64 result,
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
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 v16; // x8
  __int64 *v17; // x19
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x21
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0

  v15 = result;
  if ( (unk_6E3FCF6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__new_AGCTargetLevel_value__0__not_);
    unk_6E3FCF6 = 1;
  }
  if ( *(_DWORD *)(v15 + 36) == a2 )
    return result;
  if ( a2 < 0x20 )
  {
    v16 = *(_QWORD *)(v15 + 104);
    *(_DWORD *)(v15 + 36) = a2;
    if ( v16 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               v15,
               0x37u,
               a2,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
    return result;
  }
  v17 = *(__int64 **)(v15 + 136);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(a10) = a2;
  v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v18 != 0 )
  {
    v20 = v19;
    if ( v19 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v19 == 0 )
        goto LABEL_22;
    }
    if ( *(_DWORD *)(v18 + 24) == 0 )
    {
LABEL_21:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_22:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
      return Photon_Voice_WebRTCAudioProcessor__set_AGCLimiter(v27);
    }
    *(_QWORD *)(v18 + 32) = v20;
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v20);
    if ( v17 != nullptr )
    {
      v21 = *v17;
      v22 = *(unsigned __int16 *)(*v17 + 302);
      v23 = StringLiteral__PV__WebRTCAudioProcessor__new_AGCTargetLevel_value__0__not_;
      if ( *(_WORD *)(*v17 + 302) != 0 )
      {
        v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v22;
          v24 += 4;
          if ( v22 == 0 )
            goto LABEL_16;
        }
        v25 = v21 + 16LL * (*v24 + 2) + 312;
      }
      else
      {
LABEL_16:
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v25)(
               v17,
               1,
               v23,
               v18,
               *(_QWORD *)(v25 + 8));
    }
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  goto LABEL_21;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AGCLimiter(bool value)
// RVA 0x56DDD34-0x56DDD60
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AGCLimiter(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 40) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 40) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x39u,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_AGC2(bool value)
// RVA 0x56DDD60-0x56DDD8C
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_AGC2(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 41) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 41) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x47u,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_VAD(bool value)
// RVA 0x56DDD8C-0x56DDDB8
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_VAD(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x9

  if ( *(_BYTE *)(result + 42) != (a2 & 1) )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_BYTE *)(result + 42) = a2 & 1;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x3Du,
               a2 & 1,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_VoiceDetectionLikelihood(WebRTCAudioLib.VADLikelihood value)
// RVA 0x56DDDB8-0x56DDDE0
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_VoiceDetectionLikelihood(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x8

  if ( *(_DWORD *)(result + 44) != a2 )
  {
    v14 = *(_QWORD *)(result + 104);
    *(_DWORD *)(result + 44) = a2;
    if ( v14 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__setParam(
               result,
               0x3Fu,
               a2,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void set_Bypass(bool value)
// RVA 0x56DDDE0-0x56DDF04
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__set_Bypass(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x19
  __int64 *v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0

  v10 = result;
  LODWORD(v11) = a2 & 1;
  BYTE4(a10) = a2;
  if ( (unk_6E3FCF7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__setting_bypass_);
    unk_6E3FCF7 = 1;
  }
  if ( *(unsigned __int8 *)(v10 + 80) == (_DWORD)v11 )
  {
LABEL_14:
    *(_BYTE *)(v10 + 80) = (_BYTE)v11;
    return result;
  }
  v11 = *(__int64 **)(v10 + 136);
  if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral__PV__WebRTCAudioProcessor__setting_bypass_,
          v12,
          0);
  if ( v11 != nullptr )
  {
    v14 = *v11;
    v15 = v13;
    v16 = *(unsigned __int16 *)(*v11 + 302);
    if ( *(_WORD *)(*v11 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_11;
      }
      v18 = v14 + 16LL * (*v17 + 1) + 312;
    }
    else
    {
LABEL_11:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v11, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v18)(v11, 3, v15, *(_QWORD *)(v18 + 8));
    LOBYTE(v11) = BYTE4(a10);
    goto LABEL_14;
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Voice_WebRTCAudioProcessor__get_Bypass(v19);
}


// ===== Photon.Voice.WebRTCAudioProcessor :: private bool get_Bypass()
// RVA 0x56DDF04-0x56DDF0C
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__get_Bypass(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 80);
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void .ctor(ILogger logger, int frameSize, int samplingRate, int channels, int reverseSamplingRate, int reverseChannels)
// RVA 0x56DDF0C-0x56DE5AC
void __fastcall Photon_Voice_WebRTCAudioProcessor___ctor(
        __int64 a1,
        __int64 *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v18; // x0
  __int64 v19; // x26
  __int64 v20; // x26
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w9
  int v24; // w11
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x1
  __int64 v30; // x9
  __int64 v31; // x21
  _DWORD *v32; // x10
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x2
  __int64 v37; // x23
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x21
  __int64 v42; // x9
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x23
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x8
  __int64 v63; // x9
  __int64 v64; // x20
  _DWORD *v65; // x10
  __int64 v66; // x0
  __int64 v67; // x0

  LODWORD(a10) = a6;
  if ( (unk_6E3FCF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_AutoResetEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_short_____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_short____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioProcessor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__input_frame_size___0__samples____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor_create_sampling_rate__0___channels);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__input_sampling_rate___0___must_be);
    unk_6E3FCF8 = 1;
  }
  v18 = M_System_Collections_Generic_Queue_short____TypeInfo;
  *(_BYTE *)(a1 + 21) = 1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 28) = 1;
  *(_BYTE *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 32) = 0x300000009LL;
  *(_DWORD *)(a1 + 44) = 3;
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v19,
    M_Method_System_Collections_Generic_Queue_short_____ctor__);
  *(_QWORD *)(a1 + 56) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_AutoResetEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_AutoResetEvent___ctor)(v20, 0, 0);
  *(_QWORD *)(a1 + 64) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v20);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v21 = M_Photon_Voice_WebRTCAudioProcessor_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_WebRTCAudioProcessor_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_Photon_Voice_WebRTCAudioProcessor_TypeInfo;
  }
  v22 = **(_QWORD **)(v21 + 184);
  if ( v22 == 0 )
    goto LABEL_65;
  v23 = *(_DWORD *)(v22 + 24);
  if ( v23 >= 1 )
  {
    v24 = 0;
    while ( v23 != v24 )
    {
      if ( *(_DWORD *)(v22 + 4LL * v24 + 32) == a4 )
      {
        *(_QWORD *)(a1 + 136) = a2;
        ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(a1 + 136, a2);
        v36 = (unsigned int)((int)(10 * a4) / 1000);
        *(_DWORD *)(a1 + 84) = a3;
        *(_DWORD *)(a1 + 88) = v36;
        if ( a3 % (int)v36 != 0 )
        {
          v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
          HIDWORD(a12) = *(_DWORD *)(a1 + 84);
          v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
          if ( v25 == 0 )
            goto LABEL_65;
          v37 = v21;
          if ( v21 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( *(_DWORD *)(v25 + 24) == 0 )
            break;
          *(_QWORD *)(v25 + 32) = v37;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v37);
          *(float *)&a12 = (float)((float)*(int *)(a1 + 84) * 1000.0) / (float)(int)a4;
          v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a12);
          v39 = v38;
          if ( v38 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v38, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
            break;
          *(_QWORD *)(v25 + 40) = v39;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v39);
          HIDWORD(a11) = *(_DWORD *)(a1 + 88);
          v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
          v41 = v40;
          if ( v40 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( *(_DWORD *)(v25 + 24) <= 2u )
            break;
          *(_QWORD *)(v25 + 48) = v41;
          v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, v41);
          if ( a2 != nullptr )
          {
            v28 = *a2;
            v29 = M_Photon_Voice_ILogger_TypeInfo;
            v42 = *(unsigned __int16 *)(*a2 + 302);
            v31 = StringLiteral__PV__WebRTCAudioProcessor__input_frame_size___0__samples____;
            if ( *(_WORD *)(*a2 + 302) == 0 )
              goto LABEL_37;
            v32 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
            while ( *((_QWORD *)v32 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v42;
              v32 += 4;
              if ( v42 == 0 )
                goto LABEL_37;
            }
            goto LABEL_38;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 92) = a4;
          *(_DWORD *)(a1 + 96) = a5;
          *(_DWORD *)(a1 + 128) = a10;
          *(_DWORD *)(a1 + 132) = a7;
          v44 = Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_create(a4, a5, v36, a4, a7, v33, v34, v35);
          *(_QWORD *)(a1 + 104) = v44;
          Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_init(v44, v45, v46, v47, v48, v49, v50, v51);
          v52 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
          HIDWORD(a12) = a4;
          v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
          if ( v52 == 0 )
            goto LABEL_65;
          v53 = v21;
          if ( v21 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( *(_DWORD *)(v52 + 24) == 0 )
            break;
          *(_QWORD *)(v52 + 32) = v53;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 32, v53);
          LODWORD(a12) = a5;
          v54 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
          v55 = v54;
          if ( v54 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( (*(_DWORD *)(v52 + 24) & 0xFFFFFFFE) == 0 )
            break;
          *(_QWORD *)(v52 + 40) = v55;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 40, v55);
          HIDWORD(a11) = *(_DWORD *)(a1 + 88);
          v56 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
          v57 = v56;
          if ( v56 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v56, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( *(_DWORD *)(v52 + 24) <= 2u )
            break;
          *(_QWORD *)(v52 + 48) = v57;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 48, v57);
          LODWORD(a11) = *(_DWORD *)(a1 + 84) / *(_DWORD *)(a1 + 96);
          v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
          v59 = v58;
          if ( v58 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( (*(_DWORD *)(v52 + 24) & 0xFFFFFFFC) == 0 )
            break;
          *(_QWORD *)(v52 + 56) = v59;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 56, v59);
          HIDWORD(a10) = *(_DWORD *)(a1 + 132);
          v60 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v61 = v60;
          if ( v60 != 0 )
          {
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
            if ( v27 == 0 )
              goto LABEL_66;
          }
          if ( *(_DWORD *)(v52 + 24) <= 4u )
            break;
          *(_QWORD *)(v52 + 64) = v61;
          v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 64, v61);
          if ( a2 != nullptr )
          {
            v62 = *a2;
            v63 = *(unsigned __int16 *)(*a2 + 302);
            v64 = StringLiteral__PV__WebRTCAudioProcessor_create_sampling_rate__0___channels;
            if ( *(_WORD *)(*a2 + 302) != 0 )
            {
              v65 = (_DWORD *)(*(_QWORD *)(v62 + 176) + 8LL);
              while ( *((_QWORD *)v65 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v63;
                v65 += 4;
                if ( v63 == 0 )
                  goto LABEL_61;
              }
              v66 = v62 + 16LL * (*v65 + 2) + 312;
            }
            else
            {
LABEL_61:
              v66 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                      a2,
                      M_Photon_Voice_ILogger_TypeInfo,
                      2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v66)(
              a2,
              3,
              v64,
              v52,
              *(_QWORD *)(v66 + 8));
            return;
          }
        }
        goto LABEL_65;
      }
      if ( (v23 & ~(v23 >> 31)) == ++v24 )
        goto LABEL_11;
    }
LABEL_64:
    v21 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_65;
  }
LABEL_11:
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(a12) = a4;
  v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  if ( v25 == 0 )
    goto LABEL_65;
  v26 = v21;
  if ( v21 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
    if ( v27 == 0 )
      goto LABEL_66;
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_64;
  *(_QWORD *)(v25 + 32) = v26;
  v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v26);
  if ( a2 == nullptr )
  {
LABEL_65:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_66:
    v67 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v67, 0);
    Photon_Voice_WebRTCAudioLib___ctor();
    return;
  }
  v28 = *a2;
  v29 = M_Photon_Voice_ILogger_TypeInfo;
  v30 = *(unsigned __int16 *)(*a2 + 302);
  v31 = StringLiteral__PV__WebRTCAudioProcessor__input_sampling_rate___0___must_be;
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v32 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v32 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v30;
      v32 += 4;
      if ( v30 == 0 )
        goto LABEL_37;
    }
LABEL_38:
    v43 = v28 + 16LL * (*v32 + 2) + 312;
  }
  else
  {
LABEL_37:
    v43 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(a2, v29, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v43)(a2, 1, v31, v25, *(_QWORD *)(v43 + 8));
  *(_BYTE *)(a1 + 112) = 1;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public short[] Process(short[] buf)
// RVA 0x56DE6DC-0x56DEA08
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__Process(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // w8
  int v14; // w8
  char v15; // w21
  unsigned int v16; // w20
  int v17; // w0
  __int64 *v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x22
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x1
  __int64 v26; // x22
  _DWORD *v27; // x10
  int v28; // w23
  __int64 v29; // x22
  __int64 v30; // x9
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7

  if ( (unk_6E3FCFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor_Process__webrtc_audio_processor_pr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor_Process__frame_size_expected___0__);
    unk_6E3FCFA = 1;
  }
  v12 = *(unsigned __int8 *)(a1 + 80);
  BYTE4(a10) = 0;
  if ( v12 != 0 || *(_BYTE *)(a1 + 112) != 0 || *(_QWORD *)(a1 + 104) == 0 )
    return a2;
  if ( a2 == 0 )
    goto LABEL_43;
  v14 = *(_DWORD *)(a1 + 84);
  if ( v14 != *(_DWORD *)(a2 + 24) )
  {
    v18 = *(__int64 **)(a1 + 136);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    LODWORD(a10) = *(_DWORD *)(a1 + 84);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    if ( v19 != 0 )
    {
      v21 = v20;
      if ( v20 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
        if ( v20 == 0 )
          goto LABEL_45;
      }
      if ( *(_DWORD *)(v19 + 24) == 0 )
        goto LABEL_44;
      *(_QWORD *)(v19 + 32) = v21;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, v21);
      HIDWORD(a9) = *(_QWORD *)(a2 + 24);
      v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      v22 = v20;
      if ( v20 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
        if ( v20 == 0 )
          goto LABEL_45;
      }
      if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_44;
      *(_QWORD *)(v19 + 40) = v22;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 40, v22);
      if ( v18 != nullptr )
      {
        v23 = *v18;
        v24 = *(unsigned __int16 *)(*v18 + 302);
        v25 = M_Photon_Voice_ILogger_TypeInfo;
        v26 = StringLiteral__PV__WebRTCAudioProcessor_Process__frame_size_expected___0__;
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v27 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v24;
            v27 += 4;
            if ( v24 == 0 )
              goto LABEL_40;
          }
          goto LABEL_41;
        }
LABEL_40:
        v31 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v18, v25, 2);
LABEL_42:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v31)(
          v18,
          1,
          v26,
          v19,
          *(_QWORD *)(v31 + 8));
        return a2;
      }
    }
    goto LABEL_43;
  }
  if ( v14 < 1 )
  {
    v15 = 0;
LABEL_28:
    if ( ((*(_BYTE *)(a1 + 42) == 0) | v15 & 1) == 0 )
      return 0;
    return a2;
  }
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process(
            *(_QWORD *)(a1 + 104),
            a2,
            v16,
            (__int64)&a10 + 4,
            a5,
            a6,
            a7,
            a8);
    if ( *(_DWORD *)(a1 + 148) != v17 )
      break;
    v16 += *(_DWORD *)(a1 + 88);
    v15 |= BYTE4(a10) != 0;
    if ( (signed int)v16 >= *(_DWORD *)(a1 + 84) )
      goto LABEL_28;
  }
  v28 = v17;
  v18 = *(__int64 **)(a1 + 136);
  *(_DWORD *)(a1 + 148) = v17;
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  LODWORD(a9) = v28;
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
  if ( v19 == 0 )
  {
LABEL_43:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  v29 = v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
    if ( v20 == 0 )
      goto LABEL_45;
  }
  if ( *(_DWORD *)(v19 + 24) != 0 )
  {
    *(_QWORD *)(v19 + 32) = v29;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, v29);
    if ( v18 != nullptr )
    {
      v23 = *v18;
      v30 = *(unsigned __int16 *)(*v18 + 302);
      v25 = M_Photon_Voice_ILogger_TypeInfo;
      v26 = StringLiteral__PV__WebRTCAudioProcessor_Process__webrtc_audio_processor_pr;
      if ( *(_WORD *)(*v18 + 302) != 0 )
      {
        v27 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
        while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v30;
          v27 += 4;
          if ( v30 == 0 )
            goto LABEL_40;
        }
LABEL_41:
        v31 = v23 + 16LL * (*v27 + 2) + 312;
        goto LABEL_42;
      }
      goto LABEL_40;
    }
    goto LABEL_43;
  }
LABEL_44:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_45:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
  return Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process(v33, v34, v35, v36, v37, v38, v39, v40);
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void OnAudioOutFrameFloat(float[] data)
// RVA 0x56DEAC0-0x56DEFF0
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__OnAudioOutFrameFloat(
        __int64 result,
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
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x19
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x0
  long double v38; // q0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 *v41; // x21
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x22
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  int v50; // w1
  int v51; // w21
  __int64 v52; // x20
  __int64 v53; // x19
  __int64 v54; // x8
  __int64 v55; // x9
  int *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0

  v17 = result;
  if ( (unk_6E3FCFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_ObjectPool_short____int__New__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_short____Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_short____get_Count__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor_Reverse_stream_queue_overflow);
    unk_6E3FCFB = 1;
  }
  v18 = *(unsigned __int8 *)(v17 + 112);
  a15 = 0;
  a16 = 0;
  BYTE4(a14) = 0;
  if ( v18 != 0 || *(_BYTE *)(v17 + 144) == 0 || *(_QWORD *)(v17 + 104) == 0 )
    return result;
  v19 = *(_QWORD *)(v17 + 120);
  if ( v19 != 0 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 376LL))(
            v19,
            a2,
            *(_QWORD *)(*(_QWORD *)v19 + 384LL));
    if ( v19 != 0 )
    {
      v20 = *(_QWORD *)v19;
      v21 = v19;
      v22 = *(unsigned __int16 *)(*(_QWORD *)v19 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v19 + 302LL) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_System_Collections_Generic_IEnumerable_float____TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_13;
        }
        v24 = v20 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_13:
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v19,
                M_System_Collections_Generic_IEnumerable_float____TypeInfo,
                0);
      }
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v21, *(_QWORD *)(v24 + 8));
      a16 = v25;
      a12 = 0;
      a13 = &a16;
      if ( v25 != 0 )
      {
        v21 = v25;
        do
        {
          v26 = *(_QWORD *)v21;
          v27 = *(unsigned __int16 *)(*(_QWORD *)v21 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v21 + 302LL) != 0 )
          {
            v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
            while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v27;
              v28 += 4;
              if ( v27 == 0 )
                goto LABEL_21;
            }
            v29 = v26 + 16LL * *v28 + 312;
          }
          else
          {
LABEL_21:
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v21,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v21, *(_QWORD *)(v29 + 8));
          if ( (v30 & 1) == 0 )
            goto LABEL_58;
          v21 = a16;
          if ( a16 == 0 )
            goto LABEL_52;
          v31 = *(_QWORD *)a16;
          v32 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
          {
            v33 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
            while ( *((_QWORD *)v33 - 1) != M_System_Collections_Generic_IEnumerator_float____TypeInfo )
            {
              --v32;
              v33 += 4;
              if ( v32 == 0 )
                goto LABEL_29;
            }
            v34 = v31 + 16LL * *v33 + 312;
          }
          else
          {
LABEL_29:
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    a16,
                    M_System_Collections_Generic_IEnumerator_float____TypeInfo,
                    0);
          }
          v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))v34)(v21, *(_QWORD *)(v34 + 8));
          v36 = *(_QWORD *)(v17 + 72);
          if ( v36 == 0 )
            goto LABEL_53;
          v37 = ((__int64 (*)(void))Photon_Voice_ObjectPool_object__int___New)();
          v21 = v37;
          if ( v37 == 0 )
            goto LABEL_54;
          Photon_Voice_AudioUtil__Convert(v35, v37, *(_DWORD *)(v37 + 24), v38);
          v39 = *(_QWORD *)(v17 + 56);
          BYTE4(a14) = 0;
          a9 = 0;
          a10 = (char *)&a14 + 4;
          a15 = v39;
          a11 = &a15;
          ((void (*)(void))System_Threading_Monitor__Enter_0)();
          v40 = *(_QWORD *)(v17 + 56);
          if ( v40 == 0 )
          {
LABEL_50:
            v49 = ((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_56;
          }
          if ( *(int *)(v40 + 32) <= 48 )
          {
            ((void (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
            v47 = *(_QWORD *)(v17 + 64);
            if ( v47 == 0 )
              goto LABEL_50;
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(v47, 0);
          }
          else
          {
            v41 = *(__int64 **)(v17 + 136);
            if ( v41 == nullptr )
              goto LABEL_50;
            v42 = *v41;
            v43 = *(unsigned __int16 *)(*v41 + 302);
            v44 = StringLiteral__PV__WebRTCAudioProcessor_Reverse_stream_queue_overflow;
            if ( *(_WORD *)(*v41 + 302) != 0 )
            {
              v45 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
              while ( *((_QWORD *)v45 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v43;
                v45 += 4;
                if ( v43 == 0 )
                  goto LABEL_40;
              }
              v46 = v42 + 16LL * (*v45 + 1) + 312;
            }
            else
            {
LABEL_40:
              v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                      *(_QWORD *)(v17 + 136),
                      M_Photon_Voice_ILogger_TypeInfo,
                      1);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v46)(v41, 1, v44, *(_QWORD *)(v46 + 8));
            v48 = *(_QWORD *)(v17 + 72);
            if ( v48 == 0 )
              goto LABEL_50;
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v48 + 520LL))(
              v48,
              v21,
              *(_QWORD *)(*(_QWORD *)v48 + 528LL));
          }
          if ( BYTE4(a14) != 0 )
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
          v21 = a16;
        }
        while ( a16 != 0 );
      }
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_52:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_53:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_54:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v37);
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
    }
  }
  v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_56:
  v51 = v50;
  v52 = v49;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  if ( v51 != 1 )
    goto LABEL_68;
  a12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v52);
  ((void (*)(void))__cxa_end_catch)();
LABEL_58:
  v53 = *a13;
  if ( *a13 != 0 )
  {
    v54 = *(_QWORD *)v53;
    v55 = *(unsigned __int16 *)(*(_QWORD *)v53 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v53 + 302LL) != 0 )
    {
      v56 = (int *)(*(_QWORD *)(v54 + 176) + 8LL);
      while ( *((_QWORD *)v56 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v55;
        v56 += 4;
        if ( v55 == 0 )
          goto LABEL_63;
      }
      v57 = v54 + 16LL * *v56 + 312;
    }
    else
    {
LABEL_63:
      v57 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(*a13, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v57)(v53, *(_QWORD *)(v57 + 8));
  }
  result = a12;
  if ( a12 != 0 )
  {
    v52 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_68:
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&a12);
    v58 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v52);
    v59 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v58);
    return Photon_Voice_WebRTCAudioProcessor__ReverseStreamThread(v59);
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: private void ReverseStreamThread()
// RVA 0x56DEFF0-0x56DF5C8
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__ReverseStreamThread(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        int a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 *v20; // x22
  __int64 v21; // x19
  __int64 *v22; // x20
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x21
  _DWORD *v26; // x10
  __int64 v27; // x0
  int v28; // w9
  __int64 *v29; // x21
  __int64 *v30; // x19
  __int64 v31; // x8
  __int64 v32; // x1
  __int64 v33; // x9
  __int64 v34; // x20
  _DWORD *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x20
  int v45; // w21
  __int64 v46; // x0
  __int64 *v47; // x19
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x21
  __int64 v52; // x8
  __int64 v53; // x21
  __int64 v54; // x9
  _DWORD *v55; // x10
  __int64 v56; // x0
  __int64 v57; // x0
  int v58; // w1
  __int64 result; // x0
  __int64 v60; // x0
  __int64 v61; // x19
  int v62; // w20
  _QWORD **v63; // x19
  __int64 v64; // x0
  int v65; // w23
  _QWORD *v66; // x21
  __int64 v67; // x19
  __int64 v68; // x20
  __int64 v69; // x1
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 v72; // x0
  int v73; // w1
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x2
  __int64 v78; // x3
  __int64 v79; // x4
  __int64 v80; // x5
  __int64 v81; // x6
  __int64 v82; // x7

  a20 = a1;
  v21 = a1;
  if ( (unk_6E3FCFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_short____Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_short____get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__Starting_reverse_stream_thread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__OnAudioOutFrameFloat__webrtc_audi);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__Exiting_reverse_stream_thread);
    unk_6E3FCFC = 1;
  }
  v22 = *(__int64 **)(v21 + 136);
  a18 = 0;
  BYTE4(a17) = 0;
  a16 = 0;
  if ( v22 == nullptr )
    goto LABEL_50;
  v20 = &M_Photon_Voice_ILogger_TypeInfo;
  v23 = *v22;
  v24 = *(unsigned __int16 *)(*v22 + 302);
  v25 = StringLiteral__PV__WebRTCAudioProcessor__Starting_reverse_stream_thread;
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v24;
      v26 += 4;
      if ( v24 == 0 )
        goto LABEL_8;
    }
    v27 = v23 + 16LL * (*v26 + 1) + 312;
  }
  else
  {
LABEL_8:
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  a1 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v22, 3, v25, *(_QWORD *)(v27 + 8));
  v28 = *(unsigned __int8 *)(v21 + 112);
  *(_BYTE *)(v21 + 48) = 1;
  a13 = 0;
  a14 = &a20;
  if ( v28 != 0 )
    goto LABEL_11;
  do
  {
    v37 = *(_QWORD *)(v21 + 64);
    if ( v37 == 0 )
      goto LABEL_51;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 488LL))(v37, *(_QWORD *)(*(_QWORD *)v37 + 496LL));
    while ( 1 )
    {
      BYTE4(a17) = 0;
      a10 = 0;
      a11 = (char *)&a17 + 4;
      v38 = *(_QWORD *)(a20 + 56);
      a12 = &a18;
      a18 = v38;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      a1 = *(_QWORD *)(a20 + 56);
      if ( a1 == 0 )
      {
        v57 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_53;
      }
      if ( *(int *)(a1 + 32) < 1 )
      {
        v44 = 0;
      }
      else
      {
        a1 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
        v44 = a1;
      }
      if ( BYTE4(a17) != 0 )
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      v21 = a20;
      if ( v44 == 0 )
        break;
      v45 = Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process_reverse(
              *(_QWORD *)(a20 + 104),
              v44,
              *(unsigned int *)(v44 + 24),
              v39,
              v40,
              v41,
              v42,
              v43);
      v46 = *(_QWORD *)(a20 + 72);
      if ( v46 == 0 )
      {
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_47:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_48:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
LABEL_49:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v50);
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v60, 0);
        goto LABEL_50;
      }
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 520LL))(
        v46,
        v44,
        *(_QWORD *)(*(_QWORD *)v46 + 528LL));
      if ( *(_DWORD *)(a20 + 152) != v45 )
      {
        v47 = *(__int64 **)(a20 + 136);
        v48 = M_object___TypeInfo;
        *(_DWORD *)(a20 + 152) = v45;
        v49 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v48, 1);
        LODWORD(a10) = v45;
        v50 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        if ( v49 == 0 )
          goto LABEL_47;
        v51 = v50;
        if ( v50 != 0 )
        {
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)v49 + 64LL));
          if ( v50 == 0 )
            goto LABEL_49;
        }
        if ( *(_DWORD *)(v49 + 24) == 0 )
          goto LABEL_48;
        *(_QWORD *)(v49 + 32) = v51;
        v50 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, v51);
        if ( v47 == nullptr )
          goto LABEL_47;
        v52 = *v47;
        v53 = StringLiteral__PV__WebRTCAudioProcessor__OnAudioOutFrameFloat__webrtc_audi;
        v54 = *(unsigned __int16 *)(*v47 + 302);
        if ( *(_WORD *)(*v47 + 302) != 0 )
        {
          v55 = (_DWORD *)(*(_QWORD *)(v52 + 176) + 8LL);
          while ( *((_QWORD *)v55 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v54;
            v55 += 4;
            if ( v54 == 0 )
              goto LABEL_37;
          }
          v56 = v52 + 16LL * (*v55 + 2) + 312;
        }
        else
        {
LABEL_37:
          v56 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v47,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v56)(
          v47,
          1,
          v53,
          v49,
          *(_QWORD *)(v56 + 8));
      }
    }
  }
  while ( *(_BYTE *)(a20 + 112) == 0 );
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_11:
      v29 = a14;
      v30 = *(__int64 **)(*a14 + 136);
      if ( v30 != nullptr )
      {
        v31 = *v30;
        v32 = *v20;
        v33 = *(unsigned __int16 *)(*v30 + 302);
        v34 = StringLiteral__PV__WebRTCAudioProcessor__Exiting_reverse_stream_thread;
        if ( *(_WORD *)(*v30 + 302) != 0 )
        {
          v35 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != v32 )
          {
            --v33;
            v35 += 4;
            if ( v33 == 0 )
              goto LABEL_16;
          }
          v36 = v31 + 16LL * (*v35 + 1) + 312;
        }
        else
        {
LABEL_16:
          v36 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBCD4C)(*(_QWORD *)(*a14 + 136), v32, 1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v36)(v30, 3, v34, *(_QWORD *)(v36 + 8));
        result = a13;
        *(_BYTE *)(*v29 + 48) = 0;
        if ( result == 0 )
          return result;
      }
      else
      {
LABEL_50:
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_51:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
      }
      v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(result);
LABEL_53:
      v61 = v57;
      v62 = v58;
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      if ( v62 != 1 )
        break;
      v63 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
      v64 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v64, **v63) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v63;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v65 = a16;
      v66 = *v63;
      *(&a15 + a16) = (__int64)*v63;
      a16 = v65 + 1;
      ((void (*)(void))__cxa_end_catch)();
      v67 = *(_QWORD *)(a20 + 136);
      v68 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__PV__WebRTCAudioProcessor__ReverseStreamThread_Exceptions__);
      if ( v66 != nullptr )
        v69 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v66 + 360LL))(v66, *(_QWORD *)(*v66 + 368LL));
      else
        v69 = 0;
      v70 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v68, v69, 0);
      if ( v67 == 0 )
      {
        v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
        v62 = v73;
        break;
      }
      v71 = v70;
      v72 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
      a1 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))unk_299E980)(1, v72, v67, 1, v71);
      a16 = v65;
    }
    if ( v62 != 1 )
      break;
    a13 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
    a1 = ((__int64 (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2CF3E38)(&a13);
  v74 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v61);
  v75 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v74);
  return Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process_reverse(v75, v76, v77, v78, v79, v80, v81, v82);
}


// ===== Photon.Voice.WebRTCAudioProcessor :: public void Dispose()
// RVA 0x56DF6F8-0x56DF954
__int64 __fastcall Photon_Voice_WebRTCAudioProcessor__Dispose(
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
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x21
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 *v31; // x19
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x20
  _DWORD *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x19
  _BYTE *i; // x8
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  if ( (unk_6E3FCFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__destroyed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__WebRTCAudioProcessor__destroying___);
    unk_6E3FCFE = 1;
  }
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = a1;
  a11 = &a14;
  result = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(a1, (char *)&a12 + 4, 0);
  if ( *(_BYTE *)(a1 + 112) == 0 )
  {
    v16 = *(__int64 **)(a1 + 136);
    *(_BYTE *)(a1 + 112) = 1;
    if ( v16 == nullptr )
      goto LABEL_28;
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    v19 = StringLiteral__PV__WebRTCAudioProcessor__destroying___;
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v18;
        v20 += 4;
        if ( v18 == 0 )
          goto LABEL_9;
      }
      v21 = v17 + 16LL * (*v20 + 1) + 312;
    }
    else
    {
LABEL_9:
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v16, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v21)(v16, 3, v19, *(_QWORD *)(v21 + 8));
    v22 = *(_QWORD *)(a1 + 64);
    if ( v22 == 0 )
      goto LABEL_29;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(v22, 0);
    if ( *(_QWORD *)(a1 + 104) != 0 )
    {
      while ( *(_BYTE *)(a1 + 48) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Sleep)(1, 0);
      v30 = Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_destroy(
              *(_QWORD *)(a1 + 104),
              v23,
              v24,
              v25,
              v26,
              v27,
              v28,
              v29);
      v31 = *(__int64 **)(a1 + 136);
      if ( v31 == nullptr )
        goto LABEL_30;
      v32 = *v31;
      v33 = *(unsigned __int16 *)(*v31 + 302);
      v34 = StringLiteral__PV__WebRTCAudioProcessor__destroyed;
      if ( *(_WORD *)(*v31 + 302) != 0 )
      {
        v35 = (_DWORD *)(*(_QWORD *)(v32 + 176) + 8LL);
        while ( *((_QWORD *)v35 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v33;
          v35 += 4;
          if ( v33 == 0 )
            goto LABEL_20;
        }
        v36 = v32 + 16LL * (*v35 + 1) + 312;
      }
      else
      {
LABEL_20:
        v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v31, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v36)(v31, 3, v34, *(_QWORD *)(v36 + 8));
    }
  }
  v37 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v37 == 0 )
      break;
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
LABEL_28:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_29:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_30:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    v40 = v39;
    if ( v41 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
      v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
      return Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_destroy(v43, v44, v45, v46, v47, v48, v49, v50);
    }
    v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    a9 = v37;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Photon.Voice.WebRTCAudioProcessor :: private static void .cctor()
// RVA 0x56DF9D0-0x56DFA70
void Photon_Voice_WebRTCAudioProcessor___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FCFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__1B643E546EE1E74A344BEFB0B9CA962B3ECDCF3EDC7072BBDA19525A9109FC94);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioProcessor_TypeInfo);
    unk_6E3FCFF = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 4);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__1B643E546EE1E74A344BEFB0B9CA962B3ECDCF3EDC7072BBDA19525A9109FC94,
    0);
  **(_QWORD **)(M_Photon_Voice_WebRTCAudioProcessor_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


