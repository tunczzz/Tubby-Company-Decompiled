// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static T DisconnectPooling<T>(T table)   [StructWrapperUtility.DisconnectPooling<__Il2CppFullySharedGenericType>]
// RVA 0x362EEA0-0x362F258
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__DisconnectPooling___Il2CppFullySharedGenericType_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 *v12; // x9
  __int64 v13; // x21
  int v14; // w8
  __int64 v15; // x0
  char *v16; // x23
  __int64 v17; // x8
  __int64 v18; // x0
  _QWORD *v19; // x3
  __int64 v20; // x0
  __int64 *v21; // x22
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x10
  __int64 **i; // x8
  __int64 *v34; // x23
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  _QWORD *v39; // x1
  __int64 v41; // x0
  __int64 v42; // x22
  int v43; // w1
  _QWORD savedregs[10]; // [xsp+30h] [xbp+0h] BYREF

  savedregs[9] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = *(__int64 **)(a3 + 56);
  savedregs[8] = a1;
  if ( v12 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    v12 = *(__int64 **)(a3 + 56);
    if ( v12 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v12 = *(__int64 **)(a3 + 56);
    }
  }
  v13 = *(unsigned int *)(*v12 + 252);
  v14 = *(_DWORD *)(*v12 + 252);
  if ( (*(_WORD *)(*v12 + 309) & 1) == 0 )
  {
    v15 = ((__int64 (*)(void))unk_2DBCA18)();
    v12 = *(__int64 **)(a3 + 56);
    v14 = *(_DWORD *)(v15 + 252);
  }
  v16 = (char *)&a9 - (((unsigned int)(v14 + 16) + 15LL) & 0x1FFFFFFF0LL);
  savedregs[7] = 0;
  v17 = *v12;
  if ( (*(_WORD *)(*v12 + 309) & 1) != 0 )
  {
    v18 = *v12;
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(*v12);
    v12 = *(__int64 **)(a3 + 56);
    v17 = *v12;
  }
  if ( *(int *)(v17 + 40) >= 0 )
    v19 = &savedregs[8];
  else
    v19 = a1;
  v20 = ((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD *, _QWORD, _QWORD *))unk_2D845B4)(
          v18,
          v12[1],
          v16,
          v19,
          0,
          &savedregs[5]);
  v21 = (__int64 *)savedregs[5];
  savedregs[5] = 0;
  savedregs[6] = &savedregs[7];
  savedregs[7] = v21;
  if ( v21 != nullptr )
  {
    while ( 1 )
    {
      v22 = *v21;
      v23 = *(unsigned __int16 *)(*v21 + 302);
      if ( *(_WORD *)(*v21 + 302) != 0 )
      {
        v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v23;
          v24 += 4;
          if ( v23 == 0 )
            goto LABEL_17;
        }
        v25 = v22 + 16LL * *v24 + 312;
      }
      else
      {
LABEL_17:
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v21,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8)) & 1) == 0 )
        break;
      v26 = savedregs[7];
      if ( savedregs[7] == 0 )
      {
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_48;
      }
      v27 = *(_QWORD *)savedregs[7];
      v28 = *(unsigned __int16 *)(*(_QWORD *)savedregs[7] + 302LL);
      if ( *(_WORD *)(*(_QWORD *)savedregs[7] + 302LL) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_System_Collections_Generic_IEnumerator_object__TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_25;
        }
        v30 = v27 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_25:
        v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                savedregs[7],
                M_System_Collections_Generic_IEnumerator_object__TypeInfo,
                0);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
      if ( v20 != 0 )
      {
        v31 = *(_QWORD *)v20;
        v32 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v20 + 304LL) >= (unsigned int)v32
          && *(_QWORD *)(*(_QWORD *)(v31 + 200) + 8 * v32 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
        {
          v20 = (*(__int64 (**)(void))(v31 + 408))();
        }
      }
      v21 = (__int64 *)savedregs[7];
      if ( savedregs[7] == 0 )
        goto LABEL_32;
    }
  }
  else
  {
LABEL_32:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
  }
  v26 = 0;
  for ( i = (__int64 **)&savedregs[7]; ; i = (__int64 **)savedregs[6] )
  {
    v34 = *i;
    if ( *i != nullptr )
    {
      v35 = *v34;
      v36 = *(unsigned __int16 *)(*v34 + 302);
      if ( *(_WORD *)(*v34 + 302) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_39;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_39:
        v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v34, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
    }
    if ( v26 == 0 )
      break;
LABEL_48:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
    v42 = v41;
    if ( v43 != 1 )
    {
      ((void (__fastcall *)(_QWORD *))unk_296A10C)(&savedregs[5]);
      ((void (__fastcall *)(__int64))unk_2E7282C)(v42);
    }
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
    savedregs[5] = v26;
    ((void (*)(void))__cxa_end_catch)();
  }
  if ( *(int *)(**(_QWORD **)(a3 + 56) + 40LL) >= 0 )
    v39 = &savedregs[8];
  else
    v39 = (_QWORD *)savedregs[8];
  return ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))memmove)(a2, v39, v13);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static T Get<T>(object obj)   [StructWrapperUtility.Get<bool>]
