// ===== SouthPointe.Serialization.MessagePack.DateTimeHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E426E4-0x4E42714
void __fastcall SouthPointe_Serialization_MessagePack_DateTimeHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.DateTimeHandler :: public sbyte get_ExtType()
// RVA 0x4E448AC-0x4E448B4
__int64 SouthPointe_Serialization_MessagePack_DateTimeHandler__get_ExtType()
{
  return 255;
}


// ===== SouthPointe.Serialization.MessagePack.DateTimeHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E448B4-0x4E44C94
__int64 __fastcall SouthPointe_Serialization_MessagePack_DateTimeHandler__Read(
        __int64 *a1,
        char a2,
        _QWORD *a3,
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
  _QWORD *v12; // x20
  int v14; // w23
  unsigned int ExtLength; // w22
  unsigned __int8 Format; // w0
  __int64 ExtType; // x0
  __int64 v20; // x3
  __int64 v21; // x1
  __int64 *v22; // x22
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 *v30; // x22
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x1
  _QWORD *v38; // x2
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x0
  double v43; // d8
  __int64 v44; // x0
  __int64 v45; // x22
  __int64 v46; // x0

  LOBYTE(v12) = a2;
  v14 = a2;
  if ( (byte_6E38B37[1410] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_double___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    byte_6E38B37[1410] = 1;
  }
  a12 = 0;
  if ( (unsigned int)(unsigned __int8)v14 - 199 <= 0x11 && ((1 << (v14 + 57)) & 0x3E007) != 0 )
  {
    if ( a3 == nullptr )
      goto LABEL_53;
    ExtLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadExtLength(a3, (unsigned __int8)v12);
    Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
    ExtType = SouthPointe_Serialization_MessagePack_FormatReader__ReadExtType(a3, Format);
    if ( (_BYTE)ExtType == 0xFF )
    {
      v37 = ExtLength;
      v38 = a3;
      return SouthPointe_Serialization_MessagePack_DateTimeHandler__ReadExt(ExtType, v37, v38, v20);
    }
  }
  if ( (v14 & 0xFFFFFFE0) != 0xFFFFFFA0 && (unsigned __int8)(v14 + 39) >= 2u && v14 != -37 )
  {
    if ( (v14 & 0xFFFFFFFE) != 0xFFFFFFCA && v14 <= -33 && (unsigned __int8)(v14 + 52) > 7u )
      goto LABEL_56;
    v22 = a1 + 4;
    v21 = a1[4];
    if ( v21 != 0 )
    {
LABEL_19:
      *v22 = v21;
      ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 4);
      a1 = (__int64 *)*v22;
      if ( *v22 != 0 )
      {
        v25 = *a1;
        v26 = *(unsigned __int16 *)(*a1 + 302);
        if ( *(_WORD *)(*a1 + 302) != 0 )
        {
          v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
          while ( *((_QWORD *)v27 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v26;
            v27 += 4;
            if ( v26 == 0 )
              goto LABEL_24;
          }
          v28 = v25 + 16LL * *v27 + 312;
        }
        else
        {
LABEL_24:
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  *v22,
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  0);
        }
        v42 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD *, _QWORD))v28)(
                a1,
                (unsigned __int8)v12,
                a3,
                *(_QWORD *)(v28 + 8));
        if ( v42 != 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) == *(_QWORD *)(unk_6E4F688 + 64LL) )
          {
            v43 = *(double *)((__int64 (*)(void))unk_2D83AC0)();
            if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            a12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, double))System_DateTime__AddSeconds)(
                    *(_QWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 184LL),
                    0,
                    v43);
            v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__ToLocalTime)(&a12, 0);
            v41 = M_System_DateTime_TypeInfo;
            goto LABEL_52;
          }
          goto LABEL_55;
        }
      }
      goto LABEL_53;
    }
    v23 = a1[2];
    if ( v23 != 0 )
    {
      v24 = *(_QWORD *)(v23 + 56);
      if ( v24 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_double_)(
                v24,
                M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_double___);
        goto LABEL_19;
      }
    }
    goto LABEL_53;
  }
  v30 = a1 + 3;
  v29 = a1[3];
  if ( v29 == 0 )
  {
    v31 = a1[2];
    if ( v31 == 0 )
      goto LABEL_53;
    v32 = *(_QWORD *)(v31 + 56);
    if ( v32 == 0 )
      goto LABEL_53;
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
            v32,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
  }
  *v30 = v29;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 3);
  a1 = (__int64 *)*v30;
  if ( *v30 == 0 )
  {
LABEL_53:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_54;
  }
  v33 = *a1;
  v34 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
    while ( *((_QWORD *)v35 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v34;
      v35 += 4;
      if ( v34 == 0 )
        goto LABEL_34;
    }
    v36 = v33 + 16LL * *v35 + 312;
  }
  else
  {
LABEL_34:
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            *v30,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v39 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD *, _QWORD))v36)(
          a1,
          (unsigned __int8)v12,
          a3,
          *(_QWORD *)(v36 + 8));
  a3 = (_QWORD *)v39;
  v12 = &M_System_DateTime_TypeInfo;
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) != 0 )
  {
    if ( v39 == 0 )
      goto LABEL_43;
  }
  else
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
    if ( a3 == nullptr )
      goto LABEL_43;
  }
  if ( *a3 != unk_6E4F698 )
  {
LABEL_54:
    v42 = (__int64)a3;
LABEL_55:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v42);
LABEL_56:
    v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v44);
    SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v45, a1, (unsigned __int8)v12, a3);
    v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DateTimeHandler_Read__);
    ExtType = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v45, v46);
    return SouthPointe_Serialization_MessagePack_DateTimeHandler__ReadExt(ExtType, v37, v38, v20);
  }
