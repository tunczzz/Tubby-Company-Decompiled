// ===== ExitGames.Client.Photon.TPeer :: internal override int get_QueuedIncomingCommandsCount()
// RVA 0x5636C9C-0x5636CE4
__int64 __fastcall ExitGames_Client_Photon_TPeer__get_QueuedIncomingCommandsCount(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0

  if ( (unk_6E3F677 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__get_Count__);
    unk_6E3F677 = 1;
  }
  v2 = *(_QWORD *)(a1 + 288);
  if ( v2 != 0 )
    return *(unsigned int *)(v2 + 32);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_TPeer__get_QueuedOutgoingCommandsCount(v4);
}


// ===== ExitGames.Client.Photon.TPeer :: internal override int get_QueuedOutgoingCommandsCount()
// RVA 0x5636CE4-0x5636CEC
__int64 __fastcall ExitGames_Client_Photon_TPeer__get_QueuedOutgoingCommandsCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 224);
}


// ===== ExitGames.Client.Photon.TPeer :: internal void .ctor()
// RVA 0x5636CEC-0x5636E30
__int64 __fastcall ExitGames_Client_Photon_TPeer___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E3F678 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_StreamBuffer__TypeInfo);
    unk_6E3F678 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_StreamBuffer__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object____ctor_0)(
    v2,
    32,
    M_Method_System_Collections_Generic_Queue_StreamBuffer___ctor__);
  *(_QWORD *)(a1 + 288) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 5);
  if ( v3 == 0 )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  v4 = v3;
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
LABEL_9:
    v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v3, v4);
    return ExitGames_Client_Photon_TPeer__IsTransportEncrypted(v8);
  }
  *(_BYTE *)(v3 + 32) = -16;
  *(_QWORD *)(a1 + 312) = v3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 312);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
  ExitGames_Client_Photon_ParameterDictionary___ctor(v5);
  *(_QWORD *)(a1 + 320) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v5);
  v6 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  *(_WORD *)(a1 + 328) = 257;
  if ( *(_DWORD *)(v6 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ExitGames_Client_Photon_PeerBase___ctor(a1);
  *(_DWORD *)(a1 + 280) = 0;
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override bool IsTransportEncrypted()
// RVA 0x5636E30-0x5636E40
bool __fastcall ExitGames_Client_Photon_TPeer__IsTransportEncrypted(__int64 a1)
{
  return *(_BYTE *)(a1 + 32) == 5;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override void Reset()
// RVA 0x5636E40-0x5636F24
__int64 __fastcall ExitGames_Client_Photon_TPeer__Reset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x0

  if ( (unk_6E3F679 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_StreamBuffer__TypeInfo);
    unk_6E3F679 = 1;
  }
  v9 = ExitGames_Client_Photon_PeerBase__Reset(a1, 0, a3, a4, a5, a6, a7, a8);
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
  {
    if ( *(_QWORD *)(v10 + 240) != 0 && *(_BYTE *)(a1 + 32) != 5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 648LL))(a1);
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_StreamBuffer__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object____ctor_0)(
      v11,
      32,
      M_Method_System_Collections_Generic_Queue_StreamBuffer___ctor__);
    *(_QWORD *)(a1 + 288) = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v11);
    *(_DWORD *)(a1 + 136) = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
    result = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
    *(_DWORD *)(a1 + 304) = result;
    *(_BYTE *)(a1 + 329) = 1;
  }
  else
  {
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return ExitGames_Client_Photon_TPeer__Connect(v13);
  }
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override bool Connect(string serverAddress, string proxyServerAddress, string appID, object photonToken)
// RVA 0x5636F24-0x5637088
__int64 __fastcall ExitGames_Client_Photon_TPeer__Connect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // x23
  __int64 v10; // x0
  int v11; // w8
  _QWORD *v12; // x8
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x23
  __int64 v17; // x0
  char v18; // w0
  __int64 v20; // x0

  if ( (unk_6E3F67A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StreamBuffer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_StreamBuffer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TPeer_TypeInfo);
    unk_6E3F67A = 1;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_StreamBuffer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_StreamBuffer___ctor__);
  *(_QWORD *)(a1 + 296) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v9);
  v10 = M_ExitGames_Client_Photon_TPeer_TypeInfo;
  v11 = *(_DWORD *)(M_ExitGames_Client_Photon_TPeer_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 328) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_ExitGames_Client_Photon_TPeer_TypeInfo;
    }
    v12 = *(_QWORD **)(v10 + 184);
  }
  else
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_ExitGames_Client_Photon_TPeer_TypeInfo;
    }
    v12 = (_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
  }
  *(_QWORD *)(a1 + 232) = *v12;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 232);
  if ( (*(_BYTE *)(a1 + 32) & 0xFE) == 4 )
  {
    v16 = *(_QWORD *)(a1 + 40);
    v17 = ExitGames_Client_Photon_PeerBase__PrepareWebSocketUrl(a1, a2, a4, a5, 0, v13, v14, v15);
    if ( v16 == 0 )
    {
LABEL_17:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      return ExitGames_Client_Photon_TPeer__OnConnect(v20);
    }
    *(_QWORD *)(v16 + 40) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v17);
  }
  v17 = *(_QWORD *)(a1 + 40);
  if ( v17 == 0 )
    goto LABEL_17;
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 376LL))(v17, *(_QWORD *)(*(_QWORD *)v17 + 384LL));
  if ( (v18 & 1) != 0 )
    *(_BYTE *)(a1 + 64) = 1;
  return v18 & 1;
}


