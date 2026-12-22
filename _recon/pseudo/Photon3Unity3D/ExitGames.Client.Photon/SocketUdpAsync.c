// ===== ExitGames.Client.Photon.SocketUdpAsync :: public void .ctor(PeerBase npeer)
// RVA 0x563055C-0x56306BC
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 result; // x0
  __int64 Listener; // x0
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x21
  int *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3F657 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SocketUdpAsync___Net__Unity_);
    unk_6E3F657 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_QWORD *)(a1 + 104) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  *(_QWORD *)(a1 + 112) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v5);
  ExitGames_Client_Photon_IPhotonSocket___ctor(a1, a2);
  result = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u);
  if ( (result & 1) == 0 )
  {
LABEL_12:
    *(_BYTE *)(a1 + 25) = 0;
    return result;
  }
  Listener = ExitGames_Client_Photon_IPhotonSocket__get_Listener(a1);
  if ( Listener != 0 )
  {
    v8 = Listener;
    v9 = *(_QWORD *)Listener;
    v10 = *(unsigned __int16 *)(*(_QWORD *)Listener + 302LL);
    v11 = StringLiteral_SocketUdpAsync___Net__Unity_;
    if ( *(_WORD *)(*(_QWORD *)Listener + 302LL) != 0 )
    {
      v12 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v12 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v10;
        v12 += 4;
        if ( v10 == 0 )
          goto LABEL_9;
      }
      v13 = v9 + 16LL * *v12 + 312;
    }
    else
    {
LABEL_9:
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              Listener,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v13)(v8, 3, v11, *(_QWORD *)(v13 + 8));
    goto LABEL_12;
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SocketUdpAsync__Finalize(v14);
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: protected override void Finalize()
// RVA 0x56306BC-0x5630740
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__Finalize(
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
        __int64 a12)
{
  a12 = a1;
  a10 = 0;
  a11 = &a12;
  ExitGames_Client_Photon_SocketUdpAsync__Dispose(a1);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__Finalize)(a12, 0);
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: public void Dispose()
// RVA 0x5630740-0x56309B4
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__Dispose(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x21

  if ( (unk_6E3F658 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_EventHandler_SocketAsyncEventArgs__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketUdpAsync_OnReceiveCompleted__);
    unk_6E3F658 = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 28) = 3;
  if ( v2 != 0 && *(_BYTE *)(v2 + 82) != 0 )
    ((void (*)(void))System_Net_Sockets_Socket__Close)();
  *(_QWORD *)(a1 + 88) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 88, 0);
  v3 = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  result = ((__int64 (*)(void))unk_2D838E4)();
  if ( v3 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_EventHandler_SocketAsyncEventArgs__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_EventHandler_object____ctor)(
      v5,
      a1,
      M_Method_ExitGames_Client_Photon_SocketUdpAsync_OnReceiveCompleted__,
      0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_SocketAsyncEventArgs__remove_Completed)(
      v3,
      v5,
      0);
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Sockets_SocketAsyncEventArgs__Dispose_0)(v3, 0);
  }
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: private void CloseSocketSafely()
// RVA 0x56309B4-0x5630AC8
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__CloseSocketSafely(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0;
  result = ((__int64 (*)(void))unk_2D838E4)();
  if ( v1 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Sockets_Socket__Close)(v1, 0);
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: public override bool Connect()
// RVA 0x5630AC8-0x5630C28
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__Connect(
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
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  int v22; // w21
  __int64 v23; // x20

  if ( (unk_6E3F659 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketUdpAsync__Connect_b__8_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_WaitCallback_TypeInfo);
    unk_6E3F659 = 1;
  }
  v15 = *(_QWORD *)(a1 + 104);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  if ( (ExitGames_Client_Photon_IPhotonSocket__Connect(a1, 0, v16, v17, v18, v19, v20, v21) & 1) != 0 )
  {
    v22 = 4;
    *(_DWORD *)(a1 + 28) = 1;
  }
  else
  {
    v22 = 3;
  }
  if ( BYTE4(a13) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  if ( (v22 | 4) != 4 )
    return 0;
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_WaitCallback_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_WaitCallback___ctor)(
    v23,
    a1,
    M_Method_ExitGames_Client_Photon_SocketUdpAsync__Connect_b__8_0__,
    0);
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_ThreadPool__QueueUserWorkItem_0)(v23, 0);
  return 1;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: public override bool Disconnect()
// RVA 0x5630C28-0x5630E70
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__Disconnect(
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
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  _QWORD **v27; // x20
  __int64 v28; // x0
  int v29; // w22
  _QWORD *v30; // x20
  __int64 v31; // x21
  __int64 v32; // x1
  __int64 v33; // x0
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E3F65A & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SocketUdpAsync_Disconnect__);
    unk_6E3F65A = 1;
  }
  a16 = 0;
  BYTE4(a14) = 0;
  a13 = 0;
  if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
      a1,
      3,
      StringLiteral_SocketUdpAsync_Disconnect__,
      0,
      v17,
      v18,
      v19,
      v20);
  v21 = *(_QWORD *)(a1 + 104);
  BYTE4(a14) = 0;
  a9 = 0;
  a10 = (char *)&a14 + 4;
  a16 = v21;
  a11 = &a16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v22 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 28) = 3;
  if ( v22 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Net_Sockets_Socket__Close)(v22, 0);
  while ( 1 )
  {
    *(_DWORD *)(a1 + 28) = 0;
    if ( *a10 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a9 == 0 )
      return 1;
    v24 = ((__int64 (*)(void))unk_2D83BD8)();
    v25 = v24;
    if ( v26 != 1 )
      break;
    v27 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    v28 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v28, **v27) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v27;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v29 = a13;
    v30 = *v27;
    *(&a12 + a13) = (__int64)v30;
    a13 = v29 + 1;
    ((void (*)(void))__cxa_end_catch)();
    if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
    {
      v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_in_Disconnect____);
      if ( v30 != nullptr )
        v32 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v30 + 360LL))(v30, *(_QWORD *)(*v30 + 368LL));
      else
        v32 = 0;
      v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v31, v32, 0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 3, v33, 0, v34, v35, v36, v37);
    }
    a13 = v29;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return ExitGames_Client_Photon_SocketUdpAsync__Send(v39);
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: public override PhotonSocketError Send(byte[] data, int length)
// RVA 0x5630E70-0x5631370
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__Send(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x20
  __int64 v17; // x0

  v16 = *(_QWORD *)(a1 + 88);
  a16 = 0;
  BYTE4(a15) = 0;
  a14 = 0;
  if ( v16 == 0 || *(_BYTE *)(v16 + 82) == 0 )
    return 1;
  v17 = *(_QWORD *)(a1 + 112);
  a10 = 0;
  a11 = (char *)&a15 + 4;
  BYTE4(a15) = 0;
  a16 = v17;
  a12 = &a16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))System_Net_Sockets_Socket__Send_1)(
    v16,
    a2,
    0,
    a3,
    0,
    0);
  if ( BYTE4(a15) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  return 0;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: public override PhotonSocketError Receive(out byte[] data)
// RVA 0x5631370-0x5631390
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__Receive(__int64 a1, _QWORD *a2)
{
  *a2 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a2, 0);
  return 2;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: internal void DnsAndConnect()
// RVA 0x5631390-0x5631908
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__DnsAndConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v8; // x21
  __int64 result; // x0
  __int64 v11; // x20
  __int64 v12; // x8
  __int64 v13; // x29
  unsigned __int64 v14; // x24
  unsigned int v15; // w23
  __int64 v16; // x22
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3F65B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err);
    unk_6E3F65B = 1;
  }
  result = ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses(a1, *(_QWORD *)(a1 + 48), 0, a4, a5, a6, a7, a8);
  if ( result != 0 )
  {
    v11 = result;
    v12 = *(_QWORD *)(result + 24);
    v13 = **(_QWORD **)(unk_6E4F698 + 184LL);
    if ( (int)v12 >= 1 )
    {
      v14 = 0;
      while ( v14 < (unsigned int)v12 )
      {
        v8 = *(_QWORD **)(v11 + 32 + 8 * v14);
        if ( v8 == nullptr )
        {
          ((void (*)(void))unk_2D83BE0)();
LABEL_28:
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD))unk_296A484)(v8, 1, 0);
          v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___30);
          v27 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))unk_296A484)(v8, 2, v26);
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_29:
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v8;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Net_IPAddress__get_AddressFamily)(
                *(_QWORD *)(v11 + 32 + 8 * v14),
                0);
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_Sockets_Socket_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Net_Sockets_Socket___ctor)(
          v16,
          v15,
          2,
          17,
          0);
        *(_QWORD *)(a1 + 88) = v16;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v16);
        if ( *(_QWORD *)(a1 + 88) == 0 )
        {
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_29;
        }
        ((void (*)(void))System_Net_Sockets_Socket__Connect_0)();
        v17 = *(_QWORD *)(a1 + 88);
        if ( v17 == 0 || *(_BYTE *)(v17 + 82) == 0 )
        {
          LODWORD(v12) = *(_DWORD *)(v11 + 24);
          if ( (__int64)++v14 < (int)v12 )
            continue;
        }
        goto LABEL_15;
      }
      v19 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_27:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
      goto LABEL_28;
    }
