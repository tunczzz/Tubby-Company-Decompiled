// ===== SouthPointe.Serialization.MessagePack.UriHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E42804-0x4E42834
void __fastcall SouthPointe_Serialization_MessagePack_UriHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.UriHandler :: private ITypeHandler GetStringHandler()
// RVA 0x4E4A3C0-0x4E4A440
__int64 __fastcall SouthPointe_Serialization_MessagePack_UriHandler__GetStringHandler(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[1452] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    byte_6E38B37[1452] = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
    goto LABEL_7;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 != 0 )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
             v4,
             M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
LABEL_7:
      *(_QWORD *)(a1 + 24) = v2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
      return v2;
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_UriHandler__Read(v6);
}


// ===== SouthPointe.Serialization.MessagePack.UriHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E4A440-0x4E4A578
__int64 __fastcall SouthPointe_Serialization_MessagePack_UriHandler__Read(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 v6; // x19
  __int64 StringHandler; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v15; // x0

  LOBYTE(v4) = a2;
  if ( (byte_6E38B37[1453] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    byte_6E38B37[1453] = 1;
  }
  v4 = (unsigned __int8)v4;
  if ( (unsigned __int8)v4 == 192 )
    return 0;
  StringHandler = SouthPointe_Serialization_MessagePack_UriHandler__GetStringHandler(a1);
  if ( StringHandler != 0 )
  {
    v8 = *(_QWORD *)StringHandler;
    v9 = StringHandler;
    v10 = *(unsigned __int16 *)(*(_QWORD *)StringHandler + 302LL);
    if ( *(_WORD *)(*(_QWORD *)StringHandler + 302LL) != 0 )
    {
      v11 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_10;
      }
      v12 = v8 + 16LL * *v11 + 312;
    }
    else
    {
LABEL_10:
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              StringHandler,
              M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
              0);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v12)(
           v9,
           (unsigned __int8)v4,
           a3,
           *(_QWORD *)(v12 + 8));
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Uri_TypeInfo);
    v6 = v13;
    if ( v4 == 0 || *(_QWORD *)v4 == unk_6E4F698 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Uri___ctor)(v13, v4, 0);
      return v6;
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v4);
  return SouthPointe_Serialization_MessagePack_UriHandler__Write(v15);
}


// ===== SouthPointe.Serialization.MessagePack.UriHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4A578-0x4E4A6C4
__int64 __fastcall SouthPointe_Serialization_MessagePack_UriHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 StringHandler; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x9
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v16; // x0

  if ( (byte_6E38B37[1454] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    byte_6E38B37[1454] = 1;
  }
  if ( a2 == 0 )
  {
    if ( a3 != 0 )
    {
      v14 = *(_QWORD *)(a3 + 16);
      if ( v14 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 936LL))(
                 v14,
                 192,
                 *(_QWORD *)(*(_QWORD *)v14 + 944LL));
    }
    goto LABEL_17;
  }
  v6 = *(_QWORD *)a2;
  v7 = *(unsigned __int8 *)(M_System_Uri_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) < (unsigned int)v7
    || *(_QWORD *)(*(_QWORD *)(v6 + 200) + 8 * v7 - 8) != M_System_Uri_TypeInfo )
  {
    goto LABEL_18;
  }
  a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v6 + 360))(a2, *(_QWORD *)(v6 + 368));
  StringHandler = SouthPointe_Serialization_MessagePack_UriHandler__GetStringHandler(a1);
  if ( StringHandler == 0 )
  {
LABEL_17:
    ((void (*)(void))unk_2D83BE0)();
LABEL_18:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a2);
    return SouthPointe_Serialization_MessagePack_Vector2Handler__Read(v16);
  }
  v9 = *(_QWORD *)StringHandler;
  v10 = StringHandler;
  v11 = *(unsigned __int16 *)(*(_QWORD *)StringHandler + 302LL);
  if ( *(_WORD *)(*(_QWORD *)StringHandler + 302LL) != 0 )
  {
    v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
    while ( *((_QWORD *)v12 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v11;
      v12 += 4;
      if ( v11 == 0 )
        goto LABEL_11;
    }
    v13 = v9 + 16LL * (*v12 + 1) + 312;
  }
  else
  {
LABEL_11:
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            StringHandler,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v13)(v10, a2, a3, *(_QWORD *)(v13 + 8));
}


