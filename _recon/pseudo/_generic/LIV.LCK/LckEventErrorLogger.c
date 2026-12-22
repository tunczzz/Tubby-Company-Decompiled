// ===== Liv.Lck.LckEventErrorLogger :: public void Monitor<TEvent, TResult>()   [LckEventErrorLogger.Monitor<LckEvents.LowStorageSpaceDetectedEvent, object>]
// RVA 0x35364B8-0x35365E0
void __fastcall Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_LowStorageSpaceDetectedEvent__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x11

  v2 = *(_QWORD *)(a2 + 56);
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__Add__);
    v2 = *(_QWORD *)(a2 + 56);
    if ( v2 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v2 = *(_QWORD *)(a2 + 56);
    }
  }
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(_QWORD *)(a1 + 16);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_LowStorageSpaceDetectedEvent____ctor)(
    v7,
    a1,
    **(_QWORD **)(a2 + 56),
    *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL));
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 24LL);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  v10 = *(_QWORD *)(a2 + 56);
  v11 = v9;
  v12 = Liv_Lck_LckEventErrorLogger_EventSubscription_LckEvents_LowStorageSpaceDetectedEvent____ctor(
          v9,
          v6,
          v7,
          *(_QWORD *)(v10 + 32));
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 16);
    ++*(_DWORD *)(v13 + 28);
    if ( v14 != 0 )
    {
      v15 = *(int *)(v13 + 24);
      if ( (unsigned int)v15 < *(_DWORD *)(v14 + 24) )
      {
        *(_DWORD *)(v13 + 24) = v15 + 1;
        *(_QWORD *)(v14 + 8 * v15 + 32) = v11;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v12);
  JUMPOUT(0x35365E0);
}


// ===== Liv.Lck.LckEventErrorLogger :: private void OnEventReceived<TEvent, TResult>(TEvent evt)   [LckEventErrorLogger.OnEventReceived<LckEvents.LowStorageSpaceDetectedEvent, object>]
// RVA 0x3537090-0x3537164
__int64 __fastcall Liv_Lck_LckEventErrorLogger__OnEventReceived_LckEvents_LowStorageSpaceDetectedEvent__object_(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x9
  int *v8; // x10
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x8

  if ( *(_QWORD *)(a3 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckResult_TypeInfo);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  }
  if ( a2 == nullptr )
    goto LABEL_14;
  v6 = *a2;
  v7 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v8 = (int *)(*(_QWORD *)(v6 + 176) + 8LL);
    while ( *((_QWORD *)v8 - 1) != M_Liv_Lck_ILckResult_TypeInfo )
    {
      --v7;
      v8 += 4;
      if ( v7 == 0 )
        goto LABEL_9;
    }
    v9 = v6 + 16LL * *v8 + 312;
  }
  else
  {
LABEL_9:
    v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a2, M_Liv_Lck_ILckResult_TypeInfo, 0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v9)(a2, *(_QWORD *)(v9 + 8));
  if ( (result & 1) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 24);
    if ( v11 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD))(v11 + 24))(
               *(_QWORD *)(v11 + 64),
               a2,
               *(_QWORD *)(v11 + 40));
LABEL_14:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x3537164);
  }
  return result;
}


// ===== LckEventErrorLogger.EventSubscription<TEvent> :: public void .ctor(ILckEventBus eventBus, Action<TEvent> callback)   [LckEventErrorLogger.EventSubscription<LckEvents.LowStorageSpaceDetectedEvent>..ctor]
// RVA 0x4C9E294-0x4C9E374
__int64 __fastcall Liv_Lck_LckEventErrorLogger_EventSubscription_LckEvents_LowStorageSpaceDetectedEvent____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 **v8; // x23
  __int64 *v9; // x20
  __int64 v10; // x0
  __int64 *v11; // x19
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x9
  __int64 v16; // x1
  __int64 v17; // x2
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x2
  __int64 v22; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  v8 = (__int64 **)(a1 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  v9 = (__int64 *)(a1 + 24);
  v10 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v9, a3);
  v11 = *v8;
  if ( *v8 != nullptr )
  {
    v12 = *v9;
    v13 = *v11;
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 16LL);
    v15 = *(unsigned __int16 *)(*v11 + 302);
    v16 = *(_QWORD *)(v14 + 32);
    v17 = *(unsigned __int16 *)(v14 + 80);
    if ( *(_WORD *)(*v11 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != v16 )
      {
        --v15;
        v18 += 4;
        if ( v15 == 0 )
          goto LABEL_6;
      }
      v19 = v13 + 16LL * (*v18 + (int)v17) + 312;
    }
    else
    {
LABEL_6:
      v19 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(*v8, v16, v17);
    }
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v19 + 8), v14);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v20 + 8))(v11, v12, v20);
  }
  else
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
    return Liv_Lck_LckEventErrorLogger_EventSubscription_LckEvents_LowStorageSpaceDetectedEvent___Dispose(v22);
  }
}


// ===== LckEventErrorLogger.EventSubscription<TEvent> :: public void Dispose()   [LckEventErrorLogger.EventSubscription<LckEvents.LowStorageSpaceDetectedEvent>.Dispose]
// RVA 0x4C9E374-0x4C9E410
__int64 __fastcall Liv_Lck_LckEventErrorLogger_EventSubscription_LckEvents_LowStorageSpaceDetectedEvent___Dispose(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x9
  __int64 v7; // x1
  __int64 v8; // x2
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x2

  v2 = *(__int64 **)(a1 + 16);
  if ( v2 == nullptr )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x4C9E410);
  }
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *v2;
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 24LL);
  v6 = *(unsigned __int16 *)(*v2 + 302);
  v7 = *(_QWORD *)(v5 + 32);
  v8 = *(unsigned __int16 *)(v5 + 80);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
    while ( *((_QWORD *)v9 - 1) != v7 )
    {
      --v6;
      v9 += 4;
      if ( v6 == 0 )
        goto LABEL_6;
    }
    v10 = v4 + 16LL * (*v9 + (int)v8) + 312;
  }
  else
  {
LABEL_6:
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBCD4C)(*(_QWORD *)(a1 + 16), v7, v8);
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v10 + 8), v5);
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 8))(v2, v3, v11);
}


