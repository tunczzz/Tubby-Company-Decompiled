// ===== POpusCodec.OpusDecoderAsync<T> :: public static void DataCallbackStatic(IntPtr handle, IntPtr p, int count, bool endOfStream)   [OpusDecoderAsync<__Il2CppFullySharedGenericType>.DataCallbackStatic]
// RVA 0x3F0BE5C-0x3F0C000
__int64 __fastcall POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___DataCallbackStatic(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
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
  __int64 v15; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x24
  __int64 v24; // x8
  __int16 v25; // w9
  __int64 v26; // x0
  __int64 v27; // x25
  __int64 v28; // x1
  __int64 result; // x0
  __int64 v30; // x23
  __int64 v31; // x8
  __int16 v32; // w9
  __int64 v33; // x0
  __int64 (__fastcall *v34)(__int64, __int64, _QWORD, _QWORD, _QWORD); // x22
  __int64 v35; // x0

  v15 = *(_QWORD *)(a5 + 32);
  a10 = 0;
  if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
    v15 = ((__int64 (*)(void))unk_2DBCA18)();
  v20 = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 16LL);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v20 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = *(_QWORD *)(a5 + 32);
  if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
    v21 = ((__int64 (*)(void))unk_2DBCA18)();
  v22 = *(_QWORD *)(*(_QWORD *)(v21 + 192) + 16LL);
  if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
    v22 = ((__int64 (*)(void))unk_2DBCA18)();
  v23 = **(_QWORD **)(v22 + 184);
  if ( v23 == 0 )
    goto LABEL_26;
  v24 = *(_QWORD *)(a5 + 32);
  v25 = *(_WORD *)(v24 + 309);
  if ( (v25 & 1) != 0 )
  {
    v26 = *(_QWORD *)(a5 + 32);
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a5 + 32));
    v24 = *(_QWORD *)(a5 + 32);
    v25 = *(_WORD *)(v24 + 309);
  }
  v27 = **(_QWORD **)(*(_QWORD *)(v26 + 192) + 32LL);
  if ( (v25 & 1) == 0 )
    v24 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v24);
  v28 = *(_QWORD *)(*(_QWORD *)(v24 + 192) + 32LL);
  a14 = a1;
  a11 = &a14;
  a12 = &a10;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 **, char *))(v28 + 16))(
             v27,
             v28,
             v23,
             &a11,
             (char *)&a13 + 4);
  if ( BYTE4(a13) != 0 )
  {
    v30 = a10;
    if ( a10 != 0 )
    {
      v31 = *(_QWORD *)(a5 + 32);
      v32 = *(_WORD *)(v31 + 309);
      if ( (v32 & 1) != 0 )
      {
        v33 = *(_QWORD *)(a5 + 32);
      }
      else
      {
        v33 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a5 + 32));
        v31 = *(_QWORD *)(a5 + 32);
        v32 = *(_WORD *)(v31 + 309);
      }
      v34 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v33 + 192) + 48LL);
      if ( (v32 & 1) == 0 )
        v31 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v31);
      return v34(v30, a2, a3, a4 & 1, *(_QWORD *)(*(_QWORD *)(v31 + 192) + 48LL));
    }
LABEL_26:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    return POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____ctor(v35);
  }
  return result;
}


// ===== POpusCodec.OpusDecoderAsync<T> :: public void .ctor(Action<FrameOut<T>> output, SamplingRate outputSamplingRateHz, Channels numChannels, int frameDurationSamples)   [OpusDecoderAsync<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x3F0C000-0x3F0C124
__int64 __fastcall POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x2
  __int64 *v22; // x1
  __int64 v23; // x0
  __int64 (__fastcall *v24)(__int64, __int64 *, __int64, __int64 **, __int64); // x9
  __int64 v26; // x0

  v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 24LL);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 24LL));
  if ( *(_DWORD *)(v18 + 228) == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v18);
  (**(void (__fastcall ***)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 64LL))(
    a1,
    a2,
    a3,
    a4,
    a5);
  v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
    v19 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v19 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (*)(void))unk_2DBCA18)();
  v21 = **(_QWORD **)(v20 + 184);
  if ( v21 != 0 )
  {
    v22 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 80LL);
    a12 = *(_QWORD *)(a1 + 40);
    v23 = *v22;
    v24 = (__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64 **, __int64))v22[2];
    a9 = &a12;
    a10 = a1;
    return v24(v23, v22, v21, &a9, a1);
  }
  else
  {
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___dataCallback(v26);
  }
}


