// ===== SouthPointe.Serialization.MessagePack.MapDefinition :: internal void .ctor(SerializationContext context, Type type)
// RVA 0x4E3FDD0-0x4E4041C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SouthPointe_Serialization_MessagePack_MapDefinition___ctor(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 *v14; // x29
  __int64 v18; // x0
  __int64 v19; // x23
  __int64 result; // x0
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x23
  unsigned __int64 v24; // x20
  __int64 v25; // x27
  __int64 v26; // x24
  __int64 v27; // x25
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x25
  __int64 v31; // x23
  __int64 v32; // x0
  __int64 v33; // x26
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 *v39; // x19
  __int64 v40; // x20
  __int64 v41; // x8
  __int64 v42; // x24
  __int64 v43; // x8
  unsigned __int64 v44; // x25
  __int64 v45; // x21
  __int64 v46; // x22
  __int64 v47; // x8
  unsigned __int64 v48; // x27
  __int64 v49; // x23
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x10
  __int64 v53; // x0
  __int64 v54; // x23
  __int64 v55; // x19
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x20
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x21
  int v62; // w1
  __int64 v63; // x21
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x1
  __int64 v67; // x2

  if ( (byte_6E38B37[1377] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo_____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo____set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__FieldInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__ITypeHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__MethodInfo____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_MethodInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__FieldInfo__GetEnumerator__);
    byte_6E38B37[1377] = 1;
  }
  a13 = 0u;
  a14 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a3;
  v18 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(a1 + 2, a3);
  if ( (SouthPointe_Serialization_MessagePack_MapDefinition__IsSerializable(v18, a2, a3) & 1) == 0 )
    goto LABEL_53;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__FieldInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v19,
    M_Method_System_Collections_Generic_Dictionary_string__FieldInfo___ctor__);
  a1[3] = v19;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v19);
  if ( a2 == 0 )
    goto LABEL_48;
  v21 = *(_QWORD *)(a2 + 40);
  if ( v21 == 0 )
    goto LABEL_48;
  if ( a3 == nullptr )
    goto LABEL_48;
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a3 + 1768LL))(
             a3,
             *(unsigned int *)(v21 + 32),
             *(_QWORD *)(*a3 + 1776LL));
  if ( result == 0 )
    goto LABEL_48;
  v22 = *(_QWORD *)(result + 24);
  v23 = result;
  if ( (int)v22 >= 1 )
  {
    v24 = 0;
    v25 = result + 32;
    do
    {
      if ( v24 >= (unsigned int)v22 )
        goto LABEL_49;
      v26 = *(_QWORD *)(v25 + 8 * v24);
      result = SouthPointe_Serialization_MessagePack_MapDefinition__IsFieldSerializable(a1, a2, v26);
      if ( (result & 1) != 0 )
      {
        if ( v26 == 0 )
          goto LABEL_48;
        v27 = a1[3];
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 440LL))(
                   v26,
                   *(_QWORD *)(*(_QWORD *)v26 + 448LL));
        if ( v27 == 0 )
          goto LABEL_48;
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                   v27,
                   result,
                   v26,
                   M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__set_Item__);
      }
      LODWORD(v22) = *(_DWORD *)(v23 + 24);
      ++v24;
    }
    while ( (__int64)v24 < (int)v22 );
  }
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__ITypeHandler__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v28,
    M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler___ctor__);
  a1[4] = v28;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v28);
  result = a1[3];
  if ( result == 0 )
    goto LABEL_48;
  a9 = a3;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
             result,
             M_Method_System_Collections_Generic_Dictionary_string__FieldInfo__get_Values__);
  if ( result == 0 )
    goto LABEL_48;
  a3 = &M_Method_System_Collections_Generic_List_MethodInfo___ctor__;
  v14 = &M_Method_System_Collections_Generic_List_MethodInfo__Add__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
    &a10,
    result,
    M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__FieldInfo__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    v29 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
            &a13,
            M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__MoveNext__);
    if ( (v29 & 1) == 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__Dispose__);
      goto LABEL_25;
    }
    v30 = a14;
    if ( a14 == 0 )
      goto LABEL_51;
    v31 = a1[4];
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a14 + 440LL))(
            a14,
            *(_QWORD *)(*(_QWORD *)a14 + 448LL));
    v33 = *(_QWORD *)(a2 + 56);
    v34 = v32;
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 616LL))(
            v30,
            *(_QWORD *)(*(_QWORD *)v30 + 624LL));
    v36 = v35;
    if ( v33 == 0 )
      goto LABEL_52;
    v37 = SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v33, v35);
    if ( v31 == 0 )
      break;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v31,
      v34,
      v37,
      M_Method_System_Collections_Generic_Dictionary_string__ITypeHandler__Add__);
  }
  while ( 1 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_51:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_52:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v35, v36);
