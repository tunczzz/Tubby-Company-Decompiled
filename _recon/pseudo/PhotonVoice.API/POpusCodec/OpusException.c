// ===== POpusCodec.OpusException :: public void .ctor(OpusStatusCode statusCode, string message)
// RVA 0x56C5C58-0x56C5D5C
__int64 __fastcall POpusCodec_OpusException___ctor(
        __int64 a1,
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
        int a12)
{
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 result; // x0

  if ( (unk_6E3FBB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Exception_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_Enums_OpusStatusCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    unk_6E3FBB8 = 1;
  }
  a12 = a2;
  a10 = M_POpusCodec_Enums_OpusStatusCode_TypeInfo;
  a11 = -1;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
          a3,
          StringLiteral____7,
          v15,
          StringLiteral___39,
          0);
  if ( *(_DWORD *)(M_System_Exception_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Exception_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(a1, v16, 0);
  *(_DWORD *)(a1 + 140) = a2;
  return result;
}


// ===== POpusCodec.OpusException :: public OpusStatusCode get_StatusCode()
// RVA 0x56C659C-0x56C65A4
__int64 __fastcall POpusCodec_OpusException__get_StatusCode(__int64 a1)
{
  return *(unsigned int *)(a1 + 140);
}


