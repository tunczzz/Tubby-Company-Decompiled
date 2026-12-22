// ===== SouthPointe.Serialization.MessagePack.DynamicMapHandler :: public void .ctor(SerializationContext context, Lazy<MapDefinition> lazyDefinition)
// RVA 0x4E4330C-0x4E433C4
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicMapHandler___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (byte_6E38B37[1424] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    byte_6E38B37[1424] = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  v6 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  if ( a2 != 0 )
  {
    v6 = *(_QWORD *)(a2 + 56);
    if ( v6 != 0 )
    {
      a1[4] = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
                v6,
                M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
      v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
      v7 = *(_QWORD *)(a2 + 40);
      if ( v7 != 0 )
      {
        a1[5] = *(_QWORD *)(v7 + 24);
        JUMPOUT(0x2D838E4);
      }
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0___ctor(v8);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicMapHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E470A8-0x4E4754C
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicMapHandler__Read(_QWORD *a1, char a2, __int64 a3)
{
  _QWORD *v3; // x24
  _QWORD *v4; // x21
  int v6; // w23
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x22
  int MapLength; // w0
  unsigned __int8 Format; // w0
  __int64 v15; // x8
  unsigned __int8 v16; // w25
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  _QWORD *v20; // x0
  __int64 *v21; // x25
  __int64 v22; // x8
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x25
  unsigned __int8 v29; // w0
  __int64 v30; // x8
  unsigned __int8 v31; // w26
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x25
  __int64 v39; // x0
  bool v40; // vf
  __int64 v42; // x20
  __int64 v43; // x19
  __int64 v44; // x2
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x21
  __int64 v49; // x0
  __int64 v50; // x0

  v4 = (_QWORD *)(byte_6E38B37 + 1225);
  LOBYTE(v6) = a2;
  if ( (byte_6E38B37[1425] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnDeserializedAttribute___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnDeserializingAttribute___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_IMapNamingStrategy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition__get_Value__);
    byte_6E38B37[1425] = 1;
  }
  v8 = a1[3];
  if ( v8 == 0 )
  {
LABEL_55:
    ((void (*)(void))unk_2D83BE0)();
LABEL_56:
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
LABEL_57:
    v42 = v4[2];
    v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__does_not_exist_for_type__);
    if ( v42 != 0 )
      v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 360LL))(
              v42,
              *(_QWORD *)(*(_QWORD *)v42 + 368LL));
    else
      v44 = 0;
    a3 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))System_String__Concat_4)(v3, v43, v44, 0);
    v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_MissingFieldException_TypeInfo);
    a1 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v45);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_MissingFieldException___ctor_0)(a1, a3, 0);
    v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_Read__);
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D83AA4)(a1, v46);
    goto LABEL_61;
  }
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_Lazy_object___get_Value)(
         v8,
         M_Method_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition__get_Value__);
  v4 = (_QWORD *)v9;
  if ( (char)v6 < -112 || (v6 & 0xFE) == 0xDE )
  {
    if ( v9 == 0 )
      goto LABEL_55;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Activator__CreateInstance_3)(*(_QWORD *)(v9 + 16), 0);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD *, _QWORD))SouthPointe_Serialization_MessagePack_DynamicMapHandler__InvokeCallback_object_)(
      a1,
      v12,
      v4,
      M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnDeserializingAttribute___);
    if ( a3 == 0 )
      goto LABEL_55;
    MapLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadMapLength(a3);
    if ( MapLength >= 1 )
    {
      v6 = MapLength;
      do
      {
        v3 = (_QWORD *)a1[4];
        Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
        if ( v3 == nullptr )
          goto LABEL_55;
        v15 = *v3;
        v16 = Format;
        v17 = *(unsigned __int16 *)(*v3 + 302LL);
        if ( *(_WORD *)(*v3 + 302LL) != 0 )
        {
          v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
          while ( *((_QWORD *)v18 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v17;
            v18 += 4;
            if ( v17 == 0 )
              goto LABEL_22;
          }
          v19 = v15 + 16LL * *v18 + 312;
        }
        else
        {
LABEL_22:
          v19 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v3,
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  0);
        }
        v20 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))v19)(
                          v3,
                          v16,
                          a3,
                          *(_QWORD *)(v19 + 8));
        v3 = v20;
        if ( v20 != nullptr && *v20 != unk_6E4F698 )
          goto LABEL_56;
        v21 = (__int64 *)a1[5];
        if ( v21 == nullptr )
          goto LABEL_55;
        v22 = *v21;
        v23 = *(unsigned __int16 *)(*v21 + 302);
        if ( *(_WORD *)(*v21 + 302) != 0 )
        {
          v24 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
          while ( *((_QWORD *)v24 - 1) != M_SouthPointe_Serialization_MessagePack_IMapNamingStrategy_TypeInfo )
          {
            --v23;
            v24 += 4;
            if ( v23 == 0 )
              goto LABEL_31;
          }
          v25 = v22 + 16LL * (*v24 + 1) + 312;
        }
        else
        {
LABEL_31:
          v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  a1[5],
                  M_SouthPointe_Serialization_MessagePack_IMapNamingStrategy_TypeInfo,
                  1);
        }
        v26 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD *, _QWORD))v25)(v21, v3, v4, *(_QWORD *)(v25 + 8));
        if ( v4[4] == 0 )
          goto LABEL_55;
        v3 = (_QWORD *)v26;
        if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                v4[4],
                v26,
                M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__ContainsKey__)
            & 1) != 0 )
        {
          v27 = v4[4];
          if ( v27 == 0 )
            goto LABEL_55;
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                  v27,
                  v3,
                  M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__get_Item__);
          v29 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
          if ( v28 == 0 )
            goto LABEL_55;
          v30 = *(_QWORD *)v28;
          v31 = v29;
          v32 = *(unsigned __int16 *)(*(_QWORD *)v28 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v28 + 302LL) != 0 )
          {
            v33 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
            while ( *((_QWORD *)v33 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
            {
              --v32;
              v33 += 4;
              if ( v32 == 0 )
                goto LABEL_41;
            }
            v34 = v30 + 16LL * *v33 + 312;
          }
          else
          {
LABEL_41:
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v28,
                    M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                    0);
          }
          v37 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v34)(v28, v31, a3, *(_QWORD *)(v34 + 8));
          if ( v4[3] == 0 )
            goto LABEL_55;
          v38 = v37;
          v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                  v4[3],
                  v3,
                  M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Item__);
          if ( v39 == 0 )
            goto LABEL_55;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_FieldInfo__SetValue)(
            v39,
            v12,
            v38,
            0);
        }
        else
        {
          v35 = a1[2];
          if ( v35 == 0 )
            goto LABEL_55;
          v36 = *(_QWORD *)(v35 + 40);
          if ( v36 == 0 )
            goto LABEL_55;
          if ( *(_BYTE *)(v36 + 19) == 0 )
            goto LABEL_57;
          SouthPointe_Serialization_MessagePack_FormatReader__Skip(a3);
        }
        v40 = __OFSUB__(v6--, 1);
      }
      while ( !((v6 < 0) ^ v40 | (v6 == 0)) );
    }
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD *, _QWORD))SouthPointe_Serialization_MessagePack_DynamicMapHandler__InvokeCallback_object_)(
      a1,
      v12,
      v4,
      M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnDeserializedAttribute___);
    return v12;
  }
  if ( (unsigned __int8)v6 == 192 )
    return 0;
  if ( (unsigned __int8)v6 == 144 )
  {
    v10 = a1[2];
    if ( v10 == 0 )
      goto LABEL_55;
    v11 = *(_QWORD *)(v10 + 40);
    if ( v11 == 0 )
      goto LABEL_55;
    if ( *(_BYTE *)(v11 + 20) != 0 )
    {
      if ( v9 != 0 )
        JUMPOUT(0x5220AC0);
      goto LABEL_55;
    }
  }
