// ===== Liv.Lck.LckEventForwarder<TEvent, TResult> :: internal void .ctor(ILckEventBus eventBus, Func<TEvent, TResult> selector, Action<TResult> forwardingAction)   [LckEventForwarder<LckEvents.ActiveCameraChangedEvent, object>..ctor]
// RVA 0x39800F4-0x3980228
__int64 __fastcall Liv_Lck_LckEventForwarder_LckEvents_ActiveCameraChangedEvent__object____ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v10; // x19
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x9
  __int64 v17; // x1
  __int64 v18; // x2
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x2
  __int64 v23; // x0

  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, a2);
  a1[3] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a3);
  a1[4] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a4);
  v10 = (__int64 *)a1[2];
  v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = ((__int64 (*)(void))unk_2DBCA18)();
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v11);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_ActiveCameraChangedEvent____ctor)(
          v12,
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 24LL),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 40LL));
  if ( v10 != nullptr )
  {
    v14 = *v10;
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 48LL);
    v16 = *(unsigned __int16 *)(*v10 + 302);
    v17 = *(_QWORD *)(v15 + 32);
    v18 = *(unsigned __int16 *)(v15 + 80);
    if ( *(_WORD *)(*v10 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != v17 )
      {
        --v16;
        v19 += 4;
        if ( v16 == 0 )
          goto LABEL_8;
      }
      v20 = v14 + 16LL * (*v19 + (int)v18) + 312;
    }
    else
    {
LABEL_8:
      v20 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v10, v17, v18);
    }
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v20 + 8), v15);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v21 + 8))(v10, v12, v21);
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return Liv_Lck_LckEventForwarder_LckEvents_ActiveCameraChangedEvent__object___OnEventReceived(v23);
  }
}


// ===== Liv.Lck.LckEventForwarder<TEvent, TResult> :: private void OnEventReceived(TEvent evt)   [LckEventForwarder<LckEvents.ActiveCameraChangedEvent, object>.OnEventReceived]
// RVA 0x3980228-0x398026C
__int64 __fastcall Liv_Lck_LckEventForwarder_LckEvents_ActiveCameraChangedEvent__object___OnEventReceived(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v7; // x0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(*(_QWORD *)(v2 + 64), a2, *(_QWORD *)(v2 + 40));
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 24))(
               *(_QWORD *)(v5 + 64),
               v4,
               *(_QWORD *)(v5 + 40));
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckEventForwarder_LckEvents_ActiveCameraChangedEvent__object___Dispose(v7);
}


// ===== Liv.Lck.LckEventForwarder<TEvent, TResult> :: public void Dispose()   [LckEventForwarder<LckEvents.ActiveCameraChangedEvent, object>.Dispose]
// RVA 0x398026C-0x3980350
__int64 __fastcall Liv_Lck_LckEventForwarder_LckEvents_ActiveCameraChangedEvent__object___Dispose(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // x19
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 active; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x9
  __int64 v11; // x1
  __int64 v12; // x2
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x2

  v4 = *(__int64 **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  active = System_Action_LckEvents_ActiveCameraChangedEvent____ctor(
             v6,
             a1,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 24LL),
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL));
  if ( v4 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(active);
    JUMPOUT(0x3980350);
  }
  v8 = *v4;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 88LL);
  v10 = *(unsigned __int16 *)(*v4 + 302);
  v11 = *(_QWORD *)(v9 + 32);
  v12 = *(unsigned __int16 *)(v9 + 80);
  if ( *(_WORD *)(*v4 + 302) != 0 )
  {
    v13 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
    while ( *((_QWORD *)v13 - 1) != v11 )
    {
      --v10;
      v13 += 4;
      if ( v10 == 0 )
        goto LABEL_8;
    }
    v14 = v8 + 16LL * (*v13 + (int)v12) + 312;
  }
  else
  {
LABEL_8:
    v14 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v4, v11, v12);
  }
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v14 + 8), v9);
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v15 + 8))(v4, v6, v15);
}


