// ===== ExitGames.Client.Photon.Protocol18 :: public override string get_ProtocolType()
// RVA 0x56224FC-0x562253C
__int64 ExitGames_Client_Photon_Protocol18__get_ProtocolType()
{
  if ( (unk_6E3F613 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GpBinaryV18);
    unk_6E3F613 = 1;
  }
  return StringLiteral_GpBinaryV18;
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override byte[] get_VersionBytes()
// RVA 0x562253C-0x5622544
__int64 __fastcall ExitGames_Client_Photon_Protocol18__get_VersionBytes(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void Serialize(StreamBuffer dout, object serObject, bool setType)
// RVA 0x5622544-0x5622548
// attributes: thunk
__int64 ExitGames_Client_Photon_Protocol18__Serialize()
{
  return ExitGames_Client_Photon_Protocol18__Write();
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void Write(StreamBuffer stream, object value, bool writeType)
// RVA 0x5622548-0x56225B8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__Write(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // x19
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 CodeOfType; // x3
  __int64 v10; // x4

  v5 = a2;
  v6 = a1;
  if ( a3 != 0 )
  {
    v7 = a3;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0);
    CodeOfType = (unsigned int)ExitGames_Client_Photon_Protocol18__GetCodeOfType(v6, v8);
    v10 = a4 & 1;
    a1 = v6;
    a2 = v5;
    a3 = v7;
  }
  else
  {
    v10 = a4 & 1;
    CodeOfType = 8;
  }
  return ExitGames_Client_Photon_Protocol18__Write_0(a1, a2, a3, CodeOfType, v10);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void SerializeShort(StreamBuffer dout, short serObject, bool setType)
// RVA 0x56225B8-0x56225BC
// attributes: thunk
__int64 ExitGames_Client_Photon_Protocol18__SerializeShort()
{
  return ExitGames_Client_Photon_Protocol18__WriteInt16();
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteInt16(StreamBuffer stream, short value, bool writeType)
// RVA 0x56225BC-0x5622630
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteInt16(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v7; // x0

  if ( (a4 & 1) != 0 )
  {
    if ( (_WORD)a3 != 0 )
    {
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 4, 0);
        return ExitGames_Client_Photon_StreamBuffer__WriteBytes(a2, a3, BYTE1(a3), 0);
      }
    }
    else if ( a2 != 0 )
    {
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 29, 0);
    }
  }
  else if ( a2 != 0 )
  {
    return ExitGames_Client_Photon_StreamBuffer__WriteBytes(a2, a3, BYTE1(a3), 0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__SerializeString(v7);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void SerializeString(StreamBuffer dout, string serObject, bool setType)
// RVA 0x5622630-0x5622634
// attributes: thunk
__int64 __fastcall ExitGames_Client_Photon_Protocol18__SerializeString(__int64 a1)
{
  return ExitGames_Client_Photon_Protocol18__WriteString(a1);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteString(StreamBuffer stream, string value, bool writeType)
// RVA 0x5622634-0x5622770
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  int v14; // w0
  unsigned int v15; // w22
  __int64 BufferAndAdvance; // x20
  __int64 v17; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  a10 = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_10:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_11;
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 7, 0);
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v13 == 0 )
    goto LABEL_10;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 488LL))(
          v13,
          a3,
          *(_QWORD *)(*(_QWORD *)v13 + 496LL));
  HIDWORD(a10) = v14;
  if ( v14 < 0x8000 )
  {
    v15 = v14;
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, (unsigned int)v14);
    LODWORD(a10) = 0;
    if ( a2 != 0 )
    {
      BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v15, &a10, 0);
      v17 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
      if ( a3 != 0 && v17 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 616LL))(
                 v17,
                 a3,
                 0,
                 *(unsigned int *)(a3 + 16),
                 BufferAndAdvance,
                 (unsigned int)a10,
                 *(_QWORD *)(*(_QWORD *)v17 + 624LL));
    }
    goto LABEL_10;
  }
LABEL_11:
  v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Strings_that_exceed_a_UTF8_encoded_byte_length_of_32767__sho);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v20, v19, 0);
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v22);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v23, v21, 0);
  v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_WriteString__);
  v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v23, v24);
  return ExitGames_Client_Photon_Protocol18__Deserialize(v25);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override object Deserialize(StreamBuffer din, byte type, IProtocol.DeserializationFlags flags = 0)
// RVA 0x5622770-0x562277C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__Deserialize(__int64 a1, __int64 a2, __int64 a3)
{
  return ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, a3, 0, 0);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private object Read(StreamBuffer stream, byte gpType, IProtocol.DeserializationFlags flags = 0, ParameterDictionary parameters)
// RVA 0x562277C-0x5623088
unsigned __int64 __fastcall ExitGames_Client_Photon_Protocol18__Read_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  unsigned __int64 result; // x0
  bool v18; // w9
  int v19; // w1
  __int64 v20; // x0
  __int64 v21; // x1
  int v22; // s0
  unsigned __int8 v23; // w1
  __int64 v24; // d0
  char v25; // w1
  bool v26; // zf
  __int64 v27; // x19
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3F616 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_double___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_short___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_int___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_long___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_Acquire_float___);
    unk_6E3F616 = 1;
  }
  if ( (char)a3 <= -28 )
    return ExitGames_Client_Photon_Protocol18__ReadCustomType(a1, a2, a3);
  result = 0;
  switch ( (char)a3 )
  {
    case 2:
      if ( a2 == 0 )
        break;
      result = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      if ( (a4 & 2) == 0 )
      {
        v18 = (unsigned __int8)result != 0;
        goto LABEL_86;
      }
      if ( a5 == 0 || *(_QWORD *)(a5 + 24) == 0 )
        break;
      v26 = (unsigned __int8)result == 0;
      result = *(_QWORD *)(a5 + 24);
      v25 = !v26;
      return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_0(result, v25);
    case 3:
      if ( a2 == 0 )
        break;
      result = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v23 = result;
      if ( (a4 & 2) == 0 )
      {
        LOBYTE(a12) = result;
        v20 = unk_6E4F620;
        return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
          return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire(result, v23);
      }
      break;
    case 4:
      result = ExitGames_Client_Photon_Protocol18__ReadInt16(0, a2);
      if ( (a4 & 2) == 0 )
      {
        LOWORD(a12) = result;
LABEL_54:
        v20 = unk_6E4F640;
        return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
          goto ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_short_;
      }
      break;
    case 5:
      result = ExitGames_Client_Photon_Protocol18__ReadSingle(0, a2);
      if ( (a4 & 2) == 0 )
      {
        LODWORD(a12) = v22;
        v20 = unk_6E4F680;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
          goto ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_float_;
      }
      break;
    case 6:
      result = ExitGames_Client_Photon_Protocol18__ReadDouble(0, a2);
      if ( (a4 & 2) == 0 )
      {
        a12 = v24;
        v20 = unk_6E4F688;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
          goto ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_double_;
      }
      break;
    case 7:
      return ExitGames_Client_Photon_Protocol18__ReadString(a1, a2);
    case 8:
      return result;
    case 9:
      result = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(0, a2);
      v19 = -(result & 1) ^ ((unsigned int)result >> 1);
      if ( (a4 & 2) != 0 )
        goto LABEL_27;
      goto LABEL_18;
    case 10:
      result = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64(0, a2);
      v21 = -(__int64)(result & 1) ^ (result >> 1);
      if ( (a4 & 2) == 0 )
        goto LABEL_35;
      goto LABEL_47;
    case 11:
      if ( a2 == 0 )
        break;
      result = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v19 = (unsigned __int8)result;
      if ( (a4 & 2) != 0 )
        goto LABEL_27;
      goto LABEL_18;
    case 12:
      if ( a2 == 0 )
        break;
      result = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v19 = -(unsigned __int8)result;
      if ( (a4 & 2) != 0 )
      {
LABEL_27:
        if ( a5 != 0 )
        {
          result = *(_QWORD *)(a5 + 24);
          if ( result != 0 )
            goto ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_int_;
        }
        break;
      }
LABEL_18:
      LODWORD(a12) = v19;
      v20 = unk_6E4F650;
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
    case 13:
      result = ExitGames_Client_Photon_Protocol18__ReadUShort(0, a2);
      v19 = (unsigned __int16)result;
      if ( (a4 & 2) == 0 )
        goto LABEL_18;
      goto LABEL_27;
    case 14:
      result = ExitGames_Client_Photon_Protocol18__ReadUShort(0, a2);
      v19 = -(unsigned __int16)result;
      if ( (a4 & 2) != 0 )
        goto LABEL_27;
      goto LABEL_18;
    case 15:
      if ( a2 == 0 )
        break;
      result = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v21 = (unsigned __int8)result;
      if ( (a4 & 2) != 0 )
        goto LABEL_47;
      goto LABEL_35;
    case 16:
      if ( a2 == 0 )
        break;
      result = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v21 = -(__int64)(unsigned __int8)result;
      if ( (a4 & 2) == 0 )
      {
LABEL_35:
        a12 = v21;
        v20 = unk_6E4F670;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
LABEL_47:
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
          goto ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_long_;
      }
      break;
    case 17:
      result = ExitGames_Client_Photon_Protocol18__ReadUShort(0, a2);
      v21 = (unsigned __int16)result;
      if ( (a4 & 2) != 0 )
        goto LABEL_47;
      goto LABEL_35;
    case 18:
      result = ExitGames_Client_Photon_Protocol18__ReadUShort(0, a2);
      v21 = -(__int64)(unsigned __int16)result;
      if ( (a4 & 2) != 0 )
        goto LABEL_47;
      goto LABEL_35;
    case 19:
      return ExitGames_Client_Photon_Protocol18__ReadCustomType(a1, a2, 0);
    case 20:
      return ExitGames_Client_Photon_Protocol18__ReadDictionary(a1, a2, a4, a5);
    case 21:
      return ExitGames_Client_Photon_Protocol18__ReadHashtable(a1, a2, a4, a5);
    case 23:
      return ExitGames_Client_Photon_Protocol18__ReadObjectArray(a1, a2, a4, a5);
    case 24:
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 584LL))(
               a1,
               a2,
               0,
               *(_QWORD *)(*(_QWORD *)a1 + 592LL));
    case 25:
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 600LL))(
               a1,
               a2,
               a4,
               *(_QWORD *)(*(_QWORD *)a1 + 608LL));
    case 26:
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 568LL))(
               a1,
               a2,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)a1 + 576LL));
    case 27:
      if ( (a4 & 2) == 0 )
      {
        v20 = unk_6E4F630;
        goto LABEL_78;
      }
      if ( a5 == 0 )
        break;
      result = *(_QWORD *)(a5 + 24);
      if ( result == 0 )
        break;
      v25 = 0;
      return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_0(result, v25);
    case 28:
      if ( (a4 & 2) == 0 )
      {
        v18 = true;
LABEL_86:
        v20 = unk_6E4F630;
        LOBYTE(a12) = v18;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 == 0 )
        break;
      result = *(_QWORD *)(a5 + 24);
      if ( result == 0 )
        break;
      v25 = 1;
      return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_0(result, v25);
    case 29:
      if ( (a4 & 2) == 0 )
      {
        LOWORD(a12) = 0;
        goto LABEL_54;
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_short_:
          JUMPOUT(0x362E04C);
      }
      break;
    case 30:
      if ( (a4 & 2) != 0 )
      {
        if ( a5 != 0 )
        {
          result = *(_QWORD *)(a5 + 24);
          if ( result != 0 )
ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_int_:
            JUMPOUT(0x362E12C);
        }
        break;
      }
      v20 = unk_6E4F650;
      goto LABEL_83;
    case 31:
      if ( (a4 & 2) == 0 )
      {
        v20 = unk_6E4F670;
        goto LABEL_71;
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_long_:
          JUMPOUT(0x362E20C);
      }
      return result;
    case 32:
      if ( (a4 & 2) == 0 )
      {
        v20 = unk_6E4F680;
LABEL_83:
        LODWORD(a12) = 0;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_float_:
          JUMPOUT(0x362E2EC);
      }
      break;
    case 33:
      if ( (a4 & 2) == 0 )
      {
        v20 = unk_6E4F688;
LABEL_71:
        a12 = 0;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 != 0 )
      {
        result = *(_QWORD *)(a5 + 24);
        if ( result != 0 )
ExitGames_Client_Photon_StructWrapping_StructWrapperPools$$Acquire_double_:
          JUMPOUT(0x362DF64);
      }
      return result;
    case 34:
      if ( (a4 & 2) == 0 )
      {
        v20 = unk_6E4F620;
LABEL_78:
        LOBYTE(a12) = 0;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v20, &a12);
      }
      if ( a5 == 0 )
        break;
      result = *(_QWORD *)(a5 + 24);
      if ( result == 0 )
        break;
      v23 = 0;
      return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire(result, v23);
    case 64:
      return ExitGames_Client_Photon_Protocol18__ReadArrayInArray(a1, a2, a4, a5);
    case 66:
      return ExitGames_Client_Photon_Protocol18__ReadBooleanArray(a1, a2);
    case 67:
      return ExitGames_Client_Photon_Protocol18__ReadByteArray(a1, a2);
    case 68:
      return ExitGames_Client_Photon_Protocol18__ReadInt16Array(a1, a2);
    case 69:
      return ExitGames_Client_Photon_Protocol18__ReadSingleArray(a1, a2);
    case 70:
      return ExitGames_Client_Photon_Protocol18__ReadDoubleArray(a1, a2);
    case 71:
      return ExitGames_Client_Photon_Protocol18__ReadStringArray(a1, a2);
    case 73:
      return ExitGames_Client_Photon_Protocol18__ReadCompressedInt32Array(a1, a2);
    case 74:
      return ExitGames_Client_Photon_Protocol18__ReadCompressedInt64Array(a1, a2);
    case 83:
      return ExitGames_Client_Photon_Protocol18__ReadCustomTypeArray(a1, a2);
    case 84:
      return ExitGames_Client_Photon_Protocol18__ReadDictionaryArray(a1, a2, a4, a5);
    case 85:
      return ExitGames_Client_Photon_Protocol18__ReadHashtableArray(a1, a2, a4, a5);
    default:
      goto LABEL_133;
  }
  ((void (__fastcall *)(unsigned __int64))unk_2D83BE0)(result);
LABEL_133:
  BYTE4(a10) = a3;
  v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
  LODWORD(a12) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
  ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
  LODWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_GpTypeCode_not_found___0__0x_0_X____Is_not_a_CustomType_eith);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Format_1)(v30, v27, v28, v29, 0);
  v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v31);
  ExitGames_Client_Photon_InvalidDataException___ctor();
  v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_Read__);
  v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v32, v33);
  return ExitGames_Client_Photon_Protocol18__DeserializeShort(v34);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override short DeserializeShort(StreamBuffer din)
// RVA 0x5623088-0x562308C
// attributes: thunk
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DeserializeShort(__int64 a1, __int64 a2)
{
  return ExitGames_Client_Photon_Protocol18__ReadInt16(a1, a2);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal short ReadInt16(StreamBuffer stream)
// RVA 0x562308C-0x56230F0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadInt16(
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
  __int64 BufferAndAdvance; // x0
  __int64 v11; // x8
  int v12; // w9
  unsigned int v13; // w10
  __int64 v15; // x0

  HIDWORD(a10) = 0;
  if ( a2 != 0
    && (BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 2, (char *)&a10 + 4, 0),
        v11 = SHIDWORD(a10),
        v12 = HIDWORD(a10) + 1,
        ++HIDWORD(a10),
        BufferAndAdvance != 0) )
  {
    v13 = *(_DWORD *)(BufferAndAdvance + 24);
    if ( (unsigned int)v11 < v13 && v12 < v13 )
      return *(unsigned __int8 *)(BufferAndAdvance + 32 + v11)
           | (*(unsigned __int8 *)(BufferAndAdvance + 32 + v12) << 8);
  }
  else
  {
    BufferAndAdvance = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(BufferAndAdvance);
  return ExitGames_Client_Photon_Protocol18__DeserializeByte(v15);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override byte DeserializeByte(StreamBuffer din)
// RVA 0x56230F0-0x5623108
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DeserializeByte(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadByte(v11);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal byte ReadByte(StreamBuffer stream)
// RVA 0x5623108-0x5623120
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadByte(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(v11);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private static Type GetAllowedDictionaryKeyTypes(Protocol18.GpType gpType)
// RVA 0x5623120-0x562326C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(
        char a1,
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
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0

  switch ( a1 )
  {
    case 3:
    case 34:
      v10 = unk_6E4F6E8;
      break;
    case 4:
    case 29:
      v10 = unk_6E4F6E8;
      break;
    case 5:
    case 32:
      v10 = unk_6E4F6E8;
      break;
    case 6:
    case 33:
      v10 = unk_6E4F6E8;
      break;
    case 7:
      v10 = unk_6E4F6E8;
      break;
    case 9:
    case 11:
    case 12:
    case 13:
    case 14:
    case 30:
      v10 = unk_6E4F6E8;
      break;
    case 10:
    case 15:
    case 16:
    case 17:
    case 18:
    case 31:
      v10 = unk_6E4F6E8;
      break;
    default:
      BYTE4(a10) = a1;
      v11 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_Protocol18_GpType_TypeInfo);
      v12 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v11, (char *)&a10 + 4);
      v13 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__0__is_not_a_valid_Type_as_Dictionary_key_);
      v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v13, v12, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v16, v14, 0);
      v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_GetAllowedDictionaryKeyTypes__);
      v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v16, v17);
      return ExitGames_Client_Photon_Protocol18__GetClrArrayType(v18);
  }
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5205174);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private static Type GetClrArrayType(Protocol18.GpType gpType)
// RVA 0x562326C-0x562356C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__GetClrArrayType(char a1)
{
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3F614 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_bool___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_double___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_short___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_int___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_long___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_float___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_string___var);
    unk_6E3F614 = 1;
  }
  switch ( a1 )
  {
    case 2:
    case 27:
    case 28:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 3:
    case 34:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 4:
    case 29:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 5:
    case 32:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 6:
    case 33:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 7:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 8:
    case 19:
    case 20:
    case 22:
    case 23:
    case 72:
      return 0;
    case 9:
    case 11:
    case 12:
    case 13:
    case 14:
    case 30:
      v3 = unk_6E4F6E8;
      goto LABEL_22;
    case 10:
    case 15:
    case 16:
    case 17:
    case 18:
    case 31:
      v3 = unk_6E4F6E8;
LABEL_22:
      if ( *(_DWORD *)(v3 + 228) == 0 )
        goto LABEL_23;
      goto System_Type$$GetTypeFromHandle;
    case 21:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 24:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 25:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 26:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 66:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 67:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 68:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 69:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 70:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 71:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 73:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    case 74:
      v4 = unk_6E4F6E8;
      goto LABEL_30;
    default:
      if ( a1 == 85 )
      {
        v4 = unk_6E4F6E8;
LABEL_30:
        if ( *(_DWORD *)(v4 + 228) == 0 )
LABEL_23:
          ((void (*)(void))unk_2D83AB4)();
System_Type$$GetTypeFromHandle:
        JUMPOUT(0x5205174);
      }
      return 0;
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Protocol18.GpType GetCodeOfType(Type type)
// RVA 0x562356C-0x5623B4C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__GetCodeOfType(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x20
  unsigned int v11; // w8
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x19
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x0

  if ( (unk_6E3F615 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_TKey__TValue__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_var);
    unk_6E3F615 = 1;
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 8;
  v4 = M_ExitGames_Client_Photon_StructWrapping_StructWrapper_T__var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v4, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v5, 0) & 1) != 0 )
    return 0;
  if ( a2 == 0 )
    goto LABEL_81;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsPrimitive)(a2, 0) & 1) != 0
    || ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1448LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 1456LL))
      & 1) != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeCode)(a2, 0);
    v7 = (unsigned int)v6;
    return ExitGames_Client_Photon_Protocol18__GetCodeOfTypeCode(v6, v7);
  }
  v8 = unk_6E4F698;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v9, 0) & 1) != 0 )
    return 7;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(a2, 0) & 1) != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1080LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 1088LL));
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v10, 0, 0) & 1) != 0 )
      goto LABEL_82;
    if ( v10 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsPrimitive)(v10, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeCode)(v10, 0) - 3;
        if ( v11 < 0xC && ((0xD59u >> v11) & 1) != 0 )
          return byte_1233D04[v11];
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(v10, 0) & 1) != 0 )
        return 64;
      v19 = unk_6E4F698;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19 + 32, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v10, v20, 0) & 1) != 0 )
        return 71;
      v21 = unk_6E4F618;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v21 + 32, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v10, v22, 0) & 1) != 0 )
        return 23;
      v23 = M_ExitGames_Client_Photon_StructWrapping_StructWrapper_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v23, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v10, v24, 0) & 1) != 0 )
        return 23;
      v29 = M_ExitGames_Client_Photon_Hashtable_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v29, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v10, v30, 0) & 1) != 0 )
        return 85;
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 984LL))(
              v10,
              *(_QWORD *)(*(_QWORD *)v10 + 992LL))
          & 1) == 0 )
        return 83;
      v33 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v33, 0);
      v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 1112LL))(
              v10,
              *(_QWORD *)(*(_QWORD *)v10 + 1120LL));
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v34, v35, 0) & 1) != 0 )
        return 84;
      else
        return 83;
    }
LABEL_81:
    ((void (*)(void))unk_2D83BE0)();
LABEL_82:
    v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Arrays_of_type__0__are_not_supported);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v36, a2, 0);
    v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
    ExitGames_Client_Photon_InvalidDataException___ctor();
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_GetCodeOfType__);
    v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v38, v39);
    return ExitGames_Client_Photon_Protocol18__GetCodeOfTypeCode(v6, v7);
  }
  v12 = M_ExitGames_Client_Photon_Hashtable_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v12, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v13, 0) & 1) != 0 )
    return 21;
  v14 = M_System_Collections_Generic_List_object__var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v15, 0) & 1) != 0 )
    return 23;
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 984LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 992LL)) & 1) != 0 )
  {
    v16 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1112LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 1120LL));
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v17, v18, 0) & 1) != 0 )
      return 20;
  }
  v25 = M_ExitGames_Client_Photon_EventData_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v25, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v26, 0) & 1) != 0 )
    return 26;
  v27 = M_ExitGames_Client_Photon_OperationRequest_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v27, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v28, 0) & 1) != 0 )
    return 24;
  v31 = M_ExitGames_Client_Photon_OperationResponse_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v31, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a2, v32, 0) & 1) != 0 )
    return 25;
  else
    return 0;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Protocol18.GpType GetCodeOfTypeCode(TypeCode type)
