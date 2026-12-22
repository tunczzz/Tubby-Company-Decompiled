// ===== ExitGames.Client.Photon.PhotonClientWebSocket :: public void .ctor(PeerBase peerBase)
// RVA 0x56143F4-0x5614478
__int64 __fastcall ExitGames_Client_Photon_PhotonClientWebSocket___ctor(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7

  if ( (unk_6E3F5C8 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PhotonClientWebSocket);
    unk_6E3F5C8 = 1;
  }
  ExitGames_Client_Photon_IPhotonSocket___ctor(a1, a2);
  result = ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u);
  if ( (result & 1) != 0 )
    return ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
             a1,
             3,
             StringLiteral_PhotonClientWebSocket,
             0,
             v5,
             v6,
             v7,
             v8);
  return result;
}


// ===== ExitGames.Client.Photon.PhotonClientWebSocket :: public override bool Connect()
// RVA 0x5614478-0x5614560
__int64 __fastcall ExitGames_Client_Photon_PhotonClientWebSocket__Connect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // w19
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F5C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PhotonClientWebSocket_AsyncConnectAndReceive__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    unk_6E3F5C9 = 1;
  }
  v9 = ExitGames_Client_Photon_IPhotonSocket__Connect(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( (v9 & 1) == 0 )
    return v9 & 1;
  v10 = M_System_Threading_ThreadStart_TypeInfo;
  *(_DWORD *)(a1 + 28) = 1;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
    v11,
    a1,
    M_Method_ExitGames_Client_Photon_PhotonClientWebSocket_AsyncConnectAndReceive__,
    0);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v12, v11, 0);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread__set_IsBackground)(v12, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v12, 0);
    return v9 & 1;
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return ExitGames_Client_Photon_PhotonClientWebSocket__AsyncConnectAndReceive(v15);
}


