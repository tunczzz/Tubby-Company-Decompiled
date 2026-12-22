// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void .ctor(Stream stream)
// RVA 0x4E3DCCC-0x4E3DD4C
void __fastcall SouthPointe_Serialization_MessagePack_FormatWriter___ctor(__int64 a1, __int64 a2)
{
  if ( (byte_6E38B37[1368] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    byte_6E38B37[1368] = 1;
  }
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 64);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteFormat(byte formatValue)
// RVA 0x4E3DD4C-0x4E3DD6C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteFormat(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 944LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteNil(v12);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteNil()
// RVA 0x4E3DD6C-0x4E3DD90
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteNil(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
             v10,
             192,
             *(_QWORD *)(*(_QWORD *)v10 + 944LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write(v12);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(bool value)
// RVA 0x4E3DD90-0x4E3DDBC
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write(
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
  __int64 v13; // x1

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (**)(void))(*(_QWORD *)v10 + 936LL))();
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write_0(v12, v13);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(byte value)
// RVA 0x4E3DDBC-0x4E3DE1C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_0(__int64 a1, unsigned int a2)
{
  __int64 v3; // x0
  __int64 v6; // x0

  v3 = *(_QWORD *)(a1 + 16);
  if ( (a2 & 0x80) != 0 )
  {
    if ( v3 == 0 )
      goto LABEL_7;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 936LL))(
      v3,
      204,
      *(_QWORD *)(*(_QWORD *)v3 + 944LL));
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 == 0 )
      goto LABEL_7;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 936LL))(
             v3,
             a2,
             *(_QWORD *)(*(_QWORD *)v3 + 944LL));
  }
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 936LL))(
             v3,
             a2,
             *(_QWORD *)(*(_QWORD *)v3 + 944LL));
LABEL_7:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__WritePositiveFixInt(v6);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WritePositiveFixInt(byte value)
// RVA 0x4E3DE1C-0x4E3DE3C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WritePositiveFixInt(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 944LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt8(v12);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteUInt8(byte value)
// RVA 0x4E3DE3C-0x4E3DE5C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt8(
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
  __int64 v13; // x1

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 944LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write_1(v12, v13);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(ushort value)
// RVA 0x4E3DE5C-0x4E3DEC0
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_1(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (unsigned __int16)a2 <= 0xFFu )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_0(a1, a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
      v4,
      205,
      *(_QWORD *)(*(_QWORD *)v4 + 944LL));
    v5 = a1;
    v6 = a2;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(v5, v6);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteUInt16(ushort value)
// RVA 0x4E3DEC0-0x4E3DF28
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(__int64 a1, __int16 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  _QWORD *v4; // x8
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_7;
  if ( *(_DWORD *)(v2 + 24) != 0 )
  {
    *(_BYTE *)(v2 + 32) = HIBYTE(a2);
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 == 0 )
    {
LABEL_7:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_8;
    }
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_BYTE *)(v3 + 33) = a2;
      v4 = *(_QWORD **)(a1 + 16);
      if ( v4 != nullptr )
        return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v4 + 904LL))(
                 v4,
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 24),
                 0,
                 2,
                 *(_QWORD *)(*v4 + 912LL));
      goto LABEL_7;
    }
  }
