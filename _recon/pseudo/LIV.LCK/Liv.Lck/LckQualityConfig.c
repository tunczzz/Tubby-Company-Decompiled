// ===== Liv.Lck.LckQualityConfig :: public List<QualityOption> GetQualityOptionsForSystem()
// RVA 0x4E2D070-0x4E2D2D8
__int64 __fastcall Liv_Lck_LckQualityConfig__GetQualityOptionsForSystem(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12)
{
  int v13; // w8
  int v14; // w0
  __int64 v15; // x0
  unsigned __int64 v16; // x20
  __int64 v17; // x0
  unsigned __int64 v18; // x20
  __int64 v19; // x19
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  int v30; // w1
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (byte_6E38B37[954] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOptionOverride__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_DeviceModel__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_DeviceModel__get_HasValue__);
    byte_6E38B37[954] = 1;
  }
  v13 = *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL);
  a11 = 0u;
  a12 = 0u;
  if ( v13 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( v14 <= 7 )
  {
    if ( (unsigned int)v14 >= 3 && v14 != 7 )
      goto LABEL_21;
    return a1[5];
  }
  if ( v14 == 16 || v14 == 13 )
    return a1[5];
  if ( v14 != 11 )
  {
LABEL_21:
    v21 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(__int64))unk_2969EB0)(v21);
    LODWORD(a9) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
    v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    v23 = ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v22, &a9);
    v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_does_not_support__0__platform);
    a1 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v24, v23, 0);
    v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v25);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_NotImplementedException___ctor_0)(v26, a1, 0);
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckQualityConfig_GetQualityOptionsForSystem__);
    v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v26, v27);
    goto LABEL_22;
  }
  v15 = ((__int64 (*)(void))Liv_Lck_LckQualityConfig__GetCurrentDeviceModel)();
  if ( (_BYTE)v15 == 0 )
    return a1[3];
  v16 = v15;
  v17 = a1[4];
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_QualityOptionOverride___GetEnumerator)(
      &a11,
      v17,
      M_Method_System_Collections_Generic_List_QualityOptionOverride__GetEnumerator__);
    v18 = HIDWORD(v16);
    a9 = 0;
    a10 = &a11;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_QualityOptionOverride___MoveNext)(
               &a11,
               M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__MoveNext__)
           & 1) != 0 )
    {
      if ( (_DWORD)v18 == (_DWORD)a12 )
      {
        v19 = *((_QWORD *)&a12 + 1);
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_QualityOptionOverride___Dispose)(
          &a11,
          M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__Dispose__);
        return v19;
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_QualityOptionOverride___Dispose)(
      &a11,
      M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__Dispose__);
    return a1[3];
  }
LABEL_22:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v29 = v28;
  if ( v30 == 1 )
  {
    v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a9 = v31;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_QualityOptionOverride___Dispose)(
      a10,
      M_Method_System_Collections_Generic_List_Enumerator_QualityOptionOverride__Dispose__);
    if ( v31 != 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
      goto LABEL_25;
    }
    return a1[3];
  }
LABEL_25:
  ((void (__fastcall *)(__int64 *))unk_2CB1D78)(&a9);
  v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
  return Liv_Lck_LckQualityConfig__GetCurrentDeviceModel(v33);
}


// ===== Liv.Lck.LckQualityConfig :: private Nullable<DeviceModel> GetCurrentDeviceModel()
// RVA 0x4E2D2D8-0x4E2D444
__int64 __fastcall Liv_Lck_LckQualityConfig__GetCurrentDeviceModel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x1
  char v14; // w0
  __int64 v16; // x0

  if ( (byte_6E38B37[955] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_DeviceModel___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_panther);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DEVICE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_os_Build);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hollywood);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_eureka);
    byte_6E38B37[955] = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
          v10,
          StringLiteral_android_os_Build,
          0);
  if ( v10 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
            v10,
            StringLiteral_DEVICE,
            M_Method_UnityEngine_AndroidJavaObject_GetStatic_string___);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v12, StringLiteral_panther, 0)
        & 1) != 0 )
    {
      a10 = 0;
      v13 = 3;
    }
    else if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 v12,
                 StringLiteral_eureka,
                 0)
             & 1) != 0 )
    {
      v13 = 1;
      a10 = 0;
    }
    else
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
              v12,
              StringLiteral_hollywood,
              0);
      a10 = 0;
      if ( (v14 & 1) == 0 )
        return a10;
      v13 = 0;
    }
    ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_Int32Enum____ctor)(
      &a10,
      v13,
      M_Method_System_Nullable_DeviceModel___ctor__);
    return a10;
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Liv_Lck_LckQualityConfig___ctor(v16);
}


// ===== Liv.Lck.LckQualityConfig :: public void .ctor()
// RVA 0x4E2D444-0x4E2D544
void __fastcall Liv_Lck_LckQualityConfig___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (byte_6E38B37[956] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOptionOverride___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_QualityOptionOverride__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_QualityOption__TypeInfo);
    byte_6E38B37[956] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_QualityOption__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_QualityOption____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_QualityOption___ctor__);
  a1[3] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_QualityOptionOverride__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_QualityOptionOverride____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_QualityOptionOverride___ctor__);
  a1[4] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_QualityOption__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_QualityOption____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_QualityOption___ctor__);
  a1[5] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v4);
  JUMPOUT(0x62F4A60);
}


