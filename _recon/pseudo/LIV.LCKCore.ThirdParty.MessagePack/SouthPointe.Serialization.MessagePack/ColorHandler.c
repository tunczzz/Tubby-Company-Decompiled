// ===== SouthPointe.Serialization.MessagePack.ColorHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E42714-0x4E42744
void __fastcall SouthPointe_Serialization_MessagePack_ColorHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.ColorHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E44248-0x4E447D4
__int64 __fastcall SouthPointe_Serialization_MessagePack_ColorHandler__Read(
        unsigned __int64 ArrayLength,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  _DWORD *v10; // x20
  int v12; // w21
  __int64 v14; // x1
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 *v24; // x21
  __int64 v25; // x8
  __int64 v26; // x0
  _DWORD *v27; // x0
  unsigned __int64 v28; // x24
  __int64 v29; // x27
  unsigned __int8 Format; // w0
  __int64 v31; // x8
  unsigned __int8 v32; // w23
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  _DWORD *v37; // x8
  __int64 v38; // x1
  __int64 *v39; // x21
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  int v47; // s1
  __int64 v48; // d2
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x9
  float v52; // s8
  float v53; // s9
  float v54; // s10
  unsigned int v55; // s0
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x0

  LOBYTE(v10) = a2;
  v12 = a2;
  if ( (byte_6E38B37[1408] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_Dictionary_string__float____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_g);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_b);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_r);
    byte_6E38B37[1408] = 1;
  }
  a10 = 0u;
  if ( (v12 & 0xFFFFFFF0) != 0xFFFFFF90 && (v12 & 0xFFFFFFFE) != 0xFFFFFFDC )
  {
    if ( (v12 & 0xFFFFFFE0) != 0xFFFFFFA0 && (unsigned __int8)(v12 + 39) >= 2u && v12 != -37 )
    {
      if ( v12 >= -112 && (v12 & 0xFFFFFFFE) != 0xFFFFFFDE )
        goto LABEL_67;
      v15 = (__int64 *)(ArrayLength + 40);
      v14 = *(_QWORD *)(ArrayLength + 40);
      if ( v14 != 0 )
      {
LABEL_14:
        *v15 = v14;
        ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(ArrayLength + 40);
        v18 = *v15;
        if ( v18 != 0 )
        {
          v19 = *(_QWORD *)v18;
          v20 = *(unsigned __int16 *)(*(_QWORD *)v18 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v18 + 302LL) != 0 )
          {
            v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
            while ( *((_QWORD *)v21 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
            {
              --v20;
              v21 += 4;
              if ( v20 == 0 )
                goto LABEL_19;
            }
            v22 = v19 + 16LL * *v21 + 312;
          }
          else
          {
LABEL_19:
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v18,
                    M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                    0);
          }
          v50 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v22)(
                  v18,
                  (unsigned __int8)v10,
                  a3,
                  *(_QWORD *)(v22 + 8));
          if ( v50 != 0 )
          {
            a3 = v50;
            v51 = *(unsigned __int8 *)(M_System_Collections_Generic_Dictionary_string__float__TypeInfo + 304LL);
            if ( *(unsigned __int8 *)(*(_QWORD *)v50 + 304LL) >= (unsigned int)v51
              && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 200LL) + 8 * v51 - 8) == M_System_Collections_Generic_Dictionary_string__float__TypeInfo )
            {
              v52 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__float___get_Item)(
                      v50,
                      StringLiteral_r,
                      M_Method_System_Collections_Generic_Dictionary_string__float__get_Item__);
              v53 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__float___get_Item)(
                      a3,
                      StringLiteral_g,
                      M_Method_System_Collections_Generic_Dictionary_string__float__get_Item__);
              v54 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__float___get_Item)(
                      a3,
                      StringLiteral_b,
                      M_Method_System_Collections_Generic_Dictionary_string__float__get_Item__);
              *(float *)&v55 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__float___get_Item)(
                                 a3,
                                 StringLiteral_a,
                                 M_Method_System_Collections_Generic_Dictionary_string__float__get_Item__);
              *(_QWORD *)&a9 = __PAIR64__(LODWORD(v53), LODWORD(v52));
              *((_QWORD *)&a9 + 1) = __PAIR64__(v55, LODWORD(v54));
              v49 = M_UnityEngine_Color_TypeInfo;
              return ((__int64 (__fastcall *)(__int64, __int128 *))unk_2D83ABC)(v49, &a9);
            }
            goto LABEL_66;
          }
        }
        goto LABEL_63;
      }
      v16 = *(_QWORD *)(ArrayLength + 16);
      if ( v16 != 0 )
      {
        v17 = *(_QWORD *)(v16 + 56);
        if ( v17 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
                  v17,
                  M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_Dictionary_string__float____);
          goto LABEL_14;
        }
      }
      goto LABEL_63;
    }
    v39 = (__int64 *)(ArrayLength + 32);
    v38 = *(_QWORD *)(ArrayLength + 32);
    if ( v38 == 0 )
    {
      v40 = *(_QWORD *)(ArrayLength + 16);
      if ( v40 == 0 )
        goto LABEL_63;
      v41 = *(_QWORD *)(v40 + 56);
      if ( v41 == 0 )
        goto LABEL_63;
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
              v41,
              M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    }
    *v39 = v38;
    ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(ArrayLength + 32);
    v42 = *v39;
    if ( v42 != 0 )
    {
      v43 = *(_QWORD *)v42;
      v44 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
      {
        v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_49;
        }
        v46 = v43 + 16LL * *v45 + 312;
      }
      else
      {
LABEL_49:
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v42,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v46)(
              v42,
              (unsigned __int8)v10,
              a3,
              *(_QWORD *)(v46 + 8));
      if ( v36 != 0 && *(_QWORD *)v36 != unk_6E4F698 )
        goto LABEL_65;
      ((void (*)(void))UnityEngine_ColorUtility__TryParseHtmlString)();
      v49 = M_UnityEngine_Color_TypeInfo;
      a9 = a10;
      return ((__int64 (__fastcall *)(__int64, __int128 *))unk_2D83ABC)(v49, &a9);
    }
