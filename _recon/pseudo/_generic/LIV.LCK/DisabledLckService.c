// ===== Liv.Lck.DisabledLckService :: private static LckResult<T> Disabled<T>()   [DisabledLckService.Disabled<object>]
// RVA 0x3458AC8-0x3458B14
__int64 __fastcall Liv_Lck_DisabledLckService__Disabled_object_(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = *(_QWORD **)(a1 + 56);
  if ( v1 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LIV_LCK_is_disabled_on_this_platform__macOS_Unity_Editor__);
    v1 = *(_QWORD **)(a1 + 56);
    if ( v1 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
      v1 = *(_QWORD **)(a1 + 56);
    }
  }
  return Liv_Lck_LckResult_object___NewError(
           17,
           StringLiteral_LIV_LCK_is_disabled_on_this_platform__macOS_Unity_Editor__,
           *v1);
}


// ===== Liv.Lck.DisabledLckService :: private static LckResult<T> Success<T>(T result)   [DisabledLckService.Success<bool>]
// RVA 0x3458B64-0x3458B9C
void __fastcall Liv_Lck_DisabledLckService__Success_bool_(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  JUMPOUT(0x3981DB8);
}