LABEL_15:
    v18 = *(_QWORD *)(a1 + 88);
    if ( v18 != 0 && *(_BYTE *)(v18 + 82) != 0 )
    {
      *(_BYTE *)(a1 + 68) = *(_DWORD *)(v18 + 32) == 23;
      v19 = ((__int64 (*)(void))System_Net_Sockets_Socket__get_RemoteEndPoint)();
      if ( v19 == 0 )
        goto LABEL_27;
      v8 = (_QWORD *)&unk_6E3F000;
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
              v19,
              *(_QWORD *)(*(_QWORD *)v19 + 368LL));
      if ( unk_6E3F5C5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
        unk_6E3F5C5 = 1;
      }
      **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = v20;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL),
        v20);
      v19 = *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 28) = 2;
      if ( v19 == 0 )
        goto LABEL_27;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 472LL))(v19, *(_QWORD *)(*(_QWORD *)v19 + 480LL));
      return ExitGames_Client_Photon_SocketUdpAsync__StartReceive(a1);
    }
    else
    {
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) != 0 )
      {
        v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err,
                v13,
                0);
        ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v21, 0, v22, v23, v24, v25);
      }
      return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x3FFu);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: public void StartReceive()
// RVA 0x5631908-0x5631A3C
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__StartReceive(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  unsigned int MTU; // w0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0

  if ( (unk_6E3F65C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_EventHandler_SocketAsyncEventArgs__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_SocketAsyncEventArgs_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketUdpAsync_OnReceiveCompleted__);
    unk_6E3F65C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_Sockets_SocketAsyncEventArgs_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Net_Sockets_SocketAsyncEventArgs___ctor)(v2, 0);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  v3 = *(_QWORD *)(a1 + 96);
  MTU = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1);
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, MTU);
  v6 = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1);
  if ( v3 != 0
    && (((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Net_Sockets_SocketAsyncEventArgs__SetBuffer)(
          v3,
          v5,
          0,
          (unsigned int)v6,
          0),
        v7 = *(_QWORD *)(a1 + 96),
        v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_EventHandler_SocketAsyncEventArgs__TypeInfo),
        v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_EventHandler_object____ctor)(
               v8,
               a1,
               M_Method_ExitGames_Client_Photon_SocketUdpAsync_OnReceiveCompleted__,
               0),
        v7 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_SocketAsyncEventArgs__add_Completed)(v7, v8, 0);
    v9 = a1;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  }
  return ExitGames_Client_Photon_SocketUdpAsync__ReceiveAsyncLoop(v9);
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: private void ReceiveAsyncLoop()
// RVA 0x5631A3C-0x5631C4C
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__ReceiveAsyncLoop(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19

  v1 = *(_QWORD *)(result + 88);
  if ( v1 != 0 )
  {
    v2 = result;
    do
    {
      if ( *(_DWORD *)(v2 + 28) != 2 )
        break;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Net_Sockets_Socket__ReceiveAsync_0)(
                 v1,
                 *(_QWORD *)(v2 + 96),
                 0);
      if ( (result & 1) != 0 )
        break;
      result = ExitGames_Client_Photon_SocketUdpAsync__ProcessReceive(v2);
    }
    while ( (result & 1) != 0 );
  }
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: private bool ProcessReceive(SocketAsyncEventArgs args)
// RVA 0x5631C4C-0x5631EAC
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__ProcessReceive(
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
        int a11,
        __int64 a12,
        __int64 a13,
        int a14)
{
  int v16; // w8
  unsigned int v17; // w21
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v30; // x0

  if ( (unk_6E3F65D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_SocketError_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___SocketError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Server___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Receive_error__State__);
    unk_6E3F65D = 1;
  }
  v16 = *(_DWORD *)(a1 + 28);
  v17 = 0;
  if ( v16 == 0 || v16 == 3 )
    return v17;
  if ( a2 == 0 )
    goto LABEL_20;
  v18 = *(_DWORD *)(a2 + 112);
  if ( v18 == 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Sockets_SocketAsyncEventArgs__get_Buffer)(a2, 0);
    v17 = 1;
    ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(a1, v19, *(_DWORD *)(a2 + 64), 1);
    return v17;
  }
  if ( v18 > 10036 )
  {
    v17 = 1;
    if ( v18 == 10040 || v18 == 10055 )
      return v17;
    goto LABEL_15;
  }
  if ( (unsigned int)(v18 - 10004) <= 0x20 && ((1LL << ((unsigned __int8)v18 - 20)) & 0x180000001LL) != 0 )
    return 1;
