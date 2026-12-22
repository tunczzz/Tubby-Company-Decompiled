// ===== Photon.Chat.ChatClient :: public bool get_EnableProtocolFallback()
// RVA 0x564AE74-0x564AE7C
__int64 __fastcall Photon_Chat_ChatClient__get_EnableProtocolFallback(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Chat.ChatClient :: public void set_EnableProtocolFallback(bool value)
// RVA 0x564AE7C-0x564AE84
__int64 __fastcall Photon_Chat_ChatClient__set_EnableProtocolFallback(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== Photon.Chat.ChatClient :: public string get_NameServerAddress()
// RVA 0x564AE84-0x564AE8C
__int64 __fastcall Photon_Chat_ChatClient__get_NameServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Chat.ChatClient :: private void set_NameServerAddress(string value)
// RVA 0x564AE8C-0x564AE94
void __fastcall Photon_Chat_ChatClient__set_NameServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatClient :: public string get_FrontendAddress()
// RVA 0x564AE94-0x564AE9C
__int64 __fastcall Photon_Chat_ChatClient__get_FrontendAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Chat.ChatClient :: private void set_FrontendAddress(string value)
// RVA 0x564AE9C-0x564AEA4
void __fastcall Photon_Chat_ChatClient__set_FrontendAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatClient :: public string get_ChatRegion()
// RVA 0x564AEA4-0x564AEAC
__int64 __fastcall Photon_Chat_ChatClient__get_ChatRegion(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Chat.ChatClient :: public void set_ChatRegion(string value)
// RVA 0x564AEAC-0x564AEB4
void __fastcall Photon_Chat_ChatClient__set_ChatRegion(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatClient :: public ChatState get_State()
// RVA 0x564AEB4-0x564AEBC
__int64 __fastcall Photon_Chat_ChatClient__get_State(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== Photon.Chat.ChatClient :: private void set_State(ChatState value)
// RVA 0x564AEBC-0x564AEC4
__int64 __fastcall Photon_Chat_ChatClient__set_State(__int64 result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}


// ===== Photon.Chat.ChatClient :: public ChatDisconnectCause get_DisconnectedCause()
// RVA 0x564AEC4-0x564AECC
__int64 __fastcall Photon_Chat_ChatClient__get_DisconnectedCause(__int64 a1)
{
  return *(unsigned int *)(a1 + 60);
}


// ===== Photon.Chat.ChatClient :: private void set_DisconnectedCause(ChatDisconnectCause value)
// RVA 0x564AECC-0x564AED4
__int64 __fastcall Photon_Chat_ChatClient__set_DisconnectedCause(__int64 result, int a2)
{
  *(_DWORD *)(result + 60) = a2;
  return result;
}


// ===== Photon.Chat.ChatClient :: public bool get_CanChat()
// RVA 0x564AED4-0x564AEF8
bool __fastcall Photon_Chat_ChatClient__get_CanChat(__int64 a1)
{
  return *(_DWORD *)(a1 + 56) == 7 && *(_QWORD *)(a1 + 128) != 0;
}


// ===== Photon.Chat.ChatClient :: private bool get_HasPeer()
// RVA 0x564AEF8-0x564AF08
bool __fastcall Photon_Chat_ChatClient__get_HasPeer(__int64 a1)
{
  return *(_QWORD *)(a1 + 128) != 0;
}


// ===== Photon.Chat.ChatClient :: public bool CanChatInChannel(string channelName)
// RVA 0x564AF08-0x564AFB4
__int64 __fastcall Photon_Chat_ChatClient__CanChatInChannel(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3F701 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    unk_6E3F701 = 1;
  }
  if ( *(_DWORD *)(a1 + 56) != 7 )
    goto LABEL_9;
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 == 0 )
    return v4 & 1;
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            v5,
            a2,
            M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__ContainsKey__)
        & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 112);
      if ( v6 != 0 )
      {
        LOBYTE(v4) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                       v6,
                       a2,
                       M_Method_System_Collections_Generic_HashSet_string__Contains__)
                   ^ 1;
        return v4 & 1;
      }
      goto LABEL_11;
    }
LABEL_9:
    LOBYTE(v4) = 0;
    return v4 & 1;
  }
LABEL_11:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__get_AppVersion(v8);
}


// ===== Photon.Chat.ChatClient :: public string get_AppVersion()
// RVA 0x564AFB4-0x564AFBC
__int64 __fastcall Photon_Chat_ChatClient__get_AppVersion(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Chat.ChatClient :: private void set_AppVersion(string value)
// RVA 0x564AFBC-0x564AFC4
void __fastcall Photon_Chat_ChatClient__set_AppVersion(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatClient :: public string get_AppId()
// RVA 0x564AFC4-0x564AFCC
__int64 __fastcall Photon_Chat_ChatClient__get_AppId(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== Photon.Chat.ChatClient :: private void set_AppId(string value)
// RVA 0x564AFCC-0x564AFD4
void __fastcall Photon_Chat_ChatClient__set_AppId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatClient :: public AuthenticationValues get_AuthValues()
// RVA 0x564AFD4-0x564AFDC
__int64 __fastcall Photon_Chat_ChatClient__get_AuthValues(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== Photon.Chat.ChatClient :: public void set_AuthValues(AuthenticationValues value)
// RVA 0x564AFDC-0x564AFE4
void __fastcall Photon_Chat_ChatClient__set_AuthValues(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.ChatClient :: public string get_UserId()
// RVA 0x564AFE4-0x564AFFC
__int64 __fastcall Photon_Chat_ChatClient__get_UserId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 48);
  else
    return 0;
}


// ===== Photon.Chat.ChatClient :: private void set_UserId(string value)
// RVA 0x564AFFC-0x564B088
void __fastcall Photon_Chat_ChatClient__set_UserId(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 *v5; // x20
  __int64 v6; // t1
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E3F702 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_AuthenticationValues_TypeInfo);
    unk_6E3F702 = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v5 = (__int64 *)(a1 + 80);
  v4 = v6;
  if ( v6 != 0
    || (v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_AuthenticationValues_TypeInfo),
        *(_BYTE *)(v7 + 16) = -1,
        ((void (*)(void))System_Object___ctor)(),
        *v5 = v7,
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v7),
        v4 = *v5,
        *v5 != 0) )
  {
    *(_QWORD *)(v4 + 48) = a2;
    JUMPOUT(0x2D838E4);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Chat_AuthenticationValues___ctor(v8);
}


// ===== Photon.Chat.ChatClient :: public bool get_UseBackgroundWorkerForSending()
// RVA 0x564B098-0x564B0A0
__int64 __fastcall Photon_Chat_ChatClient__get_UseBackgroundWorkerForSending(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 168);
}


// ===== Photon.Chat.ChatClient :: public void set_UseBackgroundWorkerForSending(bool value)
// RVA 0x564B0A0-0x564B0A8
__int64 __fastcall Photon_Chat_ChatClient__set_UseBackgroundWorkerForSending(__int64 result, char a2)
{
  *(_BYTE *)(result + 168) = a2;
  return result;
}


// ===== Photon.Chat.ChatClient :: public ConnectionProtocol get_TransportProtocol()
// RVA 0x564B0A8-0x564B0C0
__int64 __fastcall Photon_Chat_ChatClient__get_TransportProtocol(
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

  v10 = *(_QWORD *)(a1 + 128);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 132);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__set_TransportProtocol(v12);
}


// ===== Photon.Chat.ChatClient :: public void set_TransportProtocol(ConnectionProtocol value)
// RVA 0x564B0C0-0x564B258
__int64 __fastcall Photon_Chat_ChatClient__set_TransportProtocol(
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
        __int64 a11,
        char a12)
{
  __int64 v14; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  char PeerState; // w8
  __int64 result; // x0
  __int64 *v23; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3F703 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PeerState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_chatPeer_is_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_set_TransportProtocol__Disconnect_first__);
    unk_6E3F703 = 1;
  }
  v14 = *(_QWORD *)(a1 + 128);
  if ( v14 != 0 )
  {
    PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v14, 0, a3, a4, a5, a6, a7, a8);
    result = *(_QWORD *)(a1 + 128);
    if ( PeerState == 0 )
    {
      if ( result != 0 )
      {
        *(_BYTE *)(result + 132) = a2;
        return result;
      }
      goto LABEL_19;
    }
    v23 = *(__int64 **)(a1 + 120);
    if ( result != 0 )
    {
      v24 = StringLiteral_Can_t_set_TransportProtocol__Disconnect_first__;
      a12 = ExitGames_Client_Photon_PhotonPeer__get_PeerState(result, 0, v15, v16, v17, v18, v19, v20);
      a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
      a11 = -1;
      v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_PeerState__,
              v25,
              0);
      goto LABEL_9;
    }
  }
  else
  {
    v23 = *(__int64 **)(a1 + 120);
  }
  v24 = StringLiteral_Can_t_set_TransportProtocol__Disconnect_first__;
  v26 = StringLiteral_The_chatPeer_is_null_;
LABEL_9:
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v24, v26, 0);
  if ( v23 == nullptr )
  {
LABEL_19:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Chat_ChatClient__get_SocketImplementationConfig(v32);
  }
  v27 = *v23;
  v28 = result;
  v29 = *(unsigned __int16 *)(*v23 + 302);
  if ( *(_WORD *)(*v23 + 302) != 0 )
  {
    v30 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_14;
    }
    v31 = v27 + 16LL * *v30 + 312;
  }
  else
  {
LABEL_14:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v23,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v31)(v23, 2, v28, *(_QWORD *)(v31 + 8));
}


// ===== Photon.Chat.ChatClient :: public Dictionary<ConnectionProtocol, Type> get_SocketImplementationConfig()
// RVA 0x564B258-0x564B270
__int64 __fastcall Photon_Chat_ChatClient__get_SocketImplementationConfig(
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

  v10 = *(_QWORD *)(a1 + 128);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 48);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient___ctor(v12);
}


// ===== Photon.Chat.ChatClient :: public void .ctor(IChatClientListener listener, ConnectionProtocol protocol = 0)
// RVA 0x564B270-0x564B414
__int64 __fastcall Photon_Chat_ChatClient___ctor(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2

  if ( (unk_6E3F704 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__ChatChannel__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EU);
    unk_6E3F704 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_EU;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_DWORD *)(a1 + 92) = -1;
  *(_DWORD *)(a1 + 160) = 50;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 120) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, a2);
  v6 = M_Photon_Chat_ChatPeer_TypeInfo;
  *(_DWORD *)(a1 + 56) = 0;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  Photon_Chat_ChatPeer___ctor(v7, a1, a3);
  *(_QWORD *)(a1 + 128) = v7;
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v7);
  v9 = *(_QWORD *)(a1 + 128);
  if ( v9 != 0 )
  {
    v10 = M_System_Collections_Generic_Dictionary_string__ChatChannel__TypeInfo;
    *(_DWORD *)(v9 + 40) = 1;
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v11,
      M_Method_System_Collections_Generic_Dictionary_string__ChatChannel___ctor__);
    *(_QWORD *)(a1 + 96) = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v11);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__ChatChannel__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v12,
      M_Method_System_Collections_Generic_Dictionary_string__ChatChannel___ctor__);
    *(_QWORD *)(a1 + 104) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v12);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
      v13,
      M_Method_System_Collections_Generic_HashSet_string___ctor__);
    *(_QWORD *)(a1 + 112) = v13;
    JUMPOUT(0x2D838E4);
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return Photon_Chat_ChatPeer___ctor(v14, v15, v16);
}


// ===== Photon.Chat.ChatClient :: public bool ConnectUsingSettings(ChatAppSettings appSettings)
// RVA 0x564B4B8-0x564B62C
__int64 __fastcall Photon_Chat_ChatClient__ConnectUsingSettings(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 *v16; // x19
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x20
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0

  v3 = a1;
  if ( (unk_6E3F705 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectUsingSettings_failed__The_appSettings_can_t_be_null__);
    unk_6E3F705 = 1;
  }
  if ( a2 != 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 32), 0);
    if ( (a1 & 1) == 0 )
    {
      *(_QWORD *)(v3 + 40) = *(_QWORD *)(a2 + 32);
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 40);
    }
    v10 = *(_QWORD *)(v3 + 128);
    if ( v10 != 0 )
    {
      v11 = *(unsigned __int8 *)(a2 + 64);
      *(_BYTE *)(v10 + 64) = *(_BYTE *)(a2 + 66);
      Photon_Chat_ChatClient__set_TransportProtocol(v3, v11, v4, v5, v6, v7, v8, v9);
      v12 = *(_QWORD *)(a2 + 40);
      *(_BYTE *)(v3 + 16) = *(_BYTE *)(a2 + 65);
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v12, 0);
      if ( (a1 & 1) != 0 )
      {
LABEL_11:
        *(_QWORD *)(v3 + 48) = *(_QWORD *)(a2 + 56);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
        return Photon_Chat_ChatClient__Connect(v3, *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24), *(_QWORD *)(v3 + 80));
      }
      v13 = *(_QWORD *)(v3 + 128);
      if ( v13 != 0 )
      {
        *(_QWORD *)(v13 + 272) = *(_QWORD *)(a2 + 40);
        a1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v13 + 272);
        v14 = *(_QWORD *)(v3 + 128);
        if ( v14 != 0 )
        {
          *(_WORD *)(v14 + 280) = *(_WORD *)(a2 + 48);
          goto LABEL_11;
        }
      }
    }
    goto LABEL_20;
  }
  v16 = *(__int64 **)(v3 + 120);
  if ( v16 == nullptr )
  {
LABEL_20:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    return Photon_Chat_ChatClient__set_DebugOut(v22);
  }
  v17 = *v16;
  v18 = *(unsigned __int16 *)(*v16 + 302);
  v19 = StringLiteral_ConnectUsingSettings_failed__The_appSettings_can_t_be_null__;
  if ( *(_WORD *)(*v16 + 302) != 0 )
  {
    v20 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
    while ( *((_QWORD *)v20 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v18;
      v20 += 4;
      if ( v18 == 0 )
        goto LABEL_17;
    }
    v21 = v17 + 16LL * *v20 + 312;
  }
  else
  {
LABEL_17:
    v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v16,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            0);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v21)(v16, 1, v19, *(_QWORD *)(v21 + 8));
  return 0;
}


// ===== Photon.Chat.ChatClient :: public void set_DebugOut(DebugLevel value)
// RVA 0x564B62C-0x564B644
__int64 __fastcall Photon_Chat_ChatClient__set_DebugOut(
        __int64 result,
        char a2,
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
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  v10 = *(_QWORD *)(result + 128);
  if ( v10 != 0 )
  {
    *(_BYTE *)(v10 + 64) = a2;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__Connect(v11, v12, v13, v14);
  }
  return result;
}


// ===== Photon.Chat.ChatClient :: public bool Connect(string appId, string appVersion, AuthenticationValues authValues)
// RVA 0x564B644-0x564B860
__int64 __fastcall Photon_Chat_ChatClient__Connect(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 NameServerAddress; // x0
  __int64 v15; // x0
  char v16; // w20
  __int64 v17; // x21
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  unsigned int v22; // w19
  __int64 v24; // x0

  if ( (unk_6E3F706 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Chat_ChatClient_SendOutgoingInBackground__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NameServer);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ChatClient_Service_Thread);
    unk_6E3F706 = 1;
  }
  v8 = *(_QWORD *)(a1 + 128);
  if ( v8 == 0 )
    goto LABEL_20;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(v8 + 120) = 3000;
  if ( a4 != 0 )
  {
    *(_QWORD *)(a1 + 80) = a4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, a4);
  }
  *(_QWORD *)(a1 + 72) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, a2);
  *(_QWORD *)(a1 + 64) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a3);
  v9 = *(_QWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 136) = 0;
  if ( v9 == 0 )
    goto LABEL_20;
  ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts(v9, 2u);
  v10 = *(_QWORD *)(a1 + 128);
  if ( v10 == 0 )
    goto LABEL_20;
  v11 = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(v10 + 112) = 7;
  if ( v11 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v11,
    M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Clear__);
  v12 = *(_QWORD *)(a1 + 104);
  if ( v12 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Clear__);
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 != 0
    && (((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
          v13,
          M_Method_System_Collections_Generic_HashSet_string__Clear__),
        *(_QWORD *)(a1 + 128) != 0)
    && (NameServerAddress = Photon_Chat_ChatPeer__GetNameServerAddress(),
        *(_QWORD *)(a1 + 24) = NameServerAddress,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, NameServerAddress),
        (v15 = *(_QWORD *)(a1 + 128)) != 0) )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 424LL))(
            v15,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 48),
            StringLiteral_NameServer,
            0,
            0,
            *(_QWORD *)(*(_QWORD *)v15 + 432LL));
    if ( (v16 & 1) != 0 )
      *(_DWORD *)(a1 + 56) = 1;
    if ( *(_BYTE *)(a1 + 168) != 0 )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
        v17,
        a1,
        M_Method_Photon_Chat_ChatClient_SendOutgoingInBackground__,
        0);
      v22 = *(_DWORD *)(a1 + 160);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ExitGames_Client_Photon_SupportClass__StartBackgroundCalls(
        v17,
        v22,
        StringLiteral_ChatClient_Service_Thread,
        0,
        v18,
        v19,
        v20,
        v21);
    }
    return v16 & 1;
  }
  else
  {
LABEL_20:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatPeer__get_NameServerAddress(v24);
  }
}