LABEL_53:
    v55 = a3 != nullptr
        ? (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a3 + 360LL))(a3, *(_QWORD *)(*a3 + 368LL))
        : 0LL;
    v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__does_not_have_System_SerializableAttribute_defined);
    a1 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v55, v56, 0);
    v57 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Reflection_CustomAttributeFormatException_TypeInfo);
    v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v57);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Reflection_CustomAttributeFormatException___ctor_0)(
      v58,
      a1,
      0);
    v59 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_MapDefinition__ctor__);
    v60 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v58, v59);
    v61 = v60;
    if ( v62 != 1 )
      break;
    v63 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v60);
    a10 = v63;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__FieldInfo__Dispose__);
    if ( v63 != 0 )
    {
      v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v63);
      break;
    }
LABEL_25:
    v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__MethodInfo____TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v38,
      M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo_____ctor__);
    a1[5] = v38;
    v39 = a1 + 5;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v39, v38);
    result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a9 + 1976LL))(a9, 308, *(_QWORD *)(*a9 + 1984LL));
    v40 = result;
    v41 = M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo;
    if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo + 228LL) == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo);
      v41 = M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo;
    }
    v42 = *(_QWORD *)(*(_QWORD *)(v41 + 184) + 8LL);
    if ( v42 != 0 )
    {
      v43 = *(_QWORD *)(v42 + 24);
      if ( (int)v43 < 1 )
        return result;
      v44 = 0;
      while ( v44 < (unsigned int)v43 )
      {
        v45 = *(_QWORD *)(v42 + 8 * v44 + 32);
        v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_MethodInfo__TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(v46, *a3);
        if ( v40 == 0 )
          goto LABEL_48;
        v47 = *(_QWORD *)(v40 + 24);
        if ( (int)v47 >= 1 )
        {
          v48 = 0;
          while ( v48 < (unsigned int)v47 )
          {
            v49 = *(_QWORD *)(v40 + 32 + 8 * v48);
            result = SouthPointe_Serialization_MessagePack_MapDefinition__AttributesExist(result, v49, v45);
            if ( (result & 1) != 0 )
            {
              if ( v46 == 0 )
                goto LABEL_48;
              v50 = *(_QWORD *)(v46 + 16);
              v51 = *v14;
              ++*(_DWORD *)(v46 + 28);
              if ( v50 == 0 )
                goto LABEL_48;
              v52 = *(int *)(v46 + 24);
              if ( (unsigned int)v52 >= *(_DWORD *)(v50 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v46,
                           v49,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 32) + 192LL) + 112LL));
              }
              else
              {
                v53 = v50 + 8 * v52;
                *(_DWORD *)(v46 + 24) = v52 + 1;
                *(_QWORD *)(v53 + 32) = v49;
                result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 32, v49);
              }
            }
            LODWORD(v47) = *(_DWORD *)(v40 + 24);
            if ( (__int64)++v48 >= (int)v47 )
              goto LABEL_42;
          }
          break;
        }
