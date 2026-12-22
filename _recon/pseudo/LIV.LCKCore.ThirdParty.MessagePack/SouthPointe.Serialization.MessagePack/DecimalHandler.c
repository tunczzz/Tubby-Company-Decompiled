// ===== SouthPointe.Serialization.MessagePack.DecimalHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E42684-0x4E426B4
void __fastcall SouthPointe_Serialization_MessagePack_DecimalHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.DecimalHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E452A8-0x4E4546C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SouthPointe_Serialization_MessagePack_DecimalHandler__Read(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v16; // x1
  __int64 *v17; // x21
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x20
  __int64 v28; // x1

  a13 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_6E38B37[1414] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int_____);
    byte_6E38B37[1414] = 1;
  }
  v17 = (__int64 *)(a1 + 24);
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 == 0 )
  {
    v18 = *(_QWORD *)(a1 + 16);
    if ( v18 == 0 || (v19 = *(_QWORD *)(v18 + 56)) == 0 )
LABEL_19:
      ((void (*)(void))unk_2D83BE0)();
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
            v19,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int_____);
  }
  *v17 = v16;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  v20 = *v17;
  if ( v20 == 0 )
    goto LABEL_19;
  v21 = *(_QWORD *)v20;
  v22 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
  {
    v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v22;
      v23 += 4;
      if ( v22 == 0 )
        goto LABEL_12;
    }
    v24 = v21 + 16LL * *v23 + 312;
  }
  else
  {
LABEL_12:
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            v20,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v24)(v20, a2, a3, *(_QWORD *)(v24 + 8));
  a11 = 0;
  a12 = 0;
  if ( v25 == 0 )
    goto LABEL_17;
  v26 = v25;
  v27 = M_int___TypeInfo;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, M_int___TypeInfo);
  if ( v28 == 0 )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v26, v27);
LABEL_17:
    v28 = 0;
  }
  ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Decimal___ctor_5)(&a11, v28, 0);
  a9 = *(_OWORD *)&a11;
  return ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_System_Decimal_TypeInfo, &a9);
}


// ===== SouthPointe.Serialization.MessagePack.DecimalHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4546C-0x4E455D4
__int64 __fastcall SouthPointe_Serialization_MessagePack_DecimalHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x1
  __int64 *v7; // x21
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0
  _QWORD *v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[1415] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int_____);
    byte_6E38B37[1415] = 1;
  }
  v7 = (__int64 *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 == 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == 0 )
      goto LABEL_19;
    v9 = *(_QWORD *)(v8 + 56);
    if ( v9 == 0 )
      goto LABEL_19;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
           v9,
           M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int_____);
  }
  *v7 = v6;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  v10 = M_System_Decimal_TypeInfo;
  if ( *(_DWORD *)(M_System_Decimal_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Decimal_TypeInfo);
    v10 = M_System_Decimal_TypeInfo;
  }
  if ( a2 == 0 )
    goto LABEL_19;
  v11 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) != *(_QWORD *)(v10 + 64) )
  {
LABEL_20:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v11);
    return SouthPointe_Serialization_MessagePack_DoubleHandler__Read(v21);
  }
  v12 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Decimal__GetBits)(*v12, v12[1], 0);
  v14 = *v7;
  if ( v14 == 0 )
  {
LABEL_19:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  v15 = *(_QWORD *)v14;
  v16 = v13;
  v17 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_16;
    }
    v19 = v15 + 16LL * (*v18 + 1) + 312;
  }
  else
  {
LABEL_16:
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            v14,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v19)(v14, v16, a3, *(_QWORD *)(v19 + 8));
}


