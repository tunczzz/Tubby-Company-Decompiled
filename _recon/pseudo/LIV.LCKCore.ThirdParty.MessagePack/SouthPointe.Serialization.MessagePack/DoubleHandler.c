// ===== SouthPointe.Serialization.MessagePack.DoubleHandler :: public void .ctor()
// RVA 0x4E42664-0x4E4266C
void SouthPointe_Serialization_MessagePack_DoubleHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.DoubleHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E455D4-0x4E457E8
__int64 __fastcall SouthPointe_Serialization_MessagePack_DoubleHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13)
{
  double Float32; // d0
  unsigned int UInt16; // w8
  int Int16; // w8
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x20
  unsigned __int8 v18; // w22
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0

  if ( a2 == 203 )
  {
    if ( a3 != 0 )
    {
      SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat64(a3);
      goto LABEL_11;
    }
    goto LABEL_47;
  }
  if ( a2 == 202 )
  {
    if ( a3 != 0 )
    {
      Float32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat32(a3);
LABEL_11:
      a13 = Float32;
      return ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a13);
    }
    goto LABEL_47;
  }
  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      UInt16 = a2;
LABEL_10:
      Float32 = (double)UInt16;
      goto LABEL_11;
    }
    goto LABEL_47;
  }
  if ( a2 > 0xCDu )
  {
    if ( a2 == 206 )
    {
      if ( a3 != 0 )
      {
        Float32 = (double)(unsigned int)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
        goto LABEL_11;
      }
      goto LABEL_47;
    }
    if ( a2 == 207 )
    {
      if ( a3 != 0 )
      {
        Float32 = (double)(unsigned __int64)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(a3);
        goto LABEL_11;
      }
      goto LABEL_47;
    }
  }
  else
  {
    if ( a2 == 204 )
    {
      if ( a3 != 0 )
      {
        v14 = *(_QWORD *)(a3 + 16);
        if ( v14 != 0 )
        {
          UInt16 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 888LL))(
                     v14,
                     *(_QWORD *)(*(_QWORD *)v14 + 896LL));
          goto LABEL_10;
        }
      }
      goto LABEL_47;
    }
    if ( a2 == 205 )
    {
      if ( a3 != 0 )
      {
        UInt16 = (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
        goto LABEL_10;
      }
LABEL_47:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_48;
    }
  }
  if ( a2 >= 0xE0u )
  {
    if ( a3 == 0 )
      goto LABEL_47;
    Int16 = (char)a2;
LABEL_25:
    Float32 = (double)Int16;
    goto LABEL_11;
  }
  if ( a2 <= 0xD0u )
  {
    if ( a2 == 192 )
    {
      a13 = 0.0;
      return ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a13);
    }
    if ( a2 == 208 )
    {
      if ( a3 == 0 )
        goto LABEL_47;
      v15 = *(_QWORD *)(a3 + 16);
      if ( v15 == 0 )
        goto LABEL_47;
      Int16 = (*(char (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 888LL))(
                v15,
                *(_QWORD *)(*(_QWORD *)v15 + 896LL));
      goto LABEL_25;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0xD1u:
        if ( a3 == 0 )
          goto LABEL_47;
        Int16 = (__int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(a3);
        goto LABEL_25;
      case 0xD2u:
        if ( a3 != 0 )
        {
          Float32 = (double)(int)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(a3);
          goto LABEL_11;
        }
        goto LABEL_47;
      case 0xD3u:
        if ( a3 != 0 )
        {
          Float32 = (double)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(a3);
          goto LABEL_11;
        }
        goto LABEL_47;
      default:
        break;
    }
  }
LABEL_48:
  v16 = a1;
  v17 = a3;
  v18 = a2;
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v20, v16, v18, v17);
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DoubleHandler_Read__);
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, v21);
  return SouthPointe_Serialization_MessagePack_DoubleHandler__Write(v22);
}


// ===== SouthPointe.Serialization.MessagePack.DoubleHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E457E8-0x4E45844
__int64 __fastcall SouthPointe_Serialization_MessagePack_DoubleHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v6; // x0

  if ( a3 != 0 && a2 != 0 )
  {
    v3 = unk_6E4F688;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(unk_6E4F688 + 64LL) )
    {
      ((void (__fastcall *)(__int64))unk_2D83AC0)(a2);
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_9(a3);
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a2, v3);
  return SouthPointe_Serialization_MessagePack_DynamicArrayHandler__Read(v6);
}