LABEL_8:
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__Write_2(v6);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(uint value)
// RVA 0x4E3DF28-0x4E3DF88
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_2(__int64 a1, unsigned int a2)
{
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( HIWORD(a2) == 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_1(a1, a2);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
      v5,
      206,
      *(_QWORD *)(*(_QWORD *)v5 + 944LL));
    v6 = a1;
    v7 = a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(v6, v7);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteUInt32(uint value)
// RVA 0x4E3DF88-0x4E3E028
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  _QWORD *v6; // x8
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_12;
  *(_BYTE *)(v2 + 32) = HIBYTE(a2);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 == 0 )
    goto LABEL_11;
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_BYTE *)(v3 + 33) = BYTE2(a2);
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 == 0 )
      goto LABEL_11;
    if ( *(_DWORD *)(v4 + 24) <= 2u )
      goto LABEL_12;
    *(_BYTE *)(v4 + 34) = BYTE1(a2);
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 == 0 )
    {
LABEL_11:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_12;
    }
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_BYTE *)(v5 + 35) = a2;
      v6 = *(_QWORD **)(a1 + 16);
      if ( v6 != nullptr )
        return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v6 + 904LL))(
                 v6,
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 24),
                 0,
                 4,
                 *(_QWORD *)(*v6 + 912LL));
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__Write_3(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(ulong value)
// RVA 0x4E3E028-0x4E3E088
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_3(__int64 a1, unsigned __int64 a2)
{
  __int64 v5; // x0
  __int64 v6; // x0
  unsigned __int64 v7; // x1

  if ( HIDWORD(a2) == 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_2(a1, a2);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
      v5,
      207,
      *(_QWORD *)(*(_QWORD *)v5 + 944LL));
    v6 = a1;
    v7 = a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt64(v6, v7);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteUInt64(ulong value)
// RVA 0x4E3E088-0x4E3E198
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt64(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  _QWORD *v10; // x8
  __int64 v12; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_20;
  *(_BYTE *)(v2 + 32) = HIBYTE(a2);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 == 0 )
    goto LABEL_19;
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_20;
  *(_BYTE *)(v3 + 33) = BYTE6(a2);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v4 + 24) <= 2u )
    goto LABEL_20;
  *(_BYTE *)(v4 + 34) = BYTE5(a2);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 == 0 )
    goto LABEL_19;
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_20;
  *(_BYTE *)(v5 + 35) = BYTE4(a2);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v6 + 24) <= 4u )
    goto LABEL_20;
  *(_BYTE *)(v6 + 36) = BYTE3(a2);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v7 + 24) > 5u )
  {
    *(_BYTE *)(v7 + 37) = BYTE2(a2);
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 == 0 )
      goto LABEL_19;
    if ( *(_DWORD *)(v8 + 24) <= 6u )
      goto LABEL_20;
    *(_BYTE *)(v8 + 38) = BYTE1(a2);
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 == 0 )
    {
LABEL_19:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFF8) != 0 )
    {
      *(_BYTE *)(v9 + 39) = a2;
      v10 = *(_QWORD **)(a1 + 16);
      if ( v10 != nullptr )
        return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v10 + 904LL))(
                 v10,
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 24),
                 0,
                 8,
                 *(_QWORD *)(*v10 + 912LL));
      goto LABEL_19;
    }
  }
