// ===== SouthPointe.Serialization.MessagePack.LongHandler :: public void .ctor()
// RVA 0x4E4264C-0x4E42654
void SouthPointe_Serialization_MessagePack_LongHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.LongHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E487A0-0x4E489F0
__int64 __fastcall SouthPointe_Serialization_MessagePack_LongHandler__Read(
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
  int v13; // w22
  __int64 UInt32; // x9
  __int64 v15; // x0
  __int64 UInt64; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x0

  v13 = a2;
  if ( (byte_6E38B37[1435] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1435] = 1;
  }
  if ( (v13 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      UInt32 = a2;
LABEL_6:
      v15 = unk_6E4F670;
      a10 = UInt32;
      return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v15, &a10);
    }
    goto LABEL_44;
  }
  if ( v13 > 205 )
  {
    if ( v13 == 206 )
    {
      if ( a3 != 0 )
      {
        UInt32 = (unsigned int)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
        goto LABEL_6;
      }
      goto LABEL_44;
    }
    if ( v13 == 207 )
    {
      if ( a3 != 0 )
      {
        UInt64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(a3);
        if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Convert_TypeInfo);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt64_9)(UInt64, 0);
        goto LABEL_19;
      }
LABEL_44:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_45;
    }
  }
  else
  {
    if ( v13 == 204 )
    {
      if ( a3 != 0 )
      {
        v19 = *(_QWORD *)(a3 + 16);
        if ( v19 != 0 )
        {
          UInt32 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 888LL))(
                     v19,
                     *(_QWORD *)(*(_QWORD *)v19 + 896LL));
          goto LABEL_6;
        }
      }
      goto LABEL_44;
    }
    if ( v13 == 205 )
    {
      if ( a3 != 0 )
      {
        UInt32 = (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
        goto LABEL_6;
      }
      goto LABEL_44;
    }
  }
  if ( (unsigned int)v13 >= 0xE0 )
  {
    if ( a3 != 0 )
    {
      UInt32 = (char)a2;
      goto LABEL_6;
    }
    goto LABEL_44;
  }
  if ( v13 <= 208 )
  {
    if ( v13 == 192 )
    {
      a10 = 0;
      v15 = unk_6E4F670;
      return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v15, &a10);
    }
    if ( v13 == 208 )
    {
      if ( a3 != 0 )
      {
        v20 = *(_QWORD *)(a3 + 16);
        if ( v20 != 0 )
        {
          UInt32 = (*(char (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 888LL))(
                     v20,
                     *(_QWORD *)(*(_QWORD *)v20 + 896LL));
          goto LABEL_6;
        }
      }
      goto LABEL_44;
    }
  }
  else
  {
    switch ( v13 )
    {
      case 209:
        if ( a3 != 0 )
        {
          UInt32 = (__int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(a3);
          goto LABEL_6;
        }
        goto LABEL_44;
      case 210:
        if ( a3 != 0 )
        {
          UInt32 = (int)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(a3);
          goto LABEL_6;
        }
        goto LABEL_44;
      case 211:
        if ( a3 != 0 )
        {
          SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(a3);
LABEL_19:
          a10 = v18;
          v15 = unk_6E4F670;
          return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v15, &a10);
        }
        goto LABEL_44;
      default:
        break;
    }
  }
LABEL_45:
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v22, a1, a2, a3, v23, v24, v25, v26);
  v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_LongHandler_Read__);
  v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, v27);
  return SouthPointe_Serialization_MessagePack_LongHandler__Write(v28);
}


// ===== SouthPointe.Serialization.MessagePack.LongHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E489F0-0x4E48A68
__int64 __fastcall SouthPointe_Serialization_MessagePack_LongHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1436] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    byte_6E38B37[1436] = 1;
  }
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt64)(a2, 0);
  if ( a3 != 0 )
    return SouthPointe_Serialization_MessagePack_FormatWriter__Write_7(a3, v5);
  v7 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BE0)(v5);
  return SouthPointe_Serialization_MessagePack_ObjectHandler__Read(v7);
}