// ===== ExitGames.Client.Photon.TPeer :: public override void OnConnect()
// RVA 0x5637088-0x56370EC
__int64 __fastcall ExitGames_Client_Photon_TPeer__OnConnect(__int64 a1)
{
  int timeInt; // w0
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  int v9; // w8
  __int64 v10; // x0

  timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
  v9 = *(unsigned __int8 *)(a1 + 328);
  *(_DWORD *)(a1 + 304) = timeInt;
  if ( v9 != 0 || *(_QWORD *)(a1 + 160) != 0 )
  {
    *(_BYTE *)(a1 + 329) = 1;
    v10 = ExitGames_Client_Photon_PeerBase__WriteInitRequest(a1, 0, v3, v4, v5, v6, v7, v8);
    ExitGames_Client_Photon_TPeer__EnqueueInit(a1, v10);
  }
  else
  {
    *(_BYTE *)(a1 + 329) = 0;
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 568LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 576LL));
}


// ===== ExitGames.Client.Photon.TPeer :: private void EnqueueInit(byte[] data)
// RVA 0x56370EC-0x5637268
__int64 __fastcall ExitGames_Client_Photon_TPeer__EnqueueInit(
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
  __int64 v12; // x21
  __int64 v13; // x0
  unsigned int v14; // w8
  __int64 v15; // x22
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 TrafficStatsOutgoing; // x0
  int v29; // w9
  __int64 v31; // x0

  if ( (unk_6E3F67D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    unk_6E3F67D = 1;
  }
  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ExitGames_Client_Photon_StreamBuffer___ctor(v12, *(_DWORD *)(a2 + 24) + 32);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 7);
    if ( v13 != 0 )
    {
      v14 = *(_DWORD *)(v13 + 24);
      v15 = v13;
      if ( v14 == 0 )
        goto LABEL_15;
      *(_BYTE *)(v13 + 32) = -5;
      if ( v14 <= 6 )
        goto LABEL_15;
      *(_BYTE *)(v13 + 38) = 1;
      HIDWORD(a10) = 1;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v14 = *(_DWORD *)(v15 + 24);
      }
      ExitGames_Client_Photon_Protocol__Serialize_1(v14 + *(_DWORD *)(a2 + 24), v15, (int *)&a10 + 1);
      if ( v12 != 0 )
      {
        ExitGames_Client_Photon_StreamBuffer__Write(v12, v15, 0, *(_DWORD *)(v15 + 24));
        ExitGames_Client_Photon_StreamBuffer__Write(v12, a2, 0, *(_DWORD *)(a2 + 24));
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, 0, v16, v17, v18, v19, v20, v21) & 1) == 0 )
          return ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload(a1, 1, v12, 0);
        TrafficStatsOutgoing = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(
                                 a1,
                                 0,
                                 v22,
                                 v23,
                                 v24,
                                 v25,
                                 v26,
                                 v27);
        if ( TrafficStatsOutgoing != 0 )
        {
          v29 = *(_DWORD *)(TrafficStatsOutgoing + 32) + 1;
          *(_DWORD *)(TrafficStatsOutgoing + 56) += *(_DWORD *)(v12 + 20);
          *(_DWORD *)(TrafficStatsOutgoing + 32) = v29;
          return ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload(a1, 1, v12, 0);
        }
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  return ExitGames_Client_Photon_TPeer__Disconnect(v31);
}


// ===== ExitGames.Client.Photon.TPeer :: internal override void Disconnect()
// RVA 0x5637268-0x5637378
__int64 __fastcall ExitGames_Client_Photon_TPeer__Disconnect(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int8 *v8; // x19
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 Listener; // x0
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x21
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0

  v8 = (unsigned __int8 *)result;
  if ( (unk_6E3F67B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TPeer_Disconnect__);
    unk_6E3F67B = 1;
  }
  if ( (v8[64] | 4) != 4 )
  {
    if ( (unsigned __int8)ExitGames_Client_Photon_PeerBase__get_debugOut((__int64)v8, 0, a3, a4, a5, a6, a7, a8) < 5u )
      return (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v8 + 504LL))(
               v8,
               *(_QWORD *)(*(_QWORD *)v8 + 512LL));
    Listener = ExitGames_Client_Photon_PeerBase__get_Listener((__int64)v8, 0, v9, v10, v11, v12, v13, v14);
    if ( Listener != 0 )
    {
      v16 = Listener;
      v17 = *(_QWORD *)Listener;
      v18 = *(unsigned __int16 *)(*(_QWORD *)Listener + 302LL);
      v19 = StringLiteral_TPeer_Disconnect__;
      if ( *(_WORD *)(*(_QWORD *)Listener + 302LL) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v18;
          v20 += 4;
          if ( v18 == 0 )
            goto LABEL_10;
        }
        v21 = v17 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_10:
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                Listener,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v21)(v16, 5, v19, *(_QWORD *)(v21 + 8));
      return (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v8 + 504LL))(
               v8,
               *(_QWORD *)(*(_QWORD *)v8 + 512LL));
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_TPeer__StopConnection(v22);
  }
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override void StopConnection()
// RVA 0x5637378-0x56374B8
__int64 __fastcall ExitGames_Client_Photon_TPeer__StopConnection(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x20
  _BYTE *i; // x8
  __int64 v26; // x0
  __int64 v27; // x20
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3F67C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Clear__);
    unk_6E3F67C = 1;
  }
  v15 = *(_QWORD *)(a1 + 40);
  a14 = 0;
  BYTE4(a13) = 0;
  *(_BYTE *)(a1 + 64) = 4;
  if ( v15 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 392LL))(v15, *(_QWORD *)(*(_QWORD *)v15 + 400LL));
  v16 = *(_QWORD *)(a1 + 288);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v16;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 288);
  if ( v17 == 0 )
    goto LABEL_12;
  ((void (*)(void))System_Collections_Generic_Queue_object___Clear)();
  v23 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v23 == 0 )
    {
      *(_BYTE *)(a1 + 64) = 0;
      return ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(a1, 1025, 0, v18, v19, v20, v21, v22);
    }
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
LABEL_12:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v27 = v26;
    if ( v28 != 1 )
      break;
    v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a10 = v23;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return ExitGames_Client_Photon_TPeer__FetchServerTimestamp(v30);
}


