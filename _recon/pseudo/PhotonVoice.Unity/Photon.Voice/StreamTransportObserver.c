// ===== Photon.Voice.StreamTransportObserver :: public void Dispose()
// RVA 0x57047CC-0x57047E4
__int64 __fastcall Photon_Voice_StreamTransportObserver__Dispose(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 40);
  if ( result != 0 )
    return Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(result, a1);
  return result;
}


// ===== Photon.Voice.StreamTransportObserver :: public static IEnumerator FindStreamTransportManager(IStreamTransportManagerListener listener, bool changeStreamTransportGameObjectWithResult = True, bool logFailure = True)
// RVA 0x5704BA4-0x5704C30
__int64 __fastcall Photon_Voice_StreamTransportObserver__FindStreamTransportManager(__int64 a1, char a2, char a3)
{
  char v6; // w22
  __int64 v7; // x20

  if ( (unk_6E3FE7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32_TypeInfo);
    unk_6E3FE7C = 1;
  }
  v6 = a2 & 1;
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
  *(_DWORD *)(v7 + 16) = 0;
  *(_QWORD *)(v7 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, a1);
  *(_BYTE *)(v7 + 40) = v6;
  *(_BYTE *)(v7 + 41) = a3 & 1;
  return v7;
}


// ===== Photon.Voice.StreamTransportObserver :: public LoadBalancingTransport get_Transport()
// RVA 0x5704C78-0x5704C80
__int64 __fastcall Photon_Voice_StreamTransportObserver__get_Transport(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.StreamTransportObserver :: public void set_Transport(LoadBalancingTransport value)
// RVA 0x5704C80-0x5704C88
void __fastcall Photon_Voice_StreamTransportObserver__set_Transport(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.StreamTransportObserver :: public LogLevel StreamLogLevel()
// RVA 0x5704C88-0x5704C90
__int64 __fastcall Photon_Voice_StreamTransportObserver__StreamLogLevel(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== Photon.Voice.StreamTransportObserver :: public void .ctor(LoadBalancingTransport transport, LogLevel logLevel = 3)
// RVA 0x5704C90-0x5704DA0
__int64 __fastcall Photon_Voice_StreamTransportObserver___ctor(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x22
  __int64 v7; // x22

  if ( (unk_6E3FE75 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IStreamReceiver__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IStreamSender__TypeInfo);
    unk_6E3FE75 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IStreamSender__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_IStreamSender___ctor__);
  *(_QWORD *)(a1 + 16) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IStreamReceiver__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_IStreamReceiver___ctor__);
  *(_QWORD *)(a1 + 24) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v7);
  *(_DWORD *)(a1 + 48) = 3;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a2);
  *(_DWORD *)(a1 + 48) = a3;
  return Photon_Voice_StreamTransportObserver__RegisterOnTransport(a1);
}


