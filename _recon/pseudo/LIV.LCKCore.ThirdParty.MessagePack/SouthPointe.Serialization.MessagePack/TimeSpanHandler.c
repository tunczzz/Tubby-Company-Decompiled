// ===== SouthPointe.Serialization.MessagePack.TimeSpanHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E427D4-0x4E42804
void __fastcall SouthPointe_Serialization_MessagePack_TimeSpanHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.TimeSpanHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E49CAC-0x4E49E04
__int64 __fastcall SouthPointe_Serialization_MessagePack_TimeSpanHandler__Read(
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
  __int64 v13; // x1
  __int64 *v14; // x21
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[1447] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_long___);
    byte_6E38B37[1447] = 1;
  }
  v14 = (__int64 *)(a1 + 24);
  v13 = *(_QWORD *)(a1 + 24);
  if ( v13 == 0 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 == 0 || (v16 = *(_QWORD *)(v15 + 56)) == 0 )
    {
LABEL_17:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_18;
    }
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_long_)(
            v16,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_long___);
  }
  *v14 = v13;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  v17 = *v14;
  if ( v17 == 0 )
    goto LABEL_17;
  v18 = *(_QWORD *)v17;
  v19 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
  {
    v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v20 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v19;
      v20 += 4;
      if ( v19 == 0 )
        goto LABEL_12;
    }
    v21 = v18 + 16LL * *v20 + 312;
  }
  else
  {
LABEL_12:
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            v17,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v21)(v17, a2, a3, *(_QWORD *)(v21 + 8));
  if ( v22 == 0 )
    goto LABEL_17;
  if ( *(_QWORD *)(*(_QWORD *)v22 + 64LL) == *(_QWORD *)(unk_6E4F670 + 64LL) )
  {
    a10 = *(_QWORD *)((__int64 (*)(void))unk_2D83AC0)();
    return ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_TimeSpan_TypeInfo, &a10);
  }
LABEL_18:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v22);
  return SouthPointe_Serialization_MessagePack_TimeSpanHandler__Write(v24);
}


// ===== SouthPointe.Serialization.MessagePack.TimeSpanHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E49E04-0x4E49E98
__int64 __fastcall SouthPointe_Serialization_MessagePack_TimeSpanHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  unsigned __int64 v6; // x20
  __int64 v8; // x0

  if ( (byte_6E38B37[1448] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1448] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_9:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  v5 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_System_TimeSpan_TypeInfo + 64LL) )
  {
    v6 = *(_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a3 != 0 )
      return SouthPointe_Serialization_MessagePack_FormatWriter__Write_7(a3, v6);
    goto LABEL_9;
  }
LABEL_10:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v5);
  return SouthPointe_Serialization_MessagePack_UIntHandler__Read(v8);
}