LABEL_43:
  v40 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_DateTime__Parse)(a3, 0);
  v41 = M_System_DateTime_TypeInfo;
LABEL_52:
  a10 = v40;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v41, &a10);
}


// ===== SouthPointe.Serialization.MessagePack.DateTimeHandler :: public object ReadExt(uint length, FormatReader reader)
// RVA 0x4E44C94-0x4E44F5C
__int64 __fastcall SouthPointe_Serialization_MessagePack_DateTimeHandler__ReadExt(
        __int64 a1,
        int a2,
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
  unsigned int v14; // w19
  long double v15; // q0
  __int64 *v16; // x0
  __int64 BytesOfLength; // x0
  unsigned int v18; // w19
  __int64 v19; // x24
  int v20; // w22
  unsigned __int64 v21; // x23
  unsigned int v22; // w22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  unsigned int UInt32; // w20
  __int64 Int64; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[1411] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    byte_6E38B37[1411] = 1;
  }
  a12 = 0;
  switch ( a2 )
  {
    case 12:
      if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( a3 != 0 )
      {
        UInt32 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
        if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
        a12 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64, _QWORD))System_DateTime__AddTicks)(
                *(_QWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 184LL),
                UInt32 / 0x64uLL,
                0);
        Int64 = SouthPointe_Serialization_MessagePack_FormatReader__ReadInt64(a3);
        a12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, double))System_DateTime__AddSeconds)(&a12, 0, (double)Int64);
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__ToLocalTime)(&a12, 0);
        v25 = M_System_DateTime_TypeInfo;
        goto LABEL_27;
      }
LABEL_29:
      ((void (*)(void))unk_2D83BE0)();
      break;
    case 8:
      if ( a3 != 0 )
      {
        BytesOfLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadBytesOfLength(a3, 8);
        if ( BytesOfLength != 0 )
        {
          if ( *(_DWORD *)(BytesOfLength + 24) >= 8u )
          {
            v18 = *(unsigned __int8 *)(BytesOfLength + 35);
            v19 = *(unsigned __int8 *)(BytesOfLength + 39);
            v20 = (*(unsigned __int8 *)(BytesOfLength + 32) << 22)
                | (*(unsigned __int8 *)(BytesOfLength + 33) << 14)
                | (*(unsigned __int8 *)(BytesOfLength + 34) << 6);
            v21 = ((unsigned __int64)(v18 & 3) << 32)
                | ((unsigned __int64)*(unsigned __int8 *)(BytesOfLength + 36) << 24)
                | ((unsigned __int64)*(unsigned __int8 *)(BytesOfLength + 37) << 16)
                | ((unsigned __int64)*(unsigned __int8 *)(BytesOfLength + 38) << 8);
            if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
            v22 = v20 | (v18 >> 2);
            if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v23 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64, _QWORD))System_DateTime__AddTicks)(
                    *(_QWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 184LL),
                    (42949673 * (unsigned __int64)v22) >> 32,
                    0);
            *(double *)&v15 = (double)(v21 | v19);
            a12 = v23;
            v16 = &a12;
            goto LABEL_20;
          }
          ((void (*)(void))unk_2D83BE8)();
        }
      }
      goto LABEL_29;
    case 4:
      if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( a3 != 0 )
      {
        v14 = SouthPointe_Serialization_MessagePack_FormatReader__ReadUInt32(a3);
        if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
        *(double *)&v15 = (double)v14;
        v16 = *(__int64 **)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 184LL);
