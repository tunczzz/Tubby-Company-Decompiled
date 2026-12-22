// ===== ExitGames.Client.Photon.PeerBase :: protected void .ctor()
// RVA 0x5603704-0x5603918
__int64 __fastcall ExitGames_Client_Photon_PeerBase___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x0

  if ( (unk_6E3F5AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_LinkedList_SimulationItem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NetworkSimulationSet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_PeerBase_MyAction__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3F5AE = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_PeerBase_MyAction__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Queue_PeerBase_MyAction___ctor__);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  v3 = M_System_Diagnostics_Stopwatch_TypeInfo;
  *(_WORD *)(a1 + 104) = -1;
  if ( *(_DWORD *)(v3 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(_QWORD))System_Diagnostics_Stopwatch__StartNew)(0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  v4 = M_System_Random_TypeInfo;
  *(_DWORD *)(a1 + 224) = 0;
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v5, 0);
  *(_QWORD *)(a1 + 248) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 248, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_LinkedList_SimulationItem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_LinkedList_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_LinkedList_SimulationItem___ctor__);
  *(_QWORD *)(a1 + 256) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_LinkedList_SimulationItem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_LinkedList_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_LinkedList_SimulationItem___ctor__);
  *(_QWORD *)(a1 + 264) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NetworkSimulationSet_TypeInfo);
  ExitGames_Client_Photon_NetworkSimulationSet___ctor(v8);
  *(_QWORD *)(a1 + 272) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v8);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v9 = *(_QWORD *)(a1 + 272);
  if ( v9 != 0 )
  {
    *(_QWORD *)(v9 + 48) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 48, a1);
    result = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
    }
    ++**(_WORD **)(result + 184);
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_EnetPeer__IsTransportEncrypted(v11);
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal virtual void Reset()
// RVA 0x5603EF4-0x5604200
__int64 __fastcall ExitGames_Client_Photon_PeerBase__Reset(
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
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x20
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  _BYTE *i; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x19
  __int64 result; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  int v37; // w1
  __int64 v38; // x0
  __int64 v39; // x0

  v18 = 115601408;
  if ( (unk_6E3F5B1 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Clear__);
    unk_6E3F5B1 = 1;
  }
  v20 = *(_QWORD *)(a1 + 16);
  a18 = 0;
  BYTE4(a17) = 0;
  a16 = 0;
  BYTE4(a15) = 0;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( v20 == 0 )
    goto LABEL_20;
  v21 = ExitGames_Client_Photon_SerializationProtocolFactory__Create(*(unsigned int *)(v20 + 40));
  *(_QWORD *)(a1 + 24) = v21;
  v18 = a1 + 24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v21);
  v22 = *(_QWORD *)(a1 + 16);
  if ( v22 == 0 )
    goto LABEL_20;
  ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(v22, 0);
  v23 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  if ( v23 == 0 )
    goto LABEL_20;
  *(_QWORD *)(v23 + 72) = 0;
  BYTE4(a17) = 0;
  v24 = *(_QWORD *)(a1 + 256);
  a10 = 0;
  a11 = (char *)&a17 + 4;
  a18 = v24;
  a12 = &a18;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v25 = *(_QWORD *)(a1 + 256);
  if ( v25 == 0 )
    goto LABEL_22;
  ((void (*)(void))System_Collections_Generic_LinkedList_object___Clear)();
  if ( BYTE4(a17) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  v26 = *(_QWORD *)(a1 + 264);
  BYTE4(a15) = 0;
  a10 = 0;
  a11 = (char *)&a15 + 4;
  a16 = v26;
  a12 = &a16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v27 = *(_QWORD *)(a1 + 264);
  if ( v27 == 0 )
    goto LABEL_23;
  ((void (*)(void))System_Collections_Generic_LinkedList_object___Clear)();
  if ( BYTE4(a15) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  v28 = *(_QWORD *)(a1 + 96);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v28;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v29 = *(_QWORD *)(a1 + 96);
  if ( v29 == 0 )
    goto LABEL_24;
  ((void (*)(void))System_Collections_Generic_Queue_object___Clear)();
  v18 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v18 == 0 )
    {
      v31 = *(_QWORD *)(a1 + 192);
      *(_BYTE *)(a1 + 64) = 0;
      if ( v31 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Reset)(v31, 0);
        v32 = *(_QWORD *)(a1 + 192);
        if ( v32 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(v32, 0);
          *(_QWORD *)(a1 + 240) = 0;
          v33 = a1 + 240;
          *(_WORD *)(v33 - 20) = 0;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v33, 0);
          *(_BYTE *)(v33 - 128) = 0;
          *(_DWORD *)(v33 - 132) = 0;
          *(_QWORD *)(v33 - 124) = 0x5000000C8LL;
          return result;
        }
      }
LABEL_20:
      ((void (*)(void))unk_2D83BE0)();
    }
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_22:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_23:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_24:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    v36 = v35;
    if ( v37 != 1 )
      break;
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    a10 = v18;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return ExitGames_Client_Photon_PeerBase__get_mtu(v39);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal int get_mtu()
// RVA 0x5604200-0x5604218
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_mtu(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v10, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PeerBase__get_ChannelCount(v12);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal byte get_ChannelCount()
// RVA 0x5604218-0x5604230
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_ChannelCount(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 106);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_NCommand__Release(v12, v13, v14, v15, v16, v17, v18, v19, a9);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal bool get_TrafficStatsEnabled()
// RVA 0x56044D8-0x56044F0
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v10, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(v12);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal TrafficStats get_TrafficStatsOutgoing()
// RVA 0x56044F0-0x5604508
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_TrafficStatsOutgoing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 168);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__OnConnect(v12);
}


// ===== ExitGames.Client.Photon.PeerBase :: public NetworkSimulationSet get_NetworkSimulationSettings()
// RVA 0x5604C0C-0x5604C14
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(__int64 a1)
{
  return *(_QWORD *)(a1 + 272);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void EnqueueStatusCallback(StatusCode statusValue)
// RVA 0x5605300-0x560549C
__int64 __fastcall ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(
        __int64 a1,
        int a2,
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
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3F5C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0__EnqueueStatusCallback_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_TypeInfo);
    unk_6E3F5C0 = 1;
  }
  a14 = 0;
  BYTE4(a12) = 0;
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0_TypeInfo);
  v17 = ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___ctor(v16, 0);
  if ( v16 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_11;
  }
  *(_QWORD *)(v16 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 16, a1);
  v18 = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(v16 + 24) = a2;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v18;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 96);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
  v21 = ExitGames_Client_Photon_PeerBase_MyAction___ctor(
          v20,
          v16,
          M_Method_ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0__EnqueueStatusCallback_b__0__,
          0);
  if ( v19 == 0 )
    goto LABEL_12;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
             v19,
             v20,
             M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Enqueue__);
  a1 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a1 == 0 )
      break;
LABEL_11:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_12:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_EnetPeer__StopConnection(v28);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal IPhotonPeerListener get_Listener()
// RVA 0x5605570-0x5605588
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_Listener(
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
        char a12)
{
  __int64 v12; // x30
  __int64 v13; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7

  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
    return *(_QWORD *)(v13 + 72);
  *(&a9 - 2) = v12;
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__FetchServerTimestamp(
           v15,
           v16,
           v17,
           v18,
           v19,
           v20,
           v21,
           v22,
           a9,
           a10,
           a11,
           a12);
}


// ===== ExitGames.Client.Photon.PeerBase :: public DebugLevel get_debugOut()
// RVA 0x5605670-0x5605688
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_debugOut(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 64);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(v12, v13, v14);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void EnqueueDebugReturn(DebugLevel level, string debugReturn)
// RVA 0x5605688-0x5605834
__int64 __fastcall ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(
        __int64 a1,
        char a2,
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
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7

  if ( (unk_6E3F5BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0__EnqueueDebugReturn_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_TypeInfo);
    unk_6E3F5BF = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0_TypeInfo);
  v18 = ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___ctor(v17, 0);
  if ( v17 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
    goto LABEL_11;
  }
  *(_QWORD *)(v17 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 16, a1);
  *(_QWORD *)(v17 + 32) = a3;
  *(_BYTE *)(v17 + 24) = a2;
  ((void (*)(void))unk_2D838E4)();
  v19 = *(_QWORD *)(a1 + 96);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = v19;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v20 = *(_QWORD *)(a1 + 96);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
  v22 = ExitGames_Client_Photon_PeerBase_MyAction___ctor(
          v21,
          v17,
          M_Method_ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0__EnqueueDebugReturn_b__0__,
          0);
  if ( v20 == 0 )
    goto LABEL_12;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
             v20,
             v21,
             M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Enqueue__);
  a1 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == 0 )
      break;
LABEL_11:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_12:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v26 = v25;
    if ( v27 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
      return ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand(v29, v30, v31, v32, v33, v34, v35, v36);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal int get_timeInt()
// RVA 0x5608200-0x5608220
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_timeInt(__int64 a1)
{
  __int64 v1; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  char v5; // w2

  v1 = *(_QWORD *)(a1 + 192);
  if ( v1 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v1, 0);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer(v3, v4, v5);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void EnqueueActionForDispatch(PeerBase.MyAction action)
// RVA 0x5609558-0x5609658
__int64 __fastcall ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(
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
  __int64 result; // x0
  __int64 v18; // x19
  _BYTE *i; // x8
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3F5BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Enqueue__);
    unk_6E3F5BE = 1;
  }
  v15 = *(_QWORD *)(a1 + 96);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v16 = *(_QWORD *)(a1 + 96);
  if ( v16 == 0 )
    goto LABEL_9;
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
  v18 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v18 == 0 )
      break;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_9:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v21 = v20;
    if ( v22 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
      v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
      return ExitGames_Client_Photon_PeerBase__get_timePingInterval(v24);
    }
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a10 = v18;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal int get_timePingInterval()
// RVA 0x5609658-0x5609670
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_timePingInterval(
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
        _BYTE *a14,
        __int64 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v22; // x30
  __int64 v23; // x8
  _QWORD *v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7

  v23 = *(_QWORD *)(a1 + 16);
  if ( v23 != 0 )
    return *(unsigned int *)(v23 + 120);
  *(&a9 - 2) = v22;
  v25 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__UpdateSendWindow(
           v25,
           v26,
           v27,
           v28,
           v29,
           v30,
           v31,
           v32,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal TrafficStatsGameLevel get_TrafficStatsGameLevel()
// RVA 0x5609D90-0x5609DA8
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_TrafficStatsGameLevel(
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
  __int64 v14; // x30
  __int64 v15; // x8
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7

  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 != 0 )
    return *(_QWORD *)(v15 + 176);
  *(&a9 - 2) = v14;
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__QueueOutgoingUnreliableCommand(
           v17,
           v18,
           v19,
           v20,
           v21,
           v22,
           v23,
           v24,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== ExitGames.Client.Photon.PeerBase :: public static StreamBuffer MessageBufferPoolGet()
// RVA 0x5609F4C-0x560A110
__int64 __fastcall ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(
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
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x20
  _BYTE *v22; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3F5AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    unk_6E3F5AF = 1;
  }
  v14 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  a14 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v15 = *(_QWORD *)(v14 + 184);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  v16 = *(_QWORD *)(v15 + 8);
  a11 = &a14;
  a14 = v16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
  if ( v18 == 0 )
    goto LABEL_19;
  if ( *(int *)(v18 + 32) <= 0 )
  {
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ExitGames_Client_Photon_StreamBuffer___ctor(v20, 75, 0);
  }
  else
  {
    if ( *(_DWORD *)(v17 + 228) == 0 )
    {
      v19 = ((__int64 (*)(void))unk_2D83AB4)();
      v18 = *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 184LL) + 8LL);
      if ( v18 == 0 )
        goto LABEL_20;
    }
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Dequeue)(
            v18,
            M_Method_System_Collections_Generic_Queue_StreamBuffer__Dequeue__);
  }
  v21 = 0;
  v22 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v22 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v21 == 0 )
      return v20;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_19:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_20:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v25 = v24;
    if ( v26 != 1 )
      break;
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a9 = v21;
    ((void (*)(void))__cxa_end_catch)();
    v22 = a10;
    v20 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
  return ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(v28);
}


