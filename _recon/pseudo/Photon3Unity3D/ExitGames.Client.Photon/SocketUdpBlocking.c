// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public void .ctor(PeerBase npeer)
// RVA 0x5631ED8-0x5632014
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking___ctor(__int64 a1, __int64 a2)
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

  if ( (unk_6E3F65E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SocketUdpBlocking___Net__Unity_);
    unk_6E3F65E = 1;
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
    v10 = StringLiteral_SocketUdpBlocking___Net__Unity_;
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
  return ExitGames_Client_Photon_SocketUdpBlocking__Finalize(v13);
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: protected override void Finalize()
// RVA 0x5632014-0x5632098
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__Finalize(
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
  ExitGames_Client_Photon_SocketUdpBlocking__Dispose(a1);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__Finalize)(a12, 0);
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public void Dispose()
// RVA 0x5632098-0x56321B8
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__Dispose(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0

  v3 = a1 + 88;
  v2 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(v3 - 60) = 3;
  if ( v2 != 0 && *(_BYTE *)(v2 + 82) != 0 )
    ((void (*)(void))System_Net_Sockets_Socket__Close_0)();
  *(_QWORD *)(a1 + 88) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3, 0);
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public override bool Connect()
// RVA 0x56321B8-0x5632360
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__Connect(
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

  if ( (unk_6E3F65F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketUdpBlocking_DnsAndConnect__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    unk_6E3F65F = 1;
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
        M_Method_ExitGames_Client_Photon_SocketUdpBlocking_DnsAndConnect__,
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
  return ExitGames_Client_Photon_SocketUdpBlocking__Disconnect(v33);
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public override bool Disconnect()
// RVA 0x5632360-0x56325AC
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__Disconnect(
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

  if ( (unk_6E3F660 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SocketUdpBlocking_Disconnect__);
    unk_6E3F660 = 1;
  }
  a16 = 0;
  BYTE4(a14) = 0;
  a13 = 0;
  if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
      a1,
      3,
      StringLiteral_SocketUdpBlocking_Disconnect__,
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
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_Socket__Close_0)(v22, 1, 0);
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
  return ExitGames_Client_Photon_SocketUdpBlocking__Send(v39);
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public override PhotonSocketError Send(byte[] data, int length)
// RVA 0x56325AC-0x5632978
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__Send(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 != 0 && *(_BYTE *)(v1 + 82) != 0 )
  {
    ((void (*)(void))System_Net_Sockets_Socket__Send_1)();
    return 0;
  }
  else
  {
    return 1;
  }
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public override PhotonSocketError Receive(out byte[] data)
// RVA 0x5632978-0x5632998
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__Receive(__int64 a1, _QWORD *a2)
{
  *a2 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a2, 0);
  return 2;
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: internal void DnsAndConnect()
// RVA 0x5632998-0x5632FA8
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__DnsAndConnect(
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
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x20
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3F661 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketUdpBlocking_ReceiveLoop__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err);
    unk_6E3F661 = 1;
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
LABEL_31:
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD))unk_296A484)(v8, 1, 0);
          v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___30);
          v30 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))unk_296A484)(v8, 2, v29);
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_32:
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
        v17 = *(_QWORD *)(a1 + 88);
        if ( v17 == 0
          || (((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Net_Sockets_Socket__set_Blocking)(v17, 0, 0),
              *(_QWORD *)(a1 + 88) == 0) )
        {
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_32;
        }
        ((void (*)(void))System_Net_Sockets_Socket__Connect_0)();
        v18 = *(_QWORD *)(a1 + 88);
        if ( v18 == 0 || *(_BYTE *)(v18 + 82) == 0 )
        {
          LODWORD(v12) = *(_DWORD *)(v11 + 24);
          if ( (__int64)++v14 < (int)v12 )
            continue;
        }
        goto LABEL_17;
      }
      v20 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_30:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
      goto LABEL_31;
    }
LABEL_17:
    v19 = *(_QWORD *)(a1 + 88);
    if ( v19 != 0 && *(_BYTE *)(v19 + 82) != 0 )
    {
      *(_BYTE *)(a1 + 68) = *(_DWORD *)(v19 + 32) == 23;
      v20 = ((__int64 (*)(void))System_Net_Sockets_Socket__get_RemoteEndPoint)();
      if ( v20 == 0 )
        goto LABEL_30;
      v8 = (_QWORD *)&unk_6E3F000;
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 360LL))(
              v20,
              *(_QWORD *)(*(_QWORD *)v20 + 368LL));
      if ( unk_6E3F5C5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
        unk_6E3F5C5 = 1;
      }
      **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = v21;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL),
        v21);
      v20 = *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 28) = 2;
      if ( v20 == 0 )
        goto LABEL_30;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 472LL))(v20, *(_QWORD *)(*(_QWORD *)v20 + 480LL));
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v22,
        a1,
        M_Method_ExitGames_Client_Photon_SocketUdpBlocking_ReceiveLoop__,
        0);
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v23, v22, 0);
      if ( v23 == 0 )
        goto LABEL_30;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread__set_IsBackground)(v23, 1, 0);
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v23, 0);
    }
    else
    {
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) != 0 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err,
                v13,
                0);
        ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v24, 0, v25, v26, v27, v28);
      }
      return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x3FFu);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.SocketUdpBlocking :: public void ReceiveLoop()
// RVA 0x5632FA8-0x56335EC
__int64 __fastcall ExitGames_Client_Photon_SocketUdpBlocking__ReceiveLoop(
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
        __int64 a12,
        _QWORD *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        char *a18,
        __int64 *a19,
        __int64 a20,
        int a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  unsigned int MTU; // w0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  unsigned int v29; // w0
  __int64 v30; // x0
  __int64 result; // x0
  int v32; // w9
  __int64 v33; // x20
  _BYTE *v34; // x8
  int v35; // w1

  if ( (unk_6E3F662 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F662 = 1;
  }
  HIDWORD(a24) = 0;
  a23 = 0;
  BYTE4(a22) = 0;
  a21 = 0;
  MTU = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1);
  v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, MTU);
  while ( *(_DWORD *)(a1 + 28) == 2 )
  {
    v27 = *(_QWORD *)(a1 + 88);
    if ( v27 == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_18;
    }
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Net_Sockets_Socket__Poll)(v27, 5000, 0, 0)
        & 1) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 88);
      if ( v28 == 0 )
      {
        a13 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
        ((void (*)(void))__cxa_end_catch)();
        while ( 1 )
        {
          a13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2E7282C)(a13);
          if ( v35 == 1 )
            break;
          ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a17);
        }
        v33 = *(_QWORD *)((__int64 (__fastcall *)(_QWORD *))__cxa_begin_catch)(a13);
        a17 = v33;
        result = ((__int64 (*)(void))__cxa_end_catch)();
        v34 = a18;
        goto LABEL_14;
      }
      v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_Socket__Receive_0)(v28, v26, 0);
      ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(a1, v26, v29, 1);
    }
  }
  v30 = *(_QWORD *)(a1 + 96);
  BYTE4(a22) = 0;
  a17 = 0;
  a18 = (char *)&a22 + 4;
  a23 = v30;
  a19 = &a23;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v32 = *(_DWORD *)(a1 + 28);
  v33 = 0;
  v34 = (char *)&a22 + 4;
  if ( v32 != 0 && v32 != 3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(
               a1,
               *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v33 = 0;
    v34 = (char *)&a22 + 4;
  }
LABEL_14:
  if ( *v34 != 0 )
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a19, 0);
  if ( v33 != 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v33);
LABEL_18:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a13;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  return result;
}


