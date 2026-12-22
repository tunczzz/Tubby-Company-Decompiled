// ===== ExitGames.Client.Photon.SocketTcp :: public void .ctor(PeerBase npeer)
// RVA 0x562AE24-0x562AF60
__int64 __fastcall ExitGames_Client_Photon_SocketTcp___ctor(__int64 a1, __int64 a2)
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

  if ( (unk_6E3F647 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SocketTcp___Net__Unity_);
    unk_6E3F647 = 1;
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
    v10 = StringLiteral_SocketTcp___Net__Unity_;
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
  return ExitGames_Client_Photon_SocketTcp__Finalize(v13);
}


// ===== ExitGames.Client.Photon.SocketTcp :: protected override void Finalize()
// RVA 0x562AF60-0x562AFE4
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__Finalize(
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
  ExitGames_Client_Photon_SocketTcp__Dispose(a1);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__Finalize)(a12, 0);
}


// ===== ExitGames.Client.Photon.SocketTcp :: public void Dispose()
// RVA 0x562AFE4-0x562B100
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__Dispose(__int64 a1)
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


// ===== ExitGames.Client.Photon.SocketTcp :: public override bool Connect()
// RVA 0x562B100-0x562B2A8
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__Connect(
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

  if ( (unk_6E3F648 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketTcp_DnsAndConnect__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    unk_6E3F648 = 1;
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
        M_Method_ExitGames_Client_Photon_SocketTcp_DnsAndConnect__,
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
  return ExitGames_Client_Photon_SocketTcp__Disconnect(v33);
}


// ===== ExitGames.Client.Photon.SocketTcp :: public override bool Disconnect()
// RVA 0x562B2A8-0x562B4F0
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__Disconnect(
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

  if ( (unk_6E3F649 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SocketTcp_Disconnect__);
    unk_6E3F649 = 1;
  }
  a16 = 0;
  BYTE4(a14) = 0;
  a13 = 0;
  if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
      a1,
      3,
      StringLiteral_SocketTcp_Disconnect__,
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
  return ExitGames_Client_Photon_SocketTcp__Send(v39);
}


// ===== ExitGames.Client.Photon.SocketTcp :: public override PhotonSocketError Send(byte[] data, int length)
// RVA 0x562B4F0-0x562B880
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__Send(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 == 0 || *(_BYTE *)(v1 + 82) == 0 )
    return 1;
  ((void (*)(void))System_Net_Sockets_Socket__Send_1)();
  return 0;
}


// ===== ExitGames.Client.Photon.SocketTcp :: public override PhotonSocketError Receive(out byte[] data)
// RVA 0x562B880-0x562B8A0
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__Receive(__int64 a1, _QWORD *a2)
{
  *a2 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a2, 0);
  return 2;
}


// ===== ExitGames.Client.Photon.SocketTcp :: internal void DnsAndConnect()
// RVA 0x562B8A0-0x562BFCC
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__DnsAndConnect(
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
  __int64 v37; // x20
  __int64 v38; // x19
  __int64 v39; // x0
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3F64A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SocketTcp_ReceiveLoop__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_Socket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err);
    unk_6E3F64A = 1;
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
          goto LABEL_37;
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
          goto LABEL_37;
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
LABEL_36:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_37:
      ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v9, 1, 0);
      v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___30);
      v45 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v9, 2, v44);
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v45);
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
        goto LABEL_36;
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
        goto LABEL_36;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 472LL))(v35, *(_QWORD *)(*(_QWORD *)v35 + 480LL));
      v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v37,
        a1,
        M_Method_ExitGames_Client_Photon_SocketTcp_ReceiveLoop__,
        0);
      v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
      v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v38, v37, 0);
      if ( v38 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread__set_IsBackground)(v38, 1, 0);
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v38, 0);
    }
    else
    {
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) != 0 )
      {
        v39 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_Failed_to_connect_to_server_after_testing_each_known_IP__Err,
                v14,
                0);
        ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v39, 0, v40, v41, v42, v43);
      }
      return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x3FFu);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.SocketTcp :: public void ReceiveLoop()