// ===== Photon.Voice.StreamTransportObserver :: public void RegisterOnTransport()
// RVA 0x5704DA0-0x5704E70
__int64 __fastcall Photon_Voice_StreamTransportObserver__RegisterOnTransport(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  _QWORD *v5; // x20
  __int64 v6; // t1
  _QWORD *v7; // x22
  _QWORD *v8; // x0
  _QWORD *v9; // x8
  __int64 v10; // x0

  if ( (unk_6E3FE76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
    unk_6E3FE76 = 1;
  }
  v2 = a1[5];
  if ( v2 != 0
    && (Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v2, (__int64)a1), (v3 = a1[5]) != 0)
    && (v4 = *(_QWORD *)(v3 + 416)) != 0 )
  {
    v6 = *(_QWORD *)(v4 + 88);
    v5 = (_QWORD *)(v4 + 88);
    v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
    Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor(v7, (__int64)a1, *(_QWORD *)(*a1 + 752LL));
    v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Delegate__Combine)(v6, v7, 0);
    v9 = v8;
    if ( v8 == nullptr || *v8 == M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo )
    {
      *v5 = v8;
      JUMPOUT(0x2D838E4);
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
  return Photon_Voice_StreamTransportObserver__OnRemoteVoiceAdd(v10);
}


// ===== Photon.Voice.StreamTransportObserver :: protected virtual void OnRemoteVoiceAdd(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, ref RemoteVoiceOptions options)
// RVA 0x5704E70-0x5704EA8
__int64 __fastcall Photon_Voice_StreamTransportObserver__OnRemoteVoiceAdd(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  __int128 v11; // q1
  __int64 v12; // x8
  __int128 v13; // q2
  __int64 (__fastcall *v14)(__int64 *, __int64, __int64, __int64, __int128 *, __int64, _QWORD); // x9

  v11 = a5[1];
  v12 = *a1;
  v13 = a5[2];
  v14 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int128 *, __int64, _QWORD))(*a1 + 760);
  a9 = *a5;
  a10 = v11;
  a11 = v13;
  return v14(a1, a2, a3, a4, &a9, a6, *(_QWORD *)(v12 + 768));
}


// ===== Photon.Voice.StreamTransportObserver :: public void RegisterStreamSender(IStreamSender streamSender)
// RVA 0x5704EA8-0x5705014
__int64 __fastcall Photon_Voice_StreamTransportObserver__RegisterStreamSender(__int64 a1, __int64 *a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FE77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamSender_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__Contains__);
    unk_6E3FE77 = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Collections_Generic_List_object___Contains)(
               v4,
               a2,
               M_Method_System_Collections_Generic_List_IStreamSender__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v9 = v7 + 8 * v8;
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v9 + 32) = a2;
          ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(v9 + 32, a2);
        }
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 776LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 784LL));
        if ( *(_BYTE *)(a1 + 32) == 0 )
          return result;
        if ( a2 != nullptr )
        {
          v10 = *a2;
          v11 = *(unsigned __int16 *)(*a2 + 302);
          if ( *(_WORD *)(*a2 + 302) != 0 )
          {
            v12 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
            while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_IStreamSender_TypeInfo )
            {
              --v11;
              v12 += 4;
              if ( v11 == 0 )
                goto LABEL_16;
            }
            v13 = v10 + 16LL * *v12 + 312;
          }
          else
          {
LABEL_16:
            v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a2,
                    M_Photon_Voice_IStreamSender_TypeInfo,
                    0);
          }
          return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v13)(a2, *(_QWORD *)(v13 + 8));
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_StreamTransportObserver__RegisterStreamReceiver(v14);
}


// ===== Photon.Voice.StreamTransportObserver :: public void RegisterStreamReceiver(IStreamReceiver streamReceiver)
// RVA 0x5705014-0x57050F8
__int64 __fastcall Photon_Voice_StreamTransportObserver__RegisterStreamReceiver(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (unk_6E3FE78 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver__Contains__);
    unk_6E3FE78 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
               v4,
               a2,
               M_Method_System_Collections_Generic_List_IStreamReceiver__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
        {
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v7 + 8 * v8 + 32) = a2;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_StreamTransportObserver__NotifiyJoinedRoom(v9);
}


// ===== Photon.Voice.StreamTransportObserver :: protected void NotifiyJoinedRoom()
// RVA 0x57050F8-0x570529C
__int64 __fastcall Photon_Voice_StreamTransportObserver__NotifiyJoinedRoom(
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
  __int64 v16; // x0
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
  if ( (unk_6E3FE79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamSender_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
    unk_6E3FE79 = 1;
  }
  v16 = *(_QWORD *)(a1 + 16);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  *(_BYTE *)(a1 + 32) = 1;
  if ( v16 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v16,
      M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_IStreamSender_TypeInfo )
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
                M_Photon_Voice_IStreamSender_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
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
    ((void (__fastcall *)(__int64 *))unk_2CF4710)(&a10);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Voice_StreamTransportObserver__NotifyLeftRoom(v28);
  }
  return result;
}