// RVA 0x5623B4C-0x5623B70
__int64 __fastcall ExitGames_Client_Photon_Protocol18__GetCodeOfTypeCode(__int64 a1, int a2)
{
  if ( (unsigned int)(a2 - 3) > 0xF )
    return 0;
  else
    return byte_1133990[a2 - 3];
}


// ===== ExitGames.Client.Photon.Protocol18 :: private object Read(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x5623B70-0x5623BC4
unsigned __int64 __fastcall ExitGames_Client_Photon_Protocol18__Read(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  unsigned int Byte; // w2
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2

  if ( a2 != 0 )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    return ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, Byte, a3, a4, v17, v18, v19, a9, a10, a11, a12);
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol18__ReadCustomType(v21, v22, v23);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: public object ReadCustomType(StreamBuffer stream, byte gpType = 0)
// RVA 0x5623BC4-0x5623EE8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCustomType(
        __int64 Byte,
        __int64 a2,
        int a3,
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
  unsigned int v14; // w21
  unsigned int CompressedUInt32; // w0
  unsigned int v16; // w20
  signed int Available; // w23
  __int64 v18; // x0
  __int64 v19; // x0
  int Position; // w0
  __int64 v21; // x8
  int v22; // w21
  __int64 v23; // x22
  __int64 v24; // x21
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x19
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F618 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    Byte = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_UnknownType_TypeInfo);
    unk_6E3F618 = 1;
  }
  HIDWORD(a12) = 0;
  a11 = 0;
  HIDWORD(a10) = 0;
  if ( (_BYTE)a3 != 0 )
  {
    v14 = a3 ^ 0xFFFFFF80;
  }
  else
  {
    if ( a2 == 0 )
      goto LABEL_30;
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    v14 = Byte;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(Byte, a2);
  HIDWORD(a12) = CompressedUInt32;
  if ( (CompressedUInt32 & 0x80000000) == 0 )
  {
    if ( a2 != 0 )
    {
      v16 = CompressedUInt32;
      Available = ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
      if ( (int)v16 > Available || v16 >> 15 != 0 )
      {
LABEL_21:
        v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_UnknownType_TypeInfo);
        ExitGames_Client_Photon_UnknownType___ctor(v23, 0);
        if ( v23 != 0 )
        {
          *(_BYTE *)(v23 + 16) = v14;
          *(_DWORD *)(v23 + 20) = v16;
          if ( (int)v16 > Available )
            v16 = ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
          if ( (int)v16 >= 1 )
          {
            v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v16);
            ExitGames_Client_Photon_StreamBuffer__Read(a2, v24, 0, v16, 0);
            *(_QWORD *)(v23 + 24) = v24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 24, v24);
          }
          return v23;
        }
        goto LABEL_30;
      }
      v18 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
      }
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
      if ( v19 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
                v19,
                v14,
                &a11,
                M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__)
            & 1) != 0 )
        {
          if ( a11 != 0 )
          {
            if ( *(_QWORD *)(a11 + 56) != 0 )
            {
              Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
              if ( a11 != 0 )
              {
                v21 = *(_QWORD *)(a11 + 56);
                if ( v21 != 0 )
                {
                  v22 = Position;
                  v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v21 + 24))(
                          *(_QWORD *)(v21 + 64),
                          a2,
                          v16,
                          *(_QWORD *)(v21 + 40));
                  if ( (unsigned int)ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0) - v22 != v16 )
                    ExitGames_Client_Photon_StreamBuffer__set_Position(a2, v16 + v22, 0);
                  return v23;
                }
              }
            }
            else
            {
              v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v16);
              ExitGames_Client_Photon_StreamBuffer__Read(a2, v26, 0, v16, 0);
              if ( a11 != 0 )
              {
                v27 = *(_QWORD *)(a11 + 40);
                if ( v27 != 0 )
                  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v27 + 24))(
                           *(_QWORD *)(v27 + 64),
                           v26,
                           *(_QWORD *)(v27 + 40));
              }
            }
          }
          goto LABEL_30;
        }
        goto LABEL_21;
      }
    }
LABEL_30:
    ((void (*)(void))unk_2D83BE0)();
  }
  v28 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
  ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
  HIDWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
  v29 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_ReadCustomType_read_negative_size_value__);
  v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__before_position__);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(v30, v28, v31, v29, 0);
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
  ExitGames_Client_Photon_InvalidDataException___ctor();
  v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_ReadCustomType__);
  v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v33, v34);
  return ExitGames_Client_Photon_Protocol18__ReadBoolean(v35);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal bool ReadBoolean(StreamBuffer stream)
// RVA 0x5623EE8-0x5623F10
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadBoolean(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x1

  if ( a2 != 0 )
    return (unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0) != 0;
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadSingle(v3, v4);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal float ReadSingle(StreamBuffer stream)
// RVA 0x5623F10-0x5623F48
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadSingle(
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
  __int64 BufferAndAdvance; // x0
  __int64 v12; // x0
  __int64 v13; // x1

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 4, (char *)&a10 + 4, 0);
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_BitConverter__ToSingle)(
             BufferAndAdvance,
             HIDWORD(a10),
             0);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol18__ReadDouble(v12, v13);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal double ReadDouble(StreamBuffer stream)
// RVA 0x5623F48-0x5623F80
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDouble(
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
  __int64 BufferAndAdvance; // x0
  __int64 v12; // x0
  __int64 v13; // x1

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 8, (char *)&a10 + 4, 0);
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_BitConverter__ToDouble)(
             BufferAndAdvance,
             HIDWORD(a10),
             0);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol18__ReadString(v12, v13);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal string ReadString(StreamBuffer stream)
// RVA 0x5623F80-0x562400C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadString(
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
  unsigned int CompressedUInt32; // w0
  unsigned int v12; // w19
  __int64 BufferAndAdvance; // x20
  __int64 v14; // x0
  __int64 v16; // x0

  HIDWORD(a10) = 0;
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  if ( CompressedUInt32 == 0 )
    return **(_QWORD **)(unk_6E4F698 + 184LL);
  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    v12 = CompressedUInt32;
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(
                         a2,
                         CompressedUInt32,
                         (char *)&a10 + 4,
                         0);
    v14 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
    if ( v14 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 888LL))(
               v14,
               BufferAndAdvance,
               HIDWORD(a10),
               v12,
               *(_QWORD *)(*(_QWORD *)v14 + 896LL));
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadInt1(v16);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal int ReadInt1(StreamBuffer stream, bool signNegative)
// RVA 0x562400C-0x5624050
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadInt1(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // x0

  if ( (a3 & 1) != 0 )
  {
    if ( a2 != 0 )
      return (unsigned int)-(unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  }
  else if ( a2 != 0 )
  {
    return (unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadInt2(v4);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal int ReadInt2(StreamBuffer stream, bool signNegative)
// RVA 0x5624050-0x5624070
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadInt2(__int64 a1, __int64 a2, char a3)
{
  unsigned int UShort; // w8

  UShort = (unsigned __int16)ExitGames_Client_Photon_Protocol18__ReadUShort(a1, a2);
  if ( (a3 & 1) != 0 )
    return -UShort;
  else
    return UShort;
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal int ReadCompressedInt32(StreamBuffer stream)
// RVA 0x5624070-0x562408C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCompressedInt32(__int64 a1, __int64 a2)
{
  unsigned int CompressedUInt32; // w0

  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  return -(CompressedUInt32 & 1) ^ (CompressedUInt32 >> 1);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal long ReadCompressedInt64(StreamBuffer stream)
// RVA 0x562408C-0x56240A8
unsigned __int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCompressedInt64(__int64 a1, __int64 a2)
{
  unsigned __int64 CompressedUInt64; // x0

  CompressedUInt64 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64(a1, a2);
  return -(__int64)(CompressedUInt64 & 1) ^ (CompressedUInt64 >> 1);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public Hashtable ReadHashtable(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x56240A8-0x562424C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadHashtable(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v7; // x22
  int CompressedUInt32; // w23
  __int64 v9; // x24
  int v10; // w29
  unsigned int Byte; // w0
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x25
  unsigned int v16; // w0
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x10
  unsigned __int8 v21; // w0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3

  v7 = a1;
  if ( (unk_6E3F61C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_byte___);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
    unk_6E3F61C = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor_0();
  if ( CompressedUInt32 < 1 )
    return v9;
  if ( a2 != 0 )
  {
    v10 = 0;
    while ( 1 )
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v15 = ExitGames_Client_Photon_Protocol18__Read_0(v7, a2, Byte, a3, a4, v12, v13, v14);
      v16 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      ExitGames_Client_Photon_Protocol18__Read_0(v7, a2, v16, a3, a4, v17, v18, v19);
      if ( v15 != 0 )
      {
        v20 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v15 + 304LL) >= (unsigned int)v20
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 200LL) + 8 * v20 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap_byte_)(
                  v15,
                  M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Unwrap_byte___);
          if ( v9 == 0 )
            break;
          ExitGames_Client_Photon_Hashtable__set_Item_0(v9, v21);
        }
        else
        {
          if ( v9 == 0 )
            break;
          ExitGames_Client_Photon_Hashtable__set_Item();
        }
      }
      if ( ++v10 >= (unsigned int)CompressedUInt32 )
        return v9;
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadDictionary(v23, v24, v25, v26);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private IDictionary ReadDictionary(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x562424C-0x562433C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDictionary(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x23
  __int64 v15; // x24
  __int64 v16; // x0

  if ( (unk_6E3F625 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    unk_6E3F625 = 1;
  }
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  v14 = ExitGames_Client_Photon_Protocol18__ReadDictionaryType(a1, a2, (char *)&a10 + 4, &a10);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v15 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v14, 0, 0) & 1) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v14, 0);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, M_System_Collections_IDictionary_TypeInfo);
    if ( v15 != 0 )
      ExitGames_Client_Photon_Protocol18__ReadDictionaryElements(a1, a2, BYTE4(a10), (unsigned __int8)a10, v15, a3, a4);
  }
  return v15;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private object[] ReadObjectArray(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x562433C-0x5624468
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadObjectArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v7; // x22
  unsigned int CompressedUInt32; // w25
  __int64 v9; // x0
  unsigned int *v10; // x23
  unsigned __int64 v11; // x26
  __int64 *v12; // x24
  __int64 v13; // x27
  unsigned int Byte; // w0
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x25
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  v7 = a1;
  if ( (unk_6E3F627 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3F627 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_object___TypeInfo, CompressedUInt32);
  v10 = (unsigned int *)v9;
  if ( CompressedUInt32 == 0 )
    return (__int64)v10;
  if ( a2 != 0 )
  {
    v11 = 0;
    v12 = (__int64 *)(v9 + 32);
    v13 = CompressedUInt32;
    while ( 1 )
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v18 = ExitGames_Client_Photon_Protocol18__Read_0(v7, a2, Byte, a3, a4, v15, v16, v17);
      if ( v10 == nullptr )
        break;
      v19 = v18;
      if ( v18 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
        if ( v18 == 0 )
          goto LABEL_14;
      }
      if ( v11 >= v10[6] )
        goto LABEL_13;
      *v12 = v19;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v12, v19);
      ++v11;
      ++v12;
      if ( v13 == v11 )
        return (__int64)v10;
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_14:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v21, 0);
  return ExitGames_Client_Photon_Protocol18__ReadBooleanArray(v22, v23);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private bool[] ReadBooleanArray(StreamBuffer stream)
// RVA 0x5624468-0x562468C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadBooleanArray(__int64 a1, __int64 a2)
{
  unsigned int CompressedUInt32; // w21
  __int64 v4; // x0
  __int64 v5; // x19
  unsigned __int64 v6; // x8
  __int64 v7; // x23
  int v8; // w22
  unsigned __int64 v9; // x24
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  int v12; // w8
  __int64 v13; // x22
  int Byte; // w20
  unsigned int v15; // w23
  __int64 v16; // x25
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E3F629 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    unk_6E3F629 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, CompressedUInt32);
  v5 = v4;
  if ( (int)CompressedUInt32 < 8 )
  {
    v12 = 0;
LABEL_18:
    v13 = v12;
    if ( v12 >= (__int64)CompressedUInt32 )
      return v5;
    if ( a2 != 0 )
    {
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v15 = 0;
      v16 = v13;
      v10 = M_ExitGames_Client_Photon_Protocol18_TypeInfo;
      while ( 1 )
      {
        if ( *(_DWORD *)(v10 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v10 = M_ExitGames_Client_Photon_Protocol18_TypeInfo;
        }
        v17 = **(_QWORD **)(v10 + 184);
        if ( v17 == 0 )
          break;
        if ( v15 >= *(_DWORD *)(v17 + 24) )
          goto LABEL_29;
        if ( v5 == 0 )
          break;
        if ( (unsigned int)v13 + v15 >= *(_DWORD *)(v5 + 24) )
          goto LABEL_29;
        v18 = v17 + (int)v15;
        v19 = v5 + v16;
        v16 = (int)(v13 + v15++ + 1);
        *(_BYTE *)(v19 + 32) = (*(unsigned __int8 *)(v18 + 32) & ~Byte) == 0;
        if ( v16 >= CompressedUInt32 )
          return v5;
      }
    }
  }
  else if ( a2 != 0 )
  {
    v6 = 0;
    v7 = v4 + 32;
    v8 = (CompressedUInt32 >> 3) + 1;
    while ( 1 )
    {
      v9 = v6;
      v10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      if ( v5 == 0 )
        break;
      v11 = *(unsigned int *)(v5 + 24);
      if ( v9 >= v11
        || (*(_BYTE *)(v7 + v9) = v10 & 1, v9 + 1 >= v11)
        || (*(_BYTE *)(v7 + v9 + 1) = (v10 & 2) != 0, v9 + 2 >= v11)
        || (*(_BYTE *)(v7 + v9 + 2) = (v10 & 4) != 0, v9 + 3 >= v11)
        || (*(_BYTE *)(v7 + v9 + 3) = (v10 & 8) != 0, v9 + 4 >= v11)
        || (*(_BYTE *)(v7 + v9 + 4) = (v10 & 0x10) != 0, v9 + 5 >= v11)
        || (*(_BYTE *)(v7 + v9 + 5) = (v10 & 0x20) != 0, v9 + 6 >= v11)
        || (*(_BYTE *)(v7 + v9 + 6) = (v10 & 0x40) != 0, v9 + 7 >= v11) )
      {
LABEL_29:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(v10);
        break;
      }
      --v8;
      *(_BYTE *)(v7 + v9 + 7) = (v10 & 0x80) != 0;
      v6 = v9 + 8;
      if ( v8 <= 1 )
      {
        v12 = v9 + 8;
        goto LABEL_18;
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadByteArray(v21, v22);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal byte[] ReadByteArray(StreamBuffer stream)
// RVA 0x562468C-0x5624710
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadByteArray(__int64 a1, __int64 a2)
{
  unsigned int CompressedUInt32; // w20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E3F617 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F617 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, CompressedUInt32);
  if ( a2 != 0 )
  {
    v5 = v4;
    ExitGames_Client_Photon_StreamBuffer__Read(a2, v4, 0, CompressedUInt32, 0);
    return v5;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return ExitGames_Client_Photon_Protocol18__ReadInt16Array(v7, v8);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal short[] ReadInt16Array(StreamBuffer stream)
// RVA 0x5624710-0x56247BC
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadInt16Array(__int64 a1, __int64 a2)
{
  unsigned int CompressedUInt32; // w0
  __int64 Int16; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x20
  unsigned __int64 v12; // x21
  unsigned __int64 v13; // x8
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (unk_6E3F62A & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    unk_6E3F62A = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  Int16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_short___TypeInfo, CompressedUInt32);
  if ( Int16 != 0 )
  {
    v11 = Int16;
    if ( *(int *)(Int16 + 24) < 1 )
      return v11;
    v12 = 0;
    while ( 1 )
    {
      Int16 = ExitGames_Client_Photon_Protocol18__ReadInt16(Int16, a2, v5, v6, v7, v8, v9, v10);
      v13 = *(unsigned int *)(v11 + 24);
      if ( v12 >= v13 )
        break;
      *(_WORD *)(v11 + 32 + 2 * v12++) = Int16;
      if ( (__int64)v12 >= (int)v13 )
        return v11;
    }
    Int16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Int16);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Int16);
  return ExitGames_Client_Photon_Protocol18__ReadDoubleArray(v15, v16);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private double[] ReadDoubleArray(StreamBuffer stream)
// RVA 0x56247BC-0x5624864
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDoubleArray(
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
  unsigned int CompressedUInt32; // w21
  __int64 v12; // x0
  unsigned int v13; // w21
  __int64 v14; // x20
  __int64 BufferAndAdvance; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E3F62C & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_double___TypeInfo);
    unk_6E3F62C = 1;
  }
  HIDWORD(a10) = 0;
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_double___TypeInfo, CompressedUInt32);
  if ( a2 != 0 )
  {
    v13 = 8 * CompressedUInt32;
    v14 = v12;
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v13, (char *)&a10 + 4, 0);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      BufferAndAdvance,
      HIDWORD(a10),
      v14,
      0,
      v13,
      0);
    return v14;
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return ExitGames_Client_Photon_Protocol18__ReadSingleArray(v17, v18);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: private float[] ReadSingleArray(StreamBuffer stream)
// RVA 0x5624864-0x562490C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadSingleArray(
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
  unsigned int CompressedUInt32; // w21
  __int64 v12; // x0
  unsigned int v13; // w21
  __int64 v14; // x20
  __int64 BufferAndAdvance; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E3F62B & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3F62B = 1;
  }
  HIDWORD(a10) = 0;
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, CompressedUInt32);
  if ( a2 != 0 )
  {
    v13 = 4 * CompressedUInt32;
    v14 = v12;
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v13, (char *)&a10 + 4, 0);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      BufferAndAdvance,
      HIDWORD(a10),
      v14,
      0,
      v13,
      0);
    return v14;
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return ExitGames_Client_Photon_Protocol18__ReadStringArray(v17, v18);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal string[] ReadStringArray(StreamBuffer stream)
// RVA 0x562490C-0x56249E0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadStringArray(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  unsigned int CompressedUInt32; // w0
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x21
  unsigned __int64 v13; // x23
  __int64 *i; // x22
  __int64 String; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3

  v3 = a1;
  if ( (unk_6E3F62D & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F62D = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, CompressedUInt32);
  if ( v5 != 0 )
  {
    v12 = v5;
    if ( *(int *)(v5 + 24) < 1 )
      return v12;
    v13 = 0;
    for ( i = (__int64 *)(v5 + 32); ; ++i )
    {
      String = ExitGames_Client_Photon_Protocol18__ReadString(v3, a2, v6, v7, v8, v9, v10, v11);
      if ( v13 >= *(unsigned int *)(v12 + 24) )
        break;
      *i = String;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(i, String);
      if ( *(int *)(v12 + 24) <= (__int64)++v13 )
        return v12;
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(String);
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return ExitGames_Client_Photon_Protocol18__ReadHashtableArray(v17, v18, v19, v20);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Hashtable[] ReadHashtableArray(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x56249E0-0x5624AF8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadHashtableArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v7; // x22
  unsigned int CompressedUInt32; // w25
  __int64 v9; // x0
  unsigned int *v10; // x23
  unsigned __int64 v11; // x26
  __int64 *v12; // x24
  __int64 v13; // x27
  __int64 Hashtable; // x0
  __int64 v15; // x25
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3

  v7 = a1;
  if ( (unk_6E3F62E & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable___TypeInfo);
    unk_6E3F62E = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_ExitGames_Client_Photon_Hashtable___TypeInfo,
         CompressedUInt32);
  v10 = (unsigned int *)v9;
  if ( CompressedUInt32 == 0 )
    return (__int64)v10;
  v11 = 0;
  v12 = (__int64 *)(v9 + 32);
  v13 = CompressedUInt32;
  while ( 1 )
  {
    Hashtable = ExitGames_Client_Photon_Protocol18__ReadHashtable(v7, a2, a3, a4);
    if ( v10 == nullptr )
      break;
    v15 = Hashtable;
    if ( Hashtable != 0 )
    {
      Hashtable = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Hashtable, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
      if ( Hashtable == 0 )
        goto LABEL_13;
    }
    if ( v11 >= v10[6] )
      goto LABEL_12;
    *v12 = v15;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v12, v15);
    ++v11;
    ++v12;
    if ( v13 == v11 )
      return (__int64)v10;
  }
  Hashtable = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Hashtable);
LABEL_12:
  Hashtable = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Hashtable);
LABEL_13:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(Hashtable);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
  return ExitGames_Client_Photon_Protocol18__ReadDictionaryArray(v18, v19, v20, v21);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private IDictionary[] ReadDictionaryArray(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x5624AF8-0x5624CE0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDictionaryArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  __int64 v12; // x29
  __int64 v15; // x23
  unsigned int CompressedUInt32; // w28
  __int64 v17; // x0
  __int64 v18; // x25
  __int64 v19; // x26
  unsigned int *v20; // x24
  unsigned __int64 v21; // x19
  __int64 *v22; // x27
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x28
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // t1
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  if ( (unk_6E3F62F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    unk_6E3F62F = 1;
  }
  BYTE4(a12) = 0;
  LOBYTE(a12) = 0;
  v15 = ExitGames_Client_Photon_Protocol18__ReadDictionaryType(a1, a2, (char *)&a12 + 4, &a12);
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(v15, a2);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__CreateInstance_0)(v15, CompressedUInt32, 0);
  if ( v17 == 0 )
  {
    v20 = nullptr;
    if ( CompressedUInt32 == 0 )
      return (__int64)v20;
    goto LABEL_8;
  }
  v18 = v17;
  v19 = M_System_Collections_IDictionary___TypeInfo;
  v20 = (unsigned int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                          v17,
                          M_System_Collections_IDictionary___TypeInfo);
  if ( v20 != nullptr )
  {
    if ( CompressedUInt32 == 0 )
      return (__int64)v20;
LABEL_8:
    v18 = (unsigned __int8)a12;
    v19 = BYTE4(a12);
    v21 = 0;
    v22 = (__int64 *)(v20 + 8);
    v23 = CompressedUInt32;
    while ( 1 )
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v15, 0);
      if ( v20 == nullptr )
        break;
      v25 = v24;
      if ( v24 != 0 )
      {
        v12 = M_System_Collections_IDictionary_TypeInfo;
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, M_System_Collections_IDictionary_TypeInfo);
        if ( v26 == 0 )
          goto LABEL_21;
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
        if ( v27 == 0 )
          goto LABEL_23;
        v12 = M_System_Collections_IDictionary_TypeInfo;
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, M_System_Collections_IDictionary_TypeInfo);
        if ( v28 == 0 )
          goto LABEL_21;
      }
      else
      {
        v28 = 0;
      }
      if ( v21 >= v20[6] || (*v22 = v28, ((void (__fastcall *)(__int64 *))unk_2D838E4)(v22), v21 >= v20[6]) )
      {
        ((void (*)(void))unk_2D83BE8)();
LABEL_21:
        v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v25, v12);
        break;
      }
      v29 = *v22++;
      ExitGames_Client_Photon_Protocol18__ReadDictionaryElements(
        a1,
        a2,
        (unsigned int)v19,
        (unsigned int)v18,
        v29,
        a3,
        a4);
      if ( v23 == ++v21 )
        return (__int64)v20;
    }
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_23:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v27);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v31, 0);
  }
  v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v18, v19);
  return ExitGames_Client_Photon_Protocol18__ReadCustomTypeArray(v32, v33);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private object ReadCustomTypeArray(StreamBuffer stream)