// ===== ExitGames.Client.Photon.PeerBase :: public static void MessageBufferPoolPut(StreamBuffer buff)
// RVA 0x560A110-0x560A27C
__int64 __fastcall ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(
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
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  int *v28; // x2

  if ( (unk_6E3F5B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Enqueue__);
    unk_6E3F5B0 = 1;
  }
  a14 = 0;
  BYTE4(a12) = 0;
  if ( a1 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  ExitGames_Client_Photon_StreamBuffer__set_Position(a1, 0, 0);
  ExitGames_Client_Photon_StreamBuffer__SetLength(a1, 0, 0);
  v15 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v16 = *(_QWORD *)(v15 + 184);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  v17 = *(_QWORD *)(v16 + 8);
  a11 = &a14;
  a14 = v17;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
  if ( v19 == 0 )
    goto LABEL_16;
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
  a1 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a1 == 0 )
      break;
LABEL_15:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_16:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return ExitGames_Client_Photon_NCommand__SerializeHeader(v26, v27, v28);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a9 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void SendNetworkSimulated(byte[] dataToSend)
// RVA 0x560AB64-0x560AEB4
__int64 __fastcall ExitGames_Client_Photon_PeerBase__SendNetworkSimulated(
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
  __int64 v16; // x8
  int v17; // w9
  __int64 v18; // x0
  int v19; // w0
  int v20; // w23
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  int v24; // w24
  int v25; // w22
  __int64 v26; // x21
  int v27; // w24
  int v28; // w22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  _BYTE *j; // x8
  __int64 i; // x8
  __int64 v34; // x9
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x19
  int v42; // w1
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3F5C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Next__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__AddBefore__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__AddLast__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__get_First__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SimulationItem_TypeInfo);
    unk_6E3F5C1 = 1;
  }
  v16 = *(_QWORD *)(a1 + 272);
  a14 = 0;
  BYTE4(a12) = 0;
  if ( v16 == 0 )
    goto LABEL_37;
  if ( *(_BYTE *)(v16 + 16) == 0 )
  {
LABEL_38:
    v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SendNetworkSimulated_was_called__despite_NetworkSimulationSe);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotImplementedException___ctor_0)(v31, v38, 0);
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PeerBase_SendNetworkSimulated__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v31, v39);
    goto LABEL_39;
  }
  if ( *(_BYTE *)(a1 + 32) == 0 && *(int *)(v16 + 28) >= 1 )
  {
    v21 = *(_QWORD *)(a1 + 248);
    if ( v21 == 0 )
      goto LABEL_37;
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 424LL))(
               v21,
               101,
               *(_QWORD *)(*(_QWORD *)v21 + 432LL));
    v16 = *(_QWORD *)(a1 + 272);
    if ( v16 == 0 )
      goto LABEL_37;
    if ( (int)result < *(_DWORD *)(v16 + 28) )
    {
      ++*(_DWORD *)(v16 + 72);
      return result;
    }
  }
  v17 = *(_DWORD *)(v16 + 24);
  if ( v17 < 1 )
  {
    v20 = 0;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 248);
    if ( v18 == 0 )
      goto LABEL_37;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 424LL))(
            v18,
            (unsigned int)(2 * v17),
            *(_QWORD *)(*(_QWORD *)v18 + 432LL));
    v16 = *(_QWORD *)(a1 + 272);
    if ( v16 == 0 )
      goto LABEL_37;
    v20 = v19 - *(_DWORD *)(v16 + 24);
  }
  v23 = *(_QWORD *)(a1 + 192);
  if ( v23 == 0
    || (v24 = *(_DWORD *)(v16 + 20),
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v23, 0),
        v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SimulationItem_TypeInfo),
        ExitGames_Client_Photon_SimulationItem___ctor(v26),
        v26 == 0) )
  {
LABEL_37:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_38;
  }
  v27 = v24 + v20;
  *(_QWORD *)(v26 + 32) = a2;
  v28 = v27 + v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, a2);
  v29 = *(_QWORD *)(a1 + 256);
  *(_DWORD *)(v26 + 24) = v28;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  *(_DWORD *)(v26 + 40) = v27;
  a14 = v29;
  BYTE4(a12) = 0;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v30 = *(_QWORD *)(a1 + 256);
  if ( v30 == 0 )
    goto LABEL_40;
  if ( *(_DWORD *)(v30 + 24) != 0 && *(_BYTE *)(a1 + 32) != 1 )
  {
    for ( i = *(_QWORD *)(v30 + 16);
          i != 0;
          i = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_LinkedListNode_object___get_Next)(
                i,
                M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Next__) )
    {
      v34 = *(_QWORD *)(i + 40);
      if ( v34 == 0 )
      {
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_37;
      }
      if ( *(_DWORD *)(v34 + 24) >= v28 )
      {
        v36 = *(_QWORD *)(a1 + 256);
        if ( v36 == 0 )
          goto LABEL_42;
        result = ((__int64 (*)(void))System_Collections_Generic_LinkedList_object___AddBefore)();
        goto LABEL_22;
      }
    }
    v35 = *(_QWORD *)(a1 + 256);
    if ( v35 == 0 )
      goto LABEL_41;
  }
  result = ((__int64 (*)(void))System_Collections_Generic_LinkedList_object___AddLast)();
LABEL_22:
  v31 = 0;
  for ( j = (char *)&a12 + 4; ; j = a10 )
  {
    if ( *j != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v31 == 0 )
      break;
LABEL_39:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
LABEL_40:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_41:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_42:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
    v41 = v40;
    if ( v42 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
      v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
      return ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(v44);
    }
    v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a9 = v31;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal int get_DisconnectTimeout()
// RVA 0x560AEB4-0x560AECC
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_DisconnectTimeout(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout(v10, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__QueueOutgoingAcknowledgement(v12, v13, v14, v15, v16, v17, v18, v19);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal TrafficStats get_TrafficStatsIncoming()
// RVA 0x560BCC8-0x560BCE0
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(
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
        __int128 a11,
        __int64 a12,
        __int64 a13,
        _BYTE *a14,
        __int64 *a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x30
  __int64 v21; // x8
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7

  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 != 0 )
    return *(_QWORD *)(v21 + 160);
  *(&a9 - 2) = v20;
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_NCommandPool__Acquire(
           v23,
           v24,
           v25,
           v26,
           v27,
           v28,
           v29,
           v30,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void UpdateRoundTripTimeAndVariance(int lastRoundtripTime)
// RVA 0x560C248-0x560C2B0
_DWORD *__fastcall ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance(_DWORD *result, int a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w10
  int v5; // w11
  int v6; // w12
  int v7; // w9
  int v8; // w10
  int v9; // w8
  int v10; // w9

  if ( (a2 & 0x80000000) == 0 )
  {
    v2 = result[29];
    v3 = result[30];
    v4 = v3 + 3;
    if ( v3 >= 0 )
      v4 = result[30];
    v5 = a2 - v2;
    if ( a2 < v2 )
      v6 = -4;
    else
      v6 = 4;
    if ( v5 < 0 )
      v5 = a2 - v2 + 7;
    v7 = v3 - (v4 >> 2);
    v8 = result[32];
    v9 = v2 + (v5 >> 3);
    v10 = (a2 - v9) / v6 + v7;
    result[29] = v9;
    result[30] = v10;
    if ( v9 < v8 )
      result[32] = v9;
    if ( v10 > result[33] )
      result[33] = v10;
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal byte[] WriteInitRequest()
// RVA 0x560C928-0x560CEA0
__int64 __fastcall ExitGames_Client_Photon_PeerBase__WriteInitRequest(
        _DWORD *ClientSdkIdShifted,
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
  _QWORD *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v14; // x20
  __int64 ClientVersion; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  int v19; // w22
  _DWORD *v20; // x21
  __int64 v21; // x20
  __int64 v22; // x8
  int v23; // w9
  __int64 v24; // x21
  unsigned int v25; // w8
  _QWORD *v26; // x21
  __int64 v27; // x22
  char v28; // w0
  unsigned __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x10
  __int64 v32; // x9
  char v33; // w8
  __int64 HttpKeyValueString; // x0
  __int64 v35; // x8
  __int64 v36; // x20
  __int64 v37; // x19
  __int64 v38; // x0
  _DWORD *v39; // x19
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7

  v10 = ClientSdkIdShifted;
  if ( (unk_6E3F5B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Version_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_init);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__IPv6_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_protocol);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_POST____0__HTTP_1_1__Host___1___Content_Length___2_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_app);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LoadBalancing);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_clientversion);
    ClientSdkIdShifted = (_DWORD *)((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_The_peer_attempts_to_prepare_an_Init_Request_but_the_socket_);
    unk_6E3F5B3 = 1;
  }
  v11 = v10[5];
  BYTE4(a10) = 0;
  if ( v11 == 0 || *(_DWORD *)(v11 + 28) != 2 )
    ClientSdkIdShifted = (_DWORD *)ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(
                                     (__int64)v10,
                                     2,
                                     StringLiteral_The_peer_attempts_to_prepare_an_Init_Request_but_the_socket_,
                                     a4,
                                     a5,
                                     a6,
                                     a7,
                                     a8);
  v12 = v10[2];
  if ( v12 == 0 )
    goto LABEL_67;
  if ( *(_BYTE *)(v12 + 38) != 0 )
    return ExitGames_Client_Photon_PeerBase__WriteInitV3(v10);
  if ( v10[20] == 0 )
  {
    ClientSdkIdShifted = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 41);
    v21 = (__int64)ClientSdkIdShifted;
    v22 = M_ExitGames_Client_Photon_Version_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Version_TypeInfo + 228LL) == 0 )
    {
      ClientSdkIdShifted = (_DWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Version_TypeInfo);
      v22 = M_ExitGames_Client_Photon_Version_TypeInfo;
    }
    if ( v21 != 0 )
    {
      v23 = *(_DWORD *)(v21 + 24);
      if ( v23 == 0 )
        goto LABEL_68;
      v24 = **(_QWORD **)(v22 + 184);
      *(_BYTE *)(v21 + 32) = -13;
      if ( v23 == 1 )
        goto LABEL_68;
      *(_BYTE *)(v21 + 33) = 0;
      ClientSdkIdShifted = (_DWORD *)v10[3];
      if ( ClientSdkIdShifted != nullptr )
      {
        ClientSdkIdShifted = (_DWORD *)(*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)ClientSdkIdShifted
                                                                                   + 392LL))(
                                         ClientSdkIdShifted,
                                         *(_QWORD *)(*(_QWORD *)ClientSdkIdShifted + 400LL));
        if ( ClientSdkIdShifted != nullptr )
        {
          if ( ClientSdkIdShifted[6] == 0 || *(_DWORD *)(v21 + 24) <= 2u )
            goto LABEL_68;
          *(_BYTE *)(v21 + 34) = *((_BYTE *)ClientSdkIdShifted + 32);
          ClientSdkIdShifted = (_DWORD *)v10[3];
          if ( ClientSdkIdShifted != nullptr )
          {
            ClientSdkIdShifted = (_DWORD *)(*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)ClientSdkIdShifted
                                                                                       + 392LL))(
                                             ClientSdkIdShifted,
                                             *(_QWORD *)(*(_QWORD *)ClientSdkIdShifted + 400LL));
            if ( ClientSdkIdShifted != nullptr )
            {
              if ( (ClientSdkIdShifted[6] & 0xFFFFFFFE) == 0 || (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) == 0 )
                goto LABEL_68;
              *(_BYTE *)(v21 + 35) = *((_BYTE *)ClientSdkIdShifted + 33);
              ClientSdkIdShifted = (_DWORD *)v10[2];
              if ( ClientSdkIdShifted != nullptr )
              {
                ClientSdkIdShifted = (_DWORD *)ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(
                                                 ClientSdkIdShifted,
                                                 0);
                v25 = *(_DWORD *)(v21 + 24);
                if ( v25 <= 4 )
                {
LABEL_68:
                  v41 = ((__int64 (*)(void))unk_2D83BE8)();
                  return ExitGames_Client_Photon_EnetPeer__CommandListToString(
                           v41,
                           v42,
                           v43,
                           v44,
                           v45,
                           v46,
                           v47,
                           v48,
                           a9,
                           a10);
                }
                *(_BYTE *)(v21 + 36) = (_BYTE)ClientSdkIdShifted;
                if ( v24 != 0 )
                {
                  if ( *(_DWORD *)(v24 + 24) < 2u )
                    goto LABEL_68;
                  if ( v25 == 5 )
                    goto LABEL_68;
                  *(_BYTE *)(v21 + 37) = *(_BYTE *)(v24 + 33) | (16 * *(_BYTE *)(v24 + 32));
                  if ( *(_DWORD *)(v24 + 24) <= 2u )
                    goto LABEL_68;
                  if ( v25 <= 6 )
                    goto LABEL_68;
                  *(_BYTE *)(v21 + 38) = *(_BYTE *)(v24 + 34);
                  if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0 )
                    goto LABEL_68;
                  if ( v25 == 7 )
                    goto LABEL_68;
                  *(_BYTE *)(v21 + 39) = *(_BYTE *)(v24 + 35);
                  if ( v25 <= 8 )
                    goto LABEL_68;
                  *(_BYTE *)(v21 + 40) = 0;
                  v26 = v10 + 22;
                  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v10[22], 0) & 1) != 0 )
                  {
                    *v26 = StringLiteral_LoadBalancing;
                    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v10 + 22);
                  }
                  v27 = 0;
                  while ( 1 )
                  {
                    ClientSdkIdShifted = (_DWORD *)*v26;
                    if ( *v26 == 0 )
                      break;
                    if ( v27 >= (int)ClientSdkIdShifted[4] )
                      v28 = 0;
                    else
                      v28 = ((__int64 (*)(void))System_String__get_Chars)();
                    v29 = *(unsigned int *)(v21 + 24);
                    v30 = v27 + 9;
                    if ( v27 + 9 >= v29 )
                      goto LABEL_68;
                    v31 = v21 + v27++;
                    *(_BYTE *)(v31 + 41) = v28;
                    if ( v30 == 40 )
                    {
                      v32 = v10[5];
                      if ( v32 != 0 && *(_BYTE *)(v32 + 68) != 0 )
                      {
                        if ( (unsigned int)v29 <= 5 )
                          goto LABEL_68;
                        v33 = *(_BYTE *)(v21 + 37) | 0x80;
                      }
                      else
                      {
                        if ( (unsigned int)v29 <= 5 )
                          goto LABEL_68;
                        v33 = *(_BYTE *)(v21 + 37) & 0x7F;
                      }
                      *(_BYTE *)(v21 + 37) = v33;
                      return v21;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_67;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__string__TypeInfo);
  ClientSdkIdShifted = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
                                   v14,
                                   M_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  if ( v14 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v14,
    StringLiteral_init,
    0,
    M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v14,
    StringLiteral_app,
    v10[22],
    M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
  ClientSdkIdShifted = (_DWORD *)v10[2];
  if ( ClientSdkIdShifted == nullptr )
    goto LABEL_67;
  ClientVersion = ExitGames_Client_Photon_PhotonPeer__get_ClientVersion(ClientSdkIdShifted, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v14,
    StringLiteral_clientversion,
    ClientVersion,
    M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
  ClientSdkIdShifted = (_DWORD *)v10[3];
  if ( ClientSdkIdShifted == nullptr )
    goto LABEL_67;
  v16 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)ClientSdkIdShifted + 376LL))(
          ClientSdkIdShifted,
          *(_QWORD *)(*(_QWORD *)ClientSdkIdShifted + 384LL));
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v14,
    StringLiteral_protocol,
    v16,
    M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
  ClientSdkIdShifted = (_DWORD *)v10[2];
  if ( ClientSdkIdShifted == nullptr )
    goto LABEL_67;
  BYTE4(a10) = ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(ClientSdkIdShifted, 0);
  v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v14,
    StringLiteral_sid,
    v17,
    M_Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
  v18 = v10[20];
  if ( v18 == 0 )
  {
    v19 = 0;
    v20 = nullptr;
    goto LABEL_55;
  }
  ClientSdkIdShifted = (_DWORD *)v10[3];
  if ( ClientSdkIdShifted == nullptr
    || (ClientSdkIdShifted = (_DWORD *)ExitGames_Client_Photon_IProtocol__Serialize((__int64)ClientSdkIdShifted, v18)) == nullptr )
  {
LABEL_67:
    ((void (__fastcall *)(_DWORD *))unk_2D83BE0)(ClientSdkIdShifted);
    goto LABEL_68;
  }
  v19 = ClientSdkIdShifted[6];
  v20 = ClientSdkIdShifted;
