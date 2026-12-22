// ===== SouthPointe.Serialization.MessagePack.FormatReader :: internal long get_Position()
// RVA 0x4E3C520-0x4E3C53C
_BYTE *__fastcall SouthPointe_Serialization_MessagePack_FormatReader__get_Position(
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
  __int64 v10; // x30
  __int64 v11; // x0
  __int64 v13; // x0
  char v14; // w1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 != 0 )
    return (_BYTE *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 504LL))(
                      v11,
                      *(_QWORD *)(*(_QWORD *)v11 + 512LL));
  *(&a9 - 2) = v10;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatException___ctor_2(v13, v14, v15, v16, v17, v18, v19, v20, a9, a10);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public void .ctor(Stream stream)
// RVA 0x4E3CADC-0x4E3CB5C
void __fastcall SouthPointe_Serialization_MessagePack_FormatReader___ctor(__int64 a1, __int64 a2)
{
  if ( (byte_6E38B37[1361] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    byte_6E38B37[1361] = 1;
  }
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public Format ReadFormat()
// RVA 0x4E3CB5C-0x4E3CBCC
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(__int64 a1)
{
  __int64 v1; // x0
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_5;
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 888LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 896LL));
  if ( (result & 0x80000000) != 0 )
  {
LABEL_5:
    v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
    ((void (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_There_is_nothing_more_to_read);
    SouthPointe_Serialization_MessagePack_FormatException___ctor_0();
    v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadFormat__);
    v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v4, v5);
    return SouthPointe_Serialization_MessagePack_FormatReader__ReadPositiveFixInt(v6);
  }
  return result;
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public byte ReadPositiveFixInt(Format format)
// RVA 0x4E3CBCC-0x4E3CBD4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadPositiveFixInt(__int64 a1, char a2)
{
  return a2 & 0x7F;
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public byte ReadUInt8()
// RVA 0x4E3CBD4-0x4E3CBFC
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt8(__int64 a1)
{
  __int64 v1; // x0
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 888LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 896LL));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(v3);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public ushort ReadUInt16()
// RVA 0x4E3CBFC-0x4E3CC94
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_6;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
         v2,
         *(_QWORD *)(a1 + 24),
         0,
         2,
         *(_QWORD *)(*(_QWORD *)v2 + 864LL));
  if ( (_DWORD)v3 == 2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v4 + 24) >= 2u )
        return bswap32(*(unsigned __int16 *)(v4 + 32)) >> 16;
      goto LABEL_7;
    }
LABEL_6:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_7:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v3);
  }
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadUInt16__);
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v7, v8);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(v9);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public uint ReadUInt32()
// RVA 0x4E3CC94-0x4E3CD50
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
LABEL_7:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_8;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
         v2,
         *(_QWORD *)(a1 + 24),
         0,
         4,
         *(_QWORD *)(*(_QWORD *)v2 + 864LL));
  if ( (_DWORD)v2 == 4 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(v3 + 24) >= 4u )
        return _byteswap_ulong(*(_DWORD *)(v3 + 32));
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    goto LABEL_7;
  }
LABEL_8:
  v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadUInt32__);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v7);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public ulong ReadUInt64()
// RVA 0x4E3CD50-0x4E3CE4C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
LABEL_7:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_8;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
         v2,
         *(_QWORD *)(a1 + 24),
         0,
         8,
         *(_QWORD *)(*(_QWORD *)v2 + 864LL));
  if ( (_DWORD)v2 == 8 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(v3 + 24) >= 8u )
        return _byteswap_uint64(*(_QWORD *)(v3 + 32));
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    goto LABEL_7;
  }