// RVA 0x5624CE0-0x5625178
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCustomTypeArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 CompressedUInt32; // x0
  unsigned int v12; // w20
  unsigned int Byte; // w0
  __int64 v14; // x8
  unsigned int v15; // w22
  __int64 v16; // x21
  unsigned int v17; // w22
  int v18; // w0
  int v19; // w23
  __int64 v20; // x8
  int v21; // w24
  __int64 v22; // x23
  __int64 v23; // x23
  __int64 v24; // x8
  __int64 v25; // x24
  __int64 Position; // x0
  int i; // w23
  int v28; // w21
  int Available; // w0
  int v30; // w0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v34; // x20
  __int64 v35; // x19
  __int64 v36; // x21
  void *v37; // x0
  unsigned int Length; // w20
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1

  if ( (unk_6E3F621 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_UnknownType___TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_UnknownType_TypeInfo);
    unk_6E3F621 = 1;
  }
  a9 = 0;
  a10 = nullptr;
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  if ( a2 == 0 )
    goto LABEL_42;
  v12 = CompressedUInt32;
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  v14 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  v15 = Byte;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
    v14 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  CompressedUInt32 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( CompressedUInt32 == 0 )
    goto LABEL_42;
  CompressedUInt32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
                       CompressedUInt32,
                       v15,
                       &a10,
                       M_Method_System_Collections_Generic_Dictionary_byte__CustomType__TryGetValue__);
  if ( (CompressedUInt32 & 1) != 0 )
  {
    if ( a10 != nullptr )
    {
      CompressedUInt32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__CreateInstance_0)(
                           a10[3],
                           v12,
                           0);
      v16 = CompressedUInt32;
      if ( v12 != 0 )
      {
        v17 = 0;
        while ( 1 )
        {
          v18 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(CompressedUInt32, a2);
          HIDWORD(a9) = v18;
          if ( v18 < 0 )
            goto LABEL_43;
          v19 = v18;
          CompressedUInt32 = ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
          if ( v19 > (int)CompressedUInt32 || SHIDWORD(a9) >= 0x8000 )
          {
            ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
            Length = ExitGames_Client_Photon_StreamBuffer__get_Length(a2, 0);
            ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
            ExitGames_Client_Photon_StreamBuffer__set_Position(a2, Length, 0);
            v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a9 + 4, 0);
            ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
            LODWORD(a9) = ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
            v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a9, 0);
            v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_ReadCustomTypeArray_read_size_value__);
            v37 = &StringLiteral__larger_than_short_MaxValue_or_available_data__;
            goto LABEL_45;
          }
          if ( a10 == nullptr )
            goto LABEL_42;
          if ( a10[7] != 0 )
          {
            CompressedUInt32 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
            if ( a10 == nullptr )
              goto LABEL_42;
            v20 = a10[7];
            if ( v20 == 0 )
              goto LABEL_42;
            v21 = CompressedUInt32;
            v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v20 + 24))(
                    *(_QWORD *)(v20 + 64),
                    a2,
                    HIDWORD(a9),
                    *(_QWORD *)(v20 + 40));
            CompressedUInt32 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
            if ( (_DWORD)CompressedUInt32 - v21 != HIDWORD(a9) )
              CompressedUInt32 = ExitGames_Client_Photon_StreamBuffer__set_Position(
                                   a2,
                                   (unsigned int)(HIDWORD(a9) + v21),
                                   0);
            if ( v22 != 0 )
              goto LABEL_25;
          }
          else
          {
            v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_byte___TypeInfo);
            CompressedUInt32 = ExitGames_Client_Photon_StreamBuffer__Read(a2, v23, 0, HIDWORD(a9), 0);
            if ( a10 == nullptr )
              goto LABEL_42;
            v24 = a10[5];
            if ( v24 == 0 )
              goto LABEL_42;
            CompressedUInt32 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v24 + 24))(
                                 *(_QWORD *)(v24 + 64),
                                 v23,
                                 *(_QWORD *)(v24 + 40));
            v22 = CompressedUInt32;
            if ( CompressedUInt32 != 0 )
            {
LABEL_25:
              if ( a10 == nullptr )
                goto LABEL_42;
              v25 = a10[3];
              CompressedUInt32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v22, 0);
              if ( v25 == 0 )
                goto LABEL_42;
              CompressedUInt32 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 696LL))(
                                   v25,
                                   CompressedUInt32,
                                   *(_QWORD *)(*(_QWORD *)v25 + 704LL));
              if ( (CompressedUInt32 & 1) != 0 )
              {
                if ( v16 == 0 )
                  goto LABEL_42;
                CompressedUInt32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(
                                     v16,
                                     v22,
                                     v17,
                                     0);
              }
            }
          }
          if ( v12 == ++v17 )
            return v16;
        }
      }
      return v16;
    }
    goto LABEL_42;
  }
  Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
  for ( i = Position; v12 != 0; --v12 )
  {
    v28 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(Position, a2);
    Available = ExitGames_Client_Photon_StreamBuffer__get_Available(a2, 0);
    if ( v28 >= Available )
      v28 = Available;
    v30 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
    Position = ExitGames_Client_Photon_StreamBuffer__set_Position(a2, (unsigned int)(v28 + v30), 0);
  }
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_ExitGames_Client_Photon_UnknownType___TypeInfo, 1);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_UnknownType_TypeInfo);
  CompressedUInt32 = ExitGames_Client_Photon_UnknownType___ctor(v31, 0);
  if ( v31 == 0
    || (*(_BYTE *)(v31 + 16) = v15,
        CompressedUInt32 = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0),
        *(_DWORD *)(v31 + 20) = CompressedUInt32 - i,
        v16 == 0) )
  {
LABEL_42:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(CompressedUInt32);
LABEL_43:
    v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a9 + 4, 0);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    LODWORD(a9) = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
    v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a9, 0);
    v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_ReadCustomTypeArray_read_negative_size_value__);
    v37 = &StringLiteral__before_position__;
LABEL_45:
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v37);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(v36, v34, v39, v35, 0);
    v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v40);
    ExitGames_Client_Photon_InvalidDataException___ctor();
    v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_ReadCustomTypeArray__);
    v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v41, v42);
    goto LABEL_46;
  }
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
  if ( v32 == 0 )
  {
LABEL_46:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v43, 0);
    goto LABEL_47;
  }
  if ( *(_DWORD *)(v16 + 24) != 0 )
  {
    *(_QWORD *)(v16 + 32) = v31;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v31);
    return v16;
  }
LABEL_47:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
  return ExitGames_Client_Photon_Protocol18__ReadCompressedInt32Array(v44, v45);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal int[] ReadCompressedInt32Array(StreamBuffer stream)
// RVA 0x5625178-0x5625230
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCompressedInt32Array(__int64 a1, __int64 a2)
{
  unsigned int CompressedUInt32; // w0
  __int64 v4; // x0
  __int64 v5; // x20
  unsigned __int64 v6; // x21
  unsigned __int64 v7; // x8
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E3F630 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3F630 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, CompressedUInt32);
  if ( v4 != 0 )
  {
    v5 = v4;
    if ( *(int *)(v4 + 24) < 1 )
      return v5;
    v6 = 0;
    while ( 1 )
    {
      v4 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(v4, a2);
      v7 = *(unsigned int *)(v5 + 24);
      if ( v6 >= v7 )
        break;
      *(_DWORD *)(v5 + 32 + 4 * v6++) = -(v4 & 1) ^ ((unsigned int)v4 >> 1);
      if ( (__int64)v6 >= (int)v7 )
        return v5;
    }
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return ExitGames_Client_Photon_Protocol18__ReadCompressedInt64Array(v9, v10);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal long[] ReadCompressedInt64Array(StreamBuffer stream)
// RVA 0x5625230-0x56252EC
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCompressedInt64Array(__int64 a1, __int64 a2)
{
  unsigned int CompressedUInt32; // w0
  unsigned __int64 CompressedUInt64; // x0
  unsigned __int64 v5; // x20
  unsigned __int64 v6; // x21
  signed __int64 v7; // x9
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3

  if ( (unk_6E3F631 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_long___TypeInfo);
    unk_6E3F631 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  CompressedUInt64 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_long___TypeInfo, CompressedUInt32);
  if ( CompressedUInt64 != 0 )
  {
    v5 = CompressedUInt64;
    if ( *(int *)(CompressedUInt64 + 24) < 1 )
      return v5;
    v6 = 0;
    while ( 1 )
    {
      CompressedUInt64 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64(CompressedUInt64, a2);
      if ( v6 >= *(unsigned int *)(v5 + 24) )
        break;
      v7 = *(int *)(v5 + 24);
      *(_QWORD *)(v5 + 32 + 8 * v6++) = -(__int64)(CompressedUInt64 & 1) ^ (CompressedUInt64 >> 1);
      if ( v7 <= (__int64)v6 )
        return v5;
    }
    CompressedUInt64 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BE8)(CompressedUInt64);
  }
  v9 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BE0)(CompressedUInt64);
  return ExitGames_Client_Photon_Protocol18__ReadArrayInArray(v9, v10, v11, v12);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Array ReadArrayInArray(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x56252EC-0x5625430
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadArrayInArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int CompressedUInt32; // w0
  unsigned int v9; // w23
  __int64 v10; // x26
  __int64 v11; // x24
  unsigned int v12; // w25
  unsigned int Byte; // w0
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  __int64 v18; // x27
  __int64 v19; // x10
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  if ( CompressedUInt32 != 0 )
  {
    if ( a2 != 0 )
    {
      v9 = CompressedUInt32;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      while ( 1 )
      {
        Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
        v17 = ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, Byte, a3, a4, v14, v15, v16);
        if ( v17 != 0 )
        {
          v18 = v17;
          v19 = *(unsigned __int8 *)(unk_6E4F6A8 + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v17 + 304LL) >= (unsigned int)v19
            && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v17 + 200LL) + 8 * v19 - 8) == unk_6E4F6A8 )
          {
            if ( v10 == 0 )
            {
              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v17, 0);
              v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__CreateInstance_0)(v11, v9, 0);
            }
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v18, 0);
            if ( v11 == 0 )
              break;
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 696LL))(
                    v11,
                    v20,
                    *(_QWORD *)(*(_QWORD *)v11 + 704LL))
                & 1) != 0 )
            {
              if ( v10 == 0 )
                break;
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(v10, v18, v12, 0);
            }
          }
        }
        if ( v9 == ++v12 )
          return v10;
      }
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol18__ReadUShort(v22, v23);
  }
  else
  {
    return 0;
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal ushort ReadUShort(StreamBuffer stream)
// RVA 0x5625430-0x5625494
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadUShort(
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
  __int64 BufferAndAdvance; // x0
  __int64 v11; // x8
  int v12; // w9
  unsigned int v13; // w10
  __int64 v15; // x0

  HIDWORD(a10) = 0;
  if ( a2 != 0
    && (BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 2, (char *)&a10 + 4, 0),
        v11 = SHIDWORD(a10),
        v12 = HIDWORD(a10) + 1,
        ++HIDWORD(a10),
        BufferAndAdvance != 0) )
  {
    v13 = *(_DWORD *)(BufferAndAdvance + 24);
    if ( (unsigned int)v11 < v13 && v12 < v13 )
      return *(unsigned __int8 *)(BufferAndAdvance + 32 + v11)
           | (*(unsigned __int8 *)(BufferAndAdvance + 32 + v12) << 8);
  }
  else
  {
    BufferAndAdvance = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(BufferAndAdvance);
  return ExitGames_Client_Photon_Protocol18__ReadInt32(v15);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal int ReadInt32(StreamBuffer stream)
// RVA 0x5625494-0x5625534
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadInt32(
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
  __int64 BufferAndAdvance; // x0
  __int64 v11; // x8
  unsigned int v12; // w12
  unsigned int v13; // w11
  int v14; // w10
  unsigned int v15; // w9
  unsigned int v16; // w8
  int v17; // w12
  __int64 v19; // x0

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 4, (char *)&a10 + 4, 0);
    v11 = SHIDWORD(a10);
    v12 = ++HIDWORD(a10);
    if ( BufferAndAdvance != 0 )
    {
      v13 = *(_DWORD *)(BufferAndAdvance + 24);
      if ( (unsigned int)v11 < v13 )
      {
        v14 = *(unsigned __int8 *)(BufferAndAdvance + v11 + 32);
        v15 = v11 + 2;
        HIDWORD(a10) = v11 + 2;
        if ( v12 < v13 )
        {
          v16 = v11 + 3;
          v17 = *(unsigned __int8 *)(BufferAndAdvance + (int)v12 + 32);
          HIDWORD(a10) = v16;
          if ( v15 < v13 && v16 < v13 )
            return (v14 << 24)
                 | (v17 << 16)
                 | (*(unsigned __int8 *)(BufferAndAdvance + 32 + (int)v15) << 8)
                 | (unsigned int)*(unsigned __int8 *)(BufferAndAdvance + 32 + (int)v16);
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadInt64(v19);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal long ReadInt64(StreamBuffer stream)
// RVA 0x5625534-0x5625644
unsigned __int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadInt64(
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
  __int64 BufferAndAdvance; // x0
  __int64 v11; // x9
  unsigned int v12; // w10
  unsigned int v13; // w11
  unsigned int v14; // w12
  __int64 v15; // x8
  unsigned int v16; // w13
  __int64 v17; // x10
  unsigned int v18; // w14
  __int64 v19; // x12
  unsigned int v20; // w16
  __int64 v21; // x13
  __int64 v22; // x15
  unsigned int v23; // w14
  unsigned int v24; // w9
  __int64 v25; // x16
  __int64 v27; // x0

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 8, (char *)&a10 + 4, 0);
    v11 = SHIDWORD(a10);
    v12 = ++HIDWORD(a10);
    if ( BufferAndAdvance != 0 )
    {
      v13 = *(_DWORD *)(BufferAndAdvance + 24);
      if ( (unsigned int)v11 < v13 )
      {
        v14 = v11 + 2;
        v15 = *(unsigned __int8 *)(BufferAndAdvance + v11 + 32);
        HIDWORD(a10) = v11 + 2;
        if ( v12 < v13 )
        {
          v16 = v11 + 3;
          v17 = *(unsigned __int8 *)(BufferAndAdvance + (int)v12 + 32);
          HIDWORD(a10) = v11 + 3;
          if ( v14 < v13 )
          {
            v18 = v11 + 4;
            v19 = *(unsigned __int8 *)(BufferAndAdvance + (int)v14 + 32);
            HIDWORD(a10) = v11 + 4;
            if ( v16 < v13 )
            {
              v20 = v11 + 5;
              v21 = *(unsigned __int8 *)(BufferAndAdvance + (int)v16 + 32);
              HIDWORD(a10) = v11 + 5;
              if ( v18 < v13 )
              {
                v22 = *(unsigned __int8 *)(BufferAndAdvance + (int)v18 + 32);
                v23 = v11 + 6;
                HIDWORD(a10) = v11 + 6;
                if ( v20 < v13 )
                {
                  v24 = v11 + 7;
                  v25 = *(unsigned __int8 *)(BufferAndAdvance + (int)v20 + 32);
                  HIDWORD(a10) = v24;
                  if ( v23 < v13 && v24 < v13 )
                    return (v15 << 56)
                         | (v17 << 48)
                         | (v19 << 40)
                         | (v21 << 32)
                         | (v22 << 24)
                         | (v25 << 16)
                         | ((unsigned __int64)*(unsigned __int8 *)(BufferAndAdvance + 32 + (int)v23) << 8)
                         | *(unsigned __int8 *)(BufferAndAdvance + 32 + (int)v24);
                }
              }
            }
          }
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray(v27);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal ByteArraySlice ReadNonAllocByteArray(StreamBuffer stream)
// RVA 0x5625644-0x56256B0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray(__int64 a1, __int64 a2)
{
  __int64 CompressedUInt32; // x0
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  unsigned int v11; // w19
  __int64 v12; // x21
  __int64 v14; // x0
  __int64 v15; // x1

  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2);
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0
    && (v11 = CompressedUInt32,
        (CompressedUInt32 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_0(
                              v10,
                              (unsigned int)CompressedUInt32,
                              0,
                              v5,
                              v6,
                              v7,
                              v8,
                              v9)) != 0)
    && a2 != 0 )
  {
    v12 = CompressedUInt32;
    ExitGames_Client_Photon_StreamBuffer__Read(a2, *(_QWORD *)(CompressedUInt32 + 16), 0, v11, 0);
    *(_DWORD *)(v12 + 28) = v11;
    return v12;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(CompressedUInt32);
    return ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(v14, v15);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: private uint ReadCompressedUInt32(StreamBuffer stream)
// RVA 0x56256B0-0x5625934
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(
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
  __int64 v10; // x19
  __int64 Buffer; // x20
  int Position; // w22
  int v13; // w23
  unsigned int v14; // w21
  __int64 v15; // x24
  __int64 Length; // x0
  char v17; // w8
  int v18; // w9
  unsigned int v20; // w21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  a10 = 0;
  if ( a2 != 0 )
  {
    v10 = a2;
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a2, 0);
    Position = ExitGames_Client_Photon_StreamBuffer__get_Position(v10, 0);
    v13 = 0;
    v14 = 0;
    HIDWORD(a10) = Position;
    v15 = Position + 32LL;
    do
    {
      if ( v13 == 35 )
        break;
      Length = ExitGames_Client_Photon_StreamBuffer__get_Length(v10, 0);
      if ( Position >= (int)Length )
        goto LABEL_11;
      if ( Buffer == 0 )
        goto LABEL_9;
      if ( (unsigned int)Position >= *(_DWORD *)(Buffer + 24) )
        goto LABEL_10;
      v17 = *(_BYTE *)(Buffer + v15);
      ++Position;
      ++v15;
      HIDWORD(a10) = Position;
      v18 = (v17 & 0x7F) << v13;
      v13 += 7;
      v14 |= v18;
    }
    while ( v17 < 0 );
    ExitGames_Client_Photon_StreamBuffer__set_Position(v10, (unsigned int)Position, 0);
    return v14;
  }
  else
  {
LABEL_9:
    Length = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_10:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(Length);
LABEL_11:
    ((void (__fastcall *)(__int64))unk_296F2D4)(v10);
    v20 = ExitGames_Client_Photon_StreamBuffer__get_Length(v10, 0);
    ((void (__fastcall *)(__int64))unk_296F2D4)(v10);
    ExitGames_Client_Photon_StreamBuffer__set_Position(v10, v20, 0);
    v21 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
    v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v21, 8);
    ((void (*)(void))unk_296F2D4)();
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_read_full_uint__offset__);
    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v22, 0, v23);
    v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 1, v24);
    v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__stream_Length__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 2, v25);
    ((void (__fastcall *)(__int64))unk_296F2D4)(v10);
    LODWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Length(v10, 0);
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 3, v26);
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__data_Length__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 4, v27);
    ((void (__fastcall *)(__int64))unk_296F2D4)(Buffer);
    LODWORD(a10) = *(_QWORD *)(Buffer + 24);
    v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 5, v28);
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__stream_Available__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 6, v29);
    ((void (__fastcall *)(__int64))unk_296F2D4)(v10);
    LODWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Available(v10, 0);
    v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v22, 7, v30);
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v22, 0);
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IO_EndOfStreamException_TypeInfo);
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_EndOfStreamException___ctor_0)(v33, v31, 0);
    v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_ReadCompressedUInt32__);
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v33, v34);
    return ExitGames_Client_Photon_Protocol18__DeserializeEventData(v35);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override EventData DeserializeEventData(StreamBuffer din, EventData target, IProtocol.DeserializationFlags flags = 0)
