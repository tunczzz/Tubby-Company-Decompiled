// ===== Photon.Voice.StreamMatchmakingSettings :: public virtual OpJoinRandomRoomParams RandomRoomParams()
// RVA 0x57060AC-0x5706294
__int64 __fastcall Photon_Voice_StreamMatchmakingSettings__RandomRoomParams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12)
{
  __int64 v13; // x8
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  int v20; // w1
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E3FE7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    unk_6E3FE7E = 1;
  }
  v13 = *(_QWORD *)(a1 + 24);
  a11 = 0u;
  a12 = 0u;
  if ( v13 != 0 && *(int *)(v13 + 24) >= 1 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    v15 = *(_QWORD *)(a1 + 24);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_StringSessionProperty___GetEnumerator)(
        &a11,
        v15,
        M_Method_System_Collections_Generic_List_StringSessionProperty__GetEnumerator__);
      a9 = 0;
      a10 = &a11;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_StringSessionProperty___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_StringSessionProperty___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__Dispose__);
          goto LABEL_12;
        }
        if ( v14 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v14,
          a12,
          *((_QWORD *)&a12 + 1),
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
      }
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      v19 = v18;
      if ( v20 != 1 )
        break;
      v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
      a9 = v21;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_StringSessionProperty___Dispose)(
        a10,
        M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__Dispose__);
      if ( v21 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
        break;
      }
LABEL_12:
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
      Photon_Realtime_OpJoinRandomRoomParams___ctor();
      if ( v16 != 0 )
      {
        *(_QWORD *)(v16 + 16) = v14;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 16, v14);
        return v16;
      }
    }
    ((void (__fastcall *)(__int64 *))unk_2CF4830)(&a9);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return Photon_Voice_StreamMatchmakingSettings__EnterRoomParams(v23);
  }
  else
  {
    return 0;
  }
}


// ===== Photon.Voice.StreamMatchmakingSettings :: public virtual EnterRoomParams EnterRoomParams()
// RVA 0x5706294-0x57065D8
__int64 __fastcall Photon_Voice_StreamMatchmakingSettings__EnterRoomParams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  __int64 v12; // x22
  _QWORD *v13; // x20
  __int64 v15; // x19
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x0
  _QWORD *v26; // x0
  __int64 v27; // x0
  __int64 v29; // x0
  __int64 v30; // x23
  int v31; // w1
  __int64 v32; // x23
  __int64 v33; // x0
  __int64 v34; // x0

  v13 = &M_Photon_Realtime_RoomOptions_TypeInfo;
  if ( (unk_6E3FE7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    unk_6E3FE7F = 1;
  }
  a11 = 0u;
  a12 = 0u;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
  Photon_Realtime_EnterRoomParams___ctor(v15);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  Photon_Realtime_RoomOptions___ctor(v16);
  if ( v16 != 0 && (*(_DWORD *)(v16 + 20) = *(_DWORD *)(a1 + 16), v15 != 0) )
  {
    *(_QWORD *)(v15 + 24) = v16;
    v13 = (_QWORD *)(v15 + 24);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 24, v16);
    v17 = *(_QWORD *)(a1 + 24);
    if ( v17 != 0 && *(int *)(v17 + 24) >= 1 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v12,
        M_Method_System_Collections_Generic_List_string___ctor__);
      v18 = *(_QWORD *)(a1 + 24);
      if ( v18 == 0 )
        goto LABEL_24;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_StringSessionProperty___GetEnumerator)(
        &a9,
        v18,
        M_Method_System_Collections_Generic_List_StringSessionProperty__GetEnumerator__);
      a11 = a9;
      a12 = a10;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a11;
      while ( 1 )
      {
        v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_StringSessionProperty___MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__MoveNext__);
        if ( (v19 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_StringSessionProperty___Dispose)(
            &a11,
            M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__Dispose__);
          goto LABEL_17;
        }
        if ( v16 == 0 )
          goto LABEL_23;
        v20 = a12;
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                v16,
                a12,
                *((_QWORD *)&a12 + 1),
                M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        if ( v12 == 0 )
          break;
        v22 = *(_QWORD *)(v12 + 16);
        v23 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v12 + 28);
        if ( v22 == 0 )
          break;
        v24 = *(int *)(v12 + 24);
        if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v12,
            v20,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 32) + 192LL) + 112LL));
        }
        else
        {
          v25 = v22 + 8 * v24;
          *(_DWORD *)(v12 + 24) = v24 + 1;
          *(_QWORD *)(v25 + 32) = v20;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v20);
        }
      }
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_23:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
      goto LABEL_24;
    }
    return v15;
  }
  else
  {
LABEL_24:
    while ( 1 )
    {
      v29 = ((__int64 (*)(void))unk_2D83BE0)();
      v30 = v29;
      if ( v31 != 1 )
        break;
      v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
      *(_QWORD *)&a9 = v32;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_StringSessionProperty___Dispose)(
        *((_QWORD *)&a9 + 1),
        M_Method_System_Collections_Generic_List_Enumerator_StringSessionProperty__Dispose__);
      if ( v32 != 0 )
      {
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
        break;
      }
LABEL_17:
      v26 = (_QWORD *)*v13;
      if ( *v13 != 0 )
      {
        v26[5] = v16;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 5, v16);
        if ( v12 != 0 )
        {
          v13 = (_QWORD *)*v13;
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                  v12,
                  M_Method_System_Collections_Generic_List_string__ToArray__);
          if ( v13 != nullptr )
          {
            v13[6] = v27;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v13 + 6, v27);
            return v15;
          }
        }
      }
    }
    ((void (__fastcall *)(__int128 *))unk_2CF4830)(&a9);
    v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
    v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
    return Photon_Voice_StreamMatchmakingSettings___ctor(v34);
  }
}


// ===== Photon.Voice.StreamMatchmakingSettings :: public void .ctor()
// RVA 0x57065D8-0x5706668
void __fastcall Photon_Voice_StreamMatchmakingSettings___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3FE80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_StringSessionProperty__TypeInfo);
    unk_6E3FE80 = 1;
  }
  v2 = M_System_Collections_Generic_List_StringSessionProperty__TypeInfo;
  *(_DWORD *)(a1 + 16) = 20;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_StringSessionProperty____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_StringSessionProperty___ctor__);
  *(_QWORD *)(a1 + 24) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v3);
  JUMPOUT(0x5238978);
}