// ===== Photon.Chat.ChatClient :: public bool ConnectAndSetStatus(string appId, string appVersion, AuthenticationValues authValues, int status = 2, object message)
// RVA 0x564B864-0x564B914
__int64 __fastcall Photon_Chat_ChatClient__ConnectAndSetStatus(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v16; // x8

  if ( (unk_6E3F707 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_int___ctor__);
    unk_6E3F707 = 1;
  }
  a10 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Nullable_int____ctor)(
    &a10,
    a5,
    M_Method_System_Nullable_int___ctor__);
  v16 = a10;
  *(_QWORD *)(a1 + 152) = a6;
  *(_QWORD *)(a1 + 140) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, a6);
  return Photon_Chat_ChatClient__Connect(a1, a2, a3, a4) & 1;
}


// ===== Photon.Chat.ChatClient :: public void Service()
// RVA 0x564B914-0x564B98C
__int64 __fastcall Photon_Chat_ChatClient__Service(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8

  do
  {
    result = *(_QWORD *)(a1 + 128);
    if ( result == 0 )
      break;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 536LL))(
               result,
               *(_QWORD *)(*(_QWORD *)result + 544LL));
  }
  while ( (result & 1) != 0 );
  if ( *(_BYTE *)(a1 + 168) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
    v3 = *(_DWORD *)(a1 + 164);
    if ( v3 == 0 || (int)result - v3 > *(_DWORD *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 164) = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
      do
      {
        result = *(_QWORD *)(a1 + 128);
        if ( result == 0 )
          break;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 504LL))(
                   result,
                   *(_QWORD *)(*(_QWORD *)result + 512LL));
      }
      while ( (result & 1) != 0 );
    }
  }
  return result;
}


// ===== Photon.Chat.ChatClient :: private bool SendOutgoingInBackground()
// RVA 0x564B98C-0x564B9C0
bool __fastcall Photon_Chat_ChatClient__SendOutgoingInBackground(__int64 a1)
{
  __int64 v2; // x0

  do
    v2 = *(_QWORD *)(a1 + 128);
  while ( v2 != 0
       && ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 504LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 512LL))
         & 1) != 0 );
  return *(_DWORD *)(a1 + 56) != 11;
}


// ===== Photon.Chat.ChatClient :: public void SendAcksOnly()
// RVA 0x564B9C0-0x564B9DC
__int64 __fastcall Photon_Chat_ChatClient__SendAcksOnly(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 128);
  if ( result != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 520LL))(
             result,
             *(_QWORD *)(*(_QWORD *)result + 528LL));
  return result;
}


// ===== Photon.Chat.ChatClient :: public void Disconnect(ChatDisconnectCause cause = 13)
// RVA 0x564B9DC-0x564BA38
__int64 __fastcall Photon_Chat_ChatClient__Disconnect(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  result = *(_QWORD *)(a1 + 128);
  if ( result != 0 )
  {
    result = ExitGames_Client_Photon_PhotonPeer__get_PeerState(result, 0, a3, a4, a5, a6, a7, a8);
    if ( (_BYTE)result != 0 )
    {
      v11 = *(_QWORD *)(a1 + 128);
      *(_DWORD *)(a1 + 56) = 10;
      *(_DWORD *)(a1 + 60) = a2;
      if ( v11 != 0 )
      {
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 440LL))(
                 v11,
                 *(_QWORD *)(*(_QWORD *)v11 + 448LL));
      }
      else
      {
        v12 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Chat_ChatClient__StopThread(v12);
      }
    }
  }
  return result;
}


// ===== Photon.Chat.ChatClient :: public void StopThread()
// RVA 0x564BA38-0x564BA50
__int64 __fastcall Photon_Chat_ChatClient__StopThread(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 128);
  if ( result != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 456LL))(
             result,
             *(_QWORD *)(*(_QWORD *)result + 464LL));
  return result;
}


// ===== Photon.Chat.ChatClient :: public bool Subscribe(string[] channels)
// RVA 0x564BA50-0x564BA58
__int64 __fastcall Photon_Chat_ChatClient__Subscribe(__int64 a1, __int64 a2)
{
  return Photon_Chat_ChatClient__Subscribe_1(a1, a2, 0);
}


// ===== Photon.Chat.ChatClient :: public bool Subscribe(string[] channels, int messagesFromHistory)
// RVA 0x564BA58-0x564BC0C
__int64 __fastcall Photon_Chat_ChatClient__Subscribe_1(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // x8
  __int64 *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x20
  int *v12; // x10
  __int64 v13; // x0
  __int64 *v14; // x19
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x20
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E3F709 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribe_can_t_be_called_for_empty_or_null_channels_list_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribe_called_while_not_connected_to_front_end_server_);
    unk_6E3F709 = 1;
  }
  v6 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 56) == 7 )
  {
    if ( v6 != 0 )
    {
      if ( a2 != 0 && *(_QWORD *)(a2 + 24) != 0 )
        return Photon_Chat_ChatClient__SendChannelOperation(a1, a2, 0, a3);
      if ( *(unsigned __int8 *)(v6 + 64) < 2u )
        return 0;
      v14 = *(__int64 **)(a1 + 120);
      if ( v14 != nullptr )
      {
        v15 = *v14;
        v16 = *(unsigned __int16 *)(*v14 + 302);
        v17 = StringLiteral_Subscribe_can_t_be_called_for_empty_or_null_channels_list_;
        if ( *(_WORD *)(*v14 + 302) != 0 )
        {
          v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
          while ( *((_QWORD *)v18 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v16;
            v18 += 4;
            if ( v16 == 0 )
              goto LABEL_22;
          }
          v19 = v15 + 16LL * *v18 + 312;
        }
        else
        {
LABEL_22:
          v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v14,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v19)(v14, 2, v17, *(_QWORD *)(v19 + 8));
        return 0;
      }
    }
  }
  else if ( v6 != 0 )
  {
    if ( *(_BYTE *)(v6 + 64) == 0 )
      return 0;
    v8 = *(__int64 **)(a1 + 120);
    if ( v8 != nullptr )
    {
      v9 = *v8;
      v10 = *(unsigned __int16 *)(*v8 + 302);
      v11 = StringLiteral_Subscribe_called_while_not_connected_to_front_end_server_;
      if ( *(_WORD *)(*v8 + 302) != 0 )
      {
        v12 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v10;
          v12 += 4;
          if ( v10 == 0 )
            goto LABEL_15;
        }
        v13 = v9 + 16LL * *v12 + 312;
      }
      else
      {
LABEL_15:
        v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v8,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v13)(v8, 1, v11, *(_QWORD *)(v13 + 8));
      return 0;
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__Subscribe_0(v20);
}


// ===== Photon.Chat.ChatClient :: public bool Subscribe(string[] channels, int[] lastMsgIds)
// RVA 0x564BC0C-0x564C000
__int64 __fastcall Photon_Chat_ChatClient__Subscribe_0(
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
  __int64 v13; // x9
  __int64 v14; // x8
  unsigned __int64 v15; // x22
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x19
  char v19; // w0
  __int64 *v20; // x19
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x1
  __int64 v24; // x20
  int *v25; // x10
  __int64 v26; // x0
  __int64 *v27; // x19
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x20
  int *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x9
  __int64 v40; // x0

  if ( (unk_6E3F708 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribe_can_t_be_called_for_empty_or_null_channels_list_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribe_called_while_not_connected_to_front_end_server_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribe_can_t_be_called_with_a_null_or_empty_channel_name_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribe_can_t_be_called_when__lastMsgIds__array_is_null_or);
    unk_6E3F708 = 1;
  }
  v13 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 56) != 7 )
  {
    if ( v13 == 0 )
      goto LABEL_57;
    if ( *(_BYTE *)(v13 + 64) != 0 )
    {
      v20 = *(__int64 **)(a1 + 120);
      if ( v20 != nullptr )
      {
        v21 = *v20;
        v22 = *(unsigned __int16 *)(*v20 + 302);
        v23 = M_Photon_Chat_IChatClientListener_TypeInfo;
        v24 = StringLiteral_Subscribe_called_while_not_connected_to_front_end_server_;
        if ( *(_WORD *)(*v20 + 302) != 0 )
        {
          v25 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
          while ( *((_QWORD *)v25 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v22;
            v25 += 4;
            if ( v22 == 0 )
              goto LABEL_26;
          }
          goto LABEL_50;
        }
        goto LABEL_26;
      }
      goto LABEL_57;
    }
LABEL_54:
    v19 = 0;
    return v19 & 1;
  }
  if ( v13 == 0 )
    goto LABEL_57;
  if ( a2 == 0 || (v14 = *(_QWORD *)(a2 + 24)) == 0 )
  {
    if ( *(unsigned __int8 *)(v13 + 64) >= 2u )
    {
      v27 = *(__int64 **)(a1 + 120);
      if ( v27 != nullptr )
      {
        v28 = *v27;
        v29 = *(unsigned __int16 *)(*v27 + 302);
        v30 = StringLiteral_Subscribe_can_t_be_called_for_empty_or_null_channels_list_;
        if ( *(_WORD *)(*v27 + 302) != 0 )
        {
          v31 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
          while ( *((_QWORD *)v31 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v29;
            v31 += 4;
            if ( v29 == 0 )
              goto LABEL_33;
          }
          v32 = v28 + 16LL * *v31 + 312;
        }
        else
        {
LABEL_33:
          v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v27,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v32)(v27, 2, v30, *(_QWORD *)(v32 + 8));
        goto LABEL_54;
      }
      goto LABEL_57;
    }
    goto LABEL_54;
  }
  if ( (int)v14 >= 1 )
  {
    v15 = 0;
    while ( 1 )
    {
      if ( v15 >= (unsigned int)v14 )
      {
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_57;
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 32 + 8 * v15), 0) & 1) != 0 )
        break;
      LODWORD(v14) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v15 >= (int)v14 )
        goto LABEL_12;
    }
    v35 = *(_QWORD *)(a1 + 128);
    if ( v35 == 0 )
      goto LABEL_57;
    if ( *(_BYTE *)(v35 + 64) == 0 )
      goto LABEL_54;
    v20 = *(__int64 **)(a1 + 120);
    HIDWORD(a10) = v15;
    v36 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Subscribe_can_t_be_called_with_a_null_or_empty_channel_name_,
            v36,
            0);
    if ( v20 == nullptr )
      goto LABEL_57;
    v21 = *v20;
    v24 = v37;
    v38 = *(unsigned __int16 *)(*v20 + 302);
    v23 = M_Photon_Chat_IChatClientListener_TypeInfo;
    if ( *(_WORD *)(*v20 + 302) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v38;
        v25 += 4;
        if ( v38 == 0 )
          goto LABEL_26;
      }
      goto LABEL_50;
    }
    goto LABEL_26;
  }
LABEL_12:
  if ( a3 != 0 && (_DWORD)v14 == *(_DWORD *)(a3 + 24) )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
      v16,
      M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v16,
        0,
        a2,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v16,
        9,
        a3,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
      LODWORD(a10) = -1;
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v16,
        14,
        v17,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
      v18 = *(_QWORD *)(a1 + 128);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v18 != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 552LL))(
                v18,
                0,
                v16,
                **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
                *(_QWORD *)(*(_QWORD *)v18 + 560LL));
        return v19 & 1;
      }
    }
    goto LABEL_57;
  }
  v33 = *(_QWORD *)(a1 + 128);
  if ( v33 == 0 )
    goto LABEL_57;
  if ( *(_BYTE *)(v33 + 64) == 0 )
    goto LABEL_54;
  v20 = *(__int64 **)(a1 + 120);
  if ( v20 != nullptr )
  {
    v21 = *v20;
    v34 = *(unsigned __int16 *)(*v20 + 302);
    v23 = M_Photon_Chat_IChatClientListener_TypeInfo;
    v24 = StringLiteral_Subscribe_can_t_be_called_when__lastMsgIds__array_is_null_or;
    if ( *(_WORD *)(*v20 + 302) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v34;
        v25 += 4;
        if ( v34 == 0 )
          goto LABEL_26;
      }
LABEL_50:
      v26 = v21 + 16LL * *v25 + 312;
      goto LABEL_51;
    }
LABEL_26:
    v26 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v20, v23, 0);
LABEL_51:
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v26)(v20, 1, v24, *(_QWORD *)(v26 + 8));
    goto LABEL_54;
  }
LABEL_57:
  v40 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__get_DebugOut(v40);
}


// ===== Photon.Chat.ChatClient :: public DebugLevel get_DebugOut()
// RVA 0x564C000-0x564C018
__int64 __fastcall Photon_Chat_ChatClient__get_DebugOut(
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

  v10 = *(_QWORD *)(a1 + 128);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 64);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__SendChannelOperation(v12, v13, v14, v15);
}


// ===== Photon.Chat.ChatClient :: private bool SendChannelOperation(string[] channels, byte operation, int historyLength)
// RVA 0x564C018-0x564C15C
__int64 __fastcall Photon_Chat_ChatClient__SendChannelOperation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v19; // x0

  if ( (unk_6E3F717 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F717 = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
          v14,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v14 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v14,
      0,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( a4 != 0 )
    {
      HIDWORD(a10) = a4;
      v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v14,
        14,
        v16,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    v15 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    v17 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      v15 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( v17 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 552LL))(
               v17,
               a3,
               v14,
               **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
               *(_QWORD *)(*(_QWORD *)v17 + 560LL))
           & 1;
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return Photon_Chat_ChatClient__Unsubscribe(v19);
}


// ===== Photon.Chat.ChatClient :: public bool Unsubscribe(string[] channels)
// RVA 0x564C15C-0x564C360
__int64 __fastcall Photon_Chat_ChatClient__Unsubscribe(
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
  __int64 v11; // x19
  __int64 v12; // x9
  __int64 v13; // x8
  unsigned __int64 v14; // x21
  __int64 v15; // x0
  __int64 *v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x20
  int *v21; // x10
  __int64 v22; // x0
  __int64 *v23; // x19
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x20
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0

  v11 = a1;
  if ( (unk_6E3F70A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsubscribe_can_t_be_called_for_empty_or_null_channels_list_);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsubscribe_called_while_not_connected_to_front_end_server_);
    unk_6E3F70A = 1;
  }
  v12 = *(_QWORD *)(v11 + 128);
  if ( *(_DWORD *)(v11 + 56) != 7 )
  {
    if ( v12 == 0 )
      goto LABEL_33;
    if ( *(_BYTE *)(v12 + 64) != 0 )
    {
      v17 = *(__int64 **)(v11 + 120);
      if ( v17 != nullptr )
      {
        v18 = *v17;
        v19 = *(unsigned __int16 *)(*v17 + 302);
        v20 = StringLiteral_Unsubscribe_called_while_not_connected_to_front_end_server_;
        if ( *(_WORD *)(*v17 + 302) != 0 )
        {
          v21 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v19;
            v21 += 4;
            if ( v19 == 0 )
              goto LABEL_20;
          }
          v22 = v18 + 16LL * *v21 + 312;
        }
        else
        {
LABEL_20:
          v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v17,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v22)(v17, 1, v20, *(_QWORD *)(v22 + 8));
        return 0;
      }
      goto LABEL_33;
    }
    return 0;
  }
  if ( v12 == 0 )
    goto LABEL_33;
  if ( a2 != 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    if ( v13 != 0 )
    {
      if ( (int)v13 < 1 )
        return Photon_Chat_ChatClient__SendChannelOperation(v11, a2, 1u, 0, a5, a6, a7, a8, a9, a10);
      v14 = 0;
      while ( v14 < (unsigned int)v13 )
      {
        v15 = *(_QWORD *)(v11 + 112);
        if ( v15 == 0 )
          goto LABEL_33;
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
               v15,
               *(_QWORD *)(a2 + 32 + 8 * v14),
               M_Method_System_Collections_Generic_HashSet_string__Add__);
        LODWORD(v13) = *(_DWORD *)(a2 + 24);
        if ( (__int64)++v14 >= (int)v13 )
          return Photon_Chat_ChatClient__SendChannelOperation(v11, a2, 1u, 0, a5, a6, a7, a8, a9, a10);
      }
      goto LABEL_34;
    }
  }
  if ( *(unsigned __int8 *)(v12 + 64) < 2u )
    return 0;
  v23 = *(__int64 **)(v11 + 120);
  if ( v23 != nullptr )
  {
    v24 = *v23;
    v25 = *(unsigned __int16 *)(*v23 + 302);
    v26 = StringLiteral_Unsubscribe_can_t_be_called_for_empty_or_null_channels_list_;
    if ( *(_WORD *)(*v23 + 302) != 0 )
    {
      v27 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((_QWORD *)v27 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v25;
        v27 += 4;
        if ( v25 == 0 )
          goto LABEL_27;
      }
      v28 = v24 + 16LL * *v27 + 312;
    }
    else
    {
LABEL_27:
      v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v23,
              M_Photon_Chat_IChatClientListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v28)(v23, 2, v26, *(_QWORD *)(v28 + 8));
    return 0;
  }
