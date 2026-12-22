// ===== SouthPointe.Serialization.MessagePack.SByteHandler :: public void .ctor()
// RVA 0x4E4261C-0x4E42624
void SouthPointe_Serialization_MessagePack_SByteHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.SByteHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E496E0-0x4E49874
__int64 __fastcall SouthPointe_Serialization_MessagePack_SByteHandler__Read(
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
  unsigned int v15; // w22
  char *v16; // x1
  __int64 v17; // x0
  __int64 v18; // x0
  unsigned int v19; // w19
  char v20; // w0
  __int64 v22; // x0
  char v23; // w0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x0

  v15 = a2;
  if ( (byte_6E38B37[1443] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1443] = 1;
  }
  if ( (v15 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      v16 = (char *)&a12 + 4;
      BYTE4(a12) = v15;
LABEL_6:
      v17 = unk_6E4F638;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v17, v16);
    }
    goto LABEL_24;
  }
  if ( v15 == 204 )
  {
    if ( a3 != 0 )
    {
      v18 = *(_QWORD *)(a3 + 16);
      if ( v18 != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 888LL))(
                v18,
                *(_QWORD *)(*(_QWORD *)v18 + 896LL));
        if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToSByte_3)(v19, 0);
        v16 = (char *)&a12;
        LOBYTE(a12) = v20;
        goto LABEL_13;
      }
    }
    goto LABEL_24;
  }
  if ( v15 >= 0xE0 )
  {
    if ( a3 != 0 )
    {
      v16 = (char *)&a11 + 4;
      BYTE4(a11) = v15;
      goto LABEL_6;
    }
    goto LABEL_24;
  }
  if ( v15 == 192 )
  {
    v16 = (char *)&a10 + 4;
    BYTE4(a10) = 0;
    goto LABEL_6;
  }
  if ( v15 == 208 )
  {
    if ( a3 != 0 )
    {
      v22 = *(_QWORD *)(a3 + 16);
      if ( v22 != 0 )
      {
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 888LL))(
                v22,
                *(_QWORD *)(*(_QWORD *)v22 + 896LL));
        v16 = (char *)&a11;
        LOBYTE(a11) = v23;
LABEL_13:
        v17 = unk_6E4F638;
        return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v17, v16);
      }
    }
LABEL_24:
    ((void (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v25, a1, a2, a3, v26, v27, v28, v29);
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_SByteHandler_Read__);
  v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v25, v30);
  return SouthPointe_Serialization_MessagePack_SByteHandler__Write(v31);
}


// ===== SouthPointe.Serialization.MessagePack.SByteHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E49874-0x4E498EC
__int64 __fastcall SouthPointe_Serialization_MessagePack_SByteHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1444] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1444] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToSByte)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_4(a3, (unsigned int)v5);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_ShortHandler__Read(v7);
}


