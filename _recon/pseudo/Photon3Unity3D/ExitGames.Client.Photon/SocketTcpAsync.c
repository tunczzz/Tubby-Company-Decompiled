// ===== ExitGames.Client.Photon.SocketTcpAsync :: public void .ctor(PeerBase npeer)
// RVA 0x562CD08-0x562CE44
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 Listener; // x0
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x21
  int *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3F64C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SocketTcpAsync___Net__Unity_);
    unk_6E3F64C = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_QWORD *)(a1 + 96) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v4);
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
    v7 = Listener;
    v8 = *(_QWORD *)Listener;
    v9 = *(unsigned __int16 *)(*(_QWORD *)Listener + 302LL);
    v10 = StringLiteral_SocketTcpAsync___Net__Unity_;
    if ( *(_WORD *)(*(_QWORD *)Listener + 302LL) != 0 )
    {
      v11 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v9;
        v11 += 4;
        if ( v9 == 0 )
          goto LABEL_9;
      }
      v12 = v8 + 16LL * *v11 + 312;
    }
    else
    {
LABEL_9:
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              Listener,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v12)(v7, 3, v10, *(_QWORD *)(v12 + 8));
    goto LABEL_12;
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SocketTcpAsync__Finalize(v13);
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: protected override void Finalize()
// RVA 0x562CE44-0x562CEC8
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__Finalize(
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
  ExitGames_Client_Photon_SocketTcpAsync__Dispose(a1);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__Finalize)(a12, 0);
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: public void Dispose()
// RVA 0x562CEC8-0x562CFE4
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__Dispose(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0

  v3 = a1 + 88;
  v2 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(v3 - 60) = 3;
  if ( v2 != 0 && *(_BYTE *)(v2 + 82) != 0 )
    ((void (*)(void))System_Net_Sockets_Socket__Close)();
  *(_QWORD *)(a1 + 88) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3, 0);
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: public override bool Connect()
// RVA 0x562CFE4-0x562D18C
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__Connect(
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
  __int64 v22; // x20
  int v23; // w21
  _BYTE *v24; // x8
  __int64 v25; // x20
  __int64 v26; // x0
  unsigned int v27; // w20
  __int64 v29; // x0
  __int64 v30; // x20
  int v31; // w1
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3F64D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketTcpAsync_DnsAndConnect__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    unk_6E3F64D = 1;
  }
  v15 = *(_QWORD *)(a1 + 96);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v22 = 0;
  if ( (ExitGames_Client_Photon_IPhotonSocket__Connect(a1, 0, v16, v17, v18, v19, v20, v21) & 1) != 0 )
  {
    v23 = 4;
    *(_DWORD *)(a1 + 28) = 1;
  }
  else
  {
    v23 = 3;
  }
  v24 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v24 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
    }
    else
    {
      if ( (v23 | 4) != 4 )
        return 0;
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v25,
        a1,
        M_Method_ExitGames_Client_Photon_SocketTcpAsync_DnsAndConnect__,
        0);
      a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
      v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(a1, v25, 0);
      if ( a1 != 0 )
      {
        v27 = 1;
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread__set_IsBackground)(a1, 1, 0);
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(a1, 0);
        return v27;
      }
    }
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
    v30 = v29;
    if ( v31 != 1 )
      break;
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    v24 = a11;
    v23 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
  v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
  return ExitGames_Client_Photon_SocketTcpAsync__Disconnect(v33);
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: public override bool Disconnect()
// RVA 0x562D18C-0x562D3D4
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__Disconnect(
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

  if ( (unk_6E3F64E & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SocketTcpAsync_Disconnect__);
    unk_6E3F64E = 1;
  }
  a16 = 0;
  BYTE4(a14) = 0;
  a13 = 0;
  if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
      a1,
      3,
      StringLiteral_SocketTcpAsync_Disconnect__,
      0,
      v17,
      v18,
      v19,
      v20);
  v21 = *(_QWORD *)(a1 + 96);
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
  return ExitGames_Client_Photon_SocketTcpAsync__Send(v39);
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: public override PhotonSocketError Send(byte[] data, int length)
// RVA 0x562D3D4-0x562D764
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__Send(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 == 0 || *(_BYTE *)(v1 + 82) == 0 )
    return 1;
  ((void (*)(void))System_Net_Sockets_Socket__Send_1)();
  return 0;
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: public override PhotonSocketError Receive(out byte[] data)
// RVA 0x562D764-0x562D784
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__Receive(__int64 a1, _QWORD *a2)
{
  *a2 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a2, 0);
  return 2;
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: internal void DnsAndConnect()
// RVA 0x562D784-0x562DE2C
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__DnsAndConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v8; // x23
  __int64 v9; // x24
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x22
  unsigned __int64 v15; // x26
  unsigned int v16; // w25
  __int64 v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 DisconnectTimeout; // x0
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (unk_6E3F64F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err);
    unk_6E3F64F = 1;
  }
  result = ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses(a1, *(_QWORD *)(a1 + 48), 0, a4, a5, a6, a7, a8);
  if ( result != 0 )
  {
    v12 = result;
    v13 = *(_QWORD *)(result + 24);
    v14 = **(_QWORD **)(unk_6E4F698 + 184LL);
    if ( (int)v13 >= 1 )
    {
      v15 = 0;
      while ( v15 < (unsigned int)v13 )
      {
        v8 = *(_QWORD **)(v12 + 32 + 8 * v15);
        if ( v8 == nullptr )
          goto LABEL_18;
        v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Net_IPAddress__get_AddressFamily)(
                *(_QWORD *)(v12 + 32 + 8 * v15),
                0);
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_Sockets_Socket_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Net_Sockets_Socket___ctor)(
          v9,
          v16,
          1,
          6,
          0);
        *(_QWORD *)(a1 + 88) = v9;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v9);
        v17 = *(_QWORD *)(a1 + 88);
        if ( v17 == 0 )
          goto LABEL_18;
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_Socket__set_NoDelay)(v17, 1, 0);
        v24 = *(_QWORD *)(a1 + 16);
        if ( v24 == 0 )
          goto LABEL_18;
        v9 = *(_QWORD *)(a1 + 88);
        DisconnectTimeout = ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(
                              v24,
                              0,
                              v18,
                              v19,
                              v20,
                              v21,
                              v22,
                              v23);
        if ( v9 == 0 )
          goto LABEL_19;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Net_Sockets_Socket__set_ReceiveTimeout)(
          v9,
          (unsigned int)DisconnectTimeout,
          0);
        v32 = *(_QWORD *)(a1 + 16);
        if ( v32 == 0 )
        {
LABEL_18:
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_36;
        }
        v9 = *(_QWORD *)(a1 + 88);
        DisconnectTimeout = ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(
                              v32,
                              0,
                              v26,
                              v27,
                              v28,
                              v29,
                              v30,
                              v31);
        if ( v9 == 0 )
        {
LABEL_19:
          ((void (__fastcall *)(__int64, _QWORD))unk_2D83BE0)(DisconnectTimeout, (unsigned int)DisconnectTimeout);
          goto LABEL_36;
        }
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Net_Sockets_Socket__set_SendTimeout)(
          v9,
          (unsigned int)DisconnectTimeout,
          0);
        if ( *(_QWORD *)(a1 + 88) == 0 )
          goto LABEL_18;
        ((void (*)(void))System_Net_Sockets_Socket__Connect_0)();
        v33 = *(_QWORD *)(a1 + 88);
        if ( v33 == 0 || *(_BYTE *)(v33 + 82) == 0 )
        {
          LODWORD(v13) = *(_DWORD *)(v12 + 24);
          if ( (__int64)++v15 < (int)v13 )
            continue;
        }
        goto LABEL_23;
      }
      v35 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_35:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_36:
      ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v9, 1, 0);
      v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___30);
      v43 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v9, 2, v42);
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v43);
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v8;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
LABEL_23:
    v34 = *(_QWORD *)(a1 + 88);
    if ( v34 != 0 && *(_BYTE *)(v34 + 82) != 0 )
    {
      *(_BYTE *)(a1 + 68) = *(_DWORD *)(v34 + 32) == 23;
      v35 = ((__int64 (*)(void))System_Net_Sockets_Socket__get_RemoteEndPoint)();
      if ( v35 == 0 )
        goto LABEL_35;
      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 360LL))(
              v35,
              *(_QWORD *)(*(_QWORD *)v35 + 368LL));
      if ( unk_6E3F5C5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
        unk_6E3F5C5 = 1;
      }
      **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = v36;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL),
        v36);
      v35 = *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 28) = 2;
      if ( v35 == 0 )
        goto LABEL_35;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 472LL))(v35, *(_QWORD *)(*(_QWORD *)v35 + 480LL));
      return ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync(a1);
    }
    else
    {
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) != 0 )
      {
        v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err,
                v14,
                0);
        ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v37, 0, v38, v39, v40, v41);
      }
      return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x3FFu);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: private void ReceiveAsync(SocketTcpAsync.ReceiveContext context)
