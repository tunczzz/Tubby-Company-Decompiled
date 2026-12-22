// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void Start()
// RVA 0x303CA58-0x303CBE0
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__Start(_QWORD *a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x19
  __int64 v8; // x21
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E34E7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ConnectionHandler___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_while_connecting);
    unk_6E34E7D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingClient_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient___ctor)(v2, 0, 0);
  a1[5] = v2;
  v3 = a1 + 5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v2);
  if ( a1[5] == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(_QWORD, _QWORD *, _QWORD))Photon_Realtime_LoadBalancingClient__AddCallbackTarget)(a1[5], a1, 0);
  v4 = a1[5];
  if ( v4 == 0 )
    goto LABEL_17;
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 440LL))(
          v4,
          a1[4],
          *(_QWORD *)(*(_QWORD *)v4 + 448LL))
      & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(StringLiteral_Error_while_connecting, 0);
  }
  v5 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v5 == 0 )
    goto LABEL_17;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
         v5,
         M_Method_UnityEngine_GameObject_GetComponent_ConnectionHandler___);
  a1[6] = v6;
  v7 = a1 + 6;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v7, v6);
  v8 = *v7;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  if ( (result & 1) != 0 )
  {
    v10 = *v7;
    if ( *v7 != 0 )
    {
      *(_QWORD *)(v10 + 32) = *v3;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 32);
      if ( *v7 != 0 )
        JUMPOUT(0x5652294);
    }
LABEL_17:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_Demo_ConnectAndJoinRandomLb__Update(v11);
  }
  return result;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void Update()
// RVA 0x303CBE0-0x303CD14
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__Update(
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
        int a12)
{
  __int64 v12; // x19
  __int64 v13; // x20
  int v14; // w9
  __int64 v15; // x19
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  v12 = result;
  if ( (unk_6E34E7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_State__);
    unk_6E34E7E = 1;
  }
  v13 = *(_QWORD *)(v12 + 40);
  if ( v13 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__Service)(*(_QWORD *)(v12 + 40), 0);
    v14 = *(_DWORD *)(v13 + 156);
    v15 = *(_QWORD *)(v12 + 56);
    a10 = M_Photon_Realtime_ClientState_TypeInfo;
    a11 = -1;
    a12 = v14;
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( v15 != 0
        && (v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 1496LL))(
                    v15,
                    *(_QWORD *)(*(_QWORD *)v15 + 1504LL))) != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v17, v16, 0);
        if ( (result & 1) == 0 )
        {
          v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_State__,
                  v16,
                  0);
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1512LL))(
                   v15,
                   v18,
                   *(_QWORD *)(*(_QWORD *)v15 + 1520LL));
        }
      }
      else
      {
        v19 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnConnected(v19);
      }
    }
  }
  return result;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnConnected()
// RVA 0x303CD14-0x303CD18
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnConnected()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnConnectedToMaster()
// RVA 0x303CD18-0x303CD9C
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnConnectedToMaster(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34E7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnConnectedToMaster);
    unk_6E34E7F = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_OnConnectedToMaster, 0);
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x5658620);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnDisconnected(v2);
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnDisconnected(DisconnectCause cause)
// RVA 0x303CD9C-0x303CE88
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnDisconnected(
        __int64 a1,
        int a2,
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
  __int64 v13; // x0
  __int64 v14; // x19

  if ( (unk_6E34E80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnDisconnected_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E34E80 = 1;
  }
  a12 = a2;
  a10 = M_Photon_Realtime_DisconnectCause_TypeInfo;
  a11 = -1;
  v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_OnDisconnected_,
          v13,
          StringLiteral___39,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v14, 0);
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x303CE88-0x303CE8C
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnCustomAuthenticationResponse()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x303CE8C-0x303CE90
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnCustomAuthenticationFailed()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x303CE90-0x303CF68
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnRegionListReceived(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34E81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RegionHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_Demo_ConnectAndJoinRandomLb_OnRegionPingCompleted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRegionListReceived);
    unk_6E34E81 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_OnRegionListReceived, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_RegionHandler__TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v4,
         a1,
         M_Method_Photon_Realtime_Demo_ConnectAndJoinRandomLb_OnRegionPingCompleted__,
         0);
  if ( a2 != 0 )
    JUMPOUT(0x5667248);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnRoomListUpdate(v6);
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnRoomListUpdate(List<RoomInfo> roomList)
// RVA 0x303CF68-0x303CF6C
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnRoomListUpdate()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
// RVA 0x303CF6C-0x303CF70
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnLobbyStatisticsUpdate()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnJoinedLobby()
// RVA 0x303CF70-0x303CF74
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnJoinedLobby()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnLeftLobby()
// RVA 0x303CF74-0x303CF78
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnLeftLobby()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x303CF78-0x303CF7C
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnCreatedRoom()
// RVA 0x303CF7C-0x303CF80
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnCreatedRoom()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x303CF80-0x303CF84
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnJoinedRoom()
// RVA 0x303CF84-0x303CFEC
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnJoinedRoom()
{
  if ( (unk_6E34E82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OnJoinedRoom);
    unk_6E34E82 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A9188);
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x303CFEC-0x303CFF0
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x303CFF0-0x303D0A0
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnJoinRandomFailed(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34E83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnJoinRandomFailed);
    unk_6E34E83 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_OnJoinRandomFailed, 0);
  v2 = *(_QWORD *)(a1 + 40);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_EnterRoomParams___ctor)(v3, 0);
  if ( v2 != 0 )
    JUMPOUT(0x5658948);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnLeftRoom(v5);
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void OnLeftRoom()
// RVA 0x303D0A0-0x303D0A4
void Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnLeftRoom()
{
  ;
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: private void OnRegionPingCompleted(RegionHandler regionHandler)
// RVA 0x303D0A4-0x303D1C8
__int64 __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb__OnRegionPingCompleted(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x1
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E34E84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegionPingSummary__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRegionPingCompleted_);
    unk_6E34E84 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RegionHandler__get_BestRegion)(a2, 0);
    v5 = StringLiteral_OnRegionPingCompleted_;
    if ( v4 != 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 360LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 368LL));
    else
      v6 = 0;
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v5, v6, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v7, 0);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RegionHandler__get_SummaryToCache)(a2, 0);
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
           StringLiteral_RegionPingSummary__,
           v8,
           0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v9, 0);
    v10 = *(_QWORD *)(a1 + 40);
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RegionHandler__get_BestRegion)(a2, 0) != 0
      && v10 != 0 )
    {
      JUMPOUT(0x5656E84);
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Demo_ConnectAndJoinRandomLb___ctor(v11);
}


// ===== Photon.Realtime.Demo.ConnectAndJoinRandomLb :: public void .ctor()
// RVA 0x303D1C8-0x303D234
void __fastcall Photon_Realtime_Demo_ConnectAndJoinRandomLb___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34E85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AppSettings_TypeInfo);
    unk_6E34E85 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AppSettings_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_AppSettings___ctor)(v2, 0);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F49EC);
}