// ===== ExitGames.Client.Photon.TPeer :: internal override void FetchServerTimestamp()
// RVA 0x56374B8-0x56374D0
__int64 __fastcall ExitGames_Client_Photon_TPeer__FetchServerTimestamp(__int64 a1)
{
  __int64 result; // x0

  result = ExitGames_Client_Photon_TPeer__SendPing();
  *(_BYTE *)(a1 + 112) = 0;
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: internal void SendPing()
// RVA 0x56374D0-0x56377CC
__int64 __fastcall ExitGames_Client_Photon_TPeer__SendPing(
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
        __int64 a11,
        char *a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  int timeInt; // w0
  int v18; // w21
  int v19; // w20
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 result; // x0
  int v27; // w8
  unsigned int v28; // w0
  int v29; // w8
  unsigned int v30; // w20
  __int64 v31; // x21
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 TrafficStatsEnabled; // x0
  __int64 v40; // x1
  __int64 v41; // x20
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  int v54; // w9
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x0
  __int64 v62; // x21
  __int64 v63; // x0
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 v66; // x0
  _BYTE *v67; // x8
  __int64 v68; // x0
  __int64 v69; // x20
  int v70; // w1
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x1
  __int64 v74; // x2

  if ( (unk_6E3F681 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonCodes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F681 = 1;
  }
  a16 = 0;
  BYTE4(a14) = 0;
  LODWORD(a14) = 0;
  timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
  v18 = *(_DWORD *)(a1 + 304);
  v19 = timeInt;
  result = ExitGames_Client_Photon_PeerBase__get_timePingInterval(a1, 0, v20, v21, v22, v23, v24, v25);
  if ( v19 - v18 >= (int)result )
  {
    v27 = *(unsigned __int8 *)(a1 + 64);
    if ( v27 == 3 || v27 == 1 && *(_BYTE *)(a1 + 329) == 0 )
    {
      v28 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
      v29 = *(unsigned __int8 *)(a1 + 328);
      v30 = v28;
      *(_DWORD *)(a1 + 304) = v28;
      if ( v29 == 0 )
      {
        v61 = *(_QWORD *)(a1 + 320);
        BYTE4(a14) = 0;
        a11 = 0;
        a12 = (char *)&a14 + 4;
        a16 = v61;
        a13 = &a16;
        ((void (*)(void))System_Threading_Monitor__Enter_0)();
        v62 = *(_QWORD *)(a1 + 320);
        HIDWORD(a10) = v30;
        v63 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v62 != 0 )
        {
          ExitGames_Client_Photon_ParameterDictionary__set_Item(v62);
          v66 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v66 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
          }
          v41 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_0(
                  (_QWORD *)a1,
                  *(unsigned __int8 *)(*(_QWORD *)(v66 + 184) + 4LL),
                  *(_QWORD *)(a1 + 320),
                  6,
                  0,
                  0,
                  v64,
                  v65);
          v31 = 0;
          v67 = (char *)&a14 + 4;
          goto LABEL_28;
        }
        goto LABEL_35;
      }
      v31 = *(_QWORD *)(a1 + 312);
      LODWORD(a14) = 1;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ExitGames_Client_Photon_Protocol__Serialize_1(v30, v31, (int *)&a14);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      TrafficStatsEnabled = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(0, v32, v33, v34, v35, v36, v37, v38);
      v40 = *(_QWORD *)(a1 + 312);
      if ( v40 != 0 )
      {
        v41 = TrafficStatsEnabled;
        if ( TrafficStatsEnabled != 0 )
        {
          ExitGames_Client_Photon_StreamBuffer__Write(TrafficStatsEnabled, v40, 0, *(_DWORD *)(v40 + 24));
LABEL_15:
          TrafficStatsEnabled = ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(
                                  a1,
                                  0,
                                  v42,
                                  v43,
                                  v44,
                                  v45,
                                  v46,
                                  v47);
          if ( (TrafficStatsEnabled & 1) != 0 )
          {
            TrafficStatsEnabled = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(
                                    a1,
                                    0,
                                    v48,
                                    v49,
                                    v50,
                                    v51,
                                    v52,
                                    v53);
            if ( v41 != 0 && TrafficStatsEnabled != 0 )
            {
              v54 = *(_DWORD *)(TrafficStatsEnabled + 32) + 1;
              *(_DWORD *)(TrafficStatsEnabled + 56) += *(_DWORD *)(v41 + 20);
              *(_DWORD *)(TrafficStatsEnabled + 32) = v54;
              goto LABEL_20;
            }
          }
          else if ( v41 != 0 )
          {
LABEL_20:
            result = ExitGames_Client_Photon_TPeer__SendData(a1, *(_QWORD *)(v41 + 24));
            if ( (_DWORD)result == 0 )
            {
              if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              return ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(v41, 0, v55, v56, v57, v58, v59, v60);
            }
            return result;
          }
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
      while ( 1 )
      {
        v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
LABEL_35:
        v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v63);
        v69 = v68;
        if ( v70 != 1 )
          break;
        v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v68);
        a11 = v31;
        ((void (*)(void))__cxa_end_catch)();
        v67 = a12;
        v41 = 0;
LABEL_28:
        if ( *v67 != 0 )
          ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
        if ( v31 == 0 )
          goto LABEL_15;
      }
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
      v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v69);
      v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
      return ExitGames_Client_Photon_TrafficStats__CountControlCommand(v72, v73, v74);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: internal bool EnqueueMessageAsPayload(DeliveryMode deliveryMode, StreamBuffer opMessage, byte channelId)
// RVA 0x56377E8-0x5637B7C
__int64 __fastcall ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x22
  __int64 v17; // x20
  unsigned int v19; // w24
  int32x2_t *TrafficStatsOutgoing; // x0
  unsigned int v21; // w8
  char v22; // w8
  char v23; // w8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x10
  __int64 v28; // x8
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 *i; // x8
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  int v42; // w9
  int v43; // w9
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x22
  int v51; // w1
  __int64 v52; // x0
  __int64 v53; // x0

  v14 = 115601408;
  LODWORD(v17) = a2;
  if ( (unk_6E3F680 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StreamBuffer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F680 = 1;
  }
  HIDWORD(a14) = 0;
  a12 = 0;
  LOBYTE(a14) = 0;
  if ( a3 != 0 )
  {
    if ( *(_BYTE *)(a1 + 328) != 0 )
    {
      v14 = *(_QWORD *)(a3 + 24);
      v19 = *(_DWORD *)(a3 + 20);
      HIDWORD(a14) = 1;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      TrafficStatsOutgoing = (int32x2_t *)ExitGames_Client_Photon_Protocol__Serialize_1(v19, v14, (int *)&a14 + 1);
      if ( v14 == 0 )
        goto LABEL_50;
      v21 = *(_DWORD *)(v14 + 24);
      if ( v21 <= 5 )
        goto LABEL_49;
      *(_BYTE *)(v14 + 37) = a4;
      if ( (int)v17 > 1 )
      {
        if ( (_DWORD)v17 == 2 )
        {
          if ( v21 == 6 )
            goto LABEL_49;
          v22 = 2;
        }
        else
        {
          if ( (_DWORD)v17 != 3 )
            goto LABEL_52;
          if ( v21 == 6 )
            goto LABEL_49;
          v22 = 3;
        }
      }
      else if ( (_DWORD)v17 != 0 )
      {
        if ( (_DWORD)v17 != 1 )
          goto LABEL_52;
        if ( v21 == 6 )
          goto LABEL_49;
        v22 = 1;
      }
      else
      {
        if ( v21 == 6 )
          goto LABEL_49;
        v22 = 0;
      }
      *(_BYTE *)(v14 + 38) = v22;
    }
    v24 = *(_QWORD *)(a1 + 296);
    LOBYTE(a14) = 0;
    a9 = 0;
    a10 = &a14;
    a11 = &a12;
    a12 = v24;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v25 = *(_QWORD *)(a1 + 296);
    if ( v25 != 0 )
    {
      v26 = *(_QWORD *)(v25 + 16);
      ++*(_DWORD *)(v25 + 28);
      if ( v26 != 0 )
      {
        v27 = *(int *)(v25 + 24);
        if ( (unsigned int)v27 >= *(_DWORD *)(v26 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v28 = v26 + 8 * v27;
          *(_DWORD *)(v25 + 24) = v27 + 1;
          *(_QWORD *)(v28 + 32) = a3;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, a3);
        }
        v14 = 0;
        ++*(_DWORD *)(a1 + 224);
        for ( i = &a14; ; i = a10 )
        {
          if ( *(_BYTE *)i != 0 )
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
          if ( v14 != 0 )
            goto LABEL_51;
          LODWORD(a3) = *(_DWORD *)(a3 + 20);
          *(_DWORD *)(a1 + 68) = a3;
          if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, 0, v29, v30, v31, v32, v33, v34) & 1) == 0 )
            goto LABEL_46;
          if ( (int)v17 > 1 )
          {
            if ( (_DWORD)v17 == 3 )
              goto LABEL_42;
            if ( (_DWORD)v17 != 2 )
              goto LABEL_44;
          }
          else if ( (_DWORD)v17 != 0 )
          {
            if ( (_DWORD)v17 != 1 )
              goto LABEL_44;
LABEL_42:
            TrafficStatsOutgoing = (int32x2_t *)ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(
                                                  a1,
                                                  0,
                                                  v36,
                                                  v37,
                                                  v38,
                                                  v39,
                                                  v40,
                                                  v41);
            if ( TrafficStatsOutgoing != nullptr )
            {
              v43 = TrafficStatsOutgoing[2].n64_u32[1] + 1;
              TrafficStatsOutgoing[5].n64_u32[1] += a3;
              TrafficStatsOutgoing[2].n64_u32[1] = v43;
LABEL_44:
              TrafficStatsOutgoing = (int32x2_t *)ExitGames_Client_Photon_PeerBase__get_TrafficStatsGameLevel(
                                                    a1,
                                                    0,
                                                    v36,
                                                    v37,
                                                    v38,
                                                    v39,
                                                    v40,
                                                    v41);
              if ( TrafficStatsOutgoing != nullptr )
              {
                TrafficStatsOutgoing[4].n64_u64[0] = vadd_s32(
                                                       TrafficStatsOutgoing[4],
                                                       (int32x2_t)((unsigned int)a3 | 0x100000000LL)).n64_u64[0];
LABEL_46:
                v23 = 1;
                return v23 & 1;
              }
              goto LABEL_50;
            }
            goto LABEL_50;
          }
          TrafficStatsOutgoing = (int32x2_t *)ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(
                                                a1,
                                                0,
                                                v36,
                                                v37,
                                                v38,
                                                v39,
                                                v40,
                                                v41);
          if ( TrafficStatsOutgoing != nullptr )
          {
            v42 = TrafficStatsOutgoing[3].n64_u32[0] + 1;
            TrafficStatsOutgoing[6].n64_u32[0] += a3;
            TrafficStatsOutgoing[3].n64_u32[0] = v42;
            goto LABEL_44;
          }
LABEL_50:
          ((void (__fastcall *)(int32x2_t *))unk_2D83BE0)(TrafficStatsOutgoing);
LABEL_51:
          ((void (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_52:
          LODWORD(a9) = v17;
          v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_DeliveryMode_TypeInfo);
          a1 = ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v45, &a9);
          v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
          v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v46);
          v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_DeliveryMode);
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_ArgumentOutOfRangeException___ctor_2)(
            v17,
            v47,
            a1,
            0,
            0);
          v48 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_TPeer_EnqueueMessageAsPayload__);
          v49 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, v48);
          v50 = v49;
          if ( v51 != 1 )
          {
            ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
            v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
            v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
            return ExitGames_Client_Photon_TPeer__DispatchIncomingCommands(v53);
          }
          v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
          a9 = v14;
          ((void (*)(void))__cxa_end_catch)();
        }
      }
    }
    TrafficStatsOutgoing = (int32x2_t *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_49:
    TrafficStatsOutgoing = (int32x2_t *)((__int64 (__fastcall *)(int32x2_t *))unk_2D83BE8)(TrafficStatsOutgoing);
    goto LABEL_50;
  }
  v23 = 0;
  return v23 & 1;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override bool DispatchIncomingCommands()