LABEL_20:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__Write_4(v12);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(sbyte value)
// RVA 0x4E3E198-0x4E3E224
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_4(__int64 a1, __int64 a2)
{
  unsigned int v2; // w19
  __int64 v3; // x20
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = a2;
  v3 = a1;
  if ( (a2 & 0x80) == 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_0(a1, a2);
  if ( (unsigned __int8)a2 >= 0xE0u )
  {
    a2 = (unsigned int)a2;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
        v5,
        208,
        *(_QWORD *)(*(_QWORD *)v5 + 944LL));
      v6 = *(_QWORD *)(v3 + 16);
      if ( v6 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 936LL))(
                 v6,
                 v2,
                 *(_QWORD *)(*(_QWORD *)v6 + 944LL));
    }
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteNegativeFixInt(a1, a2);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteNegativeFixInt(sbyte value)
// RVA 0x4E3E224-0x4E3E2C4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteNegativeFixInt(
        __int64 a1,
        unsigned __int8 a2,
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
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0

  BYTE4(a10) = a2;
  if ( a2 < 0xE0u )
  {
    v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_SByte__ToString)((char *)&a10 + 4, 0);
    v13 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__is_out_of_range_for_NegativeFixInt);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v12, v13, 0);
    v14 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v14);
    SouthPointe_Serialization_MessagePack_FormatException___ctor_0();
    v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FormatWriter_WriteNegativeFixInt__);
    v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v15, v16);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( v10 != 0 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 936LL))(v10);
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt8(v17);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteInt8(sbyte value)
// RVA 0x4E3E2C4-0x4E3E2E4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt8(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 944LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write_5(v12);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(short value)
// RVA 0x4E3E2E4-0x4E3E360
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_5(__int64 a1, unsigned int a2)
{
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (a2 & 0x8000) == 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_1(a1, a2);
  if ( (unsigned __int16)a2 >> 7 == 511 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_4(a1, a2);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
      v5,
      209,
      *(_QWORD *)(*(_QWORD *)v5 + 944LL));
    v6 = a1;
    v7 = a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt16(v6, v7);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteInt16(short value)
// RVA 0x4E3E360-0x4E3E3C8
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt16(__int64 a1, __int16 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  _QWORD *v4; // x8
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_7;
  if ( *(_DWORD *)(v2 + 24) != 0 )
  {
    *(_BYTE *)(v2 + 32) = HIBYTE(a2);
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 == 0 )
    {
LABEL_7:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_8;
    }
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_BYTE *)(v3 + 33) = a2;
      v4 = *(_QWORD **)(a1 + 16);
      if ( v4 != nullptr )
        return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v4 + 904LL))(
                 v4,
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 24),
                 0,
                 2,
                 *(_QWORD *)(*v4 + 912LL));
      goto LABEL_7;
    }
  }
LABEL_8:
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(v6);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(int value)
// RVA 0x4E3E3C8-0x4E3E440
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(__int64 a1, unsigned int a2)
{
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (a2 & 0x80000000) == 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_2(a1, a2);
  if ( a2 >= 0xFFFF8000 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_5(a1, a2);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
      v5,
      210,
      *(_QWORD *)(*(_QWORD *)v5 + 944LL));
    v6 = a1;
    v7 = a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt32(v6, v7);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteInt32(int value)
// RVA 0x4E3E440-0x4E3E4E0
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt32(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  _QWORD *v6; // x8
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_12;
  *(_BYTE *)(v2 + 32) = HIBYTE(a2);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 == 0 )
    goto LABEL_11;
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_BYTE *)(v3 + 33) = BYTE2(a2);
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 == 0 )
      goto LABEL_11;
    if ( *(_DWORD *)(v4 + 24) <= 2u )
      goto LABEL_12;
    *(_BYTE *)(v4 + 34) = BYTE1(a2);
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 == 0 )
    {
LABEL_11:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_12;
    }
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_BYTE *)(v5 + 35) = a2;
      v6 = *(_QWORD **)(a1 + 16);
      if ( v6 != nullptr )
        return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v6 + 904LL))(
                 v6,
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 24),
                 0,
                 4,
                 *(_QWORD *)(*v6 + 912LL));
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__Write_7(v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(long value)
// RVA 0x4E3E4E0-0x4E3E55C
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_7(__int64 a1, unsigned __int64 a2)
{
  __int64 v5; // x0
  __int64 v6; // x0
  unsigned __int64 v7; // x1

  if ( (a2 & 0x8000000000000000LL) == 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_3(a1, a2);
  if ( a2 >= 0xFFFFFFFF80000000LL )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a1, a2);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
      v5,
      211,
      *(_QWORD *)(*(_QWORD *)v5 + 944LL));
    v6 = a1;
    v7 = a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt64(v6, v7);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteInt64(long value)
// RVA 0x4E3E55C-0x4E3E66C
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteInt64(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  _QWORD *v10; // x8
  __int64 v12; // x0
  float v13; // s0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_20;
  *(_BYTE *)(v2 + 32) = HIBYTE(a2);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 == 0 )
    goto LABEL_19;
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_20;
  *(_BYTE *)(v3 + 33) = BYTE6(a2);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v4 + 24) <= 2u )
    goto LABEL_20;
  *(_BYTE *)(v4 + 34) = BYTE5(a2);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 == 0 )
    goto LABEL_19;
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_20;
  *(_BYTE *)(v5 + 35) = BYTE4(a2);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v6 + 24) <= 4u )
    goto LABEL_20;
  *(_BYTE *)(v6 + 36) = BYTE3(a2);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v7 + 24) > 5u )
  {
    *(_BYTE *)(v7 + 37) = BYTE2(a2);
    v8 = *(_QWORD *)(a1 + 24);
    if ( v8 == 0 )
      goto LABEL_19;
    if ( *(_DWORD *)(v8 + 24) <= 6u )
      goto LABEL_20;
    *(_BYTE *)(v8 + 38) = BYTE1(a2);
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 == 0 )
    {
LABEL_19:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFF8) != 0 )
    {
      *(_BYTE *)(v9 + 39) = a2;
      v10 = *(_QWORD **)(a1 + 16);
      if ( v10 != nullptr )
        return (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v10 + 904LL))(
                 v10,
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 24),
                 0,
                 8,
                 *(_QWORD *)(*v10 + 912LL));
      goto LABEL_19;
    }
  }
