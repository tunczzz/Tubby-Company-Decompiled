// ===== Liv.Lck.LckPublicApiEventBridge :: public void Forward<TEvent, TResult>(Action<TResult> publicEventInvoker)   [LckPublicApiEventBridge.Forward<LckEvents.EchoEnabledEvent, object>]
// RVA 0x3537CAC-0x3537EC0
void __fastcall Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_EchoEnabledEvent__object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x22
  __int64 v10; // t2
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x10

  v3 = *(_QWORD *)(a3 + 56);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__Add__);
    v3 = *(_QWORD *)(a3 + 56);
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v3 = *(_QWORD *)(a3 + 56);
    }
  }
  v7 = *(_QWORD *)(v3 + 16);
  v10 = a1 + 16;
  v9 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(v10 + 8);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v7 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = *(_QWORD *)(a3 + 56);
  v12 = *(_QWORD *)(v11 + 16);
  if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
  {
    v12 = ((__int64 (*)(void))unk_2DBCA18)();
    v11 = *(_QWORD *)(a3 + 56);
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
  if ( v13 == 0 )
  {
    v14 = *(_QWORD *)(v11 + 16);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v14 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = *(_QWORD *)(a3 + 56);
    v16 = *(_QWORD *)(v15 + 16);
    if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
    {
      v16 = ((__int64 (*)(void))unk_2DBCA18)();
      v15 = *(_QWORD *)(a3 + 56);
    }
    v17 = *(_QWORD *)(v15 + 8);
    v18 = **(_QWORD **)(v16 + 184);
    if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
      v17 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v17);
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_LckEvents_EchoEnabledEvent__object____ctor)(
      v13,
      v18,
      *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL),
      *(_QWORD *)(*(_QWORD *)(a3 + 56) + 32LL));
    v19 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL);
    if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
      v19 = ((__int64 (*)(void))unk_2DBCA18)();
    *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL) = v13;
    v20 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL);
    if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
      v20 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(*(_QWORD *)(v20 + 184) + 8LL, v13);
    v11 = *(_QWORD *)(a3 + 56);
  }
  v21 = *(_QWORD *)(v11 + 48);
  if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
    v21 = ((__int64 (*)(void))unk_2DBCA18)();
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
  v23 = *(_QWORD *)(a3 + 56);
  v24 = v22;
  v25 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Liv_Lck_LckEventForwarder_LckEvents_EchoEnabledEvent__object____ctor)(
          v22,
          v9,
          v13,
          a2,
          *(_QWORD *)(v23 + 56));
  if ( v8 != 0 )
  {
    v26 = *(_QWORD *)(v8 + 16);
    ++*(_DWORD *)(v8 + 28);
    if ( v26 != 0 )
    {
      v27 = *(int *)(v8 + 24);
      if ( (unsigned int)v27 < *(_DWORD *)(v26 + 24) )
      {
        *(_DWORD *)(v8 + 24) = v27 + 1;
        *(_QWORD *)(v26 + 8 * v27 + 32) = v24;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
  JUMPOUT(0x3537EC0);
}


// ===== Liv.Lck.LckPublicApiEventBridge :: public void Forward<TEvent, TResult>(Func<TEvent, TResult> selector, Action<TResult> publicEventInvoker)   [LckPublicApiEventBridge.Forward<LckEvents.ActiveCameraChangedEvent, object>]
// RVA 0x3539060-0x353915C
void __fastcall Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_ActiveCameraChangedEvent__object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // x8
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x23
  __int64 v12; // t2
  _QWORD *v13; // x0
  __int64 v14; // x8
  _QWORD *v15; // x22
  __int64 active; // x0
  __int64 v17; // x8
  __int64 v18; // x10

  v4 = *(_QWORD *)(a4 + 56);
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__Add__);
    v4 = *(_QWORD *)(a4 + 56);
    if ( v4 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v4 = *(_QWORD *)(a4 + 56);
    }
  }
  v9 = *(_QWORD *)(v4 + 16);
  v12 = a1 + 16;
  v11 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(v12 + 8);
  if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
    v9 = ((__int64 (*)(void))unk_2DBCA18)();
  v13 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
  v14 = *(_QWORD *)(a4 + 56);
  v15 = v13;
  active = Liv_Lck_LckEventForwarder_LckEvents_ActiveCameraChangedEvent__object____ctor(
             v13,
             v11,
             a2,
             a3,
             *(_QWORD *)(v14 + 24));
  if ( v10 != 0 )
  {
    v17 = *(_QWORD *)(v10 + 16);
    ++*(_DWORD *)(v10 + 28);
    if ( v17 != 0 )
    {
      v18 = *(int *)(v10 + 24);
      if ( (unsigned int)v18 < *(_DWORD *)(v17 + 24) )
      {
        *(_DWORD *)(v10 + 24) = v18 + 1;
        *(_QWORD *)(v17 + 8 * v18 + 32) = v15;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(active);
  JUMPOUT(0x353915C);
}


// ===== LckPublicApiEventBridge.<>c__3<TEvent, TResult> :: private static void .cctor()   [LckPublicApiEventBridge.<>c__3<LckEvents.EchoEnabledEvent, object>..cctor]
// RVA 0x378BF0C-0x378BFE4
void __fastcall Liv_Lck_LckPublicApiEventBridge___c__3_LckEvents_EchoEnabledEvent__object____cctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = **(_QWORD **)(v2 + 192);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  if ( (*(_WORD *)(*(_QWORD *)(a1 + 32) + 309LL) & 1) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  v5 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v6 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 16LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  v7 = *(__int64 **)(v6 + 184);
  v8 = *(_QWORD *)(a1 + 32);
  *v7 = v4;
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 192) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D838E4);
}


// ===== LckPublicApiEventBridge.<>c__3<TEvent, TResult> :: public void .ctor()   [LckPublicApiEventBridge.<>c__3<LckEvents.EchoEnabledEvent, object>..ctor]
// RVA 0x378BFE4-0x378BFEC
void Liv_Lck_LckPublicApiEventBridge___c__3_LckEvents_EchoEnabledEvent__object____ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckPublicApiEventBridge.<>c__3<TEvent, TResult> :: internal TResult <Forward>b__3_0(TEvent evt)   [LckPublicApiEventBridge.<>c__3<LckEvents.EchoEnabledEvent, object>.<Forward>b__3_0]
// RVA 0x378BFEC-0x378BFF4
__int64 __fastcall Liv_Lck_LckPublicApiEventBridge___c__3_LckEvents_EchoEnabledEvent__object____Forward_b__3_0(
        __int64 a1,
        __int64 a2)
{
  return a2;
}


