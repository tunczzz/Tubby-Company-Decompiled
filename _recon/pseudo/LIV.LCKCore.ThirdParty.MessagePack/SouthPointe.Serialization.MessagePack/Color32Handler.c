// ===== SouthPointe.Serialization.MessagePack.Color32Handler :: public void .ctor(SerializationContext context)
// RVA 0x4E42744-0x4E42774
void __fastcall SouthPointe_Serialization_MessagePack_Color32Handler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.Color32Handler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E43B44-0x4E44144
__int64 __fastcall SouthPointe_Serialization_MessagePack_Color32Handler__Read(
        unsigned __int64 ArrayLength,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x20
  int v14; // w21
  __int64 Bin8; // x0
  int v17; // w10
  int v18; // w8
  int v19; // w9
  __int64 v20; // x1
  __int64 *v21; // x21
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 *v30; // x21
  __int64 v31; // x8
  __int64 v32; // x0
  unsigned __int64 v33; // x24
  __int64 v34; // x27
  unsigned __int8 Format; // w0
  __int64 v36; // x8
  unsigned __int8 v37; // w23
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  unsigned __int64 v42; // x9
  __int64 v43; // x1
  __int64 *v44; // x21
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x8
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  unsigned int v52; // w8
  __int64 v53; // x0
  __int64 v55; // x0
  __int64 v56; // x9
  unsigned __int8 v57; // w20
  unsigned __int8 v58; // w21
  unsigned __int8 v59; // w22
  unsigned int v60; // w8
  __int64 v61; // x0
  __int64 v62; // x21
  __int64 v63; // x0
  __int64 v64; // x0

  LOBYTE(v12) = a2;
  v14 = a2;
  if ( (byte_6E38B37[1406] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__byte__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_Dictionary_string__byte____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_g);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_b);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_r);
    byte_6E38B37[1406] = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( (unsigned int)(v14 + 60) > 2 )
  {
    if ( (v14 & 0xFFFFFFF0) == 0xFFFFFF90 || (v14 & 0xFFFFFFFE) == 0xFFFFFFDC )
    {
      v30 = (__int64 *)(ArrayLength + 24);
      v29 = *(_QWORD *)(ArrayLength + 24);
      if ( v29 == 0 )
      {
        v31 = *(_QWORD *)(ArrayLength + 16);
        if ( v31 == 0 )
          goto LABEL_70;
        v32 = *(_QWORD *)(v31 + 56);
        if ( v32 == 0 )
          goto LABEL_70;
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_byte_)(
                v32,
                M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_byte___);
      }
      *v30 = v29;
      ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(ArrayLength + 24);
      if ( a3 != 0 )
      {
        ArrayLength = (unsigned int)SouthPointe_Serialization_MessagePack_FormatReader__ReadArrayLength(
                                      a3,
                                      (unsigned __int8)v12);
        Bin8 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64))unk_2D83A24)(M_byte___TypeInfo, ArrayLength);
        v12 = Bin8;
        if ( (int)ArrayLength < 1 )
        {
          if ( Bin8 != 0 )
          {
LABEL_56:
            if ( *(_DWORD *)(v12 + 24) >= 4u )
            {
              v17 = *(unsigned __int8 *)(v12 + 34);
              v18 = *(unsigned __int8 *)(v12 + 32) | (*(unsigned __int8 *)(v12 + 33) << 8);
              v19 = *(unsigned __int8 *)(v12 + 35);
              goto LABEL_58;
            }
            goto LABEL_71;
          }
        }
        else
        {
          v33 = 0;
          v34 = (unsigned int)ArrayLength;
          while ( 1 )
          {
            ArrayLength = *v30;
            Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
            if ( ArrayLength == 0 )
              break;
            v36 = *(_QWORD *)ArrayLength;
            v37 = Format;
            v38 = *(unsigned __int16 *)(*(_QWORD *)ArrayLength + 302LL);
            if ( *(_WORD *)(*(_QWORD *)ArrayLength + 302LL) != 0 )
            {
              v39 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
              while ( *((_QWORD *)v39 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
              {
                --v38;
                v39 += 4;
                if ( v38 == 0 )
                  goto LABEL_37;
              }
              v40 = v36 + 16LL * *v39 + 312;
            }
            else
            {
LABEL_37:
              v40 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      ArrayLength,
                      M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                      0);
            }
            v41 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD))v40)(
                    ArrayLength,
                    v37,
                    a3,
                    *(_QWORD *)(v40 + 8));
            if ( v12 == 0 || v41 == 0 )
              break;
            if ( *(_QWORD *)(*(_QWORD *)v41 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
              goto LABEL_72;
            Bin8 = ((__int64 (*)(void))unk_2D83AC0)();
            if ( v33 >= *(unsigned int *)(v12 + 24) )
              goto LABEL_71;
            v42 = v12 + v33++;
            *(_BYTE *)(v42 + 32) = *(_BYTE *)Bin8;
            if ( v33 == v34 )
              goto LABEL_56;
          }
        }
      }
      goto LABEL_70;
    }
    if ( (v14 & 0xFFFFFFE0) == 0xFFFFFFA0 || (unsigned __int8)(v14 + 39) < 2u || v14 == -37 )
    {
      v44 = (__int64 *)(ArrayLength + 32);
      v43 = *(_QWORD *)(ArrayLength + 32);
      if ( v43 == 0 )
      {
        v45 = *(_QWORD *)(ArrayLength + 16);
        if ( v45 == 0 )
          goto LABEL_70;
        v46 = *(_QWORD *)(v45 + 56);
        if ( v46 == 0 )
          goto LABEL_70;
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
                v46,
                M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
      }
      *v44 = v43;
      ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(ArrayLength + 32);
      v47 = *v44;
      if ( v47 != 0 )
      {
        v48 = *(_QWORD *)v47;
        v49 = *(unsigned __int16 *)(*(_QWORD *)v47 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v47 + 302LL) != 0 )
        {
          v50 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
          while ( *((_QWORD *)v50 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
          {
            --v49;
            v50 += 4;
            if ( v49 == 0 )
              goto LABEL_54;
          }
          v51 = v48 + 16LL * *v50 + 312;
        }
        else
        {
LABEL_54:
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v47,
                  M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                  0);
        }
        v41 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v51)(
                v47,
                (unsigned __int8)v12,
                a3,
                *(_QWORD *)(v51 + 8));
        if ( v41 == 0 || *(_QWORD *)v41 == unk_6E4F698 )
        {
          ((void (*)(void))UnityEngine_ColorUtility__TryParseHtmlString)();
          HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))unk_2FA3010)(
                           0,
                           *(float *)&a11,
                           *((float *)&a11 + 1),
                           *(float *)&a12,
                           *((float *)&a12 + 1));
          v53 = M_UnityEngine_Color32_TypeInfo;
          return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v53, (char *)&a10 + 4);
        }
        goto LABEL_72;
      }
      goto LABEL_70;
    }
    if ( v14 >= -112 && (v14 & 0xFFFFFFFE) != 0xFFFFFFDE )
      goto LABEL_74;
    v21 = (__int64 *)(ArrayLength + 40);
    v20 = *(_QWORD *)(ArrayLength + 40);
    if ( v20 == 0 )
    {
      v22 = *(_QWORD *)(ArrayLength + 16);
      if ( v22 == 0 )
        goto LABEL_70;
      v23 = *(_QWORD *)(v22 + 56);
      if ( v23 == 0 )
        goto LABEL_70;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
              v23,
              M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_Dictionary_string__byte____);
    }
    *v21 = v20;
    ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(ArrayLength + 40);
    v24 = *v21;
    if ( v24 != 0 )
    {
      v25 = *(_QWORD *)v24;
      v26 = *(unsigned __int16 *)(*(_QWORD *)v24 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v24 + 302LL) != 0 )
      {
        v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((_QWORD *)v27 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v26;
          v27 += 4;
          if ( v26 == 0 )
            goto LABEL_24;
        }
        v28 = v25 + 16LL * *v27 + 312;
      }
      else
      {
LABEL_24:
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v24,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v55 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v28)(
              v24,
              (unsigned __int8)v12,
              a3,
              *(_QWORD *)(v28 + 8));
      if ( v55 != 0 )
      {
        a3 = v55;
        v56 = *(unsigned __int8 *)(M_System_Collections_Generic_Dictionary_string__byte__TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v55 + 304LL) >= (unsigned int)v56
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 200LL) + 8 * v56 - 8) == M_System_Collections_Generic_Dictionary_string__byte__TypeInfo )
        {
          v57 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__byte___get_Item)(
                  v55,
                  StringLiteral_r,
                  M_Method_System_Collections_Generic_Dictionary_string__byte__get_Item__);
          v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__byte___get_Item)(
                  a3,
                  StringLiteral_g,
                  M_Method_System_Collections_Generic_Dictionary_string__byte__get_Item__);
          v59 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__byte___get_Item)(
                  a3,
                  StringLiteral_b,
                  M_Method_System_Collections_Generic_Dictionary_string__byte__get_Item__);
          v60 = (v59 << 16)
              | ((unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__byte___get_Item)(
                                 a3,
                                 StringLiteral_a,
                                 M_Method_System_Collections_Generic_Dictionary_string__byte__get_Item__) << 24);
          v53 = M_UnityEngine_Color32_TypeInfo;
          v52 = v60 & 0xFFFF0000 | (v58 << 8) | v57;
          goto LABEL_59;
        }
        goto LABEL_73;
      }
    }
    goto LABEL_70;
  }
  if ( a3 != 0 )
  {
    Bin8 = SouthPointe_Serialization_MessagePack_FormatReader__ReadBin8(a3);
    if ( Bin8 != 0 )
    {
      if ( *(_DWORD *)(Bin8 + 24) >= 4u )
      {
        v17 = *(unsigned __int8 *)(Bin8 + 34);
        v18 = *(unsigned __int8 *)(Bin8 + 32) | (*(unsigned __int8 *)(Bin8 + 33) << 8);
        v19 = *(unsigned __int8 *)(Bin8 + 35);
LABEL_58:
        v52 = v18 | (v17 << 16) | (v19 << 24);
        v53 = M_UnityEngine_Color32_TypeInfo;
LABEL_59:
        HIDWORD(a10) = v52;
        return ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v53, (char *)&a10 + 4);
      }
      goto LABEL_71;
    }
  }
