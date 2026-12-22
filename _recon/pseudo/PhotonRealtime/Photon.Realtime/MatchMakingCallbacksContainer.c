// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void .ctor(LoadBalancingClient client)
// RVA 0x5655E24-0x5655EAC
void __fastcall Photon_Realtime_MatchMakingCallbacksContainer___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F78E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IMatchmakingCallbacks__TypeInfo);
    unk_6E3F78E = 1;
  }
  if ( *(_DWORD *)(M_System_Collections_Generic_List_IMatchmakingCallbacks__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    a1,
    M_Method_System_Collections_Generic_List_IMatchmakingCallbacks___ctor__);
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnCreatedRoom()
// RVA 0x565ADF0-0x565AF98
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom(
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

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F78F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F78F = 1;
  }
  v16 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v16);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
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
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom(v28);
  }
  return result;
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnJoinedRoom()
// RVA 0x565AF98-0x565B140
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom(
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
  unsigned int v30; // w2
  char v31; // w3
  __int64 v32; // x4

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F790 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F790 = 1;
  }
  v16 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v16);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_11;
        }
        v21 = v18 + 16LL * (*v20 + 3) + 312;
      }
      else
      {
LABEL_11:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
                3);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Realtime_LoadBalancingClient__CreatePlayer(v28, v29, v30, v31, v32);
  }
  return result;
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x565B720-0x565B8E0
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRoomFailed(
        __int64 a1,
        unsigned int a2,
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
  _QWORD *v18; // x0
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
  if ( (unk_6E3F793 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F793 = 1;
  }
  v18 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v18 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v18);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v19 = a14;
      if ( a14 == nullptr )
        break;
      v20 = *a14;
      v21 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_11;
        }
        v23 = v20 + 16LL * (*v22 + 4) + 312;
      }
      else
      {
LABEL_11:
        v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
                4);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v23)(v19, a2, a3, *(_QWORD *)(v23 + 8));
    }
    v18 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v18);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return Photon_Realtime_MatchMakingCallbacksContainer__OnCreateRoomFailed(v30);
  }
  return result;
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x565B8E0-0x565BAA0
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnCreateRoomFailed(
        __int64 a1,
        unsigned int a2,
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
  _QWORD *v18; // x0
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
  if ( (unk_6E3F791 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F791 = 1;
  }
  v18 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v18 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v18);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v19 = a14;
      if ( a14 == nullptr )
        break;
      v20 = *a14;
      v21 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_11;
        }
        v23 = v20 + 16LL * (*v22 + 2) + 312;
      }
      else
      {
LABEL_11:
        v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v23)(v19, a2, a3, *(_QWORD *)(v23 + 8));
    }
    v18 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v18);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRandomFailed(v30);
  }
  return result;
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x565BAA0-0x565BC60
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRandomFailed(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD **a11,
        _QWORD *a12,
        __int128 a13,
        _QWORD *a14,
        __int64 a15)
{
  _QWORD *v15; // x22
  _QWORD *v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7

  v15 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F792 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F792 = 1;
  }
  v19 = *(_QWORD **)(a1 + 40);
  a12 = nullptr;
  a13 = 0u;
  if ( v19 != nullptr )
  {
    v15 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v19);
    ((void (__fastcall *)(_QWORD **__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(_QWORD **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v20 = *((_QWORD *)&a13 + 1);
      if ( *((_QWORD *)&a13 + 1) == 0 )
        break;
      v21 = **((_QWORD **)&a13 + 1);
      v22 = *(unsigned __int16 *)(**((_QWORD **)&a13 + 1) + 302LL);
      if ( *(_WORD *)(**((_QWORD **)&a13 + 1) + 302LL) != 0 )
      {
        v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_11;
        }
        v24 = v21 + 16LL * (*v23 + 5) + 312;
      }
      else
      {
LABEL_11:
        v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *((_QWORD *)&a13 + 1),
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
                5);
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v24)(v20, a2, a3, *(_QWORD *)(v24 + 8));
    }
    v19 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
  v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v19);
  v27 = v26;
  if ( v28 != 1 )
    goto LABEL_20;
  v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
  a10 = v29;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(_QWORD **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v15);
  if ( v29 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Photon_Realtime_LoadBalancingClient__OnOperationResponse(
             v31,
             v32,
             v33,
             v34,
             v35,
             v36,
             v37,
             v38,
             a9,
             a10,
             (__int64)a11,
             a12,
             a13,
             a14,
             a15);
  }
  return result;
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x565DFBC-0x565E170
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnFriendListUpdate(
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
  int *v21; // x10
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
  if ( (unk_6E3F795 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F795 = 1;
  }
  v17 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v17 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v17);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v18 = a14;
      if ( a14 == nullptr )
        break;
      v19 = *a14;
      v20 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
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
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
                0);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Realtime_WebRpcCallbacksContainer__OnWebRpcResponse(v29, v30);
  }
  return result;
}


// ===== Photon.Realtime.MatchMakingCallbacksContainer :: public void OnLeftRoom()
// RVA 0x565F198-0x565F340
__int64 __fastcall Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(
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
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F794 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    unk_6E3F794 = 1;
  }
  v16 = *(_QWORD **)(a1 + 40);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != nullptr )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__;
    Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(v16);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      a1,
      M_Method_System_Collections_Generic_List_IMatchmakingCallbacks__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IMatchmakingCallbacks__Dispose__);
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_11;
        }
        v21 = v18 + 16LL * (*v20 + 6) + 312;
      }
      else
      {
LABEL_11:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_Photon_Realtime_IMatchmakingCallbacks_TypeInfo,
                6);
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
    ((void (__fastcall *)(__int64 *))unk_2CF1F10)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Realtime_ConnectionCallbacksContainer__OnDisconnected(v28, v29, v30, v31, v32, v33, v34, v35);
  }
  return result;
}