LABEL_42:
        if ( v46 == 0 )
          goto LABEL_48;
        if ( *(int *)(v46 + 24) >= 1 )
        {
          v54 = *v39;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                     v46,
                     M_Method_System_Collections_Generic_List_MethodInfo__ToArray__);
          if ( v54 == 0 )
            goto LABEL_48;
          result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                     v54,
                     v45,
                     result,
                     M_Method_System_Collections_Generic_Dictionary_Type__MethodInfo____set_Item__);
        }
        LODWORD(v43) = *(_DWORD *)(v42 + 24);
        if ( (__int64)++v44 >= (int)v43 )
          return result;
      }
    }
    else
    {
LABEL_48:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    }
LABEL_49:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  }
  ((void (__fastcall *)(__int64 *))unk_2CB2DA8)(&a10);
  v64 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v61);
  v65 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v64);
  return SouthPointe_Serialization_MessagePack_MapDefinition__IsSerializable(v65, v66, v67);
}


// ===== SouthPointe.Serialization.MessagePack.MapDefinition :: private bool IsSerializable(SerializationContext context, Type type)
// RVA 0x4E4041C-0x4E404E0
__int64 __fastcall SouthPointe_Serialization_MessagePack_MapDefinition__IsSerializable(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( (byte_6E38B37[1378] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Type___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo);
    byte_6E38B37[1378] = 1;
  }
  if ( a2 != 0 )
  {
    v5 = *(_QWORD *)(a2 + 40);
    if ( v5 != 0 )
    {
      if ( *(_BYTE *)(v5 + 16) == 0 )
        return 1;
      v6 = M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo;
      if ( *(_DWORD *)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo;
      }
      if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                           **(_QWORD **)(v6 + 184),
                           a3,
                           M_Method_System_Array_IndexOf_Type___) != -1 )
        return 1;
      if ( a3 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 648LL))(
                 a3,
                 *(_QWORD *)(*(_QWORD *)a3 + 656LL));
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_MapDefinition__IsFieldSerializable(v8, v9, v10);
}


// ===== SouthPointe.Serialization.MessagePack.MapDefinition :: private bool IsFieldSerializable(SerializationContext context, FieldInfo info)
// RVA 0x4E404E0-0x4E405EC
__int64 __fastcall SouthPointe_Serialization_MessagePack_MapDefinition__IsFieldSerializable(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (byte_6E38B37[1379] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_NonSerializedAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    byte_6E38B37[1379] = 1;
  }
  v5 = M_SouthPointe_Serialization_MessagePack_NonSerializedAttribute_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v5, 0);
  if ( (SouthPointe_Serialization_MessagePack_MapDefinition__AttributesExist(v6, a3, v6) & 1) != 0 )
    return 0;
  if ( a2 != 0 )
  {
    v7 = *(_QWORD *)(a2 + 40);
    if ( v7 != 0 )
    {
      if ( *(_BYTE *)(v7 + 17) != 0 )
      {
        if ( a3 != 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 440LL))(
                 a3,
                 *(_QWORD *)(*(_QWORD *)a3 + 448LL));
          if ( v8 != 0 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(
                    v8,
                    StringLiteral___48,
                    0)
                & 1) != 0 )
              return 0;
            goto LABEL_14;
          }
        }
      }
      else if ( a3 != 0 )
      {
LABEL_14:
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 616LL))(
                a3,
                *(_QWORD *)(*(_QWORD *)a3 + 624LL));
        return SouthPointe_Serialization_MessagePack_MapDefinition__IsSerializable(v10, a2, v10);
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_TypeHandlers__Get(v11, v12);
}


// ===== SouthPointe.Serialization.MessagePack.MapDefinition :: private bool AttributesExist(MemberInfo info, Type attributeType)
// RVA 0x4E4070C-0x4E4074C
__int64 __fastcall SouthPointe_Serialization_MessagePack_MapDefinition__AttributesExist(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x0
  __int64 v5; // x0

  if ( a2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a2 + 536LL))(
           a2,
           a3,
           1,
           *(_QWORD *)(*(_QWORD *)a2 + 544LL));
    if ( v3 != 0 )
      return *(_DWORD *)(v3 + 24) != 0;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_MapDefinition___cctor(v5);
}


