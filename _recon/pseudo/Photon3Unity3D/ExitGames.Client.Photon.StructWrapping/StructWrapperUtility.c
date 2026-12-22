// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static Type GetWrappedType(object obj)
// RVA 0x563F9F0-0x563FA7C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__GetWrappedType(_QWORD *a1)
{
  __int64 v2; // x10
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E3F6A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    unk_6E3F6A1 = 1;
  }
  if ( a1 != nullptr )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*a1 + 304LL) < (unsigned int)v2
      || *(_QWORD *)(*(_QWORD *)(*a1 + 200LL) + 8 * v2 - 8) != M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
    {
      JUMPOUT(0x52390EC);
    }
    return a1[3];
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap(v4, v5);
  }
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static StructWrapper<byte> Wrap(byte value)
// RVA 0x563FA7C-0x563FAF8
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap(unsigned __int8 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (unk_6E3F6A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    unk_6E3F6A2 = 1;
  }
  v2 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(v3 + 24) > (unsigned int)a1 )
      return *(_QWORD *)(v3 + 8LL * a1 + 32);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_0(v5, v6);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static StructWrapper<bool> Wrap(bool value)
// RVA 0x563FAF8-0x563FB7C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_0(char a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (unk_6E3F6A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    unk_6E3F6A3 = 1;
  }
  v2 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 )
  {
    if ( (a1 & 1u) < *(_DWORD *)(v3 + 24) )
      return *(_QWORD *)(v3 + 8LL * (a1 & 1) + 32);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers(v5);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static List<object> ReleaseAllWrappers(List<object> collection)
// RVA 0x563FB7C-0x563FCF0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers(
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
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v14; // x21
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v19; // x0
  __int64 v20; // x20
  int v21; // w1
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3F6A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    unk_6E3F6A4 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_object__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_object__MoveNext__)
           & 1) != 0 )
    {
      if ( a14 != nullptr )
      {
        v16 = *a14;
        v17 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*a14 + 304) >= (unsigned int)v17
          && *(_QWORD *)(*(_QWORD *)(v16 + 200) + 8 * v17 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
        {
          (*(void (**)(void))(v16 + 424))();
        }
      }
    }
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_object__Dispose__);
    return a1;
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  v20 = v19;
  if ( v21 == 1 )
  {
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v22 == 0 )
      return a1;
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF1BF8)(&a10);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
  v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers_0(v24);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static object[] ReleaseAllWrappers(object[] collection)
// RVA 0x563FCF0-0x563FDB4
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers_0(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x20
  __int64 *v4; // x0
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v8; // x0

  if ( (unk_6E3F6A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    unk_6E3F6A5 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( (int)v2 < 1 )
      return a1;
    v3 = 0;
    while ( v3 < (unsigned int)v2 )
    {
      v4 = *(__int64 **)(a1 + 32 + 8 * v3);
      if ( v4 != nullptr )
      {
        v5 = *v4;
        v6 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*v4 + 304) >= (unsigned int)v6
          && *(_QWORD *)(*(_QWORD *)(v5 + 200) + 8 * v6 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
        {
          (*(void (**)(void))(v5 + 424))();
        }
      }
      LODWORD(v2) = *(_DWORD *)(a1 + 24);
      if ( (__int64)++v3 >= (int)v2 )
        return a1;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers_1(v8);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static Hashtable ReleaseAllWrappers(Hashtable table)
// RVA 0x563FDB4-0x563FF48
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__ReleaseAllWrappers_1(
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
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v14; // x21
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x10
  __int64 v20; // x0
  __int64 v21; // x20
  int v22; // w1
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3F6A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_object__object__GetEnumerator__);
    unk_6E3F6A6 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( a1 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
            a1,
            M_Method_System_Collections_Generic_Dictionary_object__object__get_Values__);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
        &a12,
        v16,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_object__object__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                 &a12,
                 M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__MoveNext__)
             & 1) != 0 )
      {
        if ( a14 != nullptr )
        {
          v17 = *a14;
          v18 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*a14 + 304) >= (unsigned int)v18
            && *(_QWORD *)(*(_QWORD *)(v17 + 200) + 8 * v18 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
          {
            (*(void (**)(void))(v17 + 424))();
          }
        }
      }
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
        &a12,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__Dispose__);
      return a1;
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  v21 = v20;
  if ( v22 == 1 )
  {
    v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a10 = v23;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
      a11,
      *v14);
    if ( v23 == 0 )
      return a1;
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF1C28)(&a10);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
  v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__BoxAll(v25);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static void BoxAll(Hashtable table, bool recursive = False)
// RVA 0x563FF48-0x5640144
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__BoxAll(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  __int64 v16; // x0
  __int64 *v17; // x20
  __int64 v18; // x10
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 result; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0

  if ( (unk_6E3F6A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_object__object__GetEnumerator__);
    unk_6E3F6A7 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( a1 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
            a1,
            M_Method_System_Collections_Generic_Dictionary_object__object__get_Values__);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
        &a12,
        v16,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_object__object__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
                     &a12,
                     M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object__Dispose__);
          v17 = a14;
          if ( (a2 & 1) != 0 )
            break;
          if ( a14 != nullptr )
            goto LABEL_13;
        }
        if ( a14 != nullptr )
        {
          v18 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*a14 + 304) >= (unsigned int)v18
            && *(_QWORD *)(*(_QWORD *)(*a14 + 200) + 8 * v18 - 8) == M_ExitGames_Client_Photon_Hashtable_TypeInfo )
          {
            ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__BoxAll(a14);
          }
LABEL_13:
          v19 = *v17;
          v20 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*v17 + 304) >= (unsigned int)v20
            && *(_QWORD *)(*(_QWORD *)(v19 + 200) + 8 * v20 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
          {
            (*(void (__fastcall **)(__int64 *, _QWORD))(v19 + 392))(v17, *(_QWORD *)(v19 + 400));
          }
        }
      }
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  v23 = v22;
  if ( v24 != 1 )
  {
LABEL_21:
    ((void (__fastcall *)(__int64 *))unk_2CF1C28)(&a10);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
    ((void (__fastcall *)(__int64))unk_296A100)(v26);
    return ExitGames_Client_Photon_Encryption_EncryptorNet__Init();
  }
  v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
  a10 = v25;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
             a11,
             unk_6E3F000);
  if ( v25 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
    goto LABEL_21;
  }
  return result;
}


