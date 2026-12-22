// ===== SouthPointe.Serialization.MessagePack.DynamicDictionaryHandler :: public void .ctor(SerializationContext context, Type type)
// RVA 0x4E43138-0x4E431F4
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0

  v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  if ( a3 == 0 )
    goto LABEL_9;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 1144LL))(a3, *(_QWORD *)(*(_QWORD *)a3 + 1152LL));
  a1[2] = a3;
  v6 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a3);
  if ( a2 == 0 || v7 == 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(v7 + 24) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 56);
    if ( v6 == 0 )
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      goto LABEL_10;
    }
    a1[3] = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v6, *(_QWORD *)(v7 + 32));
    v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
    if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFE) != 0 )
    {
      v6 = *(_QWORD *)(a2 + 56);
      if ( v6 != 0 )
      {
        a1[4] = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v6, *(_QWORD *)(v7 + 40));
        JUMPOUT(0x2D838E4);
      }
      goto LABEL_9;
    }
  }
LABEL_10:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
  return SouthPointe_Serialization_MessagePack_TypeHandlers__GetLazyMapDefinition(v8);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicDictionaryHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E45D84-0x4E45FBC
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler__Read(
        _QWORD *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x24
  __int64 v8; // x23
  __int64 v9; // x21
  int MapLength; // w0
  int v11; // w22
  __int64 *v12; // x23
  unsigned __int8 Format; // w0
  __int64 v14; // x8
  unsigned __int8 v15; // w24
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 *v20; // x24
  __int64 v21; // x23
  unsigned __int8 v22; // w0
  __int64 v23; // x8
  unsigned __int8 v24; // w25
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x24
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  bool v34; // vf
  __int64 v36; // x0

  if ( (byte_6E38B37[1418] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1418] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Activator__CreateInstance_3)(a1[2], 0);
  if ( v6 != 0 )
  {
    v7 = M_System_Collections_IDictionary_TypeInfo;
    v8 = v6;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, M_System_Collections_IDictionary_TypeInfo);
    if ( v9 != 0 )
      goto LABEL_7;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v8, v7);
  }
  v9 = 0;
LABEL_7:
  if ( a2 == 192 )
    return v9;
  if ( a3 != 0 )
  {
    MapLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadMapLength(a3);
    if ( MapLength >= 1 )
    {
      v11 = MapLength;
      while ( 1 )
      {
        v12 = (__int64 *)a1[3];
        Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
        if ( v12 == nullptr )
          goto LABEL_35;
        v14 = *v12;
        v15 = Format;
        v16 = *(unsigned __int16 *)(*v12 + 302);
        if ( *(_WORD *)(*v12 + 302) != 0 )
        {
          v17 = (int *)(*(_QWORD *)(v14 + 176) + 8LL);
          while ( *((_QWORD *)v17 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v16;
            v17 += 4;
            if ( v16 == 0 )
              goto LABEL_16;
          }
          v18 = v14 + 16LL * *v17 + 312;
        }
        else
        {
LABEL_16:
          v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v12,
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  0);
        }
        v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v18)(v12, v15, a3, *(_QWORD *)(v18 + 8));
        v20 = (__int64 *)a1[4];
        v21 = v19;
        v22 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
        if ( v20 == nullptr )
          goto LABEL_35;
        v23 = *v20;
        v24 = v22;
        v25 = *(unsigned __int16 *)(*v20 + 302);
        if ( *(_WORD *)(*v20 + 302) != 0 )
        {
          v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v25;
            v26 += 4;
            if ( v25 == 0 )
              goto LABEL_23;
          }
          v27 = v23 + 16LL * *v26 + 312;
        }
        else
        {
LABEL_23:
          v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v20,
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  0);
        }
        v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v27)(v20, v24, a3, *(_QWORD *)(v27 + 8));
        if ( v9 == 0 )
          goto LABEL_35;
        v29 = *(_QWORD *)v9;
        v30 = v28;
        v31 = *(unsigned __int16 *)(*(_QWORD *)v9 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v9 + 302LL) != 0 )
        {
          v32 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
          while ( *((_QWORD *)v32 - 1) != M_System_Collections_IDictionary_TypeInfo )
          {
            --v31;
            v32 += 4;
            if ( v31 == 0 )
              goto LABEL_30;
          }
          v33 = v29 + 16LL * (*v32 + 5) + 312;
        }
        else
        {
LABEL_30:
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  v9,
                  M_System_Collections_IDictionary_TypeInfo,
                  5);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v33)(v9, v21, v30, *(_QWORD *)(v33 + 8));
        v34 = __OFSUB__(v11--, 1);
        if ( (v11 < 0) ^ v34 | (v11 == 0) )
          return v9;
      }
    }
    return v9;
  }
