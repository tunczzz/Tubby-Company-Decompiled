// ===== Photon.Voice.ByteStreamEncoder :: public string get_Error()
// RVA 0x56C8870-0x56C88B0
__int64 Photon_Voice_ByteStreamEncoder__get_Error()
{
  if ( (unk_6E3FC5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FC5B = 1;
  }
  return StringLiteral_;
}


// ===== Photon.Voice.ByteStreamEncoder :: private Action<ArraySegment<byte>, FrameFlags> get_Output()
// RVA 0x56C88B0-0x56C88B8
__int64 __fastcall Photon_Voice_ByteStreamEncoder__get_Output(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Voice.ByteStreamEncoder :: public void set_Output(Action<ArraySegment<byte>, FrameFlags> value)
// RVA 0x56C88B8-0x56C88C0
void __fastcall Photon_Voice_ByteStreamEncoder__set_Output(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.ByteStreamEncoder :: public void Input(byte[] buf)
// RVA 0x56C88C0-0x56C894C
__int64 __fastcall Photon_Voice_ByteStreamEncoder__Input(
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
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3FC5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    unk_6E3FC5C = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  a9 = 0;
  a10 = 0;
  v13 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_ArraySegment_byte____ctor)(
          &a9,
          a2,
          M_Method_System_ArraySegment_byte___ctor__);
  if ( v12 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(v12 + 24))(
             *(_QWORD *)(v12 + 64),
             a9,
             a10,
             0,
             *(_QWORD *)(v12 + 40));
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Voice_ByteStreamEncoder__DequeueOutput(v15);
}


// ===== Photon.Voice.ByteStreamEncoder :: public ArraySegment<byte> DequeueOutput(out FrameFlags flags)
// RVA 0x56C894C-0x56C89AC
__int64 __fastcall Photon_Voice_ByteStreamEncoder__DequeueOutput(__int64 a1, _BYTE *a2)
{
  __int64 v3; // x0

  if ( (unk_6E3FC5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ByteStreamEncoder_TypeInfo);
    unk_6E3FC5D = 1;
  }
  *a2 = 0;
  v3 = M_Photon_Voice_ByteStreamEncoder_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_ByteStreamEncoder_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Voice_ByteStreamEncoder_TypeInfo;
  }
  return **(_QWORD **)(v3 + 184);
}


// ===== Photon.Voice.ByteStreamEncoder :: public void EndOfStream()
// RVA 0x56C89AC-0x56C89B0
void Photon_Voice_ByteStreamEncoder__EndOfStream()
{
  ;
}


// ===== Photon.Voice.ByteStreamEncoder :: public void Dispose()
// RVA 0x56C89B0-0x56C89B4
void Photon_Voice_ByteStreamEncoder__Dispose()
{
  ;
}


// ===== Photon.Voice.ByteStreamEncoder :: public void .ctor()
// RVA 0x56C89B4-0x56C89BC
void Photon_Voice_ByteStreamEncoder___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.ByteStreamEncoder :: private static void .cctor()
// RVA 0x56C89BC-0x56C8AB0
__int64 __fastcall Photon_Voice_ByteStreamEncoder___cctor(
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
  __int64 v9; // x19
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (unk_6E3FC5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ByteStreamEncoder_TypeInfo);
    unk_6E3FC5E = 1;
  }
  v9 = M_Method_System_Array_Empty_byte___;
  v10 = *(_QWORD *)(M_Method_System_Array_Empty_byte___ + 56LL);
  if ( v10 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_byte___);
    v10 = *(_QWORD *)(v9 + 56);
  }
  v11 = *(_QWORD *)(v10 + 16);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v11 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = *(_QWORD *)(*(_QWORD *)(v9 + 56) + 16LL);
  if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
    v12 = ((__int64 (*)(void))unk_2DBCA18)();
  v13 = **(_QWORD **)(v12 + 184);
  a9 = 0u;
  ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_ArraySegment_byte____ctor)(
    &a9,
    v13,
    M_Method_System_ArraySegment_byte___ctor__);
  *(_OWORD *)*(_QWORD *)(M_Photon_Voice_ByteStreamEncoder_TypeInfo + 184LL) = a9;
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(
           *(_QWORD *)(M_Photon_Voice_ByteStreamEncoder_TypeInfo + 184LL),
           0);
}