// ===== ExitGames.Client.Photon.PhotonClientWebSocket :: private void AsyncConnectAndReceive()
// RVA 0x5614560-0x5615544
__int64 __fastcall ExitGames_Client_Photon_PhotonClientWebSocket__AsyncConnectAndReceive(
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
        _QWORD *a12,
        __int64 a13,
        _QWORD *a14,
        int a15,
        __int64 a16,
        __int64 a17,
        _QWORD *a18)
{
  _QWORD *v19; // x25
  __int64 *v20; // x21
  _QWORD *v21; // x22
  _QWORD *v22; // x20
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x22
  int v26; // w8
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 SerializationProtocol; // x0
  __int64 v37; // x23
  __int64 v38; // x24
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x0
  unsigned int MTU; // w22
  unsigned int v52; // w0
  __int64 v53; // x0
  __int64 v54; // x24
  __int64 v55; // x23
  __int64 v56; // x0
  __int64 v57; // x23
  __int64 v58; // x0
  __int64 v59; // x24
  __int64 v60; // x0
  __int64 v61; // x23
  __int64 v62; // x0
  __int64 v63; // x23
  __int64 v64; // x0
  __int64 v65; // x23
  __int64 v66; // x0
  __int64 v67; // x23
  __int64 v68; // x2
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  __int64 v73; // x0
  __int64 v74; // x1
  __int64 v75; // x0
  __int64 v76; // x0
  _QWORD *v77; // x8
  __int64 v78; // x24
  __int64 v79; // x25
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x24
  __int64 v83; // x0
  unsigned int v84; // w23
  __int64 v85; // x24
  __int64 v86; // x24
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x8
  __int64 v90; // x0
  int v91; // w0
  int v92; // w8
  __int64 v93; // x8
  __int64 v94; // x0
  int v95; // w0
  __int64 v96; // x0
  __int64 v97; // x21
  __int64 v98; // x0
  _QWORD *v99; // x8
  __int64 v100; // x20
  _QWORD *v101; // x0
  __int64 v102; // x0
  __int64 v103; // x4
  __int64 v104; // x5
  __int64 v105; // x6
  __int64 v106; // x7
  __int64 v108; // x0
  _QWORD *v109; // x8
  __int64 v110; // x21
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x4
  __int64 v114; // x5
  __int64 v115; // x6
  __int64 v116; // x7
  __int64 v117; // x0
  __int64 v118; // x22
  __int64 v119; // x0
  int v120; // w1
  __int64 v121; // x0
  __int64 Listener; // x23
  __int64 v123; // x20
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x20
  __int64 v127; // x0
  __int64 v128; // [xsp+8h] [xbp+8h]

  v19 = &M_System_Uri_TypeInfo;
  if ( (unk_6E3F5CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationTokenSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_WebSockets_ClientWebSocket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Dns_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_MemoryStream_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_WebSocketCloseStatus__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_WebSocketCloseStatus__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_WebSocketCloseStatus__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_TaskStatus_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_WebSockets_WebSocketState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonSocket_State_is__0__but_can_t_receive_anymore__ClientW);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__IPv6_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ClientWebSocket_IsFaulted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ClientWebSocket_is_not_open__State___0__CloseStatus___1__Des);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonClientWebSocket_readTask_IsCanceled___0___1___2___3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonClientWebSocket_received_0_bytes__this_State___0__clie);
    unk_6E3F5CA = 1;
  }
  a17 = 0;
  a18 = nullptr;
  a16 = 0;
  a15 = 0;
  ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(0, 0);
  v20 = (__int64 *)(a1 + 40);
  v21 = *(_QWORD **)(a1 + 40);
  v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Uri_TypeInfo);
  ((void (__fastcall *)(_QWORD *, _QWORD *, _QWORD))System_Uri___ctor)(v22, v21, 0);
  if ( *(_DWORD *)(M_System_Uri_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))System_Uri__op_Inequality)(v22, 0, 0) & 1) != 0 )
  {
    if ( v22 != nullptr )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Uri__get_HostNameType)(v22, 0) != 2 )
        goto LABEL_19;
      v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Uri__get_Host)(v22, 0);
      if ( *(_DWORD *)(M_System_Net_Dns_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Dns__GetHostAddresses)(v23, 0);
      v25 = v24;
      if ( v24 != 0 )
      {
        v26 = *(_DWORD *)(v24 + 24);
        if ( v26 < 1 )
          goto LABEL_19;
        v27 = 0;
        while ( 1 )
        {
          if ( (unsigned int)v27 >= v26 )
            goto LABEL_122;
          v28 = *(_QWORD *)(v25 + 32 + 8 * v27);
          if ( v28 == 0 )
            break;
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(v28, 0);
          if ( (_DWORD)v24 == 23 )
          {
            v29 = *(_QWORD *)(a1 + 40);
            *(_BYTE *)(a1 + 68) = 1;
            *v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                     v29,
                     StringLiteral__IPv6_0,
                     0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
            goto LABEL_19;
          }
          v26 = *(_DWORD *)(v25 + 24);
          if ( (int)++v27 >= v26 )
            goto LABEL_19;
        }
LABEL_123:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_124:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
      }
      v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
      goto LABEL_127;
    }
    goto LABEL_133;
  }