LABEL_8:
  v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadUInt64__);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v7);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadNegativeFixInt(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public sbyte ReadNegativeFixInt(Format format)
// RVA 0x4E3CE4C-0x4E3CE54
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadNegativeFixInt(__int64 a1, char a2)
{
  return a2 | 0xFFFFFFE0;
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public sbyte ReadInt8()
// RVA 0x4E3CE54-0x4E3CE7C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadInt8(__int64 a1)
{
  __int64 v1; // x0
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 888LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 896LL));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(v3);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public short ReadInt16()
// RVA 0x4E3CE7C-0x4E3CF14
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_6;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
         v2,
         *(_QWORD *)(a1 + 24),
         0,
         2,
         *(_QWORD *)(*(_QWORD *)v2 + 864LL));
  if ( (_DWORD)v3 == 2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v4 + 24) >= 2u )
        return bswap32(*(unsigned __int16 *)(v4 + 32)) >> 16;
      goto LABEL_7;
    }
LABEL_6:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_7:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v3);
  }
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadInt16__);
  v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v7, v8);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(v9);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public int ReadInt32()
// RVA 0x4E3CF14-0x4E3CFD0
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
LABEL_7:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_8;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
         v2,
         *(_QWORD *)(a1 + 24),
         0,
         4,
         *(_QWORD *)(*(_QWORD *)v2 + 864LL));
  if ( (_DWORD)v2 == 4 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(v3 + 24) >= 4u )
        return _byteswap_ulong(*(_DWORD *)(v3 + 32));
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    goto LABEL_7;
  }
LABEL_8:
  v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadInt32__);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v7);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public long ReadInt64()
// RVA 0x4E3CFD0-0x4E3D0CC
float __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(__int64 a1)
{
  __int64 v2; // x0
  float result; // s0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
LABEL_6:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
         v2,
         *(_QWORD *)(a1 + 24),
         0,
         8,
         *(_QWORD *)(*(_QWORD *)v2 + 864LL));
  if ( (_DWORD)v2 == 8 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v4 + 24) >= 8u )
        return result;
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    goto LABEL_6;
  }
LABEL_7:
  v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadInt64__);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v7);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat32(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public float ReadFloat32()
// RVA 0x4E3D0CC-0x4E3D140
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat32(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
              v2,
              *(_QWORD *)(a1 + 24),
              0,
              4,
              *(_QWORD *)(*(_QWORD *)v2 + 864LL)) == 4 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    return SouthPointe_Serialization_MessagePack_Float32Bits__ToSingle(v3);
  }
  v4 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadFloat32__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v5, v6);
  return SouthPointe_Serialization_MessagePack_Float32Bits__ToSingle(v3);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public double ReadFloat64()
// RVA 0x4E3D170-0x4E3D1E4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat64(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 856LL))(
              v2,
              *(_QWORD *)(a1 + 24),
              0,
              8,
              *(_QWORD *)(*(_QWORD *)v2 + 864LL)) == 8 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    return SouthPointe_Serialization_MessagePack_Float64Bits__ToDouble(v3);
  }
  v4 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadFloat64__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v5, v6);
  return SouthPointe_Serialization_MessagePack_Float64Bits__ToDouble(v3);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public string ReadFixStr(Format format)
// RVA 0x4E3D214-0x4E3D21C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadFixStr(__int64 a1, char a2)
{
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(a1, a2 & 0x1F);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: private string ReadStringOfLength(int length)
// RVA 0x4E3D21C-0x4E3D28C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x0

  SouthPointe_Serialization_MessagePack_ArrayHelper__AdjustSize(a1 + 24, a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 856LL))(
      v4,
      *(_QWORD *)(a1 + 24),
      0,
      a2,
      *(_QWORD *)(*(_QWORD *)v4 + 864LL));
    v5 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 888LL))(
               v5,
               *(_QWORD *)(a1 + 24),
               0,
               a2,
               *(_QWORD *)(*(_QWORD *)v5 + 896LL));
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr8(v7);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public string ReadStr8()
// RVA 0x4E3D28C-0x4E3D2C4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadStr8(__int64 a1)
{
  __int64 v2; // x0
  unsigned __int8 v3; // w8
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 888LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 896LL));
    return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr16(v5);
  }
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public string ReadStr16()
// RVA 0x4E3D2C4-0x4E3D2E4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadStr16(__int64 a1)
{
  unsigned __int16 UInt16; // w8

  UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(a1, UInt16);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public string ReadStr32()
// RVA 0x4E3D2E4-0x4E3D358
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadStr32(__int64 a1)
{
  unsigned int UInt32; // w20
  unsigned int v3; // w1

  if ( (byte_6E38B37[1362] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1362] = 1;
  }
  UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToInt32_6)(UInt32, 0);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(a1, v3);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public byte[] ReadBin8()
// RVA 0x4E3D358-0x4E3D390
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadBin8(__int64 a1)
{
  __int64 v2; // x0
  unsigned __int8 v3; // w8
  __int64 v4; // x0
  __int64 v5; // x1

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 888LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 896LL));
    v4 = a1;
    v5 = v3;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadBytesOfLength(v4, v5);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: internal byte[] ReadBytesOfLength(int length)