// RVA 0x362F258-0x362F31C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get_bool_(
        unsigned __int8 *a1,
        __int64 a2)
{
  __int64 *v2; // x8
  __int64 v5; // x0
  __int64 v6; // x9
  __int64 v7; // x1
  __int64 v8; // x0
  unsigned __int8 *v9; // x0

  v2 = *(__int64 **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
    v2 = *(__int64 **)(a2 + 56);
  }
  v5 = *v2;
  if ( (*(_WORD *)(*v2 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( a1 != nullptr )
  {
    v6 = *(unsigned __int8 *)(v5 + 304);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v6
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v6 - 8) == v5 )
    {
      v9 = a1 + 44;
      return *v9;
    }
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL));
  if ( a1 == nullptr )
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_16;
  }
  v8 = (__int64)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) != *(_QWORD *)(v7 + 64) )
  {
LABEL_16:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v8);
    JUMPOUT(0x362F31C);
  }
  v9 = (unsigned __int8 *)((__int64 (__fastcall *)(unsigned __int8 *))unk_2D83AC0)(a1);
  return *v9;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static T Get<T>(Hashtable table, byte key)   [StructWrapperUtility.Get<__Il2CppFullySharedGenericType>]
// RVA 0x362F934-0x362FA2C
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Get___Il2CppFullySharedGenericType__0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 Item_0; // x0
  __int64 *v16; // x1
  __int64 v17; // x8
  void (__fastcall *v18)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x9
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v13 = *(_QWORD *)(a4 + 56);
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  if ( a1 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a1, a2, 0, a4, a5, a6, a7, a8);
  v16 = **(__int64 ***)(a4 + 56);
  v17 = *v16;
  v18 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v16[2];
  savedregs[3] = Item_0;
  savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  v18(v17, v16, 0, &savedregs[3], savedregs[4]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static bool IsType<T>(object obj)   [StructWrapperUtility.IsType<__Il2CppFullySharedGenericType>]
// RVA 0x362FA2C-0x362FAD8
bool __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__IsType___Il2CppFullySharedGenericType_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // x8
  __int64 v6; // x0
  __int64 v7; // x9

  v2 = *(_QWORD **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
    v2 = *(_QWORD **)(a2 + 56);
  }
  if ( (*(_WORD *)(*v2 + 309LL) & 1) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2DBCA18)(*v2);
  if ( ((__int64 (__fastcall *)(__int64))unk_2D83AB8)(a1) != 0 )
    return true;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( a1 != 0 && (v7 = *(unsigned __int8 *)(v6 + 304), *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v7) )
    return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v7 - 8) == v6;
  else
    return false;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static bool TryGetValue<T>(Hashtable table, byte key, out T value)   [StructWrapperUtility.TryGetValue<__Il2CppFullySharedGenericType>]
// RVA 0x362FAD8-0x362FC50
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryGetValue___Il2CppFullySharedGenericType_(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x0
  char Value; // w23
  __int64 *v17; // x1
  __int64 v18; // x0
  void (__fastcall *v19)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x8
  __int64 v20; // x0
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    v13 = *(_QWORD *)(a4 + 56);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v13 = *(_QWORD *)(a4 + 56);
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  savedregs[2] = 0;
  LOBYTE(savedregs[3]) = a2;
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD *))unk_2D83ABC)(unk_6E4F620, &savedregs[3]);
  if ( a1 == 0 )
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
  Value = System_Collections_Generic_Dictionary_object__object___TryGetValue(
            a1,
            v15,
            &savedregs[2],
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (Value & 1) != 0 )
  {
    v17 = *(__int64 **)(*(_QWORD *)(a4 + 56) + 16LL);
    v18 = *v17;
    v19 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v17[2];
    savedregs[3] = savedregs[2];
    savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
    v19(v18, v17, 0, &savedregs[3], savedregs[4]);
    ((void (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
    v20 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
      v20 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, __int64, char *))unk_2D838E8)(v20, a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
  }
  else
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64))memset)(a3, 0, v14);
  }
  return Value & 1;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static bool TryGetValue<T>(Hashtable table, object key, out T value)   [StructWrapperUtility.TryGetValue<__Il2CppFullySharedGenericType>]