LABEL_19:
  v21 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_WebSockets_ClientWebSocket_TypeInfo);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Net_WebSockets_ClientWebSocket___ctor)(v21, 0);
  *(_QWORD *)(a1 + 88) = v21;
  v22 = (_QWORD *)(a1 + 88);
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 88, v21);
  if ( *(_QWORD *)(a1 + 88) == 0 )
    goto LABEL_133;
  v21 = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 16LL);
  SerializationProtocol = ExitGames_Client_Photon_IPhotonSocket__get_SerializationProtocol(
                            a1,
                            0,
                            v30,
                            v31,
                            v32,
                            v33,
                            v34,
                            v35);
  if ( v21 == nullptr )
    goto LABEL_133;
  ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_Net_WebSockets_ClientWebSocketOptions__AddSubProtocol)(
    v21,
    SerializationProtocol,
    0);
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_CancellationTokenSource_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_CancellationTokenSource___ctor_1)(v37, 10000, 0);
  v21 = (_QWORD *)*v22;
  v38 = *v20;
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v19);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Uri___ctor)(v39, v38, 0);
  if ( v37 == 0 )
    goto LABEL_133;
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__get_Token)(v37, 0);
  if ( v21 == nullptr )
    goto LABEL_133;
  v41 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))System_Net_WebSockets_ClientWebSocket__ConnectAsync)(
          v21,
          v39,
          v40,
          0);
  v20 = (__int64 *)v41;
  if ( v41 == 0 )
    goto LABEL_124;
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Wait)(v41, 0);
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Threading_Tasks_Task__get_IsFaulted)(v20, 0) & 1) != 0 )
  {
    v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Threading_Tasks_Task__get_Exception)(v20, 0);
    v43 = StringLiteral_ClientWebSocket_IsFaulted__;
    if ( v42 != 0 )
      v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 360LL))(
              v42,
              *(_QWORD *)(*(_QWORD *)v42 + 368LL));
    else
      v44 = 0;
    v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v43, v44, 0);
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v45, 0, v46, v47, v48, v49);
  }
  if ( *v22 == 0 )
    goto LABEL_133;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 424LL))(
         *v22,
         *(_QWORD *)(*(_QWORD *)*v22 + 432LL)) != 2 )
  {
    if ( *v22 == 0 )
      goto LABEL_133;
    v89 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 392LL))(
            *v22,
            *(_QWORD *)(*(_QWORD *)*v22 + 400LL));
    v90 = *v22;
    a16 = v89;
    if ( (_BYTE)v89 != 0 )
    {
      if ( v90 == 0 )
        goto LABEL_133;
      a16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v90 + 392LL))(
              v90,
              *(_QWORD *)(*(_QWORD *)v90 + 400LL));
      v91 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Nullable_Int32Enum___get_Value)(
              &a16,
              M_Method_System_Nullable_WebSocketCloseStatus__get_Value__);
    }
    else
    {
      if ( v90 == 0 )
        goto LABEL_133;
      v91 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v90 + 424LL))(
              v90,
              *(_QWORD *)(*(_QWORD *)v90 + 432LL));
    }
    *(_DWORD *)(a1 + 32) = v91;
    if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) != 0 )
    {
      if ( *v22 == 0 )
        goto LABEL_133;
      HIDWORD(a13) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 424LL))(
                       *v22,
                       *(_QWORD *)(*(_QWORD *)*v22 + 432LL));
      v96 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_System_Net_WebSockets_WebSocketState_TypeInfo,
              (char *)&a13 + 4);
      if ( *v22 == 0 )
        goto LABEL_133;
      v97 = v96;
      a12 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*(_QWORD *)*v22 + 392LL))(
              (_QWORD *)*v22,
              *v22,
              *(_QWORD *)(*(_QWORD *)*v22 + 400LL));
      v98 = ((__int64 (__fastcall *)(_QWORD, _QWORD **))unk_2D83ABC)(
              M_System_Nullable_WebSocketCloseStatus__TypeInfo,
              &a12);
      v99 = (_QWORD *)*v22;
      if ( *v22 == 0 )
        goto LABEL_133;
      v100 = v98;
      v101 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v99 + 408LL))(
               v99,
               v99,
               *(_QWORD *)(*v99 + 416LL));
      v102 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, _QWORD))System_String__Format_1)(
               StringLiteral_ClientWebSocket_is_not_open__State___0__CloseStatus___1__Des,
               v97,
               v100,
               v101,
               0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 1, v102, 0, v103, v104, v105, v106);
    }
    return ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x3FFu);
  }
  v50 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 2;
  if ( v50 == 0 )
    goto LABEL_133;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v50 + 472LL))(v50, *(_QWORD *)(*(_QWORD *)v50 + 480LL));
  MTU = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1);
  v128 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_MemoryStream_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_IO_MemoryStream___ctor_0)(v128, MTU, 0);
  v52 = ExitGames_Client_Photon_IPhotonSocket__get_MTU(a1);
  v21 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v52);
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_ArraySegment_byte__TypeInfo);
  ((void (__fastcall *)(__int64 *, _QWORD *, _QWORD))System_ArraySegment_byte____ctor)(
    &a17,
    v21,
    M_Method_System_ArraySegment_byte___ctor__);
  v53 = *v22;
  if ( *v22 == 0 )
    goto LABEL_133;
  LOBYTE(a11) = 0;
  v21 = &M_object___TypeInfo;
  v20 = &M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__;
  while ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 424LL))(
            v53,
            *(_QWORD *)(*(_QWORD *)v53 + 432LL)) == 2 )
  {
    v54 = a17;
    v19 = a18;
    v55 = *v22;
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v56 = ((__int64 (__fastcall *)(_QWORD))System_Threading_CancellationToken__get_None)(0);
    if ( v55 == 0 )
    {
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
      goto LABEL_126;
    }
    v57 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int64, _QWORD))(*(_QWORD *)v55 + 504LL))(
            v55,
            v54,
            v19,
            v56,
            *(_QWORD *)(*(_QWORD *)v55 + 512LL));
    if ( v57 == 0 )
    {
      v58 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_126:
      v118 = v58;
      ((void (*)(void))__cxa_end_catch)();
      do
      {
LABEL_127:
        v119 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v118);
        v118 = v119;
      }
      while ( v120 != 1 );
      v21 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v119);
      v121 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v121, *(_QWORD *)*v21) & 1) != 0 )
      {
        v21 = (_QWORD *)*v21;
        a15 = 1;
        a14 = v21;
        ((void (*)(void))__cxa_end_catch)();
        if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) == 0 )
          goto LABEL_132;
        Listener = ExitGames_Client_Photon_IPhotonSocket__get_Listener(a1);
        v123 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Uri__get_Host)(v22, 0);
        v124 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AsyncConnectAndReceive___failed__Dns_GetHostAddresses__0___c);
        v125 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_String__Format_0)(v124, v123, v21, 0);
        if ( Listener != 0 )
        {
          v126 = v125;
          v127 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
          ((void (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64))unk_299E980)(0, v127, Listener, 1, v126);
LABEL_132:
          a15 = 0;
          goto LABEL_19;
        }
        goto LABEL_133;
      }