// RVA 0x562DE2C-0x562E15C
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync(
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
        int a12)
{
  __int64 v14; // x21
  __int64 v15; // x22
  unsigned int MTU; // w0
  __int64 v17; // x23
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x10
  __int64 v21; // x21
  __int64 v22; // x11
  __int64 v23; // x22
  unsigned int v24; // w23
  int v25; // w25
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 result; // x0
  __int64 v29; // x0
  __int64 v30; // x20
  int v31; // w1
  _QWORD **v32; // x20
  __int64 v33; // x0
  _QWORD *v34; // x20
  int v35; // w8
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x0
  int v40; // w22
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x2
  __int64 v46; // x0
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x2
  __int64 v55; // x3

  if ( (unk_6E3F650 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_AsyncCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync__);
    unk_6E3F650 = 1;
  }
  if ( a2 != 0
    || (v14 = *(_QWORD *)(a1 + 88),
        v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 9),
        MTU = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1),
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, MTU),
        a2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_TypeInfo),
        v18 = ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext___ctor(a2, v14, v15, v17),
        a2 != 0) )
  {
    v19 = *(_DWORD *)(a2 + 40);
    v20 = 48;
    v21 = *(_QWORD *)(a1 + 88);
    if ( v19 != 0 )
    {
      v22 = 44;
    }
    else
    {
      v20 = 32;
      v22 = 24;
    }
    v23 = *(_QWORD *)(a2 + v20);
    v24 = *(_DWORD *)(a2 + v22);
    if ( v19 != 0 )
      v25 = *(_DWORD *)(a2 + 40);
    else
      v25 = 9;
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_AsyncCallback_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_AsyncCallback___ctor)(
            v26,
            a1,
            M_Method_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync__,
            0);
    if ( v21 != 0 )
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD))System_Net_Sockets_Socket__BeginReceive)(
               v21,
               v23,
               v24,
               v25 - v24,
               0,
               v26,
               a2,
               0);
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v30 = v29;
  if ( v31 != 1 )
    goto LABEL_28;
  v32 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
  v33 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v33, **v32) & 1) == 0 )
  {
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v32;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v34 = *v32;
  result = ((__int64 (*)(void))__cxa_end_catch)();
  v35 = *(_DWORD *)(a1 + 28);
  if ( v35 != 0 && v35 != 3 )
  {
    if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) == 0 )
      return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x40Fu);
    v36 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v36, 6);
    if ( v37 != 0 )
    {
      v38 = v37;
      v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SocketTcpAsync_ReceiveAsync_Exception__State__);
      ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v38, 0, v39);
      v40 = *(_DWORD *)(a1 + 28);
      v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo);
      a12 = v40;
      a10 = v41;
      a11 = -1;
      v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v38, 1, v42);
      v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Server___);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v38, 2, v43);
      ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v38, 3, *(_QWORD *)(a1 + 48));
      v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Exception__);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v38, 4, v44);
      if ( v34 != nullptr )
        v45 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v34 + 360LL))(v34, *(_QWORD *)(*v34 + 368LL));
      else
        v45 = 0;
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v38, 5, v45);
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v38, 0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v46, 0, v47, v48, v49, v50);
      return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x40Fu);
    }
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    ((void (*)(void))__cxa_end_catch)();
LABEL_28:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
    v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
    return ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext___ctor(v52, v53, v54, v55);
  }
  return result;
}


