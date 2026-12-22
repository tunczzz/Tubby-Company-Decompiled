// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public void Start()
// RVA 0x56B9B34-0x56B9B44
__int64 __fastcall Photon_Pun_UtilityScripts_ConnectAndJoinRandom__Start(__int64 result)
{
  if ( *(_BYTE *)(result + 40) != 0 )
    return Photon_Pun_UtilityScripts_ConnectAndJoinRandom__ConnectNow();
  return result;
}


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public void ConnectNow()
// RVA 0x56B9B44-0x56B9C44
__int64 __fastcall Photon_Pun_UtilityScripts_ConnectAndJoinRandom__ConnectNow(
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
  int v11; // w8
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FB34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectAndJoinRandom_ConnectNow___will_now_call__PhotonNetwo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E3FB34 = 1;
  }
  v11 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
    StringLiteral_ConnectAndJoinRandom_ConnectNow___will_now_call__PhotonNetwo,
    0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__ConnectUsingSettings(0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 41, 0);
  HIDWORD(a10) = Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex(0);
  v13 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
          v12,
          StringLiteral___44,
          v13,
          0);
  return Photon_Pun_PhotonNetwork__set_GameVersion(v14, 0);
}


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public override void OnConnectedToMaster()
// RVA 0x56B9C44-0x56B9D14
__int64 Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnConnectedToMaster()
{
  __int64 CloudRegion; // x0
  __int64 v1; // x19

  if ( (unk_6E3FB35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___and_can_join_a_room__Calling__PhotonNetwork_JoinRandomRoom);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnConnectedToMaster___was_called_by_PUN__This_client_is_now_);
    unk_6E3FB35 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CloudRegion = Photon_Pun_PhotonNetwork__get_CloudRegion(0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_OnConnectedToMaster___was_called_by_PUN__This_client_is_now_,
         CloudRegion,
         StringLiteral___and_can_join_a_room__Calling__PhotonNetwork_JoinRandomRoom,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v1, 0);
  return Photon_Pun_PhotonNetwork__JoinRandomRoom(0);
}


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public override void OnJoinedLobby()
// RVA 0x56B9D14-0x56B9DE4
__int64 Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinedLobby()
{
  __int64 CloudRegion; // x0
  __int64 v1; // x19

  if ( (unk_6E3FB36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____This_script_now_calls__PhotonNetwork_JoinRandomRoom___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnJoinedLobby____This_client_is_now_connected_to_Relay_in_re);
    unk_6E3FB36 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CloudRegion = Photon_Pun_PhotonNetwork__get_CloudRegion(0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_OnJoinedLobby____This_client_is_now_connected_to_Relay_in_re,
         CloudRegion,
         StringLiteral____This_script_now_calls__PhotonNetwork_JoinRandomRoom___,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v1, 0);
  return Photon_Pun_PhotonNetwork__JoinRandomRoom(0);
}


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public override void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x56B9DE4-0x56B9F2C
__int64 __fastcall Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinRandomFailed(__int64 a1)
{
  __int64 CloudRegion; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  int v5; // w8
  __int64 v7; // x0

  if ( (unk_6E3FB37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnJoinRandomFailed___was_called_by_PUN__No_random_room_avail);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____so_we_create_one__Calling__PhotonNetwork_CreateRoom_null_);
    unk_6E3FB37 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CloudRegion = Photon_Pun_PhotonNetwork__get_CloudRegion(0);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_OnJoinRandomFailed___was_called_by_PUN__No_random_room_avail,
         CloudRegion,
         StringLiteral____so_we_create_one__Calling__PhotonNetwork_CreateRoom_null_,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v3, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  Photon_Realtime_RoomOptions___ctor(v4);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(a1 + 44);
    *(_DWORD *)(v4 + 20) = *(unsigned __int8 *)(a1 + 42);
    if ( (v5 & 0x80000000) == 0 )
      *(_DWORD *)(v4 + 24) = v5;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__CreateRoom(0, v4, 0, 0, 0);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnDisconnected(v7);
  }
}


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public override void OnDisconnected(DisconnectCause cause)
// RVA 0x56B9F2C-0x56BA018
__int64 __fastcall Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnDisconnected(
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

  if ( (unk_6E3FB38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnDisconnected_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E3FB38 = 1;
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


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public override void OnJoinedRoom()
// RVA 0x56BA018-0x56BA0E0
void Photon_Pun_UtilityScripts_ConnectAndJoinRandom__OnJoinedRoom()
{
  __int64 CloudRegion; // x0

  if ( (unk_6E3FB39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnJoinedRoom___called_by_PUN__Now_this_client_is_in_a_room_i);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____Game_is_now_running_);
    unk_6E3FB39 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CloudRegion = Photon_Pun_PhotonNetwork__get_CloudRegion(0);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
    StringLiteral_OnJoinedRoom___called_by_PUN__Now_this_client_is_in_a_room_i,
    CloudRegion,
    StringLiteral____Game_is_now_running_,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== Photon.Pun.UtilityScripts.ConnectAndJoinRandom :: public void .ctor()
// RVA 0x56BA0E0-0x56BA100
__int64 __fastcall Photon_Pun_UtilityScripts_ConnectAndJoinRandom___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 40) = 257;
  *(_BYTE *)(a1 + 42) = 4;
  *(_DWORD *)(a1 + 44) = -1;
  return Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


