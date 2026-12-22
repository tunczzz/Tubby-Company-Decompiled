// ===== SouthPointe.Serialization.MessagePack.DynamicArrayHandler :: public void .ctor(SerializationContext context, Type type)
// RVA 0x4E43020-0x4E430A4
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicArrayHandler___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x0

  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  v6 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  if ( a3 != 0 )
  {
    a1[3] = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 1080LL))(
              a3,
              *(_QWORD *)(*(_QWORD *)a3 + 1088LL));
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
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return SouthPointe_Serialization_MessagePack_DynamicListHandler___ctor(v7);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicArrayHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E45844-0x4E45A20
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicArrayHandler__Read(
        _QWORD *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int ArrayLength; // w21
  int v6; // w22
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x22
  unsigned int v10; // w23
  __int64 *v11; // x24
  unsigned __int8 Format; // w0
  __int64 v13; // x8
  unsigned __int8 v14; // w25
  __int64 v15; // x9
  int *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x0

  LOBYTE(ArrayLength) = a2;
  v6 = a2;
  if ( (byte_6E38B37[1416] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1416] = 1;
  }
  if ( (v6 & 0xF0) == 0x90 || (v6 & 0xFE) == 0xDC )
  {
    if ( a3 != 0 )
    {
      ArrayLength = SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(
                      a3,
                      (unsigned __int8)ArrayLength);
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__CreateInstance_0)(
             a1[3],
             (unsigned int)ArrayLength,
             0);
      if ( ArrayLength < 1 )
        return v9;
      v10 = 0;
      while ( 1 )
      {
        v11 = (__int64 *)a1[4];
        Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
        if ( v11 == nullptr )
          break;
        v13 = *v11;
        v14 = Format;
        v15 = *(unsigned __int16 *)(*v11 + 302);
        if ( *(_WORD *)(*v11 + 302) != 0 )
        {
          v16 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
          while ( *((_QWORD *)v16 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v15;
            v16 += 4;
            if ( v15 == 0 )
              goto LABEL_18;
          }
          v17 = v13 + 16LL * *v16 + 312;
        }
        else
        {
LABEL_18:
          v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v11,
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  0);
        }
        v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v17)(v11, v14, a3, *(_QWORD *)(v17 + 8));
        if ( v9 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Array__SetValue_4)(v9, v18, v10++, 0);
        if ( v10 == ArrayLength )
          return v9;
      }
    }
    goto LABEL_25;
  }
  if ( v6 == 192 )
  {
    v7 = a1[2];
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 32);
      if ( v8 != 0 )
      {
        if ( *(_BYTE *)(v8 + 16) != 0 )
          JUMPOUT(0x521BF30);
        return 0;
      }
    }
LABEL_25:
    ((void (*)(void))unk_2D83BE0)();
  }
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v21, a1, (unsigned __int8)ArrayLength, a3);
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_DynamicArrayHandler_Read__);
  v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v22);
  return SouthPointe_Serialization_MessagePack_DynamicArrayHandler__Write(v23);
}


// ===== SouthPointe.Serialization.MessagePack.DynamicArrayHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E45A20-0x4E45D84
__int64 __fastcall SouthPointe_Serialization_MessagePack_DynamicArrayHandler__Write(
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
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  __int64 v17; // x20
  __int64 v18; // x9
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 *v29; // x22
  __int64 v30; // x8
  __int64 v31; // x21
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 *v35; // x8
  __int64 *v36; // x21
  __int64 result; // x0
  __int64 v38; // x8
  __int64 v39; // x1
  __int64 v40; // x20
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x0
  __int64 v48; // x0

  v17 = a1;
  if ( (byte_6E38B37[1417] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    byte_6E38B37[1417] = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a2 == 0 )
  {
    if ( a3 != 0 )
    {
      a1 = *(_QWORD *)(a3 + 16);
      if ( a1 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 936LL))(
                 a1,
                 192,
                 *(_QWORD *)(*(_QWORD *)a1 + 944LL));
    }
    goto LABEL_48;
  }
  v18 = *(unsigned __int8 *)(unk_6E4F6A8 + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v18
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v18 - 8) == unk_6E4F6A8 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__get_Length)(a2, 0);
    if ( a3 != 0 )
    {
      v14 = &M_System_IDisposable_TypeInfo;
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteArrayHeader(a3, (unsigned int)a1);
      a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__GetEnumerator)(a2, 0);
      a10 = 0;
      a11 = &a14;
      a12 = &a13;
      while ( 1 )
      {
        a2 = a14;
        if ( a14 == 0 )
          break;
        v19 = *(_QWORD *)a14;
        v20 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_13;
          }
          v22 = v19 + 16LL * *v21 + 312;
        }
        else
        {
LABEL_13:
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))v22)(a2, *(_QWORD *)(v22 + 8));
        if ( (v23 & 1) == 0 )
        {
          a3 = 0;
          v35 = &a14;
          v36 = &a13;
          goto LABEL_32;
        }
        a2 = a14;
        if ( a14 == 0 )
          goto LABEL_46;
        v24 = *(_QWORD *)a14;
        v25 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v25;
            v26 += 4;
            if ( v25 == 0 )
              goto LABEL_21;
          }
          v27 = v24 + 16LL * (*v26 + 1) + 312;
        }
        else
        {
LABEL_21:
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))v27)(a2, *(_QWORD *)(v27 + 8));
        v29 = *(__int64 **)(v17 + 32);
        if ( v29 == nullptr )
          goto LABEL_47;
        v30 = *v29;
        v31 = v28;
        v32 = *(unsigned __int16 *)(*v29 + 302);
        if ( *(_WORD *)(*v29 + 302) != 0 )
        {
          v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
          while ( *((_QWORD *)v33 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v32;
            v33 += 4;
            if ( v32 == 0 )
              goto LABEL_28;
          }
          v34 = v30 + 16LL * (*v33 + 1) + 312;
        }
        else
        {
LABEL_28:
          v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(v17 + 32),
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v29, v31, a3, *(_QWORD *)(v34 + 8));
      }
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_47:
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
    }
LABEL_48:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(a1);
  }
  ((void (__fastcall *)(__int64))unk_2D83F60)(a2);
  while ( 1 )
  {
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
    v45 = v44;
    if ( v46 != 1 )
      break;
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
    a10 = a3;
    ((void (*)(void))__cxa_end_catch)();
    v35 = a11;
    v36 = a12;
LABEL_32:
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v35, *v14);
    *v36 = result;
    if ( result != 0 )
    {
      v38 = *(_QWORD *)result;
      v39 = *v14;
      v40 = result;
      v41 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v42 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v42 - 1) != v39 )
        {
          --v41;
          v42 += 4;
          if ( v41 == 0 )
            goto LABEL_37;
        }
        v43 = v38 + 16LL * *v42 + 312;
      }
      else
      {
LABEL_37:
        v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(result, v39, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v40, *(_QWORD *)(v43 + 8));
    }
    if ( a3 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
  v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
  return SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler__Read(v48);
}


