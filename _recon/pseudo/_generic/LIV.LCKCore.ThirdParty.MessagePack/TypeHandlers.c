// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: public ITypeHandler Get<T>()   [TypeHandlers.Get<object>]
// RVA 0x3678D80-0x3678DE4
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 *v14; // x8
  __int64 v17; // x20
  __int64 v18; // x1
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7

  v14 = *(__int64 **)(a2 + 56);
  if ( v14 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
    v14 = *(__int64 **)(a2 + 56);
  }
  v17 = *v14;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  return SouthPointe_Serialization_MessagePack_TypeHandlers__Get(
           a1,
           v18,
           0,
           v19,
           v20,
           v21,
           v22,
           v23,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