LABEL_134:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v21;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_IsCompleted)(v57, 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task__Wait_1)(v57, 50, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_IsCompleted)(v57, 0) & 1) != 0 )
    {
      if ( *v22 == 0 )
        goto LABEL_133;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 424LL))(
             *v22,
             *(_QWORD *)(*(_QWORD *)*v22 + 432LL)) == 2 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_IsCanceled)(v57, 0) & 1) != 0 )
        {
          v59 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
          LODWORD(a12) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_Status)(v57, 0);
          v60 = ((__int64 (__fastcall *)(_QWORD, _QWORD **))unk_2D83ABC)(
                  M_System_Threading_Tasks_TaskStatus_TypeInfo,
                  &a12);
          if ( v59 == 0 )
            goto LABEL_133;
          v61 = v60;
          if ( v60 != 0 )
          {
            v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v62 == 0 )
              goto LABEL_121;
          }
          if ( *(_DWORD *)(v59 + 24) == 0 )
            goto LABEL_120;
          *(_QWORD *)(v59 + 32) = v61;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 32, v61);
          v63 = *(_QWORD *)(a1 + 48);
          if ( v63 != 0 )
          {
            v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                    *(_QWORD *)(a1 + 48),
                    *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v62 == 0 )
              goto LABEL_121;
          }
          if ( (*(_DWORD *)(v59 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_120;
          *(_QWORD *)(v59 + 40) = v63;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 40, v63);
          HIDWORD(a13) = *(_DWORD *)(a1 + 64);
          v64 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
          v65 = v64;
          if ( v64 != 0 )
          {
            v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v64, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v62 == 0 )
              goto LABEL_121;
          }
          if ( *(_DWORD *)(v59 + 24) <= 2u )
            goto LABEL_120;
          *(_QWORD *)(v59 + 48) = v65;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 48, v65);
          if ( *v22 == 0 )
            goto LABEL_133;
          v66 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 408LL))(
                  *v22,
                  *(_QWORD *)(*(_QWORD *)*v22 + 416LL));
          v67 = v66;
          if ( v66 != 0 )
          {
            v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v66, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v62 == 0 )
              goto LABEL_121;
          }
          if ( (*(_DWORD *)(v59 + 24) & 0xFFFFFFFC) == 0 )
          {
LABEL_120:
            v62 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_121:
            v117 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v62);
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v117, 0);
LABEL_122:
            v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
            goto LABEL_123;
          }
          *(_QWORD *)(v59 + 56) = v67;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 56, v67);
          v68 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                  StringLiteral_PhotonClientWebSocket_readTask_IsCanceled___0___1___2___3_,
                  v59,
                  0);
          v73 = a1;
          v74 = 1;
          goto LABEL_69;
        }
        v75 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
                v57,
                M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__);
        if ( v75 == 0 )
          goto LABEL_133;
        if ( *(_DWORD *)(v75 + 16) != 0 )
        {
          v81 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
                  v57,
                  M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__);
          if ( v81 == 0 )
            goto LABEL_133;
          if ( *(_BYTE *)(v81 + 20) != 0 )
          {
            if ( (a11 & 1) != 0 )
            {
              if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v82 = a17;
              v83 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
                      v57,
                      M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__);
              if ( v83 == 0 || v128 == 0 )
                goto LABEL_133;
              (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v128 + 904LL))(
                v128,
                v82,
                0,
                *(unsigned int *)(v83 + 16),
                *(_QWORD *)(*(_QWORD *)v128 + 912LL));
              v84 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v128 + 488LL))(
                      v128,
                      *(_QWORD *)(*(_QWORD *)v128 + 496LL));
              v85 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v128 + 952LL))(
                      v128,
                      *(_QWORD *)(*(_QWORD *)v128 + 960LL));
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v128 + 840LL))(
                v128,
                0,
                *(_QWORD *)(*(_QWORD *)v128 + 848LL));
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v128 + 520LL))(
                v128,
                0,
                *(_QWORD *)(*(_QWORD *)v128 + 528LL));
            }
            else
            {
              v88 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
                      v57,
                      M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__);
              if ( v88 == 0 )
                goto LABEL_133;
              v84 = *(_DWORD *)(v88 + 16);
              if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v85 = a17;
            }
            ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(a1, v85, v84, 1);
            LOBYTE(a11) = 0;
          }
          else
          {
            if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v86 = a17;
            v87 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
                    v57,
                    M_Method_System_Threading_Tasks_Task_WebSocketReceiveResult__get_Result__);
            if ( v87 == 0 || v128 == 0 )
              goto LABEL_133;
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v128 + 904LL))(
              v128,
              v86,
              0,
              *(unsigned int *)(v87 + 16),
              *(_QWORD *)(*(_QWORD *)v128 + 912LL));
            LOBYTE(a11) = 1;
          }
        }
        else if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
        {
          LODWORD(a12) = *(_DWORD *)(a1 + 28);
          v76 = ((__int64 (__fastcall *)(_QWORD, _QWORD **))unk_2D83ABC)(
                  M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo,
                  &a12);
          v77 = *(_QWORD **)(a1 + 88);
          if ( v77 == nullptr )
            goto LABEL_133;
          v78 = v76;
          HIDWORD(a13) = (unsigned int)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v77 + 424LL))(
                                         v77,
                                         *(_QWORD *)(a1 + 88),
                                         *(_QWORD *)(*v77 + 432LL));
          v79 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                  M_System_Net_WebSockets_WebSocketState_TypeInfo,
                  (char *)&a13 + 4);
          HIDWORD(a11) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_Status)(v57, 0);
          v80 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                  M_System_Threading_Tasks_TaskStatus_TypeInfo,
                  (char *)&a11 + 4);
          v68 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                  StringLiteral_PhotonClientWebSocket_received_0_bytes__this_State___0__clie,
                  v78,
                  v79,
                  v80,
                  0);
          v73 = a1;
          v74 = 3;