LABEL_33:
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Chat_ChatClient__PublishMessage(v29);
}


// ===== Photon.Chat.ChatClient :: public bool PublishMessage(string channelName, object message, bool forwardAsWebhook = False)
// RVA 0x564C360-0x564C36C
__int64 __fastcall Photon_Chat_ChatClient__PublishMessage(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return Photon_Chat_ChatClient__publishMessage(a1, a2, a3, 1, a4);
}


// ===== Photon.Chat.ChatClient :: private bool publishMessage(string channelName, object message, bool reliable, bool forwardAsWebhook = False)
// RVA 0x564C36C-0x564C644
__int64 __fastcall Photon_Chat_ChatClient__publishMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v15; // w9
  __int64 v16; // x8
  char v17; // w0
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x20
  char v21; // w0
  __int64 *v22; // x19
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x20
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x20
  int *v33; // x10
  __int64 v34; // x0
  __int64 v36; // x0

  if ( (unk_6E3F70B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PublishMessage_called_while_not_connected_to_front_end_serve);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PublishMessage_parameters_must_be_non_null_and_not_empty_);
    unk_6E3F70B = 1;
  }
  v15 = *(_DWORD *)(a1 + 56);
  v16 = *(_QWORD *)(a1 + 128);
  a10 = 0;
  if ( v15 != 7 )
  {
    if ( v16 == 0 )
      goto LABEL_36;
    if ( *(_BYTE *)(v16 + 64) != 0 )
    {
      v22 = *(__int64 **)(a1 + 120);
      if ( v22 == nullptr )
        goto LABEL_36;
      v23 = *v22;
      v24 = *(unsigned __int16 *)(*v22 + 302);
      v25 = StringLiteral_PublishMessage_called_while_not_connected_to_front_end_serve;
      if ( *(_WORD *)(*v22 + 302) != 0 )
      {
        v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v24;
          v26 += 4;
          if ( v24 == 0 )
            goto LABEL_21;
        }
        v27 = v23 + 16LL * *v26 + 312;
      }
      else
      {
LABEL_21:
        v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v22,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v22, 1, v25, *(_QWORD *)(v27 + 8));
    }
LABEL_34:
    v21 = 0;
    return v21 & 1;
  }
  if ( v16 == 0 )
    goto LABEL_36;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( a3 == 0 || (v17 & 1) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 128);
    if ( v28 == 0 )
      goto LABEL_36;
    if ( *(unsigned __int8 *)(v28 + 64) >= 2u )
    {
      v29 = *(__int64 **)(a1 + 120);
      if ( v29 == nullptr )
        goto LABEL_36;
      v30 = *v29;
      v31 = *(unsigned __int16 *)(*v29 + 302);
      v32 = StringLiteral_PublishMessage_parameters_must_be_non_null_and_not_empty_;
      if ( *(_WORD *)(*v29 + 302) != 0 )
      {
        v33 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v33 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v31;
          v33 += 4;
          if ( v31 == 0 )
            goto LABEL_29;
        }
        v34 = v30 + 16LL * *v33 + 312;
      }
      else
      {
LABEL_29:
        v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v29,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v29, 2, v32, *(_QWORD *)(v34 + 8));
    }
    goto LABEL_34;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v18,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v18 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v18,
      1,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v18,
      3,
      a3,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( (a5 & 1) != 0 )
    {
      BYTE4(a9) = 1;
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v18,
        21,
        v19,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    v20 = *(_QWORD *)(a1 + 128);
    a10 = 0;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a10, a4 & 1);
    if ( v20 != 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v20 + 552LL))(
              v20,
              2,
              v18,
              a10,
              *(_QWORD *)(*(_QWORD *)v20 + 560LL));
      return v21 & 1;
    }
  }
LABEL_36:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__PublishMessageUnreliable(v36);
}


// ===== Photon.Chat.ChatClient :: internal bool PublishMessageUnreliable(string channelName, object message, bool forwardAsWebhook = False)
// RVA 0x564C644-0x564C650
__int64 __fastcall Photon_Chat_ChatClient__PublishMessageUnreliable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  return Photon_Chat_ChatClient__publishMessage(a1, a2, a3, 0, a4, a6, a7, a8, a9, a10);
}


// ===== Photon.Chat.ChatClient :: public bool SendPrivateMessage(string target, object message, bool forwardAsWebhook = False)
// RVA 0x564C650-0x564C660
__int64 __fastcall Photon_Chat_ChatClient__SendPrivateMessage(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return Photon_Chat_ChatClient__sendPrivateMessage(a1, a2, a3, 0, 1, a4);
}


// ===== Photon.Chat.ChatClient :: public bool SendPrivateMessage(string target, object message, bool encrypt, bool forwardAsWebhook)
// RVA 0x564C660-0x564C66C
__int64 __fastcall Photon_Chat_ChatClient__SendPrivateMessage_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  return Photon_Chat_ChatClient__sendPrivateMessage(a1, a2, a3, a4, 1, a5);
}


// ===== Photon.Chat.ChatClient :: private bool sendPrivateMessage(string target, object message, bool encrypt, bool reliable, bool forwardAsWebhook = False)
// RVA 0x564C66C-0x564C958
__int64 __fastcall Photon_Chat_ChatClient__sendPrivateMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  int v18; // w9
  __int64 v19; // x8
  char v20; // w0
  __int64 v21; // x25
  char v22; // w24
  __int64 v23; // x0
  __int64 v24; // x20
  char v25; // w0
  __int64 *v26; // x19
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x20
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 *v33; // x19
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x20
  int *v37; // x10
  __int64 v38; // x0
  __int64 v40; // x0

  if ( (unk_6E3F70C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SendPrivateMessage_parameters_must_be_non_null_and_not_empty);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SendPrivateMessage_called_while_not_connected_to_front_end_s);
    unk_6E3F70C = 1;
  }
  v18 = *(_DWORD *)(a1 + 56);
  v19 = *(_QWORD *)(a1 + 128);
  a12 = 0;
  if ( v18 != 7 )
  {
    if ( v19 == 0 )
      goto LABEL_36;
    if ( *(_BYTE *)(v19 + 64) != 0 )
    {
      v26 = *(__int64 **)(a1 + 120);
      if ( v26 == nullptr )
        goto LABEL_36;
      v27 = *v26;
      v28 = *(unsigned __int16 *)(*v26 + 302);
      v29 = StringLiteral_SendPrivateMessage_called_while_not_connected_to_front_end_s;
      if ( *(_WORD *)(*v26 + 302) != 0 )
      {
        v30 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v28;
          v30 += 4;
          if ( v28 == 0 )
            goto LABEL_21;
        }
        v31 = v27 + 16LL * *v30 + 312;
      }
      else
      {
LABEL_21:
        v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v26,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v31)(v26, 1, v29, *(_QWORD *)(v31 + 8));
    }
LABEL_34:
    v25 = 0;
    return v25 & 1;
  }
  if ( v19 == 0 )
    goto LABEL_36;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( a3 == 0 || (v20 & 1) != 0 )
  {
    v32 = *(_QWORD *)(a1 + 128);
    if ( v32 == 0 )
      goto LABEL_36;
    if ( *(unsigned __int8 *)(v32 + 64) >= 2u )
    {
      v33 = *(__int64 **)(a1 + 120);
      if ( v33 == nullptr )
        goto LABEL_36;
      v34 = *v33;
      v35 = *(unsigned __int16 *)(*v33 + 302);
      v36 = StringLiteral_SendPrivateMessage_parameters_must_be_non_null_and_not_empty;
      if ( *(_WORD *)(*v33 + 302) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v35;
          v37 += 4;
          if ( v35 == 0 )
            goto LABEL_29;
        }
        v38 = v34 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_29:
        v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v33,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(v33, 2, v36, *(_QWORD *)(v38 + 8));
    }
    goto LABEL_34;
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v21,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v21 != 0 )
  {
    v22 = a4 & 1;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v21,
      225,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v21,
      3,
      a3,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( (a6 & 1) != 0 )
    {
      BYTE4(a10) = 1;
      v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v21,
        21,
        v23,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    v24 = *(_QWORD *)(a1 + 128);
    a12 = 0;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, a5 & 1);
    BYTE4(a12) = v22;
    if ( v24 != 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v24 + 552LL))(
              v24,
              3,
              v21,
              a12,
              *(_QWORD *)(*(_QWORD *)v24 + 560LL));
      return v25 & 1;
    }
  }
LABEL_36:
  v40 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__SendPrivateMessageUnreliable(v40);
}


// ===== Photon.Chat.ChatClient :: internal bool SendPrivateMessageUnreliable(string target, object message, bool encrypt, bool forwardAsWebhook = False)
// RVA 0x564C958-0x564C964
__int64 __fastcall Photon_Chat_ChatClient__SendPrivateMessageUnreliable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  return Photon_Chat_ChatClient__sendPrivateMessage(a1, a2, a3, a4, 0, a5, a7, a8, a9, a10, a11, a12);
}


// ===== Photon.Chat.ChatClient :: private bool SetOnlineStatus(int status, object message, bool skipMessage)
// RVA 0x564C964-0x564CB9C
__int64 __fastcall Photon_Chat_ChatClient__SetOnlineStatus(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 *v20; // x19
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x20
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x19
  char v27; // w0
  __int64 v29; // x0

  if ( (unk_6E3F70D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetOnlineStatus_called_while_not_connected_to_front_end_serv);
    unk_6E3F70D = 1;
  }
  v14 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 56) == 7 )
  {
    if ( v14 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
        v15,
        M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
      HIDWORD(a10) = a2;
      v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
          v15,
          10,
          v16,
          M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
        if ( (a4 & 1) != 0 )
        {
          LOBYTE(a10) = 1;
          v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
          v18 = v15;
          v19 = 12;
        }
        else
        {
          v18 = v15;
          v19 = 3;
          v17 = a3;
        }
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v18,
          v19,
          v17,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        v26 = *(_QWORD *)(a1 + 128);
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v26 != 0 )
        {
          v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 552LL))(
                  v26,
                  5,
                  v15,
                  **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
                  *(_QWORD *)(*(_QWORD *)v26 + 560LL));
          return v27 & 1;
        }
      }
    }
  }
  else if ( v14 != 0 )
  {
    if ( *(_BYTE *)(v14 + 64) != 0 )
    {
      v20 = *(__int64 **)(a1 + 120);
      if ( v20 == nullptr )
        goto LABEL_25;
      v21 = *v20;
      v22 = *(unsigned __int16 *)(*v20 + 302);
      v23 = StringLiteral_SetOnlineStatus_called_while_not_connected_to_front_end_serv;
      if ( *(_WORD *)(*v20 + 302) != 0 )
      {
        v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v22;
          v24 += 4;
          if ( v22 == 0 )
            goto LABEL_15;
        }
        v25 = v21 + 16LL * *v24 + 312;
      }
      else
      {
LABEL_15:
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v20,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v25)(v20, 1, v23, *(_QWORD *)(v25 + 8));
    }
    v27 = 0;
    return v27 & 1;
  }
LABEL_25:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__SetOnlineStatus_0(v29);
}


// ===== Photon.Chat.ChatClient :: public bool SetOnlineStatus(int status)
// RVA 0x564CB9C-0x564CBA8
__int64 __fastcall Photon_Chat_ChatClient__SetOnlineStatus_0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  return Photon_Chat_ChatClient__SetOnlineStatus(a1, a2, 0, 1, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Chat.ChatClient :: public bool SetOnlineStatus(int status, object message)
// RVA 0x564CBA8-0x564CBB0
__int64 __fastcall Photon_Chat_ChatClient__SetOnlineStatus_1(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  return Photon_Chat_ChatClient__SetOnlineStatus(a1, a2, a3, 0, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Chat.ChatClient :: public bool AddFriends(string[] friends)
// RVA 0x564CBB0-0x564CED4
__int64 __fastcall Photon_Chat_ChatClient__AddFriends(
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
  int v12; // w9
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x21
  __int64 v16; // x19
  __int64 *v18; // x19
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x20
  int *v22; // x10
  __int64 v23; // x0
  __int64 *v24; // x19
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x1
  __int64 v28; // x20
  int *v29; // x10
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x9
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F70E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddFriends_max_list_size_exceeded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddFriends_called_while_not_connected_to_front_end_server_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____13);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddFriends_can_t_be_called_for_empty_or_null_list_);
    unk_6E3F70E = 1;
  }
  v12 = *(_DWORD *)(a1 + 56);
  v13 = *(_QWORD *)(a1 + 128);
  HIDWORD(a10) = 0;
  if ( v12 != 7 )
  {
    if ( v13 == 0 )
      goto LABEL_40;
    if ( *(_BYTE *)(v13 + 64) != 0 )
    {
      v18 = *(__int64 **)(a1 + 120);
      if ( v18 != nullptr )
      {
        v19 = *v18;
        v20 = *(unsigned __int16 *)(*v18 + 302);
        v21 = StringLiteral_AddFriends_called_while_not_connected_to_front_end_server_;
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v22 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v20;
            v22 += 4;
            if ( v20 == 0 )
              goto LABEL_20;
          }
          v23 = v19 + 16LL * *v22 + 312;
        }
        else
        {
LABEL_20:
          v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v18,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v23)(v18, 1, v21, *(_QWORD *)(v23 + 8));
        return 0;
      }
      goto LABEL_40;
    }
    return 0;
  }
  if ( v13 == 0 )
    goto LABEL_40;
  if ( a2 != 0 )
  {
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 != 0 )
    {
      if ( (int)v14 < 1025 )
      {
        v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
          v15,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
            v15,
            11,
            a2,
            M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
          v16 = *(_QWORD *)(a1 + 128);
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v16 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 552LL))(
                     v16,
                     6,
                     v15,
                     **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
                     *(_QWORD *)(*(_QWORD *)v16 + 560LL));
        }
        goto LABEL_40;
      }
      if ( *(unsigned __int8 *)(v13 + 64) >= 2u )
      {
        v24 = *(__int64 **)(a1 + 120);
        HIDWORD(a10) = *(_QWORD *)(a2 + 24);
        v30 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        HIDWORD(a10) = 1024;
        v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_AddFriends_max_list_size_exceeded__,
                v30,
                StringLiteral_____13,
                v31,
                0);
        if ( v24 != nullptr )
        {
          v25 = *v24;
          v28 = v32;
          v33 = *(unsigned __int16 *)(*v24 + 302);
          v27 = M_Photon_Chat_IChatClientListener_TypeInfo;
          if ( *(_WORD *)(*v24 + 302) != 0 )
          {
            v29 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
            while ( *((_QWORD *)v29 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
            {
              --v33;
              v29 += 4;
              if ( v33 == 0 )
                goto LABEL_36;
            }
LABEL_37:
            v34 = v25 + 16LL * *v29 + 312;
            goto LABEL_38;
          }
          goto LABEL_36;
        }
        goto LABEL_40;
      }
      return 0;
    }
  }
  if ( *(unsigned __int8 *)(v13 + 64) < 2u )
    return 0;
  v24 = *(__int64 **)(a1 + 120);
  if ( v24 != nullptr )
  {
    v25 = *v24;
    v26 = *(unsigned __int16 *)(*v24 + 302);
    v27 = M_Photon_Chat_IChatClientListener_TypeInfo;
    v28 = StringLiteral_AddFriends_can_t_be_called_for_empty_or_null_list_;
    if ( *(_WORD *)(*v24 + 302) != 0 )
    {
      v29 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((_QWORD *)v29 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v26;
        v29 += 4;
        if ( v26 == 0 )
          goto LABEL_36;
      }
      goto LABEL_37;
    }
LABEL_36:
    v34 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v24, v27, 0);
LABEL_38:
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v24, 2, v28, *(_QWORD *)(v34 + 8));
    return 0;
  }
LABEL_40:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__RemoveFriends(v35);
}