// RVA 0x5625934-0x5625B1C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DeserializeEventData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 Byte; // x0
  int v9; // w24
  unsigned int v10; // w23
  __int64 v11; // x0
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 NonAllocByteArray; // x0
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x2
  int UShort; // w8
  unsigned int CompressedUInt32; // w0
  __int64 v26; // x0

  if ( (unk_6E3F619 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_TypeInfo);
    unk_6E3F619 = 1;
  }
  if ( a3 != 0 )
  {
    Byte = ExitGames_Client_Photon_EventData__Reset(a3);
    if ( a2 == 0 )
      goto LABEL_33;
  }
  else
  {
    a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_EventData_TypeInfo);
    ExitGames_Client_Photon_EventData___ctor(a3);
    if ( a2 == 0 )
      goto LABEL_33;
  }
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  if ( a3 != 0 )
  {
    *(_BYTE *)(a3 + 16) = Byte;
    v9 = (unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    if ( v9 == 0 )
      return a3;
    while ( 1 )
    {
      v10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v11 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      if ( (a4 & 1) == 0 )
      {
LABEL_10:
        NonAllocByteArray = ExitGames_Client_Photon_Protocol18__Read_0(
                              a1,
                              a2,
                              (unsigned int)v11,
                              a4,
                              *(_QWORD *)(a3 + 24),
                              v14,
                              v15,
                              v16);
LABEL_13:
        v22 = NonAllocByteArray;
        Byte = *(_QWORD *)(a3 + 24);
        if ( Byte == 0 )
          goto LABEL_33;
        ExitGames_Client_Photon_ParameterDictionary__Add_6(Byte, v10, v22, 0, v18, v19, v20, v21);
        goto LABEL_15;
      }
      if ( (unsigned __int8)v11 == 67 )
      {
        NonAllocByteArray = ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray(a1, a2);
        goto LABEL_13;
      }
      if ( *(unsigned __int8 *)(a3 + 32) != (unsigned __int8)v10 )
        goto LABEL_10;
      if ( (unsigned __int8)v11 > 0xCu )
      {
        if ( (unsigned __int8)v11 == 13 )
        {
          UShort = (unsigned __int16)ExitGames_Client_Photon_Protocol18__ReadUShort(
                                       v11,
                                       a2,
                                       (unsigned int)v11,
                                       v12,
                                       v13,
                                       v14,
                                       v15,
                                       v16);
        }
        else
        {
          if ( (unsigned __int8)v11 != 14 )
          {
            if ( (unsigned __int8)v11 == 30 )
              *(_DWORD *)(a3 + 36) = 0;
            goto LABEL_15;
          }
          UShort = -(unsigned __int16)ExitGames_Client_Photon_Protocol18__ReadUShort(
                                        v11,
                                        a2,
                                        (unsigned int)v11,
                                        v12,
                                        v13,
                                        v14,
                                        v15,
                                        v16);
        }
        goto LABEL_31;
      }
      if ( (unsigned __int8)v11 == 9 )
        break;
      if ( (unsigned __int8)v11 == 11 )
      {
        UShort = (unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
        goto LABEL_31;
      }
      if ( (unsigned __int8)v11 == 12 )
      {
        UShort = -(unsigned __int8)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
LABEL_31:
        *(_DWORD *)(a3 + 36) = UShort;
      }
LABEL_15:
      if ( --v9 == 0 )
        return a3;
    }
    CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(
                         v11,
                         a2,
                         (unsigned int)v11,
                         v12,
                         v13,
                         v14,
                         v15,
                         v16);
    UShort = -(CompressedUInt32 & 1) ^ (CompressedUInt32 >> 1);
    goto LABEL_31;
  }
LABEL_33:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Byte);
  return ExitGames_Client_Photon_Protocol18__ReadParameterTable(v26);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Dictionary<byte, object> ReadParameterTable(StreamBuffer stream, Dictionary<byte, object> target, IProtocol.DeserializationFlags flags = 0)
// RVA 0x5625B1C-0x5625C60
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadParameterTable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int8 Byte; // w24
  int v9; // w23
  unsigned int v10; // w24
  __int64 v11; // x2
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 NonAllocByteArray; // x0
  __int64 v17; // x0

  if ( (unk_6E3F61A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    unk_6E3F61A = 1;
  }
  if ( a2 != 0 )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    v9 = Byte;
    if ( a3 == 0 )
    {
      a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor_0)(
        a3,
        Byte,
        M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
    }
    if ( Byte == 0 )
      return a3;
    while ( 1 )
    {
      v10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v11 = (unsigned int)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      if ( (a4 & 1) != 0 && (unsigned __int8)v11 == 67 )
        NonAllocByteArray = ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray(a1, a2);
      else
        NonAllocByteArray = ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, v11, a4, 0, v12, v13, v14);
      if ( a3 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        a3,
        v10,
        NonAllocByteArray,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      if ( --v9 == 0 )
        return a3;
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadParameterDictionary(v17);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private ParameterDictionary ReadParameterDictionary(StreamBuffer stream, ParameterDictionary target, IProtocol.DeserializationFlags flags = 0)
// RVA 0x5625C60-0x5625D7C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadParameterDictionary(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int8 Byte; // w24
  int v9; // w23
  unsigned int v10; // w24
  __int64 v11; // x2
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 NonAllocByteArray; // x0
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v21; // x0

  if ( (unk_6E3F61B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    unk_6E3F61B = 1;
  }
  if ( a2 != 0 )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    v9 = Byte;
    if ( a3 == 0 )
    {
      a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
      ExitGames_Client_Photon_ParameterDictionary___ctor_0(a3, Byte);
    }
    if ( Byte == 0 )
      return a3;
    while ( 1 )
    {
      v10 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v11 = (unsigned int)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      if ( (a4 & 1) != 0 && (unsigned __int8)v11 == 67 )
        NonAllocByteArray = ExitGames_Client_Photon_Protocol18__ReadNonAllocByteArray(a1, a2);
      else
        NonAllocByteArray = ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, v11, a4, a3, v12, v13, v14);
      if ( a3 == 0 )
        break;
      ExitGames_Client_Photon_ParameterDictionary__Add_6(a3, v10, NonAllocByteArray, 0, v16, v17, v18, v19);
      if ( --v9 == 0 )
        return a3;
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadIntArray(v21);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public int[] ReadIntArray(StreamBuffer stream)
// RVA 0x5625D7C-0x5625E2C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadIntArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int Int32; // w21
  __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x20
  unsigned __int64 v18; // x22
  __int64 v20; // x0

  if ( (unk_6E3F61D & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3F61D = 1;
  }
  Int32 = ExitGames_Client_Photon_Protocol18__ReadInt32(a1, a2, a3, a4, a5, a6, a7, a8);
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)Int32);
  v17 = v10;
  if ( Int32 < 1 )
    return v17;
  v18 = 0;
  while ( 1 )
  {
    v10 = ExitGames_Client_Photon_Protocol18__ReadInt32(v10, a2, v11, v12, v13, v14, v15, v16);
    if ( v17 == 0 )
      break;
    if ( v18 >= *(unsigned int *)(v17 + 24) )
      goto LABEL_10;
    *(_DWORD *)(v17 + 32 + 4 * v18++) = v10;
    if ( Int32 == v18 )
      return v17;
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_10:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
  return ExitGames_Client_Photon_Protocol18__DeserializeOperationRequest(v20);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override OperationRequest DeserializeOperationRequest(StreamBuffer din, IProtocol.DeserializationFlags flags = 0)
// RVA 0x5625E2C-0x5625ED8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DeserializeOperationRequest(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v6; // x22
  __int64 Byte; // x0
  __int64 ParameterDictionary; // x0
  __int64 v10; // x0

  if ( (unk_6E3F61E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
    unk_6E3F61E = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
  Byte = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( a2 != 0 && (Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0), v6 != 0) )
  {
    *(_BYTE *)(v6 + 16) = Byte;
    ParameterDictionary = ExitGames_Client_Photon_Protocol18__ReadParameterDictionary(a1, a2, *(_QWORD *)(v6 + 24), a3);
    *(_QWORD *)(v6 + 24) = ParameterDictionary;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, ParameterDictionary);
    return v6;
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Byte);
    return ExitGames_Client_Photon_Protocol18__DeserializeOperationResponse(v10);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override OperationResponse DeserializeOperationResponse(StreamBuffer stream, IProtocol.DeserializationFlags flags = 0)
// RVA 0x5625ED8-0x5625FFC
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DeserializeOperationResponse(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  unsigned int Byte; // w0
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  _QWORD *v18; // x0
  _QWORD *v19; // x8
  __int64 v20; // x9
  _QWORD *v21; // x10
  __int64 v22; // x0
  _QWORD *v23; // x1
  __int64 ParameterDictionary; // x0
  __int64 v26; // x0

  if ( (unk_6E3F61F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
    unk_6E3F61F = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( a2 != 0 && (v7 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0), v6 != 0) )
  {
    *(_BYTE *)(v6 + 16) = v7;
    *(_WORD *)(v6 + 18) = ExitGames_Client_Photon_Protocol18__ReadInt16(v7, a2, v8, v9, v10, v11, v12, v13);
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    v18 = (_QWORD *)ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, Byte, a3, *(_QWORD *)(v6 + 32), v15, v16, v17);
    if ( v18 != nullptr )
    {
      v19 = v18;
      v20 = unk_6E4F698;
      if ( *v18 == unk_6E4F698 )
        v21 = v18;
      else
        v21 = nullptr;
      *(_QWORD *)(v6 + 24) = v21;
      v22 = v6 + 24;
      if ( *v19 == v20 )
        v23 = v19;
      else
        v23 = nullptr;
    }
    else
    {
      v23 = nullptr;
      *(_QWORD *)(v6 + 24) = 0;
      v22 = v6 + 24;
    }
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v22, v23);
    ParameterDictionary = ExitGames_Client_Photon_Protocol18__ReadParameterDictionary(a1, a2, *(_QWORD *)(v6 + 32), a3);
    *(_QWORD *)(v6 + 32) = ParameterDictionary;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, ParameterDictionary);
    return v6;
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return ExitGames_Client_Photon_Protocol18__DeserializeDisconnectMessage(v26);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override DisconnectMessage DeserializeDisconnectMessage(StreamBuffer stream)
// RVA 0x5625FFC-0x5626108
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DeserializeDisconnectMessage(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 Int16; // x0
  unsigned int Byte; // w0
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  _QWORD *v17; // x0
  _QWORD *v18; // x8
  __int64 v19; // x9
  _QWORD *v20; // x10
  __int64 v21; // x0
  _QWORD *v22; // x1
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3

  if ( (unk_6E3F620 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_DisconnectMessage_TypeInfo);
    unk_6E3F620 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_DisconnectMessage_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  Int16 = ExitGames_Client_Photon_Protocol18__ReadInt16(v5, a2, v6, v7, v8, v9, v10, v11);
  if ( v4 != 0 && (*(_WORD *)(v4 + 16) = Int16, a2 != 0) )
  {
    Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    v17 = (_QWORD *)ExitGames_Client_Photon_Protocol18__Read_0(a1, a2, Byte, 0, 0, v14, v15, v16);
    if ( v17 != nullptr )
    {
      v18 = v17;
      v19 = unk_6E4F698;
      if ( *v17 == unk_6E4F698 )
        v20 = v17;
      else
        v20 = nullptr;
      *(_QWORD *)(v4 + 24) = v20;
      v21 = v4 + 24;
      if ( *v18 == v19 )
        v22 = v18;
      else
        v22 = nullptr;
    }
    else
    {
      v22 = nullptr;
      *(_QWORD *)(v4 + 24) = 0;
      v21 = v4 + 24;
    }
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v21, v22);
    *(_QWORD *)(v4 + 32) = ExitGames_Client_Photon_Protocol18__ReadParameterTable(a1, a2, 0, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 32);
    return v4;
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Int16);
    return ExitGames_Client_Photon_Protocol18__ReadDictionaryType(v24, v25, v26, v27);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Type ReadDictionaryType(StreamBuffer stream, out Protocol18.GpType keyReadType, out Protocol18.GpType valueReadType)
// RVA 0x5626108-0x56263B8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDictionaryType(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 Byte; // w0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  unsigned __int8 v16; // w23
  unsigned int v17; // w19
  __int64 AllowedDictionaryKeyTypes; // x0
  __int64 v19; // x19
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 *v22; // x8
  __int64 ClrArrayType; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 DictArrayType; // x20
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1

  if ( (unk_6E3F622 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_TKey__TValue__var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable___var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_object___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3F622 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_43;
  *a3 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  *a4 = Byte;
  v16 = Byte;
  v17 = (unsigned __int8)*a3;
  if ( v17 != 0 )
  {
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol18_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    AllowedDictionaryKeyTypes = ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(
                                  v17,
                                  v9,
                                  v10,
                                  v11,
                                  v12,
                                  v13,
                                  v14,
                                  v15);
  }
  else
  {
    v19 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    AllowedDictionaryKeyTypes = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19 + 32, 0);
  }
  v20 = AllowedDictionaryKeyTypes;
  if ( v16 > 0x16u )
  {
    switch ( v16 )
    {
      case 0x17u:
        v21 = unk_6E4F6E8;
        v22 = (__int64 *)&M_object___var;
        goto LABEL_20;
      case 0x40u:
        DictArrayType = ExitGames_Client_Photon_Protocol18__GetDictArrayType(AllowedDictionaryKeyTypes, a2);
        *a4 = 0;
        goto LABEL_32;
      case 0x55u:
        v21 = unk_6E4F6E8;
        v22 = (__int64 *)&M_ExitGames_Client_Photon_Hashtable___var;
LABEL_20:
        v24 = *v22;
        if ( *(_DWORD *)(v21 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = v24;
LABEL_27:
        ClrArrayType = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v25, 0);
        goto LABEL_31;
      default:
        break;
    }
LABEL_28:
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol18_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ClrArrayType = ExitGames_Client_Photon_Protocol18__GetClrArrayType(v16);
    goto LABEL_31;
  }
  if ( v16 == 0 )
  {
    v27 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = v27 + 32;
    goto LABEL_27;
  }
  if ( v16 != 20 )
    goto LABEL_28;
  ClrArrayType = ExitGames_Client_Photon_Protocol18__ReadDictionaryType_0(a1, a2);
LABEL_31:
  DictArrayType = ClrArrayType;
LABEL_32:
  v28 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v28, 0);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  if ( v30 == 0 )
  {
LABEL_43:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  v31 = v30;
  if ( v20 != 0 )
  {
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
    if ( v32 == 0 )
      goto LABEL_45;
  }
  if ( *(_DWORD *)(v31 + 24) != 0 )
  {
    *(_QWORD *)(v31 + 32) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, v20);
    if ( DictArrayType != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(DictArrayType, *(_QWORD *)(*(_QWORD *)v31 + 64LL));
      if ( v32 == 0 )
        goto LABEL_45;
    }
    if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v31 + 40) = DictArrayType;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 40, DictArrayType);
      if ( v29 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 2376LL))(
                 v29,
                 v31,
                 *(_QWORD *)(*(_QWORD *)v29 + 2384LL));
      goto LABEL_43;
    }
  }
LABEL_44:
  v32 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_45:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
  return ExitGames_Client_Photon_Protocol18__ReadDictionaryType_0(v35, v36);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Type ReadDictionaryType(StreamBuffer stream)
// RVA 0x56263B8-0x56265E8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDictionaryType_0(__int64 a1, __int64 a2)
{
  unsigned int Byte; // w19
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  char v12; // w22
  __int64 AllowedDictionaryKeyTypes; // x0
  __int64 v14; // x19
  __int64 v15; // x19
  __int64 v16; // x20
  __int64 DictArrayType; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1

  if ( (unk_6E3F623 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_TKey__TValue__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3F623 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_33;
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  v12 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  if ( (_BYTE)Byte != 0 )
  {
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol18_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    AllowedDictionaryKeyTypes = ExitGames_Client_Photon_Protocol18__GetAllowedDictionaryKeyTypes(
                                  Byte,
                                  v5,
                                  v6,
                                  v7,
                                  v8,
                                  v9,
                                  v10,
                                  v11);
  }
  else
  {
    v14 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    AllowedDictionaryKeyTypes = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14 + 32, 0);
  }
  v15 = AllowedDictionaryKeyTypes;
  if ( v12 == 64 )
  {
    DictArrayType = ExitGames_Client_Photon_Protocol18__GetDictArrayType(AllowedDictionaryKeyTypes, a2);
  }
  else if ( v12 == 20 )
  {
    DictArrayType = ExitGames_Client_Photon_Protocol18__ReadDictionaryType_0(a1, a2);
  }
  else if ( v12 != 0 )
  {
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol18_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    DictArrayType = ExitGames_Client_Photon_Protocol18__GetClrArrayType(v12);
  }
  else
  {
    v16 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    DictArrayType = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16 + 32, 0);
  }
  v18 = DictArrayType;
  v19 = M_System_Collections_Generic_Dictionary_TKey__TValue__var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19, 0);
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  if ( v21 == 0 )
  {
LABEL_33:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_34;
  }
  v22 = v21;
  if ( v15 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v23 == 0 )
      goto LABEL_35;
  }
  if ( *(_DWORD *)(v22 + 24) != 0 )
  {
    *(_QWORD *)(v22 + 32) = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v15);
    if ( v18 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v23 == 0 )
        goto LABEL_35;
    }
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v22 + 40) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v18);
      if ( v20 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 2376LL))(
                 v20,
                 v22,
                 *(_QWORD *)(*(_QWORD *)v20 + 2384LL));
      goto LABEL_33;
    }
  }
LABEL_34:
  v23 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_35:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
  return ExitGames_Client_Photon_Protocol18__GetDictArrayType(v26, v27);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private Type GetDictArrayType(StreamBuffer stream)
// RVA 0x56265E8-0x56266D8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__GetDictArrayType(__int64 a1, __int64 a2)
{
  char Byte; // w0
  int v4; // w21
  char v5; // w0
  char v6; // w20
  __int64 ClrArrayType; // x0
  __int64 result; // x0
  int v9; // w19
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6

  if ( (unk_6E3F624 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    unk_6E3F624 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  if ( Byte == 64 )
  {
    v4 = 0;
    do
    {
      ++v4;
      v5 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    }
    while ( v5 == 64 );
    v6 = v5;
  }
  else
  {
    v6 = Byte;
    v4 = 0;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol18_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ClrArrayType = ExitGames_Client_Photon_Protocol18__GetClrArrayType(v6);
  if ( ClrArrayType == 0 )
  {
LABEL_17:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol18__ReadDictionaryElements(v10, v11, v12, v13, v14, v15, v16);
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)ClrArrayType + 2328LL))(
             ClrArrayType,
             *(_QWORD *)(*(_QWORD *)ClrArrayType + 2336LL));
  if ( v4 >= 1 )
  {
    v9 = 0;
    while ( result != 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 2328LL))(
                 result,
                 *(_QWORD *)(*(_QWORD *)result + 2336LL));
      if ( ++v9 >= (unsigned int)v4 )
        return result;
    }
    goto LABEL_17;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private bool ReadDictionaryElements(StreamBuffer stream, Protocol18.GpType keyReadType, Protocol18.GpType valueReadType, IDictionary dictionary, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x56266D8-0x562688C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadDictionaryElements(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // w20
  unsigned int v11; // w22
  unsigned int v12; // w23
  __int64 v14; // x25
  int CompressedUInt32; // w0
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  int v19; // w26
  int v20; // w29
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x27
  unsigned int Byte; // w0
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x28
  __int64 v35; // x8
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v40; // x0

  v9 = a6;
  v11 = a4;
  v12 = a3;
  v14 = a1;
  if ( (unk_6E3F626 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    unk_6E3F626 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( CompressedUInt32 == 0 )
    return 1;
  v19 = CompressedUInt32;
  v20 = 0;
  while ( 1 )
  {
    if ( (_BYTE)v12 != 0 )
    {
      v24 = ExitGames_Client_Photon_Protocol18__Read_0(v14, a2, v12, 0, 0, v16, v17, v18);
      if ( (_BYTE)v11 != 0 )
        goto LABEL_11;
      if ( a2 == 0 )
        goto LABEL_24;
    }
    else
    {
      if ( a2 == 0 )
        goto LABEL_24;
      Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
      v24 = ExitGames_Client_Photon_Protocol18__Read_0(v14, a2, Byte, v9, a7, v26, v27, v28);
      if ( (_BYTE)v11 != 0 )
      {
LABEL_11:
        v29 = v14;
        v30 = a2;
        v31 = v11;
        v32 = 0;
        v33 = 0;
        goto LABEL_13;
      }
    }
    v31 = (unsigned int)ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
    v29 = v14;
    v30 = a2;
    v32 = v9;
    v33 = a7;
LABEL_13:
    v34 = ExitGames_Client_Photon_Protocol18__Read_0(v29, v30, v31, v32, v33, v21, v22, v23);
    if ( v24 != 0 )
      break;
LABEL_22:
    if ( ++v20 == v19 )
      return 1;
  }
  if ( a5 != 0 )
  {
    v35 = *(_QWORD *)a5;
    v36 = *(unsigned __int16 *)(*(_QWORD *)a5 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a5 + 302LL) != 0 )
    {
      v37 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v37 - 1) != M_System_Collections_IDictionary_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_19;
      }
      v38 = v35 + 16LL * (*v37 + 5) + 312;
    }
    else
    {
LABEL_19:
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              a5,
              M_System_Collections_IDictionary_TypeInfo,
              5);
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v38)(a5, v24, v34, *(_QWORD *)(v38 + 8));
    goto LABEL_22;
  }
LABEL_24:
  v40 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__ReadWrapperArray(v40);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private StructWrapper[] ReadWrapperArray(StreamBuffer stream, IProtocol.DeserializationFlags flags, ParameterDictionary parameters)
// RVA 0x562688C-0x5626A68
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadWrapperArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // w20
  __int64 v11; // x22
  unsigned int CompressedUInt32; // w25
  __int64 v13; // x0
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  unsigned int *v18; // x23
  unsigned __int64 v19; // x26
  __int64 *v20; // x24
  __int64 v21; // x28
  __int64 v22; // x0
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x9
  unsigned int v26; // w11
  __int64 v27; // x10
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v31; // x0
  __int64 v32; // x0

  v9 = a3;
  v11 = a1;
  if ( (unk_6E3F628 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error__ReadWrapperArray_hit_null);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error__ReadWrapperArray_null_wrapper);
    unk_6E3F628 = 1;
  }
  CompressedUInt32 = ExitGames_Client_Photon_Protocol18__ReadCompressedUInt32(a1, a2, a3, a4, a5, a6, a7, a8);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_ExitGames_Client_Photon_StructWrapping_StructWrapper___TypeInfo,
          CompressedUInt32);
  v18 = (unsigned int *)v13;
  if ( CompressedUInt32 == 0 )
    return (__int64)v18;
  v19 = 0;
  v20 = (__int64 *)(v13 + 32);
  v21 = CompressedUInt32;
  while ( 1 )
  {
    v22 = ExitGames_Client_Photon_Protocol18__Read(v11, a2, v9, a4, v14, v15, v16, v17);
    if ( v18 == nullptr )
      break;
    v23 = v22;
    if ( v22 == 0 )
      goto LABEL_12;
    v24 = M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo;
    v25 = *(_QWORD *)v22;
    v26 = *(unsigned __int8 *)(*(_QWORD *)v22 + 304LL);
    v27 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
    if ( v26 >= (unsigned int)v27
      && *(_QWORD *)(*(_QWORD *)(v25 + 200) + 8 * v27 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v28 == 0 )
        goto LABEL_26;
      v24 = M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo;
      v25 = *(_QWORD *)v23;
      v26 = *(unsigned __int8 *)(*(_QWORD *)v23 + 304LL);
      LODWORD(v27) = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
    }
    if ( v26 >= (unsigned int)v27 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v25 + 200) + 8LL * (unsigned int)v27 - 8) == v24 )
        v29 = v23;
      else
        v29 = 0;
    }
    else
    {
LABEL_12:
      v29 = 0;
    }
    if ( v19 >= v18[6] )
      goto LABEL_24;
    *v20 = v29;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(v20);
    if ( v23 == 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Diagnostics_Debug__WriteLine)(
        StringLiteral_Error__ReadWrapperArray_hit_null,
        0);
    if ( v19 >= v18[6] )
    {
LABEL_24:
      v22 = ((__int64 (*)(void))unk_2D83BE8)();
      break;
    }
    if ( *v20 == 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Diagnostics_Debug__WriteLine)(
        StringLiteral_Error__ReadWrapperArray_null_wrapper,
        0);
    ++v19;
    ++v20;
    if ( v21 == v19 )
      return (__int64)v18;
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_26:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v31, 0);
  return ExitGames_Client_Photon_Protocol18__DecodeZigZag32(v32);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private int DecodeZigZag32(uint value)