LABEL_55:
  HttpKeyValueString = ExitGames_Client_Photon_PeerBase__GetHttpKeyValueString();
  v35 = v10[5];
  v36 = HttpKeyValueString;
  if ( v35 != 0 && *(_BYTE *)(v35 + 68) != 0 )
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            HttpKeyValueString,
            StringLiteral__IPv6_0,
            0);
  v37 = v10[6];
  LODWORD(a10) = v19;
  v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  ClientSdkIdShifted = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                                   StringLiteral_POST____0__HTTP_1_1__Host___1___Content_Length___2_____,
                                   v36,
                                   v37,
                                   v38,
                                   0);
  if ( ClientSdkIdShifted == nullptr )
    goto LABEL_67;
  v39 = ClientSdkIdShifted;
  v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_byte___TypeInfo,
          (unsigned int)(ClientSdkIdShifted[4] + v19));
  if ( v20 != nullptr )
    ((void (__fastcall *)(_DWORD *, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      v20,
      0,
      v21,
      (unsigned int)v39[4],
      (unsigned int)v20[6],
      0);
  ClientSdkIdShifted = (_DWORD *)((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
  if ( ClientSdkIdShifted == nullptr )
    goto LABEL_67;
  v40 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *, _QWORD))(*(_QWORD *)ClientSdkIdShifted + 600LL))(
          ClientSdkIdShifted,
          v39,
          *(_QWORD *)(*(_QWORD *)ClientSdkIdShifted + 608LL));
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
    v40,
    0,
    v21,
    0,
    (unsigned int)v39[4],
    0);
  return v21;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void ReceiveNetworkSimulated(byte[] dataReceived)
// RVA 0x560DCB0-0x560E000
__int64 __fastcall ExitGames_Client_Photon_PeerBase__ReceiveNetworkSimulated(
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
  __int64 v16; // x8
  int v17; // w9
  __int64 v18; // x0
  int v19; // w0
  int v20; // w23
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  int v24; // w24
  int v25; // w22
  __int64 v26; // x21
  int v27; // w24
  int v28; // w22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  _BYTE *j; // x8
  __int64 i; // x8
  __int64 v34; // x9
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x19
  int v42; // w1
  __int64 v43; // x0
  __int64 v44; // x0
  unsigned __int8 v45; // w1

  if ( (unk_6E3F5C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Next__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__AddBefore__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__AddLast__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__get_First__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SimulationItem_TypeInfo);
    unk_6E3F5C2 = 1;
  }
  v16 = *(_QWORD *)(a1 + 272);
  a14 = 0;
  BYTE4(a12) = 0;
  if ( v16 == 0 )
    goto LABEL_37;
  if ( *(_BYTE *)(v16 + 16) == 0 )
  {
LABEL_38:
    v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_ReceiveNetworkSimulated_was_called__despite_NetworkSimulatio);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotImplementedException___ctor_0)(v31, v38, 0);
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PeerBase_ReceiveNetworkSimulated__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v31, v39);
    goto LABEL_39;
  }
  if ( *(_BYTE *)(a1 + 32) == 0 && *(int *)(v16 + 40) >= 1 )
  {
    v21 = *(_QWORD *)(a1 + 248);
    if ( v21 == 0 )
      goto LABEL_37;
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 424LL))(
               v21,
               101,
               *(_QWORD *)(*(_QWORD *)v21 + 432LL));
    v16 = *(_QWORD *)(a1 + 272);
    if ( v16 == 0 )
      goto LABEL_37;
    if ( (int)result < *(_DWORD *)(v16 + 40) )
    {
      ++*(_DWORD *)(v16 + 76);
      return result;
    }
  }
  v17 = *(_DWORD *)(v16 + 36);
  if ( v17 < 1 )
  {
    v20 = 0;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 248);
    if ( v18 == 0 )
      goto LABEL_37;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 424LL))(
            v18,
            (unsigned int)(2 * v17),
            *(_QWORD *)(*(_QWORD *)v18 + 432LL));
    v16 = *(_QWORD *)(a1 + 272);
    if ( v16 == 0 )
      goto LABEL_37;
    v20 = v19 - *(_DWORD *)(v16 + 36);
  }
  v23 = *(_QWORD *)(a1 + 192);
  if ( v23 == 0
    || (v24 = *(_DWORD *)(v16 + 32),
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v23, 0),
        v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SimulationItem_TypeInfo),
        ExitGames_Client_Photon_SimulationItem___ctor(v26),
        v26 == 0) )
  {
LABEL_37:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_38;
  }
  v27 = v24 + v20;
  *(_QWORD *)(v26 + 32) = a2;
  v28 = v27 + v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, a2);
  v29 = *(_QWORD *)(a1 + 264);
  *(_DWORD *)(v26 + 24) = v28;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  *(_DWORD *)(v26 + 40) = v27;
  a14 = v29;
  BYTE4(a12) = 0;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v30 = *(_QWORD *)(a1 + 264);
  if ( v30 == 0 )
    goto LABEL_40;
  if ( *(_DWORD *)(v30 + 24) != 0 && *(_BYTE *)(a1 + 32) != 1 )
  {
    for ( i = *(_QWORD *)(v30 + 16);
          i != 0;
          i = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_LinkedListNode_object___get_Next)(
                i,
                M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Next__) )
    {
      v34 = *(_QWORD *)(i + 40);
      if ( v34 == 0 )
      {
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_37;
      }
      if ( *(_DWORD *)(v34 + 24) >= v28 )
      {
        v36 = *(_QWORD *)(a1 + 264);
        if ( v36 == 0 )
          goto LABEL_42;
        result = ((__int64 (*)(void))System_Collections_Generic_LinkedList_object___AddBefore)();
        goto LABEL_22;
      }
    }
    v35 = *(_QWORD *)(a1 + 264);
    if ( v35 == 0 )
      goto LABEL_41;
  }
  result = ((__int64 (*)(void))System_Collections_Generic_LinkedList_object___AddLast)();
LABEL_22:
  v31 = 0;
  for ( j = (char *)&a12 + 4; ; j = a10 )
  {
    if ( *j != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v31 == 0 )
      break;
LABEL_39:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
LABEL_40:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_41:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_42:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
    v41 = v40;
    if ( v42 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
      v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
      return ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(v44, v45);
    }
    v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a9 = v31;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: public string get_ServerAddress()
// RVA 0x5611330-0x5611338
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_ServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void set_ServerAddress(string value)
// RVA 0x5611338-0x5611340
void __fastcall ExitGames_Client_Photon_PeerBase__set_ServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PeerBase :: public string get_ProxyServerAddress()
// RVA 0x5611340-0x5611348
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_ProxyServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void set_ProxyServerAddress(string value)
// RVA 0x5611348-0x5611350
void __fastcall ExitGames_Client_Photon_PeerBase__set_ProxyServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal long get_BytesOut()
// RVA 0x5611350-0x5611358
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_BytesOut(__int64 a1)
{
  return *(_QWORD *)(a1 + 144);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal long get_BytesIn()
// RVA 0x5611358-0x5611360
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_BytesIn(__int64 a1)
{
  return *(_QWORD *)(a1 + 152);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal virtual int get_SentReliableCommandsCount()
// RVA 0x5611360-0x5611368
__int64 ExitGames_Client_Photon_PeerBase__get_SentReliableCommandsCount()
{
  return 0;
}


// ===== ExitGames.Client.Photon.PeerBase :: public virtual string get_PeerID()
// RVA 0x5611368-0x5611388
__int64 __fastcall ExitGames_Client_Photon_PeerBase__get_PeerID(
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
  WORD2(a10) = *(_WORD *)(a1 + 104);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a10 + 4, 0);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal static int get_outgoingStreamBufferSize()
// RVA 0x5611388-0x56113E0
__int64 ExitGames_Client_Photon_PeerBase__get_outgoingStreamBufferSize()
{
  __int64 v0; // x0

  if ( (unk_6E3F5AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    unk_6E3F5AD = 1;
  }
  v0 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  return *(unsigned int *)(*(_QWORD *)(v0 + 184) + 20LL);
}


// ===== ExitGames.Client.Photon.PeerBase :: protected internal bool get_IsIpv6()
// RVA 0x56113E0-0x5611400
bool __fastcall ExitGames_Client_Photon_PeerBase__get_IsIpv6(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 40);
  return v1 != 0 && *(_BYTE *)(v1 + 68) != 0;
}


// ===== ExitGames.Client.Photon.PeerBase :: private string GetHttpKeyValueString(Dictionary<string, string> dic)
// RVA 0x5611400-0x561162C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_PeerBase__GetHttpKeyValueString(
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
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x21
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  int v29; // w1
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0

  v17 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F5B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__string__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__string__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___49);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___36);
    unk_6E3F5B2 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v19, 0);
  if ( a2 != 0 )
  {
    v17 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
      &a10,
      a2,
      M_Method_System_Collections_Generic_Dictionary_string__string__GetEnumerator__);
    a17 = a14;
    a15 = *(_OWORD *)&a10;
    a16 = *(_OWORD *)&a12;
    a10 = 0;
    a11 = &a15;
    while ( 1 )
    {
      v21 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__MoveNext__);
      if ( (v21 & 1) == 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
                &a15,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__);
        goto LABEL_12;
      }
      if ( v19 == 0 )
        goto LABEL_16;
      v22 = *((_QWORD *)&a16 + 1);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v19, a16, 0);
      if ( v23 == 0 )
        goto LABEL_17;
      v24 = ((__int64 (*)(void))System_Text_StringBuilder__Append_1)();
      if ( v24 == 0 )
        break;
      v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v24, v22, 0);
      if ( v25 == 0 )
        goto LABEL_15;
      ((void (*)(void))System_Text_StringBuilder__Append_1)();
    }
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_16:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_17:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  }
  while ( 1 )
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v28 = v27;
    if ( v29 != 1 )
      break;
    v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    a10 = v30;
    ((void (*)(void))__cxa_end_catch)();
    v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
            a11,
            *v17);
    if ( v30 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
      break;
    }
LABEL_12:
    if ( v19 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
               v19,
               *(_QWORD *)(*(_QWORD *)v19 + 368LL));
  }
  ((void (__fastcall *)(__int64 *))unk_296B038)(&a10);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  return ExitGames_Client_Photon_PeerBase__WriteInitV3(v32);
}


