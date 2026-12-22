// ===== Photon.Realtime.InRoomCallbacksContainer :: public void .ctor(LoadBalancingClient client)
// RVA 0x5655EAC-0x5655F34
void __fastcall Photon_Realtime_InRoomCallbacksContainer___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F796 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IInRoomCallbacks___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IInRoomCallbacks__TypeInfo);
    unk_6E3F796 = 1;
  }
  if ( *(_DWORD *)(M_System_Collections_Generic_List_IInRoomCallbacks__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    a1,
    M_Method_System_Collections_Generic_List_IInRoomCallbacks___ctor__);
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.InRoomCallbacksContainer :: public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProp)
// RVA 0x5659848-0x5659A08
__int64 __fastcall Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate(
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
  _QWORD *v14; // x22
  __int64 v18; // x0
  __int64 *v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F79A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IInRoomCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    unk_6E3F79A = 1;
  }
  v18 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v18 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v18);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
      v19 = a14;
      if ( a14 == nullptr )
        break;
      v20 = *a14;
      v21 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_Photon_Realtime_IInRoomCallbacks_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_11;
        }
        v23 = v20 + 16LL * (*v22 + 3) + 312;
      }
      else
      {
LABEL_11:
        v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IInRoomCallbacks_TypeInfo,
                3);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v23)(v19, a2, a3, *(_QWORD *)(v23 + 8));
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v26 = v25;
  if ( v27 != 1 )
    goto LABEL_20;
  v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
  a10 = v28;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v28 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F40)(&a10);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfRoom(v30);
  }
  return result;
}


// ===== Photon.Realtime.InRoomCallbacksContainer :: public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x565A044-0x565A1FC
__int64 __fastcall Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate(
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
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F799 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IInRoomCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    unk_6E3F799 = 1;
  }
  v17 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_IInRoomCallbacks_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v19 + 16LL * (*v21 + 2) + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IInRoomCallbacks_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_20;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F40)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_LoadBalancingClient__OpRaiseEvent(v29);
  }
  return result;
}


// ===== Photon.Realtime.InRoomCallbacksContainer :: public void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56600DC-0x5660290
__int64 __fastcall Photon_Realtime_InRoomCallbacksContainer__OnPlayerEnteredRoom(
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
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F797 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IInRoomCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    unk_6E3F797 = 1;
  }
  v17 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_IInRoomCallbacks_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v19 + 16LL * *v21 + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IInRoomCallbacks_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_20;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F40)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched(v29);
  }
  return result;
}


// ===== Photon.Realtime.InRoomCallbacksContainer :: public void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x5660290-0x5660448
__int64 __fastcall Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched(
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
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F79B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IInRoomCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    unk_6E3F79B = 1;
  }
  v17 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_IInRoomCallbacks_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v19 + 16LL * (*v21 + 4) + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IInRoomCallbacks_TypeInfo,
                4);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_20;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F40)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_InRoomCallbacksContainer__OnPlayerLeftRoom(v29);
  }
  return result;
}


// ===== Photon.Realtime.InRoomCallbacksContainer :: public void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x5660448-0x5660600
__int64 __fastcall Photon_Realtime_InRoomCallbacksContainer__OnPlayerLeftRoom(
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
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F798 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IInRoomCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    unk_6E3F798 = 1;
  }
  v17 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IInRoomCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IInRoomCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_IInRoomCallbacks_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v19 + 16LL * (*v21 + 1) + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IInRoomCallbacks_TypeInfo,
                1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v25 = v24;
  if ( v26 != 1 )
    goto LABEL_20;
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F40)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_TypedLobbyInfo___ctor(v29);
  }
  return result;
}