LABEL_69:
          ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(v73, v74, v68, 0, v69, v70, v71, v72);
        }
      }
    }
    v53 = *v22;
    if ( *v22 == 0 )
      goto LABEL_133;
  }
  v92 = *(_DWORD *)(a1 + 28);
  if ( v92 != 0 && v92 != 3 )
  {
    if ( *v22 == 0 )
      goto LABEL_133;
    v93 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 392LL))(
            *v22,
            *(_QWORD *)(*(_QWORD *)*v22 + 400LL));
    v94 = *v22;
    a16 = v93;
    if ( (_BYTE)v93 != 0 )
    {
      if ( v94 == 0 )
        goto LABEL_133;
      a16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v94 + 392LL))(
              v94,
              *(_QWORD *)(*(_QWORD *)v94 + 400LL));
      v95 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Nullable_Int32Enum___get_Value)(
              &a16,
              M_Method_System_Nullable_WebSocketCloseStatus__get_Value__);
    }
    else
    {
      if ( v94 == 0 )
        goto LABEL_133;
      v95 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v94 + 424LL))(
              v94,
              *(_QWORD *)(*(_QWORD *)v94 + 432LL));
    }
    *(_DWORD *)(a1 + 32) = v95;
    if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) != 0 )
    {
      LODWORD(a12) = *(_DWORD *)(a1 + 28);
      v108 = ((__int64 (__fastcall *)(_QWORD, _QWORD **))unk_2D83ABC)(
               M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo,
               &a12);
      v109 = *(_QWORD **)(a1 + 88);
      if ( v109 == nullptr )
        goto LABEL_133;
      v110 = v108;
      HIDWORD(a13) = (unsigned int)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v109 + 424LL))(
                                     v109,
                                     *(_QWORD *)(a1 + 88),
                                     *(_QWORD *)(*v109 + 432LL));
      v111 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
               M_System_Net_WebSockets_WebSocketState_TypeInfo,
               (char *)&a13 + 4);
      v112 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
               StringLiteral_PhotonSocket_State_is__0__but_can_t_receive_anymore__ClientW,
               v110,
               v111,
               0);
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 3, v112, 0, v113, v114, v115, v116);
    }
    if ( *v22 == 0 )
      goto LABEL_133;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 424LL))(
           *v22,
           *(_QWORD *)(*(_QWORD *)*v22 + 432LL)) == 4 )
      ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x413u);
    if ( *v22 == 0 )
    {
LABEL_133:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_134;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v22 + 424LL))(
           *v22,
           *(_QWORD *)(*(_QWORD *)*v22 + 432LL)) == 6 )
      ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x414u);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
}