// ===== ExitGames.Client.Photon.PeerBase :: private byte[] WriteInitV3()
// RVA 0x561162C-0x5611A50
__int64 __fastcall ExitGames_Client_Photon_PeerBase__WriteInitV3(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x23
  int v7; // w8
  __int64 v8; // x1
  __int64 v9; // x0
  unsigned int ClientSdkIdShifted; // w0
  _QWORD *v11; // x21
  __int64 v12; // x1
  __int64 v13; // x21
  __int64 v14; // x0
  unsigned __int64 v15; // x22
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3F5B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Version_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Master);
    unk_6E3F5B4 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
  v3 = ExitGames_Client_Photon_StreamBuffer___ctor(v2, 0, 0);
  if ( v2 == 0 )
    goto LABEL_31;
  v3 = ExitGames_Client_Photon_StreamBuffer__WriteByte(v2, 245, 0);
  v4 = a1[5];
  if ( v4 != 0 )
    LODWORD(v4) = 2 * *(unsigned __int8 *)(v4 + 68);
  v5 = a1[2];
  if ( v5 == 0 )
    goto LABEL_31;
  v6 = *(_QWORD *)(v5 + 256);
  ExitGames_Client_Photon_StreamBuffer__WriteBytes(v2, 0, (unsigned int)v4 | (v6 != 0), 0);
  v3 = a1[3];
  if ( v3 == 0 )
    goto LABEL_31;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 392LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 400LL));
  if ( v3 == 0 )
    goto LABEL_31;
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_32:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v3);
    goto LABEL_33;
  }
  v7 = *(unsigned __int8 *)(v3 + 33);
  if ( v7 == 6 )
  {
    v8 = 16;
LABEL_14:
    ExitGames_Client_Photon_StreamBuffer__WriteByte(v2, v8, 0);
    v9 = M_ExitGames_Client_Photon_Version_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Version_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_ExitGames_Client_Photon_Version_TypeInfo;
    }
    ExitGames_Client_Photon_StreamBuffer__Write(v2, **(_QWORD **)(v9 + 184), 0, 4, 0);
    v3 = a1[2];
    if ( v3 != 0 )
    {
      ClientSdkIdShifted = ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(v3, 0);
      ExitGames_Client_Photon_StreamBuffer__WriteByte(v2, ClientSdkIdShifted, 0);
      ExitGames_Client_Photon_StreamBuffer__WriteByte(v2, 0, 0);
      v11 = a1 + 22;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[22], 0) & 1) != 0 )
      {
        *v11 = StringLiteral_Master;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 22);
      }
      v3 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
      if ( v3 != 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 600LL))(
               v3,
               *v11,
               *(_QWORD *)(*(_QWORD *)v3 + 608LL));
        if ( v3 != 0 )
        {
          v12 = *(_QWORD *)(v3 + 24);
          v13 = v3;
          if ( (int)v12 >= 256 )
          {
LABEL_33:
            v19 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
            a1 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
            v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AppId_is_too_long__Limited_by_255_symbols_);
            ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_Exception___ctor_0)(a1, v20, 0);
LABEL_35:
            v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PeerBase_WriteInitV3__);
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D83AA4)(a1, v23);
            goto LABEL_36;
          }
          ExitGames_Client_Photon_StreamBuffer__WriteByte(v2, v12, 0);
          ExitGames_Client_Photon_StreamBuffer__Write(v2, v13, 0, *(unsigned int *)(v13 + 24), 0);
          v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[20], M_byte___TypeInfo);
          if ( v14 != 0 )
          {
            v15 = *(_QWORD *)(v14 + 24);
            v16 = v14;
            ExitGames_Client_Photon_StreamBuffer__WriteBytes(v2, v15 >> 8, (unsigned int)v15, 0);
            ExitGames_Client_Photon_StreamBuffer__Write(v2, v16, 0, (unsigned int)v15, 0);
          }
          else
          {
            ExitGames_Client_Photon_StreamBuffer__WriteBytes(v2, 0, 0, 0);
          }
          v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
                 v17,
                 M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
          if ( a1[21] == 0 )
            goto LABEL_28;
          if ( v17 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(v17, 0);
LABEL_28:
            if ( v6 != 0 )
            {
              v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
              a1 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
              v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_InitV3_with_encryption_is_not_implemented_yet_);
              ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_NotImplementedException___ctor_0)(a1, v22, 0);
              goto LABEL_35;
            }
            v3 = a1[3];
            if ( v3 != 0 )
            {
              (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v3 + 408LL))(
                v3,
                v2,
                v17,
                1,
                *(_QWORD *)(*(_QWORD *)v3 + 416LL));
              return ExitGames_Client_Photon_StreamBuffer__ToArray(v2, 0);
            }
          }
        }
      }
    }
LABEL_31:
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    goto LABEL_32;
  }
  if ( v7 == 8 )
  {
    v8 = 18;
    goto LABEL_14;
  }
LABEL_36:
  v24 = a1[3];
  ((void (__fastcall *)(__int64))unk_296F2D4)(v24);
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 392LL))(v24, *(_QWORD *)(*(_QWORD *)v24 + 400LL));
  ((void (*)(void))unk_296F2D4)();
  v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2CF12E8)(v25, 1);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(v26, 0);
  v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Unknown_protocol_version__);
  v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v28, v27, 0);
  v30 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v30);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v31, v29, 0);
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PeerBase_WriteInitV3__);
  v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v31, v32);
  return ExitGames_Client_Photon_PeerBase__PrepareWebSocketUrl(v33);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal string PrepareWebSocketUrl(string serverAddress, string appId, object photonToken)
// RVA 0x5611A50-0x5611BF0
__int64 __fastcall ExitGames_Client_Photon_PeerBase__PrepareWebSocketUrl(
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
  __int64 v14; // x22
  __int64 ClientVersion; // x0
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v21; // x0

  if ( (unk_6E3F5B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__app__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__IPv6_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___libversion__0__sid__1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__xInit_);
    unk_6E3F5B5 = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ClientVersion = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder___ctor_0)(v14, 1024, 0);
  if ( v14 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v14, a2, 0);
  ClientVersion = *(_QWORD *)(a1 + 16);
  if ( ClientVersion == 0 )
    goto LABEL_15;
  ClientVersion = ExitGames_Client_Photon_PhotonPeer__get_ClientVersion(ClientVersion, 0);
  if ( *(_QWORD *)(a1 + 16) != 0
    && (v16 = ClientVersion,
        BYTE4(a10) = ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(*(_QWORD *)(a1 + 16), 0),
        v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4),
        ClientVersion = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_0)(
                          v14,
                          StringLiteral___libversion__0__sid__1_,
                          v16,
                          v17,
                          0),
        (v18 = *(_QWORD *)(a1 + 16)) != 0) )
  {
    if ( *(_BYTE *)(v18 + 36) == 0 )
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
        v14,
        StringLiteral__app__0_,
        a3,
        0);
    v19 = *(_QWORD *)(a1 + 40);
    if ( v19 != 0 && *(_BYTE *)(v19 + 68) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v14, StringLiteral__IPv6_0, 0);
    if ( a4 != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v14, StringLiteral__xInit_, 0);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 360LL))(
             v14,
             *(_QWORD *)(*(_QWORD *)v14 + 368LL));
  }
  else
  {
LABEL_15:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ClientVersion);
    return ExitGames_Client_Photon_PeerBase__InitCallback(v21);
  }
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void InitCallback()
// RVA 0x5611BF0-0x5611CD0
__int64 __fastcall ExitGames_Client_Photon_PeerBase__InitCallback(__int64 *a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (unk_6E3F5B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    unk_6E3F5B6 = 1;
  }
  if ( *((_BYTE *)a1 + 64) == 1 )
    *((_BYTE *)a1 + 64) = 3;
  v2 = *a1;
  *((_BYTE *)a1 + 220) = 1;
  v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v2 + 520))(a1, *(_QWORD *)(v2 + 528));
  v4 = a1[2];
  if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 72)) != nullptr )
  {
    v6 = *v5;
    v7 = *(unsigned __int16 *)(*v5 + 302);
    if ( *(_WORD *)(*v5 + 302) != 0 )
    {
      v8 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
      while ( *((_QWORD *)v8 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v7;
        v8 += 4;
        if ( v7 == 0 )
          goto LABEL_11;
      }
      v9 = v6 + 16LL * (*v8 + 2) + 312;
    }
    else
    {
LABEL_11:
      v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v5,
             M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
             2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v9)(v5, 1024, *(_QWORD *)(v9 + 8));
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage(v11);
  }
}


// ===== ExitGames.Client.Photon.PeerBase :: internal StreamBuffer SerializeOperationToMessage(byte opCode, Dictionary<byte, object> parameters, EgMessageType messageType, bool encrypt)
// RVA 0x5611CD0-0x5611F7C
__int64 __fastcall ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // w20
  char v9; // w21
  unsigned int v11; // w24
  int v13; // w26
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 *v18; // x23
  __int64 Buffer; // x24
  unsigned int Length; // w0
  __int64 v21; // x8
  unsigned int v22; // w25
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x8
  int v32; // w8
  __int64 v33; // x8
  __int64 v34; // x8
  int v35; // w8
  __int64 v37; // x0

  v8 = a5;
  v9 = a4;
  v11 = a2;
  if ( (unk_6E3F5B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    unk_6E3F5B7 = 1;
  }
  if ( (v8 & 1) != 0 )
    v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 536LL))(a1, *(_QWORD *)(*a1 + 544LL)) ^ 1;
  else
    LOBYTE(v13) = 0;
  v14 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    v14 = ((__int64 (*)(void))unk_2D83AB4)();
  v15 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(v14, a2, a3, a4, a5, a6, a7, a8);
  if ( v15 == 0 )
    goto LABEL_39;
  v16 = v15;
  ExitGames_Client_Photon_StreamBuffer__SetLength(v15, 0, 0);
  if ( (v13 & 1) != 0 )
  {
    v17 = a1[3];
    if ( v17 == 0 )
      goto LABEL_39;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 472LL))(
      v17,
      v16,
      v11,
      a3,
      0,
      *(_QWORD *)(*(_QWORD *)v17 + 480LL));
    v18 = (__int64 *)a1[30];
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v16, 0);
    Length = ExitGames_Client_Photon_StreamBuffer__get_Length(v16, 0);
    if ( v18 == nullptr )
      goto LABEL_39;
    v21 = *v18;
    v22 = Length;
    v23 = *(unsigned __int16 *)(*v18 + 302);
    if ( *(_WORD *)(*v18 + 302) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_16;
      }
      v25 = v21 + 16LL * (*v24 + 4) + 312;
    }
    else
    {
LABEL_16:
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v18,
              M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
              4);
    }
    v28 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))v25)(
            v18,
            Buffer,
            0,
            v22,
            *(_QWORD *)(v25 + 8));
    ExitGames_Client_Photon_StreamBuffer__SetLength(v16, 0, 0);
    v29 = a1[29];
    if ( v29 == 0 )
      goto LABEL_39;
    ExitGames_Client_Photon_StreamBuffer__Write(v16, v29, 0, *(unsigned int *)(v29 + 24), 0);
    if ( v28 == 0 )
      goto LABEL_39;
    ExitGames_Client_Photon_StreamBuffer__Write(v16, v28, 0, *(unsigned int *)(v28 + 24), 0);
  }
  else
  {
    v26 = a1[29];
    if ( v26 == 0 )
      goto LABEL_39;
    ExitGames_Client_Photon_StreamBuffer__Write(v16, v26, 0, *(unsigned int *)(v26 + 24), 0);
    v27 = a1[3];
    if ( v27 == 0 )
      goto LABEL_39;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 472LL))(
      v27,
      v16,
      v11,
      a3,
      0,
      *(_QWORD *)(*(_QWORD *)v27 + 480LL));
  }
  v30 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v16, 0);
  if ( v9 != 2 )
  {
    v31 = a1[29];
    if ( v31 == 0 || v30 == 0 )
      goto LABEL_39;
    v32 = *(_DWORD *)(v31 + 24) - 1;
    if ( (unsigned int)v32 >= *(_DWORD *)(v30 + 24) )
      goto LABEL_40;
    *(_BYTE *)(v30 + v32 + 32) = v9;
  }
  if ( (v13 & 1 | ((v8 & 1) == 0)) != 0 )
  {
    if ( (v13 & 1) == 0 )
      return v16;
  }
  else
  {
    v33 = a1[2];
    if ( v33 == 0 )
    {
LABEL_39:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_40;
    }
    if ( *(_BYTE *)(v33 + 107) == 0 )
      return v16;
  }
  v34 = a1[29];
  if ( v34 == 0 || v30 == 0 )
    goto LABEL_39;
  v35 = *(_DWORD *)(v34 + 24) - 1;
  if ( (unsigned int)v35 < *(_DWORD *)(v30 + 24) )
  {
    *(_BYTE *)(v30 + v35 + 32) |= 0x80u;
    return v16;
  }
LABEL_40:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
  return ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_0(v37);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal StreamBuffer SerializeOperationToMessage(byte opCode, ParameterDictionary parameters, EgMessageType messageType, bool encrypt)
