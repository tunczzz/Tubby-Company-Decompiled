// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: public static string Encode(Stream stream, SerializationContext context)
// RVA 0x4E3EE54-0x4E3EF9C
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__Encode(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v7; // x0
  int v8; // w1
  _QWORD **v9; // x20
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  if ( (byte_6E38B37[1369] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_JsonConverter_TypeInfo);
    byte_6E38B37[1369] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_JsonConverter_TypeInfo);
  v5 = SouthPointe_Serialization_MessagePack_JsonConverter___ctor(v4, a1, a2);
  if ( v4 != 0 )
  {
    SouthPointe_Serialization_MessagePack_JsonConverter__AppendStream(v4);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 360LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 368LL));
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    if ( v8 == 1 )
    {
      v9 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v7);
      v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v10, **v9) & 1) != 0 )
      {
        v9 = (_QWORD **)*v9;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(_QWORD))unk_296F2D4)(0);
        ((void (__fastcall *)(__int64))unk_296F2D4)(64);
        v11 = MEMORY[0x40000016E](64, MEMORY[0x400000176]);
        ((void (__fastcall *)(_QWORD **))unk_296F2D4)(v9);
        ((void (__fastcall *)(_QWORD **, __int64, _QWORD))(*v9)[61])(v9, v11, (*v9)[62]);
        ((void (__fastcall *)(_QWORD **))unk_2D83BD8)(v9);
      }
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v9;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v7);
    v13 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v12);
    return SouthPointe_Serialization_MessagePack_JsonConverter___ctor(v13, v14, v15);
  }
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private void .ctor(Stream stream, SerializationContext context)
// RVA 0x4E3EF9C-0x4E3F07C
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 Default; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  _QWORD *v9; // x19
  __int64 result; // x0
  __int64 v11; // x0

  if ( (byte_6E38B37[1370] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_FormatReader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    byte_6E38B37[1370] = 1;
  }
  Default = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  if ( a3 == 0 )
  {
    Default = SouthPointe_Serialization_MessagePack_SerializationContext__get_Default(Default);
    a3 = Default;
  }
  if ( a1 != nullptr )
  {
    a1[2] = a3;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a3);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_FormatReader_TypeInfo);
    SouthPointe_Serialization_MessagePack_FormatReader___ctor(v7, a2);
    a1[3] = v7;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v7);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v8, 0);
    a1[4] = v8;
    v9 = a1 + 4;
    result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v9, v8);
    *((_DWORD *)v9 + 2) = 0;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Default);
    return SouthPointe_Serialization_MessagePack_JsonConverter__AppendStream(v11);
  }
  return result;
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private JsonConverter AppendStream()
// RVA 0x4E3F07C-0x4E3F538
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__AppendStream(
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
        __int64 a12,
        __int64 a13,
        __int64 UInt64,
        __int64 a15,
        __int64 a16)
{
  unsigned __int8 v16; // w20
  __int64 v18; // x0
  unsigned __int8 Format; // w0
  __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x1
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  float Int64; // s0
  __int64 v35; // x0
  __int64 v36; // x0
  int v37; // s0
  __int64 v38; // x0
  __int64 StringOfLength; // x0
  __int64 v40; // x0
  __int64 v41; // d0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 Bin8; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x0
  __int64 v59; // x0

  v16 = 0;
  if ( (byte_6E38B37[1371] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_false);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_true);
    byte_6E38B37[1371] = 1;
  }
  v18 = *(_QWORD *)(a1 + 24);
  BYTE4(a16) = 0;
  LOWORD(a16) = 0;
  HIDWORD(a15) = 0;
  UInt64 = 0;
  BYTE4(a13) = 0;
  LOWORD(a13) = 0;
  HIDWORD(a12) = 0;
  a11 = 0;
  HIDWORD(a10) = 0;
  a9 = 0;
  if ( v18 == 0 )
    goto LABEL_93;
  Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(v18);
  switch ( Format )
  {
    case 0xC3u:
      v20 = *(_QWORD *)(a1 + 32);
      if ( v20 != 0 )
      {
        v21 = (__int64 *)&StringLiteral_true;
        goto LABEL_13;
      }
      goto LABEL_93;
    case 0xC2u:
      v20 = *(_QWORD *)(a1 + 32);
      if ( v20 != 0 )
      {
        v21 = (__int64 *)&StringLiteral_false;
        goto LABEL_13;
      }
      goto LABEL_93;
    case 0xC0u:
      v20 = *(_QWORD *)(a1 + 32);
      if ( v20 != 0 )
      {
        v21 = &StringLiteral_null;
LABEL_13:
        v22 = *v21;
LABEL_14:
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v20, v22, 0);
        return a1;
      }
      goto LABEL_93;
    default:
      break;
  }
  if ( (Format & 0x80) == 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
    {
      BYTE4(a16) = Format;
      goto LABEL_19;
    }
    goto LABEL_93;
  }
  if ( Format > 0xCDu )
  {
    if ( Format == 206 )
    {
      v30 = *(_QWORD *)(a1 + 24);
      if ( v30 == 0 )
        goto LABEL_93;
      HIDWORD(a15) = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(v30);
      v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt32__ToString)((char *)&a15 + 4, 0);
      goto LABEL_39;
    }
    if ( Format == 207 )
    {
      v27 = *(_QWORD *)(a1 + 24);
      if ( v27 == 0 )
        goto LABEL_93;
      UInt64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(v27);
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt64__ToString)(&UInt64, 0);
      goto LABEL_39;
    }
  }
  else
  {
    if ( Format == 204 )
    {
      v28 = *(_QWORD *)(a1 + 24);
      if ( v28 != 0 )
      {
        v29 = *(_QWORD *)(v28 + 16);
        if ( v29 != 0 )
        {
          BYTE4(a16) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 888LL))(
                         v29,
                         *(_QWORD *)(*(_QWORD *)v29 + 896LL));
LABEL_19:
          v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a16 + 4, 0);
          if ( *(_QWORD *)(a1 + 32) != 0 )
          {
            v22 = v24;
            v20 = *(_QWORD *)(a1 + 32);
            goto LABEL_14;
          }
        }
      }