// ===== SocketTcpAsync.ReceiveContext :: public void .ctor(Socket socket, byte[] headerBuffer, byte[] messageBuffer)
// RVA 0x562E15C-0x562E1BC
void __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[4] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a3);
  a1[6] = a4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, a4);
  a1[2] = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SocketTcpAsync.ReceiveContext :: public byte[] get_CurrentBuffer()
// RVA 0x562E1BC-0x562E1D8
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentBuffer(__int64 a1)
{
  __int64 v1; // x8

  v1 = 48;
  if ( *(_DWORD *)(a1 + 40) == 0 )
    v1 = 32;
  return *(_QWORD *)(a1 + v1);
}


// ===== SocketTcpAsync.ReceiveContext :: public int get_CurrentOffset()
// RVA 0x562E1D8-0x562E1F4
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentOffset(__int64 a1)
{
  __int64 v1; // x8

  v1 = 44;
  if ( *(_DWORD *)(a1 + 40) == 0 )
    v1 = 24;
  return *(unsigned int *)(a1 + v1);
}


// ===== SocketTcpAsync.ReceiveContext :: public int get_CurrentExpected()
// RVA 0x562E1F4-0x562E208
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_CurrentExpected(__int64 a1)
{
  unsigned int v1; // w9

  v1 = *(_DWORD *)(a1 + 40);
  if ( v1 != 0 )
    return v1;
  else
    return 9;
}