// RVA 0x5611F7C-0x5612228
__int64 __fastcall ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // w20
  char v9; // w21
  unsigned int v11; // w24
  int v13; // w26
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 *v18; // x23
  __int64 Buffer; // x24
  unsigned int Length; // w0
  __int64 v21; // x8
  unsigned int v22; // w25
  __int64 v23; // x9
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x8
  int v32; // w8
  __int64 v33; // x8
  __int64 v34; // x8
  int v35; // w8
  __int64 v37; // x0

  v8 = a5;
  v9 = a4;
  v11 = a2;
  if ( (unk_6E3F5B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    unk_6E3F5B8 = 1;
  }
  if ( (v8 & 1) != 0 )
    v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 536LL))(a1, *(_QWORD *)(*a1 + 544LL)) ^ 1;
  else
    LOBYTE(v13) = 0;
  v14 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    v14 = ((__int64 (*)(void))unk_2D83AB4)();
  v15 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(v14, a2, a3, a4, a5, a6, a7, a8);
  if ( v15 == 0 )
    goto LABEL_39;
  v16 = v15;
  ExitGames_Client_Photon_StreamBuffer__SetLength(v15, 0, 0);
  if ( (v13 & 1) != 0 )
  {
    v17 = a1[3];
    if ( v17 == 0 )
      goto LABEL_39;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 488LL))(
      v17,
      v16,
      v11,
      a3,
      0,
      *(_QWORD *)(*(_QWORD *)v17 + 496LL));
    v18 = (__int64 *)a1[30];
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v16, 0);
    Length = ExitGames_Client_Photon_StreamBuffer__get_Length(v16, 0);
    if ( v18 == nullptr )
      goto LABEL_39;
    v21 = *v18;
    v22 = Length;
    v23 = *(unsigned __int16 *)(*v18 + 302);
    if ( *(_WORD *)(*v18 + 302) != 0 )
    {
      v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_16;
      }
      v25 = v21 + 16LL * (*v24 + 4) + 312;
    }
    else
    {
LABEL_16:
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v18,
              M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
              4);
    }
    v28 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))v25)(
            v18,
            Buffer,
            0,
            v22,
            *(_QWORD *)(v25 + 8));
    ExitGames_Client_Photon_StreamBuffer__SetLength(v16, 0, 0);
    v29 = a1[29];
    if ( v29 == 0 )
      goto LABEL_39;
    ExitGames_Client_Photon_StreamBuffer__Write(v16, v29, 0, *(unsigned int *)(v29 + 24), 0);
    if ( v28 == 0 )
      goto LABEL_39;
    ExitGames_Client_Photon_StreamBuffer__Write(v16, v28, 0, *(unsigned int *)(v28 + 24), 0);
  }
  else
  {
    v26 = a1[29];
    if ( v26 == 0 )
      goto LABEL_39;
    ExitGames_Client_Photon_StreamBuffer__Write(v16, v26, 0, *(unsigned int *)(v26 + 24), 0);
    v27 = a1[3];
    if ( v27 == 0 )
      goto LABEL_39;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 488LL))(
      v27,
      v16,
      v11,
      a3,
      0,
      *(_QWORD *)(*(_QWORD *)v27 + 496LL));
  }
  v30 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v16, 0);
  if ( v9 != 2 )
  {
    v31 = a1[29];
    if ( v31 == 0 || v30 == 0 )
      goto LABEL_39;
    v32 = *(_DWORD *)(v31 + 24) - 1;
    if ( (unsigned int)v32 >= *(_DWORD *)(v30 + 24) )
      goto LABEL_40;
    *(_BYTE *)(v30 + v32 + 32) = v9;
  }
  if ( (v13 & 1 | ((v8 & 1) == 0)) != 0 )
  {
    if ( (v13 & 1) == 0 )
      return v16;
  }
  else
  {
    v33 = a1[2];
    if ( v33 == 0 )
    {
LABEL_39:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_40;
    }
    if ( *(_BYTE *)(v33 + 107) == 0 )
      return v16;
  }
  v34 = a1[29];
  if ( v34 == 0 || v30 == 0 )
    goto LABEL_39;
  v35 = *(_DWORD *)(v34 + 24) - 1;
  if ( (unsigned int)v35 < *(_DWORD *)(v30 + 24) )
  {
    *(_BYTE *)(v30 + v35 + 32) |= 0x80u;
    return v16;
  }
LABEL_40:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
  return ExitGames_Client_Photon_PeerBase__SerializeMessageToMessage(v37);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal StreamBuffer SerializeMessageToMessage(object message, bool encrypt)
// RVA 0x5612228-0x56124F8
__int64 __fastcall ExitGames_Client_Photon_PeerBase__SerializeMessageToMessage(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // w20
  int v11; // w26
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x1
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 *v19; // x23
  __int64 Buffer; // x24
  unsigned int Length; // w0
  __int64 v22; // x8
  unsigned int v23; // w25
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x1
  __int64 v29; // x0
  __int64 v30; // x9
  char v31; // w8
  int v32; // w9
  __int64 v33; // x8
  __int64 v34; // x8
  int v35; // w8
  __int64 v37; // x0

  v8 = a3;
  if ( (unk_6E3F5B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    unk_6E3F5B9 = 1;
  }
  if ( (v8 & 1) != 0 )
    v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 536LL))(a1, *(_QWORD *)(*a1 + 544LL)) ^ 1;
  else
    LOBYTE(v11) = 0;
  v12 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    v12 = ((__int64 (*)(void))unk_2D83AB4)();
  v13 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(v12, a2, a3, a4, a5, a6, a7, a8);
  if ( v13 == 0 )
    goto LABEL_43;
  v14 = v13;
  ExitGames_Client_Photon_StreamBuffer__SetLength(v13, 0, 0);
  if ( (v11 & 1) == 0 )
  {
    v15 = a1[29];
    if ( v15 == 0 )
      goto LABEL_43;
    ExitGames_Client_Photon_StreamBuffer__Write(v14, v15, 0, *(unsigned int *)(v15 + 24), 0);
  }
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_byte___TypeInfo);
  if ( v16 == 0 )
  {
    v18 = a1[3];
    if ( v18 == 0 )
      goto LABEL_43;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v18 + 408LL))(
      v18,
      v14,
      a2,
      1,
      *(_QWORD *)(*(_QWORD *)v18 + 416LL));
    if ( (v11 & 1) == 0 )
      goto LABEL_28;
LABEL_18:
    v19 = (__int64 *)a1[30];
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v14, 0);
    Length = ExitGames_Client_Photon_StreamBuffer__get_Length(v14, 0);
    if ( v19 == nullptr )
      goto LABEL_43;
    v22 = *v19;
    v23 = Length;
    v24 = *(unsigned __int16 *)(*v19 + 302);
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v25 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_23;
      }
      v26 = v22 + 16LL * (*v25 + 4) + 312;
    }
    else
    {
LABEL_23:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v19,
              M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
              4);
    }
    v27 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))v26)(
            v19,
            Buffer,
            0,
            v23,
            *(_QWORD *)(v26 + 8));
    ExitGames_Client_Photon_StreamBuffer__SetLength(v14, 0, 0);
    v28 = a1[29];
    if ( v28 == 0 )
      goto LABEL_43;
    ExitGames_Client_Photon_StreamBuffer__Write(v14, v28, 0, *(unsigned int *)(v28 + 24), 0);
    if ( v27 == 0 )
      goto LABEL_43;
    ExitGames_Client_Photon_StreamBuffer__Write(v14, v27, 0, *(unsigned int *)(v27 + 24), 0);
    goto LABEL_28;
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_byte___TypeInfo);
  if ( v17 == 0 )
    goto LABEL_43;
  ExitGames_Client_Photon_StreamBuffer__Write(v14, v17, 0, *(unsigned int *)(v17 + 24), 0);
  if ( (v11 & 1) != 0 )
    goto LABEL_18;
LABEL_28:
  v29 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v14, 0);
  v30 = a1[29];
  if ( v30 == 0 )
    goto LABEL_43;
  v31 = v16 != 0 ? 9 : 8;
  if ( v29 == 0 )
    goto LABEL_43;
  v32 = *(_DWORD *)(v30 + 24) - 1;
  if ( (unsigned int)v32 >= *(_DWORD *)(v29 + 24) )
    goto LABEL_44;
  *(_BYTE *)(v29 + v32 + 32) = v31;
  if ( (v11 & 1 | ((v8 & 1) == 0)) != 0 )
  {
    if ( (v11 & 1) == 0 )
      return v14;
    goto LABEL_39;
  }
  v33 = a1[2];
  if ( v33 == 0 )
  {
LABEL_43:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v33 + 107) == 0 )
    return v14;
LABEL_39:
  v34 = a1[29];
  if ( v34 == 0 )
    goto LABEL_43;
  v35 = *(_DWORD *)(v34 + 24) - 1;
  if ( (unsigned int)v35 < *(_DWORD *)(v29 + 24) )
  {
    *(_BYTE *)(v29 + v35 + 32) |= 0x80u;
    return v14;
  }
LABEL_44:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
  return ExitGames_Client_Photon_PeerBase__SendAcksOnly(v37);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal virtual bool SendAcksOnly()