// ===== Photon.Voice.StreamTransportObserver :: protected void NotifyLeftRoom()
// RVA 0x570529C-0x5705448
__int64 __fastcall Photon_Voice_StreamTransportObserver__NotifyLeftRoom(
        __int64 result,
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
  __int64 v15; // x19
  int v16; // w8
  __int64 v17; // x0
  __int64 *v18; // x19
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  v15 = result;
  if ( (unk_6E3FE7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamSender_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
    unk_6E3FE7A = 1;
  }
  v16 = *(unsigned __int8 *)(v15 + 32);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != 0 )
  {
    v17 = *(_QWORD *)(v15 + 16);
    *(_BYTE *)(v15 + 32) = 0;
    if ( v17 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v17,
        M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
        v18 = a14;
        if ( a14 == nullptr )
          break;
        v19 = *a14;
        v20 = *(unsigned __int16 *)(*a14 + 302);
        if ( *(_WORD *)(*a14 + 302) != 0 )
        {
          v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_Photon_Voice_IStreamSender_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_12;
          }
          v22 = v19 + 16LL * (*v21 + 1) + 312;
        }
        else
        {
LABEL_12:
          v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_Photon_Voice_IStreamSender_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v22)(v18, *(_QWORD *)(v22 + 8));
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v24 = v23;
    if ( v25 != 1 )
      goto LABEL_21;
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v26 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_21:
      ((void (__fastcall *)(__int64 *))unk_2CF4710)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return Photon_Voice_StreamTransportObserver__NotifyRemoteVoiceAdd(v28);
    }
  }
  return result;
}


// ===== Photon.Voice.StreamTransportObserver :: protected virtual void NotifyRemoteVoiceAdd(int channelId, int playerId, byte voiceId, VoiceInfo i, ref RemoteVoiceOptions options)
// RVA 0x5705448-0x5705640
__int64 __fastcall Photon_Voice_StreamTransportObserver__NotifyRemoteVoiceAdd(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 *a17,
        __int64 a18,
        __int64 a19,
        __int64 *a20,
        __int128 a21,
        __int128 a22,
        __int128 a23)
{
  _QWORD *v23; // x25
  __int64 v30; // x0
  __int64 *v31; // x24
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  void (__fastcall *v36)(__int64 *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD); // x8
  __int64 result; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  int v40; // w1
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x0
  __int128 v44; // [xsp+0h] [xbp+0h]
  __int128 v45; // [xsp+10h] [xbp+10h]
  __int128 v46; // [xsp+20h] [xbp+20h]

  v23 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FE7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamReceiver_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver__GetEnumerator__);
    unk_6E3FE7B = 1;
  }
  v30 = *(_QWORD *)(a1 + 24);
  a18 = 0;
  a19 = 0;
  a20 = nullptr;
  if ( v30 != 0 )
  {
    v23 = &M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a18,
      v30,
      M_Method_System_Collections_Generic_List_IStreamReceiver__GetEnumerator__);
    a16 = 0;
    a17 = &a18;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a18,
              M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a18,
                 M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__Dispose__);
      v31 = a20;
      if ( a20 == nullptr )
        break;
      v32 = *a20;
      v33 = *(unsigned __int16 *)(*a20 + 302);
      v44 = *a5;
      v45 = a5[1];
      v46 = a5[2];
      if ( *(_WORD *)(*a20 + 302) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_IStreamReceiver_TypeInfo )
        {
          --v33;
          v34 += 4;
          if ( v33 == 0 )
            goto LABEL_11;
        }
        v35 = v32 + 16LL * *v34 + 312;
      }
      else
      {
LABEL_11:
        v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a20,
                M_Photon_Voice_IStreamReceiver_TypeInfo,
                0);
      }
      v36 = *(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD))v35;
      a23 = v46;
      a21 = v44;
      a22 = v45;
      v36(v31, a2, a3, a4, &a21, a6, *(_QWORD *)(v35 + 8));
    }
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
  v39 = v38;
  if ( v40 != 1 )
    goto LABEL_20;
  v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
  a16 = v41;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a17,
             *v23);
  if ( v41 != 0 )
  {
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF4740)(&a16);
    v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
    v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
    return Photon_Voice_StreamTransportObserver__CheckJoinStatus(v43);
  }
  return result;
}