LABEL_93:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_94;
    }
    if ( Format == 205 )
    {
      v25 = *(_QWORD *)(a1 + 24);
      if ( v25 == 0 )
        goto LABEL_93;
      LOWORD(a16) = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(v25);
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt16__ToString)(&a16, 0);
LABEL_39:
      SouthPointe_Serialization_MessagePack_JsonConverter__Append(a1, v26);
      return a1;
    }
  }
  if ( Format >= 0xE0u )
  {
    if ( *(_QWORD *)(a1 + 24) == 0 )
      goto LABEL_93;
    BYTE4(a13) = Format;
    goto LABEL_33;
  }
  if ( Format > 0xD0u )
  {
    switch ( Format )
    {
      case 0xD1u:
        v38 = *(_QWORD *)(a1 + 24);
        if ( v38 == 0 )
          goto LABEL_93;
        LOWORD(a13) = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(v38);
        v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int16__ToString)(&a13, 0);
        goto LABEL_39;
      case 0xD2u:
        v42 = *(_QWORD *)(a1 + 24);
        if ( v42 == 0 )
          goto LABEL_93;
        HIDWORD(a12) = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(v42);
        v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
        goto LABEL_39;
      case 0xD3u:
        v33 = *(_QWORD *)(a1 + 24);
        if ( v33 == 0 )
          goto LABEL_93;
        Int64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(v33);
        a11 = v35;
        v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float))System_Int64__ToString)(&a11, 0, Int64);
        goto LABEL_39;
      default:
        break;
    }
  }
  else
  {
    switch ( Format )
    {
      case 0xCAu:
        v36 = *(_QWORD *)(a1 + 24);
        if ( v36 == 0 )
          goto LABEL_93;
        SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat32(v36);
        HIDWORD(a10) = v37;
        v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a10 + 4, 0);
        goto LABEL_39;
      case 0xCBu:
        v40 = *(_QWORD *)(a1 + 24);
        if ( v40 == 0 )
          goto LABEL_93;
        SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat64(v40);
        a9 = v41;
        v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Double__ToString)(&a9, 0);
        goto LABEL_39;
      case 0xD0u:
        v31 = *(_QWORD *)(a1 + 24);
        if ( v31 == 0 )
          goto LABEL_93;
        v32 = *(_QWORD *)(v31 + 16);
        if ( v32 == 0 )
          goto LABEL_93;
        BYTE4(a13) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 888LL))(
                       v32,
                       *(_QWORD *)(*(_QWORD *)v32 + 896LL));