// RVA 0x5637B7C-0x5637EFC
__int64 __fastcall ExitGames_Client_Photon_TPeer__DispatchIncomingCommands(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void *a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  int v17; // w8
  int timeInt; // w0
  int v19; // w21
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  _QWORD *v31; // x20
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x24
  void *v38; // x21
  __int64 v39; // x0
  __int64 v40; // x0
  int v41; // w25
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  int v46; // w22
  _BYTE *v47; // x8
  __int64 v48; // x9
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  char v55; // w19
  __int64 v57; // x20
  __int64 v58; // x0
  int v59; // w1

  if ( (unk_6E3F67E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__get_Count__);
    unk_6E3F67E = 1;
  }
  v17 = *(unsigned __int8 *)(a1 + 64);
  a16 = 0;
  BYTE4(a15) = 0;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( v17 == 3 )
  {
    timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
    v19 = *(_DWORD *)(a1 + 136);
    if ( timeInt - v19 > (int)ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(
                                a1,
                                0,
                                v20,
                                v21,
                                v22,
                                v23,
                                v24,
                                v25) )
    {
      ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(a1, 1040, 0, v26, v27, v28, v29, v30);
      v31 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
      ExitGames_Client_Photon_PeerBase_MyAction___ctor(v31, a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
      ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(a1, (__int64)v31, 0, v32, v33, v34, v35, v36);
    }
  }
  v37 = 0;
  v38 = &M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Dequeue__;
  while ( 1 )
  {
    v39 = *(_QWORD *)(a1 + 96);
    BYTE4(a15) = 0;
    a10 = nullptr;
    a11 = (char *)&a15 + 4;
    a16 = v39;
    a12 = &a16;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v40 = *(_QWORD *)(a1 + 96);
    if ( v40 == 0 )
    {
      v42 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_36;
    }
    if ( *(int *)(v40 + 32) < 1 )
    {
      v41 = 8;
    }
    else
    {
      v41 = 9;
      v37 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
    }
    if ( BYTE4(a15) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v41 != 9 )
    {
      v43 = *(_QWORD *)(a1 + 288);
      BYTE4(a13) = 0;
      a10 = nullptr;
      a11 = (char *)&a13 + 4;
      a14 = v43;
      a12 = &a14;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      v44 = *(_QWORD *)(a1 + 288);
      if ( v44 != 0 )
      {
        if ( *(int *)(v44 + 32) < 1 )
        {
          v38 = nullptr;
          v45 = 0;
          v46 = 11;
        }
        else
        {
          v45 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
          v38 = nullptr;
          v46 = 12;
        }
        v47 = (char *)&a13 + 4;
        goto LABEL_22;
      }
      goto LABEL_35;
    }
    if ( v37 == 0 )
      break;
    (*(void (__fastcall **)(_QWORD, _QWORD))(v37 + 24))(*(_QWORD *)(v37 + 64), *(_QWORD *)(v37 + 40));
  }
  do
  {
    ((void (*)(void))unk_2D83BE0)();
    do
    {
      v44 = ((__int64 (__fastcall *)(void *))unk_2D83BD8)(v38);
LABEL_35:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_36:
      v57 = v42;
      ((void (__fastcall *)(void **))unk_2972FFC)(&a10);
      while ( 1 )
      {
        v58 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
        v57 = v58;
        if ( v59 == 1 )
          break;
        ((void (__fastcall *)(void **))unk_2972FFC)(&a10);
      }
      v38 = *(void **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v58);
      a10 = v38;
      ((void (*)(void))__cxa_end_catch)();
      v47 = a11;
      v46 = 0;
      v45 = 0;
LABEL_22:
      if ( *v47 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    }
    while ( v38 != nullptr );
    if ( v46 != 12 && v46 != 0 )
    {
      v55 = 0;
      return v55 & 1;
    }
  }
  while ( v45 == 0 );
  v48 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(v45 + 20) + 3;
  v55 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v48 + 632))(a1, v45, *(_QWORD *)(v48 + 640));
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_PeerBase_TypeInfo);
  ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(v45, 0, v49, v50, v51, v52, v53, v54);
  return v55 & 1;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override bool SendOutgoingCommands()