// ===== Photon.Chat.ChatClient :: public bool RemoveFriends(string[] friends)
// RVA 0x564CED4-0x564D1F8
__int64 __fastcall Photon_Chat_ChatClient__RemoveFriends(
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
  int v12; // w9
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x21
  __int64 v16; // x19
  __int64 *v18; // x19
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x20
  int *v22; // x10
  __int64 v23; // x0
  __int64 *v24; // x19
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x1
  __int64 v28; // x20
  int *v29; // x10
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x9
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F70F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RemoveFriends_can_t_be_called_for_empty_or_null_list_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RemoveFriends_max_list_size_exceeded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____13);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RemoveFriends_called_while_not_connected_to_front_end_server);
    unk_6E3F70F = 1;
  }
  v12 = *(_DWORD *)(a1 + 56);
  v13 = *(_QWORD *)(a1 + 128);
  HIDWORD(a10) = 0;
  if ( v12 != 7 )
  {
    if ( v13 == 0 )
      goto LABEL_40;
    if ( *(_BYTE *)(v13 + 64) != 0 )
    {
      v18 = *(__int64 **)(a1 + 120);
      if ( v18 != nullptr )
      {
        v19 = *v18;
        v20 = *(unsigned __int16 *)(*v18 + 302);
        v21 = StringLiteral_RemoveFriends_called_while_not_connected_to_front_end_server;
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v22 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v20;
            v22 += 4;
            if ( v20 == 0 )
              goto LABEL_20;
          }
          v23 = v19 + 16LL * *v22 + 312;
        }
        else
        {
LABEL_20:
          v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v18,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v23)(v18, 1, v21, *(_QWORD *)(v23 + 8));
        return 0;
      }
      goto LABEL_40;
    }
    return 0;
  }
  if ( v13 == 0 )
    goto LABEL_40;
  if ( a2 != 0 )
  {
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 != 0 )
    {
      if ( (int)v14 < 1025 )
      {
        v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
          v15,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
            v15,
            11,
            a2,
            M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
          v16 = *(_QWORD *)(a1 + 128);
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v16 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 552LL))(
                     v16,
                     7,
                     v15,
                     **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
                     *(_QWORD *)(*(_QWORD *)v16 + 560LL));
        }
        goto LABEL_40;
      }
      if ( *(unsigned __int8 *)(v13 + 64) >= 2u )
      {
        v24 = *(__int64 **)(a1 + 120);
        HIDWORD(a10) = *(_QWORD *)(a2 + 24);
        v30 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        HIDWORD(a10) = 1024;
        v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_RemoveFriends_max_list_size_exceeded__,
                v30,
                StringLiteral_____13,
                v31,
                0);
        if ( v24 != nullptr )
        {
          v25 = *v24;
          v28 = v32;
          v33 = *(unsigned __int16 *)(*v24 + 302);
          v27 = M_Photon_Chat_IChatClientListener_TypeInfo;
          if ( *(_WORD *)(*v24 + 302) != 0 )
          {
            v29 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
            while ( *((_QWORD *)v29 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
            {
              --v33;
              v29 += 4;
              if ( v33 == 0 )
                goto LABEL_36;
            }
LABEL_37:
            v34 = v25 + 16LL * *v29 + 312;
            goto LABEL_38;
          }
          goto LABEL_36;
        }
        goto LABEL_40;
      }
      return 0;
    }
  }
  if ( *(unsigned __int8 *)(v13 + 64) < 2u )
    return 0;
  v24 = *(__int64 **)(a1 + 120);
  if ( v24 != nullptr )
  {
    v25 = *v24;
    v26 = *(unsigned __int16 *)(*v24 + 302);
    v27 = M_Photon_Chat_IChatClientListener_TypeInfo;
    v28 = StringLiteral_RemoveFriends_can_t_be_called_for_empty_or_null_list_;
    if ( *(_WORD *)(*v24 + 302) != 0 )
    {
      v29 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((_QWORD *)v29 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v26;
        v29 += 4;
        if ( v26 == 0 )
          goto LABEL_36;
      }
      goto LABEL_37;
    }
LABEL_36:
    v34 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v24, v27, 0);
LABEL_38:
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v24, 2, v28, *(_QWORD *)(v34 + 8));
    return 0;
  }
LABEL_40:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__GetPrivateChannelNameByUser(v35);
}


// ===== Photon.Chat.ChatClient :: public string GetPrivateChannelNameByUser(string userName)
// RVA 0x564D1F8-0x564D25C
void Photon_Chat_ChatClient__GetPrivateChannelNameByUser()
{
  if ( (unk_6E3F710 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__0___1__5);
    unk_6E3F710 = 1;
  }
  JUMPOUT(0x50687B4);
}


// ===== Photon.Chat.ChatClient :: public bool TryGetChannel(string channelName, bool isPrivate, out ChatChannel channel)
// RVA 0x564D25C-0x564D2D4
__int64 __fastcall Photon_Chat_ChatClient__TryGetChannel(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x0

  if ( (unk_6E3F711 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    unk_6E3F711 = 1;
  }
  if ( (a3 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 104) != 0 )
      goto System_Collections_Generic_Dictionary_object__object_$$TryGetValue;
  }
  else if ( *(_QWORD *)(a1 + 96) != 0 )
  {
System_Collections_Generic_Dictionary_object__object_$$TryGetValue:
    JUMPOUT(0x48AADC4);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__TryGetChannel_0(v5);
}


// ===== Photon.Chat.ChatClient :: public bool TryGetChannel(string channelName, out ChatChannel channel)
// RVA 0x564D2D4-0x564D36C
__int64 __fastcall Photon_Chat_ChatClient__TryGetChannel_0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3F712 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    unk_6E3F712 = 1;
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v6,
            a2,
            a3,
            M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__)
        & 1) != 0 )
      return 1;
    if ( *(_QWORD *)(a1 + 104) != 0 )
      JUMPOUT(0x48AADC4);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatClient__TryGetPrivateChannelByUser(v8);
}


// ===== Photon.Chat.ChatClient :: public bool TryGetPrivateChannelByUser(string userId, out ChatChannel channel)
// RVA 0x564D36C-0x564D3D8
__int64 __fastcall Photon_Chat_ChatClient__TryGetPrivateChannelByUser(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // x0

  *a3 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a3, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    return 0;
  Photon_Chat_ChatClient__GetPrivateChannelNameByUser();
  return Photon_Chat_ChatClient__TryGetChannel(a1, v6, 1);
}


// ===== Photon.Chat.ChatClient :: private void ExitGames.Client.Photon.IPhotonPeerListener.DebugReturn(DebugLevel level, string message)
// RVA 0x564D3D8-0x564D490
__int64 __fastcall Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_DebugReturn(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 *v6; // x21
  __int64 v7; // x8
  __int64 v8; // x9
  int *v9; // x10
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3F713 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    unk_6E3F713 = 1;
  }
  v6 = *(__int64 **)(a1 + 120);
  if ( v6 != nullptr )
  {
    v7 = *v6;
    v8 = *(unsigned __int16 *)(*v6 + 302);
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v9 = (int *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v9 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v8;
        v9 += 4;
        if ( v8 == 0 )
          goto LABEL_8;
      }
      v10 = v7 + 16LL * *v9 + 312;
    }
    else
    {
LABEL_8:
      v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v6,
              M_Photon_Chat_IChatClientListener_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))v10)(v6, a2, a3, *(_QWORD *)(v10 + 8));
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnEvent(v12);
  }
}


// ===== Photon.Chat.ChatClient :: private void ExitGames.Client.Photon.IPhotonPeerListener.OnEvent(EventData eventData)
// RVA 0x564D490-0x564D504
__int64 __fastcall Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnEvent(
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
  unsigned int v10; // w8
  __int64 result; // x0

  if ( a2 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__HandleChatMessagesEvent();
  }
  v10 = *(unsigned __int8 *)(a2 + 16);
  if ( v10 > 4 )
  {
    if ( *(unsigned __int8 *)(a2 + 16) > 7u )
    {
      if ( v10 == 8 )
      {
        return Photon_Chat_ChatClient__HandleUserSubscribedEvent();
      }
      else if ( v10 == 9 )
      {
        return Photon_Chat_ChatClient__HandleUserUnsubscribedEvent();
      }
    }
    else if ( v10 == 5 )
    {
      return Photon_Chat_ChatClient__HandleSubscribeEvent();
    }
    else if ( v10 == 6 )
    {
      return Photon_Chat_ChatClient__HandleUnsubscribeEvent();
    }
    return result;
  }
  if ( *(_BYTE *)(a2 + 16) == 0 )
    return Photon_Chat_ChatClient__HandleChatMessagesEvent();
  if ( v10 == 2 )
    return Photon_Chat_ChatClient__HandlePrivateMessageEvent();
  if ( v10 == 4 )
    return Photon_Chat_ChatClient__HandleStatusUpdate();
  return result;
}


// ===== Photon.Chat.ChatClient :: private void HandleChatMessagesEvent(EventData eventData)
// RVA 0x564D504-0x564D804
__int64 __fastcall Photon_Chat_ChatClient__HandleChatMessagesEvent(
        _QWORD *a1,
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
  _QWORD *v10; // x21
  __int64 v13; // x0
  __int64 Item; // x0
  __int64 v15; // x22
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x24
  __int64 v20; // x22
  __int64 v21; // x0
  _QWORD *v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  int *v25; // x0
  int v26; // w23
  __int64 result; // x0
  __int64 *v28; // x19
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 *v34; // x19
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x20
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E3F719 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__for_incoming_message_event_not_found_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel_);
    unk_6E3F719 = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_42;
  v13 = *(_QWORD *)(a2 + 24);
  if ( v13 == 0 )
    goto LABEL_42;
  Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(v13, 2u);
  if ( Item != 0 )
  {
    v10 = (_QWORD *)Item;
    v15 = M_object___TypeInfo;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Item, M_object___TypeInfo);
    if ( v16 != 0 )
      goto LABEL_9;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v10, v15);
  }
  v16 = 0;
LABEL_9:
  v17 = *(_QWORD *)(a2 + 24);
  if ( v17 == 0 )
    goto LABEL_42;
  v18 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v17, 4u);
  if ( v18 != 0 )
  {
    v10 = (_QWORD *)v18;
    v19 = M_string___TypeInfo;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, M_string___TypeInfo);
    if ( v20 != 0 )
      goto LABEL_14;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v10, v19);
  }
  v20 = 0;
LABEL_14:
  v21 = *(_QWORD *)(a2 + 24);
  if ( v21 == 0 )
    goto LABEL_42;
  v22 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v21, 1u);
  v10 = v22;
  if ( v22 != nullptr && *v22 != unk_6E4F698 )
    goto LABEL_43;
  v23 = *(_QWORD *)(a2 + 24);
  if ( v23 == 0 )
    goto LABEL_42;
  v24 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v23, 8u);
  if ( v24 == 0 )
    goto LABEL_42;
  if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
LABEL_44:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v24);
    return Photon_Chat_ChatClient__HandlePrivateMessageEvent(v41);
  }
  v25 = (int *)((__int64 (*)(void))unk_2D83AC0)();
  if ( a1[12] == 0 )
    goto LABEL_42;
  v26 = *v25;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             a1[12],
             v10,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    if ( a10 != 0 )
    {
      Photon_Chat_ChatChannel__Add_0(a10, v20, v16, v26);
      v28 = (__int64 *)a1[15];
      if ( v28 != nullptr )
      {
        v29 = *v28;
        v30 = *(unsigned __int16 *)(*v28 + 302);
        if ( *(_WORD *)(*v28 + 302) != 0 )
        {
          v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
          while ( *((_QWORD *)v31 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v30;
            v31 += 4;
            if ( v30 == 0 )
              goto LABEL_28;
          }
          v32 = v29 + 16LL * (*v31 + 4) + 312;
        }
        else
        {
LABEL_28:
          v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v28,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  4);
        }
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD *, __int64, __int64, _QWORD))v32)(
                 v28,
                 v10,
                 v20,
                 v16,
                 *(_QWORD *)(v32 + 8));
      }
    }
    goto LABEL_42;
  }
  v33 = a1[16];
  if ( v33 == 0 )
    goto LABEL_42;
  if ( *(unsigned __int8 *)(v33 + 64) < 2u )
    return result;
  v34 = (__int64 *)a1[15];
  v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_Channel_,
          v10,
          StringLiteral__for_incoming_message_event_not_found_,
          0);
  if ( v34 == nullptr )
  {
LABEL_42:
    ((void (*)(void))unk_2D83BE0)();
LABEL_43:
    v24 = (__int64)v10;
    goto LABEL_44;
  }
  v36 = *v34;
  v37 = v35;
  v38 = *(unsigned __int16 *)(*v34 + 302);
  if ( *(_WORD *)(*v34 + 302) != 0 )
  {
    v39 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
    while ( *((_QWORD *)v39 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v38;
      v39 += 4;
      if ( v38 == 0 )
        goto LABEL_36;
    }
    v40 = v36 + 16LL * *v39 + 312;
  }
  else
  {
LABEL_36:
    v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v34,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v40)(v34, 2, v37, *(_QWORD *)(v40 + 8));
}


// ===== Photon.Chat.ChatClient :: private void HandlePrivateMessageEvent(EventData eventData)
// RVA 0x564D804-0x564DA8C
__int64 __fastcall Photon_Chat_ChatClient__HandlePrivateMessageEvent(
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
  __int64 v10; // x20
  __int64 v13; // x0
  __int64 Item; // x0
  __int64 v15; // x19
  _QWORD *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  int *v19; // x0
  __int64 v20; // x8
  int v21; // w23
  __int64 v22; // x0
  __int64 v23; // x0
  _QWORD *v24; // x0
  _QWORD *v25; // x1
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x24
  int v30; // w9
  __int64 v31; // x0
  __int64 *v32; // x21
  __int64 v33; // x8
  __int64 v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  __int64 v38; // x0

  if ( (unk_6E3F718 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatChannel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    unk_6E3F718 = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_31;
  v13 = *(_QWORD *)(a2 + 24);
  if ( v13 == 0 )
    goto LABEL_31;
  Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(v13, 3u);
  if ( *(_QWORD *)(a2 + 24) == 0 )
    goto LABEL_31;
  v15 = Item;
  v16 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(*(_QWORD *)(a2 + 24), 5u);
  v10 = (__int64)v16;
  if ( v16 != nullptr && *v16 != unk_6E4F698 )
    goto LABEL_32;
  v17 = *(_QWORD *)(a2 + 24);
  if ( v17 == 0 )
    goto LABEL_31;
  v18 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v17, 8u);
  if ( v18 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v18 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
LABEL_33:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v18);
LABEL_34:
    v38 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v25, v26);
    return Photon_Chat_ChatClient__HandleStatusUpdate(v38);
  }
  v19 = (int *)((__int64 (*)(void))unk_2D83AC0)();
  v20 = *(_QWORD *)(a1 + 80);
  v21 = *v19;
  if ( v20 != 0 )
  {
    v22 = *(_QWORD *)(v20 + 48);
    if ( v22 != 0 && (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v22, v10, 0) & 1) != 0 )
    {
      v23 = *(_QWORD *)(a2 + 24);
      if ( v23 == 0 )
        goto LABEL_31;
      v24 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v23, 0xE1u);
      v25 = v24;
      if ( v24 != nullptr )
      {
        v26 = unk_6E4F698;
        if ( *v24 != unk_6E4F698 )
          goto LABEL_34;
      }
    }
  }
  Photon_Chat_ChatClient__GetPrivateChannelNameByUser();
  if ( *(_QWORD *)(a1 + 104) == 0 )
    goto LABEL_31;
  v28 = v27;
  if ( (((__int64 (__fastcall *)(_QWORD, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          *(_QWORD *)(a1 + 104),
          v27,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__)
      & 1) == 0 )
  {
    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_ChatChannel_TypeInfo);
    Photon_Chat_ChatChannel___ctor((_QWORD *)v29, v28);
    a10 = v29;
    if ( v29 == 0 )
      goto LABEL_31;
    v30 = *(_DWORD *)(a1 + 88);
    v31 = *(_QWORD *)(a1 + 104);
    *(_BYTE *)(v29 + 48) = 1;
    *(_DWORD *)(v29 + 40) = v30;
    if ( v31 == 0 )
      goto LABEL_31;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v31,
      *(_QWORD *)(v29 + 16),
      v29,
      M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Add__);
  }
  if ( a10 == 0 || (Photon_Chat_ChatChannel__Add(a10, v10, v15, v21), (v32 = *(__int64 **)(a1 + 120)) == nullptr) )
  {
LABEL_31:
    ((void (*)(void))unk_2D83BE0)();
LABEL_32:
    v18 = v10;
    goto LABEL_33;
  }
  v33 = *v32;
  v34 = *(unsigned __int16 *)(*v32 + 302);
  if ( *(_WORD *)(*v32 + 302) != 0 )
  {
    v35 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
    while ( *((_QWORD *)v35 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v34;
      v35 += 4;
      if ( v34 == 0 )
        goto LABEL_28;
    }
    v36 = v33 + 16LL * (*v35 + 5) + 312;
  }
  else
  {
LABEL_28:
    v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v32,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            5);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v36)(
           v32,
           v10,
           v15,
           v28,
           *(_QWORD *)(v36 + 8));
}


