// ===== SouthPointe.Serialization.MessagePack.ObjectHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E426B4-0x4E426E4
void __fastcall SouthPointe_Serialization_MessagePack_ObjectHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.ObjectHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E48A68-0x4E48E88
__int64 __fastcall SouthPointe_Serialization_MessagePack_ObjectHandler__Read(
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
        __int64 a11,
        __int64 a12)
{
  unsigned __int8 v12; // w19
  __int64 v13; // x0
  __int16 UInt16; // w0
  __int64 v16; // x8
  __int64 UInt64; // x0
  __int64 v18; // x0
  char v19; // w0
  int UInt32; // w0
  __int64 v21; // x0
  int v22; // s0
  __int64 v23; // d0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0

  switch ( (unsigned __int8)a2 )
  {
    case 0xC0u:
      return 0;
    case 0xC3u:
      LOBYTE(a12) = 1;
      goto LABEL_6;
    case 0xC2u:
      LOBYTE(a12) = 0;
LABEL_6:
      v13 = unk_6E4F630;
      return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v13, &a12);
    default:
      break;
  }
  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      v13 = unk_6E4F620;
LABEL_11:
      LOBYTE(a12) = a2;
      return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v13, &a12);
    }
    goto LABEL_87;
  }
  if ( (unsigned __int8)a2 > 0xCDu )
  {
    if ( (unsigned __int8)a2 == 206 )
    {
      if ( a3 == 0 )
        goto LABEL_87;
      UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
      v16 = unk_6E4F658;
      goto LABEL_33;
    }
    if ( (unsigned __int8)a2 == 207 )
    {
      if ( a3 == 0 )
        goto LABEL_87;
      UInt64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(a3);
      v16 = unk_6E4F678;
      goto LABEL_23;
    }
  }
  else
  {
    if ( (unsigned __int8)a2 == 204 )
    {
      if ( a3 == 0 )
        goto LABEL_87;
      v18 = *(_QWORD *)(a3 + 16);
      if ( v18 == 0 )
        goto LABEL_87;
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 888LL))(
              v18,
              *(_QWORD *)(*(_QWORD *)v18 + 896LL));
      v16 = unk_6E4F620;
      goto LABEL_30;
    }
    if ( (unsigned __int8)a2 == 205 )
    {
      if ( a3 != 0 )
      {
        UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
        v16 = unk_6E4F648;
LABEL_18:
        LOWORD(a12) = UInt16;
LABEL_34:
        v13 = v16;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v13, &a12);
      }
      goto LABEL_87;
    }
  }
  if ( (unsigned __int8)a2 >= 0xE0u )
  {
    if ( a3 != 0 )
    {
      v13 = unk_6E4F638;
      goto LABEL_11;
    }
    goto LABEL_87;
  }
  if ( (unsigned __int8)a2 > 0xD0u )
  {
    if ( (unsigned __int8)a2 == 209 )
    {
      if ( a3 != 0 )
      {
        UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(a3);
        v16 = unk_6E4F640;
        goto LABEL_18;
      }
LABEL_87:
      ((void (*)(void))unk_2D83BE0)();
LABEL_88:
      v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
      SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v25, a9, v12, a10, v26, v27, v28, v29);
      v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_ObjectHandler_Read__);
      a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v25, v30);
      return SouthPointe_Serialization_MessagePack_ObjectHandler__ReadArray(a1, a2);
    }
    if ( (unsigned __int8)a2 != 210 )
    {
      if ( (unsigned __int8)a2 != 211 )
        goto LABEL_51;
      if ( a3 == 0 )
        goto LABEL_87;
      SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(a3);
      v16 = unk_6E4F670;
LABEL_23:
      a12 = UInt64;
      goto LABEL_34;
    }
    if ( a3 == 0 )
      goto LABEL_87;
    UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(a3);
    v16 = unk_6E4F650;