// RVA 0x5637EFC-0x56381B8
__int64 __fastcall ExitGames_Client_Photon_TPeer__SendOutgoingCommands(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _BYTE *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 v16; // x0
  int timeInt; // w0
  __int64 v18; // x8
  __int64 v19; // x0
  int v20; // w23
  int v21; // w8
  int v22; // w20
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  int v31; // w21
  int v32; // w26
  int mtu; // w8
  bool v34; // w21
  _BOOL4 v35; // w19
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x19
  int v40; // w1
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1

  if ( (unk_6E3F67F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StreamBuffer__RemoveRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StreamBuffer__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StreamBuffer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    unk_6E3F67F = 1;
  }
  v15 = *(unsigned __int8 *)(a1 + 64);
  a14 = 0;
  BYTE4(a12) = 0;
  if ( v15 != 0 )
  {
    ExitGames_Client_Photon_TPeer__SendPing(a1, a2, a3, a4, a5, a6, a7, a8);
    v16 = *(_QWORD *)(a1 + 40);
    if ( v16 == 0 )
    {
LABEL_30:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      goto LABEL_31;
    }
    if ( ExitGames_Client_Photon_IPhotonSocket__get_Connected(v16) )
    {
      timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
      v18 = *(_QWORD *)(a1 + 296);
      BYTE4(a12) = 0;
      a9 = 0;
      a10 = (char *)&a12 + 4;
      *(_DWORD *)(a1 + 216) = timeInt;
      a14 = v18;
      a11 = &a14;
      ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(v18, (char *)&a12 + 4, 0);
      v19 = *(_QWORD *)(a1 + 296);
      if ( v19 == 0 )
      {
LABEL_28:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_29:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
        goto LABEL_30;
      }
      if ( *(int *)(v19 + 24) >= 1 )
      {
        v20 = 0;
        v21 = 0;
        while ( 1 )
        {
          v22 = v21;
          v23 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          v24 = v23;
          if ( v23 == 0 )
            goto LABEL_29;
          v31 = ExitGames_Client_Photon_TPeer__SendData(a1, *(_QWORD *)(v23 + 24));
          if ( v31 == 4 )
            break;
          v32 = *(_DWORD *)(v24 + 20);
          if ( v31 != 5 )
          {
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(v24, 0, v25, v26, v27, v28, v29, v30);
          }
          mtu = ExitGames_Client_Photon_PeerBase__get_mtu(a1, 0, v25, v26, v27, v28, v29, v30);
          v19 = *(_QWORD *)(a1 + 296);
          if ( v31 != 5 )
          {
            v20 += v32;
            if ( v20 < mtu )
            {
              if ( v19 == 0 )
                goto LABEL_28;
              v21 = v22 + 1;
              if ( v22 + 1 < *(_DWORD *)(v19 + 24) )
                continue;
            }
          }
          ++v22;
          v34 = (unsigned int)(v31 - 6) < 0xFFFFFFFE;
          if ( v19 != 0 )
            goto LABEL_23;
LABEL_27:
          v19 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_28;
        }
        v34 = false;
        if ( *(_QWORD *)(a1 + 296) != 0 )
          goto LABEL_23;
        goto LABEL_27;
      }
      v22 = 0;
      v34 = true;
LABEL_23:
      v36 = ((__int64 (*)(void))System_Collections_Generic_List_object___RemoveRange)();
      *(_DWORD *)(a1 + 224) -= v22;
      if ( !v34 )
      {
LABEL_33:
        v35 = false;
        goto LABEL_34;
      }
      v37 = *(_QWORD *)(a1 + 296);
      if ( v37 == 0 )
      {
LABEL_31:
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
        v39 = v38;
        if ( v40 != 1 )
          goto LABEL_39;
        a9 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
        ((void (*)(void))__cxa_end_catch)();
        goto LABEL_33;
      }
      v35 = *(_DWORD *)(v37 + 24) > 0;
LABEL_34:
      if ( *a10 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( a9 == 0 )
        return v35;
      v39 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_39:
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
      v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
      return ExitGames_Client_Photon_TPeer__SendData(v43, v44);
    }
  }
  return 0;
}


// ===== ExitGames.Client.Photon.TPeer :: internal PhotonSocketError SendData(byte[] data, int length)
// RVA 0x56381B8-0x5638458
__int64 __fastcall ExitGames_Client_Photon_TPeer__SendData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // w20
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 TrafficStatsOutgoing; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 NetworkSimulationSettings; // x0
  __int64 v26; // x22
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  int timeInt; // w22
  __int64 v33; // x0
  int v34; // w8
  __int64 v36; // x21
  int v37; // w1
  _QWORD **v38; // x21
  __int64 v39; // x0
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 Listener; // x0
  __int64 v53; // x19
  __int64 v54; // x22
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0

  v8 = a3;
  if ( (unk_6E3F682 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F682 = 1;
  }
  *(_QWORD *)(a1 + 144) += (int)v8;
  if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, 0, a3, a4, a5, a6, a7, a8) & 1) != 0 )
  {
    TrafficStatsOutgoing = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(
                             a1,
                             0,
                             v11,
                             v12,
                             v13,
                             v14,
                             v15,
                             v16);
    if ( TrafficStatsOutgoing == 0 )
    {
LABEL_15:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsOutgoing);
      goto LABEL_16;
    }
    ++*(_DWORD *)(TrafficStatsOutgoing + 36);
    v24 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(a1, 0, v18, v19, v20, v21, v22, v23);
    if ( v24 == 0 )
    {
LABEL_16:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
      goto LABEL_17;
    }
    ++*(_DWORD *)(v24 + 40);
  }
  NetworkSimulationSettings = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(a1);
  if ( NetworkSimulationSettings == 0 )
  {
    TrafficStatsOutgoing = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  if ( (ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled(NetworkSimulationSettings) & 1) != 0 )
  {
    v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v8);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      a2,
      0,
      v26,
      0,
      v8,
      0);
    ExitGames_Client_Photon_PeerBase__SendNetworkSimulated(a1, v26, 0, v27, v28, v29, v30, v31);
    return 0;
  }
  timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
  v33 = *(_QWORD *)(a1 + 40);
  if ( v33 != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v33 + 408LL))(
           v33,
           a2,
           v8,
           *(_QWORD *)(*(_QWORD *)v33 + 416LL));
    v34 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1) - timeInt;
    if ( v34 > *(_DWORD *)(a1 + 208) )
      *(_DWORD *)(a1 + 208) = v34;
    return v8;
  }