// ===== Photon.Voice.StreamTransportObserver :: protected virtual void CheckJoinStatus()
// RVA 0x5705640-0x570566C
__int64 __fastcall Photon_Voice_StreamTransportObserver__CheckJoinStatus(__int64 result)
{
  __int64 v1; // x8

  if ( *(_BYTE *)(result + 32) == 0 )
  {
    v1 = *(_QWORD *)(result + 40);
    if ( v1 != 0 && *(_DWORD *)(v1 + 156) == 9 )
      *(_BYTE *)(result + 32) = 1;
  }
  return result;
}


// ===== Photon.Voice.StreamTransportObserver :: public void OnDisconnected(DisconnectCause cause)
// RVA 0x570566C-0x5705670
// attributes: thunk
__int64 __fastcall Photon_Voice_StreamTransportObserver__OnDisconnected(
        __int64 result,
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
  return Photon_Voice_StreamTransportObserver__NotifyLeftRoom(
           result,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== Photon.Voice.StreamTransportObserver :: public void OnConnectedToMaster()
// RVA 0x5705670-0x5705674
void Photon_Voice_StreamTransportObserver__OnConnectedToMaster()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnConnected()
// RVA 0x5705674-0x5705678
void Photon_Voice_StreamTransportObserver__OnConnected()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x5705678-0x570567C
void Photon_Voice_StreamTransportObserver__OnRegionListReceived()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x570567C-0x5705680
void Photon_Voice_StreamTransportObserver__OnCustomAuthenticationFailed()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x5705680-0x5705684
void Photon_Voice_StreamTransportObserver__OnCustomAuthenticationResponse()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnJoinedRoom()
// RVA 0x5705684-0x5705688
// attributes: thunk
__int64 __fastcall Photon_Voice_StreamTransportObserver__OnJoinedRoom(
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
  return Photon_Voice_StreamTransportObserver__NotifiyJoinedRoom(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnLeftRoom()
// RVA 0x5705688-0x570568C
// attributes: thunk
__int64 __fastcall Photon_Voice_StreamTransportObserver__OnLeftRoom(
        __int64 result,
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
  return Photon_Voice_StreamTransportObserver__NotifyLeftRoom(
           result,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x570568C-0x5705690
void Photon_Voice_StreamTransportObserver__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnCreatedRoom()
// RVA 0x5705690-0x5705694
void Photon_Voice_StreamTransportObserver__OnCreatedRoom()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x5705694-0x5705698
void Photon_Voice_StreamTransportObserver__OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x5705698-0x570569C
void Photon_Voice_StreamTransportObserver__OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Voice.StreamTransportObserver :: public virtual void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x570569C-0x57056A0
void Photon_Voice_StreamTransportObserver__OnJoinRandomFailed()
{
  ;
}


// ===== StreamTransportObserver.<FindStreamTransportManager> :: public void .ctor(int <>1__state)
// RVA 0x57056A0-0x57056C8
__int64 __fastcall Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== StreamTransportObserver.<FindStreamTransportManager> :: private void System.IDisposable.Dispose()
// RVA 0x57056C8-0x57056CC
void Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__System_IDisposable_Dispose()
{
  ;
}


// ===== StreamTransportObserver.<FindStreamTransportManager> :: private bool MoveNext()
// RVA 0x57056CC-0x5706064
__int64 __fastcall Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  int v6; // w21
  __int64 v7; // x22
  __int64 *v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x23
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x19
  int v20; // w8
  int v21; // w8
  __int64 *v22; // x20
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x19
  __int64 *v30; // x20
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 *v36; // x20
  __int64 v37; // x8
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x21
  __int64 v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 *v47; // x20
  __int64 v48; // x8
  __int64 v49; // x9
  _DWORD *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 *v53; // x20
  __int64 *v54; // x20
  __int64 v55; // x8
  __int64 v56; // x9
  _DWORD *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x8
  __int64 v64; // x9
  int *v65; // x10
  __int64 v66; // x0
  __int64 *v67; // x20
  __int64 v68; // x8
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x20
  __int64 *v73; // x19
  __int64 v74; // x8
  __int64 v75; // x9
  _DWORD *v76; // x10
  __int64 v77; // x0
  __int64 *v78; // x19
  __int64 v79; // x8
  __int64 v80; // x9
  _DWORD *v81; // x10
  __int64 v82; // x0
  __int64 v83; // x20
  __int64 *v84; // x20
  __int64 v85; // x0
  __int64 Logger; // x21
  __int64 v87; // x0

  if ( (unk_6E3FE7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInChildren_IStreamTransportManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInChildren_VoiceConnection___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManagerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_StreamTransportClient___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_VoiceConnection___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamTransportObserver_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Should_be_placed_next_to_a_IStreamTransportManager_component);
    unk_6E3FE7D = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  result = 0;
  if ( v2 > 1 )
  {
    if ( v2 != 2 )
    {
      if ( v2 != 3 )
        return result;
      *(_DWORD *)(a1 + 16) = -1;
      goto LABEL_112;
    }
    *(_DWORD *)(a1 + 16) = -1;
  }
  else
  {
    if ( v2 != 0 )
    {
      if ( v2 != 1 )
        return result;
      v4 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v4 == 0 )
        goto LABEL_151;
LABEL_7:
      v5 = *(_QWORD *)(v4 + 80);
      if ( v5 == 0 )
      {
        v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v28, 0);
        *(_QWORD *)(a1 + 24) = v28;
        v29 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29, v28);
        *(_DWORD *)(v29 - 8) = 1;
        return 1;
      }
LABEL_8:
      v6 = *(_DWORD *)(a1 + 68);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_StreamTransportObserver_TypeInfo);
      Photon_Voice_StreamTransportObserver___ctor(v7, v5, v6);
      *(_QWORD *)(a1 + 48) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v7);
LABEL_34:
      v17 = *(_QWORD *)(a1 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
      {
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v18, 0, 0.1);
        *(_QWORD *)(a1 + 24) = v18;
        v19 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19, v18);
        v20 = 2;
LABEL_135:
        *(_DWORD *)(v19 - 8) = v20;
        return 1;
      }
      v21 = *(unsigned __int8 *)(a1 + 40);
      *(_BYTE *)(a1 + 64) = 0;
      if ( v21 != 0 )
      {
        result = *(_QWORD *)(a1 + 56);
        if ( result == 0 )
          goto LABEL_151;
        v22 = *(__int64 **)(a1 + 32);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
        if ( v22 == nullptr )
          goto LABEL_151;
        v23 = *v22;
        v24 = result;
        v25 = *(unsigned __int16 *)(*v22 + 302);
        if ( *(_WORD *)(*v22 + 302) != 0 )
        {
          v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
          {
            --v25;
            v26 += 4;
            if ( v25 == 0 )
              goto LABEL_45;
          }
          v27 = v23 + 16LL * (*v26 + 2) + 312;
        }
        else
        {
LABEL_45:
          v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v22,
                  M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v27)(v22, v24, *(_QWORD *)(v27 + 8));
      }
      goto LABEL_96;
    }
    v8 = *(__int64 **)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v8 == nullptr )
      goto LABEL_151;
    v9 = *v8;
    v10 = *(unsigned __int16 *)(*v8 + 302);
    if ( *(_WORD *)(*v8 + 302) != 0 )
    {
      v11 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_17;
      }
      v12 = v9 + 16LL * (*v11 + 4) + 312;
    }
    else
    {
LABEL_17:
      v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v8,
              M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
              4);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v12)(v8, 0, *(_QWORD *)(v12 + 8));
    v30 = *(__int64 **)(a1 + 32);
    if ( v30 == nullptr )
      goto LABEL_151;
    v31 = *v30;
    v32 = *(unsigned __int16 *)(*v30 + 302);
    if ( *(_WORD *)(*v30 + 302) != 0 )
    {
      v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
      while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
      {
        --v32;
        v33 += 4;
        if ( v32 == 0 )
          goto LABEL_54;
      }
      v34 = v31 + 16LL * (*v33 + 1) + 312;
    }
    else
    {
LABEL_54:
      v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 32),
              M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
              1);
    }
    v35 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v35, 0, 0);
    if ( (result & 1) != 0 )
    {
      v36 = *(__int64 **)(a1 + 32);
      if ( v36 == nullptr )
      {
LABEL_151:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_152:
        v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__System_Collections_Generic_IEnumerator_System_Object__get_Current(v87);
      }
      v37 = *v36;
      v38 = *(unsigned __int16 *)(*v36 + 302);
      if ( *(_WORD *)(*v36 + 302) != 0 )
      {
        v39 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
        while ( *((_QWORD *)v39 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
        {
          --v38;
          v39 += 4;
          if ( v38 == 0 )
            goto LABEL_64;
        }
        v40 = v37 + 16LL * *v39 + 312;
      }
      else
      {
LABEL_64:
        v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 32),
                M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
                0);
      }
      v41 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v40)(v36, *(_QWORD *)(v40 + 8));
      v42 = *v36;
      v43 = v41;
      v44 = *(unsigned __int16 *)(*v36 + 302);
      if ( *(_WORD *)(*v36 + 302) != 0 )
      {
        v45 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
        while ( *((_QWORD *)v45 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
        {
          --v44;
          v45 += 4;
          if ( v44 == 0 )
            goto LABEL_70;
        }
        v46 = v42 + 16LL * (*v45 + 2) + 312;
      }
      else
      {
LABEL_70:
        v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v36,
                M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
                2);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v46)(v36, v43, *(_QWORD *)(v46 + 8));
    }
    v47 = *(__int64 **)(a1 + 32);
    if ( v47 == nullptr )
      goto LABEL_151;
    v48 = *v47;
    v49 = *(unsigned __int16 *)(*v47 + 302);
    if ( *(_WORD *)(*v47 + 302) != 0 )
    {
      v50 = (_DWORD *)(*(_QWORD *)(v48 + 176) + 8LL);
      while ( *((_QWORD *)v50 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
      {
        --v49;
        v50 += 4;
        if ( v49 == 0 )
          goto LABEL_78;
      }
      v51 = v48 + 16LL * (*v50 + 1) + 312;
    }
    else
    {
LABEL_78:
      v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 32),
              M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
              1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v51)(v47, *(_QWORD *)(v51 + 8));
    if ( result == 0 )
      goto LABEL_151;
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
            result,
            M_Method_UnityEngine_GameObject_GetComponentInChildren_IStreamTransportManager___);
    *(_QWORD *)(a1 + 48) = v52;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v52);
    v53 = *(__int64 **)(a1 + 48);
    if ( v53 != nullptr )
      goto LABEL_105;
    v54 = *(__int64 **)(a1 + 32);
    if ( v54 == nullptr )
      goto LABEL_151;
    v55 = *v54;
    v56 = *(unsigned __int16 *)(*v54 + 302);
    if ( *(_WORD *)(*v54 + 302) != 0 )
    {
      v57 = (_DWORD *)(*(_QWORD *)(v55 + 176) + 8LL);
      while ( *((_QWORD *)v57 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
      {
        --v56;
        v57 += 4;
        if ( v56 == 0 )
          goto LABEL_87;
      }
      v58 = v55 + 16LL * (*v57 + 1) + 312;
    }
    else
    {
LABEL_87:
      v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 32),
              M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
              1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
    if ( result == 0 )
      goto LABEL_151;
    v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
            result,
            M_Method_UnityEngine_GameObject_GetComponentInChildren_VoiceConnection___);
    *(_QWORD *)(a1 + 56) = v59;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v59);
    v60 = M_UnityEngine_Object_TypeInfo;
    v61 = *(_QWORD *)(a1 + 56);
    *(_BYTE *)(a1 + 64) = 0;
    if ( *(_DWORD *)(v60 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v61, 0, 0) & 1) != 0 )
      *(_BYTE *)(a1 + 64) = 1;
  }
  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
               0,
               M_Method_UnityEngine_Object_FindObjectsByType_VoiceConnection___);
    if ( result == 0 )
      goto LABEL_151;
    v13 = *(_QWORD *)(result + 24);
    v14 = result;
    if ( v13 != 0 )
    {
      if ( (int)v13 >= 1 )
      {
        v15 = 0;
        while ( (unsigned int)v15 < (unsigned int)v13 )
        {
          v16 = *(_QWORD *)(v14 + 32 + 8 * v15);
          if ( v16 == 0 )
            goto LABEL_151;
          if ( *(_QWORD *)(v16 + 80) != 0 )
          {
            result = Photon_Voice_Unity_VoiceConnection__get_ClientState(*(_QWORD *)(v14 + 32 + 8 * v15), 0);
            if ( (_DWORD)result != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
              if ( (result & 1) != 0 )
              {
                *(_QWORD *)(a1 + 56) = v16;
                v84 = (__int64 *)(a1 + 56);
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v16);
                result = *(_QWORD *)(a1 + 56);
                *(_BYTE *)(a1 + 64) = 0;
                *(_DWORD *)(a1 + 68) = 3;
                if ( result == 0 )
                  goto LABEL_151;
                v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
                Logger = Photon_Voice_Unity_VoiceLogger__FindLogger(v85, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                           Logger,
                           0,
                           0);
                if ( (result & 1) != 0 )
                {
                  if ( Logger == 0 )
                    goto LABEL_151;
                  *(_DWORD *)(a1 + 68) = *(_DWORD *)(Logger + 32);
                }
                v4 = *v84;
                if ( *v84 == 0 )
                  goto LABEL_151;
                v5 = *(_QWORD *)(v4 + 80);
                if ( v5 != 0 )
                  goto LABEL_8;
                goto LABEL_7;
              }
            }
          }
          LODWORD(v13) = *(_DWORD *)(v14 + 24);
          if ( (int)++v15 >= (int)v13 )
            goto LABEL_34;
        }
        goto LABEL_152;
      }
      goto LABEL_34;
    }
    *(_BYTE *)(a1 + 64) = 0;
  }
