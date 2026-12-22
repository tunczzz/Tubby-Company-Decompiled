// ===== Liv.Lck.Core.Result<T> :: public bool get_IsOk()   [Result<object>.get_IsOk]
// RVA 0x4169E94-0x4169E9C
__int64 __fastcall Liv_Lck_Core_Result_object___get_IsOk(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Liv.Lck.Core.Result<T> :: public string get_Message()   [Result<object>.get_Message]
// RVA 0x4169E9C-0x4169EA4
__int64 __fastcall Liv_Lck_Core_Result_object___get_Message(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Liv.Lck.Core.Result<T> :: public Nullable<CoreError> get_Err()   [Result<object>.get_Err]
// RVA 0x4169EA4-0x4169EAC
__int64 __fastcall Liv_Lck_Core_Result_object___get_Err(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.Core.Result<T> :: public T get_Ok()   [Result<object>.get_Ok]
// RVA 0x4169EAC-0x4169EB4
__int64 __fastcall Liv_Lck_Core_Result_object___get_Ok(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Liv.Lck.Core.Result<T> :: private void .ctor(bool success, string message, Nullable<CoreError> error, T result)   [Result<object>..ctor]
// RVA 0x4169EB4-0x4169F10
void __fastcall Liv_Lck_Core_Result_object____ctor(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_BYTE *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  *(_QWORD *)(a1 + 40) = a5;
  *(_QWORD *)(a1 + 32) = a4;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Core.Result<T> :: public static Result<T> NewSuccess(T result)   [Result<object>.NewSuccess]
// RVA 0x4169F10-0x4169F9C
__int64 __fastcall Liv_Lck_Core_Result_object___NewSuccess(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20

  v2 = *(_QWORD *)(a2 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a2 + 32));
  v5 = **(_QWORD **)(v2 + 192);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  v7 = *(_QWORD *)(a2 + 32);
  v8 = v6;
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA18)(v7);
  Liv_Lck_Core_Result_object____ctor(v8, 1, 0, 0, a1);
  return v8;
}


// ===== Liv.Lck.Core.Result<T> :: public static Result<T> NewError(CoreError error, string message)   [Result<object>.NewError]
// RVA 0x4169F9C-0x416A074
__int64 __fastcall Liv_Lck_Core_Result_object___NewError(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x20

  if ( (unk_6E36AB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_CoreError___ctor__);
    unk_6E36AB6 = 1;
  }
  a10 = 0;
  System_Nullable_Int32Enum____ctor(&a10, a1, M_Method_System_Nullable_CoreError___ctor__);
  v13 = *(_QWORD *)(a3 + 32);
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  v14 = **(_QWORD **)(v13 + 192);
  if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
    v14 = ((__int64 (*)(void))unk_2DBCA18)();
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v14);
  v16 = *(_QWORD *)(a3 + 32);
  v17 = a10;
  v18 = v15;
  if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA18)(v16);
  Liv_Lck_Core_Result_object____ctor(v18, 0, a2, v17, 0);
  return v18;
}