// ===== ExitGames.Client.Photon.SocketTcpAsync :: private void ReceiveAsync(IAsyncResult ar)
// RVA 0x562E208-0x562E8F0
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync_0(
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
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        int a15,
        __int64 a16)
{
  __int64 v17; // x19
  int v18; // w8
  __int64 v19; // x0
  int v20; // w22
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x9
  __int64 v32; // x2
  __int64 v33; // x8
  int v34; // w8
  int v35; // w9
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x8
  __int64 *v42; // x22
  signed int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0
  int v50; // w1
  _QWORD **v51; // x21
  __int64 v52; // x0
  _QWORD *v53; // x21
  int v54; // w8
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  int v58; // w22
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  int v65; // w22
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x2
  __int64 v71; // x0
  __int64 v72; // x1
  __int64 v73; // x0
  _QWORD *v74; // x21
  int v75; // w8
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  int v79; // w22
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x4
  __int64 v86; // x5
  __int64 v87; // x6
  __int64 v88; // x7
  __int64 v89; // x0
  __int64 v90; // x0

  v17 = result;
  if ( (unk_6E3F651 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IAsyncResult_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_TypeInfo);
    unk_6E3F651 = 1;
  }
  v18 = *(_DWORD *)(v17 + 28);
  HIDWORD(a16) = 0;
  if ( v18 != 0 && v18 != 3 )
  {
    v19 = *(_QWORD *)(v17 + 88);
    if ( v19 == 0 )
      goto LABEL_48;
    v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_Socket__EndReceive)(v19, a2, 0);
    if ( v20 == 0 )
      goto LABEL_49;
    while ( 1 )
    {
      if ( a2 == 0 )
        goto LABEL_65;
      v21 = *(_QWORD *)a2;
      v22 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
      {
        v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_System_IAsyncResult_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_13;
        }
        v24 = v21 + 16LL * (*v23 + 2) + 312;
      }
      else
      {
LABEL_13:
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(a2, M_System_IAsyncResult_TypeInfo, 2);
      }
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))v24)(a2, *(_QWORD *)(v24 + 8));
      if ( v25 == 0 )
        goto LABEL_65;
      a2 = v25;
      v31 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v25 + 304LL) >= (unsigned int)v31
        && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 200LL) + 8 * v31 - 8) == M_ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext_TypeInfo )
      {
        v32 = *(unsigned int *)(v25 + 40);
        v33 = 44;
        if ( (_DWORD)v32 == 0 )
          v33 = 24;
        v34 = *(_DWORD *)(v25 + v33);
        if ( (_DWORD)v32 != 0 )
          v35 = *(_DWORD *)(v25 + 40);
        else
          v35 = 9;
        if ( v34 + v20 != v35 )
        {
          if ( (_DWORD)v32 != 0 )
            *(_DWORD *)(v25 + 44) += v20;
          else
            *(_DWORD *)(v25 + 24) += v20;
          v39 = v17;
          v40 = a2;
          return ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync(
                   v39,
                   v40,
                   v32,
                   v26,
                   v27,
                   v28,
                   v29,
                   v30,
                   a9,
                   a10,
                   a11,
                   a12);
        }
        if ( (_DWORD)v32 != 0 )
        {
          v36 = *(_QWORD *)(v25 + 48);
          v37 = v17;
          goto LABEL_32;
        }
        v38 = *(_QWORD *)(v25 + 32);
        if ( v38 == 0 )
          goto LABEL_65;
        v32 = *(_QWORD *)(v38 + 24);
        if ( (_DWORD)v32 != 0 )
        {
          if ( *(unsigned __int8 *)(v38 + 32) == 240 )
          {
            v37 = v17;
            v36 = *(_QWORD *)(a2 + 32);
LABEL_32:
            ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(v37, v36, v32, 1);
            *(_DWORD *)(a2 + 24) = 0;
            v39 = v17;
            v40 = a2;
            *(_QWORD *)(a2 + 40) = 0;
            return ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync(
                     v39,
                     v40,
                     v32,
                     v26,
                     v27,
                     v28,
                     v29,
                     v30,
                     a9,
                     a10,
                     a11,
                     a12);
          }
          if ( (unsigned int)v32 > 4 )
          {
            v42 = (__int64 *)(v25 + 48);
            v41 = *(_QWORD *)(v25 + 48);
            v43 = _byteswap_ulong(*(_DWORD *)(v38 + 33)) - 7;
            *(_DWORD *)(v25 + 40) = v43;
            if ( v41 == 0 )
              goto LABEL_65;
            if ( v43 > *(_DWORD *)(v41 + 24) )
            {
              v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_byte___TypeInfo);
              *v42 = v44;
              v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 48, v44);
              v41 = *v42;
              v32 = *(_QWORD *)(v38 + 24);
            }
            if ( (v32 & 0xFFFFFFF8) != 0 )
            {
              if ( v41 == 0 )
                goto LABEL_65;
              if ( *(_DWORD *)(v41 + 24) != 0 )
              {
                *(_BYTE *)(v41 + 32) = *(_BYTE *)(v38 + 39);
                if ( *(_DWORD *)(v38 + 24) > 8u )
                {
                  v45 = *v42;
                  if ( *v42 == 0 )
                    goto LABEL_65;
                  if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) != 0 )
                  {
                    v39 = v17;
                    v40 = a2;
                    *(_BYTE *)(v45 + 33) = *(_BYTE *)(v38 + 40);
                    *(_DWORD *)(a2 + 44) = 2;
                    return ExitGames_Client_Photon_SocketTcpAsync__ReceiveAsync(
                             v39,
                             v40,
                             v32,
                             v26,
                             v27,
                             v28,
                             v29,
                             v30,
                             a9,
                             a10,
                             a11,
                             a12);
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v25);
LABEL_48:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_49:
        v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Net_Sockets_SocketException_TypeInfo);
        v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v46);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_SocketException___ctor_1)(v47, 10054, 0);
        v48 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_SocketTcpAsync_ReceiveAsync__);
        v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v47, v48);
      }
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
      if ( v50 != 1 )
        break;
      v51 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
      v52 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Net_Sockets_SocketException_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v52, **v51) & 1) != 0 )
      {
        v53 = *v51;
        ((void (*)(void))__cxa_end_catch)();
        v54 = *(_DWORD *)(v17 + 28);
        v20 = 0;
        if ( v54 != 0 && v54 != 3 )
        {
          if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(v17, 1u) & 1) == 0 )
            return ExitGames_Client_Photon_IPhotonSocket__HandleException(v17, 0x40Fu);
          v55 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
          v56 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v55, 12);
          if ( v56 != 0 )
          {
            a2 = v56;
            v57 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SocketTcpAsync_EndReceive_SocketException__State__);
            ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(a2, 0, v57);
            v58 = *(_DWORD *)(v17 + 28);
            v59 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo);
            a15 = v58;
            a13 = v59;
            a14 = -1;
            v60 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a13, 0);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 1, v60);
            v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Server___);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 2, v61);
            ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(a2, 3, *(_QWORD *)(v17 + 48));
            v62 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___ErrorCode__);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 4, v62);
            if ( v53 != nullptr )
            {
              HIDWORD(a16) = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v53 + 536LL))(
                               v53,
                               *(_QWORD *)(*v53 + 544LL));
              v63 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 5, v63);
              v64 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__SocketErrorCode__);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 6, v64);
              v65 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Net_Sockets_SocketException__get_SocketErrorCode)(
                      v53,
                      0);
              a10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Net_Sockets_SocketError_TypeInfo);
              a11 = -1;
              a12 = v65;
              v66 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 7, v66);
              v67 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__Message__);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 8, v67);
              v68 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v53 + 392LL))(v53, *(_QWORD *)(*v53 + 400LL));
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 9, v68);
              v69 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___30);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 10, v69);
              v70 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v53 + 360LL))(v53, *(_QWORD *)(*v53 + 368LL));
              v71 = a2;
              v72 = 11;
              goto LABEL_68;
            }
          }
          goto LABEL_65;
        }
      }
      else
      {
        v73 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v73, **v51) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v51;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v74 = *v51;
        ((void (*)(void))__cxa_end_catch)();
        v75 = *(_DWORD *)(v17 + 28);
        v20 = 0;
        if ( v75 != 0 && v75 != 3 )
        {
          if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(v17, 1u) & 1) == 0 )
            return ExitGames_Client_Photon_IPhotonSocket__HandleException(v17, 0x40Fu);
          v76 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
          v77 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v76, 6);
          if ( v77 != 0 )
          {
            a2 = v77;
            v78 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SocketTcpAsync_EndReceive_Exception__State__);
            ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(a2, 0, v78);
            v79 = *(_DWORD *)(v17 + 28);
            v80 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo);
            a15 = v79;
            a13 = v80;
            a14 = -1;
            v81 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a13, 0);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 1, v81);
            v82 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Server___);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 2, v82);
            ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(a2, 3, *(_QWORD *)(v17 + 48));
            v83 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Exception__);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(a2, 4, v83);
            if ( v74 != nullptr )
            {
              v70 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v74 + 360LL))(v74, *(_QWORD *)(*v74 + 368LL));
              goto LABEL_67;
            }
