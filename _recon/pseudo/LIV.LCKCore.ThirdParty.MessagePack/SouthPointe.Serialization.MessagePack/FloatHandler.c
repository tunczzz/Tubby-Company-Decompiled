// ===== SouthPointe.Serialization.MessagePack.FloatHandler :: public void .ctor()
// RVA 0x4E4265C-0x4E42664
void SouthPointe_Serialization_MessagePack_FloatHandler___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SouthPointe.Serialization.MessagePack.FloatHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E47DC4-0x4E48090
__int64 __fastcall SouthPointe_Serialization_MessagePack_FloatHandler__Read(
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
  float Float32; // s0
  double Float64; // d0
  unsigned int UInt16; // w8
  int Int16; // w8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  void *v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x20
  unsigned __int8 v26; // w22
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0

  if ( a2 == 203 )
  {
    if ( a3 == 0 )
      goto LABEL_49;
    Float64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat64(a3);
    if ( Float64 > 3.40282347e38 )
    {
LABEL_50:
      a13 = Float64;
      v17 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a13);
      v18 = &StringLiteral__0__is_too_big_for_a_float;
LABEL_52:
      v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v18);
      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v19, v17, 0);
      v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidCastException_TypeInfo);
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidCastException___ctor_0)(v22, v20, 0);
      v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FloatHandler_Read__);
      a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, v23);
      goto LABEL_53;
    }
    if ( Float64 < -3.40282347e38 )
    {
      a13 = Float64;
      v17 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a13);
      v18 = &StringLiteral__0__is_too_small_for_a_float;
      goto LABEL_52;
    }
    goto LABEL_8;
  }
  if ( a2 == 202 )
  {
    if ( a3 != 0 )
    {
      Float32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFloat32(a3);
LABEL_13:
      *(float *)&a13 = Float32;
      return ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F680, &a13);
    }
    goto LABEL_49;
  }
  if ( (a2 & 0x80) == 0 )
  {
    if ( a3 != 0 )
    {
      UInt16 = a2;
LABEL_12:
      Float32 = (float)UInt16;
      goto LABEL_13;
    }
    goto LABEL_49;
  }
  if ( a2 > 0xCDu )
  {
    if ( a2 == 206 )
    {
      if ( a3 != 0 )
      {
        Float32 = (float)(unsigned int)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
        goto LABEL_13;
      }
      goto LABEL_49;
    }
    if ( a2 != 207 )
      goto LABEL_24;
    if ( a3 == 0 )
      goto LABEL_49;
    Float64 = (double)(unsigned __int64)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt64(a3);
LABEL_8:
    Float32 = Float64;
    goto LABEL_13;
  }
  if ( a2 == 204 )
  {
    if ( a3 != 0 )
    {
      v15 = *(_QWORD *)(a3 + 16);
      if ( v15 != 0 )
      {
        UInt16 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 888LL))(
                   v15,
                   *(_QWORD *)(*(_QWORD *)v15 + 896LL));
        goto LABEL_12;
      }
    }
    goto LABEL_49;
  }
  if ( a2 == 205 )
  {
    if ( a3 != 0 )
    {
      UInt16 = (unsigned __int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt16(a3);
      goto LABEL_12;
    }
LABEL_49:
    Float64 = ((double (*)(void))unk_2D83BE0)();
    goto LABEL_50;
  }
LABEL_24:
  if ( a2 >= 0xE0u )
  {
    if ( a3 == 0 )
      goto LABEL_49;
    Int16 = (char)a2;
LABEL_27:
    Float32 = (float)Int16;
    goto LABEL_13;
  }
  if ( a2 <= 0xD0u )
  {
    if ( a2 == 192 )
    {
      LODWORD(a13) = 0;
      return ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F680, &a13);
    }
    if ( a2 == 208 )
    {
      if ( a3 == 0 )
        goto LABEL_49;
      v16 = *(_QWORD *)(a3 + 16);
      if ( v16 == 0 )
        goto LABEL_49;
      Int16 = (*(char (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 888LL))(
                v16,
                *(_QWORD *)(*(_QWORD *)v16 + 896LL));
      goto LABEL_27;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0xD1u:
        if ( a3 == 0 )
          goto LABEL_49;
        Int16 = (__int16)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt16(a3);
        goto LABEL_27;
      case 0xD2u:
        if ( a3 != 0 )
        {
          Float32 = (float)(int)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt32(a3);
          goto LABEL_13;
        }
        goto LABEL_49;
      case 0xD3u:
        if ( a3 != 0 )
        {
          Float32 = (float)SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(a3);
          goto LABEL_13;
        }
        goto LABEL_49;
      default:
        break;
    }
  }
LABEL_53:
  v24 = a1;
  v25 = a3;
  v26 = a2;
  v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v27);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v28, v24, v26, v25);
  v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_FloatHandler_Read__);
  v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v28, v29);
  return SouthPointe_Serialization_MessagePack_FloatHandler__Write(v30);
}


// ===== SouthPointe.Serialization.MessagePack.FloatHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E48090-0x4E480EC
__int64 __fastcall SouthPointe_Serialization_MessagePack_FloatHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  float *v5; // x8
  __int64 v7; // x0

  if ( a3 != 0 && a2 != 0 )
  {
    v3 = unk_6E4F680;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
    {
      v5 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(a3, *v5);
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a2, v3);
  return SouthPointe_Serialization_MessagePack_GuidHandler__Read(v7);
}