LABEL_70:
  Bin8 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_71:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Bin8);
LABEL_72:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v41);
LABEL_73:
  ((void (__fastcall *)(__int64))unk_2D83F60)(a3);
LABEL_74:
  v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v61);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v62, ArrayLength, (unsigned __int8)v12, a3);
  v63 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_Color32Handler_Read__);
  v64 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v62, v63);
  return SouthPointe_Serialization_MessagePack_Color32Handler__Write(v64);
}


// ===== SouthPointe.Serialization.MessagePack.Color32Handler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E44144-0x4E44248
__int64 __fastcall SouthPointe_Serialization_MessagePack_Color32Handler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  unsigned __int8 *v6; // x0
  unsigned int v7; // w23
  unsigned int v8; // w22
  unsigned int v9; // w21
  unsigned int v10; // w20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v16; // x0

  if ( (byte_6E38B37[1407] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32_TypeInfo);
    byte_6E38B37[1407] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_11:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v5 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Color32_TypeInfo + 64LL) )
  {
    v6 = (unsigned __int8 *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    if ( a3 != 0 )
    {
      v7 = *v6;
      v8 = v6[1];
      v9 = v6[2];
      v10 = v6[3];
      SouthPointe_Serialization_MessagePack_FormatWriter__WriteBinHeader(a3, 4);
      v11 = *(_QWORD *)(a3 + 16);
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 936LL))(
          v11,
          v7,
          *(_QWORD *)(*(_QWORD *)v11 + 944LL));
        v12 = *(_QWORD *)(a3 + 16);
        if ( v12 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 936LL))(
            v12,
            v8,
            *(_QWORD *)(*(_QWORD *)v12 + 944LL));
          v13 = *(_QWORD *)(a3 + 16);
          if ( v13 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 936LL))(
              v13,
              v9,
              *(_QWORD *)(*(_QWORD *)v13 + 944LL));
            v14 = *(_QWORD *)(a3 + 16);
            if ( v14 != 0 )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 936LL))(
                       v14,
                       v10,
                       *(_QWORD *)(*(_QWORD *)v14 + 944LL));
          }
        }
      }
    }
    goto LABEL_11;
  }
LABEL_12:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v5);
  return SouthPointe_Serialization_MessagePack_ColorHandler__Read(v16);
}