// ===== POpusCodec.OpusDecoderAsync<T> :: protected void dataCallback(IntPtr p, int count, bool endOfStream)   [OpusDecoderAsync<__Il2CppFullySharedGenericType>.dataCallback]
// RVA 0x3F0C124-0x3F0C2FC
__int64 __fastcall POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___dataCallback(
        __int64 result,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // x20
  __int64 *v10; // x24
  __int64 v11; // x25
  __int64 v12; // x0
  __int64 v13; // x25
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x1
  __int64 v18; // x1
  __int64 (__fastcall *v19)(__int64, __int64, _QWORD, _QWORD); // [xsp+8h] [xbp+8h]

  v9 = result;
  if ( (unk_6E36284 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E36284 = 1;
  }
  if ( *(_QWORD *)(v9 + 16) != 0 )
  {
    if ( *(_BYTE *)(v9 + 24) != 0 )
    {
      v10 = (__int64 *)(v9 + 72);
      v11 = *(_QWORD *)(v9 + 72);
      if ( v11 == 0 || *(_DWORD *)(v11 + 24) < (signed int)a3 )
      {
        v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, a3);
        *v10 = v12;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 72, v12);
        v11 = *v10;
      }
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy_3)(
        a2,
        v11,
        0,
        a3,
        0);
    }
    else
    {
      v10 = (__int64 *)(v9 + 80);
      v13 = *(_QWORD *)(v9 + 80);
      if ( v13 == 0 || *(_DWORD *)(v13 + 24) < (signed int)a3 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_short___TypeInfo, a3);
        *v10 = v14;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 80, v14);
        v13 = *v10;
      }
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy_2)(
        a2,
        v13,
        0,
        a3,
        0);
    }
    v15 = *v10;
    v16 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL);
    v17 = *(_QWORD *)(v16 + 88);
    v19 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD, _QWORD))(v16 + 96);
    if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
      v17 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v17);
    v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v15, v17);
    return v19(v9, v18, a4 & 1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 96LL));
  }
  return result;
}


// ===== POpusCodec.OpusDecoderAsync<T> :: public override void Dispose()   [OpusDecoderAsync<__Il2CppFullySharedGenericType>.Dispose]
// RVA 0x3F0C2FC-0x3F0C3C4
__int64 __fastcall POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType___Dispose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 *v17; // x1
  __int64 v18; // x0
  void (__fastcall *v19)(__int64, __int64 *, __int64, __int64 **, char *); // x9
  __int64 v21; // x0

  if ( *(_QWORD *)(a1 + 40) == 0 )
    return (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 112LL))(a1);
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
    v14 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v14 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
    v15 = ((__int64 (*)(void))unk_2DBCA18)();
  v16 = **(_QWORD **)(v15 + 184);
  if ( v16 != 0 )
  {
    v17 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 104LL);
    v18 = *v17;
    v19 = (void (__fastcall *)(__int64, __int64 *, __int64, __int64 **, char *))v17[2];
    a12 = *(_QWORD *)(a1 + 40);
    a9 = &a12;
    v19(v18, v17, v16, &a9, (char *)&a10 + 7);
    return (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 112LL))(a1);
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____cctor(v21);
}


// ===== POpusCodec.OpusDecoderAsync<T> :: private static void .cctor()   [OpusDecoderAsync<__Il2CppFullySharedGenericType>..cctor]
// RVA 0x3F0C3C4-0x3F0C4D0
void __fastcall POpusCodec_OpusDecoderAsync___Il2CppFullySharedGenericType____cctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int16 v7; // w9
  __int64 v8; // x0
  void (__fastcall *v9)(__int64, _QWORD); // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 192) + 8LL);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = v4;
  v7 = *(_WORD *)(v5 + 309);
  if ( (v7 & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
    v5 = *(_QWORD *)(a1 + 32);
    v7 = *(_WORD *)(v5 + 309);
  }
  v9 = **(void (__fastcall ***)(__int64, _QWORD))(*(_QWORD *)(v8 + 192) + 120LL);
  if ( (v7 & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v5);
  v9(v6, *(_QWORD *)(*(_QWORD *)(v5 + 192) + 120LL));
  v10 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (*)(void))unk_2DBCA18)();
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 192) + 16LL);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = ((__int64 (*)(void))unk_2DBCA18)();
  v12 = *(__int64 **)(v11 + 184);
  v13 = *(_QWORD *)(a1 + 32);
  *v12 = v6;
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 192) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D838E4);
}


