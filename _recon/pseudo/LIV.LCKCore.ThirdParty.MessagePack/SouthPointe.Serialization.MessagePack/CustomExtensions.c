// ===== SouthPointe.Serialization.MessagePack.CustomExtensions :: internal static bool IsNullable(Type type)
// RVA 0x4E42594-0x4E42604
__int64 __fastcall SouthPointe_Serialization_MessagePack_CustomExtensions__IsNullable(__int64 a1)
{
  __int64 v2; // x19
  __int64 v4; // x0

  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsValueType)(a1, 0) & 1) == 0 )
      return 0;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Nullable__GetUnderlyingType)(a1, 0);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v2, 0, 0) & 1) != 0;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_Float32Bits___ctor(v4);
  }
}