LABEL_33:
        v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_SByte__ToString)((char *)&a13 + 4, 0);
        goto LABEL_39;
      default:
        break;
    }
  }
  if ( (Format & 0xE0) == 0xA0 )
  {
    if ( *(_QWORD *)(a1 + 24) == 0 )
      goto LABEL_93;
    StringOfLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(
                       *(_QWORD *)(a1 + 24),
                       Format & 0x1F);
LABEL_59:
    SouthPointe_Serialization_MessagePack_JsonConverter__AppendQuotedString(a1, StringOfLength);
    return a1;
  }
  if ( Format > 0xD8u )
  {
    switch ( Format )
    {
      case 0xDBu:
        v47 = *(_QWORD *)(a1 + 24);
        if ( v47 == 0 )
          goto LABEL_93;
        StringOfLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadStr32(v47);
        goto LABEL_59;
      case 0xDAu:
        v49 = *(_QWORD *)(a1 + 24);
        if ( v49 == 0 )
          goto LABEL_93;
        StringOfLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadStr16(v49);
        goto LABEL_59;
      case 0xD9u:
        v45 = *(_QWORD *)(a1 + 24);
        if ( v45 == 0 )
          goto LABEL_93;
        StringOfLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadStr8(v45);
        goto LABEL_59;
      default:
        break;
    }
  }
  else
  {
    switch ( Format )
    {
      case 0xC4u:
        v46 = *(_QWORD *)(a1 + 24);
        if ( v46 == 0 )
          goto LABEL_93;
        Bin8 = SouthPointe_Serialization_MessagePack_FormatReader__ReadBin8(v46);
        goto LABEL_88;
      case 0xC5u:
        v48 = *(_QWORD *)(a1 + 24);
        if ( v48 == 0 )
          goto LABEL_93;
        Bin8 = SouthPointe_Serialization_MessagePack_FormatReader__ReadBin16(v48);
        goto LABEL_88;
      case 0xC6u:
        v43 = *(_QWORD *)(a1 + 24);
        if ( v43 == 0 )
          goto LABEL_93;
        Bin8 = SouthPointe_Serialization_MessagePack_FormatReader__ReadBin32(v43);
LABEL_88:
        SouthPointe_Serialization_MessagePack_JsonConverter__StringifyBinary(a1, Bin8);
        return a1;
      default:
        break;
    }
  }
  if ( (Format & 0xF0) == 0x90 || (Format & 0xFE) == 0xDC )
  {
    SouthPointe_Serialization_MessagePack_JsonConverter__ReadArray(a1, Format);
    return a1;
  }
  v16 = Format;
  if ( Format < 0x90u || (Format & 0xFE) == 0xDE )
  {
    SouthPointe_Serialization_MessagePack_JsonConverter__ReadMap(a1, Format);
    return a1;
  }
  if ( (unsigned int)Format - 199 <= 0x11 && ((1 << (Format + 57)) & 0x3E007) != 0 )
  {
    SouthPointe_Serialization_MessagePack_JsonConverter__ReadExt(a1, Format);
    return a1;
  }
LABEL_94:
  v50 = *(_QWORD *)(a1 + 24);
  v51 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v51);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_2(v52, v16, v50, v53, v54, v55, v56, v57);
  v58 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_JsonConverter_AppendStream__);
  v59 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v52, v58);
  return SouthPointe_Serialization_MessagePack_SerializationContext__get_Default(v59);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private JsonConverter Append(string str)
// RVA 0x4E3F5B0-0x4E3F5D8
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__Append(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v3, a2, 0);
    return a1;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_JsonConverter__AppendQuotedString(v5, v6);
  }
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private JsonConverter AppendQuotedString(string str)
// RVA 0x4E3F5D8-0x4E3F660
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__AppendQuotedString(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (byte_6E38B37[1372] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___32);
    byte_6E38B37[1372] = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v4, StringLiteral___32, 0),
        (v5 = *(_QWORD *)(a1 + 32)) != 0)
    && (((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v5, a2, 0),
        (v6 = *(_QWORD *)(a1 + 32)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v6, StringLiteral___32, 0);
    return a1;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_JsonConverter__StringifyBinary(v8, v9);
  }
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private void StringifyBinary(byte[] bytes)
// RVA 0x4E3F660-0x4E3F7CC
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__StringifyBinary(
        __int64 a1,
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
  __int64 v13; // x0
  __int64 v14; // x8
  unsigned __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (byte_6E38B37[1373] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    byte_6E38B37[1373] = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  BYTE4(a10) = 0;
  if ( v12 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
            v12,
            StringLiteral___53,
            0);
    if ( a2 != 0 )
    {
      v14 = *(_QWORD *)(a2 + 24);
      if ( (int)v14 >= 1 )
      {
        v15 = 0;
        while ( v15 < (unsigned int)v14 )
        {
          v16 = *(_QWORD *)(a1 + 32);
          BYTE4(a10) = *(_BYTE *)(a2 + 32 + v15);
          if ( v16 == 0 )
            goto LABEL_14;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v16, StringLiteral_0x, 0);
          v17 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Byte__ToString_0)(
                  (char *)&a10 + 4,
                  StringLiteral_X2,
                  0);
          if ( *(_QWORD *)(a1 + 32) == 0 )
            goto LABEL_14;
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_Text_StringBuilder__Append_1)(
            *(_QWORD *)(a1 + 32),
            v17,
            0);
          v18 = *(_QWORD *)(a1 + 32);
          if ( v18 == 0 )
            goto LABEL_14;
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                  v18,
                  StringLiteral___42,
                  0);
          LODWORD(v14) = *(_DWORD *)(a2 + 24);
          if ( (__int64)++v15 >= (int)v14 )
            goto LABEL_12;
        }
        goto LABEL_15;
      }
