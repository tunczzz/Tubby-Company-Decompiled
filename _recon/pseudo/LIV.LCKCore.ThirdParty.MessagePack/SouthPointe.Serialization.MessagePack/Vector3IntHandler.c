// ===== SouthPointe.Serialization.MessagePack.Vector3IntHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E428F4-0x4E42924
void __fastcall SouthPointe_Serialization_MessagePack_Vector3IntHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.Vector3IntHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E4B0CC-0x4E4B3D4
__int64 __fastcall SouthPointe_Serialization_MessagePack_Vector3IntHandler__Read(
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
  int *v24; // x0
  int v25; // w24
  unsigned __int8 v26; // w0
  __int64 v27; // x8
  unsigned __int8 v28; // w22
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  unsigned int *v32; // x0
  unsigned int v33; // w22
  unsigned int v34; // w0
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  unsigned int v39; // w9
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x0
  __int64 v48; // x0

  LOBYTE(v10) = a2;
  if ( (byte_6E38B37[1461] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3Int_TypeInfo);
    byte_6E38B37[1461] = 1;
  }
  if ( (a2 & 0xF0) != 0x90 && (a2 & 0xFE) != 0xDC )
    goto LABEL_40;
  v10 = (__int64 *)(a1 + 24);
  v14 = *(_QWORD *)(a1 + 24);
  if ( v14 == 0 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 == 0 )
      goto LABEL_38;
    v16 = *(_QWORD *)(v15 + 56);
    if ( v16 == 0 )
      goto LABEL_38;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_int_)(
            v16,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
  }
  *v10 = v14;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( a3 == 0 )
    goto LABEL_38;
  a1 = *v10;
  Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
  if ( a1 == 0 )
    goto LABEL_38;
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
    goto LABEL_38;
  if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_39;
  v24 = (int *)((__int64 (*)(void))unk_2D83AC0)();
  a1 = *v10;
  v25 = *v24;
  v26 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
  if ( a1 == 0 )
    goto LABEL_38;
  v27 = *(_QWORD *)a1;
  v28 = v26;
  v29 = *(unsigned __int16 *)(*(_QWORD *)a1 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)a1 + 302LL) != 0 )
  {
    v30 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_24;
    }
    v31 = v27 + 16LL * *v30 + 312;
  }
  else
  {
LABEL_24:
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v31)(a1, v28, a3, *(_QWORD *)(v31 + 8));
  if ( v23 == 0 )
  {
LABEL_38:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_39;
  }
  if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
    v32 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
    v10 = (__int64 *)*v10;
    v33 = *v32;
    v34 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
    if ( v10 != nullptr )
    {
      v35 = *v10;
      a1 = v34;
      v36 = *(unsigned __int16 *)(*v10 + 302);
      if ( *(_WORD *)(*v10 + 302) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_33;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_33:
        v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v10,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v38)(
              v10,
              (unsigned __int8)a1,
              a3,
              *(_QWORD *)(v38 + 8));
      if ( v23 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
        {
          v39 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
          HIDWORD(a9) = v25;
          a10 = __PAIR64__(v39, v33);
          return ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                   M_UnityEngine_Vector3Int_TypeInfo,
                   (char *)&a9 + 4);
        }
        goto LABEL_39;
      }
    }
    goto LABEL_38;
  }
LABEL_39:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v23);
LABEL_40:
  v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v41);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v42, a1, (unsigned __int8)v10, a3, v43, v44, v45, v46);
  v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_Vector3IntHandler_Read__);
  v48 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v42, v47);
  return SouthPointe_Serialization_MessagePack_Vector3IntHandler__Write(v48);
}


// ===== SouthPointe.Serialization.MessagePack.Vector3IntHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4B3D4-0x4E4B498
__int64 __fastcall SouthPointe_Serialization_MessagePack_Vector3IntHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  unsigned int *v6; // x0
  __int64 v7; // x8
  unsigned int v8; // w22
  unsigned int v9; // w20
  unsigned int v10; // w21
  __int64 v12; // x0

  if ( (byte_6E38B37[1462] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3Int_TypeInfo);
    byte_6E38B37[1462] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_8:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  v5 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3Int_TypeInfo + 64LL) )
  {
    v6 = (unsigned int *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    if ( a3 != 0 )
    {
      v7 = *(_QWORD *)(a3 + 16);
      if ( v7 != 0 )
      {
        v8 = v6[2];
        v9 = *v6;
        v10 = v6[1];
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 936LL))(
          *(_QWORD *)(a3 + 16),
          146,
          *(_QWORD *)(*(_QWORD *)v7 + 944LL));
        SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a3, v9);
        SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a3, v10);
        return SouthPointe_Serialization_MessagePack_FormatWriter__Write_6(a3, v8);
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v5);
  return SouthPointe_Serialization_MessagePack_Vector4Handler__Read(v12);
}


