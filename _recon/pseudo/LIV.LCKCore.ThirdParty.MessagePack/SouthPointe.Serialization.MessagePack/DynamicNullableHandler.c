// ===== SouthPointe.Serialization.MessagePack.DynamicNullableHandler :: public void .ctor(SerializationContext context, Type type)
// RVA 0x4E42FC8-0x4E43020
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicNullableHandler___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x1
  _QWORD *v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Nullable__GetUnderlyingType)(a3, 0);
  if ( a2 != 0 )
  {
    v7 = v6;
    v6 = *(_QWORD *)(a2 + 56);
    if ( v6 != 0 )
    {
      *(_QWORD *)(a1 + 16) = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v6, v7);
      JUMPOUT(0x2D838E4);
    }
  }
  v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v6, v7);
  return SouthPointe_Serialization_MessagePack_DynamicArrayHandler___ctor(v8, v9, v10);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicNullableHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E47C00-0x4E47CD8
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicNullableHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 *v7; // x21
  __int64 v8; // x8
  __int64 v9; // x9
  int *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (byte_6E38B37[1429] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1429] = 1;
  }
  if ( a2 == 192 )
    return 0;
  v7 = *(__int64 **)(a1 + 16);
  if ( v7 != nullptr )
  {
    v8 = *v7;
    v9 = *(unsigned __int16 *)(*v7 + 302);
    if ( *(_WORD *)(*v7 + 302) != 0 )
    {
      v10 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
      {
        --v9;
        v10 += 4;
        if ( v9 == 0 )
          goto LABEL_10;
      }
      v11 = v8 + 16LL * *v10 + 312;
    }
    else
    {
LABEL_10:
      v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v7,
              M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v11)(v7, a2, a3, *(_QWORD *)(v11 + 8));
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_DynamicNullableHandler__Write(v12);
  }
}


// ===== SouthPointe.Serialization.MessagePack.DynamicNullableHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E47CD8-0x4E47DC4
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicNullableHandler__Write(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v6; // x21
  __int64 v7; // x8
  __int64 v8; // x9
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (byte_6E38B37[1430] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1430] = 1;
  }
  if ( a2 == 0 )
  {
    if ( a3 != 0 )
    {
      v11 = *(_QWORD *)(a3 + 16);
      if ( v11 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 936LL))(
                 v11,
                 192,
                 *(_QWORD *)(*(_QWORD *)v11 + 944LL));
    }
    goto LABEL_15;
  }
  v6 = *(__int64 **)(a1 + 16);
  if ( v6 == nullptr )
  {
LABEL_15:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_FloatHandler__Read(v13);
  }
  v7 = *v6;
  v8 = *(unsigned __int16 *)(*v6 + 302);
  if ( *(_WORD *)(*v6 + 302) != 0 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
    while ( *((_QWORD *)v9 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v8;
      v9 += 4;
      if ( v8 == 0 )
        goto LABEL_9;
    }
    v10 = v7 + 16LL * (*v9 + 1) + 312;
  }
  else
  {
LABEL_9:
    v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v6,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v6, a2, a3, *(_QWORD *)(v10 + 8));
}