LABEL_66:
            v70 = 0;
LABEL_67:
            v71 = a2;
            v72 = 5;
LABEL_68:
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v71, v72, v70);
            v84 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(a2, 0);
            ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(v17, 1, v84, 0, v85, v86, v87, v88);
            return ExitGames_Client_Photon_IPhotonSocket__HandleException(v17, 0x40Fu);
          }
LABEL_65:
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_66;
        }
      }
    }
    v89 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
    v90 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v89);
    return ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingHeader(v90);
  }
  return result;
}


// ===== SocketTcpAsync.ReceiveContext :: public bool get_ReadingHeader()
// RVA 0x562E8F0-0x562E900
bool __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingHeader(__int64 a1)
{
  return *(_DWORD *)(a1 + 40) == 0;
}


// ===== SocketTcpAsync.ReceiveContext :: public void Reset()
// RVA 0x562E900-0x562E90C
__int64 __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__Reset(__int64 result)
{
  *(_DWORD *)(result + 24) = 0;
  *(_QWORD *)(result + 40) = 0;
  return result;
}


// ===== SocketTcpAsync.ReceiveContext :: public bool get_ReadingMessage()
// RVA 0x562E90C-0x562E91C
bool __fastcall ExitGames_Client_Photon_SocketTcpAsync_ReceiveContext__get_ReadingMessage(__int64 a1)
{
  return *(_DWORD *)(a1 + 40) != 0;
}