// RVA 0x5626A68-0x5626A78
__int64 __fastcall ExitGames_Client_Photon_Protocol18__DecodeZigZag32(__int64 a1, unsigned int a2)
{
  return -(a2 & 1) ^ (a2 >> 1);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private ulong ReadCompressedUInt64(StreamBuffer stream)
// RVA 0x5626A78-0x5626B68
__int64 __fastcall ExitGames_Client_Photon_Protocol18__ReadCompressedUInt64(__int64 a1, __int64 a2)
{
  __int64 Buffer; // x21
  __int64 Position; // x0
  __int64 v5; // x1
  int v6; // w8
  __int64 v7; // x20
  char *v8; // x10
  int v9; // w11
  char v10; // t1
  unsigned __int64 v11; // x12
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( a2 != 0 )
  {
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a2, 0);
    Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a2, 0);
    LODWORD(v5) = Position;
    v6 = 0;
    v7 = 0;
    v8 = (char *)(Buffer + (int)Position + 32);
    while ( v6 != 70 )
    {
      if ( Buffer == 0 )
        goto LABEL_11;
      v9 = *(_DWORD *)(Buffer + 24);
      if ( (int)v5 >= v9 )
        goto LABEL_13;
      if ( (unsigned int)v5 >= v9 )
        goto LABEL_12;
      v10 = *v8++;
      v5 = (unsigned int)(v5 + 1);
      v11 = (unsigned __int64)(v10 & 0x7F) << v6;
      v6 += 7;
      v7 |= v11;
      if ( (v10 & 0x80) == 0 )
        goto LABEL_10;
    }
    v5 = (unsigned int)(Position + 10);
LABEL_10:
    ExitGames_Client_Photon_StreamBuffer__set_Position(a2, v5, 0);
    return v7;
  }
  else
  {
LABEL_11:
    Position = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(Position);
LABEL_13:
    v13 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IO_EndOfStreamException_TypeInfo);
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v13);
    v15 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_read_full_ulong_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_EndOfStreamException___ctor_0)(v14, v15, 0);
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_ReadCompressedUInt64__);
    v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v14, v16);
    return ExitGames_Client_Photon_Protocol18__DecodeZigZag64(v17);
  }
}


// ===== ExitGames.Client.Photon.Protocol18 :: private long DecodeZigZag64(ulong value)
// RVA 0x5626B68-0x5626B78
unsigned __int64 __fastcall ExitGames_Client_Photon_Protocol18__DecodeZigZag64(__int64 a1, unsigned __int64 a2)
{
  return -(__int64)(a2 & 1) ^ (a2 >> 1);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void Write(StreamBuffer stream, object value, Protocol18.GpType gpType, bool writeType)
// RVA 0x5626B78-0x5627684
__int64 __fastcall ExitGames_Client_Photon_Protocol18__Write_0(
        __int64 result,
        __int64 a2,
        _DWORD *a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v10; // w20
  __int64 v14; // x21
  __int64 v15; // x1
  unsigned int v16; // w8
  __int64 v17; // x10
  __int64 v18; // x10
  __int64 v19; // x2
  __int64 v20; // x2
  __int64 v21; // x2
  __int64 v22; // x9
  __int64 v23; // x9
  __int64 v24; // x4
  __int64 (__fastcall *v25)(__int64, __int64, _DWORD *, _QWORD, __int64); // x5
  __int64 v26; // x2
  __int64 v27; // x23
  __int64 v28; // x2
  long double v29; // q0
  unsigned __int16 *v30; // x0
  unsigned int v31; // w2
  char v32; // w3
  __int64 v33; // x1
  unsigned __int8 *v34; // x0
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x1
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  long double v41; // q0
  __int64 v42; // x2
  __int64 v43; // x9
  __int64 v44; // x9
  __int64 v45; // x2
  __int64 v46; // x2
  __int64 v47; // x2
  __int64 v48; // x2
  __int64 v49; // x2
  _QWORD *v50; // x0
  __int64 v51; // x3
  __int64 v52; // x0
  __int64 v53; // x1
  _DWORD *v54; // x2
  int v55; // w8

  v10 = a5;
  v14 = result;
  if ( (unk_6E3F632 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_double___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_long___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_OperationResponse_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    unk_6E3F632 = 1;
  }
  if ( a4 > 0x3Fu )
  {
    if ( a4 > 0x46u )
    {
      if ( a4 > 0x52u )
      {
        switch ( a4 )
        {
          case 'S':
            return ExitGames_Client_Photon_Protocol18__WriteCustomTypeArray(v14, a2, a3, v10 & 1);
          case 'T':
            v48 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(
                    a3,
                    M_System_Collections_IDictionary___TypeInfo);
            return ExitGames_Client_Photon_Protocol18__WriteDictionaryArray(v14, a2, v48, 0);
          case 'U':
            return ExitGames_Client_Photon_Protocol18__WriteHashtableArray(v14, a2, a3, v10 & 1);
          default:
            break;
        }
      }
      else
      {
        switch ( a4 )
        {
          case 'G':
            return ExitGames_Client_Photon_Protocol18__WriteStringArray(v14, a2, a3, v10 & 1);
          case 'I':
            v46 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_int___TypeInfo);
            return ExitGames_Client_Photon_Protocol18__WriteInt32ArrayCompressed(v14, a2, v46, v10 & 1);
          case 'J':
            v20 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_long___TypeInfo);
            return ExitGames_Client_Photon_Protocol18__WriteInt64ArrayCompressed(v14, a2, v20, v10 & 1);
          default:
            break;
        }
      }
    }
    else if ( a4 > 0x43u )
    {
      if ( a4 == 68 )
      {
        v49 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_short___TypeInfo);
        return ExitGames_Client_Photon_Protocol18__WriteInt16Array(v14, a2, v49, v10 & 1);
      }
      else if ( a4 == 69 )
      {
        v47 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_float___TypeInfo);
        return ExitGames_Client_Photon_Protocol18__WriteSingleArray(v14, a2, v47, v10 & 1);
      }
      else
      {
        v21 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_double___TypeInfo);
        return ExitGames_Client_Photon_Protocol18__WriteDoubleArray(v14, a2, v21, v10 & 1);
      }
    }
    else
    {
      switch ( a4 )
      {
        case '@':
          return ExitGames_Client_Photon_Protocol18__WriteArrayInArray(v14, a2, a3, 0);
        case 'B':
          v45 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_bool___TypeInfo);
          return ExitGames_Client_Photon_Protocol18__WriteBoolArray(v14, a2, v45, v10 & 1);
        case 'C':
          v19 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2973B64)(a3, M_byte___TypeInfo);
          return ExitGames_Client_Photon_Protocol18__WriteByteArray(v14, a2, v19, v10 & 1);
        default:
          break;
      }
    }
  }
  else
  {
    switch ( a4 )
    {
      case 0u:
        if ( a3 == nullptr )
          goto LABEL_11;
        v15 = *(_QWORD *)a3;
        v16 = *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL);
        v17 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo + 304LL);
        if ( v16 >= (unsigned int)v17
          && *(_QWORD *)(*(_QWORD *)(v15 + 200) + 8 * v17 - 8) == M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo )
        {
          v51 = v10 & 1;
          v52 = v14;
          v53 = a2;
          v54 = a3;
          goto LABEL_102;
        }
        if ( v15 != M_System_ArraySegment_byte__TypeInfo )
        {
          v18 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
          if ( v16 < (unsigned int)v18
            || *(_QWORD *)(*(_QWORD *)(v15 + 200) + 8 * v18 - 8) != M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
          {
            goto LABEL_11;
          }
          v55 = a3[4];
          if ( v55 <= 3 )
          {
            if ( v55 == 1 )
            {
              v38 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_)(
                      a3,
                      M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_bool___);
              v40 = v10 & 1;
              v39 = v38 & 1;
              goto LABEL_60;
            }
            if ( v55 == 2 )
            {
              v34 = (unsigned __int8 *)((__int64 (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_byte_)(
                                         a3,
                                         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_byte___);
              v36 = v10 & 1;
              v37 = a2;
              v35 = (unsigned int)v34;
              goto LABEL_56;
            }
            if ( v55 != 3 )
              goto LABEL_11;
            v30 = (unsigned __int16 *)((__int64 (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_short_)(
                                        a3,
                                        M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_short___);
            v32 = v10 & 1;
            v33 = a2;
            v31 = (unsigned int)v30;
            goto LABEL_52;
          }
          if ( v55 <= 5 )
          {
            if ( v55 != 4 )
            {
              v42 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_long_)(
                      a3,
                      M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_long___);
              goto LABEL_71;
            }
            v26 = (unsigned int)((__int64 (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_int_)(
                                  a3,
                                  M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_int___);
            goto LABEL_41;
          }
          if ( v55 == 6 )
          {
            ((void (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_float_)(
              a3,
              M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_float___);
            goto LABEL_48;
          }
          if ( v55 != 7 )
            goto LABEL_11;
          ((void (__fastcall *)(_DWORD *, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_double_)(
            a3,
            M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Get_double___);
          goto LABEL_67;
        }
        v50 = (_QWORD *)((__int64 (__fastcall *)(_DWORD *))unk_296BFE8)(a3);
        result = ExitGames_Client_Photon_Protocol18__WriteArraySegmentByte(v14, a2, *v50, v50[1], v10 & 1);
        break;
      case 2u:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
          goto LABEL_118;
        v38 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
        v39 = *(unsigned __int8 *)v38;
        v40 = v10 & 1;
LABEL_60:
        result = ExitGames_Client_Photon_Protocol18__WriteBoolean(v38, a2, v39, v40);
        break;
      case 3u:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
          goto LABEL_118;
        v34 = (unsigned __int8 *)((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
        v35 = *v34;
        v36 = v10 & 1;
        v37 = a2;
LABEL_56:
        result = ExitGames_Client_Photon_Protocol18__WriteByte(v34, v37, v35, v36);
        break;
      case 4u:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F640 + 64LL) )
          goto LABEL_118;
        v30 = (unsigned __int16 *)((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
        v31 = *v30;
        v32 = v10 & 1;
        v33 = a2;
LABEL_52:
        result = ExitGames_Client_Photon_Protocol18__WriteInt16((__int64)v30, v33, v31, v32);
        break;
      case 5u:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
          goto LABEL_118;
        LODWORD(v29) = *(_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
LABEL_48:
        result = ExitGames_Client_Photon_Protocol18__WriteSingle(v14, a2, v10 & 1, v29);
        break;
      case 6u:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F688 + 64LL) )
          goto LABEL_118;
        *(_QWORD *)&v41 = *(_QWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
LABEL_67:
        result = ExitGames_Client_Photon_Protocol18__WriteDouble(v14, a2, v10 & 1, v41);
        break;
      case 7u:
        if ( a3 != nullptr && *(_QWORD *)a3 != unk_6E4F698 )
          goto LABEL_118;
        result = ExitGames_Client_Photon_Protocol18__WriteString(v14, a2, (__int64)a3, v10 & 1, a5, a6, a7, a8, a9, a10);
        break;
      case 8u:
        if ( (v10 & 1) != 0 )
        {
          if ( a2 == 0 )
            goto LABEL_119;
          result = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 8, 0);
        }
        break;
      case 9u:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_118;
        v26 = *(unsigned int *)((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
LABEL_41:
        result = ExitGames_Client_Photon_Protocol18__WriteCompressedInt32(v14, a2, v26, v10 & 1);
        break;
      case 0xAu:
        if ( a3 == nullptr )
          goto LABEL_119;
        if ( *(_QWORD *)(*(_QWORD *)a3 + 64LL) != *(_QWORD *)(unk_6E4F670 + 64LL) )
          goto LABEL_118;
        v42 = *(_QWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83AC0)(a3);
LABEL_71:
        result = ExitGames_Client_Photon_Protocol18__WriteCompressedInt64(v14, a2, v42, v10 & 1);
        break;
      case 0x13u:
LABEL_11:
        result = ExitGames_Client_Photon_Protocol18__WriteCustomType(v14, a2, a3, v10 & 1);
        break;
      case 0x14u:
        if ( a3 != nullptr )
        {
          v27 = M_System_Collections_IDictionary_TypeInfo;
          v28 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IDictionary_TypeInfo);
          if ( v28 == 0 )
            goto LABEL_82;
        }
        else
        {
          v28 = 0;
        }
        result = ExitGames_Client_Photon_Protocol18__WriteDictionary(v14, a2, v28, v10 & 1);
        break;
      case 0x15u:
        if ( a3 != nullptr )
        {
          v43 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) < (unsigned int)v43
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v43 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
          {
            goto LABEL_118;
          }
        }
        result = ExitGames_Client_Photon_Protocol18__WriteHashtable(v14, a2, a3, v10 & 1);
        break;
      case 0x17u:
        if ( a3 != nullptr )
        {
          v27 = M_System_Collections_IList_TypeInfo;
          v28 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IList_TypeInfo);
          if ( v28 == 0 )
          {
LABEL_82:
            ((void (__fastcall *)(_DWORD *, __int64, __int64))unk_2D83F60)(a3, v27, v28);
            goto LABEL_83;
          }
        }
        else
        {
          v28 = 0;
        }
        result = ExitGames_Client_Photon_Protocol18__WriteObjectArray_0(v14, a2, v28, v10 & 1);
        break;
      case 0x18u:
        if ( a3 == nullptr )
          goto LABEL_119;
        v22 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_OperationRequest_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) < (unsigned int)v22
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v22 - 8) != M_ExitGames_Client_Photon_OperationRequest_TypeInfo )
        {
          goto LABEL_118;
        }
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 488LL))(
                   v14,
                   a2,
                   *((unsigned __int8 *)a3 + 16),
                   *((_QWORD *)a3 + 3),
                   v10 & 1,
                   *(_QWORD *)(*(_QWORD *)v14 + 496LL));
        break;
      case 0x19u:
        if ( a3 != nullptr )
        {
          v23 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_OperationResponse_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) < (unsigned int)v23
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v23 - 8) != M_ExitGames_Client_Photon_OperationResponse_TypeInfo )
          {
            goto LABEL_118;
          }
        }
        v25 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *, _QWORD, __int64))(*(_QWORD *)v14 + 504LL);
        v24 = *(_QWORD *)(*(_QWORD *)v14 + 512LL);
        goto LABEL_87;
      case 0x1Au:
LABEL_83:
        if ( a3 != nullptr
          && ((v44 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_EventData_TypeInfo + 304LL),
               *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) < (unsigned int)v44)
           || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v44 - 8) != M_ExitGames_Client_Photon_EventData_TypeInfo) )
        {
LABEL_118:
          ((void (__fastcall *)(_DWORD *))unk_2D83F60)(a3);
LABEL_119:
          v52 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_102:
          result = ExitGames_Client_Photon_Protocol18__WriteByteArraySlice(v52, v53, v54, v51);
        }
        else
        {
          v25 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *, _QWORD, __int64))(*(_QWORD *)v14 + 456LL);
          v24 = *(_QWORD *)(*(_QWORD *)v14 + 464LL);
LABEL_87:
          result = v25(v14, a2, a3, v10 & 1, v24);
        }
        break;
      default:
        return result;
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteByteArraySlice(StreamBuffer stream, ByteArraySlice buffer, bool writeType)
// RVA 0x5627684-0x5627704
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteByteArraySlice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v12; // w22
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_7;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 67, 0);
  }
  if ( a3 != 0 )
  {
    v12 = *(_DWORD *)(a3 + 28);
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, v12);
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__Write(a2, *(_QWORD *)(a3 + 16), *(unsigned int *)(a3 + 24), v12, 0);
      return ExitGames_Client_Photon_ByteArraySlice__Release(a3, 0, v13, v14, v15, v16, v17, v18, a9);
    }
  }
LABEL_7:
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteArraySegmentByte(v20, v21, v22, v23, v24);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteArraySegmentByte(StreamBuffer stream, ArraySegment<byte> seg, bool writeType)
// RVA 0x5627704-0x562780C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteArraySegmentByte(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  if ( (unk_6E3F636 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    unk_6E3F636 = 1;
  }
  if ( (a5 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_14:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol18__WriteBoolean(v11, v12, v13, v14);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 67, 0);
  }
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, HIDWORD(a4));
  if ( SHIDWORD(a4) >= 1 )
  {
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__Write(a2, a3, (unsigned int)a4, HIDWORD(a4), 0);
    goto LABEL_14;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteBoolean(StreamBuffer stream, bool value, bool writeType)
// RVA 0x562780C-0x5627850
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteBoolean(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // w8
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      if ( a2 != 0 )
      {
        v4 = 28;
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v4, 0);
      }
    }
    else if ( a2 != 0 )
    {
      v4 = 27;
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v4, 0);
    }
  }
  else if ( a2 != 0 )
  {
    v4 = a3 & 1;
    return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v4, 0);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteByte(v6, v7, v8, v9);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteByte(StreamBuffer stream, byte value, bool writeType)
// RVA 0x5627850-0x56278B0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteByte(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned int v4; // w20
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3

  v4 = a3;
  if ( (a4 & 1) != 0 )
  {
    if ( (_BYTE)a3 != 0 )
    {
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 3, 0);
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v4, 0);
      }
    }
    else if ( a2 != 0 )
    {
      v4 = 34;
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v4, 0);
    }
  }
  else if ( a2 != 0 )
  {
    return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v4, 0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteCompressedInt32(v7, v8, v9, v10);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCompressedInt32(StreamBuffer stream, int value, bool writeType)
// RVA 0x56278B0-0x56279E0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCompressedInt32(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  if ( (a4 & 1) == 0 )
    return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, (2 * a3) ^ ((int)a3 >> 31));
  if ( a3 == 0 )
  {
    if ( a2 != 0 )
    {
      v7 = a2;
      v8 = 30;
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(v7, v8, 0);
    }
    goto LABEL_22;
  }
  if ( (int)a3 < 1 )
  {
    if ( a3 >= 0xFFFF0001 )
    {
      if ( a3 < 0xFFFFFF01 )
      {
        if ( a2 != 0 )
        {
          v10 = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 14, 0);
          return ExitGames_Client_Photon_Protocol18__WriteUShort(v10, a2, -a3);
        }
      }
      else if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 12, 0);
        v8 = -a3;
        v7 = a2;
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(v7, v8, 0);
      }
      goto LABEL_22;
    }
  }
  else
  {
    if ( a3 <= 0xFF )
    {
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 11, 0);
        v7 = a2;
        v8 = a3;
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(v7, v8, 0);
      }
      goto LABEL_22;
    }
    if ( HIWORD(a3) == 0 )
    {
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 13, 0);
        return ExitGames_Client_Photon_StreamBuffer__WriteBytes(a2, a3, a3 >> 8, 0);
      }
      goto LABEL_22;
    }
  }
  if ( a2 != 0 )
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 9, 0);
    return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, (2 * a3) ^ ((int)a3 >> 31));
  }
