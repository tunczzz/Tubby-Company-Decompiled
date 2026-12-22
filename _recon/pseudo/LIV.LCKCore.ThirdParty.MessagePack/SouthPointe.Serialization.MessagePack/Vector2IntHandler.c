// ===== SouthPointe.Serialization.MessagePack.Vector2IntHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E428C4-0x4E428F4
void __fastcall SouthPointe_Serialization_MessagePack_Vector2IntHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.Vector2IntHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E4A9DC-0x4E4AC40
__int64 __fastcall SouthPointe_Serialization_MessagePack_Vector2IntHandler__Read(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  __int64 *v10; // x20
  __int64 v14; // x1
  __int64 v15; // x8
  __int64 v16; // x0
  unsigned __int8 Format; // w0
  __int64 v18; // x8
  unsigned __int8 v19; // w22
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  unsigned int *v24; // x0
  __int64 v25; // x22
  unsigned int v26; // w0
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v32; // x0
  __int64 v33; // x22
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x0
  __int64 v39; // x0

  LOBYTE(v10) = a2;
  if ( (byte_6E38B37[1457] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2Int_TypeInfo);
    byte_6E38B37[1457] = 1;
  }
  if ( (a2 & 0xF0) != 0x90 && (a2 & 0xFE) != 0xDC )
    goto LABEL_31;
  v10 = (__int64 *)(a1 + 24);
  v14 = *(_QWORD *)(a1 + 24);
  if ( v14 == 0 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 == 0 || (v16 = *(_QWORD *)(v15 + 56)) == 0 )
    {
LABEL_29:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_30;
    }
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_int_)(
            v16,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
  }
  *v10 = v14;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( a3 == 0 )
    goto LABEL_29;
  a1 = *v10;
  Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
  if ( a1 == 0 )
    goto LABEL_29;
  v18 = *(_QWORD *)a1;
  v19 = Format;
  v20 = *(unsigned __int16 *)(*(_QWORD *)a1 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)a1 + 302LL) != 0 )
  {
    v21 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_15;
    }
    v22 = v18 + 16LL * *v21 + 312;
  }
  else
  {
LABEL_15:
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v22)(a1, v19, a3, *(_QWORD *)(v22 + 8));
  if ( v23 == 0 )
    goto LABEL_29;
  if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
    v24 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
    v10 = (__int64 *)*v10;
    v25 = *v24;
    v26 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
    if ( v10 != nullptr )
    {
      v27 = *v10;
      a1 = v26;
      v28 = *(unsigned __int16 *)(*v10 + 302);
      if ( *(_WORD *)(*v10 + 302) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_24;
        }
        v30 = v27 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_24:
        v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v10,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v30)(
              v10,
              (unsigned __int8)a1,
              a3,
              *(_QWORD *)(v30 + 8));
      if ( v23 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
        {
          a10 = v25 | ((unsigned __int64)*(unsigned int *)((__int64 (*)(void))unk_2D83AC0)() << 32);
          return ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                   M_UnityEngine_Vector2Int_TypeInfo,
                   &a10);
        }
        goto LABEL_30;
      }
    }
    goto LABEL_29;
  }
LABEL_30:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v23);
LABEL_31:
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v33, a1, (unsigned __int8)v10, a3, v34, v35, v36, v37);
  v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_Vector2IntHandler_Read__);
  v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v33, v38);
  return SouthPointe_Serialization_MessagePack_Vector2IntHandler__Write(v39);
}


// ===== SouthPointe.Serialization.MessagePack.Vector2IntHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4AC40-0x4E4ACF0
__int64 __fastcall SouthPointe_Serialization_MessagePack_Vector2IntHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x20
  unsigned __int64 v10; // x21
  __int64 v12; // x0

  if ( (byte_6E38B37[1458] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2Int_TypeInfo);
    byte_6E38B37[1458] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_8:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  v5 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector2Int_TypeInfo + 64LL) )
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    if ( a3 != 0 )
    {
      v7 = (__int64 *)v6;
      v8 = *(_QWORD *)(a3 + 16);
      if ( v8 != 0 )
      {
        v9 = *v7;
        v10 = HIDWORD(*v7);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 936LL))(
          v8,
          146,
          *(_QWORD *)(*(_QWORD *)v8 + 944LL));
        SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a3, v9);
        return SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a3, v10);
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v5);
  return SouthPointe_Serialization_MessagePack_Vector3Handler__Read(v12);
}