LABEL_20:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(v12, v13);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(float value)
// RVA 0x4E3E66C-0x4E3E6D4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(__int64 a1, float a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v7; // x0
  float v8; // s0

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 936LL))(
      v3,
      202,
      *(_QWORD *)(*(_QWORD *)v3 + 944LL));
    SouthPointe_Serialization_MessagePack_Float32Bits__GetBytes(*(_QWORD *)(a1 + 24), a2);
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v5 + 904LL))(
               v5,
               *(_QWORD *)(a1 + 24),
               0,
               4,
               *(_QWORD *)(*(_QWORD *)v5 + 912LL));
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_Float32Bits__GetBytes(v7, v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(double value)
// RVA 0x4E3E72C-0x4E3E794
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_9(__int64 a1, double a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v7; // x0
  double v8; // d0

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 936LL))(
      v3,
      203,
      *(_QWORD *)(*(_QWORD *)v3 + 944LL));
    SouthPointe_Serialization_MessagePack_Float64Bits__GetBytes(*(_QWORD *)(a1 + 24), a2);
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v5 + 904LL))(
               v5,
               *(_QWORD *)(a1 + 24),
               0,
               8,
               *(_QWORD *)(*(_QWORD *)v5 + 912LL));
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_Float64Bits__GetBytes(v7, v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(string value)
// RVA 0x4E3E82C-0x4E3E9B4
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_10(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  unsigned int v5; // w21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x1

  if ( a2 == 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 936LL))(
               v7,
               192,
               *(_QWORD *)(*(_QWORD *)v7 + 944LL));
    goto LABEL_20;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( v4 != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 488LL))(
           v4,
           a2,
           *(_QWORD *)(*(_QWORD *)v4 + 496LL));
    if ( (int)v5 <= 31 )
    {
      v9 = *(_QWORD *)(a1 + 16);
      if ( v9 == 0 )
        goto LABEL_20;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 936LL))(
        v9,
        v5 | 0xFFFFFFA0,
        *(_QWORD *)(*(_QWORD *)v9 + 944LL));
    }
    else if ( v5 <= 0xFF )
    {
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 == 0 )
        goto LABEL_20;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
        v10,
        217,
        *(_QWORD *)(*(_QWORD *)v10 + 944LL));
      v11 = *(_QWORD *)(a1 + 16);
      if ( v11 == 0 )
        goto LABEL_20;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 936LL))(
        v11,
        v5,
        *(_QWORD *)(*(_QWORD *)v11 + 944LL));
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( HIWORD(v5) != 0 )
      {
        if ( v6 == 0 )
          goto LABEL_20;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 936LL))(
          v6,
          219,
          *(_QWORD *)(*(_QWORD *)v6 + 944LL));
        SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a1, v5);
      }
      else
      {
        if ( v6 == 0 )
          goto LABEL_20;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 936LL))(
          v6,
          218,
          *(_QWORD *)(*(_QWORD *)v6 + 944LL));
        SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(a1, v5);
      }
    }
    SouthPointe_Serialization_MessagePack_ArrayHelper__AdjustSize(a1 + 24, v5);
    v12 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
    if ( v12 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 616LL))(
        v12,
        a2,
        0,
        *(unsigned int *)(a2 + 16),
        *(_QWORD *)(a1 + 24),
        0,
        *(_QWORD *)(*(_QWORD *)v12 + 624LL));
      v13 = *(_QWORD *)(a1 + 16);
      if ( v13 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 904LL))(
                 v13,
                 *(_QWORD *)(a1 + 24),
                 0,
                 v5,
                 *(_QWORD *)(*(_QWORD *)v13 + 912LL));
    }
  }
