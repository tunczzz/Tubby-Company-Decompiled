// ===== Photon.Voice.ByteStreamDecoder :: public string get_Error()
// RVA 0x56C8AB0-0x56C8AF0
__int64 Photon_Voice_ByteStreamDecoder__get_Error()
{
  if ( (unk_6E3FC5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC5F = 1;
  }
  return StringLiteral_;
}


// ===== Photon.Voice.ByteStreamDecoder :: public void .ctor(ByteStreamDecoder.OutputDelegate output, Action onMissingFrame)
// RVA 0x56C8AF0-0x56C8B34
void __fastcall Photon_Voice_ByteStreamDecoder___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.ByteStreamDecoder :: public void Input(ref FrameBuffer buf)
// RVA 0x56C8B34-0x56C8BE4
__int64 __fastcall Photon_Voice_ByteStreamDecoder__Input(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x8

  if ( (unk_6E3FC60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC60 = 1;
  }
  result = M_Photon_Voice_FrameBuffer_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( *a2 != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(v5 + 24))(
               *(_QWORD *)(v5 + 64),
               a2,
               *(_QWORD *)(v5 + 40));
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
  }
  return result;
}


// ===== Photon.Voice.ByteStreamDecoder :: public void Open(VoiceInfo info)
// RVA 0x56C8BE4-0x56C8BE8
void Photon_Voice_ByteStreamDecoder__Open()
{
  ;
}


// ===== Photon.Voice.ByteStreamDecoder :: public void Dispose()
// RVA 0x56C8BE8-0x56C8BEC
void Photon_Voice_ByteStreamDecoder__Dispose()
{
  ;
}


// ===== ByteStreamDecoder.OutputDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x56C8BEC-0x56C8C9C
__int64 __fastcall Photon_Voice_ByteStreamDecoder_OutputDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      v9 = &unk_2CF2F7C;
LABEL_8:
      a1[3] = v9;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    v9 = &unk_2CF2F6C;
    goto LABEL_8;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = a1[4];
    a1[3] = a1[2];
    a1[8] = v10;
LABEL_9:
    a1[7] = &unk_2CF2F24;
    return result;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return Photon_Voice_ByteStreamDecoder_OutputDelegate__Invoke(v12);
}


// ===== ByteStreamDecoder.OutputDelegate :: public virtual void Invoke(ref FrameBuffer buf)
// RVA 0x56C8C9C-0x56C8CB0
__int64 __fastcall Photon_Voice_ByteStreamDecoder_OutputDelegate__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== ByteStreamDecoder.OutputDelegate :: public virtual IAsyncResult BeginInvoke(ref FrameBuffer buf, AsyncCallback callback, object object)
// RVA 0x56C8CB0-0x56C8D3C
__int64 __fastcall Photon_Voice_ByteStreamDecoder_OutputDelegate__BeginInvoke(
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
  if ( (unk_6E3FC61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    unk_6E3FC61 = 1;
  }
  a9 = 0;
  a10 = 0;
  a9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(M_Photon_Voice_FrameBuffer_TypeInfo, a2);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a9, a3, a4);
}


// ===== ByteStreamDecoder.OutputDelegate :: public virtual void EndInvoke(ref FrameBuffer buf, IAsyncResult result)
// RVA 0x56C8D3C-0x56C8D54
__int64 __fastcall Photon_Voice_ByteStreamDecoder_OutputDelegate__EndInvoke(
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
  *(&a9 - 1) = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F8)(a3, &a10);
}