// ===== Photon.Chat.ChatClient :: private void HandleStatusUpdate(EventData eventData)
// RVA 0x564DA8C-0x564DC08
__int64 __fastcall Photon_Chat_ChatClient__HandleStatusUpdate(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v5; // x0
  _QWORD *Item; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  unsigned int *v9; // x0
  unsigned int v10; // w21
  char v11; // w23
  __int64 v12; // x24
  __int64 v13; // x0
  __int64 *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v20; // x0

  v2 = 115601408;
  if ( (unk_6E3F71D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    unk_6E3F71D = 1;
  }
  if ( a2 == 0 )
    goto LABEL_22;
  v5 = *(_QWORD *)(a2 + 24);
  if ( v5 == 0 )
    goto LABEL_22;
  Item = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v5, 5u);
  v2 = (__int64)Item;
  if ( Item != nullptr && *Item != unk_6E4F698 )
    goto LABEL_23;
  v7 = *(_QWORD *)(a2 + 24);
  if ( v7 == 0 )
    goto LABEL_22;
  v8 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v7, 0xAu);
  if ( v8 == 0 )
    goto LABEL_22;
  if ( *(_QWORD *)(*(_QWORD *)v8 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
LABEL_24:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v8);
    return Photon_Chat_ChatClient__HandleSubscribeEvent(v20);
  }
  v9 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  if ( *(_QWORD *)(a2 + 24) == 0 )
    goto LABEL_22;
  v10 = *v9;
  v11 = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(*(_QWORD *)(a2 + 24));
  v12 = 0;
  if ( (v11 & 1) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    if ( v13 == 0 )
    {
LABEL_22:
      ((void (*)(void))unk_2D83BE0)();
LABEL_23:
      v8 = v2;
      goto LABEL_24;
    }
    v12 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v13, 3u);
  }
  v14 = *(__int64 **)(a1 + 120);
  if ( v14 == nullptr )
    goto LABEL_22;
  v15 = *v14;
  v16 = *(unsigned __int16 *)(*v14 + 302);
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v17 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v16;
      v17 += 4;
      if ( v16 == 0 )
        goto LABEL_19;
    }
    v18 = v15 + 16LL * (*v17 + 8) + 312;
  }
  else
  {
LABEL_19:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v14,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            8);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64, _QWORD))v18)(
           v14,
           v2,
           v10,
           v11 & 1,
           v12,
           *(_QWORD *)(v18 + 8));
}


// ===== Photon.Chat.ChatClient :: private void HandleSubscribeEvent(EventData eventData)
// RVA 0x564DC08-0x564DF64
__int64 __fastcall Photon_Chat_ChatClient__HandleSubscribeEvent(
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
  __int64 v10; // x23
  __int64 v11; // x24
  __int64 v14; // x0
  __int64 Item; // x0
  __int64 v16; // x22
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 Value; // x0
  __int64 v20; // x22
  __int64 v21; // x8
  unsigned __int64 v22; // x26
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 *v34; // x19
  __int64 v35; // x8
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v40; // x0

  if ( (unk_6E3F71A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatChannel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F71A = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_46;
  v14 = *(_QWORD *)(a2 + 24);
  if ( v14 == 0 )
    goto LABEL_46;
  Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(v14, 0);
  if ( Item != 0 )
  {
    v10 = M_string___TypeInfo;
    v16 = Item;
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Item, M_string___TypeInfo);
    if ( v17 != 0 )
      goto LABEL_9;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v16, v10);
  }
  v17 = 0;
LABEL_9:
  v18 = *(_QWORD *)(a2 + 24);
  if ( v18 == 0 )
    goto LABEL_46;
  Value = ExitGames_Client_Photon_ParameterDictionary__get_Item(v18, 0xFu);
  if ( Value != 0 )
  {
    v10 = Value;
    v11 = M_bool___TypeInfo;
    Value = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Value, M_bool___TypeInfo);
    v20 = Value;
    if ( Value == 0 )
    {
LABEL_48:
      v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v10, v11);
      return Photon_Chat_ChatClient__HandleUnsubscribeEvent(v40);
    }
    if ( v17 == 0 )
      goto LABEL_46;
  }
  else
  {
    v20 = 0;
    if ( v17 == 0 )
      goto LABEL_46;
  }
  v21 = *(_QWORD *)(v17 + 24);
  if ( (int)v21 >= 1 )
  {
    v22 = 0;
    while ( v20 != 0 )
    {
      if ( v22 >= *(unsigned int *)(v20 + 24) )
        goto LABEL_47;
      if ( *(_BYTE *)(v20 + 32 + v22) != 0 )
      {
        if ( v22 >= (unsigned int)v21 )
          goto LABEL_47;
        v23 = *(_QWORD *)(a1 + 96);
        if ( v23 == 0 )
          goto LABEL_46;
        v10 = *(_QWORD *)(v17 + 32 + 8 * v22);
        if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v23,
                v10,
                &a10,
                M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__)
            & 1) == 0 )
        {
          v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_ChatChannel_TypeInfo);
          Photon_Chat_ChatChannel___ctor((_QWORD *)v11, v10);
          a10 = v11;
          if ( v11 == 0 )
            goto LABEL_46;
          v24 = *(_QWORD *)(a1 + 96);
          *(_DWORD *)(v11 + 40) = *(_DWORD *)(a1 + 88);
          if ( v24 == 0 )
            goto LABEL_46;
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v24,
            *(_QWORD *)(v11 + 16),
            v11,
            M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Add__);
        }
        v25 = *(_QWORD *)(a2 + 24);
        if ( v25 == 0 )
          goto LABEL_46;
        if ( (ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v25) & 1) != 0 )
        {
          if ( a10 == 0 )
            goto LABEL_46;
          Photon_Chat_ChatChannel__ReadChannelProperties(a10, 0, v26, v27, v28, v29, v30, v31);
        }
        if ( a10 == 0 )
          goto LABEL_46;
        if ( *(_BYTE *)(a10 + 64) != 0 )
          Photon_Chat_ChatChannel__AddSubscriber(a10);
        v32 = *(_QWORD *)(a2 + 24);
        if ( v32 == 0 )
          goto LABEL_46;
        Value = ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v32);
        if ( (Value & 1) != 0 )
        {
          v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(0, M_string___TypeInfo);
          if ( a10 == 0 )
            goto LABEL_46;
          Value = Photon_Chat_ChatChannel__AddSubscribers(a10, v33);
        }
      }
      LODWORD(v21) = *(_DWORD *)(v17 + 24);
      if ( (__int64)++v22 >= (int)v21 )
        goto LABEL_38;
    }
    goto LABEL_46;
  }
LABEL_38:
  v34 = *(__int64 **)(a1 + 120);
  if ( v34 == nullptr )
  {
LABEL_46:
    Value = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_47:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(Value);
    goto LABEL_48;
  }
  v35 = *v34;
  v36 = *(unsigned __int16 *)(*v34 + 302);
  if ( *(_WORD *)(*v34 + 302) != 0 )
  {
    v37 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
    while ( *((_QWORD *)v37 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v36;
      v37 += 4;
      if ( v36 == 0 )
        goto LABEL_43;
    }
    v38 = v35 + 16LL * (*v37 + 6) + 312;
  }
  else
  {
LABEL_43:
    v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 120),
            M_Photon_Chat_IChatClientListener_TypeInfo,
            6);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(v34, v17, v20, *(_QWORD *)(v38 + 8));
}


// ===== Photon.Chat.ChatClient :: private void HandleUnsubscribeEvent(EventData eventData)
// RVA 0x564DF64-0x564E0F8
__int64 __fastcall Photon_Chat_ChatClient__HandleUnsubscribeEvent(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int64 v8; // x22
  __int64 v9; // x21
  __int64 Item; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x25
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 *v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v25; // x0

  v9 = 115601408;
  if ( (unk_6E3F71B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F71B = 1;
  }
  if ( a2 == 0 )
    goto LABEL_20;
  Item = ExitGames_Client_Photon_EventData__get_Item(a2, 0, 0, a4, a5, a6, a7, a8);
  if ( Item == 0 )
    goto LABEL_20;
  v9 = Item;
  v8 = M_string___TypeInfo;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Item, M_string___TypeInfo);
  if ( v13 == 0 )
  {
LABEL_22:
    v25 = ((__int64 (__fastcall *)(__int64, unsigned __int64))unk_2D83F60)(v9, v8);
    return Photon_Chat_ChatClient__HandleUserSubscribedEvent(v25);
  }
  v14 = *(_QWORD *)(v13 + 24);
  v15 = v13;
  if ( (int)v14 >= 1 )
  {
    v8 = 0;
    v16 = v13 + 32;
    while ( v8 < (unsigned int)v14 )
    {
      v17 = a1[12];
      if ( v17 == 0 )
        goto LABEL_20;
      v9 = *(_QWORD *)(v16 + 8 * v8);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
        v17,
        v9,
        M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__Remove__);
      v18 = a1[14];
      if ( v18 == 0 )
        goto LABEL_20;
      v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Remove)(
              v18,
              v9,
              M_Method_System_Collections_Generic_HashSet_string__Remove__);
      LODWORD(v14) = *(_DWORD *)(v15 + 24);
      if ( (__int64)++v8 >= (int)v14 )
        goto LABEL_12;
    }
    goto LABEL_21;
  }
LABEL_12:
  v19 = (__int64 *)a1[15];
  if ( v19 == nullptr )
  {
LABEL_20:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v13);
    goto LABEL_22;
  }
  v20 = *v19;
  v21 = *(unsigned __int16 *)(*v19 + 302);
  if ( *(_WORD *)(*v19 + 302) != 0 )
  {
    v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
    while ( *((_QWORD *)v22 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v21;
      v22 += 4;
      if ( v21 == 0 )
        goto LABEL_17;
    }
    v23 = v20 + 16LL * (*v22 + 7) + 312;
  }
  else
  {
LABEL_17:
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v19,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            7);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v23)(v19, v15, *(_QWORD *)(v23 + 8));
}


// ===== Photon.Chat.ChatClient :: private void HandleUserSubscribedEvent(EventData eventData)
// RVA 0x564E0F8-0x564E53C
__int64 __fastcall Photon_Chat_ChatClient__HandleUserSubscribedEvent(
        _QWORD *a1,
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
  __int64 v12; // x0
  _QWORD *Item; // x0
  _QWORD *v14; // x20
  __int64 v15; // x0
  _QWORD *v16; // x0
  _QWORD *v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 *v21; // x22
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x23
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x22
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x1
  __int64 v33; // x23
  __int64 v34; // x9
  int *v35; // x10
  int v36; // w9
  __int64 v37; // x8
  int v38; // w8
  __int64 v39; // x9
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x9
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x9
  __int64 v48; // x0
  __int64 *v49; // x19
  __int64 v50; // x8
  __int64 v51; // x9
  _DWORD *v52; // x10
  __int64 v53; // x0
  __int64 v55; // x0

  if ( (unk_6E3F721 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___already_contains_newly_subscribed_user___1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___s_MaxSubscribers_exceeded__count__1____MaxSubs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___for_incoming_UserSubscribed____1____event_does);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___not_found_for_incoming_UserSubscribed____1____);
    unk_6E3F721 = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_70;
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 == 0 )
    goto LABEL_70;
  Item = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v12, 1u);
  if ( Item != nullptr )
    v14 = *Item == unk_6E4F698 ? Item : nullptr;
  else
    v14 = nullptr;
  v15 = *(_QWORD *)(a2 + 24);
  if ( v15 == 0 )
    goto LABEL_70;
  v16 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v15, 0xE1u);
  if ( v16 != nullptr )
    v17 = *v16 == unk_6E4F698 ? v16 : nullptr;
  else
    v17 = nullptr;
  v18 = a1[12];
  if ( v18 == 0 )
    goto LABEL_70;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v18,
          v14,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__)
      & 1) == 0 )
  {
    v28 = a1[16];
    if ( v28 != 0 )
    {
      if ( *(unsigned __int8 *)(v28 + 64) < 2u )
        goto LABEL_62;
      v29 = (__int64 *)a1[15];
      v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD *, _QWORD))System_String__Format_0)(
              StringLiteral_Channel___0___not_found_for_incoming_UserSubscribed____1____,
              v14,
              v17,
              0);
      if ( v29 != nullptr )
      {
        v31 = *v29;
        v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
        v33 = v30;
        v34 = *(unsigned __int16 *)(*v29 + 302);
        if ( *(_WORD *)(*v29 + 302) != 0 )
        {
          v35 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v34;
            v35 += 4;
            if ( v34 == 0 )
              goto LABEL_59;
          }
          goto LABEL_60;
        }
        goto LABEL_59;
      }
    }
    goto LABEL_70;
  }
  v19 = a10;
  if ( a10 == 0 )
    goto LABEL_70;
  if ( *(_BYTE *)(a10 + 64) == 0 )
  {
    v20 = a1[16];
    if ( v20 == 0 )
      goto LABEL_70;
    if ( *(unsigned __int8 *)(v20 + 64) >= 2u )
    {
      v21 = (__int64 *)a1[15];
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD *, _QWORD))System_String__Format_0)(
              StringLiteral_Channel___0___for_incoming_UserSubscribed____1____event_does,
              v14,
              v17,
              0);
      if ( v21 == nullptr )
        goto LABEL_70;
      v23 = *v21;
      v24 = v22;
      v25 = *(unsigned __int16 *)(*v21 + 302);
      if ( *(_WORD *)(*v21 + 302) != 0 )
      {
        v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v25;
          v26 += 4;
          if ( v25 == 0 )
            goto LABEL_27;
        }
        v27 = v23 + 16LL * *v26 + 312;
      }
      else
      {
LABEL_27:
        v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v21,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v21, 2, v24, *(_QWORD *)(v27 + 8));
      v19 = a10;
      if ( a10 == 0 )
        goto LABEL_70;
    }
  }
  if ( (Photon_Chat_ChatChannel__AddSubscriber(v19) & 1) != 0 )
  {
    if ( a10 != 0 )
    {
      v36 = *(_DWORD *)(a10 + 68);
      if ( v36 < 1 )
        goto LABEL_62;
      v37 = *(_QWORD *)(a10 + 72);
      if ( v37 != 0 )
      {
        v38 = *(_DWORD *)(v37 + 32);
        if ( v38 <= v36 )
          goto LABEL_62;
        v39 = a1[16];
        if ( v39 != 0 )
        {
          if ( *(unsigned __int8 *)(v39 + 64) < 2u )
            goto LABEL_62;
          v29 = (__int64 *)a1[15];
          HIDWORD(a9) = v38;
          v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
          if ( a10 == 0 )
            goto LABEL_70;
          v41 = v40;
          LODWORD(a9) = *(_DWORD *)(a10 + 68);
          v42 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
          v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64, __int64, _QWORD))System_String__Format_1)(
                  StringLiteral_Channel___0___s_MaxSubscribers_exceeded__count__1____MaxSubs,
                  v14,
                  v41,
                  v42,
                  0);
          if ( v29 == nullptr )
            goto LABEL_70;
          v31 = *v29;
          v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
          v33 = v43;
          v44 = *(unsigned __int16 *)(*v29 + 302);
          if ( *(_WORD *)(*v29 + 302) != 0 )
          {
            v35 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
            while ( *((_QWORD *)v35 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
            {
              --v44;
              v35 += 4;
              if ( v44 == 0 )
                goto LABEL_59;
            }
LABEL_60:
            v48 = v31 + 16LL * *v35 + 312;
            goto LABEL_61;
          }
          goto LABEL_59;
        }
      }
    }
LABEL_70:
    v55 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__HandleUserUnsubscribedEvent(v55);
  }
  v45 = a1[16];
  if ( v45 == 0 )
    goto LABEL_70;
  if ( *(unsigned __int8 *)(v45 + 64) < 2u )
    goto LABEL_62;
  v29 = (__int64 *)a1[15];
  v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD *, _QWORD))System_String__Format_0)(
          StringLiteral_Channel___0___already_contains_newly_subscribed_user___1___,
          v14,
          v17,
          0);
  if ( v29 == nullptr )
    goto LABEL_70;
  v31 = *v29;
  v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
  v33 = v46;
  v47 = *(unsigned __int16 *)(*v29 + 302);
  if ( *(_WORD *)(*v29 + 302) != 0 )
  {
    v35 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v35 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v47;
      v35 += 4;
      if ( v47 == 0 )
        goto LABEL_59;
    }
    goto LABEL_60;
  }
LABEL_59:
  v48 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v29, v32, 0);
LABEL_61:
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v48)(v29, 2, v33, *(_QWORD *)(v48 + 8));
LABEL_62:
  v49 = (__int64 *)a1[15];
  if ( v49 == nullptr )
    goto LABEL_70;
  v50 = *v49;
  v51 = *(unsigned __int16 *)(*v49 + 302);
  if ( *(_WORD *)(*v49 + 302) != 0 )
  {
    v52 = (_DWORD *)(*(_QWORD *)(v50 + 176) + 8LL);
    while ( *((_QWORD *)v52 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v51;
      v52 += 4;
      if ( v51 == 0 )
        goto LABEL_67;
    }
    v53 = v50 + 16LL * (*v52 + 9) + 312;
  }
  else
  {
LABEL_67:
    v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v49,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            9);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD *, _QWORD))v53)(v49, v14, v17, *(_QWORD *)(v53 + 8));
}