// RVA 0x362FC50-0x362FDB0
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryGetValue___Il2CppFullySharedGenericType__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x23
  char Value; // w22
  __int64 *v16; // x1
  __int64 v17; // x0
  void (__fastcall *v18)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x8
  __int64 v19; // x0
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    v13 = *(_QWORD *)(a4 + 56);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v13 = *(_QWORD *)(a4 + 56);
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  savedregs[2] = 0;
  if ( a1 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Value = System_Collections_Generic_Dictionary_object__object___TryGetValue(
            a1,
            a2,
            &savedregs[2],
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (Value & 1) != 0 )
  {
    v16 = *(__int64 **)(*(_QWORD *)(a4 + 56) + 16LL);
    v17 = *v16;
    v18 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v16[2];
    savedregs[3] = savedregs[2];
    savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
    v18(v17, v16, 0, &savedregs[3], savedregs[4]);
    ((void (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
    v19 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
      v19 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, __int64, char *))unk_2D838E8)(v19, a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
  }
  else
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64))memset)(a3, 0, v14);
  }
  return Value & 1;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static bool TryUnwrapValue<T>(Hashtable table, byte key, out T value)   [StructWrapperUtility.TryUnwrapValue<__Il2CppFullySharedGenericType>]
// RVA 0x362FDB0-0x362FF28
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryUnwrapValue___Il2CppFullySharedGenericType_(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x0
  char Value; // w23
  __int64 *v17; // x1
  __int64 v18; // x0
  void (__fastcall *v19)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x8
  __int64 v20; // x0
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    v13 = *(_QWORD *)(a4 + 56);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v13 = *(_QWORD *)(a4 + 56);
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  savedregs[2] = 0;
  LOBYTE(savedregs[3]) = a2;
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD *))unk_2D83ABC)(unk_6E4F620, &savedregs[3]);
  if ( a1 == 0 )
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
  Value = System_Collections_Generic_Dictionary_object__object___TryGetValue(
            a1,
            v15,
            &savedregs[2],
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (Value & 1) != 0 )
  {
    v17 = *(__int64 **)(*(_QWORD *)(a4 + 56) + 16LL);
    v18 = *v17;
    v19 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v17[2];
    savedregs[3] = savedregs[2];
    savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
    v19(v18, v17, 0, &savedregs[3], savedregs[4]);
    ((void (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
    v20 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
      v20 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, __int64, char *))unk_2D838E8)(v20, a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
  }
  else
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64))memset)(a3, 0, v14);
  }
  return Value & 1;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static bool TryUnwrapValue<T>(Hashtable table, object key, out T value)   [StructWrapperUtility.TryUnwrapValue<__Il2CppFullySharedGenericType>]
// RVA 0x362FF28-0x3630088
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__TryUnwrapValue___Il2CppFullySharedGenericType__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x23
  char Value; // w22
  __int64 *v16; // x1
  __int64 v17; // x0
  void (__fastcall *v18)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x8
  __int64 v19; // x0
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    v13 = *(_QWORD *)(a4 + 56);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v13 = *(_QWORD *)(a4 + 56);
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  savedregs[2] = 0;
  if ( a1 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Value = System_Collections_Generic_Dictionary_object__object___TryGetValue(
            a1,
            a2,
            &savedregs[2],
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (Value & 1) != 0 )
  {
    v16 = *(__int64 **)(*(_QWORD *)(a4 + 56) + 16LL);
    v17 = *v16;
    v18 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v16[2];
    savedregs[3] = savedregs[2];
    savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
    v18(v17, v16, 0, &savedregs[3], savedregs[4]);
    ((void (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
    v19 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
      v19 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, __int64, char *))unk_2D838E8)(v19, a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
  }
  else
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64))memset)(a3, 0, v14);
  }
  return Value & 1;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static T Unwrap<T>(object obj)   [StructWrapperUtility.Unwrap<byte>]
// RVA 0x3630088-0x3630164
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap_byte_(
        unsigned __int8 *a1,
        __int64 a2)
{
  __int64 *v2; // x8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x1
  __int64 v9; // x0
  unsigned __int8 *v10; // x20

  v2 = *(__int64 **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
    v2 = *(__int64 **)(a2 + 56);
  }
  v5 = *v2;
  if ( (*(_WORD *)(*v2 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( a1 == nullptr
    || (v6 = *(_QWORD *)a1,
        v7 = *(unsigned __int8 *)(v5 + 304),
        *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) < (unsigned int)v7)
    || *(_QWORD *)(*(_QWORD *)(v6 + 200) + 8 * v7 - 8) != v5 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL));
    if ( a1 != nullptr )
    {
      v9 = (__int64)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) == *(_QWORD *)(v8 + 64) )
      {
        v10 = (unsigned __int8 *)((__int64 (__fastcall *)(unsigned __int8 *))unk_2D83AC0)(a1);
        return *v10;
      }
    }
    else
    {
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    ((void (__fastcall *)(__int64))unk_2D83F60)(v9);
    JUMPOUT(0x3630164);
  }
  v10 = a1 + 44;
  if ( (a1[40] & 2) != 0 )
    (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(v6 + 424))(a1, *(_QWORD *)(v6 + 432));
  return *v10;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static T Unwrap<T>(Hashtable table, byte key)   [StructWrapperUtility.Unwrap<__Il2CppFullySharedGenericType>]