LABEL_17:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
  if ( v37 == 1 )
  {
    v38 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
    v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v39, **v38) & 1) != 0 )
    {
      v38 = (_QWORD **)*v38;
      ((void (*)(void))__cxa_end_catch)();
      if ( (unsigned __int8)ExitGames_Client_Photon_PeerBase__get_debugOut(a1, 0, v40, v41, v42, v43, v44, v45) == 0 )
      {
LABEL_23:
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ExitGames_Client_Photon_SupportClass__WriteStackTrace_0((__int64)v38);
        return v8;
      }
      Listener = ExitGames_Client_Photon_PeerBase__get_Listener(a1, 0, v46, v47, v48, v49, v50, v51);
      if ( v38 != nullptr )
      {
        v53 = Listener;
        Listener = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v38)[45])(v38, (*v38)[46]);
        if ( v53 != 0 )
        {
          v54 = Listener;
          v55 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
          ((void (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64))unk_299E980)(0, v55, v53, 1, v54);
          goto LABEL_23;
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(Listener);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v38;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v56 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
  v57 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v56);
  return ExitGames_Client_Photon_TPeer__SendAcksOnly(v57);
}


// ===== ExitGames.Client.Photon.TPeer :: internal override bool SendAcksOnly()
// RVA 0x5638458-0x5638474
__int64 __fastcall ExitGames_Client_Photon_TPeer__SendAcksOnly(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( *(_BYTE *)(a1 + 64) != 0 )
    ExitGames_Client_Photon_TPeer__SendPing(a1, a2, a3, a4, a5, a6, a7, a8);
  return 0;
}