// RVA 0x56124F8-0x5612500
__int64 ExitGames_Client_Photon_PeerBase__SendAcksOnly()
{
  return 0;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal virtual bool DeserializeMessageAndCallback(StreamBuffer stream)
// RVA 0x5612500-0x5613174
__int64 __fastcall ExitGames_Client_Photon_PeerBase__DeserializeMessageAndCallback(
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
  __int64 v12; // x8
  __int64 *v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  unsigned __int8 Byte; // w0
  char v22; // w0
  __int64 v23; // x8
  __int64 *v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 *v32; // x21
  __int64 Buffer; // x22
  __int64 Length; // x0
  __int64 v35; // x8
  int v36; // w20
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  unsigned int v40; // w21
  __int64 v41; // x21
  __int64 v42; // x0
  char UseByteArraySlicePoolForEvents; // w0
  char v44; // w21
  __int64 v45; // x1
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  int v52; // w8
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x1
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4
  __int64 v65; // x5
  __int64 v66; // x6
  __int64 v67; // x7
  __int64 v68; // x8
  __int64 v69; // x0
  int v70; // w21
  unsigned int v71; // w8
  __int64 v72; // x0
  __int64 v73; // x1
  __int64 v74; // x2
  __int64 v75; // x3
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  __int64 v80; // x8
  __int64 v81; // x0
  int v82; // w21
  __int64 v83; // x8
  __int64 v84; // x0
  int v85; // w21
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x3
  __int64 v89; // x4
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  __int64 v93; // x0
  __int64 v94; // x1
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x1
  __int64 v98; // x2
  __int64 v99; // x3
  __int64 v100; // x4
  __int64 v101; // x5
  __int64 v102; // x6
  __int64 v103; // x7
  __int64 v104; // x1
  __int64 v105; // x2
  __int64 v106; // x3
  __int64 v107; // x4
  __int64 v108; // x5
  __int64 v109; // x6
  __int64 v110; // x7
  __int64 v111; // x8
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x1
  __int64 v115; // x2
  __int64 v116; // x3
  __int64 v117; // x4
  __int64 v118; // x5
  __int64 v119; // x6
  __int64 v120; // x7
  __int64 v121; // x8
  __int64 v122; // x0
  int timeInt; // w22
  __int64 v124; // x1
  __int64 v125; // x2
  __int64 v126; // x3
  __int64 v127; // x4
  __int64 v128; // x5
  __int64 v129; // x6
  __int64 v130; // x7
  __int64 v131; // x8
  int v132; // w0
  __int64 v133; // x8
  __int64 v134; // x21
  int v135; // w0
  int v136; // w23
  __int64 v137; // x0
  __int64 v138; // x8
  __int64 v139; // x8
  __int64 v140; // x2
  __int64 v141; // x1
  __int64 v142; // x2
  __int64 v143; // x3
  __int64 v144; // x4
  __int64 v145; // x5
  __int64 v146; // x6
  __int64 v147; // x7
  __int64 v148; // x8
  __int64 v149; // x22
  unsigned int v150; // w23
  int v151; // w0
  __int64 v152; // x0
  __int64 v153; // x8
  __int64 v154; // x2
  __int64 v155; // x1
  __int64 v156; // x2
  __int64 v157; // x3
  __int64 v158; // x4
  __int64 v159; // x5
  __int64 v160; // x6
  __int64 v161; // x7
  __int64 v162; // x8
  __int64 v163; // x21
  int v164; // w0
  __int64 v165; // x2
  __int64 v166; // x0
  int v167; // w23
  __int64 v168; // x8
  __int64 v169; // x10
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // x3
  __int64 v173; // x4
  __int64 v174; // x5
  __int64 v175; // x6
  __int64 v176; // x7
  __int64 v177; // x8
  __int64 v178; // x22
  int v179; // w0
  __int64 v181; // x0
  int v182; // w1
  _QWORD **v183; // x20
  __int64 v184; // x0
  _QWORD *v185; // x21
  __int64 v186; // x20
  __int64 v187; // x1
  __int64 v188; // x0
  __int64 v189; // x3
  __int64 v190; // x4
  __int64 v191; // x5
  __int64 v192; // x6
  __int64 v193; // x7
  __int64 v194; // x0
  __int64 v195; // x0

  if ( (unk_6E3F5BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonCodes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Incoming_UDP_data_too_short__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_regular_operation_UDP_message__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unexpected_msgType_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_unknown_internal_operation__);
    unk_6E3F5BA = 1;
  }
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  HIDWORD(a9) = 0;
  if ( a2 == 0 )
    goto LABEL_149;
  if ( (int)ExitGames_Client_Photon_StreamBuffer__get_Length(a2, 0) <= 1 )
  {
    v12 = *(_QWORD *)(a1 + 16);
    if ( v12 == 0 )
      goto LABEL_149;
    if ( *(_BYTE *)(v12 + 64) != 0 )
    {
      v13 = *(__int64 **)(v12 + 72);
      HIDWORD(a9) = ExitGames_Client_Photon_StreamBuffer__get_Length(a2, 0);
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a9 + 4, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Incoming_UDP_data_too_short__,
              v14,
              0);
      if ( v13 != nullptr )
      {
        v16 = *v13;
        v17 = v15;
        v18 = *(unsigned __int16 *)(*v13 + 302);
        if ( *(_WORD *)(*v13 + 302) != 0 )
        {
          v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
          while ( *((_QWORD *)v19 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v18;
            v19 += 4;
            if ( v18 == 0 )
              goto LABEL_12;
          }
          v20 = v16 + 16LL * *v19 + 312;
        }
        else
        {
LABEL_12:
          v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v13,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v13, 1, v17, *(_QWORD *)(v20 + 8));
        return 0;
      }
      goto LABEL_149;
    }
    return 0;
  }
  Byte = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  BYTE4(a10) = Byte;
  if ( Byte != 243 && Byte != 253 )
  {
    v23 = *(_QWORD *)(a1 + 16);
    if ( v23 == 0 )
      goto LABEL_149;
    if ( *(_BYTE *)(v23 + 64) != 0 )
    {
      v24 = *(__int64 **)(v23 + 72);
      v25 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_No_regular_operation_UDP_message__,
              v25,
              0);
      if ( v24 != nullptr )
      {
        v27 = *v24;
        v28 = v26;
        v29 = *(unsigned __int16 *)(*v24 + 302);
        if ( *(_WORD *)(*v24 + 302) != 0 )
        {
          v30 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
          while ( *((_QWORD *)v30 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v29;
            v30 += 4;
            if ( v29 == 0 )
              goto LABEL_25;
          }
          v31 = v27 + 16LL * *v30 + 312;
        }
        else
        {
LABEL_25:
          v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v24,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v31)(v24, 5, v28, *(_QWORD *)(v31 + 8));
        return 0;
      }
      goto LABEL_149;
    }
    return 0;
  }
  v22 = ExitGames_Client_Photon_StreamBuffer__ReadByte(a2, 0);
  LOBYTE(a10) = v22 & 0x7F;
  if ( (v22 & 0x7F) != 1 )
  {
    if ( v22 < 0 )
    {
      v32 = *(__int64 **)(a1 + 240);
      Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a2, 0);
      Length = ExitGames_Client_Photon_StreamBuffer__get_Length(a2, 0);
      if ( v32 == nullptr )
      {
        v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Length);
LABEL_137:
        v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_138:
        v93 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v72);
        goto LABEL_139;
      }
      v35 = *v32;
      v36 = Length;
      v37 = *(unsigned __int16 *)(*v32 + 302);
      if ( *(_WORD *)(*v32 + 302) != 0 )
      {
        v38 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo )
        {
          --v37;
          v38 += 4;
          if ( v37 == 0 )
            goto LABEL_33;
        }
        v39 = v35 + 16LL * (*v38 + 6) + 312;
      }
      else
      {
LABEL_33:
        v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v32,
                M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
                6);
      }
      v41 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, _QWORD))v39)(
              v32,
              Buffer,
              2,
              (unsigned int)(v36 - 2),
              *(_QWORD *)(v39 + 8));
      a2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
      ExitGames_Client_Photon_StreamBuffer___ctor_0(a2, v41, 0);
    }
    else
    {
      ExitGames_Client_Photon_StreamBuffer__Seek(a2, 2, 0, 0);
    }
  }
  v42 = *(_QWORD *)(a1 + 16);
  if ( v42 == 0 )
    goto LABEL_149;
  UseByteArraySlicePoolForEvents = ExitGames_Client_Photon_PhotonPeer__get_UseByteArraySlicePoolForEvents(v42, 0);
  if ( *(_QWORD *)(a1 + 16) == 0 )
    goto LABEL_149;
  v44 = UseByteArraySlicePoolForEvents;
  if ( (ExitGames_Client_Photon_PhotonPeer__get_WrapIncomingStructs(*(_QWORD *)(a1 + 16), 0) & 1) != 0 )
    v52 = 2;
  else
    v52 = 0;
  if ( (unsigned __int8)a10 <= 4u )
  {
    if ( (unsigned __int8)a10 == 1 )
    {
      ExitGames_Client_Photon_PeerBase__InitCallback((__int64 *)a1);
      return 1;
    }
    v71 = v52 & 0xFFFFFFFE | v44 & 1;
    if ( (unsigned __int8)a10 == 3 )
    {
      v113 = *(_QWORD *)(a1 + 24);
      if ( v113 != 0 )
      {
        a2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v113 + 600LL))(
               v113,
               a2,
               v71,
               *(_QWORD *)(*(_QWORD *)v113 + 608LL));
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v114, v115, v116, v117, v118, v119, v120) & 1) != 0 )
        {
          v121 = *(_QWORD *)(a1 + 16);
          if ( v121 == 0 )
            goto LABEL_149;
          v122 = *(_QWORD *)(v121 + 176);
          if ( v122 == 0 )
            goto LABEL_149;
          ExitGames_Client_Photon_TrafficStatsGameLevel__CountResult(v122, *(unsigned int *)(a1 + 72), 0);
          timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
        }
        else
        {
          timeInt = 0;
        }
        v153 = *(_QWORD *)(a1 + 16);
        if ( v153 == 0 )
          goto LABEL_149;
        v154 = *(_QWORD *)(v153 + 72);
        if ( v154 == 0 )
          goto LABEL_149;
        v40 = 1;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))unk_29748F0)(
          1,
          M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
          v154,
          a2);
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v155, v156, v157, v158, v159, v160, v161) & 1) == 0 )
          return v40;
        v162 = *(_QWORD *)(a1 + 16);
        if ( v162 == 0
          || a2 == 0
          || (v163 = *(_QWORD *)(v162 + 176),
              a2 = *(unsigned __int8 *)(a2 + 16),
              v164 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1),
              v163 == 0) )
        {
LABEL_149:
          ((void (*)(void))unk_2D83BE0)();
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)a2;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v165 = (unsigned int)(v164 - timeInt);
        v166 = v163;
        goto LABEL_133;
      }
      goto LABEL_140;
    }
    if ( (unsigned __int8)a10 == 4 )
    {
      v72 = *(_QWORD *)(a1 + 24);
      if ( v72 != 0 )
      {
        a2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v72 + 568LL))(
               v72,
               a2,
               *(_QWORD *)(a1 + 184),
               v71,
               *(_QWORD *)(*(_QWORD *)v72 + 576LL));
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v73, v74, v75, v76, v77, v78, v79) & 1) != 0 )
        {
          v80 = *(_QWORD *)(a1 + 16);
          if ( v80 == 0 )
            goto LABEL_149;
          v81 = *(_QWORD *)(v80 + 176);
          if ( v81 == 0 )
            goto LABEL_149;
          ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(v81, *(unsigned int *)(a1 + 72), 0);
          v82 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
        }
        else
        {
          v82 = 0;
        }
        v139 = *(_QWORD *)(a1 + 16);
        if ( v139 == 0 )
          goto LABEL_149;
        v140 = *(_QWORD *)(v139 + 72);
        if ( v140 == 0 )
          goto LABEL_149;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))unk_29748F0)(
          3,
          M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
          v140,
          a2);
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v141, v142, v143, v144, v145, v146, v147) & 1) != 0 )
        {
          v148 = *(_QWORD *)(a1 + 16);
          if ( v148 == 0 )
            goto LABEL_149;
          if ( a2 == 0 )
            goto LABEL_149;
          v149 = *(_QWORD *)(v148 + 176);
          v150 = *(unsigned __int8 *)(a2 + 16);
          v151 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
          if ( v149 == 0 )
            goto LABEL_149;
          ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForEventCallback(v149, v150, (unsigned int)(v151 - v82), 0);
        }
        v152 = *(_QWORD *)(a1 + 16);
        if ( v152 == 0 )
          goto LABEL_149;
        if ( (ExitGames_Client_Photon_PhotonPeer__get_ReuseEventInstance(v152, 0) & 1) != 0 )
        {
          *(_QWORD *)(a1 + 184) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, a2);
        }
        return 1;
      }
      goto LABEL_138;
    }
    goto LABEL_68;
  }
  if ( (unsigned __int8)a10 > 7u )
  {
    if ( (unsigned __int8)a10 == 8 )
    {
      v96 = *(_QWORD *)(a1 + 24);
      if ( v96 == 0 )
        goto LABEL_149;
      ExitGames_Client_Photon_IProtocol__DeserializeMessage(v96, a2);
      if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v97, v98, v99, v100, v101, v102, v103) & 1) != 0 )
      {
        v111 = *(_QWORD *)(a1 + 16);
        if ( v111 == 0 )
          goto LABEL_149;
        v112 = *(_QWORD *)(v111 + 176);
        if ( v112 == 0 )
          goto LABEL_149;
        ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(v112, *(unsigned int *)(a1 + 72), 0);
        a2 = (unsigned int)ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
      }
      else
      {
        a2 = 0;
      }
      if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v104, v105, v106, v107, v108, v109, v110) & 1) != 0 )
      {
        v133 = *(_QWORD *)(a1 + 16);
        if ( v133 == 0 )
          goto LABEL_149;
        v134 = *(_QWORD *)(v133 + 176);
        v135 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
        if ( v134 == 0 )
          goto LABEL_149;
        ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForMessageCallback(v134, (unsigned int)(v135 - a2), 0);
      }
      return 1;
    }
    if ( (unsigned __int8)a10 == 9 )
    {
      if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v45, v46, v47, v48, v49, v50, v51) & 1) != 0 )
      {
        v83 = *(_QWORD *)(a1 + 16);
        if ( v83 == 0 )
          goto LABEL_149;
        v84 = *(_QWORD *)(v83 + 176);
        if ( v84 == 0 )
          goto LABEL_149;
        ExitGames_Client_Photon_TrafficStatsGameLevel__CountEvent(v84, *(unsigned int *)(a1 + 72), 0);
        v85 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
      }
      else
      {
        v85 = 0;
      }
      if ( a2 == 0 )
        goto LABEL_149;
      ExitGames_Client_Photon_StreamBuffer__ToArrayFromPos(a2, 0);
      if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v124, v125, v126, v127, v128, v129, v130) & 1) != 0 )
      {
        v131 = *(_QWORD *)(a1 + 16);
        if ( v131 == 0 )
          goto LABEL_149;
        a2 = *(_QWORD *)(v131 + 176);
        v132 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
        if ( a2 == 0 )
          goto LABEL_149;
        ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForRawMessageCallback(a2, (unsigned int)(v132 - v85), 0);
      }
      return 1;
    }
    goto LABEL_68;
  }
  if ( (unsigned __int8)a10 != 5 )
  {
    if ( (unsigned __int8)a10 == 7 )
    {
      v53 = *(_QWORD *)(a1 + 24);
      if ( v53 != 0 )
      {
        a2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v53 + 600LL))(
               v53,
               a2,
               0,
               *(_QWORD *)(*(_QWORD *)v53 + 608LL));
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v54, v55, v56, v57, v58, v59, v60) & 1) != 0 )
        {
          v68 = *(_QWORD *)(a1 + 16);
          if ( v68 == 0 )
            goto LABEL_149;
          v69 = *(_QWORD *)(v68 + 176);
          if ( v69 == 0 )
            goto LABEL_149;
          ExitGames_Client_Photon_TrafficStatsGameLevel__CountResult(v69, *(unsigned int *)(a1 + 72), 0);
          v70 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
        }
        else
        {
          v70 = 0;
        }
        if ( a2 == 0 )
          goto LABEL_149;
        v136 = *(unsigned __int8 *)(a2 + 16);
        v137 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v137 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
        }
        v138 = *(_QWORD *)(v137 + 184);
        if ( v136 == *(unsigned __int8 *)(v138 + 3) )
        {
          ExitGames_Client_Photon_PeerBase__DeriveSharedKey(a1);
        }
        else
        {
          v167 = *(unsigned __int8 *)(a2 + 16);
          if ( *(_DWORD *)(v137 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v138 = *(_QWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 184LL);
          }
          if ( v167 == *(unsigned __int8 *)(v138 + 4) )
          {
            if ( *(_BYTE *)(a1 + 64) == 1 && (*(_BYTE *)(a1 + 32) & 0xFE) == 4 )
            {
              v168 = *(_QWORD *)(a1 + 16);
              if ( v168 == 0 )
                goto LABEL_149;
              *(_BYTE *)(v168 + 124) = 1;
              ExitGames_Client_Photon_PeerBase__InitCallback((__int64 *)a1);
            }
            v169 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_TPeer_TypeInfo + 304LL);
            if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v169
              && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v169 - 8) == M_ExitGames_Client_Photon_TPeer_TypeInfo )
            {
              ExitGames_Client_Photon_TPeer__ReadPingResult_0(a1, a2, 0);
            }
          }
          else
          {
            v170 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v62, v63, v64, v65, v66, v67);
            v171 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                     StringLiteral_Received_unknown_internal_operation__,
                     v170,
                     0);
            ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v171, v172, v173, v174, v175, v176);
          }
        }
        if ( (ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(a1, v61, v62, v63, v64, v65, v66, v67) & 1) != 0 )
        {
          v177 = *(_QWORD *)(a1 + 16);
          if ( v177 == 0 )
            goto LABEL_149;
          v178 = *(_QWORD *)(v177 + 176);
          a2 = *(unsigned __int8 *)(a2 + 16);
          v179 = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
          if ( v178 == 0 )
            goto LABEL_149;
          v165 = (unsigned int)(v179 - v70);
          v166 = v178;
LABEL_133:
          ExitGames_Client_Photon_TrafficStatsGameLevel__TimeForResponseCallback(v166, (unsigned int)a2, v165, 0);
        }
        return 1;
      }
      goto LABEL_137;
    }