LABEL_35:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler__Write(v36);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicDictionaryHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E45FBC-0x4E46494
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler__Write(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x23
  _QWORD *v15; // x24
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x21
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 result; // x0
  unsigned int v27; // w0
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x8
  __int64 v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 *v44; // x0
  __int64 v45; // x8
  __int64 v46; // x21
  __int64 v47; // x9
  _DWORD *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x9
  _DWORD *v53; // x10
  __int64 v54; // x0
  __int64 *v55; // x8
  __int64 *v56; // x21
  __int64 v57; // x8
  __int64 v58; // x1
  __int64 v59; // x20
  __int64 v60; // x9
  int *v61; // x10
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x19
  int v65; // w1
  __int64 v66; // x0
  __int64 v67; // x0

  if ( (byte_6E38B37[1419] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_DictionaryEntry_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1419] = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a2 != nullptr )
  {
    v15 = &M_System_Collections_IDictionary_TypeInfo;
    v14 = M_System_Collections_IDictionary_TypeInfo;
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))unk_2D83AB8)(a2, M_System_Collections_IDictionary_TypeInfo);
    if ( v19 == 0 )
      goto LABEL_72;
    v20 = *(_QWORD *)v19;
    v21 = v19;
    v22 = *(unsigned __int16 *)(*(_QWORD *)v19 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v19 + 302LL) != 0 )
    {
      v23 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v23 - 1) != M_System_Collections_ICollection_TypeInfo )
      {
        --v22;
        v23 += 4;
        if ( v22 == 0 )
          goto LABEL_9;
      }
      v24 = v20 + 16LL * (*v23 + 1) + 312;
    }
    else
    {
LABEL_9:
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v19,
              M_System_Collections_ICollection_TypeInfo,
              1);
    }
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(v21, *(_QWORD *)(v24 + 8));
    if ( a3 != 0 )
    {
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteMapHeader(a3, v27);
      v28 = *(_QWORD *)v21;
      v29 = *(unsigned __int16 *)(*(_QWORD *)v21 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v21 + 302LL) != 0 )
      {
        v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_System_Collections_IDictionary_TypeInfo )
        {
          --v29;
          v30 += 4;
          if ( v29 == 0 )
            goto LABEL_19;
        }
        v31 = v28 + 16LL * (*v30 + 9) + 312;
      }
      else
      {
LABEL_19:
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v21,
                M_System_Collections_IDictionary_TypeInfo,
                9);
      }
      v15 = &M_System_IDisposable_TypeInfo;
      a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v21, *(_QWORD *)(v31 + 8));
      a10 = 0;
      a11 = &a14;
      a12 = &a13;
      while ( 1 )
      {
        v32 = a14;
        if ( a14 == 0 )
          break;
        v33 = *(_QWORD *)a14;
        v34 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v34;
            v35 += 4;
            if ( v34 == 0 )
              goto LABEL_27;
          }
          v36 = v33 + 16LL * *v35 + 312;
        }
        else
        {
LABEL_27:
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
        if ( (v37 & 1) == 0 )
        {
          a3 = 0;
          v55 = &a14;
          v56 = &a13;
          goto LABEL_55;
        }
        v38 = a14;
        if ( a14 == 0 )
          goto LABEL_66;
        v39 = *(_QWORD *)a14;
        v40 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v41 = (_DWORD *)(*(_QWORD *)(v39 + 176) + 8LL);
          while ( *((_QWORD *)v41 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v40;
            v41 += 4;
            if ( v40 == 0 )
              goto LABEL_35;
          }
          v42 = v39 + 16LL * (*v41 + 1) + 312;
        }
        else
        {
LABEL_35:
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v38, *(_QWORD *)(v42 + 8));
        if ( v43 == 0 )
          goto LABEL_68;
        if ( *(_QWORD *)(*(_QWORD *)v43 + 64LL) != *(_QWORD *)(M_System_Collections_DictionaryEntry_TypeInfo + 64LL) )
          goto LABEL_69;
        v44 = (__int64 *)((__int64 (*)(void))unk_2D83AC0)();
        a2 = *(__int64 **)(a1 + 24);
        if ( a2 == nullptr )
          goto LABEL_67;
        v45 = *a2;
        v14 = *v44;
        v46 = v44[1];
        v47 = *(unsigned __int16 *)(*a2 + 302);
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v48 = (_DWORD *)(*(_QWORD *)(v45 + 176) + 8LL);
          while ( *((_QWORD *)v48 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v47;
            v48 += 4;
            if ( v47 == 0 )
              goto LABEL_44;
          }
          v49 = v45 + 16LL * (*v48 + 1) + 312;
        }
        else
        {
LABEL_44:
          v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 24),
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  1);
        }
        v50 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v49)(a2, v14, a3, *(_QWORD *)(v49 + 8));
        a2 = *(__int64 **)(a1 + 32);
        if ( a2 == nullptr )
          goto LABEL_70;
        v51 = *a2;
        v52 = *(unsigned __int16 *)(*a2 + 302);
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v53 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
          while ( *((_QWORD *)v53 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v52;
            v53 += 4;
            if ( v52 == 0 )
              goto LABEL_51;
          }
          v54 = v51 + 16LL * (*v53 + 1) + 312;
        }
        else
        {
LABEL_51:
          v54 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 32),
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v54)(a2, v46, a3, *(_QWORD *)(v54 + 8));
      }
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_66:
      v44 = (__int64 *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_67:
      v43 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BE0)(v44);
