// ===== SouthPointe.Serialization.MessagePack.DynamicListHandler :: public void .ctor(SerializationContext context, Type type)
// RVA 0x4E430A4-0x4E43138
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicListHandler___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  v6 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  if ( a3 == 0
    || (v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 1144LL))(
               a3,
               *(_QWORD *)(*(_QWORD *)a3 + 1152LL))) == 0 )
  {
LABEL_7:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v6 + 24) != 0 )
  {
    a1[3] = *(_QWORD *)(v6 + 32);
    v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
    if ( a2 != 0 )
    {
      v6 = *(_QWORD *)(a2 + 56);
      if ( v6 != 0 )
      {
        a1[4] = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v6, a1[3]);
        JUMPOUT(0x2D838E4);
      }
    }
    goto LABEL_7;
  }
LABEL_8:
  v7 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
  return SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler___ctor(v7, v8, v9);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicListHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E4695C-0x4E46C84
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicListHandler__Read(_QWORD *a1, char a2, __int64 a3)
{
  __int64 v3; // x24
  int v5; // w22
  _QWORD *v7; // x23
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x21
  int ArrayLength; // w0
  int v18; // w27
  unsigned int Format; // w0
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x23
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0

  LOBYTE(v5) = a2;
  if ( (byte_6E38B37[1422] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_T__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    byte_6E38B37[1422] = 1;
  }
  v7 = &M_System_Type___TypeInfo;
  v8 = M_System_Collections_Generic_List_T__var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8, 0);
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  if ( v10 == 0 )
    goto LABEL_42;
  v3 = a1[3];
  v7 = (_QWORD *)v10;
  if ( v3 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[3], *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v11 == 0 )
      goto LABEL_44;
  }
  if ( *((_DWORD *)v7 + 6) == 0 )
  {
LABEL_43:
    v11 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_44:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v31, 0);
    goto LABEL_45;
  }
  v7[4] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v7 + 4, v3);
  if ( v9 == 0 )
    goto LABEL_42;
  v3 = (unsigned __int8)v5;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v9 + 2376LL))(
          v9,
          v7,
          *(_QWORD *)(*(_QWORD *)v9 + 2384LL));
  if ( (v5 & 0xF0) != 0x90 && (v5 & 0xFE) != 0xDC )
  {
    if ( (unsigned __int8)v5 != 192 )
    {
LABEL_45:
      v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
      SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v33, a1, (unsigned __int8)v5, a3);
      v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicListHandler_Read__);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v33, v34);
      goto LABEL_46;
    }
    v13 = a1[2];
    if ( v13 != 0 )
    {
      v14 = *(_QWORD *)(v13 + 32);
      if ( v14 != 0 )
      {
        if ( *(_BYTE *)(v14 + 16) != 0 )
          JUMPOUT(0x5220AC0);
        return 0;
      }
    }
    goto LABEL_42;
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v12, 0);
  if ( v15 == 0 )
  {
    v16 = 0;
    if ( a3 != 0 )
      goto LABEL_22;
LABEL_42:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_43;
  }
  v3 = M_System_Collections_IList_TypeInfo;
  v7 = (_QWORD *)v15;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, M_System_Collections_IList_TypeInfo);
  if ( v16 != 0 )
  {
    if ( a3 == 0 )
      goto LABEL_42;
LABEL_22:
    ArrayLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(a3, (unsigned __int8)v5);
    if ( ArrayLength < 1 )
      return v16;
    v5 = ArrayLength;
    v18 = 0;
    while ( 1 )
    {
      v7 = (_QWORD *)a1[4];
      Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
      if ( v7 == nullptr )
        goto LABEL_42;
      v20 = *v7;
      v3 = Format;
      v21 = *(unsigned __int16 *)(*v7 + 302LL);
      if ( *(_WORD *)(*v7 + 302LL) != 0 )
      {
        v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_29;
        }
        v23 = v20 + 16LL * *v22 + 312;
      }
      else
      {
LABEL_29:
        v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))unk_2DBCD4C)(
                v7,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v24 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))v23)(
              v7,
              (unsigned __int8)v3,
              a3,
              *(_QWORD *)(v23 + 8));
      if ( v16 == 0 )
        goto LABEL_42;
      v25 = *(_QWORD *)v16;
      v26 = v24;
      v27 = *(unsigned __int16 *)(*(_QWORD *)v16 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v16 + 302LL) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_IList_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_36;
        }
        v29 = v25 + 16LL * (*v28 + 2) + 312;
      }
      else
      {
LABEL_36:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v16,
                M_System_Collections_IList_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64, __int64, _QWORD))v29)(v16, v26, *(_QWORD *)(v29 + 8));
      if ( ++v18 == v5 )
        return v16;
    }
  }