LABEL_68:
    v86 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a10, 0);
    v87 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_unexpected_msgType_,
            v86,
            0);
    v40 = 1;
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v87, v88, v89, v90, v91, v92);
    return v40;
  }
  v93 = *(_QWORD *)(a1 + 24);
  if ( v93 == 0 )
  {
LABEL_139:
    v113 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v93);
LABEL_140:
    v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v113);
    goto LABEL_141;
  }
  v94 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v93 + 616LL))(
          v93,
          a2,
          *(_QWORD *)(*(_QWORD *)v93 + 624LL));
  v95 = *(_QWORD *)(a1 + 16);
  if ( v95 != 0 )
  {
    ExitGames_Client_Photon_PhotonPeer__OnDisconnectMessageCall(v95, v94, 0);
    return 1;
  }
LABEL_141:
  v181 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v95, v94);
  if ( v182 == 1 )
  {
    v183 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v181);
    v184 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v184, **v183) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v183;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v185 = *v183;
    ((void (*)(void))__cxa_end_catch)();
    v186 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Deserialization_failed_for_Operation_Response__);
    if ( v185 != nullptr )
      v187 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v185 + 360LL))(v185, *(_QWORD *)(*v185 + 368LL));
    else
      v187 = 0;
    v188 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v186, v187, 0);
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v188, v189, v190, v191, v192, v193);
    return 0;
  }
  v194 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v181);
  v195 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v194);
  return ExitGames_Client_Photon_PeerBase__DeriveSharedKey(v195);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal void DeriveSharedKey(OperationResponse operationResponse)
// RVA 0x5613174-0x5613340
__int64 __fastcall ExitGames_Client_Photon_PeerBase__DeriveSharedKey(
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
  _QWORD *v14; // x22
  __int64 v15; // x23
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 Item; // x0
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 *v30; // x20
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  int v47; // w1
  __int64 v49; // x0

  if ( (unk_6E3F5BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonCodes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Establishing_encryption_keys_failed__Server_s_public_key_is_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Establishing_encryption_keys_failed__);
    unk_6E3F5BC = 1;
  }
  if ( a2 == 0 )
    goto LABEL_23;
  if ( *(_WORD *)(a2 + 18) != 0 )
  {
    v18 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, a3, a4, a5, a6, a7, a8);
    v19 = StringLiteral_Establishing_encryption_keys_failed__;
LABEL_19:
    v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v19, v18, 0);
    ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v35, v36, v37, v38, v39, v40);
    v47 = 1049;
    return ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(
             a1,
             v47,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
  v14 = &M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
  v20 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v20 == 0 )
    goto LABEL_23;
  Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(
           v20,
           *(unsigned __int8 *)(*(_QWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 184LL) + 2LL));
  if ( Item == 0 )
  {
LABEL_18:
    v18 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v22, v23, v24, v25, v26, v27);
    v19 = StringLiteral_Establishing_encryption_keys_failed__Server_s_public_key_is_;
    goto LABEL_19;
  }
  v14 = (_QWORD *)Item;
  v15 = M_byte___TypeInfo;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Item, M_byte___TypeInfo);
  if ( v28 != 0 )
  {
    v29 = v28;
    if ( *(_DWORD *)(v28 + 24) != 0 )
    {
      v30 = *(__int64 **)(a1 + 240);
      if ( v30 != nullptr )
      {
        v31 = *v30;
        v32 = *(unsigned __int16 *)(*v30 + 302);
        if ( *(_WORD *)(*v30 + 302) != 0 )
        {
          v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v33 - 1) != M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo )
          {
            --v32;
            v33 += 4;
            if ( v32 == 0 )
              goto LABEL_17;
          }
          v34 = v31 + 16LL * (*v33 + 2) + 312;
        }
        else
        {
LABEL_17:
          v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 240),
                  M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v34)(v30, v29, *(_QWORD *)(v34 + 8));
        v47 = 1048;
        *(_BYTE *)(a1 + 221) = 1;
        return ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(
                 a1,
                 v47,
                 v41,
                 v42,
                 v43,
                 v44,
                 v45,
                 v46,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14);
      }
LABEL_23:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_24;
    }
    goto LABEL_18;
  }
LABEL_24:
  v49 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v14, v15);
  return ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption(v49);
}


// ===== ExitGames.Client.Photon.PeerBase :: internal bool ExchangeKeysForEncryption(object lockObject)
// RVA 0x5613340-0x5613968
__int64 __fastcall ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption(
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
        __int64 a13,
        __int64 a14)
{
  __int64 *v16; // x21
  _QWORD **v17; // x22
  _QWORD *v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 PayloadEncryptorType; // x22
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 *v31; // x22
  __int64 v32; // x0
  __int64 v33; // x23
  __int64 v34; // x1
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x23
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x8
  __int64 v45; // x9
  unsigned int v46; // w21
  _DWORD *v47; // x10
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  __int64 v56; // x0
  __int64 v57; // x1
  char v58; // w20
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v62; // x0
  int v63; // w1
  __int64 v64; // x0
  _QWORD *v65; // x23
  __int64 v66; // x8
  __int64 v67; // x24
  __int64 v68; // x1
  __int64 v69; // x0
  __int64 v70; // x23
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0

  if ( (unk_6E3F5BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonCodes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Payload_encryptor_creation_by_type_failed__Activator_CreateI);
    unk_6E3F5BB = 1;
  }
  a14 = 0;
  v16 = (__int64 *)(a1 + 240);
  v17 = *(_QWORD ***)(a1 + 240);
  BYTE4(a13) = 0;
  *(_BYTE *)(a1 + 221) = 0;
  if ( v17 != nullptr )
  {
    v18 = *v17;
    v19 = *((unsigned __int16 *)*v17 + 151);
    if ( *((_WORD *)*v17 + 151) != 0 )
    {
      v20 = (int *)(v18[22] + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_8;
      }
      v21 = (__int64)&v18[2 * *v20 + 39];
    }
    else
    {
LABEL_8:
      v21 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, _QWORD))unk_2DBCD4C)(v17, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(_QWORD **, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    *v16 = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 240, 0);
  }
  v22 = *(_QWORD *)(a1 + 16);
  if ( v22 == 0 )
    goto LABEL_66;
  PayloadEncryptorType = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v22, 0);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(PayloadEncryptorType, 0, 0) & 1) == 0 )
    goto LABEL_34;
  v24 = *(_QWORD *)(a1 + 16);
  if ( v24 == 0 )
  {
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(0);
    goto LABEL_57;
  }
  v25 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v24, 0);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v25, 0);
  v27 = v26;
  if ( v26 == 0 )
    goto LABEL_20;
  v28 = M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo;
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
          v26,
          M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
  if ( v29 == 0
    || (v28 = M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
        *v16 = v29,
        ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v27, v28) == 0) )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v27, v28);
LABEL_20:
    *v16 = 0;
  }
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 240);
  if ( *v16 == 0 )
  {
    v30 = *(_QWORD *)(a1 + 16);
    if ( v30 != 0 )
    {
      v31 = *(__int64 **)(v30 + 72);
      v32 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v30, 0);
      v33 = StringLiteral_Payload_encryptor_creation_by_type_failed__Activator_CreateI;
      if ( v32 != 0 )
        v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 360LL))(
                v32,
                *(_QWORD *)(*(_QWORD *)v32 + 368LL));
      else
        v34 = 0;
      v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v33, v34, 0);
      if ( v31 != nullptr )
      {
        v36 = *v31;
        v37 = v35;
        v38 = *(unsigned __int16 *)(*v31 + 302);
        if ( *(_WORD *)(*v31 + 302) != 0 )
        {
          v39 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
          while ( *((_QWORD *)v39 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v38;
            v39 += 4;
            if ( v38 == 0 )
              goto LABEL_31;
          }
          v40 = v36 + 16LL * *v39 + 312;
        }
        else
        {
LABEL_31:
          v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v31,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v40)(v31, 2, v37, *(_QWORD *)(v40 + 8));
LABEL_34:
        if ( *v16 == 0 )
        {
          v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo);
          Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor(v41, 0);
          *v16 = v41;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v16, v41);
        }
        goto LABEL_36;
      }
LABEL_58:
      v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
      if ( v63 != 1 )
      {
        v72 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
        v73 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v72);
        return ExitGames_Client_Photon_PeerBase__InitEncryption(v73);
      }
      v17 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
      v64 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v64, **v17) & 1) == 0 )
      {
LABEL_67:
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v17;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v65 = *v17;
      ((void (*)(void))__cxa_end_catch)();
      v66 = *(_QWORD *)(a1 + 16);
      if ( v66 == 0
        || ((v17 = *(_QWORD ***)(v66 + 72),
             v67 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Payload_encryptor_creation_by_type_failed__),
             v65 == nullptr)
          ? (v68 = 0)
          : (v68 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v65 + 360LL))(v65, *(_QWORD *)(*v65 + 368LL))),
            v69 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v67, v68, 0),
            v17 == nullptr) )
      {
LABEL_66:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_67;
      }
      v70 = v69;
      v71 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
      ((void (__fastcall *)(_QWORD, __int64, _QWORD **, __int64, __int64))unk_299E980)(0, v71, v17, 2, v70);
      goto LABEL_34;
    }
LABEL_57:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    goto LABEL_58;
  }
LABEL_36:
  v17 = (_QWORD **)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(_QWORD **, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor_0)(
    v17,
    1,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
  v42 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v42 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
  }
  v43 = *v16;
  if ( *v16 == 0 )
    goto LABEL_66;
  v44 = *(_QWORD *)v43;
  v45 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
  v46 = **(unsigned __int8 **)(v42 + 184);
  if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
  {
    v47 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
    while ( *((_QWORD *)v47 - 1) != M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo )
    {
      --v45;
      v47 += 4;
      if ( v45 == 0 )
        goto LABEL_43;
    }
    v48 = v44 + 16LL * (*v47 + 1) + 312;
  }
  else
  {
LABEL_43:
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            v43,
            M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
            1);
  }
  v49 = (*(__int64 (__fastcall **)(__int64, _QWORD))v48)(v43, *(_QWORD *)(v48 + 8));
  if ( v17 == nullptr )
    goto LABEL_66;
  ((void (__fastcall *)(_QWORD **, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v17,
    v46,
    v49,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( a2 != 0 )
  {
    a14 = a2;
    BYTE4(a13) = 0;
    ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(a2, (char *)&a13 + 4, 0);
    v56 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v56 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
    }
    v57 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage(
            (_QWORD *)a1,
            *(unsigned __int8 *)(*(_QWORD *)(v56 + 184) + 3LL),
            (__int64)v17,
            6,
            0,
            v53,
            v54,
            v55);
    v58 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
            a1,
            v57,
            1,
            *(_QWORD *)(*(_QWORD *)a1 + 560LL));
    if ( BYTE4(a13) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(a14, 0);
  }
  else
  {
    v59 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonCodes_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v59 = M_ExitGames_Client_Photon_PhotonCodes_TypeInfo;
    }
    v60 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage(
            (_QWORD *)a1,
            *(unsigned __int8 *)(*(_QWORD *)(v59 + 184) + 3LL),
            (__int64)v17,
            6,
            0,
            v50,
            v51,
            v52);
    v58 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
            a1,
            v60,
            1,
            *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  }
  return v58 & 1;
}