// ===== Photon.Chat.ChatClient :: private void HandleUserUnsubscribedEvent(EventData eventData)
// RVA 0x564E53C-0x564E890
__int64 __fastcall Photon_Chat_ChatClient__HandleUserUnsubscribedEvent(
        _QWORD *a1,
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
  __int64 v12; // x0
  _QWORD *Item; // x0
  _QWORD *v14; // x19
  __int64 v15; // x0
  _QWORD *v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 *v21; // x22
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x23
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x22
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x1
  __int64 v33; // x23
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x9
  __int64 v39; // x0
  __int64 *v40; // x20
  __int64 v41; // x8
  __int64 v42; // x9
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 v46; // x0

  if ( (unk_6E3F720 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___for_incoming_UserUnsubscribed____1____event_do);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___not_found_for_incoming_UserUnsubscribed____1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Channel___0___does_not_contain_unsubscribed_user___1___);
    unk_6E3F720 = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_57;
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 == 0 )
    goto LABEL_57;
  Item = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v12, 1u);
  if ( Item != nullptr )
    v14 = *Item == unk_6E4F698 ? Item : nullptr;
  else
    v14 = nullptr;
  v15 = *(_QWORD *)(a2 + 24);
  if ( v15 == 0 )
    goto LABEL_57;
  v16 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v15, 0xE1u);
  if ( v16 != nullptr )
    v17 = *v16 == unk_6E4F698 ? (__int64)v16 : 0LL;
  else
    v17 = 0;
  v18 = a1[12];
  if ( v18 == 0 )
    goto LABEL_57;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v18,
          v14,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_string__ChatChannel__TryGetValue__)
      & 1) == 0 )
  {
    v28 = a1[16];
    if ( v28 != 0 )
    {
      if ( *(unsigned __int8 *)(v28 + 64) < 2u )
        goto LABEL_49;
      v29 = (__int64 *)a1[15];
      v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))System_String__Format_0)(
              StringLiteral_Channel___0___not_found_for_incoming_UserUnsubscribed____1__,
              v14,
              v17,
              0);
      if ( v29 != nullptr )
      {
        v31 = *v29;
        v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
        v33 = v30;
        v34 = *(unsigned __int16 *)(*v29 + 302);
        if ( *(_WORD *)(*v29 + 302) != 0 )
        {
          v35 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v34;
            v35 += 4;
            if ( v34 == 0 )
              goto LABEL_46;
          }
          goto LABEL_47;
        }
LABEL_46:
        v39 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v29, v32, 0);
LABEL_48:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v39)(v29, 2, v33, *(_QWORD *)(v39 + 8));
        goto LABEL_49;
      }
    }
LABEL_57:
    v46 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnOperationResponse(v46);
  }
  v19 = a10;
  if ( a10 == 0 )
    goto LABEL_57;
  if ( *(_BYTE *)(a10 + 64) == 0 )
  {
    v20 = a1[16];
    if ( v20 == 0 )
      goto LABEL_57;
    if ( *(unsigned __int8 *)(v20 + 64) >= 2u )
    {
      v21 = (__int64 *)a1[15];
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))System_String__Format_0)(
              StringLiteral_Channel___0___for_incoming_UserUnsubscribed____1____event_do,
              v14,
              v17,
              0);
      if ( v21 == nullptr )
        goto LABEL_57;
      v23 = *v21;
      v24 = v22;
      v25 = *(unsigned __int16 *)(*v21 + 302);
      if ( *(_WORD *)(*v21 + 302) != 0 )
      {
        v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v25;
          v26 += 4;
          if ( v25 == 0 )
            goto LABEL_27;
        }
        v27 = v23 + 16LL * *v26 + 312;
      }
      else
      {
LABEL_27:
        v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v21,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v21, 2, v24, *(_QWORD *)(v27 + 8));
      v19 = a10;
      if ( a10 == 0 )
        goto LABEL_57;
    }
  }
  if ( (Photon_Chat_ChatChannel__RemoveSubscriber(v19, v17) & 1) == 0 )
  {
    v36 = a1[16];
    if ( v36 != 0 )
    {
      if ( *(unsigned __int8 *)(v36 + 64) < 2u )
        goto LABEL_49;
      v29 = (__int64 *)a1[15];
      v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))System_String__Format_0)(
              StringLiteral_Channel___0___does_not_contain_unsubscribed_user___1___,
              v14,
              v17,
              0);
      if ( v29 != nullptr )
      {
        v31 = *v29;
        v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
        v33 = v37;
        v38 = *(unsigned __int16 *)(*v29 + 302);
        if ( *(_WORD *)(*v29 + 302) != 0 )
        {
          v35 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v38;
            v35 += 4;
            if ( v38 == 0 )
              goto LABEL_46;
          }
LABEL_47:
          v39 = v31 + 16LL * *v35 + 312;
          goto LABEL_48;
        }
        goto LABEL_46;
      }
    }
    goto LABEL_57;
  }
LABEL_49:
  v40 = (__int64 *)a1[15];
  if ( v40 == nullptr )
    goto LABEL_57;
  v41 = *v40;
  v42 = *(unsigned __int16 *)(*v40 + 302);
  if ( *(_WORD *)(*v40 + 302) != 0 )
  {
    v43 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
    while ( *((_QWORD *)v43 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v42;
      v43 += 4;
      if ( v42 == 0 )
        goto LABEL_54;
    }
    v44 = v41 + 16LL * (*v43 + 10) + 312;
  }
  else
  {
LABEL_54:
    v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v40,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            10);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD *, __int64, _QWORD))v44)(v40, v14, v17, *(_QWORD *)(v44 + 8));
}


// ===== Photon.Chat.ChatClient :: private void ExitGames.Client.Photon.IPhotonPeerListener.OnOperationResponse(OperationResponse operationResponse)
// RVA 0x564E890-0x564EA88
__int64 __fastcall Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnOperationResponse(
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
        __int64 a12)
{
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x10
  __int64 *v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x9
  __int64 v23; // x1
  int *v24; // x10
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x9
  __int64 v29; // x0

  v13 = result;
  if ( (unk_6E3F714 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chat_Operation__0__failed__Code___1____Debug_Message___2_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chat_Operation__0__unknown_on_server__Check_your_AppId_and_m);
    unk_6E3F714 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_26;
  if ( *(unsigned __int8 *)(a2 + 16) == 230 )
  {
    v14 = v13;
    v15 = a2;
    return Photon_Chat_ChatClient__HandleAuthResponse(v14, v15);
  }
  if ( *(_WORD *)(a2 + 18) != 0 )
  {
    v16 = *(_QWORD *)(v13 + 128);
    if ( v16 != 0 )
    {
      if ( *(_BYTE *)(v16 + 64) == 0 )
        return result;
      v17 = *(__int64 **)(v13 + 120);
      if ( *(unsigned __int16 *)(a2 + 18) == 65534 )
      {
        BYTE4(a12) = *(_BYTE *)(a2 + 16);
        v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                StringLiteral_Chat_Operation__0__unknown_on_server__Check_your_AppId_and_m,
                v18,
                0);
        if ( v17 != nullptr )
        {
          v20 = *v17;
          v21 = v19;
          v22 = *(unsigned __int16 *)(*v17 + 302);
          v23 = M_Photon_Chat_IChatClientListener_TypeInfo;
          if ( *(_WORD *)(*v17 + 302) != 0 )
          {
            v24 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
            while ( *((_QWORD *)v24 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
            {
              --v22;
              v24 += 4;
              if ( v22 == 0 )
                goto LABEL_22;
            }
LABEL_23:
            v29 = v20 + 16LL * *v24 + 312;
            return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v29)(
                     v17,
                     1,
                     v21,
                     *(_QWORD *)(v29 + 8));
          }
          goto LABEL_22;
        }
      }
      else
      {
        LOBYTE(a12) = *(_BYTE *)(a2 + 16);
        v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
        WORD2(a10) = *(_WORD *)(a2 + 18);
        v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
        v27 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))System_String__Format_1)(
                StringLiteral_Chat_Operation__0__failed__Code___1____Debug_Message___2_,
                v25,
                v26,
                *(_QWORD *)(a2 + 24),
                0);
        if ( v17 != nullptr )
        {
          v20 = *v17;
          v21 = v27;
          v28 = *(unsigned __int16 *)(*v17 + 302);
          v23 = M_Photon_Chat_IChatClientListener_TypeInfo;
          if ( *(_WORD *)(*v17 + 302) != 0 )
          {
            v24 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
            while ( *((_QWORD *)v24 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
            {
              --v28;
              v24 += 4;
              if ( v28 == 0 )
                goto LABEL_22;
            }
            goto LABEL_23;
          }
LABEL_22:
          v29 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v17, v23, 0);
          return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v29)(v17, 1, v21, *(_QWORD *)(v29 + 8));
        }
      }
    }
LABEL_26:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__HandleAuthResponse(v14, v15);
  }
  return result;
}


// ===== Photon.Chat.ChatClient :: private void HandleAuthResponse(OperationResponse operationResponse)
// RVA 0x564EA88-0x564F1C4
__int64 __fastcall Photon_Chat_ChatClient__HandleAuthResponse(
        __int64 result,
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
  __int64 v11; // x19
  __int64 v12; // x8
  __int64 *v13; // x21
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 NameServerAddress; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  int v23; // w8
  int v24; // w8
  __int64 *v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  int v30; // w8
  __int64 v31; // x8
  __int64 *v32; // x21
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x22
  __int64 ServerAddress; // x0
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x20
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 *v49; // x20
  __int64 v50; // x8
  __int64 v51; // x9
  _DWORD *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x21
  __int64 *v61; // x22
  __int64 Item; // x0
  __int64 v63; // x8
  __int64 *v64; // x21
  __int64 v65; // x8
  __int64 v66; // x9
  __int64 v67; // x22
  int *v68; // x10
  __int64 v69; // x0
  __int64 *v70; // x20
  __int64 v71; // x8
  __int64 v72; // x9
  _DWORD *v73; // x10
  __int64 v74; // x0
  unsigned int v75; // w0
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  __int64 v80; // x21
  __int64 v81; // x3
  __int64 v82; // x4
  __int64 v83; // x5
  __int64 v84; // x6
  __int64 v85; // x7
  __int64 v86; // x3
  __int64 v87; // x4
  __int64 v88; // x5
  __int64 v89; // x6
  __int64 v90; // x7
  _QWORD *v91; // x0
  _QWORD *v92; // x8
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  _QWORD *v96; // x0
  __int64 v97; // x20
  __int64 v98; // x8
  __int64 *v99; // x19
  __int64 v100; // x1
  __int64 v101; // x0
  __int64 v102; // x8
  __int64 v103; // x20
  __int64 v104; // x9
  int *v105; // x10
  __int64 v106; // x0
  __int64 v107; // x0

  v11 = result;
  if ( (unk_6E3F71C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_int__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_int__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__on__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__ClientState___1__ServerAddress___2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_your_UserID_from_server__Updating_local_value_to___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_secret_in_authentication_response_);
    unk_6E3F71C = 1;
  }
  v12 = *(_QWORD *)(v11 + 128);
  if ( v12 == 0 )
    goto LABEL_109;
  if ( *(unsigned __int8 *)(v12 + 64) >= 3u )
  {
    if ( a2 == 0 )
      goto LABEL_109;
    v13 = *(__int64 **)(v11 + 120);
    v14 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, a3, a4, a5, a6, a7, a8);
    if ( *(_QWORD *)(v11 + 128) == 0 )
      goto LABEL_109;
    v15 = v14;
    NameServerAddress = Photon_Chat_ChatPeer__GetNameServerAddress(*(_QWORD *)(v11 + 128));
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
            v15,
            StringLiteral__on__,
            NameServerAddress,
            0);
    if ( v13 == nullptr )
      goto LABEL_109;
    v18 = *v13;
    v19 = v17;
    v20 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v21 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v20;
        v21 += 4;
        if ( v20 == 0 )
          goto LABEL_12;
      }
      v22 = v18 + 16LL * *v21 + 312;
    }
    else
    {
LABEL_12:
      v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v13,
              M_Photon_Chat_IChatClientListener_TypeInfo,
              0);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v22)(v13, 3, v19, *(_QWORD *)(v22 + 8));
  }
  if ( a2 == 0 )
    goto LABEL_109;
  v23 = *(unsigned __int16 *)(a2 + 18);
  if ( v23 == 65533 )
  {
    v30 = 10;
LABEL_27:
    *(_DWORD *)(v11 + 60) = v30;
    goto LABEL_28;
  }
  if ( *(_WORD *)(a2 + 18) != 0 )
  {
    if ( (__int16)v23 <= 32754 )
    {
      if ( (__int16)v23 == 32753 )
      {
        v30 = 12;
        goto LABEL_27;
      }
      if ( (__int16)v23 == 32754 )
        goto LABEL_28;
    }
    else
    {
      switch ( (__int16)v23 )
      {
        case 32755:
          v30 = 11;
          goto LABEL_27;
        case 32756:
          v30 = 9;
          goto LABEL_27;
        case 32757:
          v30 = 8;
          goto LABEL_27;
        default:
          break;
      }
    }
    if ( (__int16)v23 == 0x7FFF )
    {
      v30 = 7;
      goto LABEL_27;
    }
LABEL_28:
    v31 = *(_QWORD *)(v11 + 128);
    if ( v31 != 0 )
    {
      if ( *(_BYTE *)(v31 + 64) != 0 )
      {
        v32 = *(__int64 **)(v11 + 120);
        v33 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, a3, a4, a5, a6, a7, a8);
        HIDWORD(a10) = *(_DWORD *)(v11 + 56);
        v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Chat_ChatState_TypeInfo, (char *)&a10 + 4);
        if ( *(_QWORD *)(v11 + 128) == 0 )
          goto LABEL_109;
        v41 = v34;
        ServerAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(
                          *(_QWORD *)(v11 + 128),
                          0,
                          v35,
                          v36,
                          v37,
                          v38,
                          v39,
                          v40);
        v43 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                StringLiteral__0__ClientState___1__ServerAddress___2_,
                v33,
                v41,
                ServerAddress,
                0);
        if ( v32 == nullptr )
          goto LABEL_109;
        v44 = *v32;
        v45 = v43;
        v46 = *(unsigned __int16 *)(*v32 + 302);
        if ( *(_WORD *)(*v32 + 302) != 0 )
        {
          v47 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
          while ( *((_QWORD *)v47 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v46;
            v47 += 4;
            if ( v46 == 0 )
              goto LABEL_36;
          }
          v48 = v44 + 16LL * *v47 + 312;
        }
        else
        {
LABEL_36:
          v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v32,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v48)(v32, 1, v45, *(_QWORD *)(v48 + 8));
      }
      return Photon_Chat_ChatClient__Disconnect(v11, *(_DWORD *)(v11 + 60), a3, a4, a5, a6, a7, a8);
    }
    goto LABEL_109;
  }
  v24 = *(_DWORD *)(v11 + 56);
  if ( v24 != 6 )
  {
    if ( v24 != 2 )
      return result;
    v25 = *(__int64 **)(v11 + 120);
    *(_DWORD *)(v11 + 56) = 4;
    if ( v25 == nullptr )
      goto LABEL_109;
    v26 = *v25;
    v27 = *(unsigned __int16 *)(*v25 + 302);
    if ( *(_WORD *)(*v25 + 302) != 0 )
    {
      v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
      while ( *((_QWORD *)v28 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v27;
        v28 += 4;
        if ( v27 == 0 )
          goto LABEL_25;
      }
      v29 = v26 + 16LL * (*v28 + 3) + 312;
    }
    else
    {
LABEL_25:
      v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v25,
              M_Photon_Chat_IChatClientListener_TypeInfo,
              3);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v29)(v25, 4, *(_QWORD *)(v29 + 8));
    v54 = *(_QWORD *)(a2 + 32);
    if ( v54 == 0 )
      goto LABEL_109;
    if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v54) & 1) != 0 )
    {
      v61 = (__int64 *)(v11 + 80);
      v60 = *(_QWORD *)(v11 + 80);
      if ( v60 != 0 )
      {
        Item = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 221, 0, v55, v56, v57, v58, v59);
      }
      else
      {
        v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Chat_AuthenticationValues_TypeInfo);
        *(_BYTE *)(v80 + 16) = -1;
        ((void (*)(void))System_Object___ctor)();
        *v61 = v80;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 80, v80);
        v60 = *v61;
        Item = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 221, 0, v81, v82, v83, v84, v85);
        if ( v60 == 0 )
          goto LABEL_109;
      }
      *(_QWORD *)(v60 + 40) = Item;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 40, Item);
      v91 = (_QWORD *)ExitGames_Client_Photon_OperationResponse__get_Item(a2, 230, 0, v86, v87, v88, v89, v90);
      v92 = v91;
      if ( v91 != nullptr && *v91 != unk_6E4F698 )
        goto LABEL_110;
      *(_QWORD *)(v11 + 32) = v91;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v11 + 32, v91);
      v93 = *(_QWORD *)(v11 + 128);
      if ( v93 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v93 + 440LL))(v93, *(_QWORD *)(*(_QWORD *)v93 + 448LL));
        goto LABEL_89;
      }
    }
    else
    {
      v63 = *(_QWORD *)(v11 + 128);
      if ( v63 != 0 )
      {
        if ( *(_BYTE *)(v63 + 64) == 0 )
          goto LABEL_89;
        v64 = *(__int64 **)(v11 + 120);
        if ( v64 != nullptr )
        {
          v65 = *v64;
          v66 = *(unsigned __int16 *)(*v64 + 302);
          v67 = StringLiteral_No_secret_in_authentication_response_;
          if ( *(_WORD *)(*v64 + 302) != 0 )
          {
            v68 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
            while ( *((_QWORD *)v68 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
            {
              --v66;
              v68 += 4;
              if ( v66 == 0 )
                goto LABEL_71;
            }
            v69 = v65 + 16LL * *v68 + 312;
          }
          else
          {
LABEL_71:
            v69 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                    *(_QWORD *)(v11 + 120),
                    M_Photon_Chat_IChatClientListener_TypeInfo,
                    0);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v69)(v64, 1, v67, *(_QWORD *)(v69 + 8));
LABEL_89:
          v94 = *(_QWORD *)(a2 + 32);
          if ( v94 != 0 )
          {
            result = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v94);
            if ( (result & 1) == 0 )
              return result;
            v95 = *(_QWORD *)(a2 + 32);
            if ( v95 != 0 )
            {
              v96 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v95, 0xE1u);
              if ( v96 != nullptr )
              {
                if ( *v96 == unk_6E4F698 )
                  v97 = (__int64)v96;
                else
                  v97 = 0;
              }
              else
              {
                v97 = 0;
              }
              result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v97, 0);
              if ( (result & 1) != 0 )
                return result;
              Photon_Chat_ChatClient__set_UserId(v11, v97);
              v98 = *(_QWORD *)(v11 + 80);
              v99 = *(__int64 **)(v11 + 120);
              v100 = v98 != 0 ? *(_QWORD *)(v98 + 48) : 0LL;
              v101 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                       StringLiteral_Received_your_UserID_from_server__Updating_local_value_to___,
                       v100,
                       0);
              if ( v99 != nullptr )
              {
                v102 = *v99;
                v103 = v101;
                v104 = *(unsigned __int16 *)(*v99 + 302);
                if ( *(_WORD *)(*v99 + 302) != 0 )
                {
                  v105 = (int *)(*(_QWORD *)(v102 + 176) + 8LL);
                  while ( *((_QWORD *)v105 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
                  {
                    --v104;
                    v105 += 4;
                    if ( v104 == 0 )
                      goto LABEL_106;
                  }
                  v106 = v102 + 16LL * *v105 + 312;
                }
                else
                {
LABEL_106:
                  v106 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                           v99,
                           M_Photon_Chat_IChatClientListener_TypeInfo,
                           0);
                }
                return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v106)(
                         v99,
                         3,
                         v103,
                         *(_QWORD *)(v106 + 8));
              }
            }
          }
        }
      }
    }