LABEL_22:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteCompressedInt64(v11, v12, v13, v14);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCompressedInt64(StreamBuffer stream, long value, bool writeType)
// RVA 0x56279E0-0x5627B10
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCompressedInt64(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  long double v14; // q0

  if ( (a4 & 1) == 0 )
    return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64(a1, a2, (2 * a3) ^ (a3 >> 63));
  if ( a3 == 0 )
  {
    if ( a2 != 0 )
    {
      v7 = a2;
      v8 = 31;
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(v7, v8, 0);
    }
    goto LABEL_22;
  }
  if ( a3 < 1 )
  {
    if ( (unsigned __int64)a3 >= 0xFFFFFFFFFFFF0001LL )
    {
      if ( (unsigned __int64)a3 < 0xFFFFFFFFFFFFFF01LL )
      {
        if ( a2 != 0 )
        {
          v10 = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 18, 0);
          return ExitGames_Client_Photon_Protocol18__WriteUShort(v10, a2, (unsigned int)-(int)a3);
        }
      }
      else if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 16, 0);
        v8 = (unsigned int)-(int)a3;
        v7 = a2;
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(v7, v8, 0);
      }
      goto LABEL_22;
    }
  }
  else
  {
    if ( (unsigned __int64)a3 <= 0xFF )
    {
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 15, 0);
        v7 = a2;
        v8 = (unsigned int)a3;
        return ExitGames_Client_Photon_StreamBuffer__WriteByte(v7, v8, 0);
      }
      goto LABEL_22;
    }
    if ( (unsigned __int64)a3 >> 16 == 0 )
    {
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 17, 0);
        return ExitGames_Client_Photon_StreamBuffer__WriteBytes(a2, (unsigned int)a3, (unsigned __int64)a3 >> 8, 0);
      }
      goto LABEL_22;
    }
  }
  if ( a2 != 0 )
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 10, 0);
    return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64(a1, a2, (2 * a3) ^ (a3 >> 63));
  }
LABEL_22:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteSingle(v11, v12, v13, v14);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteSingle(StreamBuffer stream, float value, bool writeType)
// RVA 0x5627B10-0x5627C58
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteSingle(
        __int64 a1,
        __int64 a2,
        char a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  long double v29; // q0

  HIDWORD(a15) = 0;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( (a3 & 1) == 0 )
  {
    if ( a2 != 0 )
      goto LABEL_5;
LABEL_12:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  if ( a2 == 0 )
    goto LABEL_12;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 5, 0);
LABEL_5:
  ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 4, (char *)&a15 + 4, 0);
  v18 = *(_QWORD *)(a1 + 40);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v18;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 40);
  if ( v19 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v19 + 24) == 0 )
    goto LABEL_15;
  *(float *)(v19 + 32) = a4;
  result = ((__int64 (*)(void))System_Buffer__BlockCopy)();
  a1 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == 0 )
      break;
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_14:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_15:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return ExitGames_Client_Photon_Protocol18__WriteDouble(v26, v27, v28, v29);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteDouble(StreamBuffer stream, double value, bool writeType)
// RVA 0x5627C58-0x5627DA0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteDouble(
        __int64 a1,
        __int64 a2,
        char a3,
        double a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3

  HIDWORD(a15) = 0;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( (a3 & 1) == 0 )
  {
    if ( a2 != 0 )
      goto LABEL_5;
LABEL_12:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  if ( a2 == 0 )
    goto LABEL_12;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 6, 0);
LABEL_5:
  ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, 8, (char *)&a15 + 4, 0);
  v18 = *(_QWORD *)(a1 + 32);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v18;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 32);
  if ( v19 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v19 + 24) == 0 )
    goto LABEL_15;
  *(double *)(v19 + 32) = a4;
  result = ((__int64 (*)(void))System_Buffer__BlockCopy)();
  a1 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == 0 )
      break;
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_14:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_15:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return ExitGames_Client_Photon_Protocol18__WriteCustomType(v26, v27, v28, v29);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCustomType(StreamBuffer stream, object value, bool writeType)
// RVA 0x5627DA0-0x5627F90
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCustomType(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x23
  __int64 v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  unsigned int v19; // w8
  __int64 v20; // x1
  __int64 v22; // x19
  __int64 v23; // x1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3

  v10 = 115601408;
  if ( (unk_6E3F63D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    unk_6E3F63D = 1;
  }
  a10 = 0;
  if ( a3 == nullptr )
    goto LABEL_24;
  v15 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*a3 + 304LL) >= (unsigned int)v15
    && *(_QWORD *)(*(_QWORD *)(*a3 + 200LL) + 8 * v15 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
  {
    v10 = a3[3];
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a3, 0);
  }
  v16 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( v17 == 0 )
    goto LABEL_24;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v17,
          v10,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__)
      & 1) != 0 )
  {
    v18 = a10;
    if ( (a4 & 1) != 0 )
    {
      if ( a10 != 0 )
      {
        v19 = *(unsigned __int8 *)(a10 + 16);
        if ( v19 <= 0x63 )
        {
          if ( a2 != 0 )
          {
            v20 = v19 | 0xFFFFFF80;
LABEL_22:
            ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v20, 0);
            return ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody(a1, a10, a2, a3);
          }
          goto LABEL_24;
        }
        if ( a2 != 0 )
        {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 19, 0);
          v18 = a10;
          if ( a10 != 0 )
          {
LABEL_21:
            v20 = *(unsigned __int8 *)(v18 + 16);
            goto LABEL_22;
          }
        }
      }
    }
    else if ( a10 != 0 && a2 != 0 )
    {
      goto LABEL_21;
    }
LABEL_24:
    ((void (*)(void))unk_2D83BE0)();
  }
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Write_failed__Custom_type_not_found__);
  if ( v10 != 0 )
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 360LL))(
            v10,
            *(_QWORD *)(*(_QWORD *)v10 + 368LL));
  else
    v23 = 0;
  v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v22, v23, 0);
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v25);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v26, v24, 0);
  v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_WriteCustomType__);
  v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v26, v27);
  return ExitGames_Client_Photon_Protocol18__WriteCustomTypeArray(v28, v29, v30, v31);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCustomTypeArray(StreamBuffer stream, object value, bool writeType)
// RVA 0x5627F90-0x5628440
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCustomTypeArray(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x24
  unsigned __int64 v17; // x22
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x0
  unsigned int v31; // w0
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x8
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 *v49; // x8
  __int64 *v50; // x21
  __int64 result; // x0
  __int64 v52; // x8
  __int64 v53; // x1
  __int64 v54; // x20
  __int64 v55; // x9
  int *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x1
  __int64 v59; // x19
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x19
  int v65; // w1
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x2
  __int64 v70; // x3

  v17 = a4;
  if ( (unk_6E3F63E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F63E = 1;
  }
  a16 = 0;
  a13 = 0;
  a14 = 0;
  if ( a3 == nullptr )
    goto LABEL_57;
  v16 = (_QWORD *)M_System_Collections_IList_TypeInfo;
  v21 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IList_TypeInfo);
  if ( v21 != 0 )
  {
    v22 = v21;
    v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a3, 0);
    if ( v23 != 0 )
    {
      v16 = &M_ExitGames_Client_Photon_Protocol_TypeInfo;
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 1080LL))(
              v23,
              *(_QWORD *)(*(_QWORD *)v23 + 1088LL));
      v25 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
      a3 = (_QWORD *)v24;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
        v25 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
      }
      v26 = **(_QWORD **)(v25 + 184);
      if ( v26 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v26,
                a3,
                &a16,
                M_Method_System_Collections_Generic_Dictionary_Type__CustomType__TryGetValue__)
            & 1) == 0 )
          goto LABEL_59;
        if ( (v17 & 1) == 0 )
          goto LABEL_13;
        if ( a2 != 0 )
        {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 83, 0);
LABEL_13:
          v27 = *(_QWORD *)v22;
          v28 = *(unsigned __int16 *)(*(_QWORD *)v22 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v22 + 302LL) != 0 )
          {
            v29 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
            while ( *((_QWORD *)v29 - 1) != M_System_Collections_ICollection_TypeInfo )
            {
              --v28;
              v29 += 4;
              if ( v28 == 0 )
                goto LABEL_17;
            }
            v30 = v27 + 16LL * (*v29 + 1) + 312;
          }
          else
          {
LABEL_17:
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    v22,
                    M_System_Collections_ICollection_TypeInfo,
                    1);
          }
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v22, *(_QWORD *)(v30 + 8));
          ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, v31);
          if ( a16 != 0 && a2 != 0 )
          {
            ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a16 + 16), 0);
            v32 = *(_QWORD *)v22;
            v33 = *(unsigned __int16 *)(*(_QWORD *)v22 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v22 + 302LL) != 0 )
            {
              v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
              while ( *((_QWORD *)v34 - 1) != M_System_Collections_IEnumerable_TypeInfo )
              {
                --v33;
                v34 += 4;
                if ( v33 == 0 )
                  goto LABEL_25;
              }
              v35 = v32 + 16LL * *v34 + 312;
            }
            else
            {
LABEL_25:
              v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v22,
                      M_System_Collections_IEnumerable_TypeInfo,
                      0);
            }
            a3 = &M_System_Collections_IEnumerator_TypeInfo;
            v17 = (unsigned __int64)&M_System_IDisposable_TypeInfo;
            a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))v35)(v22, *(_QWORD *)(v35 + 8));
            a10 = 0;
            a11 = &a14;
            a12 = &a13;
            while ( 1 )
            {
              v36 = a14;
              if ( a14 == 0 )
                break;
              v37 = *(_QWORD *)a14;
              v38 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
              {
                v39 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
                while ( *((_QWORD *)v39 - 1) != M_System_Collections_IEnumerator_TypeInfo )
                {
                  --v38;
                  v39 += 4;
                  if ( v38 == 0 )
                    goto LABEL_33;
                }
                v40 = v37 + 16LL * *v39 + 312;
              }
              else
              {
LABEL_33:
                v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                        a14,
                        M_System_Collections_IEnumerator_TypeInfo,
                        0);
              }
              v41 = (*(__int64 (__fastcall **)(__int64, _QWORD))v40)(v36, *(_QWORD *)(v40 + 8));
              if ( (v41 & 1) == 0 )
              {
                v48 = 0;
                v49 = &a14;
                v50 = &a13;
                goto LABEL_45;
              }
              v42 = a14;
              if ( a14 == 0 )
                goto LABEL_56;
              v43 = *(_QWORD *)a14;
              v44 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
              {
                v45 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
                while ( *((_QWORD *)v45 - 1) != M_System_Collections_IEnumerator_TypeInfo )
                {
                  --v44;
                  v45 += 4;
                  if ( v44 == 0 )
                    goto LABEL_41;
                }
                v46 = v43 + 16LL * (*v45 + 1) + 312;
              }
              else
              {
LABEL_41:
                v46 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                        a14,
                        M_System_Collections_IEnumerator_TypeInfo,
                        1);
              }
              v47 = (*(__int64 (__fastcall **)(__int64, _QWORD))v46)(v42, *(_QWORD *)(v46 + 8));
              ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody(a1, a16, a2, v47);
            }
            v41 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_56:
            ((void (__fastcall *)(__int64))unk_2D83BE0)(v41);
          }
        }
      }
    }
LABEL_57:
    ((void (*)(void))unk_2D83BE0)();
  }
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D83F60)(a3, v16);
LABEL_59:
  v48 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Write_failed__Custom_type_of_element_not_found__);
  if ( a3 != nullptr )
    v58 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a3 + 360LL))(a3, *(_QWORD *)(*a3 + 368LL));
  else
    v58 = 0;
  while ( 1 )
  {
    v59 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v48, v58, 0);
    v60 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v60);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v61, v59, 0);
    v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_WriteCustomTypeArray__);
    v63 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v61, v62);
    v64 = v63;
    if ( v65 != 1 )
      break;
    v48 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v63);
    a10 = v48;
    ((void (*)(void))__cxa_end_catch)();
    v49 = a11;
    v50 = a12;
LABEL_45:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v49, *(_QWORD *)v17);
    *v50 = result;
    if ( result != 0 )
    {
      v52 = *(_QWORD *)result;
      v53 = *(_QWORD *)v17;
      v54 = result;
      v55 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v56 = (int *)(*(_QWORD *)(v52 + 176) + 8LL);
        while ( *((_QWORD *)v56 - 1) != v53 )
        {
          --v55;
          v56 += 4;
          if ( v55 == 0 )
            goto LABEL_50;
        }
        v57 = v52 + 16LL * *v56 + 312;
      }
      else
      {
LABEL_50:
        v57 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v53, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v57)(v54, *(_QWORD *)(v57 + 8));
    }
    if ( v48 == 0 )
      return result;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v48);
    v58 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a3 + 360LL))(a3, *(_QWORD *)(*a3 + 368LL));
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v66 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v64);
  v67 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v66);
  return ExitGames_Client_Photon_Protocol18__WriteArrayInArray(v67, v68, v69, v70);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteArrayInArray(StreamBuffer stream, object value, bool writeType)
// RVA 0x5628440-0x5628540
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteArrayInArray(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // x23
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 result; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3

  if ( (unk_6E3F63B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3F63B = 1;
  }
  if ( a3 == 0 )
    goto LABEL_12;
  v3 = M_object___TypeInfo;
  v7 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))unk_2D83AB8)(a3, M_object___TypeInfo);
  if ( v7 == 0 )
  {
LABEL_14:
    ((void (__fastcall *)(unsigned __int64, __int64))unk_2D83F60)(a3, v3);
    goto LABEL_15;
  }
  if ( a2 == 0 )
  {
LABEL_13:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_14;
  }
  v8 = v7;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 64, 0);
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(v8 + 24));
  v10 = *(_QWORD *)(v8 + 24);
  if ( (int)v10 >= 1 )
  {
    a3 = 0;
    v3 = v8 + 32;
    while ( a3 < (unsigned int)v10 )
    {
      result = ExitGames_Client_Photon_Protocol18__Write(a1, a2, *(_QWORD *)(v3 + 8 * a3), 1);
      LODWORD(v10) = *(_DWORD *)(v8 + 24);
      if ( (__int64)++a3 >= (int)v10 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_12:
    if ( a2 != 0 )
    {
LABEL_15:
      v11 = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 64, 0);
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
      return ExitGames_Client_Photon_Protocol18__WriteDictionary(v12, v13, v14, v15);
    }
    goto LABEL_13;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteDictionary(StreamBuffer stream, object dict, bool setType)
// RVA 0x5628540-0x562861C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteDictionary(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3

  v10 = a4;
  if ( (unk_6E3F640 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    unk_6E3F640 = 1;
  }
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  if ( (v10 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_9:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_10;
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 20, 0);
  }
  if ( a3 == 0 )
    goto LABEL_9;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0);
  ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader(a1, a2, v14, (char *)&a10 + 4, &a10);
  v10 = M_System_Collections_IDictionary_TypeInfo;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IDictionary_TypeInfo);
  if ( v15 != 0 )
    return ExitGames_Client_Photon_Protocol18__WriteDictionaryElements(a1, a2, v15, BYTE4(a10), (unsigned __int8)a10);
LABEL_10:
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a3, v10);
  return ExitGames_Client_Photon_Protocol18__WriteHashtable(v17, v18, v19, v20);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteHashtable(StreamBuffer stream, object value, bool writeType)
// RVA 0x562861C-0x5628844
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteHashtable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v18; // x9
  unsigned int v19; // w0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 Item; // x0
  __int64 result; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  int v31; // w1
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3

  if ( (unk_6E3F635 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    unk_6E3F635 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( a3 != 0 )
  {
    v18 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) < (unsigned int)v18
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v18 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
    {
LABEL_17:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a3);
      v30 = v29;
      if ( v31 == 1 )
      {
        v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
        a10 = v32;
        ((void (*)(void))__cxa_end_catch)();
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
                   a11,
                   unk_6E3F000);
        if ( v32 == 0 )
          return result;
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
      }
      ((void (__fastcall *)(__int64 *))unk_296BD10)(&a10);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      return ExitGames_Client_Photon_Protocol18__WriteInt32ArrayCompressed(v34, v35, v36, v37);
    }
  }
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_16:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_17;
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 21, 0);
  }
  if ( a3 == 0 )
    goto LABEL_16;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
          a3,
          M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, v19);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
          a3,
          M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
  if ( v20 == 0 )
    goto LABEL_16;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
    &a12,
    v20,
    M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
         & 1) != 0 )
  {
    v21 = a14;
    ExitGames_Client_Photon_Protocol18__Write(a1, a2, a14, 1);
    Item = ExitGames_Client_Photon_Hashtable__get_Item(a3, v21, 0, v22, v23, v24, v25, v26);
    ExitGames_Client_Photon_Protocol18__Write(a1, a2, Item, 1);
  }
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
           &a12,
           M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteInt32ArrayCompressed(StreamBuffer stream, int[] value, bool writeType)
// RVA 0x5628844-0x56288E8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteInt32ArrayCompressed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 result; // x0
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_11:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol18__WriteInt64ArrayCompressed(v10, v11, v12, v13);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 73, 0);
  }
  if ( a3 == 0 )
    goto LABEL_11;
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
  v8 = *(_QWORD *)(a3 + 24);
  if ( (int)v8 >= 1 )
  {
    v9 = 0;
    while ( v9 < (unsigned int)v8 )
    {
      result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(
                 a1,
                 a2,
                 (2 * *(_DWORD *)(a3 + 32 + 4 * v9)) ^ (unsigned int)(*(int *)(a3 + 32 + 4 * v9) >> 31));
      LODWORD(v8) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v9 >= (int)v8 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_11;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteInt64ArrayCompressed(StreamBuffer stream, long[] values, bool setType)
// RVA 0x56288E8-0x562898C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteInt64ArrayCompressed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 result; // x0
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x0

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_11:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol18__SerializeOperationRequest(v10);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 74, 0);
  }
  if ( a3 == 0 )
    goto LABEL_11;
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
  v8 = *(_QWORD *)(a3 + 24);
  if ( (int)v8 >= 1 )
  {
    v9 = 0;
    while ( v9 < (unsigned int)v8 )
    {
      result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64(
                 a1,
                 a2,
                 (2LL * *(_QWORD *)(a3 + 32 + 8 * v9)) ^ (*(__int64 *)(a3 + 32 + 8 * v9) >> 63));
      LODWORD(v8) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v9 >= (int)v8 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_11;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void SerializeOperationRequest(StreamBuffer stream, OperationRequest operation, bool setType)
// RVA 0x562898C-0x56289B4
__int64 __fastcall ExitGames_Client_Photon_Protocol18__SerializeOperationRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  if ( a3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 488LL))(
             a1,
             a2,
             *(unsigned __int8 *)(a3 + 16),
             *(_QWORD *)(a3 + 24),
             a4 & 1,
             *(_QWORD *)(*(_QWORD *)a1 + 496LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteByteArray(v11, v12, v13, v14);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteByteArray(StreamBuffer stream, byte[] value, bool writeType)
// RVA 0x56289B4-0x5628A1C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteByteArray(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_7;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 67, 0);
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__Write(a2, a3, 0, *(unsigned int *)(a3 + 24), 0);
  }
LABEL_7:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteObjectArray_0(v8, v9, v10, v11);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteObjectArray(StreamBuffer stream, IList array, bool writeType)
// RVA 0x5628A1C-0x5628BF8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteObjectArray_0(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v8; // x8
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  unsigned int v12; // w0
  int i; // w22
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3

  if ( (unk_6E3F63A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    unk_6E3F63A = 1;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_29:
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol18__WriteDictionaryArray(v24, v25, v26, v27);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 23, 0);
  }
  if ( a3 == nullptr )
    goto LABEL_29;
  v8 = *a3;
  v9 = *(unsigned __int16 *)(*a3 + 302);
  if ( *(_WORD *)(*a3 + 302) != 0 )
  {
    v10 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
    while ( *((_QWORD *)v10 - 1) != M_System_Collections_ICollection_TypeInfo )
    {
      --v9;
      v10 += 4;
      if ( v9 == 0 )
        goto LABEL_11;
    }
    v11 = v8 + 16LL * (*v10 + 1) + 312;
  }
  else
  {
LABEL_11:
    v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            a3,
            M_System_Collections_ICollection_TypeInfo,
            1);
  }
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v11)(a3, *(_QWORD *)(v11 + 8));
  ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, v12);
  for ( i = 0; ; ++i )
  {
    v14 = *a3;
    v15 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_System_Collections_ICollection_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_18;
      }
      v17 = v14 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_18:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a3,
              M_System_Collections_ICollection_TypeInfo,
              1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v17)(a3, *(_QWORD *)(v17 + 8));
    if ( i >= (int)result )
      break;
    v19 = *a3;
    v20 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != M_System_Collections_IList_TypeInfo )
      {
        --v20;
        v21 += 4;
        if ( v20 == 0 )
          goto LABEL_25;
      }
      v22 = v19 + 16LL * *v21 + 312;
    }
    else
    {
LABEL_25:
      v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a3, M_System_Collections_IList_TypeInfo, 0);
    }
    v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v22)(a3, (unsigned int)i, *(_QWORD *)(v22 + 8));
    ExitGames_Client_Photon_Protocol18__Write(a1, a2, v23, 1);
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteDictionaryArray(StreamBuffer stream, IDictionary[] dictArray, bool writeType)
// RVA 0x5628BF8-0x5628CF0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteDictionaryArray(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x8
  unsigned int v17; // w22
  unsigned int v18; // w23
  unsigned __int64 v19; // x24
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3

  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  if ( a2 == 0
    || (ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 84, 0), a3 == 0)
    || (v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0)) == 0 )
  {
LABEL_10:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_Protocol18__WriteDoubleArray(v20, v21, v22, v23);
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 1080LL))(
          v13,
          *(_QWORD *)(*(_QWORD *)v13 + 1088LL));
  ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader(a1, a2, v14, (char *)&a10 + 4, &a10);
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
  v16 = *(_QWORD *)(a3 + 24);
  if ( (int)v16 >= 1 )
  {
    v17 = BYTE4(a10);
    v18 = (unsigned __int8)a10;
    v19 = 0;
    while ( v19 < (unsigned int)v16 )
    {
      result = ExitGames_Client_Photon_Protocol18__WriteDictionaryElements(
                 a1,
                 a2,
                 *(_QWORD *)(a3 + 32 + 8 * v19),
                 v17,
                 v18);
      LODWORD(v16) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v19 >= (int)v16 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_10;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteDoubleArray(StreamBuffer stream, double[] values, bool setType)
// RVA 0x5628CF0-0x5628D88
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteDoubleArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v13; // w21
  __int64 BufferAndAdvance; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3

  HIDWORD(a10) = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_7;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 70, 0);
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
    if ( a2 != 0 )
    {
      v13 = 8 * *(_DWORD *)(a3 + 24);
      BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v13, (char *)&a10 + 4, 0);
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
               a3,
               0,
               BufferAndAdvance,
               HIDWORD(a10),
               v13,
               0);
    }
  }