// ===== ExitGames.Client.Photon.PhotonClientWebSocket :: public override bool Disconnect()
// RVA 0x5615544-0x5615954
__int64 __fastcall ExitGames_Client_Photon_PhotonClientWebSocket__Disconnect(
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
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  _QWORD **v27; // x20
  __int64 v28; // x0
  int v29; // w21
  _QWORD *v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E3F5CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CloseAsync_due_to_state_CloseReceived);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ws_close);
    unk_6E3F5CB = 1;
  }
  v15 = *(_QWORD *)(a1 + 88);
  a13 = 0;
  a14 = 0;
  a12 = 0;
  if ( v15 != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 424LL))(
           v15,
           *(_QWORD *)(*(_QWORD *)v15 + 432LL)) != 4 )
      goto LABEL_12;
    a14 = ((__int64 (__fastcall *)(_QWORD))System_Threading_SynchronizationContext__get_Current)(0);
    ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(0, 0);
    v16 = *(_QWORD *)(a1 + 88);
    a9 = 0;
    a10 = &a14;
    if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(_QWORD))System_Threading_CancellationToken__get_None)(0);
    if ( v16 == 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      goto LABEL_22;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v16 + 456LL))(
      v16,
      1000,
      StringLiteral_CloseAsync_due_to_state_CloseReceived,
      v17,
      *(_QWORD *)(*(_QWORD *)v16 + 464LL));