LABEL_33:
    LODWORD(a12) = UInt32;
    goto LABEL_34;
  }
  switch ( (unsigned __int8)a2 )
  {
    case 0xCAu:
      if ( a3 != 0 )
      {
        SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat32(a3);
        LODWORD(a12) = v22;
        v13 = unk_6E4F680;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v13, &a12);
      }
      goto LABEL_87;
    case 0xCBu:
      if ( a3 != 0 )
      {
        SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat64(a3);
        a12 = v23;
        v13 = unk_6E4F688;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v13, &a12);
      }
      goto LABEL_87;
    case 0xD0u:
      if ( a3 == 0 )
        goto LABEL_87;
      v21 = *(_QWORD *)(a3 + 16);
      if ( v21 == 0 )
        goto LABEL_87;
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 888LL))(
              v21,
              *(_QWORD *)(*(_QWORD *)v21 + 896LL));
      v16 = unk_6E4F638;
LABEL_30:
      LOBYTE(a12) = v19;
      goto LABEL_34;
    default:
      break;
  }
LABEL_51:
  if ( (a2 & 0xE0) == 0xA0 )
  {
    if ( a3 != 0 )
      return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(a3, a2 & 0x1F);
    goto LABEL_87;
  }
  if ( (unsigned __int8)a2 > 0xD8u )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 0xDBu:
        if ( a3 != 0 )
          return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr32(a3);
        goto LABEL_87;
      case 0xDAu:
        if ( a3 != 0 )
          return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr16(a3);
        goto LABEL_87;
      case 0xD9u:
        if ( a3 != 0 )
          return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr8(a3);
        goto LABEL_87;
      default:
        break;
    }
  }
  else
  {
    switch ( (unsigned __int8)a2 )
    {
      case 0xC4u:
        if ( a3 != 0 )
          return SouthPointe_Serialization_MessagePack_FormatReader__ReadBin8(a3);
        goto LABEL_87;
      case 0xC5u:
        if ( a3 != 0 )
          return SouthPointe_Serialization_MessagePack_FormatReader__ReadBin16(a3);
        goto LABEL_87;
      case 0xC6u:
        if ( a3 != 0 )
          return SouthPointe_Serialization_MessagePack_FormatReader__ReadBin32(a3);
        goto LABEL_87;
      default:
        break;
    }
  }
  if ( (a2 & 0xF0) == 0x90 || (a2 & 0xFE) == 0xDC )
  {
    a2 = (unsigned __int8)a2;
    return SouthPointe_Serialization_MessagePack_ObjectHandler__ReadArray(a1, a2);
  }
  v12 = a2;
  a9 = a1;
  a10 = a3;
  if ( (unsigned __int8)a2 >= 0x90u && (a2 & 0xFE) != 0xDE )
  {
    if ( (unsigned int)(unsigned __int8)a2 - 199 <= 0x11 && ((1 << (a2 + 57)) & 0x3E007) != 0 )
      return SouthPointe_Serialization_MessagePack_ObjectHandler__ReadExt(a1, (unsigned __int8)a2, a3);
    goto LABEL_88;
  }
  return SouthPointe_Serialization_MessagePack_ObjectHandler__ReadMap(a1, (unsigned __int8)a2, a3);
}


// ===== SouthPointe.Serialization.MessagePack.ObjectHandler :: private object ReadArray(Format format, FormatReader reader)
// RVA 0x4E48E88-0x4E48F6C
__int64 __fastcall SouthPointe_Serialization_MessagePack_ObjectHandler__ReadArray(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2

  if ( (byte_6E38B37[1438] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_List_object____);
    byte_6E38B37[1438] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0
    && (v7 = *(_QWORD *)(v6 + 56)) != 0
    && (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
               v7,
               M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_List_object____)) != 0 )
  {
    v9 = *(_QWORD *)v8;
    v10 = v8;
    v11 = *(unsigned __int16 *)(*(_QWORD *)v8 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v8 + 302LL) != 0 )
    {
      v12 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
      {
        --v11;
        v12 += 4;
        if ( v11 == 0 )
          goto LABEL_10;
      }
      v13 = v9 + 16LL * *v12 + 312;
    }
    else
    {
LABEL_10:
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              v8,
              M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v13)(v10, a2, a3, *(_QWORD *)(v13 + 8));
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_ObjectHandler__ReadMap(v15, v16, v17);
  }
}