LABEL_109:
    ((void (*)(void))unk_2D83BE0)();
LABEL_110:
    v107 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v92);
    return Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnStatusChanged(v107);
  }
  v49 = *(__int64 **)(v11 + 120);
  *(_DWORD *)(v11 + 56) = 7;
  if ( v49 == nullptr )
    goto LABEL_109;
  v50 = *v49;
  v51 = *(unsigned __int16 *)(*v49 + 302);
  if ( *(_WORD *)(*v49 + 302) != 0 )
  {
    v52 = (_DWORD *)(*(_QWORD *)(v50 + 176) + 8LL);
    while ( *((_QWORD *)v52 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v51;
      v52 += 4;
      if ( v51 == 0 )
        goto LABEL_55;
    }
    v53 = v50 + 16LL * (*v52 + 3) + 312;
  }
  else
  {
LABEL_55:
    v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v49,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            3);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v53)(v49, 7, *(_QWORD *)(v53 + 8));
  v70 = *(__int64 **)(v11 + 120);
  if ( v70 == nullptr )
    goto LABEL_109;
  v71 = *v70;
  v72 = *(unsigned __int16 *)(*v70 + 302);
  if ( *(_WORD *)(*v70 + 302) != 0 )
  {
    v73 = (_DWORD *)(*(_QWORD *)(v71 + 176) + 8LL);
    while ( *((_QWORD *)v73 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v72;
      v73 += 4;
      if ( v72 == 0 )
        goto LABEL_78;
    }
    v74 = v71 + 16LL * (*v73 + 2) + 312;
  }
  else
  {
LABEL_78:
    v74 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v11 + 120),
            M_Photon_Chat_IChatClientListener_TypeInfo,
            2);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v74)(v70, *(_QWORD *)(v74 + 8));
  result = v11 + 140;
  if ( *(_BYTE *)(v11 + 140) != 0 )
  {
    v75 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Nullable_int___get_Value)(
            result,
            M_Method_System_Nullable_int__get_Value__);
    result = Photon_Chat_ChatClient__SetOnlineStatus(v11, v75, *(_QWORD *)(v11 + 152), 0, v76, v77, v78, v79);
    *(_QWORD *)(v11 + 140) = 0;
  }
  return result;
}


// ===== Photon.Chat.ChatClient :: private void ExitGames.Client.Photon.IPhotonPeerListener.OnStatusChanged(StatusCode statusCode)
// RVA 0x564F1C4-0x564F7C0
__int64 __fastcall Photon_Chat_ChatClient__ExitGames_Client_Photon_IPhotonPeerListener_OnStatusChanged(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  int v12; // w8
  __int64 v13; // x8
  __int64 v14; // x1
  __int64 v15; // x2
  bool v16; // w9
  __int64 v17; // x0
  int v18; // w1
  int v19; // w8
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x2
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 *v32; // x20
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x21
  int *v36; // x10
  __int64 v37; // x0
  __int64 *v38; // x9
  __int64 *v39; // x20
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x22
  __int64 ServerAddress; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x21
  __int64 v53; // x9
  int *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 *v57; // x20
  __int64 v58; // x8
  __int64 v59; // x9
  _DWORD *v60; // x10
  __int64 v61; // x0
  __int64 *v62; // x19
  __int64 v63; // x8
  __int64 v64; // x9
  _DWORD *v65; // x10
  __int64 v66; // x0
  int v67; // w8
  __int64 *v68; // x20
  __int64 v69; // x8
  __int64 v70; // x9
  _DWORD *v71; // x10
  __int64 v72; // x0
  __int64 v73; // x8
  int v74; // w9
  __int64 v75; // x19
  __int64 v76; // x0
  __int64 v77; // x0

  v11 = result;
  if ( (unk_6E3F715 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Got_a_unexpected_Disconnect_in_ChatState___0___Server___1__T);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_authenticating_on_frontend__Check_log_output__AuthValu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_This_connection_was_rejected_due_to_the_apps_CCU_limit_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_establishing_encryption);
    unk_6E3F715 = 1;
  }
  if ( a2 > 1040 )
  {
    if ( a2 <= 1043 )
    {
      if ( a2 == 1041 )
      {
        v17 = v11;
        v18 = 4;
      }
      else if ( a2 == 1042 )
      {
        v28 = *(_QWORD *)(v11 + 120);
        if ( v28 == 0 )
          goto LABEL_96;
        ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))unk_299E980)(
          0,
          M_Photon_Chat_IChatClientListener_TypeInfo,
          v28,
          1,
          StringLiteral_This_connection_was_rejected_due_to_the_apps_CCU_limit_);
        v17 = v11;
        v18 = 8;
      }
      else
      {
        v17 = v11;
        v18 = 2;
      }
      return Photon_Chat_ChatClient__Disconnect(v17, v18, a3, a4, a5, a6, a7, a8);
    }
    if ( a2 == 1044 )
    {
      v17 = v11;
      v18 = 3;
      return Photon_Chat_ChatClient__Disconnect(v17, v18, a3, a4, a5, a6, a7, a8);
    }
    if ( a2 == 1048 )
    {
      v29 = v11;
      return Photon_Chat_ChatClient__TryAuthenticateOnNameServer(v29);
    }
    if ( a2 != 1049 )
      return result;
    goto LABEL_26;
  }
  if ( a2 > 1025 )
  {
    if ( a2 == 1026 || a2 == 1039 )
    {
      v17 = v11;
      v18 = 6;
    }
    else
    {
      if ( a2 != 1040 )
        return result;
      v19 = *(unsigned __int8 *)(v11 + 16);
      *(_DWORD *)(v11 + 60) = 5;
      if ( v19 != 0 && *(_DWORD *)(v11 + 56) == 1 )
      {
LABEL_28:
        *(_DWORD *)(v11 + 56) = 12;
        return result;
      }
      v17 = v11;
      v18 = 5;
    }
    return Photon_Chat_ChatClient__Disconnect(v17, v18, a3, a4, a5, a6, a7, a8);
  }
  if ( (unsigned int)(a2 - 1022) < 2 )
  {
LABEL_26:
    v20 = *(unsigned __int8 *)(v11 + 16);
    *(_DWORD *)(v11 + 60) = 1;
    if ( v20 != 0 && *(_DWORD *)(v11 + 56) == 1 )
      goto LABEL_28;
    v17 = v11;
    v18 = 1;
    return Photon_Chat_ChatClient__Disconnect(v17, v18, a3, a4, a5, a6, a7, a8);
  }
  if ( a2 != 1024 )
  {
    if ( a2 != 1025 )
      return result;
    v12 = *(_DWORD *)(v11 + 56);
    if ( v12 == 4 )
      return Photon_Chat_ChatClient__ConnectToFrontEnd(v11);
    if ( v12 != 10 )
    {
      if ( v12 == 12 )
      {
        v13 = *(_QWORD *)(v11 + 128);
        *(_BYTE *)(v11 + 16) = 0;
        if ( v13 != 0 )
        {
          v15 = *(_QWORD *)(v11 + 64);
          v14 = *(_QWORD *)(v11 + 72);
          v16 = *(_BYTE *)(v13 + 132) != 1;
          *(_WORD *)(v13 + 280) = 0;
          *(_BYTE *)(v13 + 132) = v16;
          return Photon_Chat_ChatClient__Connect(v11, v14, v15, 0);
        }
        goto LABEL_96;
      }
      v38 = *(__int64 **)(unk_6E4F698 + 184LL);
      v39 = *(__int64 **)(v11 + 120);
      LODWORD(a10) = *(_DWORD *)(v11 + 56);
      v40 = *v38;
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Chat_ChatState_TypeInfo, &a10);
      if ( *(_QWORD *)(v11 + 128) == 0 )
        goto LABEL_96;
      v48 = v41;
      ServerAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(
                        *(_QWORD *)(v11 + 128),
                        0,
                        v42,
                        v43,
                        v44,
                        v45,
                        v46,
                        v47);
      v50 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
              StringLiteral_Got_a_unexpected_Disconnect_in_ChatState___0___Server___1__T,
              v48,
              ServerAddress,
              v40,
              0);
      if ( v39 == nullptr )
        goto LABEL_96;
      v51 = *v39;
      v52 = v50;
      v53 = *(unsigned __int16 *)(*v39 + 302);
      if ( *(_WORD *)(*v39 + 302) != 0 )
      {
        v54 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
        while ( *((_QWORD *)v54 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v53;
          v54 += 4;
          if ( v53 == 0 )
            goto LABEL_58;
        }
        v55 = v51 + 16LL * *v54 + 312;
      }
      else
      {
LABEL_58:
        v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v39,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v55)(v39, 2, v52, *(_QWORD *)(v55 + 8));
    }
    v56 = *(_QWORD *)(v11 + 80);
    if ( v56 != 0 )
    {
      *(_QWORD *)(v56 + 40) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 40, 0);
    }
    v57 = *(__int64 **)(v11 + 120);
    *(_DWORD *)(v11 + 56) = 11;
    if ( v57 != nullptr )
    {
      v58 = *v57;
      v59 = *(unsigned __int16 *)(*v57 + 302);
      if ( *(_WORD *)(*v57 + 302) != 0 )
      {
        v60 = (_DWORD *)(*(_QWORD *)(v58 + 176) + 8LL);
        while ( *((_QWORD *)v60 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v59;
          v60 += 4;
          if ( v59 == 0 )
            goto LABEL_68;
        }
        v61 = v58 + 16LL * (*v60 + 3) + 312;
      }
      else
      {
LABEL_68:
        v61 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v57,
                M_Photon_Chat_IChatClientListener_TypeInfo,
                3);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v61)(v57, 11, *(_QWORD *)(v61 + 8));
      v62 = *(__int64 **)(v11 + 120);
      if ( v62 != nullptr )
      {
        v63 = *v62;
        v64 = *(unsigned __int16 *)(*v62 + 302);
        if ( *(_WORD *)(*v62 + 302) != 0 )
        {
          v65 = (_DWORD *)(*(_QWORD *)(v63 + 176) + 8LL);
          while ( *((_QWORD *)v65 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v64;
            v65 += 4;
            if ( v64 == 0 )
              goto LABEL_75;
          }
          v66 = v63 + 16LL * (*v65 + 1) + 312;
        }
        else
        {
LABEL_75:
          v66 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v62,
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  1);
        }
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v66)(v62, *(_QWORD *)(v66 + 8));
      }
    }
LABEL_96:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatClient__TryAuthenticateOnNameServer(v29);
  }
  v21 = *(_QWORD *)(v11 + 128);
  if ( v21 == 0 )
    goto LABEL_96;
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 584LL))(v21, *(_QWORD *)(*(_QWORD *)v21 + 592LL))
      & 1) != 0 )
  {
    result = Photon_Chat_ChatClient__TryAuthenticateOnNameServer(v11);
  }
  else
  {
    v30 = *(_QWORD *)(v11 + 128);
    if ( v30 == 0 )
      goto LABEL_96;
    result = ExitGames_Client_Photon_PhotonPeer__EstablishEncryption(v30, 0, v22, v23, v24, v25, v26, v27);
    if ( (result & 1) == 0 )
    {
      v31 = *(_QWORD *)(v11 + 128);
      if ( v31 == 0 )
        goto LABEL_96;
      if ( *(_BYTE *)(v31 + 64) != 0 )
      {
        v32 = *(__int64 **)(v11 + 120);
        if ( v32 == nullptr )
          goto LABEL_96;
        v33 = *v32;
        v34 = *(unsigned __int16 *)(*v32 + 302);
        v35 = StringLiteral_Error_establishing_encryption;
        if ( *(_WORD *)(*v32 + 302) != 0 )
        {
          v36 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
          while ( *((_QWORD *)v36 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v34;
            v36 += 4;
            if ( v34 == 0 )
              goto LABEL_50;
          }
          v37 = v33 + 16LL * *v36 + 312;
        }
        else
        {
LABEL_50:
          v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v11 + 120),
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v37)(v32, 1, v35, *(_QWORD *)(v37 + 8));
      }
    }
  }
  v67 = *(_DWORD *)(v11 + 56);
  if ( v67 == 6 )
  {
    result = Photon_Chat_ChatClient__AuthenticateOnFrontEnd(v11);
    if ( (result & 1) != 0 )
      return result;
    v73 = *(_QWORD *)(v11 + 128);
    if ( v73 != 0 )
    {
      if ( *(_BYTE *)(v73 + 64) == 0 )
        return result;
      v74 = *(_DWORD *)(v11 + 56);
      v75 = *(_QWORD *)(v11 + 120);
      HIDWORD(a10) = v74;
      v76 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Chat_ChatState_TypeInfo, (char *)&a10 + 4);
      v77 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Error_authenticating_on_frontend__Check_log_output__AuthValu,
              v76,
              0);
      if ( v75 != 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, __int64))unk_299E980)(
                 0,
                 M_Photon_Chat_IChatClientListener_TypeInfo,
                 v75,
                 1,
                 v77);
    }
    goto LABEL_96;
  }
  if ( v67 != 1 )
    return result;
  v68 = *(__int64 **)(v11 + 120);
  *(_DWORD *)(v11 + 56) = 2;
  if ( v68 == nullptr )
    goto LABEL_96;
  v69 = *v68;
  v70 = *(unsigned __int16 *)(*v68 + 302);
  if ( *(_WORD *)(*v68 + 302) != 0 )
  {
    v71 = (_DWORD *)(*(_QWORD *)(v69 + 176) + 8LL);
    while ( *((_QWORD *)v71 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
    {
      --v70;
      v71 += 4;
      if ( v70 == 0 )
        goto LABEL_87;
    }
    v72 = v69 + 16LL * (*v71 + 3) + 312;
  }
  else
  {
LABEL_87:
    v72 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v68,
            M_Photon_Chat_IChatClientListener_TypeInfo,
            3);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v72)(v68, 2, *(_QWORD *)(v72 + 8));
}