LABEL_9:
    v18 = 0;
    while ( 1 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(
        *a10,
        0);
      if ( v18 == 0 )
        break;
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_12:
      v19 = *(_QWORD *)(a1 + 88);
      if ( v19 == 0
        || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 424LL))(
             v19,
             *(_QWORD *)(*(_QWORD *)v19 + 432LL)) == 5 )
      {
        break;
      }
      v20 = *(_QWORD *)(a1 + 88);
      if ( v20 != 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 424LL))(
               v20,
               *(_QWORD *)(*(_QWORD *)v20 + 432LL)) == 3 )
          break;
        *(_DWORD *)(a1 + 28) = 3;
        a13 = ((__int64 (__fastcall *)(_QWORD))System_Threading_SynchronizationContext__get_Current)(0);
        ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(0, 0);
        v22 = *(_QWORD *)(a1 + 88);
        a9 = 0;
        a10 = &a13;
        if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23 = ((__int64 (__fastcall *)(_QWORD))System_Threading_CancellationToken__get_None)(0);
        if ( v22 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v22 + 472LL))(
            v22,
            1000,
            StringLiteral_ws_close,
            v23,
            *(_QWORD *)(*(_QWORD *)v22 + 480LL));
          goto LABEL_9;
        }
      }
      else
      {
LABEL_22:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
      }
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
      v25 = v24;
      if ( v26 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2CF135C)(&a9);
        v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
        v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
        return ExitGames_Client_Photon_PhotonClientWebSocket__Send(v38);
      }
      v27 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
      v28 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v28, **v27) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v27;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v29 = a12;
      v30 = *v27;
      *(&a11 + a12) = (__int64)v30;
      a12 = v29 + 1;
      ((void (*)(void))__cxa_end_catch)();
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 5u) & 1) != 0 )
      {
        v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Caught_exception_in_clientWebSocket_CloseOutputAsync_____0_);
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_String__Format)(v31, v30, 0);
        ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 5, v32, 0, v33, v34, v35, v36);
      }
      v18 = a9;
      a12 = v29;
    }
  }
  *(_DWORD *)(a1 + 28) = 0;
  return 1;
}


// ===== ExitGames.Client.Photon.PhotonClientWebSocket :: public override PhotonSocketError Send(byte[] data, int length)
// RVA 0x5615954-0x5615D18
__int64 __fastcall ExitGames_Client_Photon_PhotonClientWebSocket__Send(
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
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x20
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  unsigned int v25; // w21
  int v26; // w8
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0
  int v32; // w8
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x0
  int v36; // w0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x0
  int v40; // w0
  __int64 v41; // x0
  unsigned int v42; // w1
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x19
  __int64 v48; // x0
  __int64 v49; // x0

  v16 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F5CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationToken_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_WebSocketCloseStatus__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_WebSocketCloseStatus__get_Value__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PhotonClientWebSocket_Send___failed__as_this_clientWebSocket);
    unk_6E3F5CC = 1;
  }
  v20 = *(_QWORD *)(a1 + 88);
  a16 = 0;
  a14 = 0;
  if ( v20 == 0 )
    goto LABEL_21;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 424LL))(
         v20,
         *(_QWORD *)(*(_QWORD *)v20 + 432LL)) == 2 )
    goto LABEL_7;
  v21 = *(_DWORD *)(a1 + 28);
  if ( v21 == 0 || v21 == 3 )
    goto LABEL_7;
  v31 = *(_QWORD *)(a1 + 88);
  if ( v31 == 0 )
    goto LABEL_47;
  v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 424LL))(v31, *(_QWORD *)(*(_QWORD *)v31 + 432LL));
  v33 = *(_QWORD *)(a1 + 88);
  if ( v32 == 4 )
  {
    if ( v33 == 0 )
      goto LABEL_47;
    v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 392LL))(
            v33,
            *(_QWORD *)(*(_QWORD *)v33 + 400LL));
    v35 = *(_QWORD *)(a1 + 88);
    a14 = v34;
    if ( (_BYTE)v34 != 0 )
    {
      if ( v35 == 0 )
        goto LABEL_47;
      a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 392LL))(
              v35,
              *(_QWORD *)(*(_QWORD *)v35 + 400LL));
      v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Nullable_Int32Enum___get_Value)(
              &a14,
              M_Method_System_Nullable_WebSocketCloseStatus__get_Value__);
    }
    else
    {
      if ( v35 == 0 )
        goto LABEL_47;
      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 424LL))(
              v35,
              *(_QWORD *)(*(_QWORD *)v35 + 432LL));
    }
    *(_DWORD *)(a1 + 32) = v36;
    v41 = a1;
    v42 = 1043;
    goto LABEL_44;
  }
  if ( v33 == 0 )
    goto LABEL_47;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 424LL))(
         v33,
         *(_QWORD *)(*(_QWORD *)v33 + 432LL)) == 6 )
  {
    v37 = *(_QWORD *)(a1 + 88);
    if ( v37 == 0 )
      goto LABEL_47;
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 392LL))(
            v37,
            *(_QWORD *)(*(_QWORD *)v37 + 400LL));
    v39 = *(_QWORD *)(a1 + 88);
    a14 = v38;
    if ( (_BYTE)v38 != 0 )
    {
      if ( v39 == 0 )
        goto LABEL_47;
      a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 392LL))(
              v39,
              *(_QWORD *)(*(_QWORD *)v39 + 400LL));
      v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Nullable_Int32Enum___get_Value)(
              &a14,
              M_Method_System_Nullable_WebSocketCloseStatus__get_Value__);
    }
    else
    {
      if ( v39 == 0 )
        goto LABEL_47;
      v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 424LL))(
              v39,
              *(_QWORD *)(*(_QWORD *)v39 + 432LL));
    }
    *(_DWORD *)(a1 + 32) = v40;
    v41 = a1;
    v42 = 1044;