// RVA 0x4E3D390-0x4E3D41C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadBytesOfLength(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  _QWORD *v5; // x8
  __int64 v6; // x20
  __int64 v8; // x0

  if ( (byte_6E38B37[1367] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    byte_6E38B37[1367] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a2);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 != nullptr )
  {
    v6 = v4;
    (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD *, __int64, _QWORD, _QWORD, _QWORD))(*v5 + 856LL))(
      v5,
      v5,
      v4,
      0,
      a2,
      *(_QWORD *)(*v5 + 864LL));
    return v6;
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return SouthPointe_Serialization_MessagePack_FormatReader__ReadBin16(v8);
  }
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public byte[] ReadBin16()
// RVA 0x4E3D41C-0x4E3D43C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadBin16(__int64 a1)
{
  unsigned __int16 UInt16; // w8

  UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadBytesOfLength(a1, UInt16);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public byte[] ReadBin32()
// RVA 0x4E3D43C-0x4E3D4B0
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadBin32(__int64 a1)
{
  unsigned int UInt32; // w20
  unsigned int v3; // w1

  if ( (byte_6E38B37[1363] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1363] = 1;
  }
  UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToInt32_6)(UInt32, 0);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadBytesOfLength(a1, v3);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public int ReadArrayLength(Format format)
// RVA 0x4E3D4B0-0x4E3D598
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(__int64 a1, unsigned __int8 a2)
{
  int v3; // w20
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0

  v3 = a2;
  if ( (byte_6E38B37[1364] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1364] = 1;
  }
  if ( v3 == 192 )
    return 0;
  if ( (v3 & 0xF0) == 0x90 )
    return v3 & 0xF;
  if ( v3 == 221 )
  {
    SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
    if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
    JUMPOUT(0x5163550);
  }
  if ( v3 == 220 )
    return (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
  v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadArrayLength__);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v7);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadMapLength(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public int ReadMapLength(Format format)
// RVA 0x4E3D598-0x4E3D670
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadMapLength(__int64 a1, char a2)
{
  int v2; // w20
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  v2 = a2;
  if ( (byte_6E38B37[1365] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1365] = 1;
  }
  if ( v2 <= -113 )
    return v2 & 0xF;
  if ( v2 == -33 )
  {
    SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
    if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
    JUMPOUT(0x5163550);
  }
  if ( (unsigned __int8)v2 == 222 )
    return (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
  v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadMapLength__);
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v6, v7);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadExtLength(v8, v9);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public uint ReadExtLength(Format format)
// RVA 0x4E3D670-0x4E3D764
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadExtLength(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( a2 > 0xD4u )
  {
    if ( a2 > 0xD6u )
    {
      if ( a2 == 215 )
        return 8;
      if ( a2 == 216 )
        return 16;
    }
    else
    {
      if ( a2 == 213 )
        return 2;
      if ( a2 == 214 )
        return 4;
    }
  }
  else if ( a2 > 0xC8u )
  {
    if ( a2 == 201 )
      return SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
    if ( a2 == 212 )
      return 1;
  }
  else
  {
    if ( a2 == 199 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( v3 != 0 )
        return (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 888LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 896LL));
      goto LABEL_22;
    }
    if ( a2 == 200 )
      return (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
  }
  v4 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadExtLength__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v5, v6);
LABEL_22:
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return SouthPointe_Serialization_MessagePack_FormatReader__ReadExtType(v7, v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public sbyte ReadExtType(Format format)
// RVA 0x4E3D764-0x4E3D868
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__ReadExtType(__int64 a1, unsigned int a2)
{
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[1366] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1366] = 1;
  }
  if ( (a2 & 0x80) == 0 )
    return a2;
  if ( (unsigned __int8)a2 == 204 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 888LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 896LL));
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
      JUMPOUT(0x515D6C4);
    }
    goto LABEL_14;
  }
  if ( (unsigned __int8)a2 > 0xDFu )
    return a2;
  if ( (unsigned __int8)a2 == 208 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 == 0 )
    {
LABEL_14:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_15;
    }
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 888LL))(
             v6,
             *(_QWORD *)(*(_QWORD *)v6 + 896LL));
  }