LABEL_15:
  *(_DWORD *)(a1 + 32) = v18;
  if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) == 0 )
  {
LABEL_18:
    ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x40Fu);
    return 0;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v20 != 0 )
  {
    v21 = v20;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v20, 0, StringLiteral_Receive_error__State__);
    a14 = *(_DWORD *)(a1 + 28);
    a12 = M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo;
    a13 = -1;
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v21, 1, v22);
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v21, 2, StringLiteral___Server___);
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v21, 3, *(_QWORD *)(a1 + 48));
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v21, 4, StringLiteral___SocketError__);
    a11 = *(_DWORD *)(a2 + 112);
    a9 = M_System_Net_Sockets_SocketError_TypeInfo;
    a10 = -1;
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v21, 5, v23);
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v21, 0);
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v24, 0, v25, v26, v27, v28);
    goto LABEL_18;
  }
LABEL_20:
  v30 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SocketUdpAsync__OnReceiveCompleted(v30);
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: private void OnReceiveCompleted(object sender, SocketAsyncEventArgs args)
// RVA 0x5631EAC-0x5631ED4
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync__OnReceiveCompleted(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0

  result = ExitGames_Client_Photon_SocketUdpAsync__ProcessReceive(a1, a3, a3, a4, a5, a6, a7, a8);
  if ( (result & 1) != 0 )
    return ExitGames_Client_Photon_SocketUdpAsync__ReceiveAsyncLoop(a1);
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpAsync :: private void <Connect>b__8_0(object _)
// RVA 0x5631ED4-0x5631ED8
// attributes: thunk
__int64 __fastcall ExitGames_Client_Photon_SocketUdpAsync___Connect_b__8_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return ExitGames_Client_Photon_SocketUdpAsync__DnsAndConnect(a1, a2, a3, a4, a5, a6, a7, a8);
}