LABEL_12:
      v19 = *(_QWORD *)(a1 + 32);
      if ( v19 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                 v19,
                 StringLiteral___55,
                 0);
    }
  }
LABEL_14:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  return SouthPointe_Serialization_MessagePack_JsonConverter__ReadArray(v21, v22);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private void ReadArray(Format format)
// RVA 0x4E3F7CC-0x4E3F90C
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__ReadArray(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // x0
  int ArrayLength; // w20
  __int64 v6; // x0
  int v7; // w8
  int i; // w23
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1

  if ( (byte_6E38B37[1374] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____96);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    byte_6E38B37[1374] = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    ArrayLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(v4, a2);
    v6 = *(_QWORD *)(a1 + 32);
    if ( ArrayLength != 0 )
    {
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v6, StringLiteral___53, 0);
        SouthPointe_Serialization_MessagePack_JsonConverter__ValueSeparator(a1);
        v7 = *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 40) = v7 + 1;
        if ( ArrayLength >= 1 )
        {
          for ( i = 0; i != ArrayLength; ++i )
          {
            v9 = SouthPointe_Serialization_MessagePack_JsonConverter__Indent(a1);
            SouthPointe_Serialization_MessagePack_JsonConverter__AppendStream(v9, v10, v11, v12, v13, v14, v15, v16);
            if ( i < ArrayLength - 1 )
            {
              v17 = *(_QWORD *)(a1 + 32);
              if ( v17 == 0 )
                goto LABEL_16;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                v17,
                StringLiteral___42,
                0);
            }
            SouthPointe_Serialization_MessagePack_JsonConverter__ValueSeparator(a1);
          }
          v7 = *(_DWORD *)(a1 + 40) - 1;
        }
        *(_DWORD *)(a1 + 40) = v7;
        SouthPointe_Serialization_MessagePack_JsonConverter__Indent(a1);
        if ( *(_QWORD *)(a1 + 32) != 0 )
System_Text_StringBuilder$$Append_1:
          JUMPOUT(0x5072DF0);
      }
    }
    else if ( v6 != 0 )
    {
      goto System_Text_StringBuilder$$Append_1;
    }
  }
LABEL_16:
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__ReadMap(v18, v19);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private void ReadMap(Format format)
// RVA 0x4E3F90C-0x4E3FAA0
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__ReadMap(__int64 a1, char a2)
{
  __int64 v4; // x0
  int MapLength; // w20
  __int64 v6; // x0
  int v7; // w8
  int i; // w25
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  __int64 appended; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1

  if ( (byte_6E38B37[1375] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___59);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___61);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____114);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    byte_6E38B37[1375] = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    MapLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadMapLength(v4, a2);
    v6 = *(_QWORD *)(a1 + 32);
    if ( MapLength != 0 )
    {
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v6, StringLiteral___59, 0);
        SouthPointe_Serialization_MessagePack_JsonConverter__ValueSeparator(a1);
        v7 = *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 40) = v7 + 1;
        if ( MapLength >= 1 )
        {
          for ( i = 0; i != MapLength; ++i )
          {
            v9 = SouthPointe_Serialization_MessagePack_JsonConverter__Indent(a1);
            SouthPointe_Serialization_MessagePack_JsonConverter__AppendStream(v9, v10, v11, v12, v13, v14, v15, v16);
            v17 = *(_QWORD *)(a1 + 32);
            if ( v17 == 0 )
              goto LABEL_17;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
              v17,
              StringLiteral___46,
              0);
            appended = SouthPointe_Serialization_MessagePack_JsonConverter__AppendIfPretty(a1, StringLiteral___30);
            SouthPointe_Serialization_MessagePack_JsonConverter__AppendStream(
              appended,
              v19,
              v20,
              v21,
              v22,
              v23,
              v24,
              v25);
            if ( i < MapLength - 1 )
            {
              v26 = *(_QWORD *)(a1 + 32);
              if ( v26 == 0 )
                goto LABEL_17;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                v26,
                StringLiteral___42,
                0);
            }
            SouthPointe_Serialization_MessagePack_JsonConverter__ValueSeparator(a1);
          }
          v7 = *(_DWORD *)(a1 + 40) - 1;
        }
        *(_DWORD *)(a1 + 40) = v7;
        SouthPointe_Serialization_MessagePack_JsonConverter__Indent(a1);
        if ( *(_QWORD *)(a1 + 32) != 0 )