// ===== ExitGames.Client.Photon.TPeer :: internal override bool EnqueuePhotonMessage(StreamBuffer opBytes, SendOptions sendParams)
// RVA 0x5638474-0x5638488
__int64 __fastcall ExitGames_Client_Photon_TPeer__EnqueuePhotonMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  return ExitGames_Client_Photon_TPeer__EnqueueMessageAsPayload(
           a1,
           a3,
           a2,
           SBYTE5(a3),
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


// ===== ExitGames.Client.Photon.TPeer :: internal override void ReceiveIncomingCommands(byte[] inbuff, int dataLength)
// RVA 0x56384A0-0x5638894
__int64 __fastcall ExitGames_Client_Photon_TPeer__ReceiveIncomingCommands(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  signed int v14; // w21
  int timeInt; // w0
  __int64 v18; // x8
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  _DWORD *TrafficStatsIncoming; // x0
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  unsigned int v39; // w8
  int v40; // w9
  int v41; // w22
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 result; // x0
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  int v49; // w10
  _DWORD *v50; // x8
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x22
  int v61; // w8
  __int64 v62; // x0
  __int64 v63; // x0
  _BYTE *i; // x8
  __int64 v65; // x0
  __int64 v66; // x19
  int v67; // w1
  __int64 v68; // x0

  v14 = a3;
  HIDWORD(a14) = a3;
  if ( (unk_6E3F683 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonCodes_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_receiveIncomingCommands___MagicNumber_should_be_0xF0_or_0xF3);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_checkAndQueueIncomingCommands___inBuff__null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__dataLength__);
    unk_6E3F683 = 1;
  }
  a13 = 0;
  BYTE4(a12) = 0;
  if ( a2 == 0 )
  {
    result = ExitGames_Client_Photon_PeerBase__get_debugOut(a1, 0, a3, a4, a5, a6, a7, a8);
    if ( (_BYTE)result != 0 )
      return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(
               a1,
               1,
               StringLiteral_checkAndQueueIncomingCommands___inBuff__null,
               0,
               v45,
               v46,
               v47,
               v48);
    return result;
  }
  timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
  v18 = *(_QWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 136) = timeInt;
  *(_QWORD *)(a1 + 152) = v18 + v14 + 7;
  if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, 0, v19, v20, v21, v22, v23, v24) & 1) != 0 )
  {
    TrafficStatsIncoming = (_DWORD *)ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(
                                       a1,
                                       0,
                                       v26,
                                       v27,
                                       v28,
                                       v29,
                                       v30,
                                       v31);
    if ( TrafficStatsIncoming == nullptr )
      goto LABEL_38;
    ++TrafficStatsIncoming[9];
    TrafficStatsIncoming = (_DWORD *)ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(
                                       a1,
                                       0,
                                       v33,
                                       v34,
                                       v35,
                                       v36,
                                       v37,
                                       v38);
    if ( TrafficStatsIncoming == nullptr )
      goto LABEL_38;
    ++TrafficStatsIncoming[10];
  }
  v39 = *(_DWORD *)(a2 + 24);
  if ( v39 == 0 )
    goto LABEL_37;
  v40 = *(unsigned __int8 *)(a2 + 32);
  if ( v40 == 240 )
  {
    TrafficStatsIncoming = (_DWORD *)ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(
                                       a1,
                                       0,
                                       v26,
                                       v27,
                                       v28,
                                       v29,
                                       v30,
                                       v31);
    if ( TrafficStatsIncoming != nullptr )
    {
      v49 = TrafficStatsIncoming[8];
      v50 = TrafficStatsIncoming;
      v51 = a2;
      TrafficStatsIncoming[14] += v14;
      v52 = a1;
      v50[8] = v49 + 1;
      return ExitGames_Client_Photon_TPeer__ReadPingResult(v52, v51);
    }
LABEL_38:
    ((void (__fastcall *)(_DWORD *))unk_2D83BE0)(TrafficStatsIncoming);
    goto LABEL_39;
  }
  if ( v40 != 243 )
  {
    result = ExitGames_Client_Photon_PeerBase__get_debugOut(a1, 0, v26, v27, v28, v29, v30, v31);
    if ( (_BYTE)result == 0 || v14 < 1 )
      return result;
    if ( *(_DWORD *)(a2 + 24) != 0 )
    {
      v53 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a2 + 32, 0);
      v54 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
      v55 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_receiveIncomingCommands___MagicNumber_should_be_0xF0_or_0xF3,
              v53,
              StringLiteral__dataLength__,
              v54,
              0);
      return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v55, 0, v56, v57, v58, v59);
    }
    goto LABEL_37;
  }
  if ( v39 <= 2 )
  {
LABEL_37:
    TrafficStatsIncoming = (_DWORD *)((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_38;
  }
  if ( (*(_BYTE *)(a2 + 33) & 0x7F) == 7 )
  {
    v41 = *(unsigned __int8 *)(a2 + 34);
    v42 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v42 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
    }
    if ( v41 == *(unsigned __int8 *)(*(_QWORD *)(v42 + 184) + 4LL) )
    {
      v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v43, 0);
      *(_QWORD *)(v43 + 24) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 24, a2);
      *(_DWORD *)(v43 + 20) = *(_QWORD *)(a2 + 24);
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 632LL))(
               a1,
               v43,
               *(_QWORD *)(*(_QWORD *)a1 + 640LL));
    }
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  TrafficStatsIncoming = (_DWORD *)ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(
                                     0,
                                     v25,
                                     v26,
                                     v27,
                                     v28,
                                     v29,
                                     v30,
                                     v31);
  if ( TrafficStatsIncoming == nullptr )
    goto LABEL_38;
  v60 = (__int64)TrafficStatsIncoming;
  ExitGames_Client_Photon_StreamBuffer__Write((__int64)TrafficStatsIncoming, a2, 0, v14);
  v61 = *(_DWORD *)(v60 + 20);
  *(_DWORD *)(v60 + 16) = 0;
  if ( v61 < 0 )
  {
    *(_DWORD *)(v60 + 20) = 0;
    ExitGames_Client_Photon_StreamBuffer__CheckSize(v60, 0);
  }
  v62 = *(_QWORD *)(a1 + 288);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  a13 = v62;
  a11 = &a13;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v63 = *(_QWORD *)(a1 + 288);
  if ( v63 == 0 )
    goto LABEL_40;
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
  a1 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a1 == 0 )
      break;