LABEL_96:
  *(_QWORD *)(a1 + 56) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
  v53 = *(__int64 **)(a1 + 48);
  if ( v53 == nullptr )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v62 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_StreamTransportClient___);
    *(_QWORD *)(a1 + 48) = v62;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v62);
    v53 = *(__int64 **)(a1 + 48);
    if ( v53 == nullptr && *(_BYTE *)(a1 + 41) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
                 StringLiteral_Should_be_placed_next_to_a_IStreamTransportManager_component,
                 0);
      v53 = *(__int64 **)(a1 + 48);
    }
    if ( v53 == nullptr )
      goto LABEL_120;
  }
LABEL_105:
  v63 = *v53;
  v64 = *(unsigned __int16 *)(*v53 + 302);
  if ( *(_WORD *)(*v53 + 302) != 0 )
  {
    v65 = (int *)(*(_QWORD *)(v63 + 176) + 8LL);
    while ( *((_QWORD *)v65 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v64;
      v65 += 4;
      if ( v64 == 0 )
        goto LABEL_109;
    }
    v66 = v63 + 16LL * *v65 + 312;
  }
  else
  {
LABEL_109:
    v66 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v53,
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v66)(v53, *(_QWORD *)(v66 + 8));
  if ( result != 0 )
    goto LABEL_120;
LABEL_112:
  v67 = *(__int64 **)(a1 + 48);
  if ( v67 == nullptr )
    goto LABEL_151;
  v68 = *v67;
  v69 = *(unsigned __int16 *)(*v67 + 302);
  if ( *(_WORD *)(*v67 + 302) != 0 )
  {
    v70 = (int *)(*(_QWORD *)(v68 + 176) + 8LL);
    while ( *((_QWORD *)v70 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
    {
      --v69;
      v70 += 4;
      if ( v69 == 0 )
        goto LABEL_117;
    }
    v71 = v68 + 16LL * *v70 + 312;
  }
  else
  {
LABEL_117:
    v71 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 48),
            M_Photon_Voice_IStreamTransportManager_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v71)(v67, *(_QWORD *)(v71 + 8));
  if ( result == 0 )
  {
    v83 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v83, 0);
    *(_QWORD *)(a1 + 24) = v83;
    v19 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19, v83);
    v20 = 3;
    goto LABEL_135;
  }
