// ===== Photon.Realtime.LobbyCallbacksContainer :: public void .ctor(LoadBalancingClient client)
// RVA 0x5655F34-0x5655FBC
void __fastcall Photon_Realtime_LobbyCallbacksContainer___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F79C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILobbyCallbacks___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ILobbyCallbacks__TypeInfo);
    unk_6E3F79C = 1;
  }
  if ( *(_DWORD *)(M_System_Collections_Generic_List_ILobbyCallbacks__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    a1,
    M_Method_System_Collections_Generic_List_ILobbyCallbacks___ctor__);
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LobbyCallbacksContainer :: public void OnRoomListUpdate(List<RoomInfo> roomList)
// RVA 0x565DAB8-0x565DC70
__int64 __fastcall Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate(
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
  _QWORD *v17; // x0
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
  if ( (unk_6E3F79F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ILobbyCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    unk_6E3F79F = 1;
  }
  v17 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_ILobbyCallbacks_TypeInfo )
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
                M_Photon_Realtime_ILobbyCallbacks_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v17);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F70)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_LobbyCallbacksContainer__OnJoinedLobby(v29);
  }
  return result;
}


// ===== Photon.Realtime.LobbyCallbacksContainer :: public void OnJoinedLobby()
// RVA 0x565DC70-0x565DE14
__int64 __fastcall Photon_Realtime_LobbyCallbacksContainer__OnJoinedLobby(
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
  _QWORD *v14; // x20
  _QWORD *v16; // x0
  __int64 *v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F79D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ILobbyCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    unk_6E3F79D = 1;
  }
  v16 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v16);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Photon_Realtime_ILobbyCallbacks_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_11;
        }
        v21 = v18 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_11:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_ILobbyCallbacks_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    }
    v16 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v16);
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_20;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  a10 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F70)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Realtime_LobbyCallbacksContainer__OnLeftLobby(v28);
  }
  return result;
}


// ===== Photon.Realtime.LobbyCallbacksContainer :: public void OnLeftLobby()
// RVA 0x565DE14-0x565DFBC
__int64 __fastcall Photon_Realtime_LobbyCallbacksContainer__OnLeftLobby(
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
  _QWORD *v14; // x20
  _QWORD *v16; // x0
  __int64 *v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F79E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ILobbyCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    unk_6E3F79E = 1;
  }
  v16 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v16);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Photon_Realtime_ILobbyCallbacks_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_11;
        }
        v21 = v18 + 16LL * (*v20 + 1) + 312;
      }
      else
      {
LABEL_11:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_ILobbyCallbacks_TypeInfo,
                1);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    }
    v16 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v16);
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_20;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  a10 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F70)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Realtime_MatchMakingCallbacksContainer__OnFriendListUpdate(v28, v29);
  }
  return result;
}


// ===== Photon.Realtime.LobbyCallbacksContainer :: public void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
// RVA 0x5660658-0x5660810
__int64 __fastcall Photon_Realtime_LobbyCallbacksContainer__OnLobbyStatisticsUpdate(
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
  _QWORD *v17; // x0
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
  __int64 v30; // x1

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F7A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ILobbyCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    unk_6E3F7A0 = 1;
  }
  v17 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_ILobbyCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_ILobbyCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_ILobbyCallbacks_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_11;
        }
        v22 = v19 + 16LL * (*v21 + 3) + 312;
      }
      else
      {
LABEL_11:
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_ILobbyCallbacks_TypeInfo,
                3);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v18, a2, *(_QWORD *)(v22 + 8));
    }
    v17 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v17);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F70)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_ErrorInfo___ctor(v29, v30);
  }
  return result;
}