LABEL_39:
    v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_40:
    v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v63);
    v66 = v65;
    if ( v67 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v68 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
      v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v68);
      return ExitGames_Client_Photon_TPeer__ReadPingResult(v52, v51);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v65);
    a9 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: private void ReadPingResult(byte[] inbuff)
// RVA 0x5638894-0x563898C
__int64 __fastcall ExitGames_Client_Photon_TPeer__ReadPingResult(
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
        __int64 a11,
        __int64 a12)
{
  int timeInt; // w0
  int v15; // w9
  int v16; // w1
  __int64 result; // x0
  int v18; // w20
  int v19; // w21

  if ( (unk_6E3F684 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F684 = 1;
  }
  a12 = 0;
  HIDWORD(a10) = 1;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_Protocol__Deserialize_0((int *)&a12 + 1, a2, (int *)&a10 + 1);
  ExitGames_Client_Photon_Protocol__Deserialize_0((int *)&a12, a2, (int *)&a10 + 1);
  timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
  v15 = *(unsigned __int8 *)(a1 + 112);
  v16 = timeInt - a12;
  *(_DWORD *)(a1 + 124) = timeInt - a12;
  if ( v15 == 0 )
    *(_DWORD *)(a1 + 116) = v16;
  result = (__int64)ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance((_DWORD *)a1, v16);
  if ( *(_BYTE *)(a1 + 112) == 0 )
  {
    v18 = HIDWORD(a12);
    v19 = *(_DWORD *)(a1 + 124);
    result = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
    *(_BYTE *)(a1 + 112) = 1;
    *(_DWORD *)(a1 + 108) = v18 + (v19 >> 1) - result;
  }
  return result;
}


// ===== ExitGames.Client.Photon.TPeer :: protected internal void ReadPingResult(OperationResponse operationResponse)
// RVA 0x563898C-0x5638A88
__int64 __fastcall ExitGames_Client_Photon_TPeer__ReadPingResult_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 Item; // x0
  int *v6; // x0
  __int64 v7; // x8
  int v8; // w20
  int v9; // w21
  int timeInt; // w0
  int v11; // w8
  int v12; // w1
  __int64 result; // x0
  int v14; // w21
  __int64 v15; // x0

  if ( a2 != 0 )
  {
    v3 = *(_QWORD *)(a2 + 32);
    if ( v3 != 0 )
    {
      Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(v3, 2u);
      if ( Item != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
        {
LABEL_14:
          v15 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Item);
          return ExitGames_Client_Photon_TPeer___cctor(v15);
        }
        v6 = (int *)((__int64 (*)(void))unk_2D83AC0)();
        v7 = *(_QWORD *)(a2 + 32);
        if ( v7 != 0 )
        {
          v8 = *v6;
          Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(v7, 1u);
          if ( Item != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
              goto LABEL_14;
            v9 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
            timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
            v11 = *(unsigned __int8 *)(a1 + 112);
            v12 = timeInt - v9;
            *(_DWORD *)(a1 + 124) = timeInt - v9;
            if ( v11 == 0 )
              *(_DWORD *)(a1 + 116) = v12;
            result = (__int64)ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance((_DWORD *)a1, v12);
            if ( *(_BYTE *)(a1 + 112) == 0 )
            {
              v14 = *(_DWORD *)(a1 + 124);
              result = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
              *(_BYTE *)(a1 + 112) = 1;
              *(_DWORD *)(a1 + 108) = v8 + (v14 >> 1) - result;
            }
            return result;
          }
        }
      }
    }
  }
  Item = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_14;
}


// ===== ExitGames.Client.Photon.TPeer :: private static void .cctor()
// RVA 0x5638A88-0x5638B74
__int64 ExitGames_Client_Photon_TPeer___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  int v2; // w8
  __int64 v3; // x0

  if ( (unk_6E3F685 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__D0707B65D15E1083DE1735661550D02D20F47B8BC1C144D4F7EFFB60924A7CFC);
    unk_6E3F685 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 9);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v0,
    M_Field__PrivateImplementationDetails__D0707B65D15E1083DE1735661550D02D20F47B8BC1C144D4F7EFFB60924A7CFC,
    0);
  **(_QWORD **)(M_ExitGames_Client_Photon_TPeer_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_ExitGames_Client_Photon_TPeer_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 2);
  if ( v1 != 0 )
  {
    v2 = *(_DWORD *)(v1 + 24);
    if ( v2 != 0 )
    {
      *(_BYTE *)(v1 + 32) = -13;
      if ( v2 != 1 )
      {
        *(_BYTE *)(v1 + 33) = 2;
        *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_TPeer_TypeInfo + 184LL) + 8LL) = v1;
        JUMPOUT(0x2D838E4);
      }
    }
    v1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v1, v1);
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return ExitGames_Client_Photon_TrafficStatsGameLevel__get_OperationByteCount(v3);
}