// RVA 0x562BFCC-0x562CB20
__int64 __fastcall ExitGames_Client_Photon_SocketTcp__ReceiveLoop(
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
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x24
  unsigned int MTU; // w21
  __int64 v21; // x20
  __int64 v22; // x2
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  int v30; // w8
  int v31; // w29
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x2
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 TrafficStatsIncoming; // x0
  int v47; // w9
  __int64 v48; // x0
  int v49; // w9
  __int64 v50; // x1
  __int64 v51; // x0
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  __int64 v56; // x4
  __int64 v57; // x1
  int v58; // w28
  unsigned int v59; // w0
  int v60; // w9
  __int64 v61; // x1
  __int64 v62; // x1
  _QWORD *v63; // x8
  __int64 v64; // x0
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x0
  __int64 result; // x0
  int v71; // w9
  _BYTE *v72; // x8
  __int64 v73; // x0
  int v74; // w1

  if ( (unk_6E3F64B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__OK);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__BAD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TCP___);
    unk_6E3F64B = 1;
  }
  a18 = 0;
  a17 = 0;
  BYTE4(a16) = 0;
  a15 = 0;
  MTU = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
  ExitGames_Client_Photon_StreamBuffer___ctor(v21, MTU, v22);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 9);
LABEL_4:
  if ( *(_DWORD *)(a1 + 28) != 2 )
  {
    v69 = *(_QWORD *)(a1 + 96);
    BYTE4(a16) = 0;
    a10 = 0;
    a11 = (char *)&a16 + 4;
    a17 = v69;
    a12 = &a17;
    result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    v71 = *(_DWORD *)(a1 + 28);
    v21 = 0;
    v72 = (char *)&a16 + 4;
    if ( v71 != 0 && v71 != 3 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(
                 a1,
                 *(_QWORD *)(*(_QWORD *)a1 + 400LL));
      v21 = 0;
      v72 = (char *)&a16 + 4;
    }
    goto LABEL_59;
  }
  if ( v21 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_64:
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_65:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)v18;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  *(_DWORD *)(v21 + 20) = 0;
  v24 = ExitGames_Client_Photon_StreamBuffer__CheckSize(v21, 0);
  v30 = *(_DWORD *)(v21 + 20);
  if ( *(_DWORD *)(v21 + 16) > v30 )
    *(_DWORD *)(v21 + 16) = v30;
  v31 = 0;
  do
  {
    if ( v31 > 8 )
    {
      if ( v23 == 0 )
      {
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
        goto LABEL_66;
      }
      v37 = *(unsigned int *)(v23 + 24);
      if ( (_DWORD)v37 == 0 )
      {
LABEL_49:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
        goto LABEL_66;
      }
      if ( *(unsigned __int8 *)(v23 + 32) == 240 )
      {
        ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(a1, v23, v37, 1);
      }
      else
      {
        if ( (unsigned int)v37 <= 4 )
          goto LABEL_49;
        v38 = *(_QWORD *)(a1 + 16);
        HIDWORD(a18) = _byteswap_ulong(*(_DWORD *)(v23 + 33));
        if ( v38 == 0 )
        {
LABEL_53:
          v36 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_66;
        }
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(v38, 0, v37, v25, v26, v27, v28, v29) & 1) != 0 )
        {
          if ( *(_DWORD *)(v23 + 24) == 0 )
            goto LABEL_51;
          if ( *(unsigned __int8 *)(v23 + 32) == 251 )
          {
            if ( *(_DWORD *)(v23 + 24) <= 6u )
            {
LABEL_51:
              v36 = ((__int64 (*)(void))unk_2D83BE8)();
              goto LABEL_66;
            }
            v45 = *(_QWORD *)(a1 + 16);
            if ( *(_BYTE *)(v23 + 38) != 0 )
            {
              if ( v45 == 0 )
                goto LABEL_53;
              TrafficStatsIncoming = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(
                                       v45,
                                       0,
                                       v39,
                                       v40,
                                       v41,
                                       v42,
                                       v43,
                                       v44);
              if ( TrafficStatsIncoming == 0 )
                goto LABEL_53;
              v47 = *(_DWORD *)(TrafficStatsIncoming + 24) + 1;
              *(_DWORD *)(TrafficStatsIncoming + 48) += HIDWORD(a18);
              *(_DWORD *)(TrafficStatsIncoming + 24) = v47;
            }
            else
            {
              if ( v45 == 0 )
                goto LABEL_53;
              v48 = ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(v45, 0, v39, v40, v41, v42, v43, v44);
              if ( v48 == 0 )
                goto LABEL_53;
              v49 = *(_DWORD *)(v48 + 20) + 1;
              *(_DWORD *)(v48 + 44) += HIDWORD(a18);
              *(_DWORD *)(v48 + 20) = v49;
            }
          }
        }
        if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 5u) & 1) != 0 )
        {
          v50 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
          v51 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_TCP___, v50, 0);
          ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 5, v51, 0, v52, v53, v54, v55);
        }
        ExitGames_Client_Photon_StreamBuffer__CheckSize(v21, (unsigned int)(HIDWORD(a18) - 7));
        ExitGames_Client_Photon_StreamBuffer__Write(v21, v23, 7, (unsigned int)(v31 - 7), v56);
        v58 = 0;
        HIDWORD(a18) -= 9;
        while ( v58 < SHIDWORD(a18) )
        {
          if ( *(_QWORD *)(a1 + 88) == 0 )
            goto LABEL_12;
          v59 = ((__int64 (*)(void))System_Net_Sockets_Socket__Receive_1)();
          v60 = *(_DWORD *)(v21 + 20);
          v18 = v59;
          v57 = *(_DWORD *)(v21 + 16) + v59;
          *(_DWORD *)(v21 + 16) = v57;
          if ( v60 < (int)v57 )
          {
            *(_DWORD *)(v21 + 20) = v57;
            ExitGames_Client_Photon_StreamBuffer__CheckSize(v21, v57);
          }
          v58 += v18;
          if ( (_DWORD)v18 == 0 )
            goto LABEL_14;
        }
        v61 = ExitGames_Client_Photon_StreamBuffer__ToArray(v21, v57);
        ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(a1, v61, *(_DWORD *)(v21 + 20), 0);
        if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 5u) & 1) != 0 )
        {
          LODWORD(a18) = *(_DWORD *)(v21 + 20);
          v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a18, 0);
          if ( *(_DWORD *)(v21 + 20) == HIDWORD(a18) + 2 )
            v63 = &StringLiteral__OK;
          else
            v63 = &StringLiteral__BAD;
          v64 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                  StringLiteral_TCP___,
                  v62,
                  *v63,
                  0);
          ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 5, v64, 0, v65, v66, v67, v68);
        }
      }
      goto LABEL_4;
    }
    v32 = *(_QWORD *)(a1 + 88);
    if ( v32 == 0 )
    {
LABEL_12:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_65;
    }
    v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))System_Net_Sockets_Socket__Receive_1)(
            v32,
            v23,
            (unsigned int)v31,
            (unsigned int)(9 - v31),
            0,
            0);
    v31 += v24;
  }
  while ( (_DWORD)v24 != 0 );
LABEL_14:
  v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Net_Sockets_SocketException_TypeInfo);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v33);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_Sockets_SocketException___ctor_1)(v34, 10054, 0);
  v35 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_SocketTcp_ReceiveLoop__);
  v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v34, v35);
LABEL_66:
  v18 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
  ((void (*)(void))__cxa_end_catch)();
  while ( 1 )
  {
    v73 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
    v18 = v73;
    if ( v74 == 1 )
      break;
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  }
  v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v73);
  a10 = v21;
  result = ((__int64 (*)(void))__cxa_end_catch)();
  v72 = a11;
LABEL_59:
  if ( *v72 != 0 )
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  if ( v21 != 0 )
    goto LABEL_64;
  return result;
}


