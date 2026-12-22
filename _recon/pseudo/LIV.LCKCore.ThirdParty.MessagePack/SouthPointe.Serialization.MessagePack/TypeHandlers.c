// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: public IExtTypeHandler GetExt(sbyte extType)
// RVA 0x4E3FCC0-0x4E3FDD0
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__GetExt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10,
        __int128 *a11,
        _QWORD *a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x19
  __int128 *v19; // x8
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x0
  _QWORD *v25; // x0
  __int64 v26; // x1
  _QWORD *v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7

  if ( (byte_6E38B37[1395] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__get_Item__);
    byte_6E38B37[1395] = 1;
  }
  v15 = *(_QWORD *)(a1 + 24);
  a10 = 0;
  a11 = (__int128 *)((char *)&a13 + 4);
  BYTE4(a13) = 0;
  *((_QWORD *)&a13 + 1) = v15;
  a12 = (_QWORD *)&a13 + 1;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v16 = *(_QWORD *)(a1 + 32);
  if ( v16 == 0 )
    goto LABEL_10;
  v17 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_sbyte__object___get_Item)();
  v18 = 0;
  v19 = (__int128 *)((char *)&a13 + 4);
  while ( 1 )
  {
    if ( *(_BYTE *)v19 != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v18 == 0 )
      return v17;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_10:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v22 = v21;
    if ( v23 != 1 )
      break;
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
    a10 = v18;
    ((void (*)(void))__cxa_end_catch)();
    v19 = a11;
    v17 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
  v25 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return SouthPointe_Serialization_MessagePack_MapDefinition___ctor(
           v25,
           v26,
           v27,
           v28,
           v29,
           v30,
           v31,
           v32,
           a9,
           a10,
           a11,
           (__int64)a12,
           a13,
           a14);
}


// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: public ITypeHandler Get(Type type)
// RVA 0x4E405EC-0x4E4070C
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__Get(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x19
  _BYTE *v20; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2

  if ( (byte_6E38B37[1394] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__get_Item__);
    byte_6E38B37[1394] = 1;
  }
  v16 = *(_QWORD *)(a1 + 24);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v16;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist(a1, a2);
  v17 = *(_QWORD *)(a1 + 24);
  if ( v17 == 0 )
    goto LABEL_10;
  v18 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___get_Item)();
  v19 = 0;
  v20 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v20 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v19 == 0 )
      return v18;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_10:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v23 = v22;
    if ( v24 != 1 )
      break;
    v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v19;
    ((void (*)(void))__cxa_end_catch)();
    v20 = a11;
    v18 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
  return SouthPointe_Serialization_MessagePack_MapDefinition__AttributesExist(v26, v27, v28);
}


// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: public void .ctor(SerializationContext context)
// RVA 0x4E418D4-0x4E42594
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers___ctor(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 v16; // x23
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 v23; // x22
  __int64 v24; // x23
  __int64 v25; // x22
  __int64 v26; // x23
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x22
  __int64 v30; // x23
  __int64 v31; // x22
  __int64 v32; // x23
  __int64 v33; // x22
  __int64 v34; // x23
  __int64 v35; // x22
  __int64 v36; // x23
  __int64 v37; // x22
  __int64 v38; // x23
  __int64 v39; // x22
  __int64 v40; // x23
  __int64 v41; // x22
  __int64 v42; // x23
  __int64 v43; // x22
  __int64 v44; // x23
  __int64 v45; // x22
  __int64 v46; // x23
  __int64 v47; // x22
  __int64 v48; // x23
  __int64 v49; // x22
  __int64 v50; // x23
  __int64 v51; // x22
  __int64 v52; // x23
  __int64 v53; // x22
  __int64 v54; // x23
  __int64 v55; // x22
  __int64 v56; // x23
  __int64 v57; // x22
  __int64 v58; // x23
  __int64 v59; // x22
  __int64 v60; // x23
  __int64 v61; // x22
  __int64 v62; // x23
  __int64 v63; // x21
  __int64 v64; // x22
  __int64 v65; // x20
  __int64 v66; // x0

  if ( (byte_6E38B37[1393] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_BoolHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ByteArrayHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ByteHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_CharHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Color32Handler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ColorHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DecimalHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__MapDefinition__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__ITypeHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DoubleHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_FloatHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_GuidHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Guid_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_IntHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_LongHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ObjectHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_QuaternionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_SByteHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ShortHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_StringHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_TimeSpanHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_UIntHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_ULongHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_UShortHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_UriHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Vector2Handler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Vector2IntHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2Int_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Vector3Handler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Vector3IntHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3Int_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Vector4Handler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_var);
    byte_6E38B37[1393] = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__ITypeHandler__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler___ctor__);
  v5 = unk_6E4F630;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v5 + 32, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_BoolHandler_TypeInfo);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v6,
      v7,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F638 + 32LL, 0);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_SByteHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v10, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v9,
      v10,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F620 + 32LL, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ByteHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v11,
      v12,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F640 + 32LL, 0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ShortHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v13,
      v14,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F648 + 32LL, 0);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_UShortHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v16, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v15,
      v16,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F650 + 32LL, 0);
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_IntHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v17,
      v18,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F658 + 32LL, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_UIntHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v20, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v19,
      v20,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F670 + 32LL, 0);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_LongHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v22, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v21,
      v22,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F678 + 32LL, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ULongHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v24, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v23,
      v24,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F680 + 32LL, 0);
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_FloatHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v26, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v25,
      v26,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F688 + 32LL, 0);
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DoubleHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v28, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v27,
      v28,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F698 + 32LL, 0);
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_StringHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v30, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v29,
      v30,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_byte___var, 0);
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ByteArrayHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v32, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v31,
      v32,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F690 + 32LL, 0);
    v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_CharHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v34, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v33,
      v34,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_System_Decimal_var, 0);
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DecimalHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v36, 0);
    *(_QWORD *)(v36 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v35,
      v36,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F618 + 32LL, 0);
    v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ObjectHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v38, 0);
    *(_QWORD *)(v38 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v37,
      v38,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_System_DateTime_var, 0);
    v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v40, 0);
    *(_QWORD *)(v40 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v39,
      v40,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Color_var, 0);
    v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_ColorHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v42, 0);
    *(_QWORD *)(v42 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v41,
      v42,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Color32_var, 0);
    v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Color32Handler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v44, 0);
    *(_QWORD *)(v44 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v43,
      v44,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_System_Guid_var, 0);
    v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_GuidHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v46, 0);
    *(_QWORD *)(v46 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v45,
      v46,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Quaternion_var, 0);
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_QuaternionHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v48, 0);
    *(_QWORD *)(v48 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v47,
      v48,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_System_TimeSpan_var, 0);
    v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_TimeSpanHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v50, 0);
    *(_QWORD *)(v50 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v50 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v49,
      v50,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_System_Uri_var, 0);
    v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_UriHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v52, 0);
    *(_QWORD *)(v52 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v51,
      v52,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v53 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector2_var, 0);
    v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Vector2Handler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v54, 0);
    *(_QWORD *)(v54 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v54 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v53,
      v54,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector3_var, 0);
    v56 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Vector3Handler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v56, 0);
    *(_QWORD *)(v56 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v55,
      v56,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v57 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector4_var, 0);
    v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Vector4Handler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v58, 0);
    *(_QWORD *)(v58 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v57,
      v58,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v59 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector2Int_var, 0);
    v60 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Vector2IntHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v60, 0);
    *(_QWORD *)(v60 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v59,
      v60,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    v61 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Vector3Int_var, 0);
    v62 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Vector3IntHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v62, 0);
    *(_QWORD *)(v62 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v62 + 16, a2);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v4,
      v61,
      v62,
      M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    a1[3] = v4;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v4);
    v63 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_sbyte__object____ctor)(
      v63,
      M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler___ctor__);
    v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DateTimeHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v64, 0);
    *(_QWORD *)(v64 + 16) = a2;
    v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 16, a2);
    if ( v63 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_sbyte__object___Add)(
        v63,
        255,
        v64,
        M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__Add__);
      a1[4] = v63;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v63);
      v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__MapDefinition__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v65,
        M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition___ctor__);
      a1[5] = v65;
      JUMPOUT(0x2D838E4);
    }
  }
  v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return SouthPointe_Serialization_MessagePack_CustomExtensions__IsNullable(v66);
}


// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: private void AddIfNotExist(Type type)
// RVA 0x4E42924-0x4E42C58
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x22
  _QWORD *v7; // x21
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x22
  __int64 LazyMapDefinition; // x23
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E38B37[1397] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicArrayHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicEnumHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicListHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_DynamicNullableHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IList_var);
    byte_6E38B37[1397] = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_26;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             v4,
             a2,
             M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__ContainsKey__);
  if ( (result & 1) != 0 )
    return result;
  if ( a2 == 0 )
    goto LABEL_26;
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1448LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 1456LL))
      & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DynamicEnumHandler_TypeInfo);
    SouthPointe_Serialization_MessagePack_DynamicEnumHandler___ctor((__int64)v7, v6, a2);
    return SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(a1, a2, v7);
  }
  if ( (SouthPointe_Serialization_MessagePack_CustomExtensions__IsNullable(a2) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DynamicNullableHandler_TypeInfo);
    SouthPointe_Serialization_MessagePack_DynamicNullableHandler___ctor((__int64)v7, v8, a2);
    return SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(a1, a2, v7);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(a2, 0) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DynamicArrayHandler_TypeInfo);
    SouthPointe_Serialization_MessagePack_DynamicArrayHandler___ctor(v7, v9, a2);
    return SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(a1, a2, v7);
  }
  v10 = M_System_Collections_IList_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v10, 0);
  if ( v11 == 0 )
    goto LABEL_26;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 696LL))(
          v11,
          a2,
          *(_QWORD *)(*(_QWORD *)v11 + 704LL))
      & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 16);
    v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DynamicListHandler_TypeInfo);
    SouthPointe_Serialization_MessagePack_DynamicListHandler___ctor(v7, v12, a2);
    return SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(a1, a2, v7);
  }
  v13 = M_System_Collections_IDictionary_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
  if ( v14 != 0 )
  {
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 696LL))(
            v14,
            a2,
            *(_QWORD *)(*(_QWORD *)v14 + 704LL))
        & 1) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 16);
      v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler_TypeInfo);
      SouthPointe_Serialization_MessagePack_DynamicDictionaryHandler___ctor(v7, v15, a2);
      return SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(a1, a2, v7);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsClass)(a2, 0) & 1) != 0
      || (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsValueType)(a2, 0) & 1) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 16);
      LazyMapDefinition = SouthPointe_Serialization_MessagePack_TypeHandlers__GetLazyMapDefinition(a1);
      v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_DynamicMapHandler_TypeInfo);
      SouthPointe_Serialization_MessagePack_DynamicMapHandler___ctor(v7, v16, LazyMapDefinition);
      return SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(a1, a2, v7);
    }
  }
  else
  {
LABEL_26:
    ((void (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_No_TypeHandler_found_for_type__);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v18, v19, 0);
  v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_SouthPointe_Serialization_MessagePack_FormatException_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  SouthPointe_Serialization_MessagePack_FormatException___ctor_0();
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers_AddIfNotExist__);
  v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v22);
  return SouthPointe_Serialization_MessagePack_TypeHandlers__SetHandler(v23);
}


// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: public void SetHandler(Type type, ITypeHandler handler)
// RVA 0x4E42C58-0x4E42EE0
void __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__SetHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x19
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1
  _BYTE *i; // x8
  __int64 v30; // x0
  __int64 v31; // x21
  int v32; // w1
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2

  if ( (byte_6E38B37[1396] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo);
    byte_6E38B37[1396] = 1;
  }
  v16 = *(_QWORD *)(a1 + 24);
  a9 = 0;
  a10 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v16;
  a11 = &a14;
  a12 = 0;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 24);
  if ( v17 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_25;
  }
  ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
  if ( BYTE4(a13) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
         a3,
         M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo) == 0 )
    return;
  if ( a3 == 0 )
    goto LABEL_10;
  v18 = M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
          a3,
          M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo);
  if ( v19 == 0 )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a3, v18);
LABEL_10:
    v19 = 0;
  }
  v20 = *(_QWORD *)(a1 + 32);
  BYTE4(a13) = 0;
  a9 = 0;
  a10 = (char *)&a13 + 4;
  a11 = &a12;
  a12 = v20;
  v21 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( v19 == 0 )
    goto LABEL_26;
  v22 = *(_QWORD *)v19;
  v23 = *(_QWORD *)(a1 + 32);
  v24 = *(unsigned __int16 *)(*(_QWORD *)v19 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v19 + 302LL) != 0 )
  {
    v25 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_16;
    }
    v26 = v22 + 16LL * *v25 + 312;
  }
  else
  {
LABEL_16:
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            v19,
            M_SouthPointe_Serialization_MessagePack_IExtTypeHandler_TypeInfo,
            0);
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v19, *(_QWORD *)(v26 + 8));
  v28 = (unsigned int)v27;
  if ( v23 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_sbyte__object___set_Item)(
    v23,
    (unsigned int)v27,
    v19,
    M_Method_System_Collections_Generic_Dictionary_sbyte__IExtTypeHandler__set_Item__);
  a1 = 0;
  for ( i = (char *)&a13 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a1 == 0 )
      break;
