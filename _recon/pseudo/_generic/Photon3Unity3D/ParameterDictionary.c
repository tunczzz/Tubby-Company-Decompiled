// ===== ExitGames.Client.Photon.ParameterDictionary :: public T Get<T>(byte key)   [ParameterDictionary.Get<__Il2CppFullySharedGenericType>]
// RVA 0x3576BFC-0x3576D10
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Get___Il2CppFullySharedGenericType_(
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
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 Item; // x0
  __int64 *v17; // x1
  __int64 v18; // x8
  void (__fastcall *v19)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x9
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
    v13 = *(_QWORD *)(a4 + 56);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v13 = *(_QWORD *)(a4 + 56);
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Item = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item(
           v15,
           a2,
           M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__,
           a4,
           a5,
           a6,
           a7,
           a8);
  v17 = **(__int64 ***)(a4 + 56);
  v18 = *v17;
  v19 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v17[2];
  savedregs[3] = Item;
  savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  v19(v18, v17, 0, &savedregs[3], savedregs[4]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public bool TryGetValue<T>(byte key, out T value)   [ParameterDictionary.TryGetValue<int>]
// RVA 0x3576D10-0x3576EB8
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__TryGetValue_int_(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v14; // x0
  char Value; // w20
  _DWORD *v16; // x22
  __int64 v17; // x0
  __int64 v18; // x9
  __int64 *v19; // x22
  __int64 v20; // x10
  __int64 v21; // x1
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x0
  int v25; // w8
  __int64 v27; // x8
  __int64 *v28; // x21
  __int64 v29; // x1

  if ( *(_QWORD *)(a4 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_object__TypeInfo);
    if ( *(_QWORD *)(a4 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  }
  v14 = *(_QWORD *)(a1 + 16);
  a10 = nullptr;
  if ( v14 == 0 )
    goto LABEL_28;
  Value = ExitGames_Client_Photon_NonAllocDictionary_byte__object___TryGetValue(
            v14,
            a2,
            &a10,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TryGetValue__);
  if ( (Value & 1) == 0 )
  {
    *a3 = 0;
    return Value & 1;
  }
  v16 = a10;
  v17 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
    v17 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v16 != nullptr )
  {
    v18 = *(unsigned __int8 *)(v17 + 304);
    if ( *(unsigned __int8 *)(*(_QWORD *)v16 + 304LL) >= (unsigned int)v18
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 200LL) + 8 * v18 - 8) == v17 )
    {
      v25 = v16[11];
      goto LABEL_20;
    }
  }
  v19 = a10;
  if ( a10 == nullptr
    || (v20 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_object__TypeInfo + 304LL),
        *(unsigned __int8 *)(*a10 + 304LL) < (unsigned int)v20)
    || *(_QWORD *)(*(_QWORD *)(*a10 + 200LL) + 8 * v20 - 8) != M_ExitGames_Client_Photon_StructWrapping_StructWrapper_object__TypeInfo )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
      v21 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL));
    if ( v19 != nullptr )
    {
      v22 = *v19;
      v23 = *(_QWORD *)(v21 + 64);
      v24 = (__int64)v19;
      goto LABEL_18;
    }
LABEL_28:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_29;
  }
  v27 = *(_QWORD *)(a4 + 56);
  v28 = (__int64 *)a10[6];
  v29 = *(_QWORD *)(v27 + 8);
  if ( (*(_WORD *)(v29 + 309) & 1) == 0 )
    v29 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v29);
  if ( v28 == nullptr )
    goto LABEL_28;
  v22 = *v28;
  v23 = *(_QWORD *)(v29 + 64);
  v24 = (__int64)v28;
LABEL_18:
  if ( *(_QWORD *)(v22 + 64) != v23 )
  {
LABEL_29:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v24);
    JUMPOUT(0x3576EB8);
  }
  v25 = *(_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(v24);
LABEL_20:
  *a3 = v25;
  return Value & 1;
}


// ===== ExitGames.Client.Photon.ParameterDictionary :: public T Unwrap<T>(byte key)   [ParameterDictionary.Unwrap<__Il2CppFullySharedGenericType>]
// RVA 0x3577198-0x35772AC
// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_ParameterDictionary__Unwrap___Il2CppFullySharedGenericType_(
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
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 Item; // x0
  __int64 *v17; // x1
  __int64 v18; // x8
  void (__fastcall *v19)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD); // x9
  _QWORD savedregs[6]; // [xsp+40h] [xbp+20h] BYREF

  savedregs[5] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
    v13 = *(_QWORD *)(a4 + 56);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v13 = *(_QWORD *)(a4 + 56);
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 252LL);
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83BE0)();
  Item = ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item(
           v15,
           a2,
           M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__,
           a4,
           a5,
           a6,
           a7,
           a8);
  v17 = **(__int64 ***)(a4 + 56);
  v18 = *v17;
  v19 = (void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD *, _QWORD))v17[2];
  savedregs[3] = Item;
  savedregs[4] = (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL);
  v19(v18, v17, 0, &savedregs[3], savedregs[4]);
  return ((__int64 (__fastcall *)(__int64, char *, __int64))memcpy)(a3, (char *)&a9 - ((v14 + 15) & 0x1FFFFFFF0LL), v14);
}