LABEL_20:
        a12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, long double))System_DateTime__AddSeconds)(v16, 0, v15);
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__ToLocalTime)(&a12, 0);
        v25 = M_System_DateTime_TypeInfo;
LABEL_27:
        a10 = v24;
        return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v25, &a10);
      }
      goto LABEL_29;
    default:
      break;
  }
  v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v29);
  SouthPointe_Serialization_MessagePack_FormatException___ctor();
  v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DateTimeHandler_ReadExt__);
  v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v30, v31);
  return SouthPointe_Serialization_MessagePack_DateTimeHandler__Write(v32);
}


// ===== SouthPointe.Serialization.MessagePack.DateTimeHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E44F5C-0x4E4522C
__int64 __fastcall SouthPointe_Serialization_MessagePack_DateTimeHandler__Write(
        __int64 a1,
        __int64 a2,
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
  __int64 v15; // x0
  __int64 *v16; // x0
  __int64 v17; // x8
  __int64 v18; // x8
  int v19; // w8
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x0
  double v23; // d0
  __int64 v24; // x1
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[1412] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_o);
    byte_6E38B37[1412] = 1;
  }
  a12 = 0;
  a9 = 0;
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_34;
  v15 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) != *(_QWORD *)(M_System_DateTime_TypeInfo + 64LL) )
  {
LABEL_35:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v15);
    goto LABEL_36;
  }
  v16 = (__int64 *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
  v17 = *(_QWORD *)(a1 + 16);
  a12 = *v16;
  if ( v17 == 0 || (v18 = *(_QWORD *)(v17 + 16)) == 0 )
  {
LABEL_34:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_35;
  }
  v19 = *(_DWORD *)(v18 + 16);
  if ( v19 == 2 )
  {
    if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__ToUniversalTime)(&a12, 0);
    v28 = M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo;
    if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
      v28 = M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo;
    }
    a9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_DateTime__op_Subtraction_0)(
           v27,
           **(_QWORD **)(v28 + 184),
           0);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a9, 0);
    if ( a3 != 0 )
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_9(a3);
    goto LABEL_34;
  }
  if ( v19 == 1 )
  {
    if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_DateTime__ToString_0)(&a12, StringLiteral_o, 0);
    if ( a3 != 0 )
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_10(a3, v26);
    goto LABEL_34;
  }
  if ( v19 != 0 )
  {
LABEL_36:
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v29);
    SouthPointe_Serialization_MessagePack_FormatException___ctor();
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DateTimeHandler_Write__);
    v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v30, v31);
    return SouthPointe_Serialization_MessagePack_DateTimeHandler___cctor(v32);
  }
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__ToUniversalTime)(&a12, 0);
  v21 = M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo;
  if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    v21 = M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo;
  }
  a10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_DateTime__op_Subtraction_0)(
          v20,
          **(_QWORD **)(v21 + 184),
          0);
  if ( a3 == 0 )
    goto LABEL_34;
  SouthPointe_Serialization_MessagePack_FormatWriter__WriteExtHeader(a3, 12, 255);
  v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_DateTime__get_Ticks)(&a12, 0);
  SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt32(a3, 100 * (unsigned int)(v22 % 10000000));
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a10, 0);
  if ( v23 >= 0.0 )
    v24 = (unsigned __int64)v23;
  else
    v24 = (__int64)v23;
  return SouthPointe_Serialization_MessagePack_FormatWriter__WriteUInt64(a3, v24);
}


// ===== SouthPointe.Serialization.MessagePack.DateTimeHandler :: private static void .cctor()
// RVA 0x4E4522C-0x4E452A8
__int64 __fastcall SouthPointe_Serialization_MessagePack_DateTimeHandler___cctor(
        __int64 a1,
        __int64 a2,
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
  __int64 result; // x0

  if ( (byte_6E38B37[1413] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    byte_6E38B37[1413] = 1;
  }
  a12 = 0;
  result = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, __int64))System_DateTime___ctor_5)(
             &a12,
             1970,
             1,
             1,
             0,
             0,
             0,
             1);
  **(_QWORD **)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo + 184LL) = a12;
  return result;
}