LABEL_20:
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__Write_11(v14, v15);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void Write(byte[] bytes)
// RVA 0x4E3E9B4-0x4E3EABC
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__Write_11(__int64 a1, __int64 a2)
{
  int v3; // w8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  if ( a2 == 0 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 936LL))(
               v6,
               192,
               *(_QWORD *)(*(_QWORD *)v6 + 944LL));
    goto LABEL_15;
  }
  v3 = *(_DWORD *)(a2 + 24);
  if ( v3 <= 255 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == 0 )
      goto LABEL_15;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 936LL))(
      v8,
      196,
      *(_QWORD *)(*(_QWORD *)v8 + 944LL));
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9 == 0 )
      goto LABEL_15;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 936LL))(
      v9,
      *(unsigned __int8 *)(a2 + 24),
      *(_QWORD *)(*(_QWORD *)v9 + 944LL));
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( HIWORD(v3) != 0 )
    {
      if ( v5 == 0 )
        goto LABEL_15;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
        v5,
        198,
        *(_QWORD *)(*(_QWORD *)v5 + 944LL));
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a1, *(_DWORD *)(a2 + 24));
    }
    else
    {
      if ( v5 == 0 )
        goto LABEL_15;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 936LL))(
        v5,
        197,
        *(_QWORD *)(*(_QWORD *)v5 + 944LL));
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(a1, *(_WORD *)(a2 + 24));
    }
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 904LL))(
             v10,
             a2,
             0,
             *(unsigned int *)(a2 + 24),
             *(_QWORD *)(*(_QWORD *)v10 + 912LL));
LABEL_15:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteArrayHeader(v11, v12);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteArrayHeader(int length)
// RVA 0x4E3EABC-0x4E3EB64
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteArrayHeader(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( a2 <= 15 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
      return (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 936LL))(
                         v6,
                         a2 | 0xFFFFFF90,
                         *(_QWORD *)(*(_QWORD *)v6 + 944LL));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( HIWORD(a2) != 0 )
    {
      if ( v4 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
          v4,
          221,
          *(_QWORD *)(*(_QWORD *)v4 + 944LL));
        return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a1, a2);
      }
    }
    else if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
        v4,
        220,
        *(_QWORD *)(*(_QWORD *)v4 + 944LL));
      return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(a1, a2);
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__WriteBinHeader(v7, v8);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteBinHeader(int length)
// RVA 0x4E3EB64-0x4E3EC24
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteBinHeader(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( a2 <= 255 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 936LL))(
        v6,
        196,
        *(_QWORD *)(*(_QWORD *)v6 + 944LL));
      v7 = *(_QWORD *)(a1 + 16);
      if ( v7 != 0 )
        return (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 936LL))(
                           v7,
                           (unsigned int)a2,
                           *(_QWORD *)(*(_QWORD *)v7 + 944LL));
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( HIWORD(a2) != 0 )
    {
      if ( v4 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
          v4,
          198,
          *(_QWORD *)(*(_QWORD *)v4 + 944LL));
        return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a1, a2);
      }
    }
    else if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
        v4,
        197,
        *(_QWORD *)(*(_QWORD *)v4 + 944LL));
      return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(a1, a2);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__WriteMapHeader(v8, v9);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteMapHeader(int length)
