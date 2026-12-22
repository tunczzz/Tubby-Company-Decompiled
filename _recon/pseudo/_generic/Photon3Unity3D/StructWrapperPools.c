// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: public StructWrapper<T> Acquire<T>(T value)   [StructWrapperPools.Acquire<double>]
// RVA 0x362DF64-0x362E04C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_double_(
        __int64 a1,
        __int64 a2,
        double a3)
{
  _QWORD *v4; // x8
  __int64 PoolForType_double; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x11
  __int64 v13; // x19
  __int64 v14; // x0

  v4 = *(_QWORD **)(a2 + 56);
  if ( v4 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__Add__);
    v4 = *(_QWORD **)(a2 + 56);
    if ( v4 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v4 = *(_QWORD **)(a2 + 56);
    }
  }
  PoolForType_double = ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_double_(a1, *v4);
  if ( PoolForType_double == 0
    || (v8 = ((__int64 (__fastcall *)(__int64, _QWORD, double))ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double___Acquire_0)(
               PoolForType_double,
               *(_QWORD *)(*(_QWORD *)(a2 + 56) + 24LL),
               a3),
        (v9 = *(_QWORD *)(a1 + 24)) == 0)
    || (v10 = *(_QWORD *)(v9 + 16),
        v11 = M_Method_System_Collections_Generic_List_IDisposable__Add__,
        ++*(_DWORD *)(v9 + 28),
        v10 == 0) )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x362E04C);
  }
  v12 = *(int *)(v9 + 24);
  v13 = v8;
  if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
      v9,
      v8,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
  }
  else
  {
    v14 = v10 + 8 * v12;
    *(_DWORD *)(v9 + 24) = v12 + 1;
    *(_QWORD *)(v14 + 32) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v13);
  }
  return v13;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: private StructWrapperPool<T> GetPoolForType<T>()   [StructWrapperPools.GetPoolForType<double>]
// RVA 0x362E56C-0x362E6F4
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPools__GetPoolForType_double_(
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
  __int64 *v10; // x8
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x9
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x19
  __int64 v24; // x20

  v10 = *(__int64 **)(a2 + 56);
  if ( v10 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__StructWrapperPool__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__StructWrapperPool__TryGetValue__);
    v10 = *(__int64 **)(a2 + 56);
    if ( v10 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v10 = *(__int64 **)(a2 + 56);
    }
  }
  a10 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *v10;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14, 0);
  if ( v13 == 0 )
    goto LABEL_23;
  if ( (System_Collections_Generic_Dictionary_object__object___TryGetValue(
          v13,
          v15,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_Type__StructWrapperPool__TryGetValue__)
      & 1) == 0 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
    if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
      v21 = ((__int64 (*)(void))unk_2DBCA18)();
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapperPool_double____ctor)(
      v20,
      0,
      *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL));
    v22 = *(__int64 **)(a2 + 56);
    v23 = *(_QWORD *)(a1 + 16);
    v24 = *v22;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v24, 0);
    if ( v23 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v23,
        v15,
        v20,
        M_Method_System_Collections_Generic_Dictionary_Type__StructWrapperPool__Add__);
      return v20;
    }
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
    JUMPOUT(0x362E6F4);
  }
  v16 = *(_QWORD *)(a2 + 56);
  v17 = a10;
  v18 = *(_QWORD *)(v16 + 8);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v17 == 0 )
    return 0;
  v19 = *(unsigned __int8 *)(v18 + 304);
  if ( *(unsigned __int8 *)(*(_QWORD *)v17 + 304LL) < (unsigned int)v19 )
    return 0;
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v17 + 200LL) + 8 * v19 - 8) == v18 )
    return v17;
  return 0;
}