LABEL_61:
  v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v47);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v48, a1, (unsigned __int8)v6, a3);
  v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_Read__);
  v50 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v48, v49);
  return SouthPointe_Serialization_MessagePack_DynamicMapHandler__Write(v50);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicMapHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E4754C-0x4E479BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicMapHandler__Write(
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
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  __int64 v17; // x21
  _QWORD *v20; // x20
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x23
  __int64 *v26; // x25
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 *v32; // x26
  __int64 v33; // x8
  __int64 v34; // x25
  __int64 v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x24
  __int64 v41; // x8
  __int64 v42; // x9
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 v46; // x0
  __int64 v47; // x22
  int v48; // w1
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x2

  v17 = 115576832;
  v20 = (_QWORD *)a1;
  if ( (byte_6E38B37[1426] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnSerializedAttribute___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnSerializingAttribute___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FieldInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FieldInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FieldInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_IMapNamingStrategy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__FieldInfo__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__FieldInfo__get_Value__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition__get_Value__);
    byte_6E38B37[1426] = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( a2 != 0 )
  {
    a1 = v20[3];
    if ( a1 != 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_Lazy_object___get_Value)(
              a1,
              M_Method_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition__get_Value__);
      ((void (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))SouthPointe_Serialization_MessagePack_DynamicMapHandler__InvokeCallback_object_)(
        v20,
        a2,
        v17,
        M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnSerializingAttribute___);
      a1 = SouthPointe_Serialization_MessagePack_DynamicMapHandler__DetermineSize(v20, a2, v17);
      if ( a3 != 0 )
      {
        a1 = SouthPointe_Serialization_MessagePack_FormatWriter__WriteMapHeader(a3, (unsigned int)a1);
        if ( v17 != 0 )
        {
          a1 = *(_QWORD *)(v17 + 24);
          if ( a1 != 0 )
          {
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
              &a10,
              a1,
              M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__GetEnumerator__);
            a17 = a14;
            a15 = *(_OWORD *)&a10;
            a16 = *(_OWORD *)&a12;
            a10 = 0;
            a11 = &a15;
            while ( 1 )
            {
              if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                      &a15,
                      M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FieldInfo__MoveNext__)
                  & 1) == 0 )
              {
                ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
                  &a15,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FieldInfo__Dispose__);
                return ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))SouthPointe_Serialization_MessagePack_DynamicMapHandler__InvokeCallback_object_)(
                         v20,
                         a2,
                         v17,
                         M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnSerializedAttribute___);
              }
              if ( *((_QWORD *)&a16 + 1) == 0 )
                break;
              v21 = a16;
              v22 = (*(__int64 (**)(void))(**((_QWORD **)&a16 + 1) + 760LL))();
              v23 = v20[2];
              if ( v23 == 0 )
                goto LABEL_45;
              v24 = *(_QWORD *)(v23 + 40);
              if ( v24 == 0 )
              {
                ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
                break;
              }
              v25 = v22;
              if ( v22 != 0 || *(_BYTE *)(v24 + 18) == 0 )
              {
                v26 = (__int64 *)v20[5];
                if ( v26 == nullptr )
                  goto LABEL_48;
                v27 = *v26;
                v28 = *(unsigned __int16 *)(*v26 + 302);
                if ( *(_WORD *)(*v26 + 302) != 0 )
                {
                  v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
                  while ( *((_QWORD *)v29 - 1) != M_SouthPointe_Serialization_MessagePack_IMapNamingStrategy_TypeInfo )
                  {
                    --v28;
                    v29 += 4;
                    if ( v28 == 0 )
                      goto LABEL_20;
                  }
                  v30 = v27 + 16LL * *v29 + 312;
                }
                else
                {
LABEL_20:
                  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                          v20[5],
                          M_SouthPointe_Serialization_MessagePack_IMapNamingStrategy_TypeInfo,
                          0);
                }
                v31 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v30)(
                        v26,
                        v21,
                        v17,
                        *(_QWORD *)(v30 + 8));
                v32 = (__int64 *)v20[4];
                if ( v32 == nullptr )
                  goto LABEL_47;
                v33 = *v32;
                v34 = v31;
                v35 = *(unsigned __int16 *)(*v32 + 302);
                if ( *(_WORD *)(*v32 + 302) != 0 )
                {
                  v36 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
                  while ( *((_QWORD *)v36 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
                  {
                    --v35;
                    v36 += 4;
                    if ( v35 == 0 )
                      goto LABEL_27;
                  }
                  v37 = v33 + 16LL * (*v36 + 1) + 312;
                }
                else
                {
LABEL_27:
                  v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                          v20[4],
                          M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                          1);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v37)(v32, v34, a3, *(_QWORD *)(v37 + 8));
                v38 = *(_QWORD *)(v17 + 32);
                if ( v38 == 0 )
                  goto LABEL_49;
                v39 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
                v40 = v39;
                if ( v39 == 0 )
                  goto LABEL_46;
                v41 = *(_QWORD *)v39;
                v42 = *(unsigned __int16 *)(*(_QWORD *)v39 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v39 + 302LL) != 0 )
                {
                  v43 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
                  while ( *((_QWORD *)v43 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
                  {
                    --v42;
                    v43 += 4;
                    if ( v42 == 0 )
                      goto LABEL_35;
                  }
                  v44 = v41 + 16LL * (*v43 + 1) + 312;
                }
                else
                {
LABEL_35:
                  v44 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                          v39,
                          M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                          1);
                }
                (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v44)(v40, v25, a3, *(_QWORD *)(v44 + 8));
              }
            }
            v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_45:
            v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_46:
            v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_47:
            v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_48:
            v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_49:
            a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
          }
        }
      }
    }
  }
  else if ( a3 != 0 )
  {
    a1 = *(_QWORD *)(a3 + 16);
    if ( a1 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 936LL))(
               a1,
               192,
               *(_QWORD *)(*(_QWORD *)a1 + 944LL));
  }
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  v47 = v46;
  if ( v48 == 1 )
  {
    v49 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    a10 = v49;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_string__FieldInfo__Dispose__);
    if ( v49 == 0 )
      return ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))SouthPointe_Serialization_MessagePack_DynamicMapHandler__InvokeCallback_object_)(
               v20,
               a2,
               v17,
               M_Method_SouthPointe_Serialization_MessagePack_DynamicMapHandler_InvokeCallback_OnSerializedAttribute___);
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v49);
  }
  ((void (__fastcall *)(__int64 *))unk_2CB2DE8)(&a10);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
  v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
  return SouthPointe_Serialization_MessagePack_DynamicMapHandler__DetermineSize(v51, v52, v53);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicMapHandler :: private int DetermineSize(object obj, MapDefinition definition)
