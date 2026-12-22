// ===== SouthPointe.Serialization.MessagePack.CharHandler :: public void .ctor()
// RVA 0x4E4267C-0x4E42684
void SouthPointe_Serialization_MessagePack_CharHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.CharHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E43924-0x4E43ACC
__int64 __fastcall SouthPointe_Serialization_MessagePack_CharHandler__Read(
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
  unsigned int v12; // w22
  __int16 v14; // w0
  char *v15; // x1
  __int64 v16; // x0
  __int64 v18; // x0
  unsigned int v19; // w19
  __int16 v20; // w0
  unsigned int UInt16; // w19
  __int16 v22; // w0
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x0

  v12 = (char)a2;
  if ( (byte_6E38B37[1404] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1404] = 1;
  }
  if ( (v12 & 0x80000000) == 0 )
  {
    if ( a3 != 0 )
    {
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToChar_2)(v12, 0);
      v15 = (char *)&a10 + 4;
      WORD2(a10) = v14;
LABEL_8:
      v16 = unk_6E4F690;
      return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v16, v15);
    }
    goto LABEL_23;
  }
  if ( v12 == -64 )
  {
    v15 = (char *)&a9;
    LOWORD(a9) = 0;
    v16 = unk_6E4F690;
    return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v16, v15);
  }
  if ( (unsigned __int8)v12 == 205 )
  {
    if ( a3 != 0 )
    {
      UInt16 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToChar_4)(UInt16, 0);
      v15 = (char *)&a9 + 4;
      WORD2(a9) = v22;
      goto LABEL_8;
    }
LABEL_23:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_24;
  }
  if ( (unsigned __int8)v12 == 204 )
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
        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Convert__ToChar_2)(v19, 0);
        v15 = (char *)&a10;
        LOWORD(a10) = v20;
        goto LABEL_8;
      }
    }
    goto LABEL_23;
  }
LABEL_24:
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v24, a1, a2, a3);
  v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_CharHandler_Read__);
  v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v24, v25);
  return SouthPointe_Serialization_MessagePack_CharHandler__Write(v26);
}


// ===== SouthPointe.Serialization.MessagePack.CharHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E43ACC-0x4E43B44
__int64 __fastcall SouthPointe_Serialization_MessagePack_CharHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1405] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1405] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToUInt16)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_1(a3, (unsigned int)v5);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_Color32Handler__Read(v7);
}