LABEL_46:
  v35 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v7, v3);
  return SouthPointe_Serialization_MessagePack_DynamicListHandler__Write(v35);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicListHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E46C84-0x4E470A8
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicListHandler__Write(
        __int64 a1,
        _QWORD *a2,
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
  _QWORD *v14; // x23
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 result; // x0
  unsigned int v26; // w0
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x8
  __int64 v39; // x9
  _DWORD *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x21
  __int64 v45; // x9
  _DWORD *v46; // x10
  __int64 v47; // x0
  __int64 *v48; // x8
  __int64 *v49; // x21
  __int64 v50; // x8
  __int64 v51; // x1
  __int64 v52; // x20
  __int64 v53; // x9
  int *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x19
  int v58; // w1
  __int64 v59; // x0
  __int64 v60; // x0

  if ( (byte_6E38B37[1423] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_ICollection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1423] = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a2 != nullptr )
  {
    v14 = (_QWORD *)M_System_Collections_IList_TypeInfo;
    v18 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a2, M_System_Collections_IList_TypeInfo);
    if ( v18 == 0 )
      goto LABEL_60;
    v19 = *(_QWORD *)v18;
    v20 = v18;
    v21 = *(unsigned __int16 *)(*(_QWORD *)v18 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v18 + 302LL) != 0 )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != M_System_Collections_ICollection_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_9;
      }
      v23 = v19 + 16LL * (*v22 + 1) + 312;
    }
    else
    {
LABEL_9:
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v18,
              M_System_Collections_ICollection_TypeInfo,
              1);
    }
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v20, *(_QWORD *)(v23 + 8));
    if ( a3 != 0 )
    {
      a2 = &M_System_Collections_IEnumerable_TypeInfo;
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteArrayHeader(a3, v26);
      v27 = *(_QWORD *)v20;
      v28 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_System_Collections_IEnumerable_TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_19;
        }
        v30 = v27 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_19:
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v20,
                M_System_Collections_IEnumerable_TypeInfo,
                0);
      }
      v14 = &M_System_IDisposable_TypeInfo;
      a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v20, *(_QWORD *)(v30 + 8));
      a10 = 0;
      a11 = &a14;
      a12 = &a13;
      while ( 1 )
      {
        v31 = a14;
        if ( a14 == 0 )
          break;
        v32 = *(_QWORD *)a14;
        v33 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
          while ( *((_QWORD *)v34 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v33;
            v34 += 4;
            if ( v33 == 0 )
              goto LABEL_27;
          }
          v35 = v32 + 16LL * *v34 + 312;
        }
        else
        {
LABEL_27:
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))v35)(v31, *(_QWORD *)(v35 + 8));
        if ( (v36 & 1) == 0 )
        {
          a3 = 0;
          v48 = &a14;
          v49 = &a13;
          goto LABEL_46;
        }
        v37 = a14;
        if ( a14 == 0 )
          goto LABEL_57;
        v38 = *(_QWORD *)a14;
        v39 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v40 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
          while ( *((_QWORD *)v40 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v39;
            v40 += 4;
            if ( v39 == 0 )
              goto LABEL_35;
          }
          v41 = v38 + 16LL * (*v40 + 1) + 312;
        }
        else
        {
LABEL_35:
          v41 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))v41)(v37, *(_QWORD *)(v41 + 8));
        a2 = *(_QWORD **)(a1 + 32);
        if ( a2 == nullptr )
          goto LABEL_58;
        v43 = *a2;
        v44 = v42;
        v45 = *(unsigned __int16 *)(*a2 + 302LL);
        if ( *(_WORD *)(*a2 + 302LL) != 0 )
        {
          v46 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
          while ( *((_QWORD *)v46 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v45;
            v46 += 4;
            if ( v45 == 0 )
              goto LABEL_42;
          }
          v47 = v43 + 16LL * (*v46 + 1) + 312;
        }
        else
        {
LABEL_42:
          v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 32),
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))v47)(a2, v44, a3, *(_QWORD *)(v47 + 8));
      }
      v36 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_58:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v42);
    }
  }
  else if ( a3 != 0 )
  {
    v24 = *(_QWORD *)(a3 + 16);
    if ( v24 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24 + 936LL))(
               v24,
               192,
               *(_QWORD *)(*(_QWORD *)v24 + 944LL));
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_60:
  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D83F60)(a2, v14);
  while ( 1 )
  {
    v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
    v57 = v56;
    if ( v58 != 1 )
      break;
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v56);
    a10 = a3;
    ((void (*)(void))__cxa_end_catch)();
    v48 = a11;
    v49 = a12;
LABEL_46:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v48, *v14);
    *v49 = result;
    if ( result != 0 )
    {
      v50 = *(_QWORD *)result;
      v51 = *v14;
      v52 = result;
      v53 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v54 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
        while ( *((_QWORD *)v54 - 1) != v51 )
        {
          --v53;
          v54 += 4;
          if ( v53 == 0 )
            goto LABEL_51;
        }
        v55 = v50 + 16LL * *v54 + 312;
      }
      else
      {
LABEL_51:
        v55 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v51, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v55)(v52, *(_QWORD *)(v55 + 8));
    }
    if ( a3 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
  v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
  return SouthPointe_Serialization_MessagePack_DynamicMapHandler__Read(v60);
}


