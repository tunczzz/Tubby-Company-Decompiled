// ===== Liv.Lck.LckResult :: internal static LckResult NewError(LckError error, string message)
// RVA 0x4E18FA4-0x4E19054
__int64 __fastcall Liv_Lck_LckResult__NewError(
        unsigned int a1,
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
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x20

  if ( (byte_6E38B37[958] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckResult_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_LckError___ctor__);
    byte_6E38B37[958] = 1;
  }
  a10 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Nullable_Int32Enum____ctor)(
    &a10,
    a1,
    M_Method_System_Nullable_LckError___ctor__);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckResult_TypeInfo);
  v13 = a10;
  v14 = v12;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
  *(_BYTE *)(v14 + 16) = 0;
  *(_QWORD *)(v14 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 24, a2);
  *(_QWORD *)(v14 + 32) = v13;
  return v14;
}


// ===== Liv.Lck.LckResult :: internal static LckResult NewSuccess()
// RVA 0x4E19054-0x4E190C4
__int64 Liv_Lck_LckResult__NewSuccess()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[957] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckResult_TypeInfo);
    byte_6E38B37[957] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckResult_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  *(_BYTE *)(v0 + 16) = 1;
  *(_QWORD *)(v0 + 24) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v0 + 24, 0);
  *(_QWORD *)(v0 + 32) = 0;
  return v0;
}


// ===== Liv.Lck.LckResult :: public bool get_Success()
// RVA 0x4E2D544-0x4E2D54C
__int64 __fastcall Liv_Lck_LckResult__get_Success(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Liv.Lck.LckResult :: public string get_Message()
// RVA 0x4E2D54C-0x4E2D554
__int64 __fastcall Liv_Lck_LckResult__get_Message(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Liv.Lck.LckResult :: public Nullable<LckError> get_Error()
// RVA 0x4E2D554-0x4E2D55C
__int64 __fastcall Liv_Lck_LckResult__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.LckResult :: private void .ctor(bool success, string message, Nullable<LckError> error)
// RVA 0x4E2D55C-0x4E2D5A8
__int64 __fastcall Liv_Lck_LckResult___ctor(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v7; // x22
  __int64 result; // x0

  v7 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v7 + 24) = a3;
  v7 += 24;
  *(_BYTE *)(v7 - 8) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v7, a3);
  *(_QWORD *)(v7 + 8) = a4;
  return result;
}