LABEL_15:
  v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v9 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatReader_ReadExtType__);
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v8, v9);
  return SouthPointe_Serialization_MessagePack_FormatReader__Skip(v10);
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: public void Skip()
// RVA 0x4E3D868-0x4E3DB8C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__Skip(__int64 a1)
{
  __int64 result; // x0
  unsigned int v3; // w8
  bool v4; // zf
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x0
  unsigned __int8 v8; // w8
  unsigned int UInt32; // w8
  unsigned __int16 UInt16; // w8
  unsigned __int16 v11; // w8
  unsigned int v12; // w20
  unsigned int v13; // w20
  __int64 v14; // x0
  int v15; // w8

  result = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a1);
  v3 = (unsigned __int8)result - 192;
  v4 = v3 > 3 || v3 == 1;
  if ( !v4 || (char)result > -33 )
    return result;
  if ( (unsigned __int8)result > 0xCEu )
  {
    if ( (unsigned __int8)result <= 0xD0u )
    {
      if ( (unsigned __int8)result != 207 )
      {
        if ( (unsigned __int8)result != 208 )
          goto LABEL_26;
        goto LABEL_24;
      }
    }
    else
    {
      if ( (unsigned __int8)result == 209 )
        goto LABEL_63;
      if ( (unsigned __int8)result == 210 )
        goto LABEL_21;
      if ( (unsigned __int8)result != 211 )
        goto LABEL_26;
    }
LABEL_25:
    v5 = a1;
    v6 = 8;
    return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
  }
  if ( (unsigned __int8)result <= 0xCBu )
  {
    if ( (unsigned __int8)result != 202 )
    {
      if ( (unsigned __int8)result != 203 )
        goto LABEL_26;
      goto LABEL_25;
    }
LABEL_21:
    v5 = a1;
    v6 = 4;
    return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
  }
  switch ( (unsigned __int8)result )
  {
    case 0xCCu:
LABEL_24:
      v5 = a1;
      v6 = 1;
      return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
    case 0xCDu:
      goto LABEL_63;
    case 0xCEu:
      goto LABEL_21;
    default:
      break;
  }
LABEL_26:
  if ( (result & 0xE0) == 0xA0 )
  {
    v6 = result & 0x1F;
    v5 = a1;
    return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
  }
  if ( (unsigned __int8)result <= 0xD8u )
  {
    if ( (unsigned __int8)result != 196 )
    {
      if ( (unsigned __int8)result != 197 )
      {
        if ( (unsigned __int8)result != 198 )
          goto LABEL_40;
LABEL_38:
        UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
        v5 = a1;
        v6 = UInt32;
        return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
      }
      goto LABEL_39;
    }
    goto LABEL_36;
  }
  switch ( (unsigned __int8)result )
  {
    case 0xDBu:
      goto LABEL_38;
    case 0xDAu:
LABEL_39:
      UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
      v5 = a1;
      v6 = UInt16;
      return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
    case 0xD9u:
LABEL_36:
      v7 = *(_QWORD *)(a1 + 16);
      if ( v7 != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 888LL))(
               v7,
               *(_QWORD *)(*(_QWORD *)v7 + 896LL));
        v5 = a1;
        v6 = v8;
        return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
      }
      goto LABEL_74;
    default:
      break;
  }
