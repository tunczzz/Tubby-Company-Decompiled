// ===== SouthPointe.Serialization.MessagePack.QuaternionHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E427A4-0x4E427D4
void __fastcall SouthPointe_Serialization_MessagePack_QuaternionHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.QuaternionHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E49258-0x4E49608
__int64 __fastcall SouthPointe_Serialization_MessagePack_QuaternionHandler__Read(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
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
  unsigned int v25; // s8
  unsigned __int8 v26; // w0
  __int64 v27; // x8
  unsigned __int8 v28; // w22
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  unsigned int *v32; // x0
  unsigned int v33; // s9
  unsigned __int8 v34; // w0
  __int64 v35; // x8
  unsigned __int8 v36; // w22
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  unsigned int *v40; // x0
  unsigned int v41; // s10
  unsigned int v42; // w0
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  unsigned int v47; // s0
  __int64 v49; // x0
  __int64 v50; // x22
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  __int64 v55; // x0
  __int64 v56; // x0

  LOBYTE(v10) = a2;
  if ( (byte_6E38B37[1441] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_float___);
    byte_6E38B37[1441] = 1;
  }
  if ( (a2 & 0xF0) != 0x90 && (a2 & 0xFE) != 0xDC )
    goto LABEL_49;
  v10 = (__int64 *)(a1 + 24);
  v14 = *(_QWORD *)(a1 + 24);
  if ( v14 == 0 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    if ( v15 == 0 )
      goto LABEL_47;
    v16 = *(_QWORD *)(v15 + 56);
    if ( v16 == 0 )
      goto LABEL_47;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_float_)(
            v16,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_float___);
  }
  *v10 = v14;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( a3 == 0 )
    goto LABEL_47;
  a1 = *v10;
  Format = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
  if ( a1 == 0 )
    goto LABEL_47;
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
    goto LABEL_47;
  if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
    goto LABEL_48;
  v24 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  a1 = *v10;
  v25 = *v24;
  v26 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
  if ( a1 == 0 )
    goto LABEL_47;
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
    goto LABEL_47;
  if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
    goto LABEL_48;
  v32 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  a1 = *v10;
  v33 = *v32;
  v34 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
  if ( a1 == 0 )
    goto LABEL_47;
  v35 = *(_QWORD *)a1;
  v36 = v34;
  v37 = *(unsigned __int16 *)(*(_QWORD *)a1 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)a1 + 302LL) != 0 )
  {
    v38 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
    while ( *((_QWORD *)v38 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v37;
      v38 += 4;
      if ( v37 == 0 )
        goto LABEL_33;
    }
    v39 = v35 + 16LL * *v38 + 312;
  }
  else
  {
LABEL_33:
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v39)(a1, v36, a3, *(_QWORD *)(v39 + 8));
  if ( v23 == 0 )
  {
LABEL_47:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_48;
  }
  if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
  {
    v40 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
    v10 = (__int64 *)*v10;
    v41 = *v40;
    v42 = SouthPointe_Serialization_MessagePack_FormatReader__ReadFormat(a3);
    if ( v10 != nullptr )
    {
      v43 = *v10;
      a1 = v42;
      v44 = *(unsigned __int16 *)(*v10 + 302);
      if ( *(_WORD *)(*v10 + 302) != 0 )
      {
        v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_42;
        }
        v46 = v43 + 16LL * *v45 + 312;
      }
      else
      {
LABEL_42:
        v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v10,
                M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                0);
      }
      v23 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v46)(
              v10,
              (unsigned __int8)a1,
              a3,
              *(_QWORD *)(v46 + 8));
      if ( v23 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v23 + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
        {
          v47 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
          a9 = __PAIR64__(v33, v25);
          a10 = __PAIR64__(v47, v41);
          return ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                   M_UnityEngine_Quaternion_TypeInfo,
                   &a9);
        }
        goto LABEL_48;
      }
    }
    goto LABEL_47;
  }
LABEL_48:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v23);
LABEL_49:
  v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v49);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v50, a1, (unsigned __int8)v10, a3, v51, v52, v53, v54);
  v55 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_QuaternionHandler_Read__);
  v56 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v50, v55);
  return SouthPointe_Serialization_MessagePack_QuaternionHandler__Write(v56);
}


// ===== SouthPointe.Serialization.MessagePack.QuaternionHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E49608-0x4E496E0
__int64 __fastcall SouthPointe_Serialization_MessagePack_QuaternionHandler__Write(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  float *v6; // x0
  _QWORD *v7; // x8
  float v8; // s8
  float v9; // s9
  float v10; // s10
  float v11; // s11
  __int64 v13; // x0

  if ( (byte_6E38B37[1442] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E38B37[1442] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_8:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  v5 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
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
  return SouthPointe_Serialization_MessagePack_SByteHandler__Read(v13);
}