LABEL_44:
    ExitGames_Client_Photon_IPhotonSocket__HandleException(v41, v42);
    return 3;
  }
LABEL_7:
  if ( *(_QWORD *)(a1 + 88) == 0 )
  {
LABEL_21:
    v26 = *(_DWORD *)(a1 + 28);
    v25 = 1;
    if ( v26 == 0 || v26 == 3 )
      return v25;
    if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 1u) & 1) != 0 )
      ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
        a1,
        1,
        StringLiteral_PhotonClientWebSocket_Send___failed__as_this_clientWebSocket,
        0,
        v27,
        v28,
        v29,
        v30);
    return 3;
  }
  v16 = (_QWORD *)(a1 + 96);
  v22 = *(_QWORD *)(a1 + 96);
  if ( v22 != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_IsCompleted)(v22, 0) & 1) == 0 )
  {
    if ( *v16 == 0 )
      goto LABEL_47;
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Threading_Tasks_Task__Wait_1)(*v16, 5, 0) & 1) == 0 )
      return 4;
  }
  a16 = ((__int64 (__fastcall *)(_QWORD))System_Threading_SynchronizationContext__get_Current)(0);
  ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(0, 0);
  v23 = *(_QWORD *)(a1 + 88);
  a12 = 0;
  a13 = &a16;
  a10 = 0;
  a11 = 0;
  ((void (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
    &a10,
    a2,
    0,
    a3,
    M_Method_System_ArraySegment_byte___ctor___0);
  if ( *(_DWORD *)(M_System_Threading_CancellationToken_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = ((__int64 (__fastcall *)(_QWORD))System_Threading_CancellationToken__get_None)(0);
  if ( v23 == 0 )
    goto LABEL_48;
  *v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v23 + 520LL))(
           v23,
           a10,
           a11,
           1,
           1,
           v24,
           *(_QWORD *)(*(_QWORD *)v23 + 528LL));
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v16);
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(a16, 0);
  do
  {
    if ( *v16 == 0
      || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_Threading_Tasks_Task__get_IsCompleted)(*v16, 0) & 1) != 0 )
    {
      goto LABEL_20;
    }
    if ( *v16 != 0 )
    {
      v25 = 5;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Threading_Tasks_Task__Wait_1)(*v16, 5, 0) & 1) == 0 )
        return v25;
LABEL_20:
      *v16 = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v16, 0);
      return 0;
    }
LABEL_47:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_48:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    v45 = v44;
    if ( v46 != 1 )
      goto LABEL_51;
    v47 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
    a12 = v47;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_SynchronizationContext__SetSynchronizationContext)(*a13, 0);
  }
  while ( v47 == 0 );
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v47);
LABEL_51:
  ((void (__fastcall *)(__int64 *))unk_2CF135C)(&a12);
  v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
  v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
  return ExitGames_Client_Photon_PhotonClientWebSocket__Receive(v49);
}


// ===== ExitGames.Client.Photon.PhotonClientWebSocket :: public override PhotonSocketError Receive(out byte[] data)
// RVA 0x5615D18-0x5615D50
__int64 ExitGames_Client_Photon_PhotonClientWebSocket__Receive()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotImplementedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PhotonClientWebSocket_Receive__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return ExitGames_Client_Photon_PhotonPeer__get_CommandBufferSize(v3);
}


