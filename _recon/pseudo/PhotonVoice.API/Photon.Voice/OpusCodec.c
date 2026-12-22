// ===== Photon.Voice.OpusCodec :: public static string get_Version()
// RVA 0x56CA2E4-0x56CA2E8
// attributes: thunk
__int64 Photon_Voice_OpusCodec__get_Version()
{
  return POpusCodec_OpusLib__get_Version();
}


// ===== Photon.Voice.OpusCodec :: public void .ctor()
// RVA 0x56CA2E8-0x56CA2F0
void Photon_Voice_OpusCodec___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== OpusCodec.EncoderFloat :: internal void .ctor(VoiceInfo i, ILogger logger)
// RVA 0x56CA2F0-0x56CA3A0
__int64 __fastcall Photon_Voice_OpusCodec_EncoderFloat___ctor(
        __int64 a1,
        __int128 *a2,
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
        __int128 a14)
{
  __int128 v18; // [xsp+0h] [xbp+0h]
  __int128 v19; // [xsp+10h] [xbp+10h]
  __int128 v20; // [xsp+20h] [xbp+20h]

  if ( (unk_6E3FC7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_OpusCodec_Encoder_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_OpusCodec_Encoder_float__TypeInfo);
    unk_6E3FC7F = 1;
  }
  v18 = *a2;
  v19 = a2[1];
  v20 = a2[2];
  if ( *(_DWORD *)(M_Photon_Voice_OpusCodec_Encoder_float__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a12 = v18;
  a13 = v19;
  a14 = v20;
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))Photon_Voice_OpusCodec_Encoder_float____ctor)(
           a1,
           &a12,
           a3,
           M_Method_Photon_Voice_OpusCodec_Encoder_float___ctor__);
}


// ===== OpusCodec.EncoderFloat :: protected override void encodeTyped(float[] buf)
// RVA 0x56CA3A0-0x56CA3B4
__int64 __fastcall Photon_Voice_OpusCodec_EncoderFloat__encodeTyped(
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
  __int64 v10; // x30
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 != 0 )
    return POpusCodec_OpusEncoder__Encode(v11, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  *(&a9 - 2) = v10;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_OpusCodec_EncoderShort___ctor(v13);
}


// ===== OpusCodec.EncoderShort :: internal void .ctor(VoiceInfo i, ILogger logger)
// RVA 0x56CA3B4-0x56CA464
__int64 __fastcall Photon_Voice_OpusCodec_EncoderShort___ctor(
        __int64 a1,
        __int128 *a2,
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
        __int128 a14)
{
  __int128 v18; // [xsp+0h] [xbp+0h]
  __int128 v19; // [xsp+10h] [xbp+10h]
  __int128 v20; // [xsp+20h] [xbp+20h]

  if ( (unk_6E3FC80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_OpusCodec_Encoder_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_OpusCodec_Encoder_short__TypeInfo);
    unk_6E3FC80 = 1;
  }
  v18 = *a2;
  v19 = a2[1];
  v20 = a2[2];
  if ( *(_DWORD *)(M_Photon_Voice_OpusCodec_Encoder_short__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a12 = v18;
  a13 = v19;
  a14 = v20;
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))Photon_Voice_OpusCodec_Encoder_short____ctor)(
           a1,
           &a12,
           a3,
           M_Method_Photon_Voice_OpusCodec_Encoder_short___ctor__);
}


// ===== OpusCodec.EncoderShort :: protected override void encodeTyped(short[] buf)
// RVA 0x56CA464-0x56CA478
__int64 __fastcall Photon_Voice_OpusCodec_EncoderShort__encodeTyped(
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
  __int64 v10; // x30
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 != 0 )
    return POpusCodec_OpusEncoder__Encode_0(v11, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  *(&a9 - 2) = v10;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_OpusCodec_Util__bestEncoderSampleRate(v13);
}


// ===== OpusCodec.Util :: internal static int bestEncoderSampleRate(int f)
// RVA 0x56CA478-0x56CA7D8
__int64 __fastcall Photon_Voice_OpusCodec_Util__bestEncoderSampleRate(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x19
  __int64 v18; // x19
  __int64 v19; // x0
  int v20; // w26
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  int v30; // w8
  int v31; // w27
  __int64 *v32; // x8
  __int64 *v33; // x23
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x1
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v41; // x0
  __int64 v42; // x20
  int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x0

  v15 = 115601408;
  v16 = a1;
  if ( (unk_6E3FC81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_SamplingRate_var);
    unk_6E3FC81 = 1;
  }
  v17 = M_POpusCodec_Enums_SamplingRate_var;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Enum__GetValues)(v18, 0);
  if ( v19 == 0 )
    goto LABEL_49;
  v14 = &M_System_IDisposable_TypeInfo;
  a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__GetEnumerator)(v19, 0);
  v20 = 0x7FFFFFFF;
  a10 = 0;
  a11 = &a14;
  LODWORD(v18) = 48000;
  a12 = &a13;
  while ( 1 )
  {
    do
    {
      v15 = a14;
      if ( a14 == 0 )
      {
        v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_47:
        ((void (*)(void))unk_2D83BE0)();
LABEL_48:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v15);
LABEL_49:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
        goto LABEL_50;
      }
      v21 = *(_QWORD *)a14;
      v22 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_14;
        }
        v24 = v21 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_14:
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v15, *(_QWORD *)(v24 + 8));
      if ( (v25 & 1) == 0 )
      {
        v16 = 0;
        v32 = &a14;
        v33 = &a13;
        goto LABEL_35;
      }
      v15 = a14;
      if ( a14 == 0 )
        goto LABEL_46;
      v26 = *(_QWORD *)a14;
      v27 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_22;
        }
        v29 = v26 + 16LL * (*v28 + 1) + 312;
      }
      else
      {
LABEL_22:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v15, *(_QWORD *)(v29 + 8));
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v15 == 0 )
        goto LABEL_47;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
        goto LABEL_48;
      v30 = *(_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(v15) - v16;
      if ( v30 >= 0 )
        v31 = v30;
      else
        v31 = -v30;
    }
    while ( v31 >= v20 );
    if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
      break;
    LODWORD(v18) = *(_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(v15);
    v20 = v31;
  }
  while ( 1 )
  {
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v15);
    v42 = v41;
    if ( v43 != 1 )
      break;
    v16 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
    a10 = v16;
    ((void (*)(void))__cxa_end_catch)();
    v32 = a11;
    v33 = a12;
LABEL_35:
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v32, *v14);
    *v33 = v34;
    if ( v34 != 0 )
    {
      v35 = *(_QWORD *)v34;
      v36 = *v14;
      v15 = v34;
      v37 = *(unsigned __int16 *)(*(_QWORD *)v34 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v34 + 302LL) != 0 )
      {
        v38 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != v36 )
        {
          --v37;
          v38 += 4;
          if ( v37 == 0 )
            goto LABEL_40;
        }
        v39 = v35 + 16LL * *v38 + 312;
      }
      else
      {
LABEL_40:
        v39 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v34, v36, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v39)(v15, *(_QWORD *)(v39 + 8));
    }
    if ( v16 == 0 )
      return (unsigned int)v18;
LABEL_50:
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v16);
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return Photon_Voice_OpusCodec_Util___ctor(v45);
}


// ===== OpusCodec.Util :: public void .ctor()
// RVA 0x56CA7D8-0x56CA7E0
void Photon_Voice_OpusCodec_Util___ctor()
{
  JUMPOUT(0x5238978);
}


