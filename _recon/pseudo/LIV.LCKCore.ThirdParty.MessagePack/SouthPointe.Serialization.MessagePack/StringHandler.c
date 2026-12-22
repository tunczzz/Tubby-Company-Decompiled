// ===== SouthPointe.Serialization.MessagePack.StringHandler :: public void .ctor()
// RVA 0x4E4266C-0x4E42674
void SouthPointe_Serialization_MessagePack_StringHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.StringHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E49B5C-0x4E49C6C
__int64 __fastcall SouthPointe_Serialization_MessagePack_StringHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  unsigned int v4; // w1
  __int64 v5; // x0
  unsigned __int16 UInt16; // w8
  __int64 v8; // x20
  unsigned __int8 v9; // w22
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (a2 & 0xE0) == 0xA0 )
  {
    if ( a3 != 0 )
    {
      v4 = a2 & 0x1F;
      v5 = a3;
      return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(v5, v4);
    }
LABEL_17:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  if ( a2 > 0xD9u )
  {
    if ( a2 == 218 )
    {
      if ( a3 != 0 )
      {
        UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
        v5 = a3;
        v4 = UInt16;
        return SouthPointe_Serialization_MessagePack_FormatReader__ReadStringOfLength(v5, v4);
      }
      goto LABEL_17;
    }
    if ( a2 == 219 )
    {
      if ( a3 != 0 )
        return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr32(a3);
      goto LABEL_17;
    }
  }
  else
  {
    if ( a2 == 192 )
      return 0;
    if ( a2 == 217 )
    {
      if ( a3 != 0 )
        return SouthPointe_Serialization_MessagePack_FormatReader__ReadStr8(a3);
      goto LABEL_17;
    }
  }
LABEL_18:
  v8 = a1;
  v9 = a2;
  v10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v11, v8, v9, a3, v12, v13, v14, v15);
  v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_StringHandler_Read__);
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v11, v16);
  return SouthPointe_Serialization_MessagePack_StringHandler__Write(v17);
}


// ===== SouthPointe.Serialization.MessagePack.StringHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E49C6C-0x4E49CAC
__int64 __fastcall SouthPointe_Serialization_MessagePack_StringHandler__Write(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v5; // x0

  if ( a3 != 0 )
  {
    if ( a2 == nullptr )
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_10(a3, (__int64)a2);
    v3 = unk_6E4F698;
    if ( *a2 == unk_6E4F698 )
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_10(a3, (__int64)a2);
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(a2, v3);
  return SouthPointe_Serialization_MessagePack_TimeSpanHandler__Read(v5);
}


