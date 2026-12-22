// ===== SouthPointe.Serialization.MessagePack.UShortHandler :: public void .ctor()
// RVA 0x4E42634-0x4E4263C
void SouthPointe_Serialization_MessagePack_UShortHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.UShortHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E4A220-0x4E4A348
__int64 __fastcall SouthPointe_Serialization_MessagePack_UShortHandler__Read(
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
  __int16 v12; // w9
  char *v13; // x1
  __int64 v14; // x0
  __int64 v16; // x0
  unsigned __int8 v17; // w0
  __int16 UInt16; // w0
  __int64 v19; // x19
  __int64 v20; // x20
  unsigned __int8 v21; // w22
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      v12 = a2;
      v13 = (char *)&a12 + 4;
      WORD2(a12) = v12;
LABEL_4:
      v14 = unk_6E4F648;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v14, v13);
    }
    goto LABEL_15;
  }
  if ( (char)a2 == -64 )
  {
    v13 = (char *)&a10;
    LOWORD(a10) = 0;
    goto LABEL_4;
  }
  if ( a2 == 205 )
  {
    if ( a3 != 0 )
    {
      UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
      v13 = (char *)&a10 + 4;
      WORD2(a10) = UInt16;
      v14 = unk_6E4F648;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v14, v13);
    }
LABEL_15:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_16;
  }
  if ( a2 == 204 )
  {
    if ( a3 != 0 )
    {
      v16 = *(_QWORD *)(a3 + 16);
      if ( v16 != 0 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 888LL))(
                v16,
                *(_QWORD *)(*(_QWORD *)v16 + 896LL));
        v13 = (char *)&a12;
        LOWORD(a12) = v17;
        goto LABEL_4;
      }
    }
    goto LABEL_15;
  }
LABEL_16:
  v19 = a1;
  v20 = a3;
  v21 = a2;
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v22);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v23, v19, v21, v20, v24, v25, v26, v27);
  v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_UShortHandler_Read__);
  v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v23, v28);
  return SouthPointe_Serialization_MessagePack_UShortHandler__Write(v29);
}


// ===== SouthPointe.Serialization.MessagePack.UShortHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4A348-0x4E4A3C0
__int64 __fastcall SouthPointe_Serialization_MessagePack_UShortHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1451] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1451] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToUInt16)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_1(a3, v5);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_UriHandler__GetStringHandler(v7);
}


