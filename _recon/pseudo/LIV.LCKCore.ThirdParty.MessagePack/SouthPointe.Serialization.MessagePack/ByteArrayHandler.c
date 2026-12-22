// ===== SouthPointe.Serialization.MessagePack.ByteArrayHandler :: public void .ctor()
// RVA 0x4E42674-0x4E4267C
void SouthPointe_Serialization_MessagePack_ByteArrayHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.ByteArrayHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E43618-0x4E43734
__int64 __fastcall SouthPointe_Serialization_MessagePack_ByteArrayHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  unsigned __int16 UInt16; // w8
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (byte_6E38B37[1401] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    byte_6E38B37[1401] = 1;
  }
  if ( a2 <= 0xC4u )
  {
    if ( a2 == 192 )
      JUMPOUT(0x2D83A24);
    if ( a2 != 196 )
      goto LABEL_16;
    if ( a3 != 0 )
      return SouthPointe_Serialization_MessagePack_FormatReader__ReadBin8(a3);
    goto LABEL_15;
  }
  if ( a2 == 197 )
  {
    if ( a3 != 0 )
    {
      UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
      return SouthPointe_Serialization_MessagePack_FormatReader__ReadBytesOfLength(a3, UInt16);
    }
    goto LABEL_15;
  }
  if ( a2 == 198 )
  {
    if ( a3 != 0 )
      return SouthPointe_Serialization_MessagePack_FormatReader__ReadBin32(a3);
LABEL_15:
    ((void (*)(void))unk_2D83BE0)();
  }
LABEL_16:
  v8 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v9, a1, a2, a3);
  v10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_ByteArrayHandler_Read__);
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v9, v10);
  return SouthPointe_Serialization_MessagePack_ByteArrayHandler__Write(v11);
}


// ===== SouthPointe.Serialization.MessagePack.ByteArrayHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E43734-0x4E437B0
__int64 __fastcall SouthPointe_Serialization_MessagePack_ByteArrayHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v6; // x1
  __int64 v8; // x0

  if ( (byte_6E38B37[1402] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    byte_6E38B37[1402] = 1;
  }
  if ( a3 != 0 )
  {
    if ( a2 != 0 )
    {
      v5 = M_byte___TypeInfo;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_byte___TypeInfo);
      if ( v6 != 0 )
        return SouthPointe_Serialization_MessagePack_FormatWriter__Write_11(a3, v6);
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a2, v5);
    }
    v6 = 0;
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_11(a3, v6);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_ByteHandler__Read(v8);
}


