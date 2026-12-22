// ===== SouthPointe.Serialization.MessagePack.ShortHandler :: public void .ctor()
// RVA 0x4E4262C-0x4E42634
void SouthPointe_Serialization_MessagePack_ShortHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.ShortHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E498EC-0x4E49AE4
__int64 __fastcall SouthPointe_Serialization_MessagePack_ShortHandler__Read(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  char *v17; // x1
  __int64 v18; // x0
  __int64 v20; // x0
  unsigned __int8 v21; // w0
  unsigned int UInt16; // w19
  __int16 v23; // w0
  __int64 v24; // x0
  char v25; // w0
  __int16 Int16; // w0
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[1445] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1445] = 1;
  }
  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      v17 = (char *)&a14 + 4;
      WORD2(a14) = a2;
LABEL_6:
      v18 = unk_6E4F640;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v18, v17);
    }
    goto LABEL_30;
  }
  if ( a2 == 205 )
  {
    if ( a3 != 0 )
    {
      UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToInt16_5)(UInt16, 0);
      v17 = (char *)&a12 + 4;
      WORD2(a12) = v23;
      goto LABEL_17;
    }
LABEL_30:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_31;
  }
  if ( a2 == 204 )
  {
    if ( a3 != 0 )
    {
      v20 = *(_QWORD *)(a3 + 16);
      if ( v20 != 0 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 888LL))(
                v20,
                *(_QWORD *)(*(_QWORD *)v20 + 896LL));
        v17 = (char *)&a14;
        LOWORD(a14) = v21;
        goto LABEL_6;
      }
    }
    goto LABEL_30;
  }
  if ( a2 >= 0xE0u )
  {
    if ( a3 != 0 )
    {
      v17 = (char *)&a12;
      LOWORD(a12) = (char)a2;
      goto LABEL_6;
    }
    goto LABEL_30;
  }
  switch ( a2 )
  {
    case 0xC0u:
      v17 = (char *)&a10 + 4;
      WORD2(a10) = 0;
      goto LABEL_6;
    case 0xD1u:
      if ( a3 != 0 )
      {
        Int16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(a3);
        v17 = (char *)&a11;
        LOWORD(a11) = Int16;
LABEL_17:
        v18 = unk_6E4F640;
        return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v18, v17);
      }
      goto LABEL_30;
    case 0xD0u:
      if ( a3 != 0 )
      {
        v24 = *(_QWORD *)(a3 + 16);
        if ( v24 != 0 )
        {
          v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 888LL))(
                  v24,
                  *(_QWORD *)(*(_QWORD *)v24 + 896LL));
          v17 = (char *)&a11 + 4;
          WORD2(a11) = v25;
          goto LABEL_6;
        }
      }
      goto LABEL_30;
    default:
      break;
  }
LABEL_31:
  v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v27);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v28, a1, a2, a3, v29, v30, v31, v32);
  v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_ShortHandler_Read__);
  v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v28, v33);
  return SouthPointe_Serialization_MessagePack_ShortHandler__Write(v34);
}


// ===== SouthPointe.Serialization.MessagePack.ShortHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E49AE4-0x4E49B5C
__int64 __fastcall SouthPointe_Serialization_MessagePack_ShortHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1446] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1446] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt16)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_5(a3, v5);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_StringHandler__Read(v7);
}


