// ===== RawCodec.Encoder<T> :: public I GetPlatformAPI<I>()   [RawCodec.Encoder<short>.GetPlatformAPI<object>]
// RVA 0x3262BB8-0x3262BC0
__int64 Photon_Voice_RawCodec_Encoder_short___GetPlatformAPI_object_()
{
  return 0;
}


// ===== RawCodec.Decoder<T> :: public string get_Error()   [RawCodec.Decoder<short>.get_Error]
// RVA 0x46ED4E8-0x46ED4F0
__int64 __fastcall Photon_Voice_RawCodec_Decoder_short___get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== RawCodec.Decoder<T> :: private void set_Error(string value)   [RawCodec.Decoder<short>.set_Error]
// RVA 0x46ED4F0-0x46ED4F8
void __fastcall Photon_Voice_RawCodec_Decoder_short___set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RawCodec.Decoder<T> :: public void .ctor(Action<FrameOut<T>> output)   [RawCodec.Decoder<short>..ctor]
// RVA 0x46ED4F8-0x46ED5BC
void __fastcall Photon_Voice_RawCodec_Decoder_short____ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0

  if ( (unk_6E37E99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E37E99 = 1;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 8LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v6, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 32) = System_Runtime_InteropServices_Marshal__SizeOf_short_(
                           0,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 32LL));
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RawCodec.Decoder<T> :: public void Open(VoiceInfo info)   [RawCodec.Decoder<short>.Open]
// RVA 0x46ED5BC-0x46ED5C0
void Photon_Voice_RawCodec_Decoder_short___Open()
{
  ;
}


// ===== RawCodec.Decoder<T> :: public void Input(ref FrameBuffer byteBuf)   [RawCodec.Decoder<short>.Input]
// RVA 0x46ED5C0-0x46ED794
__int64 __fastcall Photon_Voice_RawCodec_Decoder_short___Input(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  int v7; // w8
  __int64 v8; // x9
  int v9; // w23
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x23
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x22
  __int64 v17; // x1
  __int64 v18; // x0

  if ( (unk_6E37E9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E37E9A = 1;
  }
  result = M_Photon_Voice_FrameBuffer_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( *(_QWORD *)a2 != 0 )
  {
    result = M_Photon_Voice_FrameBuffer_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v7 = *(_DWORD *)(a2 + 12);
    if ( v7 != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = *(_DWORD *)(a2 + 12);
      }
      v8 = *(_QWORD *)(a1 + 24);
      if ( v8 != 0 )
      {
        v9 = v7 / *(_DWORD *)(a1 + 32);
        if ( v9 > *(_DWORD *)(v8 + 24) )
        {
          v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 8LL);
          if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
            v10 = ((__int64 (*)(void))unk_2DBCA18)();
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v10, (unsigned int)v9);
          *(_QWORD *)(a1 + 24) = v11;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v11);
        }
        if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
          *(_QWORD *)a2,
          *(unsigned int *)(a2 + 8),
          *(_QWORD *)(a1 + 24),
          0,
          *(unsigned int *)(a2 + 12),
          0);
        v12 = *(_QWORD *)(a1 + 40);
        v13 = *(_QWORD *)(a1 + 24);
        v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 48LL);
        if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
          v14 = ((__int64 (*)(void))unk_2DBCA18)();
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v14);
        v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 16LL);
        if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
          v16 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                        + 16LL));
        if ( v13 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v13, v16);
          if ( v17 == 0 )
            return ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v13, v16);
        }
        else
        {
          v17 = 0;
        }
        Photon_Voice_FrameOut_short____ctor(v15, v17, 0);
        if ( v12 != 0 )
          return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v12 + 24))(
                   *(_QWORD *)(v12 + 64),
                   v15,
                   *(_QWORD *)(v12 + 40));
      }
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_RawCodec_Decoder_short___Dispose(v18);
    }
  }
  return result;
}


// ===== RawCodec.Decoder<T> :: public void Dispose()   [RawCodec.Decoder<short>.Dispose]
// RVA 0x46ED794-0x46ED798
void Photon_Voice_RawCodec_Decoder_short___Dispose()
{
  ;
}