// RVA 0x4E479BC-0x4E47B8C
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicMapHandler__DetermineSize(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (byte_6E38B37[1427] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__FieldInfo__GetEnumerator__);
    byte_6E38B37[1427] = 1;
  }
  v16 = a1[2];
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    v17 = *(_QWORD *)(v16 + 40);
    if ( v17 != 0 )
    {
      if ( *(_BYTE *)(v17 + 18) != 0 )
      {
        if ( a3 != 0 )
        {
          v18 = *(_QWORD *)(a3 + 24);
          if ( v18 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
                    v18,
                    M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Values__);
            if ( v19 != 0 )
            {
              a1 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__Dispose__;
              ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
                &a12,
                v19,
                M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__FieldInfo__GetEnumerator__);
              LODWORD(a3) = 0;
              a10 = 0;
              a11 = &a12;
              while ( 1 )
              {
                if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                        &a12,
                        M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__MoveNext__)
                    & 1) == 0 )
                {
                  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
                    &a12,
                    M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__Dispose__);
                  return (unsigned int)a3;
                }
                if ( a14 == 0 )
                  break;
                if ( (*(__int64 (**)(void))(*(_QWORD *)a14 + 760LL))() != 0 )
                  LODWORD(a3) = a3 + 1;
              }
              ((void (*)(void))unk_2D83BE0)();
            }
          }
        }
      }
      else if ( a3 != 0 && *(_QWORD *)(a3 + 24) != 0 )
      {
        JUMPOUT(0x48A8F14);
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  v22 = v21;
  if ( v23 == 1 )
  {
    v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
    a10 = v24;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
      a11,
      *a1);
    if ( v24 == 0 )
      return (unsigned int)a3;
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
  }
  ((void (__fastcall *)(__int64 *))unk_2CB2DA8)(&a10);
  v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
  v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
  return SouthPointe_Serialization_MessagePack_DynamicMapHandler___cctor(v26);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicMapHandler :: private static void .cctor()
// RVA 0x4E47B8C-0x4E47C00
void SouthPointe_Serialization_MessagePack_DynamicMapHandler___cctor()
{
  if ( (byte_6E38B37[1428] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    byte_6E38B37[1428] = 1;
  }
  **(_QWORD **)(M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo + 184LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                                                                                M_object___TypeInfo,
                                                                                                0);
  JUMPOUT(0x2D838E4);
}


