// ===== SouthPointe.Serialization.MessagePack.DynamicMapHandler :: private void InvokeCallback<T>(object obj, MapDefinition definition)   [DynamicMapHandler.InvokeCallback<object>]
// RVA 0x345A3A8-0x345A4F4
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicMapHandler__InvokeCallback_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // x8
  __int64 v8; // x21
  __int64 result; // x0
  __int64 v10; // x21
  int v11; // w8
  __int64 v12; // x20
  unsigned int v13; // w23
  __int64 v14; // x21

  v4 = *(__int64 **)(a4 + 56);
  if ( v4 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo____ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo____get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo);
    v4 = *(__int64 **)(a4 + 56);
    if ( v4 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v4 = *(__int64 **)(a4 + 56);
    }
  }
  v8 = *v4;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8, 0);
  if ( a3 == 0 )
    goto LABEL_19;
  v10 = result;
  result = *(_QWORD *)(a3 + 40);
  if ( result == 0 )
    goto LABEL_19;
  result = System_Collections_Generic_Dictionary_object__object___ContainsKey(
             result,
             v10,
             M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo____ContainsKey__);
  if ( (result & 1) == 0 )
    return result;
  result = *(_QWORD *)(a3 + 40);
  if ( result == 0
    || (result = System_Collections_Generic_Dictionary_object__object___get_Item(
                   result,
                   v10,
                   M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo____get_Item__)) == 0 )
  {
LABEL_19:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_20;
  }
  v11 = *(_DWORD *)(result + 24);
  v12 = result;
  if ( v11 >= 1 )
  {
    v13 = 0;
    while ( v13 < v11 )
    {
      result = M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo;
      v14 = *(_QWORD *)(v12 + 8LL * (int)v13 + 32);
      if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      if ( v14 == 0 )
        goto LABEL_19;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Reflection_MethodBase__Invoke)(
                 v14,
                 a2,
                 **(_QWORD **)(M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo + 184LL),
                 0);
      v11 = *(_DWORD *)(v12 + 24);
      if ( (int)++v13 >= v11 )
        return result;
    }
LABEL_20:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    JUMPOUT(0x345A4F4);
  }
  return result;
}


