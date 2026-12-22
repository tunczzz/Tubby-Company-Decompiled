// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnEnable()
// RVA 0x568A758-0x568A7AC
__int64 __fastcall Photon_Pun_MonoBehaviourPunCallbacks__OnEnable(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F92E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F92E = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__AddCallbackTarget(a1, a2);
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnDisable()
// RVA 0x568A7AC-0x568A800
__int64 __fastcall Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(__int64 a1, __int64 a2)
{
  if ( (unk_6E3F92F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F92F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RemoveCallbackTarget(a1, a2);
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnConnected()
// RVA 0x568A800-0x568A804
void Photon_Pun_MonoBehaviourPunCallbacks__OnConnected()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnLeftRoom()
// RVA 0x568A804-0x568A808
void Photon_Pun_MonoBehaviourPunCallbacks__OnLeftRoom()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x568A808-0x568A80C
void Photon_Pun_MonoBehaviourPunCallbacks__OnMasterClientSwitched()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x568A80C-0x568A810
void Photon_Pun_MonoBehaviourPunCallbacks__OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x568A810-0x568A814
void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnCreatedRoom()
// RVA 0x568A814-0x568A818
void Photon_Pun_MonoBehaviourPunCallbacks__OnCreatedRoom()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnJoinedLobby()
// RVA 0x568A818-0x568A81C
void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinedLobby()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnLeftLobby()
// RVA 0x568A81C-0x568A820
void Photon_Pun_MonoBehaviourPunCallbacks__OnLeftLobby()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnDisconnected(DisconnectCause cause)
// RVA 0x568A820-0x568A824
void Photon_Pun_MonoBehaviourPunCallbacks__OnDisconnected()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x568A824-0x568A828
void Photon_Pun_MonoBehaviourPunCallbacks__OnRegionListReceived()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnRoomListUpdate(List<RoomInfo> roomList)
// RVA 0x568A828-0x568A82C
void Photon_Pun_MonoBehaviourPunCallbacks__OnRoomListUpdate()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnJoinedRoom()
// RVA 0x568A82C-0x568A830
void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinedRoom()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x568A830-0x568A834
void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerEnteredRoom()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x568A834-0x568A838
void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerLeftRoom()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x568A838-0x568A83C
void Photon_Pun_MonoBehaviourPunCallbacks__OnJoinRandomFailed()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnConnectedToMaster()
// RVA 0x568A83C-0x568A840
void Photon_Pun_MonoBehaviourPunCallbacks__OnConnectedToMaster()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x568A840-0x568A844
void Photon_Pun_MonoBehaviourPunCallbacks__OnRoomPropertiesUpdate()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x568A844-0x568A848
void Photon_Pun_MonoBehaviourPunCallbacks__OnPlayerPropertiesUpdate()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x568A848-0x568A84C
void Photon_Pun_MonoBehaviourPunCallbacks__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x568A84C-0x568A850
void Photon_Pun_MonoBehaviourPunCallbacks__OnCustomAuthenticationResponse()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x568A850-0x568A854
void Photon_Pun_MonoBehaviourPunCallbacks__OnCustomAuthenticationFailed()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnWebRpcResponse(OperationResponse response)
// RVA 0x568A854-0x568A858
void Photon_Pun_MonoBehaviourPunCallbacks__OnWebRpcResponse()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnLobbyStatisticsUpdate(List<TypedLobbyInfo> lobbyStatistics)
// RVA 0x568A858-0x568A85C
void Photon_Pun_MonoBehaviourPunCallbacks__OnLobbyStatisticsUpdate()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public virtual void OnErrorInfo(ErrorInfo errorInfo)
// RVA 0x568A85C-0x568A860
void Photon_Pun_MonoBehaviourPunCallbacks__OnErrorInfo()
{
  ;
}


// ===== Photon.Pun.MonoBehaviourPunCallbacks :: public void .ctor()
// RVA 0x568A860-0x568A868
void Photon_Pun_MonoBehaviourPunCallbacks___ctor()
{
  JUMPOUT(0x62F49EC);
}