System_Text_StringBuilder$$Append_1:
          JUMPOUT(0x5072DF0);
      }
    }
    else if ( v6 != 0 )
    {
      goto System_Text_StringBuilder$$Append_1;
    }
  }
LABEL_17:
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__ReadExt(v27, v28);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private void ReadExt(Format format)
// RVA 0x4E3FAA0-0x4E3FBC4
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__ReadExt(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v4; // x0
  unsigned int ExtLength; // w0
  unsigned int v6; // w20
  unsigned int ExtType; // w0
  __int64 v8; // x8
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 Ext; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E38B37[1376] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo);
    byte_6E38B37[1376] = 1;
  }
  v4 = a1[3];
  if ( v4 != 0 )
  {
    ExtLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadExtLength(v4, a2);
    if ( a1[3] != 0 )
    {
      v6 = ExtLength;
      ExtType = SouthPointe_Serialization_MessagePack_FormatReader__ReadExtType(a1[3], a2);
      v8 = a1[2];
      if ( v8 != 0 )
      {
        v9 = ExtType;
        v10 = *(_QWORD *)(v8 + 56);
        if ( v10 != 0 )
        {
          Ext = SouthPointe_Serialization_MessagePack_TypeHandlers__GetExt(v10, v9);
          if ( Ext != 0 )
          {
            v12 = *(_QWORD *)Ext;
            v13 = Ext;
            v14 = a1[3];
            v15 = *(unsigned __int16 *)(*(_QWORD *)Ext + 302LL);
            if ( *(_WORD *)(*(_QWORD *)Ext + 302LL) != 0 )
            {
              v16 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
              while ( *((_QWORD *)v16 - 1) != M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo )
              {
                --v15;
                v16 += 4;
                if ( v15 == 0 )
                  goto LABEL_12;
              }
              v17 = v12 + 16LL * (*v16 + 1) + 312;
            }
            else
            {
LABEL_12:
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                      Ext,
                      M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo,
                      1);
            }
            v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v17)(v13, v6, v14, *(_QWORD *)(v17 + 8));
            if ( v18 != 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 360LL))(
                v18,
                *(_QWORD *)(*(_QWORD *)v18 + 368LL));
              if ( a1[4] != 0 )
                JUMPOUT(0x5072DF0);
            }
          }
        }
      }
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__ToString(v19);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: public override string ToString()
// RVA 0x4E3FBC4-0x4E3FBE0
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__ToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 360LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 368LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__Indent(v12);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private JsonConverter Indent()
// RVA 0x4E3FBE0-0x4E3FC5C
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__Indent(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  int v4; // w20
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v9; // x0
  __int64 v10; // x1

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 48);
    if ( v2 != 0 )
    {
      if ( *(_BYTE *)(v2 + 16) == 0 || *(int *)(a1 + 40) < 1 )
        return a1;
      v4 = 0;
      while ( 1 )
      {
        v5 = *(_QWORD *)(a1 + 16);
        if ( v5 == 0 )
          break;
        v6 = *(_QWORD *)(v5 + 48);
        if ( v6 == 0 )
          break;
        v7 = *(_QWORD *)(a1 + 32);
        if ( v7 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v7, *(_QWORD *)(v6 + 24), 0);
        if ( ++v4 >= *(_DWORD *)(a1 + 40) )
          return a1;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__AppendIfPretty(v9, v10);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private JsonConverter AppendIfPretty(string str)
// RVA 0x4E3FC5C-0x4E3FC9C
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__AppendIfPretty(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v7; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( v3 != 0 )
    {
      if ( *(_BYTE *)(v3 + 16) == 0 )
        return a1;
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v5, a2, 0);
        return a1;
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__ValueSeparator(v7);
}


// ===== SouthPointe.Serialization.MessagePack.JsonConverter :: private JsonConverter ValueSeparator()
// RVA 0x4E3FC9C-0x4E3FCC0
__int64 __fastcall SouthPointe_Serialization_MessagePack_JsonConverter__ValueSeparator(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 v5; // x1

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 48);
    if ( v2 != 0 )
      return SouthPointe_Serialization_MessagePack_JsonConverter__AppendIfPretty(a1, *(_QWORD *)(v2 + 32));
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_TypeHandlers__GetExt(v4, v5);
}


