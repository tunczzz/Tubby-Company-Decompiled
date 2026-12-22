// ===== SouthPointe.Serialization.MessagePack.IntHandler :: public void .ctor()
// RVA 0x4E4263C-0x4E42644
void SouthPointe_Serialization_MessagePack_IntHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.IntHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E48524-0x4E48728
__int64 __fastcall SouthPointe_Serialization_MessagePack_IntHandler__Read(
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
  int UInt16; // w9
  __int64 v14; // x0
  __int64 v16; // x0
  unsigned int UInt32; // w19
  int Int32; // w0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E38B37[1433] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1433] = 1;
  }
  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      UInt16 = a2;
LABEL_6:
      v14 = unk_6E4F650;
      HIDWORD(a10) = UInt16;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v14, (char *)&a10 + 4);
    }
    goto LABEL_37;
  }
  switch ( a2 )
  {
    case 0xCEu:
      if ( a3 != 0 )
      {
        UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
        if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
        Int32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToInt32_6)(UInt32, 0);
        goto LABEL_20;
      }
LABEL_37:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_38;
    case 0xCDu:
      if ( a3 != 0 )
      {
        UInt16 = (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
        goto LABEL_6;
      }
      goto LABEL_37;
    case 0xCCu:
      if ( a3 != 0 )
      {
        v16 = *(_QWORD *)(a3 + 16);
        if ( v16 != 0 )
        {
          UInt16 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 888LL))(
                     v16,
                     *(_QWORD *)(*(_QWORD *)v16 + 896LL));
          goto LABEL_6;
        }
      }
      goto LABEL_37;
    default:
      break;
  }
  if ( a2 >= 0xE0u )
  {
    if ( a3 != 0 )
    {
      UInt16 = (char)a2;
      goto LABEL_6;
    }
    goto LABEL_37;
  }
  if ( a2 > 0xD0u )
  {
    if ( a2 == 209 )
    {
      if ( a3 != 0 )
      {
        UInt16 = (__int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(a3);
        goto LABEL_6;
      }
    }
    else
    {
      if ( a2 != 210 )
        goto LABEL_38;
      if ( a3 != 0 )
      {
        Int32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(a3);
LABEL_20:
        HIDWORD(a10) = Int32;
        v14 = unk_6E4F650;
        return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v14, (char *)&a10 + 4);
      }
    }
    goto LABEL_37;
  }
  if ( a2 == 192 )
  {
    HIDWORD(a10) = 0;
    v14 = unk_6E4F650;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v14, (char *)&a10 + 4);
  }
  if ( a2 == 208 )
  {
    if ( a3 != 0 )
    {
      v19 = *(_QWORD *)(a3 + 16);
      if ( v19 != 0 )
      {
        UInt16 = (*(char (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 888LL))(
                   v19,
                   *(_QWORD *)(*(_QWORD *)v19 + 896LL));
        goto LABEL_6;
      }
    }
    goto LABEL_37;
  }
LABEL_38:
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v21, a1, a2, a3, v22, v23, v24, v25);
  v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_IntHandler_Read__);
  v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v26);
  return SouthPointe_Serialization_MessagePack_IntHandler__Write(v27);
}


// ===== SouthPointe.Serialization.MessagePack.IntHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E48728-0x4E487A0
__int64 __fastcall SouthPointe_Serialization_MessagePack_IntHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1434] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1434] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt32)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a3, v5);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_LongHandler__Read(v7);
}


