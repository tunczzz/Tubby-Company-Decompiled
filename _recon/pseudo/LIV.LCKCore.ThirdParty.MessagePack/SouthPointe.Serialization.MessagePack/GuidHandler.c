// ===== SouthPointe.Serialization.MessagePack.GuidHandler :: public void .ctor(SerializationContext context)
// RVA 0x4E42774-0x4E427A4
void __fastcall SouthPointe_Serialization_MessagePack_GuidHandler___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SouthPointe.Serialization.MessagePack.GuidHandler :: public object Read(Format format, FormatReader reader)
// RVA 0x4E480EC-0x4E483B8
__int64 __fastcall SouthPointe_Serialization_MessagePack_GuidHandler__Read(
        __int64 *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 v13; // x1
  __int64 *v14; // x22
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 *v22; // x22
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  _QWORD *v29; // x0
  _QWORD *v30; // x8
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x20
  __int64 v34; // x1
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (byte_6E38B37[1431] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Guid_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_byte_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
    byte_6E38B37[1431] = 1;
  }
  if ( a2 != 217 )
  {
    if ( a2 != 196 )
    {
LABEL_37:
      v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v36);
      SouthPointe_Serialization_MessagePack_FormatException___ctor_1(v37, (__int64)a1, a2, a3, v38, v39, v40, v41);
      v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_GuidHandler_Read__);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v37, v42);
      goto LABEL_38;
    }
    v14 = a1 + 3;
    v13 = a1[3];
    if ( v13 != 0 )
      goto LABEL_9;
    v15 = a1[2];
    if ( v15 != 0 )
    {
      v16 = *(_QWORD *)(v15 + 56);
      if ( v16 != 0 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
                v16,
                M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_byte_____);
LABEL_9:
        *v14 = v13;
        ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 3);
        a1 = (__int64 *)*v14;
        if ( *v14 != 0 )
        {
          v17 = *a1;
          v18 = *(unsigned __int16 *)(*a1 + 302);
          if ( *(_WORD *)(*a1 + 302) != 0 )
          {
            v19 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
            while ( *((_QWORD *)v19 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
            {
              --v18;
              v19 += 4;
              if ( v18 == 0 )
                goto LABEL_14;
            }
            v20 = v17 + 16LL * *v19 + 312;
          }
          else
          {
LABEL_14:
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    *v14,
                    M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
                    0);
          }
          v31 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v20)(a1, a2, a3, *(_QWORD *)(v20 + 8));
          a10 = 0u;
          if ( v31 != 0 )
          {
            v32 = v31;
            v33 = M_byte___TypeInfo;
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, M_byte___TypeInfo);
            if ( v34 != 0 )
            {
LABEL_34:
              ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_Guid___ctor)(&a10, v34, 0);
              goto LABEL_35;
            }
            ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v32, v33);
          }
          v34 = 0;
          goto LABEL_34;
        }
        goto LABEL_36;
      }
    }
    goto LABEL_36;
  }
  v22 = a1 + 4;
  v21 = a1[4];
  if ( v21 == 0 )
  {
    v23 = a1[2];
    if ( v23 == 0 )
      goto LABEL_36;
    v24 = *(_QWORD *)(v23 + 56);
    if ( v24 == 0 )
      goto LABEL_36;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
            v24,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_string___);
  }
  *v22 = v21;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 4);
  a1 = (__int64 *)*v22;
  if ( *v22 == 0 )
  {
LABEL_36:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_37;
  }
  v25 = *a1;
  v26 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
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
            *v22,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            0);
  }
  v29 = (_QWORD *)(*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v28)(a1, a2, a3, *(_QWORD *)(v28 + 8));
  v30 = v29;
  a10 = 0u;
  if ( v29 == nullptr || *v29 == unk_6E4F698 )
  {
    ((void (__fastcall *)(__int128 *, _QWORD *, _QWORD))System_Guid___ctor_3)(&a10, v29, 0);
LABEL_35:
    a9 = a10;
    return ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_System_Guid_TypeInfo, &a9);
  }
LABEL_38:
  v43 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v30);
  return SouthPointe_Serialization_MessagePack_GuidHandler__Write(v43);
}


// ===== SouthPointe.Serialization.MessagePack.GuidHandler :: public void Write(object obj, FormatWriter writer)
// RVA 0x4E483B8-0x4E48524
__int64 __fastcall SouthPointe_Serialization_MessagePack_GuidHandler__Write(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v12; // x1
  __int64 *v13; // x21
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[1432] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Guid_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_byte_____);
    byte_6E38B37[1432] = 1;
  }
  a9 = 0u;
  v13 = (__int64 *)(a1 + 24);
  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 == 0 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 == 0 )
      goto LABEL_17;
    v15 = *(_QWORD *)(v14 + 56);
    if ( v15 == 0 )
      goto LABEL_17;
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))SouthPointe_Serialization_MessagePack_TypeHandlers__Get_object_)(
            v15,
            M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_Get_byte_____);
  }
  *v13 = v12;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( a2 == 0 )
    goto LABEL_17;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) != *(_QWORD *)(M_System_Guid_TypeInfo + 64LL) )
  {
LABEL_18:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a2);
    return SouthPointe_Serialization_MessagePack_IntHandler__Read(v24);
  }
  v16 = *v13;
  a9 = *(_OWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
  v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Guid__ToByteArray)(&a9, 0);
  if ( v16 == 0 )
  {
LABEL_17:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v18 = *(_QWORD *)v16;
  v19 = v17;
  v20 = *(unsigned __int16 *)(*(_QWORD *)v16 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v16 + 302LL) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_14;
    }
    v22 = v18 + 16LL * (*v21 + 1) + 312;
  }
  else
  {
LABEL_14:
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            v16,
            M_SouthPointe_Serialization_MessagePack_ITypeHandler_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v22)(v16, v19, a3, *(_QWORD *)(v22 + 8));
}