// ===== ExitGames.Client.Photon.PeerBase :: internal virtual void InitEncryption(byte[] secret)
// RVA 0x5613968-0x5613D38
__int64 __fastcall ExitGames_Client_Photon_PeerBase__InitEncryption(__int64 a1, __int64 a2)
{
  _QWORD **v2; // x21
  __int64 v5; // x0
  __int64 PayloadEncryptorType; // x21
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  _QWORD *v16; // x23
  __int64 v17; // x0
  __int64 *v18; // x21
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x22
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w1
  __int64 v32; // x0
  _QWORD *v33; // x22
  __int64 v34; // x8
  __int64 v35; // x23
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0

  v2 = (_QWORD **)&unk_6E3F000;
  if ( (unk_6E3F5BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Payload_encryptor_creation_by_type_failed__Activator_CreateI);
    unk_6E3F5BD = 1;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 == 0 )
    goto LABEL_47;
  PayloadEncryptorType = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v5, 0);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(PayloadEncryptorType, 0, 0);
  if ( (result & 1) == 0 )
    goto LABEL_31;
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 == 0 )
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_35;
  }
  v9 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v8, 0);
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v11 = v10;
  if ( v10 == 0 )
  {
LABEL_35:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
    goto LABEL_36;
  }
  if ( a2 != 0 )
  {
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v10 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v11 + 24) == 0 )
  {
LABEL_36:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
LABEL_37:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v10);
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
LABEL_38:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_39;
  }
  *(_QWORD *)(v11 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, a2);
  v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Activator__CreateInstance_1)(v9, v11, 0);
  v13 = v12;
  if ( v12 == 0 )
  {
LABEL_16:
    *(_QWORD *)(a1 + 240) = 0;
    v16 = (_QWORD *)(a1 + 240);
    goto LABEL_17;
  }
  v14 = M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
          v12,
          M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo);
  if ( v15 == 0
    || (v14 = M_Photon_SocketServer_Security_ICryptoProvider_TypeInfo,
        *(_QWORD *)(a1 + 240) = v15,
        v16 = (_QWORD *)(a1 + 240),
        ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v13, v14) == 0) )
  {
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v13, v14);
    goto LABEL_16;
  }
LABEL_17:
  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v16);
  if ( *v16 != 0 )
  {
    *(_BYTE *)(a1 + 221) = 1;
    goto LABEL_31;
  }
  v17 = *(_QWORD *)(a1 + 16);
  if ( v17 == 0 )
    goto LABEL_38;
  v18 = *(__int64 **)(v17 + 72);
  v19 = ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v17, 0);
  v20 = StringLiteral_Payload_encryptor_creation_by_type_failed__Activator_CreateI;
  if ( v19 != 0 )
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
            v19,
            *(_QWORD *)(*(_QWORD *)v19 + 368LL));
  else
    v21 = 0;
  v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v20, v21, 0);
  if ( v18 != nullptr )
  {
    v23 = *v18;
    v24 = v22;
    v25 = *(unsigned __int16 *)(*v18 + 302);
    if ( *(_WORD *)(*v18 + 302) != 0 )
    {
      v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v26 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v25;
        v26 += 4;
        if ( v25 == 0 )
          goto LABEL_28;
      }
      v27 = v23 + 16LL * *v26 + 312;
    }
    else
    {
LABEL_28:
      v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v18,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v18, 2, v24, *(_QWORD *)(v27 + 8));
    goto LABEL_31;
  }
LABEL_39:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  if ( v31 != 1 )
  {
    v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
    v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
    return ExitGames_Client_Photon_PeerBase__NetworkSimRun(v41);
  }
  v2 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
  v32 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v32, **v2) & 1) == 0 )
  {
LABEL_48:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v2;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v33 = *v2;
  ((void (*)(void))__cxa_end_catch)();
  v34 = *(_QWORD *)(a1 + 16);
  if ( v34 == 0
    || ((v2 = *(_QWORD ***)(v34 + 72),
         v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Payload_encryptor_creation_by_type_failed__),
         v33 == nullptr)
      ? (v36 = 0)
      : (v36 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v33 + 360LL))(v33, *(_QWORD *)(*v33 + 368LL))),
        v37 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v35, v36, 0),
        v2 == nullptr) )
  {
LABEL_47:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_48;
  }
  v38 = v37;
  v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD **, __int64, __int64))unk_299E980)(0, v39, v2, 2, v38);
LABEL_31:
  if ( *(_QWORD *)(a1 + 240) == 0 )
  {
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo);
    Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor_0(v28, a2, 0);
    *(_QWORD *)(a1 + 240) = v28;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v28);
    *(_BYTE *)(a1 + 221) = 1;
  }
  return result;
}


// ===== ExitGames.Client.Photon.PeerBase :: protected internal void NetworkSimRun()
// RVA 0x5613D38-0x56140FC
__int64 __fastcall ExitGames_Client_Photon_PeerBase__NetworkSimRun(
        _QWORD *a1,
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
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x21
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 i; // x0
  __int64 v21; // x8
  int v22; // w20
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x20
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x0
  _DWORD *v32; // x0
  __int64 v33; // x1
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E3F5C3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedListNode_SimulationItem__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__RemoveFirst__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__get_First__);
    unk_6E3F5C3 = 1;
  }
  v18 = a1[34];
  a16 = 0;
  BYTE4(a14) = 0;
  LOBYTE(a14) = 0;
  BYTE4(a13) = 0;
  if ( v18 == 0 )
LABEL_4:
    ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v19 = *(_QWORD *)(v18 + 64);
    BYTE4(a14) = 0;
    a10 = 0;
    a11 = (char *)&a14 + 4;
    a16 = v19;
    a12 = &a16;
    i = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    v21 = a1[34];
    if ( v21 == 0 )
      break;
    v22 = *(unsigned __int8 *)(v21 + 16);
    if ( BYTE4(a14) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(a16, 0);
    if ( v22 != 0 )
    {
      v23 = a1[33];
      LOBYTE(a14) = 0;
      for ( i = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Threading_Monitor__Enter_0)(v23, &a14, 0);
            ;
            i = ((__int64 (*)(void))System_Collections_Generic_LinkedList_object___RemoveFirst)() )
      {
        v24 = a1[33];
        if ( v24 == 0 )
          break;
        v25 = *(_QWORD *)(v24 + 16);
        if ( v25 == 0 )
          goto LABEL_18;
        v16 = *(_QWORD *)(v25 + 40);
        if ( v16 == 0 )
          goto LABEL_37;
        v26 = *(_QWORD *)(v16 + 16);
        if ( v26 == 0 )
        {
LABEL_38:
          v34 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_48;
        }
        if ( ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v26, 0) < *(int *)(v16 + 40) )
        {
LABEL_18:
          v16 = 0;
          if ( (_BYTE)a14 != 0 )
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(v23, 0);
          v28 = a1[32];
          BYTE4(a13) = 0;
          for ( i = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(
                      v28,
                      (char *)&a13 + 4,
                      0); ; i = ((__int64 (*)(void))System_Collections_Generic_LinkedList_object___RemoveFirst)() )
          {
            v29 = a1[32];
            if ( v29 == 0 )
              break;
            v30 = *(_QWORD *)(v29 + 16);
            if ( v30 == 0 )
              goto LABEL_32;
            v16 = *(_QWORD *)(v30 + 40);
            if ( v16 == 0 )
              goto LABEL_37;
            v31 = *(_QWORD *)(v16 + 16);
            if ( v31 == 0 )
              goto LABEL_38;
            if ( ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                   v31,
                   0) < *(int *)(v16 + 40) )
            {
LABEL_32:
              v16 = 0;
              if ( BYTE4(a13) != 0 )
                ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(v28, 0);
              ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Thread__Sleep)(0, 0);
              goto LABEL_46;
            }
            v32 = (_DWORD *)a1[5];
            if ( v32 != nullptr && v32[7] == 2 )
            {
              v33 = *(_QWORD *)(v16 + 32);
              if ( v33 == 0 )
                goto LABEL_38;
              (*(void (__fastcall **)(_DWORD *, __int64, _QWORD, _QWORD))(*(_QWORD *)v32 + 408LL))(
                v32,
                v33,
                *(unsigned int *)(v33 + 24),
                *(_QWORD *)(*(_QWORD *)v32 + 416LL));
            }
            if ( a1[32] == 0 )
              goto LABEL_38;
          }
          goto LABEL_37;
        }
        v27 = *(_QWORD *)(v16 + 32);
        if ( v27 == 0 )
          goto LABEL_38;
        (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1 + 600LL))(
          a1,
          v27,
          *(unsigned int *)(v27 + 24),
          *(_QWORD *)(*a1 + 608LL));
        if ( a1[33] == 0 )
          goto LABEL_38;
      }
      break;
    }
    v35 = a1[34];
    if ( v35 != 0 )
    {
      v36 = *(_QWORD *)(v35 + 64);
      if ( v36 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 488LL))(v36, *(_QWORD *)(*(_QWORD *)v36 + 496LL));
LABEL_46:
        v18 = a1[34];
        if ( v18 != 0 )
          continue;
      }
    }
    goto LABEL_4;
  }
LABEL_37:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(i);
LABEL_48:
  v37 = v34;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  ((void (__fastcall *)(__int64))unk_2E7282C)(v37);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return ExitGames_Client_Photon_PeerBase___cctor(v39);
}


// ===== ExitGames.Client.Photon.PeerBase :: private static void .cctor()
// RVA 0x56140FC-0x5614190
void ExitGames_Client_Photon_PeerBase___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F5C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_StreamBuffer__TypeInfo);
    unk_6E3F5C4 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_StreamBuffer__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object____ctor_0)(
    v0,
    32,
    M_Method_System_Collections_Generic_Queue_StreamBuffer___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 184LL) + 8LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== PeerBase.MyAction :: public void .ctor(object object, IntPtr method)
// RVA 0x5614190-0x561422C
__int64 __fastcall ExitGames_Client_Photon_PeerBase_MyAction___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 0 )
    {
      a1[3] = &unk_2CF1348;
LABEL_6:
      a1[7] = &unk_2CF1308;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return ExitGames_Client_Photon_PeerBase_MyAction__Invoke(v11);
}


// ===== PeerBase.MyAction :: public virtual void Invoke()
// RVA 0x561422C-0x5614240
__int64 __fastcall ExitGames_Client_Photon_PeerBase_MyAction__Invoke(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
}


// ===== PeerBase.MyAction :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
// RVA 0x5614240-0x561425C
__int64 __fastcall ExitGames_Client_Photon_PeerBase_MyAction__BeginInvoke(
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
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a2, a3);
}


// ===== PeerBase.MyAction :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x561425C-0x5614268
void ExitGames_Client_Photon_PeerBase_MyAction__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== PeerBase.<> :: public void .ctor()
// RVA 0x5614268-0x5614270
void ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PeerBase.<> :: internal void <EnqueueDebugReturn>b__0()
// RVA 0x5614270-0x5614330
__int64 __fastcall ExitGames_Client_Photon_PeerBase___c__DisplayClass108_0___EnqueueDebugReturn_b__0(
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
  __int64 Listener; // x0
  __int64 v11; // x8
  __int64 v12; // x19
  unsigned int v13; // w20
  __int64 v14; // x21
  __int64 v15; // x9
  int *v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x1

  if ( (unk_6E3F5C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    unk_6E3F5C6 = 1;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 && (Listener = ExitGames_Client_Photon_PeerBase__get_Listener(v9, 0, a3, a4, a5, a6, a7, a8)) != 0 )
  {
    v11 = *(_QWORD *)Listener;
    v12 = Listener;
    v13 = *(unsigned __int8 *)(a1 + 24);
    v14 = *(_QWORD *)(a1 + 32);
    v15 = *(unsigned __int16 *)(*(_QWORD *)Listener + 302LL);
    if ( *(_WORD *)(*(_QWORD *)Listener + 302LL) != 0 )
    {
      v16 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_9;
      }
      v17 = v11 + 16LL * *v16 + 312;
    }
    else
    {
LABEL_9:
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              Listener,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v17)(v12, v13, v14, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___ctor(v19, v20);
  }
}


// ===== PeerBase.<> :: public void .ctor()
// RVA 0x5614330-0x5614338
void ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PeerBase.<> :: internal void <EnqueueStatusCallback>b__0()
// RVA 0x5614338-0x56143F4
__int64 __fastcall ExitGames_Client_Photon_PeerBase___c__DisplayClass109_0___EnqueueStatusCallback_b__0(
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
  __int64 Listener; // x0
  __int64 v11; // x8
  __int64 v12; // x19
  unsigned int v13; // w20
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E3F5C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    unk_6E3F5C7 = 1;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 && (Listener = ExitGames_Client_Photon_PeerBase__get_Listener(v9, 0, a3, a4, a5, a6, a7, a8)) != 0 )
  {
    v11 = *(_QWORD *)Listener;
    v12 = Listener;
    v13 = *(_DWORD *)(a1 + 24);
    v14 = *(unsigned __int16 *)(*(_QWORD *)Listener + 302LL);
    if ( *(_WORD *)(*(_QWORD *)Listener + 302LL) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_9;
      }
      v16 = v11 + 16LL * (*v15 + 2) + 312;
    }
    else
    {
LABEL_9:
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              Listener,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              2);
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v16)(v12, v13, *(_QWORD *)(v16 + 8));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonClientWebSocket___ctor(v18);
  }
}