LABEL_63:
    v27 = (_DWORD *)((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_64;
  }
  v24 = (__int64 *)(ArrayLength + 24);
  v23 = *(_QWORD *)(ArrayLength + 24);
  if ( v23 == 0 )
  {
    v25 = *(_QWORD *)(ArrayLength + 16);
    if ( v25 == 0 )
      goto LABEL_63;
    v26 = *(_QWORD *)(v25 + 56);
    if ( v26 == 0 )
      goto LABEL_63;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_float_)(
            v26,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_float___);
  }
  *v24 = v23;
  ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(ArrayLength + 24);
  if ( a3 == 0 )
    goto LABEL_63;
  ArrayLength = (unsigned int)SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(
                                a3,
                                (unsigned __int8)v10);
  v27 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, unsigned __int64))unk_2D83A24)(M_float___TypeInfo, ArrayLength);
  v10 = v27;
  if ( (int)ArrayLength >= 1 )
  {
    v28 = 0;
    v29 = (unsigned int)ArrayLength;
    while ( 1 )
    {
      ArrayLength = *v24;
      Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
      if ( ArrayLength == 0 )
        goto LABEL_63;
      v31 = *(_QWORD *)ArrayLength;
      v32 = Format;
      v33 = *(unsigned __int16 *)(*(_QWORD *)ArrayLength + 302LL);
      if ( *(_WORD *)(*(_QWORD *)ArrayLength + 302LL) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v33;
          v34 += 4;
          if ( v33 == 0 )
            goto LABEL_32;
        }
        v35 = v31 + 16LL * *v34 + 312;
      }
      else
      {
LABEL_32:
        v35 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))unk_2DBCD4C)(
                ArrayLength,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v36 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD))v35)(
              ArrayLength,
              v32,
              a3,
              *(_QWORD *)(v35 + 8));
      if ( v10 == nullptr || v36 == 0 )
        goto LABEL_63;
      if ( *(_QWORD *)(*(_QWORD *)v36 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
        goto LABEL_65;
      v27 = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
      if ( v28 >= (unsigned int)v10[6] )
        goto LABEL_64;
      v37 = &v10[v28++];
      v37[8] = *v27;
      if ( v28 == v29 )
        goto LABEL_51;
    }
  }
  if ( v27 == nullptr )
    goto LABEL_63;
LABEL_51:
  if ( v10[6] >= 4u )
  {
    v47 = v10[9];
    v48 = *((_QWORD *)v10 + 5);
    v49 = M_UnityEngine_Color_TypeInfo;
    LODWORD(a9) = v10[8];
    DWORD1(a9) = v47;
    *((_QWORD *)&a9 + 1) = v48;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83ABC)(v49, &a9);
  }
LABEL_64:
  v36 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE8)(v27);
LABEL_65:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v36);
LABEL_66:
  ((void (__fastcall *)(__int64))unk_2D83F60)(a3);
LABEL_67:
  v57 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v57);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v58, ArrayLength, (unsigned __int8)v10, a3);
  v59 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_ColorHandler_Read__);
  v60 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v58, v59);
  return SouthPointe_Serialization_MessagePack_ColorHandler__Write(v60);
}


// ===== SouthPointe.Serialization.MessagePack.ColorHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E447D4-0x4E448AC
__int64 __fastcall SouthPointe_Serialization_MessagePack_ColorHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  float *v6; // x0
  _QWORD *v7; // x8
  float v8; // s8
  float v9; // s9
  float v10; // s10
  float v11; // s11
  __int64 v13; // x0

  if ( (byte_6E38B37[1409] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_TypeInfo);
    byte_6E38B37[1409] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_8:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  v5 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Color_TypeInfo + 64LL) )
  {
    v6 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    if ( a3 != 0 )
    {
      v7 = *(_QWORD **)(a3 + 16);
      if ( v7 != nullptr )
      {
        v8 = *v6;
        v9 = v6[1];
        v10 = v6[2];
        v11 = v6[3];
        (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD))(*v7 + 936LL))(
          v7,
          *(_QWORD *)(a3 + 16),
          148,
          *(_QWORD *)(*v7 + 944LL));
        SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(a3, v8);
        SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(a3, v9);
        SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(a3, v10);
        return SouthPointe_Serialization_MessagePack_FormatWriter__Write_8(a3, v11);
      }
    }
    goto LABEL_8;
  }
LABEL_9:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v5);
  return SouthPointe_Serialization_MessagePack_DateTimeHandler__get_ExtType(v13);
}