LABEL_40:
  if ( (result & 0xF0) == 0x90 || (result & 0xFE) == 0xDC )
  {
    result = SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(a1, result);
    if ( (int)result >= 1 )
    {
      v12 = result + 1;
      do
      {
        result = SouthPointe_Serialization_MessagePack_FormatReader__Skip(a1);
        --v12;
      }
      while ( v12 > 1 );
    }
    return result;
  }
  if ( (unsigned __int8)result < 0x90u || (result & 0xFE) == 0xDE )
  {
    result = SouthPointe_Serialization_MessagePack_FormatReader__ReadMapLength(a1, result);
    if ( (int)result >= 1 )
    {
      v13 = result + 1;
      do
      {
        SouthPointe_Serialization_MessagePack_FormatReader__Skip(a1);
        result = SouthPointe_Serialization_MessagePack_FormatReader__Skip(a1);
        --v13;
      }
      while ( v13 > 1 );
    }
    return result;
  }
  if ( (unsigned __int8)result > 0xD4u )
  {
    if ( (unsigned __int8)result > 0xD6u )
    {
      if ( (unsigned __int8)result == 215 )
      {
        v5 = a1;
        v6 = 9;
        return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
      }
      if ( (unsigned __int8)result == 216 )
      {
        v5 = a1;
        v6 = 17;
        return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
      }
    }
    else
    {
      if ( (unsigned __int8)result == 213 )
      {
        v5 = a1;
        v6 = 3;
        return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
      }
      if ( (unsigned __int8)result == 214 )
      {
        v5 = a1;
        v6 = 5;
        return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
      }
    }
    return result;
  }
  if ( (unsigned __int8)result > 0xC8u )
  {
    if ( (unsigned __int8)result == 201 )
    {
      v15 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a1);
      v5 = a1;
      goto LABEL_72;
    }
    if ( (unsigned __int8)result != 212 )
      return result;
LABEL_63:
    v5 = a1;
    v6 = 2;
    return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
  }
  if ( (unsigned __int8)result == 199 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 != 0 )
    {
      LOBYTE(v15) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 888LL))(
                      v14,
                      *(_QWORD *)(*(_QWORD *)v14 + 896LL));
      v5 = a1;
      v15 = (unsigned __int8)v15;
LABEL_72:
      v6 = (unsigned int)(v15 + 1);
      return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
    }
LABEL_74:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
  }
  if ( (unsigned __int8)result == 200 )
  {
    v11 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a1);
    v5 = a1;
    v6 = v11 + 1LL;
    return SouthPointe_Serialization_MessagePack_FormatReader__FastForward(v5, v6);
  }
  return result;
}


// ===== SouthPointe.Serialization.MessagePack.FormatReader :: private void FastForward(long offset)
// RVA 0x4E3DB8C-0x4E3DC4C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatReader__FastForward(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v6; // x0
  unsigned int v7; // w21
  __int64 v8; // x0
  bool v9; // cc
  __int64 v10; // x0
  int v11; // w1

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 == 0 )
  {
LABEL_13:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_ArrayHelper__AdjustSize(v10, v11);
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 440LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 448LL));
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v6 + 824LL))(
               v6,
               a2,
               1,
               *(_QWORD *)(*(_QWORD *)v6 + 832LL));
    goto LABEL_13;
  }
  if ( a2 >= 1 )
  {
    while ( 1 )
    {
      v7 = (unsigned __int64)a2 >= 0x7FFFFFFF ? 0x7FFFFFFF : a2;
      SouthPointe_Serialization_MessagePack_ArrayHelper__AdjustSize(a1 + 24, v7);
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 == 0 )
        break;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 856LL))(
                 v8,
                 *(_QWORD *)(a1 + 24),
                 0,
                 v7,
                 *(_QWORD *)(*(_QWORD *)v8 + 864LL));
      v9 = a2 <= 0x7FFFFFFF;
      a2 -= 0x7FFFFFFF;
      if ( v9 )
        return result;
    }
    goto LABEL_13;
  }
  return result;
}


