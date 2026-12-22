// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool<T> :: public void .ctor(bool isStaticPool)   [StructWrapperPool<object>..ctor]
// RVA 0x41DC6CC-0x41DC7B0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object____ctor(
        __int64 a1,
        char a2,
        __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x19
  __int64 result; // x0

  v6 = **(_QWORD **)(*(_QWORD *)(a3 + 32) + 192LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
         **(_QWORD **)(*(_QWORD *)(a3 + 32) + 192LL),
         0);
  *(_DWORD *)(a1 + 24) = ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(v7);
  ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor();
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  v10 = *(_QWORD *)(a3 + 32);
  v11 = v9;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
    v9,
    *(_QWORD *)(*(_QWORD *)(v10 + 192) + 24LL));
  *(_QWORD *)(a1 + 32) = v11;
  v12 = a1 + 32;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12, v11);
  *(_BYTE *)(v12 + 8) = a2 & 1;
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool<T> :: public StructWrapper<T> Acquire()   [StructWrapperPool<object>.Acquire]
// RVA 0x41DC7B0-0x41DC8AC
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x21
  int i; // w25
  __int64 v8; // x22
  int v9; // w23
  __int64 v10; // x0
  int v11; // w26
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(v3 + 24) == 0 )
    {
      for ( i = 3; ; --i )
      {
        v8 = *(_QWORD *)(a1 + 16);
        v9 = *(_DWORD *)(a1 + 24);
        v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL);
        v11 = *(_BYTE *)(a1 + 40) != 0 ? 3 : 1;
        if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
          v10 = ((__int64 (*)(void))unk_2DBCA18)();
        v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
        ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(v5, v8, v9);
        *(_DWORD *)(v5 + 40) = v11;
        *(_QWORD *)(v5 + 32) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, a1);
        if ( i == 0 )
          break;
        v12 = *(_QWORD *)(a1 + 32);
        if ( v12 == 0 )
          goto LABEL_14;
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Stack_object___Push)(
          v12,
          v5,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 64LL));
      }
      goto LABEL_4;
    }
    v5 = System_Collections_Generic_Stack_object___Pop();
    if ( v5 != 0 )
    {
LABEL_4:
      *(_DWORD *)(v5 + 40) |= 8u;
      return v5;
    }
  }
LABEL_14:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire_0(v13, v14, v15);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool<T> :: public StructWrapper<T> Acquire(T value)   [StructWrapperPool<object>.Acquire]
// RVA 0x41DC8AC-0x41DC8F0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire_0(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v7; // x0

  v4 = ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Acquire(
         a1,
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 80LL));
  if ( v4 != 0 )
  {
    v5 = v4;
    *(_QWORD *)(v4 + 48) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, a2);
    return v5;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___get_Count(v7);
  }
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool<T> :: public int get_Count()   [StructWrapperPool<object>.get_Count]
// RVA 0x41DC8F0-0x41DC908
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___get_Count(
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
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 24);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release(v12, v13, v14);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool<T> :: internal void Release(StructWrapper<T> obj)   [StructWrapperPool<object>.Release]
// RVA 0x41DC908-0x41DC93C
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPool_object___Release(__int64 a1, __int64 a2)
{
  __int64 v2; // x0

  if ( a2 == 0 || (v2 = *(_QWORD *)(a1 + 32), *(_DWORD *)(a2 + 40) &= ~8u, v2 == 0) )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x41DC93C);
  }
  return System_Collections_Generic_Stack_object___Push();
}