LABEL_7:
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteSingleArray(v16, v17, v18, v19);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteSingleArray(StreamBuffer stream, float[] values, bool setType)
// RVA 0x5628D88-0x5628E20
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteSingleArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v13; // w21
  __int64 BufferAndAdvance; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3

  HIDWORD(a10) = 0;
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_7;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 69, 0);
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
    if ( a2 != 0 )
    {
      v13 = 4 * *(_DWORD *)(a3 + 24);
      BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(a2, v13, (char *)&a10 + 4, 0);
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
               a3,
               0,
               BufferAndAdvance,
               HIDWORD(a10),
               v13,
               0);
    }
  }
LABEL_7:
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteHashtableArray(v16, v17, v18, v19);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteHashtableArray(StreamBuffer stream, object value, bool writeType)
// RVA 0x5628E20-0x5628F28
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteHashtableArray(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // x24
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 result; // x0
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x8
  unsigned __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3

  v8 = a1;
  if ( (unk_6E3F642 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable___TypeInfo);
    unk_6E3F642 = 1;
  }
  if ( a3 != 0 )
  {
    v4 = M_ExitGames_Client_Photon_Hashtable___TypeInfo;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_ExitGames_Client_Photon_Hashtable___TypeInfo);
    v9 = a1;
    if ( a1 == 0 )
    {
LABEL_18:
      v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a3, v4);
      return ExitGames_Client_Photon_Protocol18__WriteInt16Array(v17, v18, v19, v20);
    }
    if ( (a4 & 1) == 0 )
      goto LABEL_10;
  }
  else
  {
    v9 = 0;
    if ( (a4 & 1) == 0 )
      goto LABEL_10;
  }
  if ( a2 == 0 )
  {
LABEL_17:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(a1);
    goto LABEL_18;
  }
  a1 = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 85, 0);
LABEL_10:
  if ( v9 == 0 )
    goto LABEL_17;
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(v8, a2, *(unsigned int *)(v9 + 24));
  v15 = *(_QWORD *)(v9 + 24);
  if ( (int)v15 >= 1 )
  {
    v16 = 0;
    a3 = v9 + 32;
    while ( v16 < (unsigned int)v15 )
    {
      result = ExitGames_Client_Photon_Protocol18__WriteHashtable(
                 v8,
                 a2,
                 *(_QWORD *)(a3 + 8 * v16),
                 0,
                 v11,
                 v12,
                 v13,
                 v14);
      LODWORD(v15) = *(_DWORD *)(v9 + 24);
      if ( (__int64)++v16 >= (int)v15 )
        return result;
    }
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_17;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteInt16Array(StreamBuffer stream, short[] value, bool writeType)
// RVA 0x5628F28-0x5628FCC
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteInt16Array(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // x0
  __int64 v8; // x8
  unsigned __int64 v9; // x21
  __int64 v10; // x1
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_11:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return ExitGames_Client_Photon_Protocol18__WriteBoolArray(v11, v12, v13, v14);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 68, 0);
  }
  if ( a3 == 0 )
    goto LABEL_11;
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
  v8 = *(_QWORD *)(a3 + 24);
  if ( (int)v8 >= 1 )
  {
    v9 = 0;
    while ( v9 < (unsigned int)v8 )
    {
      if ( a2 == 0 )
        goto LABEL_11;
      v10 = *(unsigned __int16 *)(a3 + 32 + 2 * v9);
      result = ExitGames_Client_Photon_StreamBuffer__WriteBytes(a2, v10, (unsigned int)v10 >> 8, 0);
      LODWORD(v8) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v9 >= (int)v8 )
        return result;
    }
    goto LABEL_12;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteBoolArray(StreamBuffer stream, bool[] value, bool writeType)
// RVA 0x5628FCC-0x5629204
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteBoolArray(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x20
  __int64 v9; // x0
  unsigned __int64 v10; // x12
  unsigned __int64 v11; // x8
  __int64 v12; // x10
  unsigned __int64 v13; // x13
  unsigned __int64 v14; // x11
  unsigned __int64 v15; // x12
  unsigned __int64 v16; // x12
  unsigned __int64 v17; // x12
  unsigned __int64 v18; // x12
  unsigned __int64 v19; // x12
  unsigned __int64 v20; // x12
  unsigned __int64 v21; // x12
  _BYTE *v22; // x13
  char v23; // w14
  int v24; // w15
  bool v25; // zf
  int v26; // w16
  int v27; // w13
  char v28; // w13
  unsigned int v29; // w11
  int v30; // w8
  int v31; // w9
  __int64 v32; // x10
  char v33; // w8
  __int64 v34; // x11
  int v35; // w13
  int v36; // w14
  char v37; // w13
  __int64 v38; // x9
  __int64 v40; // x0
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x3

  if ( (unk_6E3F637 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F637 = 1;
  }
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_50;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 66, 0);
  }
  if ( a3 != 0 )
  {
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, *(unsigned int *)(a3 + 24));
    v8 = (unsigned int)(*(int *)(a3 + 24) >> 3);
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)(v8 + 1));
    if ( (int)v8 >= 1 )
    {
      v10 = 0;
      v11 = 0;
      v12 = a3 + 32;
      while ( 1 )
      {
        v13 = *(unsigned int *)(a3 + 24);
        if ( v10 >= v13 )
          break;
        v14 = v10;
        v15 = v10 + 1;
        if ( v15 >= v13 )
          break;
        v16 = v15 + 1;
        if ( v16 >= v13 )
          break;
        v17 = v16 + 1;
        if ( v17 >= v13 )
          break;
        v18 = v17 + 1;
        if ( v18 >= v13 )
          break;
        v19 = v18 + 1;
        if ( v19 >= v13 )
          break;
        v20 = v19 + 1;
        if ( v20 >= v13 )
          break;
        v21 = v20 + 1;
        if ( v21 >= v13 )
          break;
        v22 = (_BYTE *)(v12 + v14);
        if ( *(_BYTE *)(v12 + v14 + 1) != 0 )
          v23 = *(_BYTE *)(v12 + v14) | 2;
        else
          v23 = *(_BYTE *)(v12 + v14);
        if ( *(_BYTE *)(v12 + v14 + 2) != 0 )
          v23 |= 4u;
        v24 = (unsigned __int8)v22[5];
        if ( v22[3] != 0 )
          v23 |= 8u;
        v25 = v22[4] == 0;
        v26 = (unsigned __int8)v22[6];
        v27 = (unsigned __int8)v22[7];
        if ( !v25 )
          v23 |= 0x10u;
        if ( v24 != 0 )
          v23 |= 0x20u;
        if ( v26 != 0 )
          v23 |= 0x40u;
        if ( v27 != 0 )
          v28 = v23 | 0x80;
        else
          v28 = v23;
        if ( v9 == 0 )
          goto LABEL_50;
        if ( v11 >= *(unsigned int *)(v9 + 24) )
          break;
        *(_BYTE *)(v9 + 32 + v11++) = v28;
        v10 = v21 + 1;
        if ( v8 == v11 )
        {
          v29 = v14 + 8;
          goto LABEL_38;
        }
      }
LABEL_49:
      ((void (__fastcall *)(__int64, __int64))unk_2D83BE8)(v9, v9);
      goto LABEL_50;
    }
    v29 = 0;
    LODWORD(v8) = 0;
LABEL_38:
    v30 = *(_DWORD *)(a3 + 24);
    v31 = v30 - v29;
    if ( v30 > (int)v29 )
    {
      v32 = 0;
      v33 = 0;
      v34 = a3 + v29 + 32;
      do
      {
        v35 = *(unsigned __int8 *)(v34 + v32);
        v36 = 1 << v32++;
        if ( v35 != 0 )
          v37 = v36;
        else
          v37 = 0;
        v33 |= v37;
      }
      while ( v31 != (_DWORD)v32 );
      if ( v9 == 0 )
        goto LABEL_50;
      if ( (unsigned int)v8 >= *(_DWORD *)(v9 + 24) )
        goto LABEL_49;
      v38 = v9 + (unsigned int)v8;
      LODWORD(v8) = v8 + 1;
      *(_BYTE *)(v38 + 32) = v33;
    }
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__Write(a2, v9, 0, (unsigned int)v8, 0);
  }
LABEL_50:
  v40 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteStringArray(v40, v41, v42, v43);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteStringArray(StreamBuffer stream, object value0, bool writeType)
// RVA 0x5629204-0x5629378
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteStringArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x24
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 result; // x0
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  int v21; // w8
  __int64 v22; // x22
  __int64 v23; // x2
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = a1;
  if ( (unk_6E3F638 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F638 = 1;
  }
  HIDWORD(a10) = 0;
  if ( a3 != 0 )
  {
    v10 = M_string___TypeInfo;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_string___TypeInfo);
    v15 = a1;
    if ( a1 == 0 )
    {
LABEL_20:
      v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a3, v10);
      return ExitGames_Client_Photon_Protocol18__SerializeEventData(v29);
    }
    if ( (a4 & 1) == 0 )
      goto LABEL_10;
  }
  else
  {
    v15 = 0;
    if ( (a4 & 1) == 0 )
      goto LABEL_10;
  }
  if ( a2 == 0 )
  {
LABEL_19:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(a1);
    goto LABEL_20;
  }
  a1 = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 71, 0);
LABEL_10:
  if ( v15 == 0 )
    goto LABEL_19;
  result = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(v14, a2, *(unsigned int *)(v15 + 24));
  v21 = *(_DWORD *)(v15 + 24);
  if ( v21 >= 1 )
  {
    v22 = 0;
    a3 = v15 + 32;
    while ( (unsigned int)v22 < v21 )
    {
      v23 = *(_QWORD *)(a3 + 8 * v22);
      if ( v23 == 0 )
      {
        HIDWORD(a10) = v22;
        v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Unexpected___cannot_serialize_string_array_with_null_element);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v25, v24, 0);
        v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
        ExitGames_Client_Photon_InvalidDataException___ctor();
        v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_WriteStringArray__);
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v27, v28);
        break;
      }
      result = ExitGames_Client_Photon_Protocol18__WriteString(v14, a2, v23, 0, v17, v18, v19, v20);
      v21 = *(_DWORD *)(v15 + 24);
      if ( (int)++v22 >= v21 )
        return result;
    }
    HIDWORD(a10) = v22;
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_19;
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void SerializeEventData(StreamBuffer stream, EventData serObject, bool setType)
// RVA 0x5629378-0x56293D8
__int64 __fastcall ExitGames_Client_Photon_Protocol18__SerializeEventData(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // x2
  __int64 v8; // x1
  __int64 v9; // x0

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_8:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol18__WriteParameterTable_0(v9, v8, v7);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 26, 0);
  }
  if ( a3 == 0 || a2 == 0 )
    goto LABEL_8;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a3 + 16), 0);
  v7 = *(_QWORD *)(a3 + 24);
  v8 = a2;
  v9 = a1;
  return ExitGames_Client_Photon_Protocol18__WriteParameterTable_0(v9, v8, v7);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteParameterTable(StreamBuffer stream, ParameterDictionary parameters)
// RVA 0x56293D8-0x56295A4
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteParameterTable_0(
        __int64 Count,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *p_Enumerator,
        __int64 Enumerator,
        __int64 a12)
{
  __int64 v14; // x20
  __int64 v15; // x1
  unsigned int v16; // w0
  __int64 v17; // x1
  __int64 v18; // x21
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0

  v14 = Count;
  if ( (unk_6E3F634 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__MoveNext__);
    Count = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__get_Current__);
    unk_6E3F634 = 1;
  }
  Enumerator = 0;
  a12 = 0;
  if ( a3 == 0 || (_DWORD)(Count = ExitGames_Client_Photon_ParameterDictionary__get_Count(a3)) == 0 )
  {
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 0, 0);
LABEL_13:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Count);
    v21 = v20;
    if ( v22 == 1 )
    {
      v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
      a9 = v23;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose)(
                 p_Enumerator,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Dispose__);
      if ( v23 == 0 )
        return result;
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
    }
    ((void (__fastcall *)(__int64 *))unk_2CF1AB4)(&a9);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return ExitGames_Client_Photon_Protocol18__WriteParameterTable(v25);
  }
  Count = ExitGames_Client_Photon_ParameterDictionary__get_Count(a3);
  if ( a2 == 0 )
    goto LABEL_13;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, (unsigned int)Count, 0);
  Enumerator = ExitGames_Client_Photon_ParameterDictionary__GetEnumerator(a3);
  a12 = v15;
  a9 = 0;
  p_Enumerator = &Enumerator;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___MoveNext)(
             &Enumerator,
             M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__MoveNext__)
         & 1) != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___get_Current)(
            &Enumerator,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__get_Current__);
    v18 = v17;
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v16, 0);
    ExitGames_Client_Photon_Protocol18__Write(v14, a2, v18, 1);
  }
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object___Dispose)(
           &Enumerator,
           M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_byte__object__Dispose__);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteParameterTable(StreamBuffer stream, Dictionary<byte, object> parameters)
// RVA 0x56295A4-0x5629784
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteParameterTable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  int v20; // w1
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0

  v15 = a1;
  if ( (unk_6E3F633 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Key__);
    a1 = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__object__get_Value__);
    unk_6E3F633 = 1;
  }
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( a3 == 0
    || (_DWORD)(a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Count)(
                       a3,
                       M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__)) == 0 )
  {
    if ( a2 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 0, 0);
LABEL_13:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    v19 = v18;
    if ( v20 == 1 )
    {
      v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
      a9 = v21;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
                 a10,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__Dispose__);
      if ( v21 == 0 )
        return result;
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
    }
    ((void (__fastcall *)(__int64 *))unk_2CF1A84)(&a9);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return ExitGames_Client_Photon_Protocol18__SerializeOperationRequest_0(v23);
  }
  a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Count)(
         a3,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__);
  if ( a2 == 0 )
    goto LABEL_13;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, (unsigned int)a1, 0);
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
    &a11,
    a3,
    M_Method_System_Collections_Generic_Dictionary_byte__object__GetEnumerator__);
  a9 = 0;
  a10 = &a11;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
             &a11,
             M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__MoveNext__)
         & 1) != 0 )
  {
    v16 = *((_QWORD *)&a12 + 1);
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, (unsigned __int8)a12, 0);
    ExitGames_Client_Photon_Protocol18__Write(v15, a2, v16, 1);
  }
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
           &a11,
           M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__object__Dispose__);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, Dictionary<byte, object> parameters, bool setType)
// RVA 0x5629784-0x56297F0
__int64 __fastcall ExitGames_Client_Photon_Protocol18__SerializeOperationRequest_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v23; // x0

  if ( (a5 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 24, 0);
LABEL_5:
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3, 0);
      return ExitGames_Client_Photon_Protocol18__WriteParameterTable(
               a1,
               a2,
               a4,
               v17,
               v18,
               v19,
               v20,
               v21,
               a9,
               a10,
               a11,
               a12,
               a13);
    }
  }
  else if ( a2 != 0 )
  {
    goto LABEL_5;
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__SerializeOperationRequest_1(v23);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void SerializeOperationRequest(StreamBuffer stream, byte operationCode, ParameterDictionary parameters, bool setType)
// RVA 0x56297F0-0x562985C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__SerializeOperationRequest_1(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v22; // x0

  if ( (a5 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 24, 0);
LABEL_5:
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, a3, 0);
      return ExitGames_Client_Photon_Protocol18__WriteParameterTable_0(
               a1,
               a2,
               a4,
               v16,
               v17,
               v18,
               v19,
               v20,
               a9,
               a10,
               a11,
               a12);
    }
  }
  else if ( a2 != 0 )
  {
    goto LABEL_5;
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__SerializeOperationResponse(v22);
}


// ===== ExitGames.Client.Photon.Protocol18 :: public override void SerializeOperationResponse(StreamBuffer stream, OperationResponse serObject, bool setType)
// RVA 0x562985C-0x5629918
__int64 __fastcall ExitGames_Client_Photon_Protocol18__SerializeOperationResponse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2

  if ( (a4 & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_10:
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_Protocol18__WriteUShort(v25, v26, v27);
    }
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 25, 0);
  }
  if ( a3 == 0 || a2 == 0 )
    goto LABEL_10;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, *(unsigned __int8 *)(a3 + 16), 0);
  ExitGames_Client_Photon_StreamBuffer__WriteBytes(
    a2,
    *(unsigned __int16 *)(a3 + 18),
    HIBYTE(*(unsigned __int16 *)(a3 + 18)),
    0);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a3 + 24), 0) & 1) != 0 )
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 8, 0);
  }
  else
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 7, 0);
    ExitGames_Client_Photon_Protocol18__WriteString(a1, a2, *(_QWORD *)(a3 + 24), 0, v20, v21, v22, v23);
  }
  return ExitGames_Client_Photon_Protocol18__WriteParameterTable_0(
           a1,
           a2,
           *(_QWORD *)(a3 + 32),
           v15,
           v16,
           v17,
           v18,
           v19,
           a9,
           a10,
           a11,
           a12);
}


// ===== ExitGames.Client.Photon.Protocol18 :: internal void WriteUShort(StreamBuffer stream, ushort value)
// RVA 0x5629918-0x562993C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteUShort(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return ExitGames_Client_Photon_StreamBuffer__WriteBytes(a2, a3, BYTE1(a3), 0);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteIntLength(v11);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteIntLength(StreamBuffer stream, int value)
// RVA 0x562993C-0x5629940
// attributes: thunk
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteIntLength(__int64 a1, __int64 a2, __int64 a3)
{
  return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, a3);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteObjectArray(StreamBuffer stream, object array, bool writeType)
// RVA 0x5629940-0x56299CC
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteObjectArray(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x23
  __int64 *v9; // x2

  if ( (unk_6E3F639 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    unk_6E3F639 = 1;
  }
  if ( a3 == 0 )
    goto LABEL_6;
  v8 = M_System_Collections_IList_TypeInfo;
  v9 = (__int64 *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_System_Collections_IList_TypeInfo);
  if ( v9 == nullptr )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a3, v8);
LABEL_6:
    v9 = nullptr;
  }
  return ExitGames_Client_Photon_Protocol18__WriteObjectArray_0(a1, a2, v9, a4 & 1);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCustomTypeBody(CustomType customType, StreamBuffer stream, object value)
// RVA 0x56299CC-0x5629D98
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCustomTypeBody(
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
  unsigned int Position; // w21
  int v15; // w0
  __int64 v16; // x8
  __int16 v17; // w0
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x2
  __int64 result; // x0
  __int64 v22; // x23
  __int64 v23; // x1
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  unsigned int v28; // w0
  int v29; // w23
  __int64 v30; // x8
  unsigned int v31; // w22
  __int64 Buffer; // x23
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2

  if ( (unk_6E3F63C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__bytes_but_wrote_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Serialization_for_Custom_Type__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___returns_size_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__bytes__Sending_the_latter_as_size_);
    unk_6E3F63C = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_34;
  if ( *(_QWORD *)(a2 + 48) == 0 )
  {
    v24 = *(_QWORD *)(a2 + 32);
    if ( v24 != 0 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v24 + 24))(
              *(_QWORD *)(v24 + 64),
              a4,
              *(_QWORD *)(v24 + 40));
      if ( v25 != 0 )
      {
        v26 = v25;
        ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a3, *(unsigned int *)(v25 + 24));
        if ( a3 != 0 )
          return ExitGames_Client_Photon_StreamBuffer__Write(a3, v26, 0, *(unsigned int *)(v26 + 24), 0);
      }
    }
    goto LABEL_34;
  }
  if ( a3 == 0 )
    goto LABEL_34;
  Position = ExitGames_Client_Photon_StreamBuffer__get_Position(a3, 0);
  v15 = ExitGames_Client_Photon_StreamBuffer__get_Position(a3, 0);
  ExitGames_Client_Photon_StreamBuffer__set_Position(a3, (unsigned int)(v15 + 1), 0);
  v16 = *(_QWORD *)(a2 + 48);
  if ( v16 == 0 )
    goto LABEL_34;
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v16 + 24))(
          *(_QWORD *)(v16 + 64),
          a3,
          a4,
          *(_QWORD *)(v16 + 40));
  v18 = (unsigned int)v17;
  HIDWORD(a10) = v17;
  v19 = ExitGames_Client_Photon_StreamBuffer__get_Position(a3, 0);
  v20 = (unsigned int)v19 + ~Position;
  LODWORD(a10) = v19 + ~Position;
  if ( (int)v20 == v18 )
    goto LABEL_25;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  if ( result == 0 )
    goto LABEL_34;
  v22 = result;
  if ( *(_DWORD *)(result + 24) == 0 )
    goto LABEL_35;
  *(_QWORD *)(result + 32) = StringLiteral_Serialization_for_Custom_Type__;
  ((void (__fastcall *)(__int64))unk_2D838E4)(result + 32);
  if ( a4 == 0 )
  {
LABEL_34:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_35;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a4, 0);
  if ( result != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 360LL))(
               result,
               *(_QWORD *)(*(_QWORD *)result + 368LL));
    v23 = result;
  }
  else
  {
    v23 = 0;
  }
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v22 + 40) = v23;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v22 + 40);
  if ( *(_DWORD *)(v22 + 24) <= 2u )
    goto LABEL_35;
  *(_QWORD *)(v22 + 48) = StringLiteral___returns_size_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 48);
  result = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt32__ToString)((char *)&a10 + 4, 0);
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v22 + 56) = result;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 56, result);
  if ( *(_DWORD *)(v22 + 24) <= 4u )
    goto LABEL_35;
  *(_QWORD *)(v22 + 64) = StringLiteral__bytes_but_wrote_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 64);
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
  if ( *(_DWORD *)(v22 + 24) <= 5u )
    goto LABEL_35;
  *(_QWORD *)(v22 + 72) = result;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 72, result);
  if ( *(_DWORD *)(v22 + 24) <= 6u )
    goto LABEL_35;
  *(_QWORD *)(v22 + 80) = StringLiteral__bytes__Sending_the_latter_as_size_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 80);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v22, 0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Debug__WriteLine)(v27, 0);
  v20 = (unsigned int)a10;