// ===== RawCodec.Encoder<T> :: public string get_Error()   [RawCodec.Encoder<short>.get_Error]
// RVA 0x4A0E2B8-0x4A0E2C0
__int64 __fastcall Photon_Voice_RawCodec_Encoder_short___get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== RawCodec.Encoder<T> :: private void set_Error(string value)   [RawCodec.Encoder<short>.set_Error]
// RVA 0x4A0E2C0-0x4A0E2C8
void __fastcall Photon_Voice_RawCodec_Encoder_short___set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RawCodec.Encoder<T> :: public void set_Output(Action<ArraySegment<byte>, FrameFlags> value)   [RawCodec.Encoder<short>.set_Output]
// RVA 0x4A0E2C8-0x4A0E2D0
void __fastcall Photon_Voice_RawCodec_Encoder_short___set_Output(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RawCodec.Encoder<T> :: public Action<ArraySegment<byte>, FrameFlags> get_Output()   [RawCodec.Encoder<short>.get_Output]
// RVA 0x4A0E2D0-0x4A0E2D8
__int64 __fastcall Photon_Voice_RawCodec_Encoder_short___get_Output(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RawCodec.Encoder<T> :: public ArraySegment<byte> DequeueOutput(out FrameFlags flags)   [RawCodec.Encoder<short>.DequeueOutput]
// RVA 0x4A0E2D8-0x4A0E338
__int64 __fastcall Photon_Voice_RawCodec_Encoder_short___DequeueOutput(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x0

  *a2 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 8LL);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 8LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  return **(_QWORD **)(v5 + 184);
}


// ===== RawCodec.Encoder<T> :: public void EndOfStream()   [RawCodec.Encoder<short>.EndOfStream]
// RVA 0x4A0E338-0x4A0E33C
void Photon_Voice_RawCodec_Encoder_short___EndOfStream()
{
  ;
}


// ===== RawCodec.Encoder<T> :: public void Dispose()   [RawCodec.Encoder<short>.Dispose]
// RVA 0x4A0E33C-0x4A0E340
void Photon_Voice_RawCodec_Encoder_short___Dispose()
{
  ;
}


// ===== RawCodec.Encoder<T> :: public void Input(T[] buf)   [RawCodec.Encoder<short>.Input]
// RVA 0x4A0E340-0x4A0E494
_QWORD *__fastcall Photon_Voice_RawCodec_Encoder_short___Input(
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
  _QWORD *result; // x0
  __int64 v13; // x8
  __int64 v14; // x2
  __int64 *v15; // x22
  unsigned int v16; // w21
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (unk_6E38738 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RawCodec_Encoder__Output_action_is_not_set);
    unk_6E38738 = 1;
  }
  result = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) == 0 )
  {
    if ( *(_QWORD *)(a1 + 24) == 0 )
    {
      *result = StringLiteral_RawCodec_Encoder__Output_action_is_not_set;
      JUMPOUT(0x2D838E4);
    }
    if ( a2 != 0 )
    {
      v13 = *(_QWORD *)(a2 + 24);
      if ( v13 != 0 )
      {
        v15 = (__int64 *)(a1 + 40);
        v14 = *(_QWORD *)(a1 + 40);
        if ( v14 == 0 )
          goto LABEL_14;
        v16 = *(_DWORD *)(a1 + 32) * v13;
        if ( (signed int)v16 > *(_DWORD *)(v14 + 24) )
        {
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v16);
          *v15 = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v17);
          v14 = *v15;
        }
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
          a2,
          0,
          v14,
          0,
          v16,
          0);
        v18 = *(_QWORD *)(a1 + 40);
        v19 = *(_QWORD *)(a1 + 24);
        a9 = 0;
        a10 = 0;
        result = (_QWORD *)((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
                             &a9,
                             v18,
                             0,
                             v16,
                             M_Method_System_ArraySegment_byte___ctor___0);
        if ( v19 != 0 )
        {
          return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(v19 + 24))(
                             *(_QWORD *)(v19 + 64),
                             a9,
                             a10,
                             0,
                             *(_QWORD *)(v19 + 40));
        }
        else
        {
LABEL_14:
          v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(result);
          return (_QWORD *)Photon_Voice_RawCodec_Encoder_short____ctor(v20, v21);
        }
      }
    }
  }
  return result;
}


// ===== RawCodec.Encoder<T> :: public void .ctor()   [RawCodec.Encoder<short>..ctor]
// RVA 0x4A0E494-0x4A0E544
void __fastcall Photon_Voice_RawCodec_Encoder_short____ctor(__int64 a1, __int64 a2)
{
  int v4; // w0
  __int64 v5; // x8

  if ( (unk_6E38739 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E38739 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = System_Runtime_InteropServices_Marshal__SizeOf_short_(
         0,
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 56LL));
  v5 = M_byte___TypeInfo;
  *(_DWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v5, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x5238978);
}


// ===== RawCodec.Encoder<T> :: private static void .cctor()   [RawCodec.Encoder<short>..cctor]
// RVA 0x4A0E544-0x4A0E638
__int64 __fastcall Photon_Voice_RawCodec_Encoder_short____cctor(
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

  if ( (unk_6E3873A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3873A = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, 0);
  a9 = 0u;
  System_ArraySegment_byte____ctor(&a9, v10, M_Method_System_ArraySegment_byte___ctor__);
  v11 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = ((__int64 (*)(void))unk_2DBCA18)();
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 192) + 8LL);
  if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
    v12 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_OWORD *)*(_QWORD *)(v12 + 184) = a9;
  v13 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 192) + 8LL);
  if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
    v14 = ((__int64 (*)(void))unk_2DBCA18)();
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(*(_QWORD *)(v14 + 184), 0);
}


