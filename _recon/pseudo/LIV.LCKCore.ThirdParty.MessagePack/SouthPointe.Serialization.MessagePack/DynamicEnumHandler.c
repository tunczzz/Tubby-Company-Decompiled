// ===== SouthPointe.Serialization.MessagePack.DynamicEnumHandler :: public void .ctor(SerializationContext context, Type type)
// RVA 0x4E42EE0-0x4E42F24
void __fastcall SouthPointe_Serialization_MessagePack_DynamicEnumHandler___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicEnumHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E46494-0x4E4679C
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicEnumHandler__Read(
        _QWORD *a1,
        unsigned __int8 a2,
        _QWORD *a3)
{
  int v5; // w22
  __int64 v7; // x1
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 *v10; // x22
  __int64 v11; // x8
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 *v18; // x22
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0

  v5 = (char)a2;
  if ( (byte_6E38B37[1420] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    byte_6E38B37[1420] = 1;
  }
  if ( v5 > -33 || (unsigned __int8)(v5 + 52) <= 7u )
  {
    v7 = a1[4];
    if ( v7 == 0 )
    {
      v8 = a1[2];
      if ( v8 == 0 )
        goto LABEL_42;
      v9 = *(_QWORD *)(v8 + 56);
      if ( v9 == 0 )
        goto LABEL_42;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_int_)(
             v9,
             M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
    }
    a1[4] = v7;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
    v10 = (__int64 *)a1[4];
    if ( v10 != nullptr )
    {
      v11 = *v10;
      v12 = *(unsigned __int16 *)(*v10 + 302);
      if ( *(_WORD *)(*v10 + 302) != 0 )
      {
        v13 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
        while ( *((_QWORD *)v13 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v12;
          v13 += 4;
          if ( v12 == 0 )
            goto LABEL_20;
        }
        v14 = v11 + 16LL * *v13 + 312;
      }
      else
      {
LABEL_20:
        v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v10,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD *, _QWORD))v14)(v10, a2, a3, *(_QWORD *)(v14 + 8));
      if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
      JUMPOUT(0x522A390);
    }
    goto LABEL_42;
  }
  if ( (v5 & 0xFFFFFFE0) != 0xFFFFFFA0 && (unsigned __int8)(v5 + 39) > 2u )
  {
    if ( v5 == -64 )
    {
      if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x522ABA0);
    }
    goto LABEL_43;
  }
  v15 = a1[5];
  if ( v15 == 0 )
  {
    v16 = a1[2];
    if ( v16 == 0 )
      goto LABEL_42;
    v17 = *(_QWORD *)(v16 + 56);
    if ( v17 == 0 )
      goto LABEL_42;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
            v17,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
  }
  a1[5] = v15;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  v18 = (__int64 *)a1[5];
  if ( v18 == nullptr )
  {
LABEL_42:
    ((void (*)(void))unk_2D83BE0)();
LABEL_43:
    v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
    SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v25, a1, a2, a3);
    v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicEnumHandler_Read__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v25, v26);
    goto LABEL_44;
  }
  v19 = *v18;
  v20 = *(unsigned __int16 *)(*v18 + 302);
  if ( *(_WORD *)(*v18 + 302) != 0 )
  {
    v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_30;
    }
    v22 = v19 + 16LL * *v21 + 312;
  }
  else
  {
LABEL_30:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v18,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD *, _QWORD))v22)(v18, a2, a3, *(_QWORD *)(v22 + 8));
  a3 = (_QWORD *)v23;
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) != 0 )
  {
    if ( v23 == 0 )
      goto System_Enum$$Parse_0;
  }
  else
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
    if ( a3 == nullptr )
      goto System_Enum$$Parse_0;
  }
  if ( *a3 == unk_6E4F698 )
System_Enum$$Parse_0:
    JUMPOUT(0x5229938);
LABEL_44:
  v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a3);
  return SouthPointe_Serialization_MessagePack_DynamicEnumHandler__Write(v27);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicEnumHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4679C-0x4E4695C
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicEnumHandler__Write(
        __int64 result,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // x21
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w9
  __int64 v9; // x1
  __int64 *v10; // x21
  __int64 v11; // t1
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x1
  _DWORD *v17; // x10
  __int64 v18; // x1
  __int64 *v19; // x21
  __int64 v20; // t1
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x9
  __int64 v24; // x0
  __int64 v25; // x0

  v5 = (_QWORD *)result;
  if ( (byte_6E38B37[1421] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    byte_6E38B37[1421] = 1;
  }
  v6 = v5[2];
  if ( v6 == 0 )
    goto LABEL_29;
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 == 0 )
    goto LABEL_29;
  v8 = *(_DWORD *)(v7 + 16);
  if ( v8 == 1 )
  {
    v20 = v5[5];
    v19 = v5 + 5;
    v18 = v20;
    if ( v20 == 0 )
    {
      v21 = *(_QWORD *)(v6 + 56);
      if ( v21 == 0 )
        goto LABEL_29;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
              v21,
              M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    }
    *v19 = v18;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(v19);
    if ( a2 != 0 )
    {
      v13 = *v19;
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      if ( v13 != 0 )
      {
        v14 = *(_QWORD *)v13;
        a2 = v22;
        v23 = *(unsigned __int16 *)(*(_QWORD *)v13 + 302LL);
        v16 = M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo;
        if ( *(_WORD *)(*(_QWORD *)v13 + 302LL) != 0 )
        {
          v17 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
          while ( *((_QWORD *)v17 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v23;
            v17 += 4;
            if ( v23 == 0 )
              goto LABEL_25;
          }
          goto LABEL_27;
        }
LABEL_25:
        v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(v13, v16, 1);
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v24)(v13, a2, a3, *(_QWORD *)(v24 + 8));
      }
    }
    goto LABEL_29;
  }
  if ( v8 == 0 )
  {
    v11 = v5[4];
    v10 = v5 + 4;
    v9 = v11;
    if ( v11 != 0 )
      goto LABEL_10;
    v12 = *(_QWORD *)(v6 + 56);
    if ( v12 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_int_)(
             v12,
             M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_int___);
LABEL_10:
      *v10 = v9;
      ((void (__fastcall *)(__int64 *))unk_2D838E4)(v10);
      v13 = *v10;
      if ( v13 != 0 )
      {
        v14 = *(_QWORD *)v13;
        v15 = *(unsigned __int16 *)(*(_QWORD *)v13 + 302LL);
        v16 = M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo;
        if ( *(_WORD *)(*(_QWORD *)v13 + 302LL) != 0 )
        {
          v17 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
          while ( *((_QWORD *)v17 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v15;
            v17 += 4;
            if ( v15 == 0 )
              goto LABEL_25;
          }
LABEL_27:
          v24 = v14 + 16LL * (*v17 + 1) + 312;
          return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v24)(v13, a2, a3, *(_QWORD *)(v24 + 8));
        }
        goto LABEL_25;
      }
    }
LABEL_29:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return SouthPointe_Serialization_MessagePack_DynamicListHandler__Read(v25);
  }
  return result;
}