// ===== SouthPointe.Serialization.MessagePack.MapDefinition :: private static void .cctor()
// RVA 0x4E4074C-0x4E40C48
__int64 SouthPointe_Serialization_MessagePack_MapDefinition___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E38B37[1380] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_OnDeserializedAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_OnDeserializingAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_OnSerializedAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_OnSerializingAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2Int_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3Int_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_var);
    byte_6E38B37[1380] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 8);
  v1 = M_UnityEngine_Color_var;
  v2 = v0;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v1, 0);
  if ( v2 != 0 )
  {
    v4 = v3;
    if ( v3 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_44;
    *(_QWORD *)(v2 + 32) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, v4);
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Color32_var, 0);
    v7 = v6;
    if ( v6 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_44;
    *(_QWORD *)(v2 + 40) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 40, v7);
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector2_var, 0);
    v9 = v8;
    if ( v8 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v8, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( *(_DWORD *)(v2 + 24) <= 2u )
      goto LABEL_44;
    *(_QWORD *)(v2 + 48) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 48, v9);
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector3_var, 0);
    v11 = v10;
    if ( v10 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_44;
    *(_QWORD *)(v2 + 56) = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 56, v11);
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector4_var, 0);
    v13 = v12;
    if ( v12 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( *(_DWORD *)(v2 + 24) <= 4u )
      goto LABEL_44;
    *(_QWORD *)(v2 + 64) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 64, v13);
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Quaternion_var, 0);
    v15 = v14;
    if ( v14 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( *(_DWORD *)(v2 + 24) <= 5u )
      goto LABEL_44;
    *(_QWORD *)(v2 + 72) = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 72, v15);
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector2Int_var, 0);
    v17 = v16;
    if ( v16 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( *(_DWORD *)(v2 + 24) <= 6u )
      goto LABEL_44;
    *(_QWORD *)(v2 + 80) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 80, v17);
    v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector3Int_var, 0);
    v19 = v18;
    if ( v18 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
      if ( v5 == 0 )
        goto LABEL_45;
    }
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_44;
    *(_QWORD *)(v2 + 88) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 88, v19);
    **(_QWORD **)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo + 184LL) = v2;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo + 184LL),
      v2);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 4);
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
           M_SouthPointe_Serialization_MessagePack_OnDeserializingAttribute_var,
           0);
    if ( v20 != 0 )
    {
      v21 = v3;
      if ( v3 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
        if ( v5 == 0 )
          goto LABEL_45;
      }
      if ( *(_DWORD *)(v20 + 24) != 0 )
      {
        *(_QWORD *)(v20 + 32) = v21;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v21);
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                M_SouthPointe_Serialization_MessagePack_OnDeserializedAttribute_var,
                0);
        v23 = v22;
        if ( v22 != 0 )
        {
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
          if ( v5 == 0 )
            goto LABEL_45;
        }
        if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v20 + 40) = v23;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v23);
          v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                  M_SouthPointe_Serialization_MessagePack_OnSerializingAttribute_var,
                  0);
          v25 = v24;
          if ( v24 != 0 )
          {
            v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
            if ( v5 == 0 )
              goto LABEL_45;
          }
          if ( *(_DWORD *)(v20 + 24) > 2u )
          {
            *(_QWORD *)(v20 + 48) = v25;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 48, v25);
            v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                    M_SouthPointe_Serialization_MessagePack_OnSerializedAttribute_var,
                    0);
            v27 = v26;
            if ( v26 != 0 )
            {
              v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
              if ( v5 == 0 )
                goto LABEL_45;
            }
            if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v20 + 56) = v27;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 56, v27);
              *(_QWORD *)(*(_QWORD *)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo + 184LL) + 8LL) = v20;
              JUMPOUT(0x2D838E4);
            }
          }
        }
      }
LABEL_44:
      v5 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_45:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
    }
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return SouthPointe_Serialization_MessagePack_MessagePackFormatter__get_Context(v29);
}