// ===== SouthPointe.Serialization.MessagePack.ObjectHandler :: private object ReadMap(Format format, FormatReader reader)
// RVA 0x4E48F6C-0x4E49050
__int64 __fastcall SouthPointe_Serialization_MessagePack_ObjectHandler__ReadMap(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2

  if ( (byte_6E38B37[1439] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_Dictionary_object__object____);
    byte_6E38B37[1439] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0
    && (v7 = *(_QWORD *)(v6 + 56)) != 0
    && (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
               v7,
               M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_Dictionary_object__object____)) != 0 )
  {
    v9 = *(_QWORD *)v8;
    v10 = v8;
    v11 = *(unsigned __int16 *)(*(_QWORD *)v8 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v8 + 302LL) != 0 )
    {
      v12 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
      {
        --v11;
        v12 += 4;
        if ( v11 == 0 )
          goto LABEL_10;
      }
      v13 = v9 + 16LL * *v12 + 312;
    }
    else
    {
LABEL_10:
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              v8,
              M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v13)(v10, a2, a3, *(_QWORD *)(v13 + 8));
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_ObjectHandler__ReadExt(v15, v16, v17);
  }
}


// ===== SouthPointe.Serialization.MessagePack.ObjectHandler :: private object ReadExt(Format format, FormatReader reader)
// RVA 0x4E49050-0x4E49144
__int64 __fastcall SouthPointe_Serialization_MessagePack_ObjectHandler__ReadExt(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  unsigned int ExtLength; // w20
  unsigned int ExtType; // w0
  __int64 v8; // x8
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 Ext; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (byte_6E38B37[1440] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo);
    byte_6E38B37[1440] = 1;
  }
  if ( a3 != 0
    && (ExtLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadExtLength(a3, a2),
        ExtType = SouthPointe_Serialization_MessagePack_FormatReader__ReadExtType(a3, a2),
        (v8 = *(_QWORD *)(a1 + 16)) != 0)
    && (v9 = ExtType, (v10 = *(_QWORD *)(v8 + 56)) != 0)
    && (Ext = SouthPointe_Serialization_MessagePack_TypeHandlers__GetExt(v10, v9)) != 0 )
  {
    v12 = *(_QWORD *)Ext;
    v13 = Ext;
    v14 = *(unsigned __int16 *)(*(_QWORD *)Ext + 302LL);
    if ( *(_WORD *)(*(_QWORD *)Ext + 302LL) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_11;
      }
      v16 = v12 + 16LL * (*v15 + 1) + 312;
    }
    else
    {
LABEL_11:
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              Ext,
              M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo,
              1);
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v16)(v13, ExtLength, a3, *(_QWORD *)(v16 + 8));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_ObjectHandler__Write(v18);
  }
}


// ===== SouthPointe.Serialization.MessagePack.ObjectHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E49144-0x4E49258
__int64 __fastcall SouthPointe_Serialization_MessagePack_ObjectHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[1437] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1437] = 1;
  }
  if ( a2 == 0 )
  {
    if ( a3 != 0 )
    {
      v15 = *(_QWORD *)(a3 + 16);
      if ( v15 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 936LL))(
                 v15,
                 192,
                 *(_QWORD *)(*(_QWORD *)v15 + 944LL));
    }
    goto LABEL_17;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 == 0
    || (v7 = *(_QWORD *)(v6 + 56), v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0),
                                   v7 == 0)
    || (v9 = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v7, v8)) == 0 )
  {
LABEL_17:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_QuaternionHandler__Read(v17);
  }
  v10 = *(_QWORD *)v9;
  v11 = v9;
  v12 = *(unsigned __int16 *)(*(_QWORD *)v9 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v9 + 302LL) != 0 )
  {
    v13 = (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v12;
      v13 += 4;
      if ( v12 == 0 )
        goto LABEL_11;
    }
    v14 = v10 + 16LL * (*v13 + 1) + 312;
  }
  else
  {
LABEL_11:
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            v9,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v14)(v11, a2, a3, *(_QWORD *)(v14 + 8));
}