// RVA 0x363033C-0x3630434
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType__1(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 Item_0; // x0
  __int64 *v16; // x1
  __int64 v17; // x8
  void (__fastcall *v18)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x9
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v13 = *(_QWORD *)(a4 + 56);
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  if ( a1 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Item_0 = ExitGames_Client_Photon_Hashtable__get_Item_0(a1, a2, 0, a4, a5, a6, a7, a8);
  v16 = **(__int64 ***)(a4 + 56);
  v17 = *v16;
  v18 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v16[2];
  savedregs[3] = Item_0;
  savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  v18(v17, v16, 0, &savedregs[3], savedregs[4]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static T Unwrap<T>(Hashtable table, object key)   [StructWrapperUtility.Unwrap<__Il2CppFullySharedGenericType>]
// RVA 0x3630434-0x363052C
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Unwrap___Il2CppFullySharedGenericType__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 Item; // x0
  __int64 *v16; // x1
  __int64 v17; // x8
  void (__fastcall *v18)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x9
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
    v13 = *(_QWORD *)(a4 + 56);
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  if ( a1 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Item = ExitGames_Client_Photon_Hashtable__get_Item(a1, a2, 0, a4, a5, a6, a7, a8);
  v16 = **(__int64 ***)(a4 + 56);
  v17 = *v16;
  v18 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v16[2];
  savedregs[3] = Item;
  savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  v18(v17, v16, 0, &savedregs[3], savedregs[4]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static StructWrapper<T> Wrap<T>(T value)   [StructWrapperUtility.Wrap<double>]
// RVA 0x363052C-0x36305B0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_double_(__int64 a1, double a2)
{
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
    v3 = *(_QWORD *)(a1 + 56);
  }
  v5 = *(_QWORD *)(v3 + 16);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  v7 = **(_QWORD **)(v6 + 184);
  if ( v7 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x36305B0);
  }
  return ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire_0(
           v7,
           *(_QWORD *)(*(_QWORD *)(a1 + 56) + 32LL),
           a2);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperUtility :: public static StructWrapper<T> Wrap<T>(T value, bool persistant)   [StructWrapperUtility.Wrap<__Il2CppFullySharedGenericType>]
// RVA 0x3630AC4-0x3630C1C
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap___Il2CppFullySharedGenericType_(
        _QWORD *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x23
  _QWORD *v15; // x20
  _QWORD *v16; // x25
  __int64 v17; // x0
  int v18; // w26
  __int64 v19; // x22
  _QWORD *v20; // x1
  __int64 v21; // x0
  __int64 *v22; // x1
  __int64 v23; // x0
  __int64 (__fastcall *v24)(__int64, __int64 *, __int64, _QWORD *, _QWORD *); // x8
  __int64 v25; // x20
  _QWORD savedregs[10]; // [xsp+20h] [xbp+0h] BYREF

  savedregs[9] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = *(_QWORD *)(a3 + 56);
  savedregs[6] = a1;
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
    v12 = *(_QWORD *)(a3 + 56);
  }
  v13 = *(_QWORD *)(v12 + 16);
  v14 = *(unsigned int *)(*(_QWORD *)(v12 + 24) + 252LL);
  v15 = (__int64 *)((char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL));
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v13 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = *(_QWORD **)(a3 + 56);
  v17 = v16[2];
  if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2DBCA18)();
    v16 = *(_QWORD **)(a3 + 56);
  }
  v18 = *(_DWORD *)(v16[3] + 40LL);
  v19 = **(_QWORD **)(v17 + 184);
  if ( v18 >= 0 )
    v20 = &savedregs[6];
  else
    v20 = a1;
  v21 = ((__int64 (__fastcall *)(char *, _QWORD *, __int64))memcpy)(
          (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL),
          v20,
          v14);
  if ( v19 == 0 )
    goto LABEL_19;
  v22 = (__int64 *)v16[4];
  v23 = *v22;
  if ( (v18 & 0x80000000) == 0 )
    v15 = (_QWORD *)*v15;
  v24 = (__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD *, _QWORD *))v22[2];
  savedregs[7] = v15;
  v21 = v24(v23, v22, v19, &savedregs[7], &savedregs[8]);
  v25 = savedregs[8];
  if ( (a2 & 1) != 0 )
  {
    if ( savedregs[8] != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)savedregs[8] + 408LL))(
        savedregs[8],
        *(_QWORD *)(*(_QWORD *)savedregs[8] + 416LL));
      return v25;
    }
LABEL_19:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
  }
  return v25;
}