LABEL_120:
  v72 = *(_QWORD *)(a1 + 48);
  if ( v72 != 0 )
  {
    v73 = *(__int64 **)(a1 + 32);
    if ( v73 != nullptr )
    {
      v74 = *v73;
      v75 = *(unsigned __int16 *)(*v73 + 302);
      if ( *(_WORD *)(*v73 + 302) != 0 )
      {
        v76 = (_DWORD *)(*(_QWORD *)(v74 + 176) + 8LL);
        while ( *((_QWORD *)v76 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
        {
          --v75;
          v76 += 4;
          if ( v75 == 0 )
            goto LABEL_126;
        }
        v77 = v74 + 16LL * (*v76 + 4) + 312;
      }
      else
      {
LABEL_126:
        v77 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v73,
                M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
                4);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v77)(v73, v72, *(_QWORD *)(v77 + 8));
      return 0;
    }
    goto LABEL_151;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    v78 = *(__int64 **)(a1 + 32);
    if ( v78 != nullptr )
    {
      v79 = *v78;
      v80 = *(unsigned __int16 *)(*v78 + 302);
      if ( *(_WORD *)(*v78 + 302) != 0 )
      {
        v81 = (_DWORD *)(*(_QWORD *)(v79 + 176) + 8LL);
        while ( *((_QWORD *)v81 - 1) != M_Photon_Voice_IStreamTransportManagerListener_TypeInfo )
        {
          --v80;
          v81 += 4;
          if ( v80 == 0 )
            goto LABEL_133;
        }
        v82 = v79 + 16LL * (*v81 + 2) + 312;
      }
      else
      {
LABEL_133:
        v82 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v78,
                M_Photon_Voice_IStreamTransportManagerListener_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v82)(v78, 0, *(_QWORD *)(v82 + 8));
      return 0;
    }
    goto LABEL_151;
  }
  return 0;
}


// ===== StreamTransportObserver.<FindStreamTransportManager> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5706064-0x570606C
__int64 __fastcall Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== StreamTransportObserver.<FindStreamTransportManager> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x570606C-0x57060A4
__int64 Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__System_Collections_IEnumerator_get_Current(v3);
}


// ===== StreamTransportObserver.<FindStreamTransportManager> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x57060A4-0x57060AC
__int64 __fastcall Photon_Voice_StreamTransportObserver__FindStreamTransportManager_d__32__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