// RVA 0x4E3EC24-0x4E3ECC8
_QWORD *__fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteMapHeader(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  if ( a2 <= 15 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
      return (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 936LL))(
                         v6,
                         a2 | 0xFFFFFF80,
                         *(_QWORD *)(*(_QWORD *)v6 + 944LL));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( HIWORD(a2) != 0 )
    {
      if ( v4 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
          v4,
          223,
          *(_QWORD *)(*(_QWORD *)v4 + 944LL));
        return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a1, a2);
      }
    }
    else if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 936LL))(
        v4,
        222,
        *(_QWORD *)(*(_QWORD *)v4 + 944LL));
      return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(a1, a2);
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)SouthPointe_Serialization_MessagePack_FormatWriter__WriteExtHeader(v7, v8, v9);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteExtHeader(uint length, sbyte extType)
// RVA 0x4E3ECC8-0x4E3EE34
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteExtHeader(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  __int64 *v6; // x0
  __int64 v7; // x8
  __int64 *v8; // x0
  __int64 *v9; // x0
  __int64 *v10; // x0
  __int64 *v11; // x0
  __int64 v12; // x0
  __int64 *v13; // x0
  __int64 v14; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( a2 <= 3 )
  {
    if ( a2 == 1 )
    {
      v11 = *(__int64 **)(a1 + 16);
      if ( v11 == nullptr )
        goto LABEL_29;
      v7 = *v11;
      goto LABEL_21;
    }
    if ( a2 == 2 )
    {
      v8 = *(__int64 **)(a1 + 16);
      if ( v8 == nullptr )
        goto LABEL_29;
      v7 = *v8;
      goto LABEL_21;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 4:
        v9 = *(__int64 **)(a1 + 16);
        if ( v9 == nullptr )
          goto LABEL_29;
        v7 = *v9;
        goto LABEL_21;
      case 8:
        v10 = *(__int64 **)(a1 + 16);
        if ( v10 == nullptr )
          goto LABEL_29;
        v7 = *v10;
        goto LABEL_21;
      case 16:
        v6 = *(__int64 **)(a1 + 16);
        if ( v6 == nullptr )
          goto LABEL_29;
        v7 = *v6;
        goto LABEL_21;
      default:
        break;
    }
  }
  if ( (unsigned int)a2 > 0xFF )
  {
    v16 = *(_QWORD *)(a1 + 16);
    if ( HIWORD(a2) != 0 )
    {
      if ( v16 == 0 )
        goto LABEL_29;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 936LL))(
        v16,
        201,
        *(_QWORD *)(*(_QWORD *)v16 + 944LL));
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a1, a2);
    }
    else
    {
      if ( v16 == 0 )
        goto LABEL_29;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 936LL))(
        v16,
        200,
        *(_QWORD *)(*(_QWORD *)v16 + 944LL));
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt16(a1, a2);
    }
    goto LABEL_22;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 936LL))(
      v12,
      199,
      *(_QWORD *)(*(_QWORD *)v12 + 944LL));
    v13 = *(__int64 **)(a1 + 16);
    if ( v13 == nullptr )
      goto LABEL_29;
    v7 = *v13;
LABEL_21:
    (*(void (**)(void))(v7 + 936))();
LABEL_22:
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 936LL))(
               v14,
               a3,
               *(_QWORD *)(*(_QWORD *)v14 + 944LL));
  }
LABEL_29:
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteRawByte(v17);
}


// ===== SouthPointe.Serialization.MessagePack.FormatWriter :: public void WriteRawByte(byte value)
// RVA 0x4E3EE34-0x4E3EE54
__int64 __fastcall SouthPointe_Serialization_MessagePack_FormatWriter__WriteRawByte(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 936LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 944LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_JsonConverter__Encode(v12);
}