// ===== Photon.Chat.ChatClient :: private void TryAuthenticateOnNameServer()
// RVA 0x564F7C0-0x564F8FC
__int64 __fastcall Photon_Chat_ChatClient__TryAuthenticateOnNameServer(
        __int64 result,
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
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x8
  int v13; // w9
  __int64 *v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0

  v10 = result;
  if ( (unk_6E3F716 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_calling_OpAuthenticate__Did_not_work_on_NameServer__Ch);
    unk_6E3F716 = 1;
  }
  if ( *(_BYTE *)(v10 + 136) == 0 )
  {
    v11 = *(_QWORD *)(v10 + 128);
    if ( v11 == 0 )
      goto LABEL_17;
    result = Photon_Chat_ChatPeer__AuthenticateOnNameServer(
               v11,
               *(_QWORD *)(v10 + 72),
               *(_QWORD *)(v10 + 64),
               *(_QWORD *)(v10 + 40),
               *(_QWORD *)(v10 + 80));
    *(_BYTE *)(v10 + 136) = result & 1;
    if ( (result & 1) != 0 )
      return result;
    v12 = *(_QWORD *)(v10 + 128);
    if ( v12 == 0 )
      goto LABEL_17;
    if ( *(_BYTE *)(v12 + 64) == 0 )
      return result;
    v13 = *(_DWORD *)(v10 + 56);
    v14 = *(__int64 **)(v10 + 120);
    HIDWORD(a10) = v13;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Chat_ChatState_TypeInfo, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Error_calling_OpAuthenticate__Did_not_work_on_NameServer__Ch,
            v15,
            0);
    if ( v14 == nullptr )
    {
LABEL_17:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Chat_ChatClient__AuthenticateOnFrontEnd(v22);
    }
    v17 = *v14;
    v18 = v16;
    v19 = *(unsigned __int16 *)(*v14 + 302);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v20 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_13;
      }
      v21 = v17 + 16LL * *v20 + 312;
    }
    else
    {
LABEL_13:
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v14,
              M_Photon_Chat_IChatClientListener_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v21)(v14, 1, v18, *(_QWORD *)(v21 + 8));
  }
  return result;
}


// ===== Photon.Chat.ChatClient :: private bool AuthenticateOnFrontEnd()
// RVA 0x564F8FC-0x564FB6C
__int64 __fastcall Photon_Chat_ChatClient__AuthenticateOnFrontEnd(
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
  __int64 v10; // x19
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x19
  char v16; // w0
  __int64 v17; // x8
  __int64 *v18; // x19
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x1
  __int64 v22; // x20
  int *v23; // x10
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v28; // x0

  v10 = a1;
  if ( (unk_6E3F71F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_authenticate_on_front_end_server__Secret__AuthValues_T);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_authenticate_on_front_end_server__Authentication_Value);
    unk_6E3F71F = 1;
  }
  v11 = *(_QWORD *)(v10 + 80);
  if ( v11 == 0 )
  {
    v17 = *(_QWORD *)(v10 + 128);
    if ( v17 == 0 )
      goto LABEL_33;
    if ( *(_BYTE *)(v17 + 64) != 0 )
    {
      v18 = *(__int64 **)(v10 + 120);
      if ( v18 == nullptr )
        goto LABEL_33;
      v19 = *v18;
      v20 = *(unsigned __int16 *)(*v18 + 302);
      v21 = M_Photon_Chat_IChatClientListener_TypeInfo;
      v22 = StringLiteral_Can_t_authenticate_on_front_end_server__Authentication_Value;
      if ( *(_WORD *)(*v18 + 302) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v20;
          v23 += 4;
          if ( v20 == 0 )
            goto LABEL_28;
        }
        goto LABEL_29;
      }
LABEL_28:
      v26 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v18, v21, 0);
LABEL_30:
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v26)(v18, 1, v22, *(_QWORD *)(v26 + 8));
    }
LABEL_31:
    v16 = 0;
    return v16 & 1;
  }
  if ( *(_QWORD *)(v11 + 40) == 0 )
  {
    v24 = *(_QWORD *)(v10 + 128);
    if ( v24 == 0 )
      goto LABEL_33;
    if ( *(_BYTE *)(v24 + 64) != 0 )
    {
      v18 = *(__int64 **)(v10 + 120);
      if ( v18 == nullptr )
        goto LABEL_33;
      v19 = *v18;
      v25 = *(unsigned __int16 *)(*v18 + 302);
      v21 = M_Photon_Chat_IChatClientListener_TypeInfo;
      v22 = StringLiteral_Can_t_authenticate_on_front_end_server__Secret__AuthValues_T;
      if ( *(_WORD *)(*v18 + 302) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v25;
          v23 += 4;
          if ( v25 == 0 )
            goto LABEL_28;
        }
LABEL_29:
        v26 = v19 + 16LL * *v23 + 312;
        goto LABEL_30;
      }
      goto LABEL_28;
    }
    goto LABEL_31;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
         v12,
         M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  v13 = *(_QWORD *)(v10 + 80);
  if ( v13 != 0 && v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v12,
      221,
      *(_QWORD *)(v13 + 40),
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( (*(_DWORD *)(v10 + 92) & 0x80000000) == 0 )
    {
      HIDWORD(a10) = *(_DWORD *)(v10 + 92);
      v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v12,
        14,
        v14,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    }
    v15 = *(_QWORD *)(v10 + 128);
    a1 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      a1 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( v15 != 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 552LL))(
              v15,
              230,
              v12,
              **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
              *(_QWORD *)(*(_QWORD *)v15 + 560LL));
      return v16 & 1;
    }
  }
LABEL_33:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Chat_ChatClient__ConnectToFrontEnd(v28);
}


// ===== Photon.Chat.ChatClient :: private bool ConnectToFrontEnd()
// RVA 0x564FB6C-0x564FD4C
__int64 __fastcall Photon_Chat_ChatClient__ConnectToFrontEnd(__int64 a1)
{
  unsigned __int8 *v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x9
  int *v8; // x10
  __int64 v9; // x0
  char v10; // w20
  __int64 v11; // x8
  __int64 *v12; // x21
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4

  if ( (unk_6E3F71E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_chat);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting_to_frontend_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting_to_frontend__0__failed_);
    unk_6E3F71E = 1;
  }
  v2 = *(unsigned __int8 **)(a1 + 128);
  *(_DWORD *)(a1 + 56) = 6;
  if ( v2 == nullptr )
    goto LABEL_25;
  if ( v2[64] >= 3u )
  {
    v3 = *(__int64 **)(a1 + 120);
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           StringLiteral_Connecting_to_frontend_,
           *(_QWORD *)(a1 + 32),
           0);
    if ( v3 == nullptr )
      goto LABEL_25;
    v5 = *v3;
    v6 = v4;
    v7 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v8 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v8 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v7;
        v8 += 4;
        if ( v7 == 0 )
          goto LABEL_10;
      }
      v9 = v5 + 16LL * *v8 + 312;
    }
    else
    {
LABEL_10:
      v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v3,
             M_Photon_Chat_IChatClientListener_TypeInfo,
             0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v9)(v3, 3, v6, *(_QWORD *)(v9 + 8));
    v2 = *(unsigned __int8 **)(a1 + 128);
    if ( v2 == nullptr )
      goto LABEL_25;
  }
  v10 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 424LL))(
          v2,
          *(_QWORD *)(a1 + 32),
          *(_QWORD *)(a1 + 48),
          StringLiteral_chat,
          0,
          0,
          *(_QWORD *)(*(_QWORD *)v2 + 432LL));
  if ( (v10 & 1) != 0 )
    return v10 & 1;
  v11 = *(_QWORD *)(a1 + 128);
  if ( v11 == 0 )
    goto LABEL_25;
  if ( *(_BYTE *)(v11 + 64) == 0 )
    return v10 & 1;
  v12 = *(__int64 **)(a1 + 120);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Format)(
          StringLiteral_Connecting_to_frontend__0__failed_,
          *(_QWORD *)(a1 + 32),
          0);
  if ( v12 != nullptr )
  {
    v14 = *v12;
    v15 = v13;
    v16 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v17 = (int *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_21;
      }
      v18 = v14 + 16LL * *v17 + 312;
    }
    else
    {
LABEL_21:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v12,
              M_Photon_Chat_IChatClientListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v18)(v12, 1, v15, *(_QWORD *)(v18 + 8));
    return v10 & 1;
  }
LABEL_25:
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_ChatPeer__AuthenticateOnNameServer(v20, v21, v22, v23, v24);
}


// ===== Photon.Chat.ChatClient :: public bool Subscribe(string channel, int lastMsgId = 0, int messagesFromHistory = -1, ChannelCreationOptions creationOptions)
// RVA 0x5650004-0x56506B8
__int64 __fastcall Photon_Chat_ChatClient__Subscribe_2(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v17; // x0
  int v18; // w25
  int v19; // w24
  bool v20; // w26
  __int64 v21; // x8
  __int64 *v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x22
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x1
  __int64 v33; // x20
  int *v34; // x10
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x8
  __int64 *v38; // x22
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x23
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x23
  __int64 v45; // x24
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x9
  __int64 v51; // x0
  char v52; // w0
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x24
  __int64 v56; // x0
  __int64 v57; // x25
  __int64 v58; // x0
  __int64 v59; // x19
  __int64 v61; // x0

  if ( (unk_6E3F722 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChannelCreationOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_IChatClientListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_messagesFromHistory____1__setting_it_to__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lastMsgId_cannot_be___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_set_MaxSubscribers___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_set_MaxSubscribers____0__when_PublishSubscribers____t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lastMsgId_will_be_ignored_because_messagesFromHistory____0);
    unk_6E3F722 = 1;
  }
  if ( a5 == 0 )
  {
    v17 = M_Photon_Chat_ChannelCreationOptions_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Chat_ChannelCreationOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Photon_Chat_ChannelCreationOptions_TypeInfo;
    }
    a5 = **(_QWORD **)(v17 + 184);
    if ( a5 == 0 )
      goto LABEL_88;
  }
  v18 = *(_DWORD *)(a5 + 20);
  if ( v18 < 0 )
  {
    v28 = *(_QWORD *)(a1 + 128);
    if ( v28 == 0 )
      goto LABEL_88;
    if ( *(_BYTE *)(v28 + 64) != 0 )
    {
      v29 = *(__int64 **)(a1 + 120);
      if ( v29 == nullptr )
        goto LABEL_88;
      v30 = *v29;
      v31 = *(unsigned __int16 *)(*v29 + 302);
      v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
      v33 = StringLiteral_Cannot_set_MaxSubscribers___0_;
      if ( *(_WORD *)(*v29 + 302) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v31;
          v34 += 4;
          if ( v31 == 0 )
            goto LABEL_59;
        }
        goto LABEL_60;
      }
      goto LABEL_59;
    }
    goto LABEL_62;
  }
  if ( a3 < 0 )
  {
    v35 = *(_QWORD *)(a1 + 128);
    if ( v35 == 0 )
      goto LABEL_88;
    if ( *(_BYTE *)(v35 + 64) != 0 )
    {
      v29 = *(__int64 **)(a1 + 120);
      if ( v29 == nullptr )
        goto LABEL_88;
      v30 = *v29;
      v36 = *(unsigned __int16 *)(*v29 + 302);
      v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
      v33 = StringLiteral_lastMsgId_cannot_be___0_;
      if ( *(_WORD *)(*v29 + 302) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v36;
          v34 += 4;
          if ( v36 == 0 )
            goto LABEL_59;
        }
        goto LABEL_60;
      }
LABEL_59:
      v51 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v29, v32, 0);
LABEL_61:
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v51)(v29, 1, v33, *(_QWORD *)(v51 + 8));
    }
LABEL_62:
    v52 = 0;
    return v52 & 1;
  }
  v19 = *(unsigned __int8 *)(a5 + 16);
  if ( a4 <= -2 )
  {
    v37 = *(_QWORD *)(a1 + 128);
    if ( v37 == 0 )
      goto LABEL_88;
    if ( *(unsigned __int8 *)(v37 + 64) >= 2u )
    {
      v38 = *(__int64 **)(a1 + 120);
      if ( v38 == nullptr )
        goto LABEL_88;
      v39 = *v38;
      v40 = *(unsigned __int16 *)(*v38 + 302);
      v41 = StringLiteral_messagesFromHistory____1__setting_it_to__1;
      if ( *(_WORD *)(*v38 + 302) != 0 )
      {
        v42 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
        while ( *((_QWORD *)v42 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v40;
          v42 += 4;
          if ( v40 == 0 )
            goto LABEL_43;
        }
        v43 = v39 + 16LL * *v42 + 312;
      }
      else
      {
LABEL_43:
        v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 120),
                M_Photon_Chat_IChatClientListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v43)(v38, 2, v41, *(_QWORD *)(v43 + 8));
    }
    v20 = false;
    a4 = -1;
  }
  else
  {
    v20 = a4 == 0;
    if ( a3 != 0 && a4 == 0 )
    {
      v21 = *(_QWORD *)(a1 + 128);
      if ( v21 == 0 )
        goto LABEL_88;
      if ( *(unsigned __int8 *)(v21 + 64) >= 2u )
      {
        v22 = *(__int64 **)(a1 + 120);
        if ( v22 == nullptr )
          goto LABEL_88;
        v23 = *v22;
        v24 = *(unsigned __int16 *)(*v22 + 302);
        v25 = StringLiteral_lastMsgId_will_be_ignored_because_messagesFromHistory____0;
        if ( *(_WORD *)(*v22 + 302) != 0 )
        {
          v26 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
          {
            --v24;
            v26 += 4;
            if ( v24 == 0 )
              goto LABEL_19;
          }
          v27 = v23 + 16LL * *v26 + 312;
        }
        else
        {
LABEL_19:
          v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 120),
                  M_Photon_Chat_IChatClientListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v22, 2, v25, *(_QWORD *)(v27 + 8));
      }
      a4 = 0;
      a3 = 0;
      v20 = true;
      if ( v19 == 0 )
        goto LABEL_66;
      goto LABEL_48;
    }
  }
  if ( v19 == 0 )
  {
LABEL_66:
    if ( v18 == 0 )
    {
      v44 = 0;
      goto LABEL_71;
    }
    v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v44,
      M_Method_System_Collections_Generic_Dictionary_object__object___ctor__);
    goto LABEL_68;
  }
LABEL_48:
  if ( v18 >= 101 )
  {
    v47 = *(_QWORD *)(a1 + 128);
    if ( v47 == 0 )
      goto LABEL_88;
    if ( *(_BYTE *)(v47 + 64) != 0 )
    {
      v29 = *(__int64 **)(a1 + 120);
      HIDWORD(a12) = 100;
      v48 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
      v49 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Cannot_set_MaxSubscribers____0__when_PublishSubscribers____t,
              v48,
              0);
      if ( v29 == nullptr )
        goto LABEL_88;
      v30 = *v29;
      v33 = v49;
      v50 = *(unsigned __int16 *)(*v29 + 302);
      v32 = M_Photon_Chat_IChatClientListener_TypeInfo;
      if ( *(_WORD *)(*v29 + 302) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_Photon_Chat_IChatClientListener_TypeInfo )
        {
          --v50;
          v34 += 4;
          if ( v50 == 0 )
            goto LABEL_59;
        }
LABEL_60:
        v51 = v30 + 16LL * *v34 + 312;
        goto LABEL_61;
      }
      goto LABEL_59;
    }
    goto LABEL_62;
  }
  v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_object__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v44,
    M_Method_System_Collections_Generic_Dictionary_object__object___ctor__);
  LOBYTE(a12) = -2;
  v45 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
  BYTE4(a11) = 1;
  v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a11 + 4);
  if ( v44 == 0 )
    goto LABEL_88;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v44,
    v45,
    v46,
    M_Method_System_Collections_Generic_Dictionary_object__object__set_Item__);
  if ( v18 != 0 )
  {
LABEL_68:
    LOBYTE(a11) = -1;
    v53 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
    HIDWORD(a10) = v18;
    v54 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v44 == 0 )
      goto LABEL_88;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v44,
      v53,
      v54,
      M_Method_System_Collections_Generic_Dictionary_object__object__set_Item__);
  }
LABEL_71:
  v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v55,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  v56 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
  if ( v56 == 0 )
    goto LABEL_88;
  v57 = v56;
  if ( *(_DWORD *)(v56 + 24) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v56 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 32, a2);
  if ( v55 == 0 )
    goto LABEL_88;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v55,
    0,
    v57,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  if ( !v20 )
  {
    LODWORD(a10) = a4;
    v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v55,
      14,
      v58,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  }
  if ( a3 < 1 )
  {
LABEL_80:
    if ( v44 != 0
      && (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                v44,
                M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) >= 1 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v55,
        22,
        v44,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    v59 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v59 != 0 )
    {
      v52 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v59 + 552LL))(
              v59,
              0,
              v55,
              **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
              *(_QWORD *)(*(_QWORD *)v59 + 560LL));
      return v52 & 1;
    }
    goto LABEL_88;
  }
  v56 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
  if ( v56 == 0 )
  {
LABEL_88:
    v56 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_89;
  }
  if ( *(_DWORD *)(v56 + 24) != 0 )
  {
    *(_DWORD *)(v56 + 32) = a3;
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___Add)(v55, 9);
    goto LABEL_80;
  }
LABEL_89:
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v56);
  return Photon_Chat_ChatEventCode___ctor(v61);
}