LABEL_68:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_69:
      v50 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v43);
LABEL_70:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v50);
    }
  }
  else if ( a3 != 0 )
  {
    v25 = *(_QWORD *)(a3 + 16);
    if ( v25 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 936LL))(
               v25,
               192,
               *(_QWORD *)(*(_QWORD *)v25 + 944LL));
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_72:
  ((void (__fastcall *)(__int64 *, __int64))unk_2D83F60)(a2, v14);
  while ( 1 )
  {
    v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
    v64 = v63;
    if ( v65 != 1 )
      break;
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v63);
    a10 = a3;
    ((void (*)(void))__cxa_end_catch)();
    v55 = a11;
    v56 = a12;
LABEL_55:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v55, *v15);
    *v56 = result;
    if ( result != 0 )
    {
      v57 = *(_QWORD *)result;
      v58 = *v15;
      v59 = result;
      v60 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v61 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
        while ( *((_QWORD *)v61 - 1) != v58 )
        {
          --v60;
          v61 += 4;
          if ( v60 == 0 )
            goto LABEL_60;
        }
        v62 = v57 + 16LL * *v61 + 312;
      }
      else
      {
LABEL_60:
        v62 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v58, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v62)(v59, *(_QWORD *)(v62 + 8));
    }
    if ( a3 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v66 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v64);
  v67 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v66);
  return SouthPointe_Serialization_MessagePack_DynamicEnumHandler__Read(v67);
}