LABEL_25:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_26:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_27:
    v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v27, v28);
    v31 = v30;
    if ( v32 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      SouthPointe_Serialization_MessagePack_DynamicEnumHandler___ctor(v34, v35, v36);
      return;
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a9 = a1;
    ((void (*)(void))__cxa_end_catch)();
  }
}


// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: private void AddIfNotExist(Type type, ITypeHandler handler)
// RVA 0x4E42F24-0x4E42FC8
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__AddIfNotExist_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (byte_6E38B37[1398] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__ContainsKey__);
    byte_6E38B37[1398] = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               v4,
               a2,
               M_Method_System_Collections_Generic_Dictionary_Type__ITypeHandler__ContainsKey__);
    if ( (result & 1) != 0 )
      return result;
    if ( *(_QWORD *)(a1 + 24) != 0 )
      JUMPOUT(0x48A925C);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_DynamicNullableHandler___ctor(v6, v7, v8);
}


// ===== SouthPointe.Serialization.MessagePack.TypeHandlers :: private Lazy<MapDefinition> GetLazyMapDefinition(Type type)
// RVA 0x4E431F4-0x4E4330C
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers__GetLazyMapDefinition(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  _QWORD *v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  if ( (byte_6E38B37[1399] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_MapDefinition__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0__GetLazyMapDefinition_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0_TypeInfo);
    byte_6E38B37[1399] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a1);
    *(_QWORD *)(v4 + 24) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, a2);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_MapDefinition__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v6,
      v4,
      M_Method_SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0__GetLazyMapDefinition_b__0__,
      0);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))SouthPointe_Serialization_MessagePack_Lazy_object____ctor)(
      v7,
      v6,
      M_Method_SouthPointe_Serialization_MessagePack_Lazy_MapDefinition___ctor__);
    return v7;
  }
  else
  {
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return SouthPointe_Serialization_MessagePack_DynamicMapHandler___ctor(v9, v10, v11);
  }
}


// ===== TypeHandlers.<> :: public void .ctor()
// RVA 0x4E433C4-0x4E433CC
void SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== TypeHandlers.<> :: internal MapDefinition <GetLazyMapDefinition>b__0()
// RVA 0x4E433CC-0x4E434D0
__int64 __fastcall SouthPointe_Serialization_MessagePack_TypeHandlers___c__DisplayClass11_0___GetLazyMapDefinition_b__0(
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
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x23
  __int64 v19; // x22
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x8
  __int64 v26; // x0
  unsigned __int8 v27; // w1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7

  if ( (byte_6E38B37[1400] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition__ContainsKey__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo);
    byte_6E38B37[1400] = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 40);
    if ( v14 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
              v14,
              *(_QWORD *)(a1 + 24),
              M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition__ContainsKey__)
          & 1) == 0 )
      {
        v15 = *(_QWORD *)(a1 + 16);
        if ( v15 == 0 )
          goto LABEL_11;
        v16 = *(_QWORD *)(v15 + 40);
        v17 = *(_QWORD *)(a1 + 24);
        v18 = *(_QWORD *)(v15 + 16);
        v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_SouthPointe_Serialization_MessagePack_MapDefinition_TypeInfo);
        SouthPointe_Serialization_MessagePack_MapDefinition___ctor(v19, v18, v17, v20, v21, v22, v23, v24);
        if ( v16 == 0 )
          goto LABEL_11;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
          v16,
          v17,
          v19,
          M_Method_System_Collections_Generic_Dictionary_Type__MapDefinition__set_Item__);
      }
      v25 = *(_QWORD *)(a1 + 16);
      if ( v25 != 0 && *(_QWORD *)(v25 + 40) != 0 )
        JUMPOUT(0x48A91DC);
    }
  }
LABEL_11:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return SouthPointe_Serialization_MessagePack_BoolHandler__Read(
           v26,
           v27,
           v28,
           v29,
           v30,
           v31,
           v32,
           v33,
           a9,
           a10,
           a11,
           a12);
}


