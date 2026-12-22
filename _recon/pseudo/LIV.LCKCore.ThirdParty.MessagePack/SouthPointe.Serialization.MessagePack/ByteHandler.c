// ===== SouthPointe.Serialization.MessagePack.ByteHandler :: public void .ctor()
// RVA 0x4E42624-0x4E4262C
void SouthPointe_Serialization_MessagePack_ByteHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.ByteHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E437B0-0x4E438AC
__int64 __fastcall SouthPointe_Serialization_MessagePack_ByteHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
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
  char *v13; // x1
  __int64 v14; // x0
  __int64 v15; // x0
  char v16; // w0
  __int64 v18; // x19
  __int64 v19; // x20
  unsigned __int8 v20; // w22
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      v13 = (char *)&a12 + 4;
      BYTE4(a12) = a2;
      v14 = unk_6E4F620;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v14, v13);
    }
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  if ( (char)a2 == -64 )
  {
    v13 = (char *)&a10 + 4;
    BYTE4(a10) = 0;
    v14 = unk_6E4F620;
    return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v14, v13);
  }
  if ( a2 == 204 )
  {
    if ( a3 != 0 )
    {
      v15 = *(_QWORD *)(a3 + 16);
      if ( v15 != 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 888LL))(
                v15,
                *(_QWORD *)(*(_QWORD *)v15 + 896LL));
        v13 = (char *)&a12;
        LOBYTE(a12) = v16;
        v14 = unk_6E4F620;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v14, v13);
      }
    }
    goto LABEL_11;
  }
LABEL_12:
  v18 = a1;
  v19 = a3;
  v20 = a2;
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v22, v18, v20, v19);
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_ByteHandler_Read__);
  v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, v23);
  return SouthPointe_Serialization_MessagePack_ByteHandler__Write(v24);
}


// ===== SouthPointe.Serialization.MessagePack.ByteHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E438AC-0x4E43924
__int64 __fastcall SouthPointe_Serialization_MessagePack_ByteHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1403] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1403] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToByte)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_0(a3, (unsigned int)v5);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_CharHandler__Read(v7);
}


