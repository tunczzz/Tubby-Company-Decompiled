// ===== SouthPointe.Serialization.MessagePack.ULongHandler :: public void .ctor()
// RVA 0x4E42654-0x4E4265C
void SouthPointe_Serialization_MessagePack_ULongHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.ULongHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E4A04C-0x4E4A1A8
__int64 __fastcall SouthPointe_Serialization_MessagePack_ULongHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 UInt64)
{
  __int64 UInt16; // x9
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x20
  unsigned __int8 v16; // w22
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      UInt16 = a2;
LABEL_4:
      v11 = unk_6E4F678;
      UInt64 = UInt16;
      return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v11, &UInt64);
    }
    goto LABEL_22;
  }
  if ( a2 <= 0xCCu )
  {
    if ( a2 == 192 )
    {
      UInt64 = 0;
      v11 = unk_6E4F678;
      return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v11, &UInt64);
    }
    if ( a2 == 204 )
    {
      if ( a3 != 0 )
      {
        v13 = *(_QWORD *)(a3 + 16);
        if ( v13 != 0 )
        {
          UInt16 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 888LL))(
                     v13,
                     *(_QWORD *)(*(_QWORD *)v13 + 896LL));
          goto LABEL_4;
        }
      }
      goto LABEL_22;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0xCDu:
        if ( a3 != 0 )
        {
          UInt16 = (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
          goto LABEL_4;
        }
        goto LABEL_22;
      case 0xCEu:
        if ( a3 != 0 )
        {
          UInt16 = (unsigned int)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
          goto LABEL_4;
        }
        goto LABEL_22;
      case 0xCFu:
        if ( a3 != 0 )
        {
          UInt64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(a3);
          v11 = unk_6E4F678;
          return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v11, &UInt64);
        }
LABEL_22:
        a1 = ((__int64 (*)(void))unk_2D83BE0)();
        break;
      default:
        break;
    }
  }
  v14 = a1;
  v15 = a3;
  v16 = a2;
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v18, v14, v16, v15, v19, v20, v21, v22);
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_ULongHandler_Read__);
  v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v18, v23);
  return SouthPointe_Serialization_MessagePack_ULongHandler__Write(v24);
}


// ===== SouthPointe.Serialization.MessagePack.ULongHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4A1A8-0x4E4A220
__int64 __fastcall SouthPointe_Serialization_MessagePack_ULongHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1450] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1450] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToUInt64)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_3(a3, v5);
  v7 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_UShortHandler__Read(v7);
}