LABEL_25:
  v28 = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32_0(v19, *(_QWORD *)(a1 + 48), v20);
  v29 = v28 - 1;
  if ( v28 == 1 )
  {
    result = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a3, 0);
    v30 = *(_QWORD *)(a1 + 48);
    if ( v30 != 0 )
    {
      if ( *(_DWORD *)(v30 + 24) != 0 )
      {
        if ( result != 0 )
        {
          if ( Position < *(_DWORD *)(result + 24) )
          {
            *(_BYTE *)(result + (int)Position + 32) = *(_BYTE *)(v30 + 32);
            return result;
          }
          goto LABEL_35;
        }
        goto LABEL_34;
      }
LABEL_35:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32_0(v36, v37, v38);
    }
    goto LABEL_34;
  }
  v31 = v28;
  if ( v29 >= 1 )
  {
    do
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(a3, 0, 0);
      --v29;
    }
    while ( v29 != 0 );
  }
  Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a3, 0);
  v33 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a3, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
    Buffer,
    Position + 1,
    v33,
    v31 + Position,
    (unsigned int)a10,
    0);
  v34 = *(_QWORD *)(a1 + 48);
  v35 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a3, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
    v34,
    0,
    v35,
    Position,
    v31,
    0);
  return ExitGames_Client_Photon_StreamBuffer__set_Position(a3, (unsigned int)a10 + v31 + Position, 0);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private int WriteCompressedUInt32(byte[] buffer, uint value)
// RVA 0x5629D98-0x5629E0C
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32_0(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // x8
  int v4; // w10
  unsigned __int64 v5; // x9
  __int64 v6; // x11
  unsigned int v7; // w12
  __int64 v9; // x0

  if ( a2 != 0 )
  {
    v3 = *(unsigned int *)(a2 + 24);
    if ( *(_DWORD *)(a2 + 24) != 0 )
    {
      LOBYTE(v4) = a3 & 0x7F;
      *(_BYTE *)(a2 + 32) = a3 & 0x7F;
      if ( a3 < 0x80 )
        return 1;
      v5 = 0;
      while ( v5 < v3 )
      {
        v6 = a2 + v5++;
        *(_BYTE *)(v6 + 32) = v4 | 0x80;
        if ( v5 >= v3 )
          break;
        v4 = (a3 >> 7) & 0x7F;
        v7 = a3 >> 14;
        a3 >>= 7;
        *(_BYTE *)(v6 + 33) = v4;
        if ( v7 == 0 )
          return (unsigned int)(v5 + 1);
      }
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_Protocol18__WriteArrayHeader(v9);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private bool WriteArrayHeader(StreamBuffer stream, Type type)
// RVA 0x5629E0C-0x5629EC0
bool __fastcall ExitGames_Client_Photon_Protocol18__WriteArrayHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 i; // x21
  __int64 v6; // x0
  unsigned int CodeOfType; // w0

  if ( a3 != 0 )
  {
    v3 = a2;
    v4 = a1;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 1080LL))(a3, *(_QWORD *)(*(_QWORD *)a3 + 1088LL));
    if ( v6 != 0 )
    {
      for ( i = v6;
            i != 0;
            i = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)i + 1080LL))(
                  i,
                  *(_QWORD *)(*(_QWORD *)i + 1088LL)) )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(i, 0) & 1) == 0 )
          goto LABEL_8;
        if ( v3 == 0 )
          break;
        ExitGames_Client_Photon_StreamBuffer__WriteByte(v3, 64, 0);
      }
    }
  }
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_8:
    CodeOfType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(v4, i);
    v4 = CodeOfType;
    if ( (_BYTE)CodeOfType == 0 )
      break;
    if ( v3 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__WriteByte(v3, CodeOfType | 0xFFFFFF80, 0);
      return (unsigned __int8)v4 != 0;
    }
  }
  return (unsigned __int8)v4 != 0;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteDictionaryElements(StreamBuffer stream, IDictionary dictionary, Protocol18.GpType keyWriteType, Protocol18.GpType valueWriteType)
// RVA 0x5629EC0-0x562A278
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteDictionaryElements(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x24
  __int64 v15; // x19
  __int64 v20; // x8
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  unsigned int v24; // w0
  __int64 v25; // x8
  __int64 v26; // x9
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x8
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 *v41; // x0
  __int64 v42; // x23
  __int64 *v43; // x8
  __int64 *v44; // x21
  __int64 result; // x0
  __int64 v46; // x8
  __int64 v47; // x1
  __int64 v48; // x20
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x19
  int v54; // w1
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 v58; // x2
  __int64 v59; // x3
  __int64 v60; // x4

  v14 = (_QWORD *)&unk_6E3F000;
  v15 = a5;
  if ( (unk_6E3F63F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_DictionaryEntry_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    unk_6E3F63F = 1;
  }
  a14 = 0;
  a12 = 0;
  if ( a3 != nullptr )
  {
    v20 = *a3;
    v21 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != M_System_Collections_ICollection_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_8;
      }
      v23 = v20 + 16LL * (*v22 + 1) + 312;
    }
    else
    {
LABEL_8:
      v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a3,
              M_System_Collections_ICollection_TypeInfo,
              1);
    }
    v24 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v23)(a3, *(_QWORD *)(v23 + 8));
    ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(a1, a2, v24);
    v25 = *a3;
    v26 = *(unsigned __int16 *)(*a3 + 302);
    if ( *(_WORD *)(*a3 + 302) != 0 )
    {
      v27 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((_QWORD *)v27 - 1) != M_System_Collections_IDictionary_TypeInfo )
      {
        --v26;
        v27 += 4;
        if ( v26 == 0 )
          goto LABEL_14;
      }
      v28 = v25 + 16LL * (*v27 + 9) + 312;
    }
    else
    {
LABEL_14:
      v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a3,
              M_System_Collections_IDictionary_TypeInfo,
              9);
    }
    v14 = &M_System_IDisposable_TypeInfo;
    a14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v28)(a3, *(_QWORD *)(v28 + 8));
    a9 = 0;
    a10 = &a14;
    a11 = &a12;
    while ( 1 )
    {
      v29 = a14;
      if ( a14 == 0 )
        break;
      v30 = *(_QWORD *)a14;
      v31 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v32 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v31;
          v32 += 4;
          if ( v31 == 0 )
            goto LABEL_22;
        }
        v33 = v30 + 16LL * *v32 + 312;
      }
      else
      {
LABEL_22:
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
      if ( (v34 & 1) == 0 )
      {
        v15 = 0;
        v43 = &a14;
        v44 = &a12;
        goto LABEL_36;
      }
      v35 = a14;
      if ( a14 == 0 )
        goto LABEL_47;
      v36 = *(_QWORD *)a14;
      v37 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v38 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v37;
          v38 += 4;
          if ( v37 == 0 )
            goto LABEL_30;
        }
        v39 = v36 + 16LL * (*v38 + 1) + 312;
      }
      else
      {
LABEL_30:
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(v35, *(_QWORD *)(v39 + 8));
      if ( v40 == 0 )
        goto LABEL_48;
      if ( *(_QWORD *)(*(_QWORD *)v40 + 64LL) != *(_QWORD *)(M_System_Collections_DictionaryEntry_TypeInfo + 64LL) )
        goto LABEL_49;
      v41 = (__int64 *)((__int64 (*)(void))unk_2D83AC0)();
      v42 = v41[1];
      ExitGames_Client_Photon_Protocol18__Write(a1, a2, *v41, a4 == 0);
      ExitGames_Client_Photon_Protocol18__Write(a1, a2, v42, (unsigned __int8)v15 == 0);
    }
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_47:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_48:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_49:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v40);
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v15);
    v53 = v52;
    if ( v54 != 1 )
      break;
    v15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v52);
    a9 = v15;
    ((void (*)(void))__cxa_end_catch)();
    v43 = a10;
    v44 = a11;
LABEL_36:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v43, *v14);
    *v44 = result;
    if ( result != 0 )
    {
      v46 = *(_QWORD *)result;
      v47 = *v14;
      v48 = result;
      v49 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v50 = (int *)(*(_QWORD *)(v46 + 176) + 8LL);
        while ( *((_QWORD *)v50 - 1) != v47 )
        {
          --v49;
          v50 += 4;
          if ( v49 == 0 )
            goto LABEL_41;
        }
        v51 = v46 + 16LL * *v50 + 312;
      }
      else
      {
LABEL_41:
        v51 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v47, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v51)(v48, *(_QWORD *)(v51 + 8));
    }
    if ( v15 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
  v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v53);
  v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
  return ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader(v56, v57, v58, v59, v60);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteDictionaryHeader(StreamBuffer stream, Type type, out Protocol18.GpType keyWriteType, out Protocol18.GpType valueWriteType)
// RVA 0x562A278-0x562A5BC
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _BYTE *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x19
  __int64 v15; // x0
  __int64 v16; // x24
  __int64 v17; // x26
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x26
  __int64 v22; // x0
  unsigned int CodeOfType; // w0
  __int64 v24; // x23
  __int64 v25; // x24
  __int64 v26; // x0
  __int64 result; // x0
  __int64 v28; // x0
  char v29; // w0
  __int64 v30; // x8
  unsigned int v31; // w0
  __int64 v32; // x20
  void *v33; // x0
  __int64 v34; // x19
  __int64 v35; // x1
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x3

  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  if ( a3 == 0 )
    goto LABEL_43;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 1144LL))(a3, *(_QWORD *)(*(_QWORD *)a3 + 1152LL));
  if ( v15 == 0 )
    goto LABEL_43;
  v10 = v15;
  if ( *(_DWORD *)(v15 + 24) == 0 )
    goto LABEL_45;
  v16 = *(_QWORD *)(v15 + 32);
  v17 = unk_6E4F618;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v16, v18, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(v10 + 24) == 0 )
      goto LABEL_45;
    v19 = *(_QWORD *)(v10 + 32);
    if ( v19 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsPrimitive)(v19, 0) & 1) == 0 )
      {
        if ( *(_DWORD *)(v10 + 24) == 0 )
          goto LABEL_45;
        v20 = *(_QWORD *)(v10 + 32);
        v21 = unk_6E4F698;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v21 + 32, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Inequality)(v20, v22, 0) & 1) != 0 )
          goto LABEL_44;
      }
      if ( *(_DWORD *)(v10 + 24) == 0 )
        goto LABEL_45;
      CodeOfType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(a1, *(_QWORD *)(v10 + 32));
      *a4 = CodeOfType;
      if ( (_BYTE)CodeOfType == 0 )
        goto LABEL_44;
      if ( a2 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, CodeOfType, 0);
        goto LABEL_20;
      }
    }
LABEL_43:
    ((void (*)(void))unk_2D83BE0)();
LABEL_44:
    if ( *(_DWORD *)(v10 + 24) != 0 )
    {
LABEL_46:
      v32 = *(_QWORD *)(v10 + 32);
      v33 = &StringLiteral_Unexpected___cannot_serialize_Dictionary_with_key_type__;
      goto LABEL_47;
    }
    goto LABEL_45;
  }
  if ( a2 == 0 )
    goto LABEL_43;
  ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 0, 0);
  *a4 = 0;
LABEL_20:
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_45;
  v24 = *(_QWORD *)(v10 + 40);
  v25 = unk_6E4F618;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v25 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v24, v26, 0) & 1) != 0 )
  {
    result = ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 0, 0);
    *a5 = 0;
    return result;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_45;
  v28 = *(_QWORD *)(v10 + 40);
  if ( v28 == 0 )
    goto LABEL_43;
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(v28, 0);
  v30 = *(_QWORD *)(v10 + 24) & 0xFFFFFFFELL;
  if ( (v29 & 1) != 0 )
  {
    if ( v30 != 0 )
    {
      result = ExitGames_Client_Photon_Protocol18__WriteArrayType(a1, a2, *(_QWORD *)(v10 + 40), a5);
      if ( (result & 1) != 0 )
        return result;
      goto LABEL_38;
    }
LABEL_45:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_46;
  }
  if ( v30 == 0 )
    goto LABEL_45;
  v31 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(a1, *(_QWORD *)(v10 + 40));
  *a5 = v31;
  if ( (unsigned __int8)v31 == 20 )
  {
    ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 20, 0);
    if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) != 0 )
      return ExitGames_Client_Photon_Protocol18__WriteDictionaryHeader(
               a1,
               a2,
               *(_QWORD *)(v10 + 40),
               (char *)&a10 + 4,
               &a10);
    goto LABEL_45;
  }
  if ( (unsigned __int8)v31 != 64 )
  {
    if ( (_BYTE)v31 != 0 )
      return ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v31, 0);
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_45;
  result = ExitGames_Client_Photon_Protocol18__WriteArrayHeader(a1, a2, *(_QWORD *)(v10 + 40));
  if ( (result & 1) != 0 )
    return result;
LABEL_38:
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_45;
  v32 = *(_QWORD *)(v10 + 40);
  v33 = &StringLiteral_Unexpected___cannot_serialize_Dictionary_with_value_type__;
LABEL_47:
  v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v33);
  if ( v32 != 0 )
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 360LL))(
            v32,
            *(_QWORD *)(*(_QWORD *)v32 + 368LL));
  else
    v35 = 0;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v34, v35, 0);
  v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v36);
  ExitGames_Client_Photon_InvalidDataException___ctor();
  v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_WriteDictionaryHeader__);
  v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v37, v38);
  return ExitGames_Client_Photon_Protocol18__WriteArrayType(v39, v40, v41, v42);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private bool WriteArrayType(StreamBuffer stream, Type type, out Protocol18.GpType writeType)
// RVA 0x562A5BC-0x562A924
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteArrayType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x21
  int v15; // w0
  char v16; // w21
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x22
  char v20; // w0
  char v21; // w20
  int CodeOfType; // w0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2

  if ( (unk_6E3F641 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_GpType_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    unk_6E3F641 = 1;
  }
  if ( a3 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 1080LL))(a3, *(_QWORD *)(*(_QWORD *)a3 + 1088LL));
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v14, 0, 0) & 1) != 0 )
      goto LABEL_46;
    if ( v14 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(v14, 0) & 1) != 0 )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v14, 0, 0) & 1) == 0 )
            break;
          if ( v14 == 0 )
            goto LABEL_45;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(v14, 0) & 1) == 0 )
            break;
          if ( a2 == 0 )
            goto LABEL_45;
          ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, 64, 0);
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 1080LL))(
                  v14,
                  *(_QWORD *)(*(_QWORD *)v14 + 1088LL));
        }
        CodeOfType = ExitGames_Client_Photon_Protocol18__GetCodeOfType(a1, v14);
        if ( a2 != 0 )
        {
          ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, CodeOfType | 0x40u, 0);
          v20 = 1;
          v21 = 64;
LABEL_43:
          *a4 = v21;
          return v20 & 1;
        }
        goto LABEL_45;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsPrimitive)(v14, 0) & 1) != 0 )
      {
        v15 = ExitGames_Client_Photon_Protocol18__GetCodeOfType(a1, v14);
        if ( a2 != 0 )
        {
          v16 = v15 | 0x40;
          ExitGames_Client_Photon_StreamBuffer__WriteByte(a2, v15 | 0x40u, 0);
          v17 = M_ExitGames_Client_Photon_Protocol18_GpType_var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
          BYTE4(a10) = v16;
          v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
          if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
          v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Enum__IsDefined)(v18, v19, 0);
          if ( (v20 & 1) != 0 )
            v21 = v16;
          else
            v21 = 0;
          goto LABEL_43;
        }
        goto LABEL_45;
      }
      v23 = unk_6E4F698;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v23 + 32, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v14, v24, 0) & 1) != 0 )
      {
        if ( a2 != 0 )
        {
          v25 = a2;
          v26 = 71;
          v21 = 71;
          goto LABEL_42;
        }
      }
      else
      {
        v27 = unk_6E4F618;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v27 + 32, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v14, v28, 0) & 1) == 0 )
        {
          v29 = M_ExitGames_Client_Photon_Hashtable_var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v29, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v14, v30, 0) & 1) == 0 )
          {
            v21 = 0;
            v20 = 0;
            goto LABEL_43;
          }
          if ( a2 == 0 )
            goto LABEL_45;
          v25 = a2;
          v26 = 85;
          v21 = 85;
LABEL_42:
          ExitGames_Client_Photon_StreamBuffer__WriteByte(v25, v26, 0);
          v20 = 1;
          goto LABEL_43;
        }
        if ( a2 != 0 )
        {
          v25 = a2;
          v26 = 23;
          v21 = 23;
          goto LABEL_42;
        }
      }
    }
  }
LABEL_45:
  ((void (*)(void))unk_2D83BE0)();
LABEL_46:
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Unexpected___cannot_serialize_array_with_type__);
  v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 360LL))(a3, *(_QWORD *)(*(_QWORD *)a3 + 368LL));
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v32, v33, 0);
  v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_InvalidDataException_TypeInfo);
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v34);
  ExitGames_Client_Photon_InvalidDataException___ctor();
  v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_Protocol18_WriteArrayType__);
  v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v35, v36);
  return ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(v37, v38, v39);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCompressedUInt32(StreamBuffer stream, uint value)
// RVA 0x562A924-0x562AA18
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  __int64 v15; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  v15 = *(_QWORD *)(a1 + 56);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  v18 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 56);
  v20 = ExitGames_Client_Photon_Protocol18__WriteCompressedUInt32_0(v18, v19, a3);
  if ( a2 == 0 )
    goto LABEL_7;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, v19, 0, (unsigned int)v20, 0);
  v22 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 == 0 )
      break;
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_7:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_Protocol18__WriteVarInt32(v28);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v22;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteVarInt32(StreamBuffer stream, int value, bool writeType)
// RVA 0x562AA18-0x562AA1C
// attributes: thunk
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteVarInt32(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  return ExitGames_Client_Photon_Protocol18__WriteCompressedInt32(a1, a2, a3, a4);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private uint EncodeZigZag32(int value)
// RVA 0x562AA1C-0x562AA28
__int64 __fastcall ExitGames_Client_Photon_Protocol18__EncodeZigZag32(__int64 a1, int a2)
{
  return (2 * a2) ^ (unsigned int)(a2 >> 31);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private ulong EncodeZigZag64(long value)
// RVA 0x562AA28-0x562AA34
__int64 __fastcall ExitGames_Client_Photon_Protocol18__EncodeZigZag64(__int64 a1, __int64 a2)
{
  return (2 * a2) ^ (a2 >> 63);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private void WriteCompressedUInt64(StreamBuffer stream, ulong value)
// RVA 0x562AA34-0x562ABC4
__int64 __fastcall ExitGames_Client_Photon_Protocol18__WriteCompressedUInt64(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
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
  __int64 v15; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x9
  unsigned int v23; // w10
  unsigned __int64 v24; // x11
  __int64 v25; // x9
  __int64 v26; // x3
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v29; // x0
  __int64 v30; // x19
  int v31; // w1
  __int64 v32; // x0
  __int64 v33; // x0

  v15 = *(_QWORD *)(a1 + 64);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  v18 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 64);
  if ( v19 == 0 )
    goto LABEL_23;
  if ( *(_DWORD *)(v19 + 24) == 0 )
    goto LABEL_24;
  *(_BYTE *)(v19 + 32) = a3 & 0x7F;
  if ( a3 < 0x80 )
  {
    v26 = 1;
  }
  else
  {
    v20 = 0;
    do
    {
      v21 = *(_QWORD *)(a1 + 64);
      if ( v21 == 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_19:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_20:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_21:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(v18);
        goto LABEL_22;
      }
      if ( v20 >= *(unsigned int *)(v21 + 24) )
        goto LABEL_21;
      *(_BYTE *)(v21 + v20 + 32) |= 0x80u;
      v22 = *(_QWORD *)(a1 + 64);
      if ( v22 == 0 )
        goto LABEL_19;
      if ( v20 + 1 >= *(unsigned int *)(v22 + 24) )
        goto LABEL_20;
      v23 = ((unsigned int)a3 >> 7) & 0x7F;
      v24 = a3 >> 14;
      a3 >>= 7;
      v25 = v22 + v20++;
      *(_BYTE *)(v25 + 33) = v23;
    }
    while ( v24 != 0 );
    v26 = (unsigned int)(v20 + 1);
  }
  if ( a2 == 0 )
    goto LABEL_25;
  result = ExitGames_Client_Photon_StreamBuffer__Write(a2, *(_QWORD *)(a1 + 64), 0, v26, 0);
  a2 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a2 == 0 )
      break;
LABEL_22:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_23:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_24:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_25:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v30 = v29;
    if ( v31 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
      v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
      return ExitGames_Client_Photon_Protocol18___ctor(v33);
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    a10 = a2;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.Protocol18 :: public void .ctor()
// RVA 0x562ABC4-0x562AD10
void __fastcall ExitGames_Client_Photon_Protocol18___ctor(_QWORD *a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x0

  if ( (unk_6E3F643 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_double___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3F643 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 2);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 != 0 )
    {
      *(_BYTE *)(v2 + 32) = 1;
      if ( v3 != 1 )
      {
        *(_BYTE *)(v2 + 33) = 8;
        a1[3] = v2;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
        a1[4] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_double___TypeInfo, 1);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
        a1[5] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 1);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
        a1[6] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 5);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
        a1[7] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 5);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
        a1[8] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 10);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
        ExitGames_Client_Photon_IProtocol___ctor((__int64)a1);
        return;
      }
    }
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v2, v2);
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  ExitGames_Client_Photon_Protocol18___cctor(v4);
}


// ===== ExitGames.Client.Photon.Protocol18 :: private static void .cctor()
// RVA 0x562AD10-0x562ADB0
void ExitGames_Client_Photon_Protocol18___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F644 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol18_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__5AC9831B2E30EB285EF34F8501620F878432D5C04331AD1AE47F977A83BA41A5);
    unk_6E3F644 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__5AC9831B2E30EB285EF34F8501620F878432D5C04331AD1AE47F977A83BA41A5,
    0);
  **(_QWORD **)(M_ExitGames_Client_Photon_Protocol18_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


