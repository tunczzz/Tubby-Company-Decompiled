// ===== Photon.Realtime.LoadBalancingClient :: public bool get_IsConnected()
// RVA 0x5651D74-0x5651D98
bool __fastcall Photon_Realtime_LoadBalancingClient__get_IsConnected(__int64 a1)
{
  int v1; // w8

  if ( *(_QWORD *)(a1 + 16) == 0 )
    return false;
  v1 = *(_DWORD *)(a1 + 156);
  return v1 != 0 && v1 != 14;
}


// ===== Photon.Realtime.LoadBalancingClient :: internal void Disconnect(DisconnectCause cause)
// RVA 0x5651D98-0x565200C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__Disconnect_0(
        __int64 result,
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
        int a12,
        __int64 a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  __int64 v19; // x19
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8

  v19 = result;
  if ( (unk_6E3F75D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___DisconnectedCause__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Parameter_cause__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Disconnect___call_gets_skipped_due_to_State_);
    unk_6E3F75D = 1;
  }
  v20 = *(unsigned int *)(v19 + 156);
  if ( (_DWORD)v20 != 0 )
  {
    if ( (_DWORD)v20 == 14 )
      return result;
    if ( (_DWORD)v20 != 13 )
    {
      v27 = *(_QWORD *)(v19 + 160);
      *(_DWORD *)(v19 + 156) = 13;
      if ( v27 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v27 + 24))(
          *(_QWORD *)(v27 + 64),
          v20,
          13,
          *(_QWORD *)(v27 + 40));
      v21 = *(_QWORD *)(v19 + 16);
      *(_DWORD *)(v19 + 232) = a2;
      if ( v21 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 440LL))(
                 v21,
                 *(_QWORD *)(*(_QWORD *)v21 + 448LL));
      goto LABEL_20;
    }
  }
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v21 == 0 )
  {
LABEL_20:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return Photon_Realtime_ConnectionHandler__OnApplicationQuit();
  }
  v22 = v21;
  if ( *(_DWORD *)(v21 + 24) != 0 )
  {
    *(_QWORD *)(v21 + 32) = StringLiteral_Disconnect___call_gets_skipped_due_to_State_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
    a18 = *(_DWORD *)(v19 + 156);
    a16 = M_Photon_Realtime_ClientState_TypeInfo;
    a17 = -1;
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a16, 0);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v22 + 40) = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v23);
      if ( *(_DWORD *)(v22 + 24) > 2u )
      {
        *(_QWORD *)(v22 + 48) = StringLiteral___DisconnectedCause__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 48);
        a15 = *(_DWORD *)(v19 + 232);
        a13 = M_Photon_Realtime_DisconnectCause_TypeInfo;
        a14 = -1;
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a13, 0);
        if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v22 + 56) = v24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 56, v24);
          if ( *(_DWORD *)(v22 + 24) > 4u )
          {
            *(_QWORD *)(v22 + 64) = StringLiteral__Parameter_cause__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 64);
            a12 = a2;
            a10 = M_Photon_Realtime_DisconnectCause_TypeInfo;
            a11 = -1;
            v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
            if ( *(_DWORD *)(v22 + 24) > 5u )
            {
              *(_QWORD *)(v22 + 72) = v25;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 72);
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v22, 0);
              return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v19 + 536LL))(
                       v19,
                       3,
                       v26,
                       *(_QWORD *)(*(_QWORD *)v19 + 544LL));
            }
          }
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_20;
}


// ===== Photon.Realtime.LoadBalancingClient :: public void Disconnect()
// RVA 0x56524A0-0x56524A8
__int64 __fastcall Photon_Realtime_LoadBalancingClient__Disconnect(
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
        int a12,
        __int64 a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  return Photon_Realtime_LoadBalancingClient__Disconnect_0(
           a1,
           17,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18);
}


// ===== Photon.Realtime.LoadBalancingClient :: public LoadBalancingPeer get_LoadBalancingPeer()
// RVA 0x565503C-0x5655044
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_LoadBalancingPeer(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void set_LoadBalancingPeer(LoadBalancingPeer value)
// RVA 0x5655044-0x565504C
void __fastcall Photon_Realtime_LoadBalancingClient__set_LoadBalancingPeer(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public SerializationProtocol get_SerializationProtocol()
// RVA 0x565504C-0x5655064
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_SerializationProtocol(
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
    return *(unsigned int *)(v10 + 40);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__set_SerializationProtocol(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_SerializationProtocol(SerializationProtocol value)
// RVA 0x5655064-0x565507C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_SerializationProtocol(
        __int64 result,
        int a2,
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

  v10 = *(_QWORD *)(result + 16);
  if ( v10 != 0 )
  {
    *(_DWORD *)(v10 + 40) = a2;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__get_AppVersion(v11);
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_AppVersion()
// RVA 0x565507C-0x5655084
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_AppVersion(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_AppVersion(string value)
// RVA 0x5655084-0x565508C
void __fastcall Photon_Realtime_LoadBalancingClient__set_AppVersion(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_AppId()
// RVA 0x565508C-0x5655094
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_AppId(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_AppId(string value)
// RVA 0x5655094-0x565509C
void __fastcall Photon_Realtime_LoadBalancingClient__set_AppId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public ClientAppType get_ClientType()
// RVA 0x565509C-0x56550A4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_ClientType(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_ClientType(ClientAppType value)
// RVA 0x56550A4-0x56550AC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_ClientType(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public AuthenticationValues get_AuthValues()
// RVA 0x56550AC-0x56550B4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_AuthValues(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_AuthValues(AuthenticationValues value)
// RVA 0x56550B4-0x56550BC
void __fastcall Photon_Realtime_LoadBalancingClient__set_AuthValues(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public Nullable<ConnectionProtocol> get_ExpectedProtocol()
// RVA 0x56550BC-0x56550C4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_ExpectedProtocol(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 64);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_ExpectedProtocol(Nullable<ConnectionProtocol> value)
// RVA 0x56550C4-0x56550CC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_ExpectedProtocol(__int64 result, __int16 a2)
{
  *(_WORD *)(result + 64) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: private object get_TokenForInit()
// RVA 0x56550CC-0x56550EC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_TokenForInit(__int64 a1)
{
  __int64 v1; // x8

  if ( *(_DWORD *)(a1 + 56) != 0 && (v1 = *(_QWORD *)(a1 + 48)) != 0 )
    return *(_QWORD *)(v1 + 40);
  else
    return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_IsUsingNameServer()
// RVA 0x56550EC-0x56550F4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_IsUsingNameServer(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 80);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_IsUsingNameServer(bool value)
// RVA 0x56550F4-0x56550FC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_IsUsingNameServer(__int64 result, char a2)
{
  *(_BYTE *)(result + 80) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_NameServerAddress()
// RVA 0x56550FC-0x5655100
// attributes: thunk
__int64 Photon_Realtime_LoadBalancingClient__get_NameServerAddress()
{
  return Photon_Realtime_LoadBalancingClient__GetNameServerAddress();
}


// ===== Photon.Realtime.LoadBalancingClient :: private string GetNameServerAddress()
// RVA 0x5655100-0x5655230
__int64 __fastcall Photon_Realtime_LoadBalancingClient__GetNameServerAddress(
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
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v18; // x0

  if ( (unk_6E3F754 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Using_NameServerPortInAppSettings___0_);
    unk_6E3F754 = 1;
  }
  v11 = M_Photon_Realtime_LoadBalancingClient_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Realtime_LoadBalancingClient_TypeInfo;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 != 0 )
  {
    v13 = **(_QWORD **)(v11 + 184);
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int___TryGetValue)(
        v13,
        *(unsigned __int8 *)(v12 + 132),
        (char *)&a10 + 4,
        M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TryGetValue__);
      if ( *(_DWORD *)(a1 + 408) != 0 )
      {
        LODWORD(a10) = *(_DWORD *)(a1 + 408);
        v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                StringLiteral_Using_NameServerPortInAppSettings___0_,
                v14,
                0);
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
          a1,
          3,
          v15,
          *(_QWORD *)(*(_QWORD *)a1 + 544LL));
        HIDWORD(a10) = *(_DWORD *)(a1 + 408);
      }
      if ( *(_WORD *)(a1 + 98) != 0 )
        HIDWORD(a10) = *(unsigned __int16 *)(a1 + 98);
      v16 = *(_QWORD *)(a1 + 16);
      if ( v16 != 0 )
        return Photon_Realtime_LoadBalancingClient__ToProtocolAddress(
                 a1,
                 *(_QWORD *)(a1 + 88),
                 HIDWORD(a10),
                 *(unsigned __int8 *)(v16 + 132));
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__get_UseAlternativeUdpPorts(v18);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_UseAlternativeUdpPorts()
// RVA 0x5655230-0x5655238
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_UseAlternativeUdpPorts(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 96);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_UseAlternativeUdpPorts(bool value)
// RVA 0x5655238-0x5655240
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_UseAlternativeUdpPorts(__int64 result, char a2)
{
  *(_BYTE *)(result + 96) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_EnableProtocolFallback()
// RVA 0x5655240-0x5655248
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_EnableProtocolFallback(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_EnableProtocolFallback(bool value)
// RVA 0x5655248-0x5655250
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_EnableProtocolFallback(__int64 result, char a2)
{
  *(_BYTE *)(result + 104) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_CurrentServerAddress()
// RVA 0x5655250-0x5655268
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress(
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
    return ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(v10, 0, a3, a4, a5, a6, a7, a8);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__get_MasterServerAddress(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_MasterServerAddress()
// RVA 0x5655268-0x5655270
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_MasterServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_MasterServerAddress(string value)
// RVA 0x5655270-0x5655278
void __fastcall Photon_Realtime_LoadBalancingClient__set_MasterServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 112) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_GameServerAddress()
// RVA 0x5655278-0x5655280
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_GameServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 120);
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal void set_GameServerAddress(string value)
// RVA 0x5655280-0x5655288
void __fastcall Photon_Realtime_LoadBalancingClient__set_GameServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 120) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public ServerConnection get_Server()
// RVA 0x5655288-0x5655290
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_Server(__int64 a1)
{
  return *(unsigned int *)(a1 + 136);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void set_Server(ServerConnection value)
// RVA 0x5655290-0x5655298
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_Server(__int64 result, int a2)
{
  *(_DWORD *)(result + 136) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public int get_ConnectCount()
// RVA 0x5655298-0x56552A0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_ConnectCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 152);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void set_ConnectCount(int value)
// RVA 0x56552A0-0x56552A8
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_ConnectCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 152) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public ClientState get_State()
// RVA 0x56552A8-0x56552B0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_State(__int64 a1)
{
  return *(unsigned int *)(a1 + 156);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_State(ClientState value)
// RVA 0x56552B0-0x56552E4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_State(__int64 result, unsigned int a2)
{
  unsigned int v2; // w8
  __int64 v3; // x9

  v2 = *(_DWORD *)(result + 156);
  if ( v2 != a2 )
  {
    v3 = *(_QWORD *)(result + 160);
    *(_DWORD *)(result + 156) = a2;
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 24))(
               *(_QWORD *)(v3 + 64),
               v2,
               a2,
               *(_QWORD *)(v3 + 40));
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_IsConnectedAndReady()
// RVA 0x56552E4-0x565531C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady(__int64 a1)
{
  unsigned int v1; // w8

  if ( *(_QWORD *)(a1 + 16) == 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 156);
  if ( v1 > 0x12 )
    return 1;
  else
    return (0x2829Cu >> v1) & 1;
}


// ===== Photon.Realtime.LoadBalancingClient :: public void add_StateChanged(Action<ClientState, ClientState> value)
// RVA 0x565531C-0x56553CC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__add_StateChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3F74C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    unk_6E3F74C = 1;
  }
  v6 = *(_QWORD *)(a1 + 160);
  v4 = a1 + 160;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_ClientState__ClientState__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_ClientState__ClientState__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Realtime_LoadBalancingClient__remove_StateChanged(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void remove_StateChanged(Action<ClientState, ClientState> value)
// RVA 0x56553CC-0x565547C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__remove_StateChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3F74D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    unk_6E3F74D = 1;
  }
  v6 = *(_QWORD *)(a1 + 160);
  v4 = a1 + 160;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_ClientState__ClientState__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_ClientState__ClientState__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Realtime_LoadBalancingClient__add_EventReceived(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void add_EventReceived(Action<EventData> value)
// RVA 0x565547C-0x565552C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__add_EventReceived(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3F74E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    unk_6E3F74E = 1;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v4 = a1 + 168;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_EventData__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_EventData__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Realtime_LoadBalancingClient__remove_EventReceived(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void remove_EventReceived(Action<EventData> value)
// RVA 0x565552C-0x56555DC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__remove_EventReceived(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3F74F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    unk_6E3F74F = 1;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v4 = a1 + 168;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_EventData__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_EventData__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Realtime_LoadBalancingClient__add_OpResponseReceived(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void add_OpResponseReceived(Action<OperationResponse> value)
// RVA 0x56555DC-0x565568C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__add_OpResponseReceived(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3F750 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_OperationResponse__TypeInfo);
    unk_6E3F750 = 1;
  }
  v6 = *(_QWORD *)(a1 + 176);
  v4 = a1 + 176;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_OperationResponse__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_OperationResponse__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void remove_OpResponseReceived(Action<OperationResponse> value)
// RVA 0x565568C-0x565573C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3F751 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_OperationResponse__TypeInfo);
    unk_6E3F751 = 1;
  }
  v6 = *(_QWORD *)(a1 + 176);
  v4 = a1 + 176;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_OperationResponse__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_OperationResponse__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Realtime_LoadBalancingClient__get_DisconnectedCause(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public DisconnectCause get_DisconnectedCause()
// RVA 0x565573C-0x5655744
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_DisconnectedCause(__int64 a1)
{
  return *(unsigned int *)(a1 + 232);
}


// ===== Photon.Realtime.LoadBalancingClient :: protected void set_DisconnectedCause(DisconnectCause value)
// RVA 0x5655744-0x565574C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_DisconnectedCause(__int64 result, int a2)
{
  *(_DWORD *)(result + 232) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_InLobby()
// RVA 0x565574C-0x565575C
bool __fastcall Photon_Realtime_LoadBalancingClient__get_InLobby(__int64 a1)
{
  return *(_DWORD *)(a1 + 156) == 4;
}


// ===== Photon.Realtime.LoadBalancingClient :: public TypedLobby get_CurrentLobby()
// RVA 0x565575C-0x5655764
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_CurrentLobby(__int64 a1)
{
  return *(_QWORD *)(a1 + 264);
}


// ===== Photon.Realtime.LoadBalancingClient :: internal void set_CurrentLobby(TypedLobby value)
// RVA 0x5655764-0x5655774
void __fastcall Photon_Realtime_LoadBalancingClient__set_CurrentLobby(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 264) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public Player get_LocalPlayer()
// RVA 0x5655774-0x565577C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_LocalPlayer(__int64 a1)
{
  return *(_QWORD *)(a1 + 288);
}


// ===== Photon.Realtime.LoadBalancingClient :: internal void set_LocalPlayer(Player value)
// RVA 0x565577C-0x565578C
void __fastcall Photon_Realtime_LoadBalancingClient__set_LocalPlayer(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 288) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_NickName()
// RVA 0x565578C-0x56557A4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_NickName(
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

  v10 = *(_QWORD *)(a1 + 288);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 32);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__set_NickName(v12);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_NickName(string value)
// RVA 0x56557A4-0x56557B4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_NickName(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 288);
  if ( result != 0 )
    return Photon_Realtime_Player__set_NickName();
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_UserId()
// RVA 0x5655828-0x5655840
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_UserId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 48);
  else
    return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_UserId(string value)
// RVA 0x5655840-0x56558CC
void __fastcall Photon_Realtime_LoadBalancingClient__set_UserId(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 *v5; // x20
  __int64 v6; // t1
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E3F752 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    unk_6E3F752 = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v5 = (__int64 *)(a1 + 48);
  v4 = v6;
  if ( v6 != 0
    || (v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo),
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
  Photon_Realtime_AuthenticationValues___ctor(v8);
}


// ===== Photon.Realtime.LoadBalancingClient :: public Room get_CurrentRoom()
// RVA 0x56558DC-0x56558E4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_CurrentRoom(__int64 a1)
{
  return *(_QWORD *)(a1 + 296);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void set_CurrentRoom(Room value)
// RVA 0x56558E4-0x56558F4
void __fastcall Photon_Realtime_LoadBalancingClient__set_CurrentRoom(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 296) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_InRoom()
// RVA 0x56558F4-0x5655918
bool __fastcall Photon_Realtime_LoadBalancingClient__get_InRoom(__int64 a1)
{
  return *(_DWORD *)(a1 + 156) == 9 && *(_QWORD *)(a1 + 296) != 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public int get_PlayersOnMasterCount()
// RVA 0x5655918-0x5655920
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_PlayersOnMasterCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 304);
}


// ===== Photon.Realtime.LoadBalancingClient :: internal void set_PlayersOnMasterCount(int value)
// RVA 0x5655920-0x5655928
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_PlayersOnMasterCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 304) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public int get_PlayersInRoomsCount()
// RVA 0x5655928-0x5655930
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_PlayersInRoomsCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 308);
}


// ===== Photon.Realtime.LoadBalancingClient :: internal void set_PlayersInRoomsCount(int value)
// RVA 0x5655930-0x5655938
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_PlayersInRoomsCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 308) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public int get_RoomsCount()
// RVA 0x5655938-0x5655940
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_RoomsCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 312);
}


// ===== Photon.Realtime.LoadBalancingClient :: internal void set_RoomsCount(int value)
// RVA 0x5655940-0x5655948
__int64 __fastcall Photon_Realtime_LoadBalancingClient__set_RoomsCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 312) = a2;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool get_IsFetchingFriendList()
// RVA 0x5655948-0x5655958
bool __fastcall Photon_Realtime_LoadBalancingClient__get_IsFetchingFriendList(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_CloudRegion()
// RVA 0x5655958-0x5655960
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_CloudRegion(__int64 a1)
{
  return *(_QWORD *)(a1 + 344);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void set_CloudRegion(string value)
// RVA 0x5655960-0x5655970
void __fastcall Photon_Realtime_LoadBalancingClient__set_CloudRegion(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 344) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public string get_CurrentCluster()
// RVA 0x5655970-0x5655978
__int64 __fastcall Photon_Realtime_LoadBalancingClient__get_CurrentCluster(__int64 a1)
{
  return *(_QWORD *)(a1 + 352);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void set_CurrentCluster(string value)
// RVA 0x5655978-0x5655988
void __fastcall Photon_Realtime_LoadBalancingClient__set_CurrentCluster(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 352) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void .ctor(ConnectionProtocol protocol = 0)
// RVA 0x5655988-0x5655D9C
void __fastcall Photon_Realtime_LoadBalancingClient___ctor(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (unk_6E3F753 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_DisconnectMessage__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionCallbacksContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_CustomTypesUnity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ErrorInfoCallbacksContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_InRoomCallbacksContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TypedLobbyInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_TypedLobbyInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_OnDisconnectMessageReceived__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LobbyCallbacksContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_MatchMakingCallbacksContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_WebRpcCallbacksContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ns_photonengine_io);
    unk_6E3F753 = 1;
  }
  *(_QWORD *)(a1 + 88) = StringLiteral_ns_photonengine_io;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_TypedLobbyInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_TypedLobbyInfo___ctor__);
  *(_QWORD *)(a1 + 280) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v4);
  v5 = M_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__TypeInfo;
  *(_BYTE *)(a1 + 384) = 1;
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange___ctor__);
  *(_QWORD *)(a1 + 392) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 392, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_HashSet_object___ctor__);
  *(_QWORD *)(a1 + 400) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 400, v7);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_ConnectionCallbacksContainer_TypeInfo);
  Photon_Realtime_ConnectionCallbacksContainer___ctor(v8, a1);
  *(_QWORD *)(a1 + 184) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_MatchMakingCallbacksContainer_TypeInfo);
  Photon_Realtime_MatchMakingCallbacksContainer___ctor(v9, a1);
  *(_QWORD *)(a1 + 192) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_InRoomCallbacksContainer_TypeInfo);
  Photon_Realtime_InRoomCallbacksContainer___ctor(v10, a1);
  *(_QWORD *)(a1 + 200) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LobbyCallbacksContainer_TypeInfo);
  Photon_Realtime_LobbyCallbacksContainer___ctor(v11, a1);
  *(_QWORD *)(a1 + 208) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_WebRpcCallbacksContainer_TypeInfo);
  Photon_Realtime_WebRpcCallbacksContainer___ctor(v12, a1);
  *(_QWORD *)(a1 + 216) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_ErrorInfoCallbacksContainer_TypeInfo);
  Photon_Realtime_ErrorInfoCallbacksContainer___ctor(v13, a1);
  *(_QWORD *)(a1 + 224) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingPeer_TypeInfo);
  Photon_Realtime_LoadBalancingPeer___ctor_0(v14, a1, a2);
  *(_QWORD *)(a1 + 16) = v14;
  v15 = a1 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v14);
  v16 = *(_QWORD *)(a1 + 16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_DisconnectMessage__TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
          v17,
          a1,
          M_Method_Photon_Realtime_LoadBalancingClient_OnDisconnectMessageReceived__,
          0);
  if ( v16 != 0 && (v18 = ExitGames_Client_Photon_PhotonPeer__add_OnDisconnectMessage(v16, v17), *(_QWORD *)v15 != 0) )
  {
    *(_DWORD *)(*(_QWORD *)v15 + 40LL) = 1;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 504LL))(
            a1,
            **(_QWORD **)(unk_6E4F698 + 184LL),
            0xFFFFFFFFLL,
            1,
            0,
            *(_QWORD *)(*(_QWORD *)a1 + 512LL));
    *(_QWORD *)(a1 + 288) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v19);
    if ( *(_DWORD *)(M_Photon_Realtime_CustomTypesUnity_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Realtime_CustomTypesUnity__Register();
    v20 = *(unsigned int *)(a1 + 156);
    if ( (_DWORD)v20 != 0 )
    {
      v21 = *(_QWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 156) = 0;
      if ( v21 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v21 + 24))(
          *(_QWORD *)(v21 + 64),
          v20,
          0,
          *(_QWORD *)(v21 + 40));
    }
  }
  else
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    Photon_Realtime_ConnectionCallbacksContainer___ctor(v22, v23);
  }
}


// ===== Photon.Realtime.LoadBalancingClient :: public void .ctor(string masterAddress, string appId, string gameVersion, ConnectionProtocol protocol = 0)
// RVA 0x5656144-0x56561A4
void __fastcall Photon_Realtime_LoadBalancingClient___ctor_0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  Photon_Realtime_LoadBalancingClient___ctor((__int64)a1, a5);
  a1[14] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, a2);
  a1[4] = a3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, a3);
  a1[3] = a4;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingClient :: private string ToProtocolAddress(string address, int port, ConnectionProtocol protocol)
// RVA 0x56561A4-0x56564E4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ToProtocolAddress(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x22
  _QWORD *v14; // x8
  __int64 v15; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x1
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x0

  LOBYTE(v10) = a4;
  if ( (unk_6E3F755 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_wss___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ws___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_____1___2__3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__5);
    unk_6E3F755 = 1;
  }
  if ( (unsigned __int8)v10 < 2u )
  {
    HIDWORD(a10) = a3;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
             StringLiteral__0___1__5,
             a2,
             v15,
             0);
  }
  if ( (unsigned __int8)v10 == 5 )
  {
    v14 = &StringLiteral_wss___;
    goto LABEL_9;
  }
  if ( (unsigned __int8)v10 == 4 )
  {
    v14 = &StringLiteral_ws___;
LABEL_9:
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(*v14, a2, 0);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Uri_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Uri___ctor)(v10, v17, 0);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
    if ( v10 != 0 )
    {
      v19 = v18;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_Scheme)(v10, 0);
      if ( v19 != 0 )
      {
        v20 = v18;
        if ( v18 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
          if ( v21 == 0 )
            goto LABEL_30;
        }
        if ( *(_DWORD *)(v19 + 24) == 0 )
          goto LABEL_28;
        *(_QWORD *)(v19 + 32) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, v20);
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_Host)(v10, 0);
        v23 = v22;
        if ( v22 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
          if ( v21 == 0 )
            goto LABEL_30;
        }
        if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_28;
        *(_QWORD *)(v19 + 40) = v23;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 40, v23);
        HIDWORD(a9) = a3;
        v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v25 = v24;
        if ( v24 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
          if ( v21 == 0 )
            goto LABEL_30;
        }
        if ( *(_DWORD *)(v19 + 24) <= 2u )
          goto LABEL_28;
        *(_QWORD *)(v19 + 48) = v25;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 48, v25);
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_AbsolutePath)(v10, 0);
        v27 = v26;
        if ( v26 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
          if ( v21 == 0 )
            goto LABEL_30;
        }
        if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v19 + 56) = v27;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 56, v27);
          v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                  StringLiteral__0_____1___2__3_,
                  v19,
                  0);
          if ( v18 != 0 )
          {
            v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__TrimEnd_0)(v18, 47, 0);
            v29 = *(_QWORD *)(a1 + 128);
            v30 = v28;
            if ( v29 == 0 )
              return v30;
            return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v29 + 24))(
                     *(_QWORD *)(v29 + 64),
                     v28,
                     2,
                     *(_QWORD *)(v29 + 40));
          }
        }
        else
        {
LABEL_28:
          v18 = ((__int64 (*)(void))unk_2D83BE8)();
        }
      }
    }
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_30:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
  }
  LOBYTE(a10) = v10;
  v33 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo);
  v34 = ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83ABC)(v33, &a10);
  v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_not_handle_protocol___0__);
  v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v35, v34, 0);
  v37 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentOutOfRangeException___ctor_0)(v38, v36, 0);
  v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_LoadBalancingClient_ToProtocolAddress__);
  v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v38, v39);
  return Photon_Realtime_LoadBalancingClient__ConnectUsingSettings(v40);
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual bool ConnectUsingSettings(AppSettings appSettings)
// RVA 0x56564E4-0x5656A48
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ConnectUsingSettings(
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
        char PeerState,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w8
  char v27; // w0
  __int64 v28; // x8
  __int64 v29; // x1
  _QWORD *v30; // x8
  char v31; // w0
  __int64 v32; // x8
  int v33; // w9
  __int64 v34; // x1
  __int16 v35; // w9
  char v36; // w10
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x21
  __int64 v42; // x8
  int v43; // w9
  int v44; // w8
  __int16 v45; // w10
  __int64 v46; // x21
  char v47; // w0
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  int v55; // w8
  __int64 v56; // x20
  __int64 NameServerAddress; // x1
  __int64 v58; // x8
  __int64 v59; // x4
  __int64 v60; // x1
  __int64 v61; // x8
  __int64 v62; // x8
  int v63; // w9
  __int64 v64; // x2
  __int64 BalancingClient__ToProtocolAddress; // x0
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x4
  __int64 v69; // x1
  __int64 v70; // x8
  __int64 v72; // x0

  if ( (unk_6E3F756 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_IPAddress_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__GetValueOrDefault__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectUsingSettings___failed__Can_only_connect_while_in_sta);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectUsingSettings_failed__The_appSettings_can_t_be_null__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ConnectUsingSettings___failed__AppSettings_Server_is_an_IP_a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppSettings_Server_is_an_IP_address__Changing_this_client_s_);
    unk_6E3F756 = 1;
  }
  v16 = *(_QWORD *)(a1 + 16);
  a14 = 0;
  WORD2(a13) = 0;
  if ( v16 == 0 )
    goto LABEL_71;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v16, 0, a3, a4, a5, a6, a7, a8) == 0 )
  {
    if ( a2 == 0 )
    {
      v30 = &StringLiteral_ConnectUsingSettings_failed__The_appSettings_can_t_be_null__;
LABEL_16:
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
        a1,
        1,
        *v30,
        *(_QWORD *)(*(_QWORD *)a1 + 544LL));
      return 0;
    }
    v26 = *(_DWORD *)(a1 + 40);
    if ( v26 <= 1 )
    {
      if ( v26 != 0 )
      {
        if ( v26 != 1 )
          goto LABEL_24;
        v29 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v29 = *(_QWORD *)(a2 + 16);
      }
    }
    else
    {
      switch ( v26 )
      {
        case 2:
          v29 = *(_QWORD *)(a2 + 24);
          break;
        case 3:
          v29 = *(_QWORD *)(a2 + 48);
          break;
        case 4:
          v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 40), 0);
          v28 = 40;
          if ( (v27 & 1) != 0 )
            v28 = 48;
          v29 = *(_QWORD *)(a2 + v28);
          break;
        default:
          goto LABEL_24;
      }
    }
    *(_QWORD *)(a1 + 32) = v29;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
LABEL_24:
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 56);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
    *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 64);
    *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 72);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 344);
    v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 344), 0);
    v32 = *(_QWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 384) = v31 & 1;
    *(_BYTE *)(a1 + 272) = *(_BYTE *)(a2 + 120);
    if ( v32 == 0 )
      goto LABEL_71;
    *(_BYTE *)(v32 + 64) = *(_BYTE *)(a2 + 121);
    v33 = *(_DWORD *)(a2 + 116);
    *(_DWORD *)(a1 + 56) = v33;
    if ( v33 == 2 )
    {
      *(_BYTE *)(v32 + 132) = 5;
      v34 = *(unsigned __int8 *)(a2 + 112);
      LOWORD(a10) = 0;
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_ByteEnum____ctor)(
        &a10,
        v34,
        M_Method_System_Nullable_ConnectionProtocol___ctor__);
      v35 = a10;
    }
    else
    {
      v36 = *(_BYTE *)(a2 + 112);
      v35 = 0;
      WORD2(a13) = 0;
      *(_BYTE *)(v32 + 132) = v36;
    }
    *(_WORD *)(a1 + 64) = v35;
    *(_BYTE *)(a1 + 104) = *(_BYTE *)(a2 + 113);
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 104);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
    *(_QWORD *)(a1 + 368) = *(_QWORD *)(a2 + 80);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 368);
    *(_QWORD *)(a1 + 240) = 0;
    *(_DWORD *)(a1 + 232) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 240, 0);
    *(_QWORD *)(a1 + 256) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 88), 0) & 1) == 0 )
    {
      v41 = *(_QWORD *)(a2 + 88);
      if ( *(_DWORD *)(M_System_Net_IPAddress_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Net_IPAddress__TryParse)(v41, &a14, 0) & 1) != 0 )
      {
        v42 = *(_QWORD *)(a1 + 16);
        if ( v42 == 0 )
          goto LABEL_71;
        v43 = *(_BYTE *)(v42 + 132) & 0xFE;
        v44 = *(_DWORD *)(a1 + 56);
        if ( v43 == 4 )
        {
          if ( v44 != 2
            || (WORD2(a13) = *(_WORD *)(a1 + 64), HIBYTE(WORD2(a13)) == 4) && BYTE4(a13) != 0
            || HIBYTE(WORD2(a13)) == 5 && BYTE4(a13) != 0 )
          {
            v30 = &StringLiteral_ConnectUsingSettings___failed__AppSettings_Server_is_an_IP_a;
            goto LABEL_16;
          }
        }
        else if ( v44 != 2 )
        {
          goto LABEL_43;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
          a1,
          2,
          StringLiteral_AppSettings_Server_is_an_IP_address__Changing_this_client_s_,
          *(_QWORD *)(*(_QWORD *)a1 + 544LL));
        v45 = *(_WORD *)(a1 + 64);
        v46 = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 56) = 1;
        WORD2(a13) = v45;
        v47 = ((__int64 (__fastcall *)(char *, _QWORD))System_Nullable_ByteEnum___get_Value)(
                (char *)&a13 + 4,
                M_Method_System_Nullable_ConnectionProtocol__get_Value__);
        if ( v46 == 0 )
          goto LABEL_71;
        *(_BYTE *)(v46 + 132) = v47;
        WORD2(a13) = 0;
        *(_WORD *)(a1 + 64) = 0;
      }
    }
LABEL_43:
    if ( *(_BYTE *)(a1 + 80) != 0 )
    {
      *(_DWORD *)(a1 + 136) = 2;
      if ( *(_BYTE *)(a2 + 64) == 0
        || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 88), 0) & 1) == 0 )
      {
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
      }
      v55 = *(_DWORD *)(a2 + 96);
      v56 = *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 408) = v55;
      NameServerAddress = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(
                            a1,
                            v48,
                            v49,
                            v50,
                            v51,
                            v52,
                            v53,
                            v54);
      if ( *(_DWORD *)(a1 + 56) != 0 && (v58 = *(_QWORD *)(a1 + 48)) != 0 )
        v59 = *(_QWORD *)(v58 + 40);
      else
        v59 = 0;
      if ( v56 == 0 )
        goto LABEL_71;
      if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v56 + 424LL))(
              v56,
              NameServerAddress,
              *(_QWORD *)(a1 + 144),
              *(_QWORD *)(a1 + 32),
              v59,
              0,
              *(_QWORD *)(*(_QWORD *)v56 + 432LL))
          & 1) == 0 )
        return 0;
      v60 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v60 != 16 )
      {
        v61 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 16;
        if ( v61 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v61 + 24))(
            *(_QWORD *)(v61 + 64),
            v60,
            16,
            *(_QWORD *)(v61 + 40));
      }
    }
    else
    {
      v62 = *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 136) = 0;
      if ( v62 == 0 )
        goto LABEL_71;
      v63 = *(_DWORD *)(a2 + 96);
      v64 = v63 >= 1 ? (unsigned int)v63 : 5055LL;
      BalancingClient__ToProtocolAddress = Photon_Realtime_LoadBalancingClient__ToProtocolAddress(
                                             a1,
                                             *(_QWORD *)(a2 + 88),
                                             v64,
                                             *(unsigned __int8 *)(v62 + 132),
                                             v37,
                                             v38,
                                             v39,
                                             v40);
      *(_QWORD *)(a1 + 112) = BalancingClient__ToProtocolAddress;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, BalancingClient__ToProtocolAddress);
      v66 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(a1 + 56) != 0 && (v67 = *(_QWORD *)(a1 + 48)) != 0 )
        v68 = *(_QWORD *)(v67 + 40);
      else
        v68 = 0;
      if ( v66 == 0 )
        goto LABEL_71;
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v66 + 424LL))(
              v66,
              *(_QWORD *)(a1 + 112),
              *(_QWORD *)(a1 + 144),
              *(_QWORD *)(a1 + 32),
              v68,
              0,
              *(_QWORD *)(*(_QWORD *)v66 + 432LL))
          & 1) == 0 )
        return 0;
      v69 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v69 != 12 )
      {
        v70 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 12;
        if ( v70 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v70 + 24))(
            *(_QWORD *)(v70 + 64),
            v69,
            12,
            *(_QWORD *)(v70 + 40));
      }
    }
    return 1;
  }
  v23 = *(_QWORD *)(a1 + 16);
  if ( v23 != 0 )
  {
    PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v23, 0, v17, v18, v19, v20, v21, v22);
    a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
    a11 = -1;
    v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_ConnectUsingSettings___failed__Can_only_connect_while_in_sta,
            v24,
            0);
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      2,
      v25,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
LABEL_71:
  v72 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__Connect(v72);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool Connect()
// RVA 0x5656A48-0x5656A54
__int64 __fastcall Photon_Realtime_LoadBalancingClient__Connect(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 456LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 464LL));
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual bool ConnectToMasterServer()
// RVA 0x5656A54-0x5656C5C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ConnectToMasterServer(
        __int64 *a1,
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
  __int64 v13; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x2
  __int64 *v25; // x0
  __int64 v26; // x1
  __int64 v28; // x9
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x4
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x8
  __int64 v36; // x0

  if ( (unk_6E3F757 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthModeOption_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect___failed__Can_t_connect_to_MasterServer_with_Token__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToMasterServer___failed__Can_only_connect_while_in_st);
    unk_6E3F757 = 1;
  }
  v13 = a1[2];
  if ( v13 == 0 )
    goto LABEL_24;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v13, 0, a3, a4, a5, a6, a7, a8) != 0 )
  {
    v20 = a1[2];
    if ( v20 != 0 )
    {
      LOBYTE(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v20, 0, v14, v15, v16, v17, v18, v19);
      a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
      a11 = -1;
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_ConnectToMasterServer___failed__Can_only_connect_while_in_st,
              v21,
              0);
      v23 = *a1;
      v24 = v22;
      v25 = a1;
      v26 = 2;
LABEL_7:
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v23 + 536))(v25, v26, v24, *(_QWORD *)(v23 + 544));
      return 0;
    }
    goto LABEL_24;
  }
  if ( *((_DWORD *)a1 + 14) != 0 )
  {
    v28 = a1[6];
    if ( v28 == 0 || *(_QWORD *)(v28 + 40) == 0 )
    {
      a12 = *((_DWORD *)a1 + 14);
      a10 = M_Photon_Realtime_AuthModeOption_TypeInfo;
      a11 = -1;
      v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Connect___failed__Can_t_connect_to_MasterServer_with_Token__,
              v32,
              0);
      v23 = *a1;
      v24 = v33;
      v25 = a1;
      v26 = 1;
      goto LABEL_7;
    }
  }
  a1[30] = 0;
  *((_DWORD *)a1 + 58) = 0;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a1 + 30, 0);
  a1[32] = 0;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a1 + 32, 0);
  v29 = a1[2];
  if ( *((_DWORD *)a1 + 14) != 0 && (v30 = a1[6]) != 0 )
    v31 = *(_QWORD *)(v30 + 40);
  else
    v31 = 0;
  if ( v29 == 0 )
  {
LABEL_24:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__ConnectToNameServer(v36);
  }
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 424LL))(
          v29,
          a1[14],
          a1[18],
          a1[4],
          v31,
          0,
          *(_QWORD *)(*(_QWORD *)v29 + 432LL))
      & 1) == 0 )
    return 0;
  v34 = *((unsigned int *)a1 + 39);
  *((_BYTE *)a1 + 384) = 0;
  if ( (_DWORD)v34 != 12 )
  {
    v35 = a1[20];
    *((_DWORD *)a1 + 39) = 12;
    if ( v35 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v35 + 24))(
        *(_QWORD *)(v35 + 64),
        v34,
        12,
        *(_QWORD *)(v35 + 40));
  }
  *((_DWORD *)a1 + 34) = 0;
  return 1;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool ConnectToNameServer()
// RVA 0x5656C5C-0x5656E84
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ConnectToNameServer(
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
        char PeerState)
{
  __int64 v13; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x1
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 NameServerAddress; // x1
  __int64 v35; // x8
  __int64 v36; // x4
  __int64 v37; // x1
  __int64 v38; // x8
  __int64 v40; // x0

  if ( (unk_6E3F758 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NameServer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToNameServer___failed__Can_only_connect_while_in_stat);
    unk_6E3F758 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 == 0 )
    goto LABEL_25;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v13, 0, a3, a4, a5, a6, a7, a8) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 16);
    if ( v20 != 0 )
    {
      PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v20, 0, v14, v15, v16, v17, v18, v19);
      a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
      a11 = -1;
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_ConnectToNameServer___failed__Can_only_connect_while_in_stat,
              v21,
              0);
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
        a1,
        2,
        v22,
        *(_QWORD *)(*(_QWORD *)a1 + 544LL));
      return 0;
    }
LABEL_25:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster(v40);
  }
  *(_BYTE *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 344) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 344, 0);
  if ( *(_DWORD *)(a1 + 56) == 2 )
  {
    if ( *(_BYTE *)(a1 + 64) == 0 )
    {
      v23 = *(_QWORD *)(a1 + 16);
      if ( v23 == 0 )
        goto LABEL_25;
      v24 = *(unsigned __int8 *)(v23 + 132);
      LOWORD(a10) = 0;
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Nullable_ByteEnum____ctor)(
        &a10,
        v24,
        M_Method_System_Nullable_ConnectionProtocol___ctor__);
      *(_WORD *)(a1 + 64) = a10;
    }
    v25 = *(_QWORD *)(a1 + 16);
    if ( v25 == 0 )
      goto LABEL_25;
    *(_BYTE *)(v25 + 132) = 5;
  }
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 240, 0);
  *(_QWORD *)(a1 + 256) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
  v26 = *(_QWORD *)(a1 + 16);
  NameServerAddress = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(a1, v27, v28, v29, v30, v31, v32, v33);
  if ( *(_DWORD *)(a1 + 56) != 0 && (v35 = *(_QWORD *)(a1 + 48)) != 0 )
    v36 = *(_QWORD *)(v35 + 40);
  else
    v36 = 0;
  if ( v26 == 0 )
    goto LABEL_25;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 424LL))(
          v26,
          NameServerAddress,
          *(_QWORD *)(a1 + 144),
          StringLiteral_NameServer,
          v36,
          0,
          *(_QWORD *)(*(_QWORD *)v26 + 432LL))
      & 1) == 0 )
    return 0;
  v37 = *(unsigned int *)(a1 + 156);
  *(_BYTE *)(a1 + 384) = 0;
  if ( (_DWORD)v37 != 16 )
  {
    v38 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 156) = 16;
    if ( v38 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v38 + 24))(
        *(_QWORD *)(v38 + 64),
        v37,
        16,
        *(_QWORD *)(v38 + 40));
  }
  *(_DWORD *)(a1 + 136) = 2;
  return 1;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool ConnectToRegionMaster(string region)
// RVA 0x5656E84-0x56570FC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster(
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
  unsigned int v12; // w20
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x1
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x1
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 NameServerAddress; // x0
  __int64 v30; // x1
  __int64 v31; // x8
  __int64 v33; // x0

  if ( (unk_6E3F759 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToRegionMaster___failed__The_region_can_not_be_null_o);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NameServer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToRegionMaster___will_skip_calling_authenticate__as_t);
    unk_6E3F759 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      StringLiteral_ConnectToRegionMaster___failed__The_region_can_not_be_null_o,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
  v13 = *(_DWORD *)(a1 + 156);
  *(_BYTE *)(a1 + 80) = 1;
  if ( v13 == 17 )
  {
    *(_QWORD *)(a1 + 344) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, a2);
    if ( (Photon_Realtime_LoadBalancingClient__CallAuthenticate(a1) & 1) != 0 )
    {
      v15 = *(unsigned int *)(a1 + 156);
      v12 = 1;
      if ( (_DWORD)v15 != 1 )
      {
        v16 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 1;
        if ( v16 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v16 + 24))(
            *(_QWORD *)(v16 + 64),
            v15,
            1,
            *(_QWORD *)(v16 + 40));
      }
      return v12;
    }
    return 0;
  }
  if ( v13 == 1 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 != 0 )
    {
      if ( *(unsigned __int8 *)(v14 + 64) >= 3u )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
          a1,
          3,
          StringLiteral_ConnectToRegionMaster___will_skip_calling_authenticate__as_t,
          *(_QWORD *)(*(_QWORD *)a1 + 544LL));
      return 1;
    }
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 16);
    if ( v17 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 440LL))(v17, *(_QWORD *)(*(_QWORD *)v17 + 448LL));
      *(_QWORD *)(a1 + 344) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, a2);
      if ( *(_DWORD *)(a1 + 56) == 2 )
      {
        if ( *(_BYTE *)(a1 + 64) == 0 )
        {
          v18 = *(_QWORD *)(a1 + 16);
          if ( v18 == 0 )
            goto LABEL_30;
          v19 = *(unsigned __int8 *)(v18 + 132);
          WORD2(a10) = 0;
          ((void (__fastcall *)(char *, __int64, _QWORD))System_Nullable_ByteEnum____ctor)(
            (char *)&a10 + 4,
            v19,
            M_Method_System_Nullable_ConnectionProtocol___ctor__);
          *(_WORD *)(a1 + 64) = WORD2(a10);
        }
        v20 = *(_QWORD *)(a1 + 16);
        if ( v20 == 0 )
          goto LABEL_30;
        *(_BYTE *)(v20 + 132) = 5;
      }
      *(_BYTE *)(a1 + 384) = 0;
      *(_DWORD *)(a1 + 232) = 0;
      *(_QWORD *)(a1 + 240) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 240, 0);
      *(_QWORD *)(a1 + 256) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
      v21 = *(_QWORD *)(a1 + 16);
      NameServerAddress = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(
                            a1,
                            v22,
                            v23,
                            v24,
                            v25,
                            v26,
                            v27,
                            v28);
      if ( v21 != 0 )
      {
        if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v21
                                                                                                  + 424LL))(
                v21,
                NameServerAddress,
                *(_QWORD *)(a1 + 144),
                StringLiteral_NameServer,
                0,
                0,
                *(_QWORD *)(*(_QWORD *)v21 + 432LL))
            & 1) == 0 )
          return 0;
        v30 = *(unsigned int *)(a1 + 156);
        if ( (_DWORD)v30 != 16 )
        {
          v31 = *(_QWORD *)(a1 + 160);
          *(_DWORD *)(a1 + 156) = 16;
          if ( v31 != 0 )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v31 + 24))(
              *(_QWORD *)(v31 + 64),
              v30,
              16,
              *(_QWORD *)(v31 + 40));
        }
        *(_DWORD *)(a1 + 136) = 2;
        return 1;
      }
    }
  }
LABEL_30:
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__CallAuthenticate(v33);
}


// ===== Photon.Realtime.LoadBalancingClient :: private bool CallAuthenticate()
// RVA 0x56570FC-0x5657450
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CallAuthenticate(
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
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  int v17; // w8
  __int64 v18; // x8
  __int64 v19; // x2
  __int64 v20; // x0
  __int16 v21; // w8
  _QWORD *v22; // x8
  __int64 v23; // x6
  _BOOL8 v24; // x5
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 ServerAddress; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  unsigned __int8 v36; // w0
  __int64 v38; // x0

  if ( (unk_6E3F75F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AuthenticateOnce);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__on__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Authenticate_without_Token_is_only_allowed_on_Name_Server__C);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Authenticate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___State__);
    unk_6E3F75F = 1;
  }
  v17 = *(unsigned __int8 *)(a1 + 80);
  WORD2(a16) = 0;
  if ( v17 == 0 || *(_DWORD *)(a1 + 136) == 2 || (v18 = *(_QWORD *)(a1 + 48)) != 0 && *(_QWORD *)(v18 + 40) != 0 )
  {
    v19 = *(unsigned int *)(a1 + 136);
    if ( *(_DWORD *)(a1 + 56) != 0 )
    {
      v20 = Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(a1, 231, v19, StringLiteral_AuthenticateOnce);
      if ( (v20 & 1) != 0 )
      {
        v21 = *(_WORD *)(a1 + 64);
        WORD2(a16) = v21;
        if ( (_BYTE)v21 != 0 )
        {
          WORD2(a16) = v21;
          v20 = ((__int64 (__fastcall *)(char *, _QWORD))System_Nullable_ByteEnum___get_Value)(
                  (char *)&a16 + 4,
                  M_Method_System_Nullable_ConnectionProtocol__get_Value__);
          v22 = *(_QWORD **)(a1 + 16);
          if ( v22 != nullptr )
          {
            v23 = (unsigned int)v20;
LABEL_28:
            v36 = (unsigned __int8)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*v22 + 760LL))(
                                     v22,
                                     v22,
                                     *(_QWORD *)(a1 + 32),
                                     *(_QWORD *)(a1 + 24),
                                     *(_QWORD *)(a1 + 48),
                                     *(_QWORD *)(a1 + 344),
                                     *(unsigned int *)(a1 + 60),
                                     v23,
                                     *(_QWORD *)(*v22 + 768LL));
            return v36 & 1;
          }
        }
        else
        {
          v22 = *(_QWORD **)(a1 + 16);
          if ( v22 != nullptr )
          {
            v23 = *((unsigned __int8 *)v22 + 132);
            goto LABEL_28;
          }
        }
        goto LABEL_33;
      }
LABEL_25:
      v36 = 0;
      return v36 & 1;
    }
    if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(a1, 230, v19, StringLiteral_Authenticate) & 1) == 0 )
      goto LABEL_25;
    v20 = *(_QWORD *)(a1 + 16);
    if ( *(_BYTE *)(a1 + 272) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 136) == 0;
      if ( v20 == 0 )
        goto LABEL_33;
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _BOOL8, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v20 + 744LL))(
               v20,
               *(_QWORD *)(a1 + 32),
               *(_QWORD *)(a1 + 24),
               *(_QWORD *)(a1 + 48),
               *(_QWORD *)(a1 + 344),
               v24,
               *(_QWORD *)(*(_QWORD *)v20 + 752LL),
               *(_QWORD *)(*(_QWORD *)v20 + 744LL),
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15);
    }
    v24 = false;
    if ( v20 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _BOOL8, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v20 + 744LL))(
               v20,
               *(_QWORD *)(a1 + 32),
               *(_QWORD *)(a1 + 24),
               *(_QWORD *)(a1 + 48),
               *(_QWORD *)(a1 + 344),
               v24,
               *(_QWORD *)(*(_QWORD *)v20 + 752LL),
               *(_QWORD *)(*(_QWORD *)v20 + 744LL),
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15);
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v20 != 0 )
    {
      v25 = v20;
      if ( *(_DWORD *)(v20 + 24) != 0 )
      {
        *(_QWORD *)(v20 + 32) = StringLiteral_Authenticate_without_Token_is_only_allowed_on_Name_Server__C;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 32);
        LODWORD(a15) = *(_DWORD *)(a1 + 136);
        a13 = M_Photon_Realtime_ServerConnection_TypeInfo;
        a14 = -1;
        v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a13, 0);
        if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v25 + 40) = v26;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v26);
          if ( *(_DWORD *)(v25 + 24) > 2u )
          {
            *(_QWORD *)(v25 + 48) = StringLiteral__on__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 48);
            v20 = *(_QWORD *)(a1 + 16);
            if ( v20 == 0 )
              goto LABEL_33;
            ServerAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(v20, 0, v27, v28, v29, v30, v31, v32);
            if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v25 + 56) = ServerAddress;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 56, ServerAddress);
              if ( *(_DWORD *)(v25 + 24) > 4u )
              {
                *(_QWORD *)(v25 + 64) = StringLiteral___State__;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 64);
                LODWORD(a12) = *(_DWORD *)(a1 + 156);
                a10 = M_Photon_Realtime_ClientState_TypeInfo;
                a11 = -1;
                v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
                if ( *(_DWORD *)(v25 + 24) > 5u )
                {
                  *(_QWORD *)(v25 + 72) = v34;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 72);
                  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v25, 0);
                  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                    a1,
                    1,
                    v35,
                    *(_QWORD *)(*(_QWORD *)a1 + 544LL));
                  goto LABEL_25;
                }
              }
            }
          }
        }
      }
      v20 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
LABEL_33:
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  return Photon_Realtime_LoadBalancingClient__CheckConnectSetupWebGl(v38);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void CheckConnectSetupWebGl()
// RVA 0x5657450-0x5657454
void Photon_Realtime_LoadBalancingClient__CheckConnectSetupWebGl()
{
  ;
}


// ===== Photon.Realtime.LoadBalancingClient :: private bool Connect(string serverAddress, string proxyServerAddress, ServerConnection serverType)
// RVA 0x5657454-0x56576F4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__Connect_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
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
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x4
  __int64 v24; // x1
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v29; // x1
  __int64 v30; // x8
  __int64 v31; // x1
  __int64 v32; // x8
  __int64 v33; // x0

  if ( (unk_6E3F75A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthModeOption_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__with_Token____null_in_AuthMode__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect___failed__Can_t_connect_while_disconnecting__still__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect___failed__Can_t_connect_to_);
    unk_6E3F75A = 1;
  }
  if ( *(_DWORD *)(a1 + 156) == 13 )
  {
    a12 = M_Photon_Realtime_ClientState_TypeInfo;
    a13 = -1;
    a14 = 13;
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Connect___failed__Can_t_connect_while_disconnecting__still__,
            v18,
            0);
LABEL_22:
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      v19,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
  if ( a4 != 2 && *(_DWORD *)(a1 + 56) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 48);
    if ( v20 == 0 || *(_QWORD *)(v20 + 40) == 0 )
    {
      a14 = a4;
      a12 = M_Photon_Realtime_ServerConnection_TypeInfo;
      a13 = -1;
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
      a11 = *(_DWORD *)(a1 + 56);
      a9 = M_Photon_Realtime_AuthModeOption_TypeInfo;
      a10 = -1;
      v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_Connect___failed__Can_t_connect_to_,
              v26,
              StringLiteral__with_Token____null_in_AuthMode__,
              v27,
              0);
      goto LABEL_22;
    }
  }
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 256) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
  v21 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 56) != 0 && (v22 = *(_QWORD *)(a1 + 48)) != 0 )
    v23 = *(_QWORD *)(v22 + 40);
  else
    v23 = 0;
  if ( v21 == 0 )
  {
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__ReconnectToMaster(v33);
  }
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 424LL))(
          v21,
          a2,
          a3,
          *(_QWORD *)(a1 + 32),
          v23,
          0,
          *(_QWORD *)(*(_QWORD *)v21 + 432LL))
      & 1) == 0 )
    return 0;
  *(_DWORD *)(a1 + 136) = a4;
  if ( a4 != 0 )
  {
    if ( a4 == 1 )
    {
      v29 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v29 != 6 )
      {
        v30 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 6;
        if ( v30 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v30 + 24))(
            *(_QWORD *)(v30 + 64),
            v29,
            6,
            *(_QWORD *)(v30 + 40));
      }
    }
    else if ( a4 == 2 )
    {
      v24 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v24 != 16 )
      {
        v25 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 16;
        if ( v25 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v25 + 24))(
            *(_QWORD *)(v25 + 64),
            v24,
            16,
            *(_QWORD *)(v25 + 40));
      }
    }
  }
  else
  {
    v31 = *(unsigned int *)(a1 + 156);
    if ( (_DWORD)v31 != 12 )
    {
      v32 = *(_QWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 156) = 12;
      if ( v32 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v32 + 24))(
          *(_QWORD *)(v32 + 64),
          v31,
          12,
          *(_QWORD *)(v32 + 40));
    }
  }
  return 1;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool ReconnectToMaster()
// RVA 0x56576F4-0x56578E0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ReconnectToMaster(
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
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14)
{
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  _QWORD *v25; // x8
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v34; // x0

  if ( (unk_6E3F75B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReconnectToMaster___with_AuthValues____null_is_not_correct_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ReconnectToMaster___failed__It_seems_the_client_doesn_t_have);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ReconnectToMaster___failed__MasterServerAddress_is_null_or_e);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReconnectToMaster___failed__Can_only_connect_while_in_state_);
    unk_6E3F75B = 1;
  }
  v15 = a1[2];
  if ( v15 == 0 )
    goto LABEL_17;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v15, 0, a3, a4, a5, a6, a7, a8) == 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[14], 0) & 1) != 0 )
    {
      v25 = &StringLiteral_ReconnectToMaster___failed__MasterServerAddress_is_null_or_e;
    }
    else
    {
      v26 = a1[9];
      if ( v26 != 0 )
      {
        v27 = a1[6];
        if ( v27 == 0 )
        {
          (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1 + 536LL))(
            a1,
            2,
            StringLiteral_ReconnectToMaster___with_AuthValues____null_is_not_correct_,
            *(_QWORD *)(*a1 + 544LL));
          v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
          *(_BYTE *)(v28 + 16) = -1;
          ((void (*)(void))System_Object___ctor)();
          a1[6] = v28;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v28);
          v27 = a1[6];
          if ( v27 == 0 )
            goto LABEL_17;
          v26 = a1[9];
        }
        *(_QWORD *)(v27 + 40) = v26;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v27 + 40);
        return Photon_Realtime_LoadBalancingClient__Connect_0(
                 (__int64)a1,
                 a1[14],
                 a1[18],
                 0,
                 v29,
                 v30,
                 v31,
                 v32,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14);
      }
      v25 = &StringLiteral_ReconnectToMaster___failed__It_seems_the_client_doesn_t_have;
    }
    (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1 + 536LL))(a1, 2, *v25, *(_QWORD *)(*a1 + 544LL));
    return 0;
  }
  v22 = a1[2];
  if ( v22 != 0 )
  {
    LOBYTE(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v22, 0, v16, v17, v18, v19, v20, v21);
    a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
    a11 = -1;
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_ReconnectToMaster___failed__Can_only_connect_while_in_state_,
            v23,
            0);
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*a1 + 536LL))(a1, 2, v24, *(_QWORD *)(*a1 + 544LL));
    return 0;
  }
LABEL_17:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin(v34);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool ReconnectAndRejoin()
// RVA 0x56578E0-0x5657AF0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin(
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
        int a14)
{
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  _QWORD *v25; // x8
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 *v28; // x20
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 v36; // x0

  if ( (unk_6E3F75C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___failed__Can_only_connect_while_in_state);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___failed__It_seems_the_client_doesn_t_hav);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___failed__It_seems_the_client_wasn_t_conn);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___failed__It_seems_the_client_doesn_t_hav_0);
    unk_6E3F75C = 1;
  }
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 == 0 )
    goto LABEL_21;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v15, 0, a3, a4, a5, a6, a7, a8) == 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 120), 0) & 1) != 0 )
    {
      v25 = &StringLiteral_ReconnectAndRejoin___failed__It_seems_the_client_wasn_t_conn;
    }
    else if ( *(_QWORD *)(a1 + 320) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 72);
      if ( v26 != 0 )
      {
        v28 = (__int64 *)(a1 + 48);
        v27 = *(_QWORD *)(a1 + 48);
        if ( v27 == 0 )
        {
          v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
          *(_BYTE *)(v29 + 16) = -1;
          ((void (*)(void))System_Object___ctor)();
          *v28 = v29;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v29);
          v27 = *v28;
          if ( *v28 == 0 )
            goto LABEL_21;
          v26 = *(_QWORD *)(a1 + 72);
        }
        *(_QWORD *)(v27 + 40) = v26;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v27 + 40);
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 120), 0) & 1) == 0 )
        {
          v30 = *(_QWORD *)(a1 + 320);
          if ( v30 != 0 )
          {
            *(_QWORD *)(v30 + 64) = 0;
            *(_DWORD *)(a1 + 316) = 1;
            *(_BYTE *)(v30 + 49) = 3;
            ((void (*)(void))unk_2D838E4)();
            return Photon_Realtime_LoadBalancingClient__Connect_0(
                     a1,
                     *(_QWORD *)(a1 + 120),
                     *(_QWORD *)(a1 + 144),
                     1,
                     v31,
                     v32,
                     v33,
                     v34,
                     a9,
                     a10,
                     a11,
                     a12,
                     a13,
                     a14);
          }
        }
        return 0;
      }
      v25 = &StringLiteral_ReconnectAndRejoin___failed__It_seems_the_client_doesn_t_hav;
    }
    else
    {
      v25 = &StringLiteral_ReconnectAndRejoin___failed__It_seems_the_client_doesn_t_hav_0;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      2,
      *v25,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
  v22 = *(_QWORD *)(a1 + 16);
  if ( v22 != 0 )
  {
    LOBYTE(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v22, 0, v16, v17, v18, v19, v20, v21);
    a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
    a11 = -1;
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_ReconnectAndRejoin___failed__Can_only_connect_while_in_state,
            v23,
            0);
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      2,
      v24,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
LABEL_21:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__DisconnectToReconnect(v36);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void DisconnectToReconnect()
// RVA 0x5657AF0-0x5657BB4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__DisconnectToReconnect(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x1
  __int64 v4; // x8
  __int64 v5; // x1
  __int64 v6; // x8
  __int64 v7; // x1
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v11; // x0

  v1 = *(_DWORD *)(a1 + 136);
  if ( v1 != 0 )
  {
    if ( v1 == 1 )
    {
      v5 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v5 != 11 )
      {
        v6 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 11;
        if ( v6 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v6 + 24))(
            *(_QWORD *)(v6 + 64),
            v5,
            11,
            *(_QWORD *)(v6 + 40));
      }
    }
    else if ( v1 == 2 )
    {
      v3 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v3 != 18 )
      {
        v4 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 18;
        if ( v4 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v4 + 24))(
            *(_QWORD *)(v4 + 64),
            v3,
            18,
            *(_QWORD *)(v4 + 40));
      }
    }
  }
  else
  {
    v7 = *(unsigned int *)(a1 + 156);
    if ( (_DWORD)v7 != 5 )
    {
      v8 = *(_QWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 156) = 5;
      if ( v8 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v8 + 24))(
          *(_QWORD *)(v8 + 64),
          v7,
          5,
          *(_QWORD *)(v8 + 40));
    }
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 440LL))(v9, *(_QWORD *)(*(_QWORD *)v9 + 448LL));
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__SimulateConnectionLoss(v11);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void SimulateConnectionLoss(bool simulateTimeout)
// RVA 0x5657BB4-0x5657CB0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__SimulateConnectionLoss(
        _QWORD *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0
  __int64 NetworkSimulationSettings; // x0
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3

  BYTE4(a10) = a2;
  if ( (unk_6E3F75E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SimulateConnectionLoss___set_to__);
    unk_6E3F75E = 1;
  }
  if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_SimulateConnectionLoss___set_to__,
          v11,
          0);
  (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*a1 + 536LL))(a1, 2, v12, *(_QWORD *)(*a1 + 544LL));
  if ( BYTE4(a10) != 0 )
  {
    v19 = a1[2];
    if ( v19 == 0 )
      goto LABEL_13;
    NetworkSimulationSettings = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(
                                  v19,
                                  0,
                                  v13,
                                  v14,
                                  v15,
                                  v16,
                                  v17,
                                  v18);
    if ( NetworkSimulationSettings == 0 )
      goto LABEL_13;
    ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage(NetworkSimulationSettings, 100);
    v27 = a1[2];
    if ( v27 == 0 )
      goto LABEL_13;
    v28 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v27, 0, v21, v22, v23, v24, v25, v26);
    if ( v28 == 0 )
      goto LABEL_13;
    ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage(v28, 100);
  }
  v29 = a1[2];
  if ( v29 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 392LL))(
             v29,
             BYTE4(a10),
             *(_QWORD *)(*(_QWORD *)v29 + 400LL));
LABEL_13:
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(v31, v32, v33, v34);
}


// ===== Photon.Realtime.LoadBalancingClient :: private bool CheckIfOpCanBeSent(byte opCode, ServerConnection serverConnection, string opName)
// RVA 0x5657CB0-0x5657FDC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
        __int64 a1,
        unsigned int a2,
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
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x19
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x21
  __int64 v30; // x0
  _QWORD *v31; // x8
  int v32; // w8
  unsigned int v33; // w22
  __int64 v34; // x8
  __int64 v35; // x21
  __int64 v36; // x23
  __int64 v37; // x23
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x2
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0

  v17 = a1;
  if ( (unk_6E3F779 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Operation__0____1___can_t_be_sent_because_peer_is_not_connec);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Operation__0____1___not_allowed_on_current_server___2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Operation__0____1___not_called_because_client_is_not_connect);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Operation__0____1___can_t_be_sent_because_peer_is_null);
    unk_6E3F779 = 1;
  }
  if ( *(_QWORD *)(v17 + 16) == 0 )
  {
    BYTE4(a14) = a2;
    v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a14 + 4);
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
            StringLiteral_Operation__0____1___can_t_be_sent_because_peer_is_null,
            a4,
            v26,
            0);
LABEL_27:
    v41 = *(_QWORD *)v17;
    v42 = v27;
    v43 = v17;
    v44 = 1;
LABEL_28:
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v41 + 536))(v43, v44, v42, *(_QWORD *)(v41 + 544));
    return 0;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpAllowedOnServer(a1, a2, a3) & 1) != 0 )
  {
    if ( (Photon_Realtime_LoadBalancingClient__CheckIfClientIsReadyToCallOperation(v17, a2) & 1) != 0 )
    {
      v24 = *(_QWORD *)(v17 + 16);
      if ( v24 != 0 )
      {
        if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v24, 0, v18, v19, v20, v21, v22, v23) == 3 )
          return 1;
        LOBYTE(a11) = a2;
        v45 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
        if ( *(_QWORD *)(v17 + 16) != 0 )
        {
          v29 = v45;
          BYTE4(a10) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(
                         *(_QWORD *)(v17 + 16),
                         0,
                         v46,
                         v47,
                         v48,
                         v49,
                         v50,
                         v51);
          v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                  M_ExitGames_Client_Photon_PeerStateValue_TypeInfo,
                  (char *)&a10 + 4);
          v31 = &StringLiteral_Operation__0____1___can_t_be_sent_because_peer_is_not_connec;
          goto LABEL_26;
        }
      }
LABEL_31:
      v52 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__Service(v52);
    }
    if ( (unsigned __int8)a2 == 253 && (unsigned int)(v32 = *(_DWORD *)(v17 + 156) - 10) <= 3 )
      v33 = 0x3010303u >> (8 * v32);
    else
      v33 = 1;
    v34 = *(_QWORD *)(v17 + 16);
    if ( v34 == 0 )
      goto LABEL_31;
    if ( *(unsigned __int8 *)(v34 + 64) >= (unsigned int)(unsigned __int8)v33 )
    {
      LOBYTE(a12) = a2;
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
      v36 = M_Photon_Realtime_ClientState_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v36, 0);
      HIDWORD(a11) = *(_DWORD *)(v17 + 156);
      v38 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Photon_Realtime_ClientState_TypeInfo,
              (char *)&a11 + 4);
      if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
      v39 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Enum__GetName)(v37, v38, 0);
      v40 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
              StringLiteral_Operation__0____1___not_called_because_client_is_not_connect,
              a4,
              v35,
              v39,
              0);
      v41 = *(_QWORD *)v17;
      v42 = v40;
      v43 = v17;
      v44 = v33;
      goto LABEL_28;
    }
  }
  else
  {
    v28 = *(_QWORD *)(v17 + 16);
    if ( v28 == 0 )
      goto LABEL_31;
    if ( *(_BYTE *)(v28 + 64) != 0 )
    {
      LOBYTE(a14) = a2;
      v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
      HIDWORD(a12) = a3;
      v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Photon_Realtime_ServerConnection_TypeInfo,
              (char *)&a12 + 4);
      v31 = &StringLiteral_Operation__0____1___not_allowed_on_current_server___2__;
LABEL_26:
      v27 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
              *v31,
              a4,
              v29,
              v30,
              0);
      goto LABEL_27;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public void Service()
// RVA 0x5657FDC-0x5657FF4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__Service(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 488LL))(
             result,
             *(_QWORD *)(*(_QWORD *)result + 496LL));
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: private bool OpGetRegions()
// RVA 0x5657FF4-0x5658078
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpGetRegions(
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
  __int64 v11; // x0

  if ( (unk_6E3F760 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GetRegions);
    unk_6E3F760 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          220,
          *(unsigned int *)(a1 + 136),
          StringLiteral_GetRegions,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 584LL))(
             v9,
             *(_QWORD *)(a1 + 32),
             *(_QWORD *)(*(_QWORD *)v9 + 592LL));
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__OpFindFriends(v11);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpFindFriends(string[] friendsToFind, FindFriendsOptions options)
// RVA 0x5658078-0x5658498
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpFindFriends(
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
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x9
  __int64 v16; // x2
  __int64 v17; // x8
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x8
  unsigned __int64 v22; // x24
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x10
  __int64 v32; // x0
  __int64 *v33; // x8
  unsigned __int8 v34; // w20
  __int64 v36; // x0
  __int64 v37; // x0
  _QWORD *v38; // x8
  __int64 v39; // x21
  __int64 v40; // x1
  __int64 v41; // x0

  if ( (unk_6E3F761 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor___1);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_FindFriends);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_friendsToFind_array_contains_a_null_or_empty_UserId__element);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpFindFriends_skipped__friendsToFind_array_exceeds_allowed_l);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OpFindFriends_skipped__friends_list_to_find_is_empty_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OpFindFriends_skipped__friendsToFind_array_is_null_or_empty_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_friendsToFind_array_contains_duplicate_UserId___0____element);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpFindFriends_skipped__already_fetching_friends_list_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_friendsToFind_array_contains_local_player_s_UserId___0____el);
    unk_6E3F761 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          222,
          *(unsigned int *)(a1 + 136),
          StringLiteral_FindFriends,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    goto LABEL_34;
  if ( *(_QWORD *)(a1 + 336) != 0 )
  {
    v13 = a1;
    v14 = 2;
    v15 = *(_QWORD *)a1;
    v16 = StringLiteral_OpFindFriends_skipped__already_fetching_friends_list_;
LABEL_33:
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v15 + 536))(v13, v14, v16, *(_QWORD *)(v15 + 544));
LABEL_34:
    v34 = 0;
    return v34 & 1;
  }
  if ( a2 == 0 || (v17 = *(_QWORD *)(a2 + 24)) == 0 )
  {
    v33 = (__int64 *)&StringLiteral_OpFindFriends_skipped__friendsToFind_array_is_null_or_empty_;
LABEL_32:
    v15 = *(_QWORD *)a1;
    v16 = *v33;
    v13 = a1;
    v14 = 1;
    goto LABEL_33;
  }
  if ( (int)v17 >= 513 )
  {
    HIDWORD(a10) = 512;
    v36 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_OpFindFriends_skipped__friendsToFind_array_exceeds_allowed_l,
            v36,
            0);
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      v37,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    goto LABEL_34;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object____ctor_0)(
          v18,
          *(unsigned int *)(a2 + 24),
          M_Method_System_Collections_Generic_List_string___ctor___1);
  v21 = *(_QWORD *)(a2 + 24);
  if ( (int)v21 < 1 )
  {
LABEL_37:
    if ( v18 == 0 )
      goto LABEL_46;
    if ( *(_DWORD *)(v18 + 24) != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
              v18,
              M_Method_System_Collections_Generic_List_string__ToArray__);
      v38 = *(_QWORD **)(a1 + 16);
      if ( v38 == nullptr )
        goto LABEL_46;
      v39 = v19;
      v34 = (unsigned __int8)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, __int64, _QWORD))(*v38 + 728LL))(
                               v38,
                               *(_QWORD *)(a1 + 16),
                               v19,
                               a3,
                               *(_QWORD *)(*v38 + 736LL));
      if ( (v34 & 1) != 0 )
        v40 = v39;
      else
        v40 = 0;
      *(_QWORD *)(a1 + 336) = v40;
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
      return v34 & 1;
    }
    v33 = (__int64 *)&StringLiteral_OpFindFriends_skipped__friends_list_to_find_is_empty_;
    goto LABEL_32;
  }
  v22 = 0;
  while ( v22 < (unsigned int)v21 )
  {
    v23 = *(_QWORD *)(a2 + 32 + 8 * v22);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v23, 0);
    if ( (v19 & 1) != 0 )
    {
      HIDWORD(a10) = v22;
      v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_friendsToFind_array_contains_a_null_or_empty_UserId__element,
              v24,
              0);
      goto LABEL_24;
    }
    v26 = *(_QWORD *)(a1 + 48);
    if ( v26 != 0 )
    {
      v20 = *(_QWORD *)(v26 + 48);
      if ( v23 == 0 )
        goto LABEL_46;
    }
    else
    {
      v20 = 0;
      if ( v23 == 0 )
        goto LABEL_46;
    }
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v23, v20, 0);
    if ( (v19 & 1) != 0 )
    {
      HIDWORD(a10) = v22;
      v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v28 = StringLiteral_friendsToFind_array_contains_local_player_s_UserId___0____el;
      goto LABEL_23;
    }
    if ( v18 == 0 )
      goto LABEL_46;
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
            v18,
            v23,
            M_Method_System_Collections_Generic_List_string__Contains__);
    if ( (v19 & 1) != 0 )
    {
      HIDWORD(a10) = v22;
      v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v28 = StringLiteral_friendsToFind_array_contains_duplicate_UserId___0____element;
LABEL_23:
      v25 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Format_0)(v28, v23, v27, 0);
LABEL_24:
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
              a1,
              2,
              v25,
              *(_QWORD *)(*(_QWORD *)a1 + 544LL));
      goto LABEL_25;
    }
    v29 = *(_QWORD *)(v18 + 16);
    v30 = M_Method_System_Collections_Generic_List_string__Add__;
    ++*(_DWORD *)(v18 + 28);
    if ( v29 == 0 )
      goto LABEL_46;
    v31 = *(int *)(v18 + 24);
    if ( (unsigned int)v31 >= *(_DWORD *)(v29 + 24) )
    {
      v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v18,
              v23,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 32) + 192LL) + 112LL));
    }
    else
    {
      v32 = v29 + 8 * v31;
      *(_DWORD *)(v18 + 24) = v31 + 1;
      *(_QWORD *)(v32 + 32) = v23;
      v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 32, v23);
    }
LABEL_25:
    LODWORD(v21) = *(_DWORD *)(a2 + 24);
    if ( (__int64)++v22 >= (int)v21 )
      goto LABEL_37;
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
LABEL_46:
  v41 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v19, v20);
  return Photon_Realtime_LoadBalancingClient__OpJoinLobby(v41);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpJoinLobby(TypedLobby lobby)
// RVA 0x5658498-0x56585A0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpJoinLobby(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (unk_6E3F762 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_TypedLobby_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_JoinLobby);
    unk_6E3F762 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          229,
          *(unsigned int *)(a1 + 136),
          StringLiteral_JoinLobby,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    if ( a2 == 0 )
    {
      v10 = M_Photon_Realtime_TypedLobby_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Realtime_TypedLobby_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = M_Photon_Realtime_TypedLobby_TypeInfo;
      }
      a2 = **(_QWORD **)(v10 + 184);
    }
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 == 0 )
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__OpLeaveLobby(v15);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 600LL))(
            v11,
            a2,
            *(_QWORD *)(*(_QWORD *)v11 + 608LL))
        & 1) != 0 )
    {
      *(_QWORD *)(a1 + 264) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, a2);
      v12 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v12 != 3 )
      {
        v13 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 3;
        if ( v13 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v13 + 24))(
            *(_QWORD *)(v13 + 64),
            v12,
            3,
            *(_QWORD *)(v13 + 40));
      }
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpLeaveLobby()
// RVA 0x56585A0-0x5658620
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpLeaveLobby(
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
  __int64 v11; // x0

  if ( (unk_6E3F763 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LeaveLobby);
    unk_6E3F763 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          228,
          *(unsigned int *)(a1 + 136),
          StringLiteral_LeaveLobby,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 616LL))(v9, *(_QWORD *)(*(_QWORD *)v9 + 624LL));
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__OpJoinRandomRoom(v11);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpJoinRandomRoom(OpJoinRandomRoomParams opJoinRandomRoomParams)
// RVA 0x5658620-0x5658798
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpJoinRandomRoom(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x21
  _QWORD *v11; // x0
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (unk_6E3F764 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_JoinRandomGame);
    unk_6E3F764 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          225,
          *(unsigned int *)(a1 + 136),
          StringLiteral_JoinRandomGame,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    if ( a2 == nullptr )
    {
      a2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
      ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a2, 0);
    }
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
    *(_BYTE *)(v10 + 48) = 1;
    ((void (*)(void))System_Object___ctor)();
    *(_QWORD *)(a1 + 320) = v10;
    v11 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v10);
    if ( a2 == nullptr )
      goto LABEL_17;
    v11 = *(_QWORD **)(a1 + 320);
    if ( v11 == nullptr )
      goto LABEL_17;
    v11[4] = a2[4];
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v11 + 4);
    v11 = *(_QWORD **)(a1 + 320);
    if ( v11 == nullptr
      || (v11[7] = a2[6],
          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v11 + 7),
          (v11 = *(_QWORD **)(a1 + 320)) == nullptr)
      || (v11[8] = a2[7], ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v11 + 8),
                          (v11 = *(_QWORD **)(a1 + 16)) == nullptr) )
    {
LABEL_17:
      v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v11);
      return Photon_Realtime_OpJoinRandomRoomParams___ctor(v15);
    }
    if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v11 + 664LL))(v11, a2, *(_QWORD *)(*v11 + 672LL)) & 1) != 0 )
    {
      v12 = *(unsigned int *)(a1 + 156);
      *(_DWORD *)(a1 + 316) = 2;
      if ( (_DWORD)v12 != 8 )
      {
        v13 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 8;
        if ( v13 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v13 + 24))(
            *(_QWORD *)(v13 + 64),
            v12,
            8,
            *(_QWORD *)(v13 + 40));
      }
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpJoinRandomOrCreateRoom(OpJoinRandomRoomParams opJoinRandomRoomParams, EnterRoomParams createRoomParams)
// RVA 0x56587B0-0x5658948
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v11; // x0
  __int64 v12; // x1
  __int64 v13; // x1
  __int64 v14; // x8
  __int64 v16; // x0

  if ( (unk_6E3F765 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_OpJoinRandomOrCreateRoom);
    unk_6E3F765 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          225,
          *(unsigned int *)(a1 + 136),
          StringLiteral_OpJoinRandomOrCreateRoom,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  if ( a2 == nullptr )
  {
    a2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a2, 0);
    if ( a3 != 0 )
      goto LABEL_6;
LABEL_20:
    a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
    *(_BYTE *)(a3 + 48) = 1;
    ((void (*)(void))System_Object___ctor)();
    goto LABEL_6;
  }
  if ( a3 == 0 )
    goto LABEL_20;
LABEL_6:
  *(_BYTE *)(a3 + 49) = 1;
  *(_QWORD *)(a1 + 320) = a3;
  v11 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, a3);
  if ( a2 == nullptr )
    goto LABEL_21;
  v11 = *(_QWORD **)(a1 + 320);
  if ( v11 == nullptr )
    goto LABEL_21;
  v11[4] = a2[4];
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v11 + 4);
  v11 = *(_QWORD **)(a1 + 320);
  if ( v11 == nullptr )
    goto LABEL_21;
  v11[7] = a2[6];
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v11 + 7);
  v12 = a2[7];
  if ( v12 != 0 )
  {
    v11 = *(_QWORD **)(a1 + 320);
    if ( v11 == nullptr )
    {
LABEL_21:
      v16 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v11);
      return Photon_Realtime_LoadBalancingClient__OpCreateRoom(v16);
    }
    v11[8] = v12;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v11 + 8);
  }
  v11 = *(_QWORD **)(a1 + 16);
  if ( v11 == nullptr )
    goto LABEL_21;
  if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD *, __int64, _QWORD))(*v11 + 680LL))(
          v11,
          a2,
          a3,
          *(_QWORD *)(*v11 + 688LL))
      & 1) == 0 )
    return 0;
  v13 = *(unsigned int *)(a1 + 156);
  *(_DWORD *)(a1 + 316) = 3;
  if ( (_DWORD)v13 != 8 )
  {
    v14 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 156) = 8;
    if ( v14 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v14 + 24))(
        *(_QWORD *)(v14 + 64),
        v13,
        8,
        *(_QWORD *)(v14 + 40));
  }
  return 1;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpCreateRoom(EnterRoomParams enterRoomParams)
// RVA 0x5658948-0x5658A38
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpCreateRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v10; // zf
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (unk_6E3F766 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CreateGame);
    unk_6E3F766 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          227,
          *(unsigned int *)(a1 + 136),
          StringLiteral_CreateGame,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_14;
    v10 = *(_DWORD *)(a1 + 136) == 1;
    *(_BYTE *)(a2 + 48) = v10;
    if ( !v10 )
    {
      *(_QWORD *)(a1 + 320) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, a2);
    }
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 == 0 )
    {
LABEL_14:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom(v15);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 632LL))(
            v11,
            a2,
            *(_QWORD *)(*(_QWORD *)v11 + 640LL))
        & 1) != 0 )
    {
      v12 = *(unsigned int *)(a1 + 156);
      *(_DWORD *)(a1 + 316) = 0;
      if ( (_DWORD)v12 != 8 )
      {
        v13 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 8;
        if ( v13 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v13 + 24))(
            *(_QWORD *)(v13 + 64),
            v12,
            8,
            *(_QWORD *)(v13 + 40));
      }
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpJoinOrCreateRoom(EnterRoomParams enterRoomParams)
// RVA 0x5658A38-0x5658B34
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v10; // zf
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (unk_6E3F767 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_JoinOrCreateRoom);
    unk_6E3F767 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          226,
          *(unsigned int *)(a1 + 136),
          StringLiteral_JoinOrCreateRoom,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_14;
    v10 = *(_DWORD *)(a1 + 136) == 1;
    *(_BYTE *)(a2 + 49) = 1;
    *(_BYTE *)(a2 + 48) = v10;
    if ( !v10 )
    {
      *(_QWORD *)(a1 + 320) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, a2);
    }
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 == 0 )
    {
LABEL_14:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__OpJoinRoom(v15);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 648LL))(
            v11,
            a2,
            *(_QWORD *)(*(_QWORD *)v11 + 656LL))
        & 1) != 0 )
    {
      v12 = *(unsigned int *)(a1 + 156);
      *(_DWORD *)(a1 + 316) = 4;
      if ( (_DWORD)v12 != 8 )
      {
        v13 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 8;
        if ( v13 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v13 + 24))(
            *(_QWORD *)(v13 + 64),
            v12,
            8,
            *(_QWORD *)(v13 + 40));
      }
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpJoinRoom(EnterRoomParams enterRoomParams)
// RVA 0x5658B34-0x5658C34
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpJoinRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v10; // zf
  __int64 v11; // x0
  __int64 v12; // x1
  int v13; // w8
  __int64 v14; // x8
  __int64 v16; // x0

  if ( (unk_6E3F768 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_JoinRoom);
    unk_6E3F768 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          226,
          *(unsigned int *)(a1 + 136),
          StringLiteral_JoinRoom,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_17;
    v10 = *(_DWORD *)(a1 + 136) == 1;
    *(_BYTE *)(a2 + 48) = v10;
    if ( !v10 )
    {
      *(_QWORD *)(a1 + 320) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, a2);
    }
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 == 0 )
    {
LABEL_17:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__OpRejoinRoom(v16);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 648LL))(
            v11,
            a2,
            *(_QWORD *)(*(_QWORD *)v11 + 656LL))
        & 1) != 0 )
    {
      v12 = *(unsigned int *)(a1 + 156);
      if ( *(_BYTE *)(a2 + 49) == 1 )
        v13 = 4;
      else
        v13 = 1;
      *(_DWORD *)(a1 + 316) = v13;
      if ( (_DWORD)v12 != 8 )
      {
        v14 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 8;
        if ( v14 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v14 + 24))(
            *(_QWORD *)(v14 + 64),
            v12,
            8,
            *(_QWORD *)(v14 + 40));
      }
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpRejoinRoom(string roomName, object ticket)
// RVA 0x5658C34-0x5658D7C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpRejoinRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v11; // w23
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x0

  if ( (unk_6E3F769 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RejoinRoom);
    unk_6E3F769 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          226,
          *(unsigned int *)(a1 + 136),
          StringLiteral_RejoinRoom,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  v11 = *(_DWORD *)(a1 + 136) == 1;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
  *(_BYTE *)(v12 + 48) = 1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(v12 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 16, a2);
  *(_BYTE *)(v12 + 48) = v11;
  *(_BYTE *)(v12 + 49) = 3;
  *(_QWORD *)(v12 + 64) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 64, a3);
  *(_QWORD *)(a1 + 320) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v12);
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__OpLeaveRoom(v17);
  }
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 648LL))(
          v13,
          v12,
          *(_QWORD *)(*(_QWORD *)v13 + 656LL))
      & 1) == 0 )
    return 0;
  v14 = *(unsigned int *)(a1 + 156);
  result = 1;
  *(_DWORD *)(a1 + 316) = 1;
  if ( (_DWORD)v14 != 8 )
  {
    v16 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 156) = 8;
    if ( v16 != 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v16 + 24))(
        *(_QWORD *)(v16 + 64),
        v14,
        8,
        *(_QWORD *)(v16 + 40));
      return 1;
    }
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpLeaveRoom(bool becomeInactive, bool sendAuthCookie = False)
// RVA 0x5658D7C-0x5658E78
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpLeaveRoom(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v14; // x19
  __int64 v16; // x0

  if ( (unk_6E3F76A & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LeaveRoom);
    unk_6E3F76A = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          254,
          *(unsigned int *)(a1 + 136),
          StringLiteral_LeaveRoom,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 == 0 )
    {
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingClient__OpGetGameList(v16);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 696LL))(
            v11,
            a2 & 1,
            a3 & 1,
            *(_QWORD *)(*(_QWORD *)v11 + 704LL))
        & 1) != 0 )
    {
      v12 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v12 != 10 )
      {
        v13 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 10;
        if ( v13 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v13 + 24))(
            *(_QWORD *)(v13 + 64),
            v12,
            10,
            *(_QWORD *)(v13 + 40));
      }
      *(_QWORD *)(a1 + 120) = **(_QWORD **)(unk_6E4F698 + 184LL);
      v14 = a1 + 120;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v14);
      *(_QWORD *)(v14 + 200) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 200, 0);
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpGetGameList(TypedLobby typedLobby, string sqlLobbyFilter)
// RVA 0x5658E78-0x5658F7C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpGetGameList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v11; // x8
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3F76B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Operation_GetGameList_requires_a_filter_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Operation_GetGameList_can_only_be_used_for_lobbies_of_type_S);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GetGameList);
    unk_6E3F76B = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          217,
          *(unsigned int *)(a1 + 136),
          StringLiteral_GetGameList,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0) & 1) != 0 )
  {
    v11 = &StringLiteral_Operation_GetGameList_requires_a_filter_;
LABEL_11:
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      *v11,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 24) != 2 )
    {
      v11 = &StringLiteral_Operation_GetGameList_can_only_be_used_for_lobbies_of_type_S;
      goto LABEL_11;
    }
    v12 = *(_QWORD *)(a1 + 16);
    if ( v12 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v12 + 712LL))(
               v12,
               a2,
               a3,
               *(_QWORD *)(*(_QWORD *)v12 + 720LL));
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfActor(v14);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpSetCustomPropertiesOfActor(int actorNr, Hashtable propertiesToSet, Hashtable expectedProperties, WebFlags webFlags)
// RVA 0x5658F7C-0x56591B4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfActor(
        _QWORD *a1,
        unsigned int a2,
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
  __int64 v17; // x0
  __int64 v18; // x24
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  _QWORD *v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3F76C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetCustomPropertiesOfActor___failed__To_use_expectedProper);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OpSetCustomPropertiesOfActor___failed__Only_string_keys_allo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OpSetCustomPropertiesOfActor___failed__propertiesToSet_must_);
    unk_6E3F76C = 1;
  }
  if ( a3 == 0
    || (_DWORD)(v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                        a3,
                        M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__)) == 0 )
  {
    v26 = &StringLiteral_OpSetCustomPropertiesOfActor___failed__propertiesToSet_must_;
LABEL_12:
    (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1 + 536LL))(a1, 1, *v26, *(_QWORD *)(*a1 + 544LL));
    return 0;
  }
  if ( a1[37] != 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = Photon_Realtime_Extensions__MergeStringKeys(v18, a3, v19, v20, v21, v22, v23, v24);
    if ( v18 != 0 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                           v18,
                           M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
        return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor(a1, a2, v18, a4, a5);
      v26 = &StringLiteral_OpSetCustomPropertiesOfActor___failed__Only_string_keys_allo;
      goto LABEL_12;
    }
  }
  else
  {
    if ( (a4 | a5) == 0 )
    {
      v17 = a1[36];
      if ( v17 != 0 && *(_DWORD *)(v17 + 24) == a2 )
        return Photon_Realtime_Player__SetCustomProperties();
    }
    v27 = a1[2];
    if ( v27 != 0 )
    {
      if ( *(_BYTE *)(v27 + 64) != 0 )
      {
        a12 = *((_DWORD *)a1 + 39);
        a10 = M_Photon_Realtime_ClientState_TypeInfo;
        a11 = -1;
        v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
        v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_OpSetCustomPropertiesOfActor___failed__To_use_expectedProper,
                v28,
                0);
        (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*a1 + 536LL))(a1, 1, v29, *(_QWORD *)(*a1 + 544LL));
      }
      return 0;
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return Photon_Realtime_Player__SetCustomProperties();
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal bool OpSetPropertiesOfActor(int actorNr, Hashtable actorProperties, Hashtable expectedProperties, WebFlags webFlags)
// RVA 0x5659378-0x56594F8
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfActor(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v13; // x0
  unsigned __int8 *v14; // x0
  int v15; // w23
  __int64 result; // x0
  __int64 v17; // x21
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4

  if ( (unk_6E3F76D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetPropertiesOfActor___failed__actorProperties_must_not_be);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SetProperties);
    unk_6E3F76D = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          252,
          *(unsigned int *)(a1 + 136),
          StringLiteral_SetProperties,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  if ( a3 == 0
    || (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                       a3,
                       M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) == 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      StringLiteral_OpSetPropertiesOfActor___failed__actorProperties_must_not_be,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 == 0 )
  {
LABEL_26:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor(v25, v26, v27, v28, v29);
  }
  if ( (Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor(v13, a2, a3, a4, a5) & 1) == 0 )
    return 0;
  v14 = *(unsigned __int8 **)(a1 + 296);
  if ( v14 == nullptr )
    goto LABEL_26;
  v15 = v14[120];
  if ( v14[120] != 0 )
    return 1;
  if ( a4 != 0 )
  {
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                         a4,
                         M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
      return 1;
    v14 = *(unsigned __int8 **)(a1 + 296);
    if ( v14 == nullptr )
      goto LABEL_26;
  }
  v17 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 472LL))(
          v14,
          a2,
          0,
          *(_QWORD *)(*(_QWORD *)v14 + 480LL));
  result = v17 == 0 && v15 == 0;
  if ( v17 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 376LL))(
      v17,
      a3,
      *(_QWORD *)(*(_QWORD *)v17 + 384LL));
    v24 = *(_QWORD *)(a1 + 200);
    if ( v24 != 0 )
    {
      Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate(v24, v17, a3, v19, v20, v21, v22, v23);
      return 1;
    }
    goto LABEL_26;
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpSetCustomPropertiesOfRoom(Hashtable propertiesToSet, Hashtable expectedProperties, WebFlags webFlags)
// RVA 0x5659A08-0x5659B58
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpSetCustomPropertiesOfRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x23
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  _QWORD *v20; // x8

  if ( (unk_6E3F76E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OpSetCustomPropertiesOfRoom___failed__propertiesToSet_must_n);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OpSetCustomPropertiesOfRoom___failed__Only_string_keys_are_a);
    unk_6E3F76E = 1;
  }
  if ( a2 != 0
    && (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                       a2,
                       M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = Photon_Realtime_Extensions__MergeStringKeys(v8, a2, v9, v10, v11, v12, v13, v14);
    if ( v8 == 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v16, v17, v18, v19);
    }
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                         v8,
                         M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
    {
      v16 = a1;
      v17 = v8;
      v18 = a3;
      v19 = a4;
      return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v16, v17, v18, v19);
    }
    v20 = &StringLiteral_OpSetCustomPropertiesOfRoom___failed__Only_string_keys_are_a;
  }
  else
  {
    v20 = &StringLiteral_OpSetCustomPropertiesOfRoom___failed__propertiesToSet_must_n;
  }
  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
    a1,
    1,
    *v20,
    *(_QWORD *)(*(_QWORD *)a1 + 544LL));
  return 0;
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal bool OpSetPropertiesOfRoom(Hashtable gameProperties, Hashtable expectedProperties, WebFlags webFlags)
// RVA 0x5659B58-0x5659C9C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // x0
  _BYTE *v13; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v22; // x0

  if ( (unk_6E3F770 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetPropertiesOfRoom___failed__gameProperties_must_not_be_n);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SetProperties);
    unk_6E3F770 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          252,
          *(unsigned int *)(a1 + 136),
          StringLiteral_SetProperties,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  if ( a2 == 0
    || (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                       a2,
                       M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) == 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      StringLiteral_OpSetPropertiesOfRoom___failed__gameProperties_must_not_be_n,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    return 0;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 == 0 )
    goto LABEL_18;
  if ( (Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom(v12, a2, a3, a4) & 1) == 0 )
    return 0;
  v13 = *(_BYTE **)(a1 + 296);
  if ( v13 != nullptr )
  {
    if ( v13[120] != 0 )
      return 1;
    if ( a3 == 0 )
      goto LABEL_13;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                         a3,
                         M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
      return 1;
    v13 = *(_BYTE **)(a1 + 296);
    if ( v13 != nullptr )
    {
LABEL_13:
      (*(void (__fastcall **)(_BYTE *, __int64, _QWORD))(*(_QWORD *)v13 + 376LL))(
        v13,
        a2,
        *(_QWORD *)(*(_QWORD *)v13 + 384LL));
      v20 = *(_QWORD *)(a1 + 200);
      if ( v20 != 0 )
      {
        Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate(v20, a2, v14, v15, v16, v17, v18, v19);
        return 1;
      }
    }
  }
LABEL_18:
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom(v22);
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal bool OpSetPropertyOfRoom(byte propCode, object value)
// RVA 0x5659C9C-0x5659D2C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // x22
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3

  if ( (unk_6E3F76F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F76F = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v4 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item_0(v4, a2);
    return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(a1, v4, 0, 0, v5, v6, v7, v8);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom(v10, v11, v12, v13);
  }
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual bool OpRaiseEvent(byte eventCode, object customEventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
// RVA 0x565A1FC-0x565A2B4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpRaiseEvent(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F771 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RaiseEvent);
    unk_6E3F771 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          253,
          *(unsigned int *)(a1 + 136),
          StringLiteral_RaiseEvent,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 792LL))(
             v13,
             a2,
             a3,
             a4,
             a5,
             *(_QWORD *)(*(_QWORD *)v13 + 800LL));
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__OpChangeGroups(v15);
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual bool OpChangeGroups(byte[] groupsToRemove, byte[] groupsToAdd)
// RVA 0x565A2B4-0x565A350
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpChangeGroups(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E3F772 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ChangeGroups);
    unk_6E3F772 = 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          248,
          *(unsigned int *)(a1 + 136),
          StringLiteral_ChangeGroups,
          a5,
          a6,
          a7,
          a8)
      & 1) == 0 )
    return 0;
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 776LL))(
             v11,
             a2,
             a3,
             *(_QWORD *)(*(_QWORD *)v11 + 784LL));
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__ReadoutProperties(v13);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void ReadoutProperties(Hashtable gameProperties, Hashtable actorProperties, int targetActorNr)
// RVA 0x565A350-0x565A738
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ReadoutProperties(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v14; // x23
  __int64 v18; // x19
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x20
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  unsigned int v40; // w22
  __int64 Item; // x0
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x9
  _QWORD *Item_0; // x0
  __int64 v49; // x0
  __int64 v50; // x24
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x19
  int v55; // w1
  __int64 v56; // x19
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x1
  __int64 v60; // x2

  v14 = 115601408;
  v18 = result;
  if ( (unk_6E3F773 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    unk_6E3F773 = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( a2 != 0 )
  {
    result = *(_QWORD *)(v18 + 296);
    if ( result != 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 376LL))(
                 result,
                 a2,
                 *(_QWORD *)(*(_QWORD *)result + 384LL));
      if ( *(_DWORD *)(v18 + 156) == 9 && *(_QWORD *)(v18 + 296) != 0 )
      {
        v25 = *(_QWORD *)(v18 + 200);
        if ( v25 == 0 )
          goto LABEL_42;
        result = Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate(v25, a2, v19, v20, v21, v22, v23, v24);
      }
    }
  }
  if ( a3 == 0 )
    return result;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
             a3,
             M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
  if ( (int)result < 1 )
    return result;
  if ( a4 < 1 )
  {
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
            a3,
            M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    if ( v25 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
        &a10,
        v25,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        v33 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
        if ( (v33 & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
        v34 = a14;
        if ( a14 == 0 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)a14 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_36;
        v40 = *(_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a14);
        if ( v40 != 0 )
        {
          Item = ExitGames_Client_Photon_Hashtable__get_Item(a3, v34, 0, v35, v36, v37, v38, v39);
          v34 = Item;
          if ( Item == 0 )
            goto LABEL_38;
          v47 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) < (unsigned int)v47
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v47 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
          {
            v33 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Item);
            break;
          }
          Item_0 = (_QWORD *)ExitGames_Client_Photon_Hashtable__get_Item_0(Item, 255, 0, v42, v43, v44, v45, v46);
          v14 = (__int64)Item_0;
          if ( Item_0 != nullptr && *Item_0 != unk_6E4F698 )
            goto LABEL_39;
          v49 = *(_QWORD *)(v18 + 296);
          if ( v49 == 0 )
            goto LABEL_37;
          v50 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v49 + 472LL))(
                  v49,
                  v40,
                  0,
                  *(_QWORD *)(*(_QWORD *)v49 + 480LL));
          if ( v50 == 0 )
          {
            v50 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v18 + 504LL))(
                    v18,
                    v14,
                    v40,
                    0,
                    v34,
                    *(_QWORD *)(*(_QWORD *)v18 + 512LL));
            v51 = *(_QWORD *)(v18 + 296);
            if ( v51 == 0 )
              goto LABEL_40;
            v52 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v51 + 456LL))(
                    v51,
                    v50,
                    *(_QWORD *)(*(_QWORD *)v51 + 464LL));
            if ( v50 == 0 )
              goto LABEL_41;
          }
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v50 + 376LL))(
            v50,
            v34,
            *(_QWORD *)(*(_QWORD *)v50 + 384LL));
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_36:
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v34);
LABEL_37:
      Item = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_38:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(Item);
LABEL_39:
      v51 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v14);
LABEL_40:
      v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_41:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
    }
  }
  else
  {
    v25 = *(_QWORD *)(v18 + 296);
    if ( v25 != 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v25 + 472LL))(
                 v25,
                 (unsigned int)a4,
                 0,
                 *(_QWORD *)(*(_QWORD *)v25 + 480LL));
      if ( result == 0 )
        return result;
      v26 = result;
      v27 = Photon_Realtime_LoadBalancingClient__ReadoutPropertiesForActorNr(result, a3, (unsigned int)a4);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 376LL))(
        v26,
        v27,
        *(_QWORD *)(*(_QWORD *)v26 + 384LL));
      v25 = *(_QWORD *)(v18 + 200);
      if ( v25 != 0 )
        return Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate(
                 v25,
                 v26,
                 v27,
                 v28,
                 v29,
                 v30,
                 v31,
                 v32);
    }
  }
LABEL_42:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
  v54 = v53;
  if ( v55 != 1 )
  {
LABEL_45:
    ((void (__fastcall *)(__int64 *))unk_296BD10)(&a10);
    v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v54);
    v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
    return Photon_Realtime_LoadBalancingClient__ReadoutPropertiesForActorNr(v58, v59, v60);
  }
  v56 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v53);
  a10 = v56;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
  if ( v56 != 0 )
  {
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v56);
    goto LABEL_45;
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: private Hashtable ReadoutPropertiesForActorNr(Hashtable actorProperties, int actorNr)
// RVA 0x565A738-0x565A82C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ReadoutPropertiesForActorNr(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 Item; // x0
  __int64 v20; // x9
  __int64 v22; // x0

  if ( (unk_6E3F774 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F774 = 1;
  }
  HIDWORD(a10) = a3;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            a2,
            v12,
            M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
        & 1) == 0 )
      return a2;
    LODWORD(a10) = a3;
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    Item = ExitGames_Client_Photon_Hashtable__get_Item(a2, v13, 0, v14, v15, v16, v17, v18);
    a2 = Item;
    if ( Item == 0 )
      return a2;
    v20 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) >= (unsigned int)v20
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v20 - 8) == M_ExitGames_Client_Photon_Hashtable_TypeInfo )
    {
      return a2;
    }
  }
  else
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v12);
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a2);
  return Photon_Realtime_LoadBalancingClient__ChangeLocalID(v22);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void ChangeLocalID(int newId, bool applyUserId = False)
// RVA 0x565A82C-0x565A988
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ChangeLocalID(
        _QWORD *a1,
        int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v19; // x8
  __int64 v20; // x0

  if ( (unk_6E3F775 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_loadBalancingClient_LocalPlayer_is_null__It_should_be_set_in);
    unk_6E3F775 = 1;
  }
  v13 = a1[36];
  a9 = 0;
  a10 = 0;
  if ( v13 == 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1 + 536LL))(
             a1,
             1,
             StringLiteral_loadBalancingClient_LocalPlayer_is_null__It_should_be_set_in,
             *(_QWORD *)(*a1 + 544LL));
  if ( (a3 & 1) != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v13 + 40), 0) & 1) != 0 )
  {
    v14 = a1[6];
    v15 = a1[36];
    if ( v14 != 0
      && ((v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v14 + 48), 0)) & 1) == 0 )
    {
      v19 = a1[6];
      if ( v19 == 0 )
        goto LABEL_24;
      v17 = *(_QWORD *)(v19 + 48);
      if ( v15 == 0 )
        goto LABEL_24;
    }
    else
    {
      a9 = 0;
      a10 = 0;
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Guid__ToString)(&a9, 0);
      v17 = v16;
      if ( v15 == 0 )
        goto LABEL_24;
    }
    *(_QWORD *)(v15 + 40) = v17;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 40);
  }
  v17 = a1[36];
  v16 = a1[37];
  if ( v16 != 0 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 408LL))(
            v16,
            v17,
            *(_QWORD *)(*(_QWORD *)v16 + 416LL));
    v17 = a1[36];
    if ( v17 != 0 )
    {
      if ( *(_BYTE *)(v17 + 28) != 0 )
        *(_DWORD *)(v17 + 24) = a2;
      v16 = a1[37];
      if ( v16 != 0 )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 456LL))(v16);
    }
    goto LABEL_24;
  }
  if ( v17 == 0 )
  {
LABEL_24:
    v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v16, v17);
    return Photon_Realtime_Player__ChangeLocalID(v20);
  }
  if ( *(_BYTE *)(v17 + 28) != 0 )
    *(_DWORD *)(v17 + 24) = a2;
  *(_QWORD *)(v17 + 16) = 0;
  return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17 + 16, 0);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void GameEnteredOnGameServer(OperationResponse operationResponse)
// RVA 0x565A998-0x565AC88
__int64 __fastcall Photon_Realtime_LoadBalancingClient__GameEnteredOnGameServer(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 Item; // x0
  unsigned int *v14; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x22
  __int64 v30; // x1
  __int64 v31; // x0
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x9
  __int64 v38; // x0
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x8
  __int64 v44; // x10
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x8
  __int64 v48; // x1
  __int64 v49; // x8
  int v50; // w8
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x1

  v2 = 115601408;
  if ( (unk_6E3F776 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3F776 = 1;
  }
  v5 = *(_QWORD *)(a1 + 320);
  if ( v5 == 0 )
    goto LABEL_39;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL))(
         a1,
         *(_QWORD *)(v5 + 16),
         *(_QWORD *)(v5 + 24),
         *(_QWORD *)(*(_QWORD *)a1 + 528LL));
  *(_QWORD *)(a1 + 296) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v6);
  v7 = *(_QWORD *)(a1 + 296);
  if ( v7 == 0 )
    goto LABEL_39;
  *(_QWORD *)(v7 + 96) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 96, a1);
  if ( a2 == 0 )
    goto LABEL_39;
  Item = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 254, 0, v8, v9, v10, v11, v12);
  if ( Item == 0 )
    goto LABEL_39;
  if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
LABEL_40:
    ((void (__fastcall *)(__int64))unk_2D83F60)(Item);
LABEL_41:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v2);
LABEL_42:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v43);
    return Photon_Realtime_LoadBalancingClient__UpdatedActorList(v52, v53);
  }
  v14 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  Photon_Realtime_LoadBalancingClient__ChangeLocalID(a1, *v14, 0, v15, v16, v17, v18, v19);
  v20 = *(_QWORD *)(a2 + 32);
  if ( v20 == 0 )
    goto LABEL_39;
  if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v20) & 1) != 0 )
  {
    v26 = *(_QWORD *)(a2 + 32);
    if ( v26 == 0 )
      goto LABEL_39;
    v27 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v26, 0xFCu);
    if ( v27 == 0 )
      goto LABEL_14;
    v28 = v27;
    v29 = M_int___TypeInfo;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, M_int___TypeInfo);
    if ( v30 == 0 )
    {
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v28, v29);
LABEL_14:
      v30 = 0;
    }
    Photon_Realtime_LoadBalancingClient__UpdatedActorList(a1, v30);
  }
  v31 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 249, 0, v21, v22, v23, v24, v25);
  v2 = v31;
  if ( v31 != 0 )
  {
    v37 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v31 + 304LL) < (unsigned int)v37
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31 + 200LL) + 8 * v37 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
    {
      goto LABEL_41;
    }
  }
  v38 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 248, 0, v32, v33, v34, v35, v36);
  v43 = v38;
  if ( v38 != 0 )
  {
    v44 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v38 + 304LL) < (unsigned int)v44
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 200LL) + 8 * v44 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
    {
      goto LABEL_42;
    }
  }
  Photon_Realtime_LoadBalancingClient__ReadoutProperties(a1, v38, v2, 0, v39, v40, v41, v42);
  v45 = *(_QWORD *)(a2 + 32);
  if ( v45 == 0 )
    goto LABEL_39;
  result = ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v45);
  if ( (result & 1) != 0 )
    goto LABEL_39;
  v47 = *(_QWORD *)(a1 + 296);
  if ( v47 == 0 )
    goto LABEL_39;
  if ( *(_BYTE *)(v47 + 121) == 0 )
    return result;
  v48 = *(unsigned int *)(a1 + 156);
  if ( (_DWORD)v48 != 9 )
  {
    v49 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 156) = 9;
    if ( v49 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v49 + 24))(
        *(_QWORD *)(v49 + 64),
        v48,
        9,
        *(_QWORD *)(v49 + 40));
  }
  if ( *(_QWORD *)(a1 + 288) == 0 )
    goto LABEL_39;
  Photon_Realtime_Player__UpdateNickNameOnJoined();
  v50 = *(_DWORD *)(a1 + 316);
  if ( v50 != 0 )
  {
    if ( v50 != 4 )
      goto LABEL_36;
    v51 = *(_QWORD *)(a1 + 288);
    if ( v51 == 0 )
    {
LABEL_39:
      Item = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_40;
    }
    if ( *(_DWORD *)(v51 + 24) != 1 )
      goto LABEL_36;
  }
  if ( *(_QWORD *)(a1 + 192) == 0 )
    goto LABEL_39;
  Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom();
LABEL_36:
  if ( *(_QWORD *)(a1 + 192) == 0 )
    goto LABEL_39;
  return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom();
}


// ===== Photon.Realtime.LoadBalancingClient :: private void UpdatedActorList(int[] actorsInGame)
// RVA 0x565AC88-0x565AD64
__int64 __fastcall Photon_Realtime_LoadBalancingClient__UpdatedActorList(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v4; // x20
  unsigned __int64 v5; // x23
  unsigned int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( (int)v2 >= 1 )
    {
      v4 = (_QWORD *)result;
      v5 = 0;
      while ( v5 < (unsigned int)v2 )
      {
        v6 = *(_DWORD *)(a2 + 32 + 4 * v5);
        if ( v6 != 0 )
        {
          v7 = v4[37];
          if ( v7 == 0 )
            goto LABEL_13;
          result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 472LL))(
                     v7,
                     v6,
                     0,
                     *(_QWORD *)(*(_QWORD *)v7 + 480LL));
          if ( result == 0 )
          {
            v8 = v4[37];
            v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*v4 + 504LL))(
                   v4,
                   **(_QWORD **)(unk_6E4F698 + 184LL),
                   v6,
                   0,
                   0,
                   *(_QWORD *)(*v4 + 512LL));
            if ( v8 == 0 )
              goto LABEL_13;
            result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 456LL))(
                       v8,
                       v7,
                       *(_QWORD *)(*(_QWORD *)v8 + 464LL));
          }
        }
        LODWORD(v2) = *(_DWORD *)(a2 + 24);
        if ( (__int64)++v5 >= (int)v2 )
          return result;
      }
      v7 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_13:
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return Photon_Realtime_Player__UpdateNickNameOnJoined(v9);
    }
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal virtual Player CreatePlayer(string actorName, int actorNumber, bool isLocal, Hashtable actorProperties)
// RVA 0x565B140-0x565B1C0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CreatePlayer(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // x23

  if ( (unk_6E3F777 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player_TypeInfo);
    unk_6E3F777 = 1;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_Player_TypeInfo);
  Photon_Realtime_Player___ctor_0(v9, a2, a3, a4 & 1, a5);
  return v9;
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal virtual Room CreateRoom(string roomName, RoomOptions opt)
// RVA 0x565B2A0-0x565B310
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CreateRoom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21

  if ( (unk_6E3F778 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Room_TypeInfo);
    unk_6E3F778 = 1;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_Room_TypeInfo);
  Photon_Realtime_Room___ctor(v5, a2, a3, 0, 0);
  return v5;
}


// ===== Photon.Realtime.LoadBalancingClient :: private bool CheckIfOpAllowedOnServer(byte opCode, ServerConnection serverConnection)
// RVA 0x565B310-0x565B42C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CheckIfOpAllowedOnServer(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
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
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x30
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  switch ( a3 )
  {
    case 2:
      result = 1;
      if ( a2 != 218 && a2 != 220 && (a2 & 0xFE) != 0xE6 )
        return 0;
      break;
    case 1:
      if ( a2 <= 0xE3u )
        return ((a2 - 218) & 0xFFFFFFF6) == 0;
      result = 1;
      if ( a2 != 248 && (a2 & 0xFE) != 0xE6 && (unsigned int)a2 - 251 >= 4 )
        return 0;
      break;
    case 0:
      if ( (unsigned __int8)(a2 + 39) < 0xFu )
        return (0x7F37u >> (a2 + 39)) & 1;
      return 0;
    default:
      *(&a9 - 4) = v14;
      a11 = v13;
      a12 = v12;
      HIDWORD(a10) = a3;
      v16 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Realtime_ServerConnection_TypeInfo);
      v17 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v16, (char *)&a10 + 4);
      v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v18);
      v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_serverConnection);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_ArgumentOutOfRangeException___ctor_2)(
        v19,
        v20,
        v17,
        0,
        0);
      v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_LoadBalancingClient_CheckIfOpAllowedOnServer__);
      v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v19, v21);
      return Photon_Realtime_LoadBalancingClient__CheckIfClientIsReadyToCallOperation(v22, v23);
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: private bool CheckIfClientIsReadyToCallOperation(byte opCode)
// RVA 0x565B42C-0x565B584
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CheckIfClientIsReadyToCallOperation(
        __int64 a1,
        unsigned __int8 a2)
{
  int v4; // w8
  bool v5; // zf
  unsigned int v7; // w8
  unsigned int v8; // w9
  int v9; // w8

  if ( a2 > 0xE0u )
  {
    if ( a2 <= 0xE3u )
    {
      if ( (unsigned int)a2 - 226 >= 2 )
      {
        if ( a2 != 225 )
          goto LABEL_34;
        goto LABEL_27;
      }
      v7 = *(_DWORD *)(a1 + 156);
      if ( v7 >= 0x10 )
        return 0;
      v8 = 32912;
    }
    else
    {
      if ( (unsigned int)a2 - 230 >= 2 )
      {
        if ( a2 == 228 )
          return *(_DWORD *)(a1 + 156) == 4;
        if ( a2 == 229 )
          goto LABEL_27;
        goto LABEL_34;
      }
      if ( (Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady(a1) & 1) != 0 )
        return 1;
      v7 = *(_DWORD *)(a1 + 156);
      if ( v7 >= 0x11 )
        return 0;
      v8 = 69696;
    }
    return (v8 >> v7) & 1;
  }
  if ( a2 <= 0xDCu )
  {
    if ( (unsigned int)a2 - 218 < 2 )
      goto LABEL_14;
    if ( a2 != 217 )
    {
      if ( a2 == 220 )
        return *(_DWORD *)(a1 + 156) == 17;
      goto LABEL_34;
    }
LABEL_27:
    v9 = *(_DWORD *)(a1 + 156);
    return v9 == 15 || v9 == 4;
  }
  if ( (unsigned int)a2 - 221 < 2 )
    goto LABEL_27;
  if ( (unsigned int)a2 - 223 < 2 )
    goto LABEL_14;
LABEL_34:
  if ( a2 != 248 && (unsigned int)a2 - 255 < 0xFFFFFFFC )
  {
LABEL_14:
    if ( *(_QWORD *)(a1 + 16) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 156);
      v5 = v4 == 0 || v4 == 14;
      return !v5;
    }
    return 0;
  }
  if ( *(_DWORD *)(a1 + 156) != 9 )
    return 0;
  v5 = *(_QWORD *)(a1 + 296) == 0;
  return !v5;
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual void DebugReturn(DebugLevel level, string message)
// RVA 0x565B584-0x565B6A8
__int64 __fastcall Photon_Realtime_LoadBalancingClient__DebugReturn(__int64 result, unsigned __int8 a2)
{
  __int64 v3; // x21
  __int64 v4; // x8
  unsigned int v5; // w9
  __int64 v6; // x0

  v3 = result;
  if ( (unk_6E3F77A & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    unk_6E3F77A = 1;
  }
  v4 = *(_QWORD *)(v3 + 16);
  if ( v4 != 0 )
  {
    v5 = *(unsigned __int8 *)(v4 + 64);
    if ( v5 == 5 || v5 >= a2 )
    {
      if ( a2 > 2u )
      {
        if ( a2 == 3 || a2 == 5 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A9188);
        }
      }
      else
      {
        if ( a2 == 1 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A98F0);
        }
        if ( a2 == 2 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A6F24);
        }
      }
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed(v6);
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: private void CallbackRoomEnterFailed(OperationResponse operationResponse)
// RVA 0x565B6A8-0x565B720
__int64 __fastcall Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed(__int64 result, __int64 a2)
{
  int v2; // w9

  if ( a2 == 0 )
    goto LABEL_13;
  if ( *(_WORD *)(a2 + 18) != 0 )
  {
    v2 = *(unsigned __int8 *)(a2 + 16);
    switch ( v2 )
    {
      case 225:
        if ( *(_QWORD *)(result + 192) == 0 )
          goto LABEL_13;
        return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRandomFailed();
      case 227:
        if ( *(_QWORD *)(result + 192) == 0 )
          goto LABEL_13;
        return Photon_Realtime_MatchMakingCallbacksContainer__OnCreateRoomFailed();
      case 226:
        if ( *(_QWORD *)(result + 192) != 0 )
          return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRoomFailed();
LABEL_13:
        ((void (*)(void))unk_2D83BE0)();
        return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinRoomFailed();
      default:
        break;
    }
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual void OnOperationResponse(OperationResponse operationResponse)
// RVA 0x565BC60-0x565D0E4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OnOperationResponse(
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
        __int128 a13,
        _QWORD *a14,
        __int64 a15)
{
  __int64 v15; // x22
  __int64 v16; // x25
  __int64 v19; // x0
  __int64 result; // x0
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 Item; // x0
  __int16 *v32; // x21
  unsigned int v33; // w8
  int v34; // w8
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  unsigned __int64 v44; // x24
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 ServerAddress; // x0
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x2
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  int v67; // w8
  int v68; // w8
  __int64 v69; // x21
  __int64 v70; // x22
  __int64 v71; // x8
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x1
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x1
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x1
  __int64 v85; // x8
  int v86; // w8
  __int64 v87; // x0
  __int64 v88; // x0
  __int16 *v89; // x0
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x1
  __int64 v93; // x21
  __int64 v94; // x0
  __int64 v95; // x2
  __int64 v96; // x3
  __int64 v97; // x4
  __int64 v98; // x5
  __int64 v99; // x6
  __int64 v100; // x7
  __int64 v101; // x1
  __int64 v102; // x0
  _QWORD *v103; // x0
  __int64 v104; // x8
  __int64 *v105; // x21
  __int64 v106; // x3
  __int64 v107; // x4
  __int64 v108; // x5
  __int64 v109; // x6
  __int64 v110; // x7
  unsigned int v111; // w22
  __int64 v112; // x23
  __int64 v113; // x0
  __int64 v114; // x8
  __int64 v115; // x0
  _QWORD *v116; // x0
  _QWORD *v117; // x21
  __int64 v118; // x0
  __int64 v119; // x3
  __int64 v120; // x4
  __int64 v121; // x5
  __int64 v122; // x6
  __int64 v123; // x7
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x23
  __int64 v127; // x0
  __int64 v128; // x1
  __int64 v129; // x23
  __int64 v130; // x8
  __int64 v131; // x8
  __int64 v132; // x3
  __int64 v133; // x4
  __int64 v134; // x5
  __int64 v135; // x6
  __int64 v136; // x7
  __int64 v137; // x0
  __int64 v138; // x9
  __int64 v139; // x0
  __int64 v140; // x3
  __int64 v141; // x4
  __int64 v142; // x5
  __int64 v143; // x6
  __int64 v144; // x7
  __int64 v145; // x0
  __int64 v146; // x23
  __int64 v147; // x9
  __int64 v148; // x0
  __int64 v149; // x8
  __int64 v150; // x9
  __int64 v151; // x10
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  unsigned int v156; // w21
  __int64 v157; // x22
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x8
  __int64 v161; // x2
  __int64 v162; // x3
  __int64 v163; // x4
  __int64 v164; // x5
  __int64 v165; // x6
  __int64 v166; // x7
  __int64 v167; // x0
  __int64 v168; // x21
  __int64 v169; // x22
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // x0
  __int64 v173; // x0
  _QWORD *v174; // x0
  __int64 v175; // x0
  __int64 v176; // x8
  __int64 v177; // x0
  __int64 v178; // x0
  __int64 v179; // x0
  __int64 v180; // x0
  __int16 v181; // w8
  __int64 v182; // x0
  __int64 v183; // x0
  __int64 v184; // x21
  char v185; // w0
  _QWORD *v186; // x0
  _QWORD *v187; // x21
  __int64 v188; // x1
  __int64 v189; // x8
  __int64 v190; // x1
  __int64 v191; // x1
  __int64 v192; // x8
  __int64 v193; // x0
  __int64 v194; // x0
  __int64 v195; // x1
  __int64 v196; // x3
  __int64 v197; // x4
  __int64 v198; // x5
  __int64 v199; // x6
  __int64 v200; // x7
  _QWORD *v201; // x0
  _QWORD *v202; // x1
  __int64 v203; // x23
  __int64 v204; // x0
  __int64 v205; // x8
  __int64 v206; // x0
  __int64 v207; // x21
  __int64 v208; // x2
  __int64 v209; // x3
  __int64 v210; // x4
  __int64 v211; // x5
  __int64 v212; // x6
  __int64 v213; // x7
  __int64 v214; // x8
  __int64 v215; // x22
  __int64 v216; // x8
  __int64 v217; // x0
  __int64 v218; // x1
  int v219; // w8
  __int64 v220; // x0
  __int64 v221; // x0
  __int64 v222; // x0
  __int64 v223; // x2
  __int64 v224; // x3
  __int64 v225; // x4
  __int64 v226; // x5
  __int64 v227; // x6
  __int64 v228; // x7
  __int64 v229; // x10
  __int64 v230; // x0
  __int64 v231; // x0
  __int64 v232; // x0
  __int64 v233; // x22
  int v234; // w1
  __int64 v235; // x22
  __int64 v236; // x0
  __int64 v237; // x0
  __int64 v238; // x1
  __int64 v239; // x2
  __int64 v240; // x3
  __int64 v241; // x4
  __int64 v242; // x5
  __int64 v243; // x6
  __int64 v244; // x7

  if ( (unk_6E3F77B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RegionHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_FriendInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FriendInfo__Insert__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FriendInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_RoomInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_FriendInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_OnRegionPingCompleted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_ConnectionProtocol__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_your_NickName_from_server__Updating_local_value_to_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetRegions_failed__Can_t_provide_regions_list__ReturnCode__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetRegions_failed__AppId_is_unknown_on_the__cloud__server__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Server__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Op___0__ReturnCode___1____2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Address__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_an_response_for_OpGetRegions_while_the_RegionHandle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AuthOnceWss_mode__Auth_response_switches_TransportProtocol_t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetGameList_failed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpFindFriends_failed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_your_UserID_from_server__Updating_local_value_to___);
    unk_6E3F77B = 1;
  }
  WORD2(a15) = 0;
  a13 = 0u;
  a14 = nullptr;
  if ( a2 == 0 )
    goto LABEL_122;
  v19 = *(_QWORD *)(a2 + 32);
  if ( v19 == 0 )
    goto LABEL_122;
  result = ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v19);
  if ( (result & 1) != 0 )
  {
    v27 = a1 + 48;
    v28 = *(_QWORD *)(a1 + 48);
    if ( v28 == 0 )
    {
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
      *(_BYTE *)(v29 + 16) = -1;
      ((void (*)(void))System_Object___ctor)();
      *(_QWORD *)v27 = v29;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v29);
      v28 = *(_QWORD *)v27;
    }
    v30 = *(_QWORD *)(a2 + 32);
    if ( v30 == 0 )
      goto LABEL_122;
    Item = ExitGames_Client_Photon_ParameterDictionary__get_Item(v30, 0xDDu);
    if ( v28 == 0 )
      goto LABEL_122;
    *(_QWORD *)(v28 + 40) = Item;
    v15 = v28 + 40;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15, Item);
    if ( *(_QWORD *)v27 == 0 )
      goto LABEL_122;
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  }
  v32 = (__int16 *)(a2 + 18);
  if ( *(_WORD *)(a2 + 18) == 32743 )
    result = Photon_Realtime_LoadBalancingClient__Disconnect_0(a1, 18, v21, v22, v23, v24, v25, v26);
  v33 = *(unsigned __int8 *)(a2 + 16);
  if ( v33 <= 0xE3 )
  {
    if ( *(unsigned __int8 *)(a2 + 16) > 0xDDu )
    {
      if ( v33 - 225 >= 3 )
      {
        if ( v33 == 222 )
        {
          if ( *v32 != 0 )
          {
            v77 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v21, v22, v23, v24, v25, v26);
            v78 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_OpFindFriends_failed__,
                    v77,
                    0);
            (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
              a1,
              1,
              v78,
              *(_QWORD *)(*(_QWORD *)a1 + 544LL));
            *(_QWORD *)(a1 + 336) = 0;
            result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 336, 0);
          }
          else
          {
            v118 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 1, 0, v22, v23, v24, v25, v26);
            v32 = (__int16 *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v118, M_bool___TypeInfo);
            v124 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 2, 0, v119, v120, v121, v122, v123);
            v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v124, M_string___TypeInfo);
            v126 = *(_QWORD *)(a1 + 336);
            if ( v126 == 0 )
              goto LABEL_122;
            v15 = v125;
            v127 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_FriendInfo__TypeInfo);
            v128 = *(unsigned int *)(v126 + 24);
            v129 = v127;
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_0)(
              v127,
              v128,
              M_Method_System_Collections_Generic_List_FriendInfo___ctor__);
            v130 = *(_QWORD *)(a1 + 336);
            if ( v130 == 0 )
              goto LABEL_122;
            v44 = 0;
            while ( (__int64)v44 < *(int *)(v130 + 24) )
            {
              v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_FriendInfo_TypeInfo);
              ServerAddress = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v16, 0);
              v131 = *(_QWORD *)(a1 + 336);
              if ( v131 == 0 )
                goto LABEL_122;
              if ( v44 >= *(unsigned int *)(v131 + 24) )
                goto LABEL_250;
              if ( v16 == 0 )
                goto LABEL_122;
              *(_QWORD *)(v16 + 16) = *(_QWORD *)(v131 + 8 * v44 + 32);
              ServerAddress = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 16);
              if ( v15 == 0 )
                goto LABEL_122;
              if ( v44 >= *(unsigned int *)(v15 + 24) )
                goto LABEL_250;
              *(_QWORD *)(v16 + 32) = *(_QWORD *)(v15 + 32 + 8 * v44);
              ServerAddress = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
              if ( v32 == nullptr )
                goto LABEL_122;
              if ( v44 >= *((unsigned int *)v32 + 6) )
                goto LABEL_250;
              *(_BYTE *)(v16 + 24) = *((_BYTE *)v32 + v44 + 32);
              if ( v129 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___Insert)(
                  v129,
                  (unsigned int)v44,
                  v16,
                  M_Method_System_Collections_Generic_List_FriendInfo__Insert__);
                v130 = *(_QWORD *)(a1 + 336);
                ++v44;
                if ( v130 != 0 )
                  continue;
              }
              goto LABEL_122;
            }
            *(_QWORD *)(a1 + 336) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 336, 0);
            v154 = *(_QWORD *)(a1 + 192);
            if ( v154 == 0 )
              goto LABEL_122;
            result = Photon_Realtime_MatchMakingCallbacksContainer__OnFriendListUpdate(v154, v129);
          }
        }
        goto LABEL_161;
      }
      v34 = *(_DWORD *)(a1 + 136);
      if ( *v32 != 0 )
      {
        if ( v34 != 1 )
        {
          v84 = *(unsigned int *)(a1 + 156);
          if ( (_DWORD)v84 != 4 && (_DWORD)v84 != 15 )
          {
            v85 = *(_QWORD *)(a1 + 160);
            *(_DWORD *)(a1 + 156) = 15;
            if ( v85 != 0 )
              (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v85 + 24))(
                *(_QWORD *)(v85 + 64),
                v84,
                15,
                *(_QWORD *)(v85 + 40));
          }
          result = Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed(a1, a2);
          goto LABEL_161;
        }
        *(_QWORD *)(a1 + 328) = a2;
        v35 = a1 + 328;
        v36 = a2;
LABEL_159:
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35, v36);
        goto LABEL_160;
      }
      if ( v34 == 1 )
      {
        result = Photon_Realtime_LoadBalancingClient__GameEnteredOnGameServer(a1, a2);
        goto LABEL_161;
      }
      v103 = (_QWORD *)ExitGames_Client_Photon_OperationResponse__get_Item(a2, 230, 0, v22, v23, v24, v25, v26);
      v104 = (__int64)v103;
      if ( v103 == nullptr || *v103 == unk_6E4F698 )
      {
        *(_QWORD *)(a1 + 120) = v103;
        v105 = (__int64 *)(a1 + 120);
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 120, v103);
        v111 = *(unsigned __int16 *)(a1 + 102);
        if ( *(_WORD *)(a1 + 102) != 0 )
        {
          v112 = *v105;
          if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v113 = Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(v112, v111);
          *v105 = v113;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v113);
        }
        v114 = *(_QWORD *)(a1 + 128);
        if ( v114 != 0 )
        {
          v115 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v114 + 24))(
                   *(_QWORD *)(v114 + 64),
                   *v105,
                   1,
                   *(_QWORD *)(v114 + 40));
          *v105 = v115;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v115);
        }
        v116 = (_QWORD *)ExitGames_Client_Photon_OperationResponse__get_Item(a2, 255, 0, v106, v107, v108, v109, v110);
        if ( v116 != nullptr )
        {
          if ( *v116 == unk_6E4F698 )
            v117 = v116;
          else
            v117 = nullptr;
        }
        else
        {
          v117 = nullptr;
        }
        if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))System_String__IsNullOrEmpty)(v117, 0) & 1) != 0 )
          goto LABEL_160;
        v159 = *(_QWORD *)(a1 + 320);
        if ( v159 == 0 )
          goto LABEL_122;
        v36 = (__int64)v117;
        *(_QWORD *)(v159 + 16) = v117;
        v35 = v159 + 16;
        goto LABEL_159;
      }
      goto LABEL_254;
    }
    switch ( v33 )
    {
      case 0xD9u:
        if ( *v32 == 0 )
          goto LABEL_123;
        v81 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v21, v22, v23, v24, v25, v26);
        v82 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_GetGameList_failed__,
                v81,
                0);
        result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                   a1,
                   1,
                   v82,
                   *(_QWORD *)(*(_QWORD *)a1 + 544LL));
        break;
      case 0xDBu:
        v83 = *(_QWORD *)(a1 + 216);
        if ( v83 == 0 )
          goto LABEL_122;
        result = Photon_Realtime_WebRpcCallbacksContainer__OnWebRpcResponse(v83, a2);
        break;
      case 0xDCu:
        if ( *v32 == 0 )
        {
          v155 = *(_QWORD *)(a1 + 360);
          if ( v155 == 0 )
          {
            v156 = *(unsigned __int16 *)(a1 + 100);
            v157 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RegionHandler_TypeInfo);
            Photon_Realtime_RegionHandler___ctor(v157, v156, 0);
            *(_QWORD *)(a1 + 360) = v157;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 360, v157);
            v155 = *(_QWORD *)(a1 + 360);
            if ( v155 == 0 )
              goto LABEL_122;
          }
          if ( *(_BYTE *)(v155 + 84) != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
                     a1,
                     2,
                     StringLiteral_Received_an_response_for_OpGetRegions_while_the_RegionHandle,
                     *(_QWORD *)(*(_QWORD *)a1 + 544LL));
          Photon_Realtime_RegionHandler__SetRegions();
          v167 = *(_QWORD *)(a1 + 184);
          if ( v167 == 0 )
            goto LABEL_122;
          result = Photon_Realtime_ConnectionCallbacksContainer__OnRegionListReceived(
                     v167,
                     *(_QWORD *)(a1 + 360),
                     v161,
                     v162,
                     v163,
                     v164,
                     v165,
                     v166);
          if ( *(_BYTE *)(a1 + 384) != 0 )
          {
            v168 = *(_QWORD *)(a1 + 360);
            v169 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_RegionHandler__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
              v169,
              a1,
              M_Method_Photon_Realtime_LoadBalancingClient_OnRegionPingCompleted__,
              0);
            if ( v168 == 0 )
              goto LABEL_122;
            result = Photon_Realtime_RegionHandler__PingMinimumOfRegions(v168, v169, *(_QWORD *)(a1 + 368), 0);
          }
          break;
        }
        if ( *v32 == 0x7FFF )
        {
          v69 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                  StringLiteral_GetRegions_failed__AppId_is_unknown_on_the__cloud__server__,
                  *(_QWORD *)(a2 + 24),
                  0);
          v70 = M_Method_System_Array_Empty_object___;
          v71 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
          if ( v71 == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
            v71 = *(_QWORD *)(v70 + 56);
          }
          v72 = *(_QWORD *)(v71 + 16);
          if ( (*(_WORD *)(v72 + 309) & 1) == 0 )
            v72 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( *(_DWORD *)(v72 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v73 = *(_QWORD *)(*(_QWORD *)(v70 + 56) + 16LL);
          if ( (*(_WORD *)(v73 + 309) & 1) == 0 )
            v73 = ((__int64 (*)(void))unk_2DBCA18)();
          v74 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Format_2)(
                  v69,
                  **(_QWORD **)(v73 + 184),
                  0);
        }
        else
        {
          v158 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int16__ToString)(a2 + 18, 0);
          v74 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                  StringLiteral_GetRegions_failed__Can_t_provide_regions_list__ReturnCode__,
                  v158,
                  StringLiteral____73,
                  *(_QWORD *)(a2 + 24),
                  0);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
          a1,
          1,
          v74,
          *(_QWORD *)(*(_QWORD *)a1 + 544LL));
        v102 = a1;
        v101 = 11;
        goto LABEL_150;
      default:
        break;
    }
LABEL_161:
    v160 = *(_QWORD *)(a1 + 176);
    if ( v160 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v160 + 24))(
               *(_QWORD *)(v160 + 64),
               a2,
               *(_QWORD *)(v160 + 40));
    return result;
  }
  if ( *(unsigned __int8 *)(a2 + 16) <= 0xE5u )
  {
    if ( v33 == 228 )
    {
      v79 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v79 != 15 )
      {
        v80 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 15;
        if ( v80 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v80 + 24))(
            *(_QWORD *)(v80 + 64),
            v79,
            15,
            *(_QWORD *)(v80 + 40));
      }
      if ( *(_QWORD *)(a1 + 208) == 0 )
        goto LABEL_122;
      result = Photon_Realtime_LobbyCallbacksContainer__OnLeftLobby();
    }
    else if ( v33 == 229 )
    {
      v75 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v75 != 4 )
      {
        v76 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 4;
        if ( v76 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v76 + 24))(
            *(_QWORD *)(v76 + 64),
            v75,
            4,
            *(_QWORD *)(v76 + 40));
      }
      if ( *(_QWORD *)(a1 + 208) == 0 )
        goto LABEL_122;
      result = Photon_Realtime_LobbyCallbacksContainer__OnJoinedLobby();
    }
    goto LABEL_161;
  }
  if ( v33 - 230 >= 2 )
  {
    if ( v33 == 254 )
    {
LABEL_160:
      result = Photon_Realtime_LoadBalancingClient__DisconnectToReconnect(a1);
      goto LABEL_161;
    }
    goto LABEL_161;
  }
  v37 = *(_QWORD *)(a2 + 32);
  if ( v37 == 0 )
    goto LABEL_122;
  v44 = (unsigned __int64)&unk_6E4F608;
  if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v37) & 1) != 0 )
  {
    v45 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 187, 0, v39, v40, v41, v42, v43);
    if ( v45 == 0 )
      goto LABEL_122;
    if ( *(_QWORD *)(*(_QWORD *)v45 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    {
LABEL_255:
      ((void (__fastcall *)(__int64))unk_2D83F60)(v45);
      goto LABEL_256;
    }
    *(_BYTE *)(a1 + 248) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  }
  if ( *v32 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    ServerAddress = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v46, v47, v48, v49, v50, v51);
    if ( v15 == 0 )
      goto LABEL_122;
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = ServerAddress;
      ServerAddress = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, ServerAddress);
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = StringLiteral__Server__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 40);
        LODWORD(a12) = *(_DWORD *)(a1 + 136);
        a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
        a11 = -1;
        ServerAddress = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = ServerAddress;
          ServerAddress = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, ServerAddress);
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v15 + 56) = StringLiteral__Address__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 56);
            v59 = *(_QWORD *)(a1 + 16);
            if ( v59 == 0 )
              goto LABEL_122;
            ServerAddress = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(v59, 0, v53, v54, v55, v56, v57, v58);
            if ( *(_DWORD *)(v15 + 24) > 4u )
            {
              *(_QWORD *)(v15 + 64) = ServerAddress;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 64);
              v60 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v15, 0);
              (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
                a1,
                1,
                v60,
                *(_QWORD *)(*(_QWORD *)a1 + 544LL));
              v67 = *v32;
              if ( (unsigned int)(v67 + 1) <= 0xFFFFFFFD )
              {
                if ( v67 <= 32754 )
                {
                  if ( v67 == 32753 )
                  {
                    v68 = 13;
                    goto LABEL_95;
                  }
                  if ( v67 == 32754 )
                    goto LABEL_96;
                }
                else
                {
                  switch ( v67 )
                  {
                    case 32755:
                      v170 = *(_QWORD *)(a1 + 184);
                      *(_DWORD *)(a1 + 232) = 12;
                      if ( v170 == 0 )
                        goto LABEL_122;
                      Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationFailed(
                        v170,
                        *(_QWORD *)(a2 + 24),
                        v61,
                        v62,
                        v63,
                        v64,
                        v65,
                        v66);
                      goto LABEL_96;
                    case 32756:
                      v68 = 15;
                      goto LABEL_95;
                    case 32757:
                      v68 = 14;
LABEL_95:
                      *(_DWORD *)(a1 + 232) = v68;
LABEL_96:
                      BYTE4(a9) = *(_BYTE *)(a2 + 16);
                      v93 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
                      LOWORD(a10) = *(_WORD *)(a2 + 18);
                      v94 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
                      *(_QWORD *)(a1 + 240) = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))System_String__Format_1)(
                                                StringLiteral_Op___0__ReturnCode___1____2__,
                                                v93,
                                                v94,
                                                *(_QWORD *)(a2 + 24),
                                                0);
                      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 240);
                      v101 = *(unsigned int *)(a1 + 232);
                      v102 = a1;
LABEL_150:
                      result = Photon_Realtime_LoadBalancingClient__Disconnect_0(
                                 v102,
                                 v101,
                                 v95,
                                 v96,
                                 v97,
                                 v98,
                                 v99,
                                 v100);
                      goto LABEL_161;
                    default:
                      break;
                  }
                }
                if ( v67 != 0x7FFF )
                  goto LABEL_96;
                v68 = 11;
                goto LABEL_95;
              }
              v68 = 16;
              goto LABEL_95;
            }
          }
        }
      }
    }
LABEL_250:
    v148 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(ServerAddress);
LABEL_251:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v148);
LABEL_252:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v16);
LABEL_253:
    ((void (__fastcall *)(unsigned __int64))unk_2D83F60)(v44);
LABEL_254:
    v45 = v104;
    goto LABEL_255;
  }
  v86 = *(_DWORD *)(a1 + 136);
  if ( (v86 | 2) == 2 )
  {
    v87 = *(_QWORD *)(a2 + 32);
    if ( v87 == 0 )
      goto LABEL_122;
    if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v87) & 1) != 0 )
    {
      v88 = *(_QWORD *)(a2 + 32);
      if ( v88 == 0 )
        goto LABEL_122;
      v89 = (__int16 *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v88, 0xE1u);
      v32 = v89;
      if ( v89 != nullptr && *(_QWORD *)v89 != unk_6E4F698 )
        goto LABEL_257;
      if ( (((__int64 (__fastcall *)(__int16 *, _QWORD))System_String__IsNullOrEmpty)(v89, 0) & 1) == 0 )
      {
        Photon_Realtime_LoadBalancingClient__set_UserId(a1, (__int64)v32);
        v90 = *(_QWORD *)(a1 + 288);
        if ( v90 == 0 )
          goto LABEL_122;
        *(_QWORD *)(v90 + 40) = v32;
        ((void (__fastcall *)(__int64, __int16 *))unk_2D838E4)(v90 + 40, v32);
        v91 = *(_QWORD *)(a1 + 48);
        if ( v91 != 0 )
          v92 = *(_QWORD *)(v91 + 48);
        else
          v92 = 0;
        v171 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                 StringLiteral_Received_your_UserID_from_server__Updating_local_value_to___,
                 v92,
                 0);
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
          a1,
          3,
          v171,
          *(_QWORD *)(*(_QWORD *)a1 + 544LL));
      }
    }
    v172 = *(_QWORD *)(a2 + 32);
    if ( v172 == 0 )
      goto LABEL_122;
    if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v172) & 1) != 0 )
    {
      v173 = *(_QWORD *)(a2 + 32);
      if ( v173 == 0 )
        goto LABEL_122;
      v174 = (_QWORD *)ExitGames_Client_Photon_ParameterDictionary__get_Item(v173, 0xCAu);
      v104 = (__int64)v174;
      if ( v174 != nullptr && *v174 != unk_6E4F698 )
        goto LABEL_254;
      v175 = *(_QWORD *)(a1 + 288);
      if ( v175 == 0 )
        goto LABEL_122;
      Photon_Realtime_Player__set_NickName(v175, v104);
      v176 = *(_QWORD *)(a1 + 288);
      if ( v176 == 0 )
        goto LABEL_122;
      v177 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Format)(
               StringLiteral_Received_your_NickName_from_server__Updating_local_value_to_,
               *(_QWORD *)(v176 + 32),
               0);
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
        a1,
        3,
        v177,
        *(_QWORD *)(*(_QWORD *)a1 + 544LL));
    }
    v178 = *(_QWORD *)(a2 + 32);
    if ( v178 == 0 )
      goto LABEL_122;
    if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v178) & 1) != 0 )
    {
      v179 = *(_QWORD *)(a2 + 32);
      if ( v179 == 0 )
        goto LABEL_122;
      v180 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v179, 0xC0u);
      ((void (__fastcall *)(__int64, _QWORD))unk_2973B98)(
        v180,
        M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
      Photon_Realtime_LoadBalancingClient__SetupEncryption(a1);
    }
    v86 = *(_DWORD *)(a1 + 136);
    if ( v86 == 2 )
    {
      if ( *(_DWORD *)(a1 + 56) == 2 )
      {
        v181 = *(_WORD *)(a1 + 64);
        WORD2(a15) = v181;
        if ( (_BYTE)v181 != 0 )
        {
          LOWORD(a10) = v181;
          v182 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                   M_System_Nullable_ConnectionProtocol__TypeInfo,
                   &a10);
          v183 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                   StringLiteral_AuthOnceWss_mode__Auth_response_switches_TransportProtocol_t,
                   v182,
                   0);
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
            a1,
            3,
            v183,
            *(_QWORD *)(*(_QWORD *)a1 + 544LL));
          v184 = *(_QWORD *)(a1 + 16);
          WORD2(a15) = *(_WORD *)(a1 + 64);
          v185 = ((__int64 (__fastcall *)(char *, _QWORD))System_Nullable_ByteEnum___get_Value)(
                   (char *)&a15 + 4,
                   M_Method_System_Nullable_ConnectionProtocol__get_Value__);
          if ( v184 == 0 )
            goto LABEL_122;
          *(_BYTE *)(v184 + 132) = v185;
          WORD2(a15) = 0;
          *(_WORD *)(a1 + 64) = 0;
        }
      }
      v186 = (_QWORD *)ExitGames_Client_Photon_OperationResponse__get_Item(a2, 196, 0, v39, v40, v41, v42, v43);
      if ( v186 != nullptr )
      {
        if ( *v186 == unk_6E4F698 )
          v187 = v186;
        else
          v187 = nullptr;
      }
      else
      {
        v187 = nullptr;
      }
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))System_String__IsNullOrEmpty)(v187, 0) & 1) == 0 )
      {
        *(_QWORD *)(a1 + 352) = v187;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 352, v187);
      }
      v201 = (_QWORD *)ExitGames_Client_Photon_OperationResponse__get_Item(a2, 230, 0, v196, v197, v198, v199, v200);
      if ( v201 != nullptr )
      {
        if ( *v201 == unk_6E4F698 )
          v202 = v201;
        else
          v202 = nullptr;
      }
      else
      {
        v202 = nullptr;
      }
      *(_QWORD *)(a1 + 112) = v202;
      v32 = (__int16 *)(a1 + 112);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
      v15 = *(unsigned __int16 *)(a1 + 100);
      if ( *(_WORD *)(a1 + 100) != 0 )
      {
        v203 = *(_QWORD *)v32;
        if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v204 = Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(v203, (unsigned int)v15);
        *(_QWORD *)v32 = v204;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v204);
      }
      v205 = *(_QWORD *)(a1 + 128);
      if ( v205 != 0 )
      {
        v206 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v205 + 24))(
                 *(_QWORD *)(v205 + 64),
                 *(_QWORD *)v32,
                 0,
                 *(_QWORD *)(v205 + 40));
        *(_QWORD *)v32 = v206;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v206);
      }
      Photon_Realtime_LoadBalancingClient__DisconnectToReconnect(a1);
      goto LABEL_242;
    }
  }
  if ( v86 != 1 )
  {
    if ( v86 == 0 )
    {
      v188 = *(unsigned int *)(a1 + 156);
      if ( (_DWORD)v188 != 15 )
      {
        v189 = *(_QWORD *)(a1 + 160);
        *(_DWORD *)(a1 + 156) = 15;
        if ( v189 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v189 + 24))(
            *(_QWORD *)(v189 + 64),
            v188,
            15,
            *(_QWORD *)(v189 + 40));
      }
      v190 = *(_QWORD *)(a1 + 328);
      if ( v190 != 0 )
      {
        Photon_Realtime_LoadBalancingClient__CallbackRoomEnterFailed(a1, v190);
        *(_QWORD *)(a1 + 328) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 328, 0);
      }
      else
      {
        v221 = *(_QWORD *)(a1 + 184);
        if ( v221 == 0 )
          goto LABEL_122;
        Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(v221, 0, v38, v39, v40, v41, v42, v43);
      }
      if ( *(_DWORD *)(a1 + 56) != 0 )
      {
        v222 = *(_QWORD *)(a1 + 16);
        if ( v222 == 0 )
          goto LABEL_122;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v222 + 808LL))(
          v222,
          *(unsigned __int8 *)(a1 + 272),
          *(_QWORD *)(*(_QWORD *)v222 + 816LL));
      }
    }
LABEL_242:
    result = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 245, 0, v39, v40, v41, v42, v43);
    if ( result == 0 )
      goto LABEL_161;
    v104 = result;
    v229 = *(unsigned __int8 *)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)result + 304LL) >= (unsigned int)v229
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)result + 200LL) + 8 * v229 - 8) == M_System_Collections_Generic_Dictionary_string__object__TypeInfo )
    {
      v230 = *(_QWORD *)(a1 + 184);
      if ( v230 == 0 )
        goto LABEL_122;
      result = Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationResponse(
                 v230,
                 v104,
                 v223,
                 v224,
                 v225,
                 v226,
                 v227,
                 v228);
      goto LABEL_161;
    }
    goto LABEL_254;
  }
  v191 = *(unsigned int *)(a1 + 156);
  if ( (_DWORD)v191 != 8 )
  {
    v192 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 156) = 8;
    if ( v192 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v192 + 24))(
        *(_QWORD *)(v192 + 64),
        v191,
        8,
        *(_QWORD *)(v192 + 40));
  }
  v193 = *(_QWORD *)(a1 + 320);
  if ( v193 == 0 )
    goto LABEL_122;
  if ( *(_BYTE *)(v193 + 49) == 3 )
  {
    *(_QWORD *)(v193 + 40) = 0;
    v194 = v193 + 40;
    v195 = 0;
LABEL_233:
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v194, v195);
    v218 = *(_QWORD *)(a1 + 320);
    if ( v218 == 0 )
      goto LABEL_122;
    *(_BYTE *)(v218 + 48) = 1;
    v219 = *(_DWORD *)(a1 + 316);
    if ( (unsigned int)(v219 - 1) >= 4 )
    {
      if ( v219 == 0 )
      {
        v231 = *(_QWORD *)(a1 + 16);
        if ( v231 == 0 )
          goto LABEL_122;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v231 + 632LL))(v231);
      }
    }
    else
    {
      v220 = *(_QWORD *)(a1 + 16);
      if ( v220 == 0 )
        goto LABEL_122;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v220 + 648LL))(v220);
    }
    goto LABEL_161;
  }
  v207 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v214 = *(_QWORD *)(a1 + 288);
  if ( v214 == 0 )
    goto LABEL_122;
  v215 = *(_QWORD *)(v214 + 56);
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Realtime_Extensions__Merge(v207, v215, v208, v209, v210, v211, v212, v213);
  v216 = *(_QWORD *)(a1 + 288);
  if ( v216 == 0 )
    goto LABEL_122;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v216 + 32), 0) & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 288) == 0 || v207 == 0 )
      goto LABEL_122;
    ExitGames_Client_Photon_Hashtable__set_Item_0(v207, 0xFFu);
  }
  v217 = *(_QWORD *)(a1 + 320);
  if ( v217 != 0 )
  {
    v195 = v207;
    *(_QWORD *)(v217 + 40) = v207;
    v194 = v217 + 40;
    goto LABEL_233;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
LABEL_122:
        ((void (*)(void))unk_2D83BE0)();
LABEL_123:
        v32 = (__int16 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_RoomInfo__TypeInfo);
        ((void (__fastcall *)(__int16 *, _QWORD))System_Collections_Generic_List_object____ctor)(
          v32,
          M_Method_System_Collections_Generic_List_RoomInfo___ctor__);
        v137 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 222, 0, v132, v133, v134, v135, v136);
      }
      while ( v137 == 0 );
      v15 = v137;
      v138 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v137 + 304LL) < (unsigned int)v138
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v137 + 200LL) + 8 * v138 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
      {
        break;
      }
      v139 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
               v137,
               M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
      if ( v139 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
          &a10,
          v139,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = (__int64)&a13;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
               & 1) != 0 )
        {
          v44 = (unsigned __int64)a14;
          if ( a14 != nullptr && *a14 != unk_6E4F698 )
            goto LABEL_253;
          v16 = ExitGames_Client_Photon_Hashtable__get_Item(v15, (__int64)a14, 0, v140, v141, v142, v143, v144);
          v145 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomInfo_TypeInfo);
          v146 = v145;
          if ( v16 != 0 )
          {
            v147 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
            if ( *(unsigned __int8 *)(*(_QWORD *)v16 + 304LL) < (unsigned int)v147
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 200LL) + 8 * v147 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
            {
              goto LABEL_252;
            }
          }
          v148 = Photon_Realtime_RoomInfo___ctor(v145, v44, v16, 0);
          if ( v32 == nullptr )
            goto LABEL_251;
          v149 = *((_QWORD *)v32 + 2);
          v150 = M_Method_System_Collections_Generic_List_RoomInfo__Add__;
          ++*((_DWORD *)v32 + 7);
          if ( v149 == 0 )
            goto LABEL_251;
          v151 = *((int *)v32 + 6);
          if ( (unsigned int)v151 >= *(_DWORD *)(v149 + 24) )
          {
            ((void (__fastcall *)(__int16 *, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v32,
              v146,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 32) + 192LL) + 112LL));
          }
          else
          {
            v152 = v149 + 8 * v151;
            *((_DWORD *)v32 + 6) = v151 + 1;
            *(_QWORD *)(v152 + 32) = v146;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v152 + 32, v146);
          }
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
        goto LABEL_140;
      }
    }
LABEL_256:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v15);
LABEL_257:
    v232 = ((__int64 (__fastcall *)(__int16 *))unk_2D83F60)(v32);
    v233 = v232;
    if ( v234 != 1 )
      goto LABEL_260;
    v235 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v232);
    a10 = v235;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    if ( v235 != 0 )
      break;
LABEL_140:
    v153 = *(_QWORD *)(a1 + 208);
    if ( v153 != 0 )
    {
      result = Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate(v153);
      goto LABEL_161;
    }
  }
  v233 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v235);
LABEL_260:
  ((void (__fastcall *)(__int64 *))unk_296BD10)(&a10);
  v236 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v233);
  v237 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v236);
  return Photon_Realtime_ConnectionCallbacksContainer__OnCustomAuthenticationFailed(
           v237,
           v238,
           v239,
           v240,
           v241,
           v242,
           v243,
           v244);
}


// ===== Photon.Realtime.LoadBalancingClient :: private void SetupEncryption(Dictionary<byte, object> encryptionData)
// RVA 0x565D29C-0x565D424
void __fastcall Photon_Realtime_LoadBalancingClient__SetupEncryption(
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
        __int64 a14)
{
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x6
  __int64 v24; // x7
  _QWORD **v25; // x1
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1

  if ( (unk_6E3F781 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    unk_6E3F781 = 1;
  }
  if ( a2 == 0
    || (v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
                a2,
                0,
                M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__)) == 0 )
  {
LABEL_20:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
  if ( *(_QWORD *)(*(_QWORD *)v16 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
  {
LABEL_21:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v16);
    goto LABEL_22;
  }
  v17 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  if ( v17 == 13 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
            a2,
            1,
            M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    if ( v22 == 0 )
    {
LABEL_14:
      v25 = nullptr;
LABEL_15:
      v26 = *(_QWORD *)(a1 + 16);
      if ( v26 != 0 )
      {
        ExitGames_Client_Photon_PhotonPeer__InitDatagramEncryption(
          v26,
          v25,
          0,
          1,
          1,
          0,
          v23,
          v24,
          a9,
          a10,
          a11,
          a12,
          a13,
          a14);
        return;
      }
      goto LABEL_20;
    }
    v19 = v22;
    v20 = M_byte___TypeInfo;
    v25 = (_QWORD **)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, M_byte___TypeInfo);
    if ( v25 != nullptr )
      goto LABEL_15;
LABEL_13:
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v19, v20);
    goto LABEL_14;
  }
  if ( v17 == 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
            a2,
            1,
            M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    if ( v18 != 0 )
    {
      v19 = v18;
      v20 = M_byte___TypeInfo;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, M_byte___TypeInfo);
      if ( v21 == 0 )
        goto LABEL_13;
    }
    else
    {
      v21 = 0;
    }
    v27 = *(_QWORD *)(a1 + 16);
    if ( v27 != 0 )
    {
      ExitGames_Client_Photon_PhotonPeer__InitPayloadEncryption(v27, v21);
      return;
    }
    goto LABEL_20;
  }
LABEL_22:
  v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
  ((void (__fastcall *)(__int64, _QWORD))System_ArgumentOutOfRangeException___ctor)(v29, 0);
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_LoadBalancingClient_SetupEncryption__);
  v31 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v29, v30);
  Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(v31, v32);
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal static string ReplacePortWithAlternative(string address, ushort replacementPort)
// RVA 0x565D424-0x565D5A0
__int64 __fastcall Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w0
  __int64 v13; // x21
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  if ( (unk_6E3F780 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_UriBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_scheme___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ws);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__5);
    unk_6E3F780 = 1;
  }
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0);
  if ( a2 == 0 || (v12 & 1) != 0 )
    return a1;
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(a1, StringLiteral_ws, 0) & 1) != 0 )
    {
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_UriBuilder_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_UriBuilder___ctor_0)(v13, a1, 0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_UriBuilder__set_Port)(v13, a2, 0);
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(
                 v13,
                 *(_QWORD *)(*(_QWORD *)v13 + 368LL));
      }
      goto LABEL_12;
    }
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_scheme___, a1, 0);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_UriBuilder_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_UriBuilder___ctor_0)(v16, v15, 0);
    if ( v16 != 0 )
    {
      v17 = *(_QWORD *)(v16 + 32);
      WORD2(a10) = a2;
      v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F648, (char *)&a10 + 4);
      return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
               StringLiteral__0___1__5,
               v17,
               v18,
               0);
    }
  }
LABEL_12:
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(v19, v20, v21, v22, v23, v24, v25, v26);
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual void OnStatusChanged(StatusCode statusCode)
// RVA 0x565E324-0x565EFF4
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OnStatusChanged(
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
        int a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  int v16; // w20
  __int64 v17; // x19
  __int64 v18; // x21
  __int64 v19; // x20
  _QWORD *v20; // x8
  __int64 v21; // x21
  _QWORD *v22; // x0
  __int64 v23; // x0
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x1
  __int64 v31; // x21
  __int64 v32; // x20
  _QWORD *v33; // x8
  __int64 v34; // x21
  _QWORD *v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  int v38; // w8
  __int64 v39; // x1
  int v40; // w8
  __int64 v41; // x20
  __int64 v42; // x20
  _QWORD *v43; // x8
  __int64 v44; // x21
  _QWORD *v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x20
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  unsigned int v60; // w8
  bool v61; // zf
  __int64 v62; // x9
  int v63; // w9
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x1
  __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x3
  __int64 v71; // x2
  __int64 v72; // x20
  __int64 v73; // x20
  __int64 v74; // x21
  __int64 v75; // x21
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x21
  __int64 v83; // x21
  __int64 v84; // x0
  __int64 v85; // x2
  int v86; // w8
  int v87; // w9
  __int64 v88; // x8
  __int64 v89; // x8
  __int64 v90; // x8
  _BYTE *v91; // x20
  __int64 NameServerAddress; // x0
  __int64 v93; // x8
  __int64 v94; // x4
  __int64 v95; // x0
  __int64 v96; // x8
  __int64 v97; // x1
  __int64 v98; // x8
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x20
  __int64 v102; // x21
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x0
  __int64 v106; // x8
  __int64 v107; // x1
  __int64 v108; // x8
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x1
  __int64 v112; // x2
  __int64 v113; // x3
  __int64 v114; // x4
  __int64 v115; // x5
  __int64 v116; // x6
  __int64 v117; // x7

  v16 = a2;
  v17 = result;
  if ( (unk_6E3F77C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_ConnectionProtocol__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_ConnectionProtocol__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StatusCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_to_masterserver_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_to_gameserver_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_to_nameserver_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connection_lost__OnStatusChanged_to__0___Client_state_was___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_This_connection_was_rejected_due_to_the_apps_CCU_limit_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connection_lost__OnStatusChanged_to__0___Client_state_was____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Trace__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_On_disconnect_switches_TransportProtocol_to_ExpectedProtocol);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Got_a_unexpected_Disconnect_in_LoadBalancingClient_State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpAuthenticate_failed__Check_log_output_and_AuthValues__Stat);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Server___0);
    unk_6E3F77C = 1;
  }
  WORD2(a16) = 0;
  switch ( v16 )
  {
    case 1022:
    case 1023:
    case 1049:
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
      Photon_Realtime_SystemConnectionSummary___ctor(v18, v17, 0);
      *(_QWORD *)(v17 + 256) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 256, v18);
      LODWORD(a12) = v16;
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_ExitGames_Client_Photon_StatusCode_TypeInfo,
              &a12);
      LODWORD(a9) = *(_DWORD *)(v17 + 156);
      result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a9);
      v20 = *(_QWORD **)(v17 + 256);
      if ( v20 == nullptr )
        goto LABEL_128;
      v21 = result;
      v22 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v20 + 360LL))(
              v20,
              *(_QWORD *)(v17 + 256),
              *(_QWORD *)(*v20 + 368LL));
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, _QWORD))System_String__Format_1)(
              StringLiteral_Connection_lost__OnStatusChanged_to__0___Client_state_was____0,
              v19,
              v21,
              v22,
              0);
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
                 v17,
                 1,
                 v23,
                 *(_QWORD *)(*(_QWORD *)v17 + 544LL));
      v30 = *(unsigned int *)(v17 + 156);
      *(_DWORD *)(v17 + 232) = 1;
      goto LABEL_52;
    case 1024:
      v87 = *(_DWORD *)(v17 + 152);
      v86 = *(_DWORD *)(v17 + 156);
      *(_BYTE *)(v17 + 249) = 0;
      *(_DWORD *)(v17 + 152) = v87 + 1;
      if ( v86 == 16 )
      {
        v88 = *(_QWORD *)(v17 + 16);
        if ( v88 == 0 )
          goto LABEL_128;
        if ( *(unsigned __int8 *)(v88 + 64) >= 5u )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 536LL))(
            v17,
            5,
            StringLiteral_Connected_to_nameserver_,
            *(_QWORD *)(*(_QWORD *)v17 + 544LL));
        result = *(_QWORD *)(v17 + 48);
        *(_DWORD *)(v17 + 136) = 2;
        if ( result != 0 )
        {
          *(_QWORD *)(result + 40) = 0;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(result + 40, 0);
        }
        v86 = *(_DWORD *)(v17 + 156);
      }
      if ( v86 == 6 )
      {
        v89 = *(_QWORD *)(v17 + 16);
        if ( v89 == 0 )
          goto LABEL_128;
        if ( *(unsigned __int8 *)(v89 + 64) >= 5u )
        {
          result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 536LL))(
                     v17,
                     5,
                     StringLiteral_Connected_to_gameserver_,
                     *(_QWORD *)(*(_QWORD *)v17 + 544LL));
          v86 = *(_DWORD *)(v17 + 156);
        }
        else
        {
          v86 = 6;
        }
        *(_DWORD *)(v17 + 136) = 1;
      }
      if ( v86 != 12 )
        goto LABEL_97;
      v96 = *(_QWORD *)(v17 + 16);
      if ( v96 == 0 )
        goto LABEL_128;
      if ( *(unsigned __int8 *)(v96 + 64) >= 5u )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 536LL))(
          v17,
          5,
          StringLiteral_Connected_to_masterserver_,
          *(_QWORD *)(*(_QWORD *)v17 + 544LL));
      result = *(_QWORD *)(v17 + 184);
      *(_DWORD *)(v17 + 136) = 0;
      if ( result == 0 )
        goto LABEL_128;
      Photon_Realtime_ConnectionCallbacksContainer__OnConnected(result, a2, a3, a4, a5, a6, a7, a8);
LABEL_97:
      result = *(_QWORD *)(v17 + 16);
      if ( result == 0 )
        goto LABEL_128;
      if ( *(_BYTE *)(result + 132) == 5 )
      {
LABEL_99:
        if ( *(_DWORD *)(v17 + 136) == 2 )
        {
          v97 = *(unsigned int *)(v17 + 156);
          if ( (_DWORD)v97 != 17 )
          {
            v98 = *(_QWORD *)(v17 + 160);
            *(_DWORD *)(v17 + 156) = 17;
            if ( v98 != 0 )
              (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v98 + 24))(
                *(_QWORD *)(v98 + 64),
                v97,
                17,
                *(_QWORD *)(v98 + 40));
          }
          if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v17 + 344), 0) & 1) != 0 )
            return Photon_Realtime_LoadBalancingClient__OpGetRegions(v17, a2, a3, a4, a5, a6, a7, a8);
        }
        else if ( (unsigned int)(*(_DWORD *)(v17 + 56) - 1) < 2 )
        {
          return result;
        }
        result = Photon_Realtime_LoadBalancingClient__CallAuthenticate(v17, a2, a3, a4, a5, a6, a7, a8);
        v39 = *(unsigned int *)(v17 + 156);
        if ( (result & 1) != 0 )
        {
          if ( (_DWORD)v39 != 1 )
          {
            v68 = *(_QWORD *)(v17 + 160);
            *(_DWORD *)(v17 + 156) = 1;
            if ( v68 != 0 )
            {
              v69 = *(_QWORD *)(v68 + 64);
              v70 = *(_QWORD *)(v68 + 40);
              v71 = 1;
              return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v68 + 24))(v69, v39, v71, v70);
            }
          }
        }
        else
        {
          a14 = *(_DWORD *)(v17 + 156);
          a12 = M_Photon_Realtime_ClientState_TypeInfo;
          a13 = -1;
          v99 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
          v100 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                   StringLiteral_OpAuthenticate_failed__Check_log_output_and_AuthValues__Stat,
                   v99,
                   0);
          return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
                   v17,
                   1,
                   v100,
                   *(_QWORD *)(*(_QWORD *)v17 + 544LL));
        }
      }
      else if ( *(_DWORD *)(v17 + 136) == 2 || *(_DWORD *)(v17 + 56) == 0 )
      {
        return ExitGames_Client_Photon_PhotonPeer__EstablishEncryption(result, 0, a3, a4, a5, a6, a7, a8);
      }
      return result;
    case 1025:
      *(_QWORD *)(v17 + 336) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17 + 336, 0);
      v48 = *(_QWORD *)(v17 + 296);
      *(_QWORD *)(v17 + 296) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17 + 296, 0);
      result = Photon_Realtime_LoadBalancingClient__ChangeLocalID(v17, 0xFFFFFFFFLL, 0, v49, v50, v51, v52, v53);
      if ( v48 != 0 && *(_DWORD *)(v17 + 136) == 1 )
      {
        result = *(_QWORD *)(v17 + 192);
        if ( result == 0 )
          goto LABEL_128;
        result = Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(result);
      }
      v60 = *(unsigned __int16 *)(v17 + 64);
      v61 = (unsigned __int8)*(_WORD *)(v17 + 64) == 0;
      WORD2(a16) = *(_WORD *)(v17 + 64);
      if ( v61 )
        goto LABEL_25;
      v62 = *(_QWORD *)(v17 + 16);
      if ( v62 == 0 )
        goto LABEL_128;
      v63 = *(unsigned __int8 *)(v62 + 132);
      WORD2(a16) = v60;
      if ( v63 != v60 >> 8 )
      {
        LOWORD(a12) = v60;
        v64 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                M_System_Nullable_ConnectionProtocol__TypeInfo,
                &a12);
        v65 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                StringLiteral_On_disconnect_switches_TransportProtocol_to_ExpectedProtocol,
                v64,
                0);
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
          v17,
          3,
          v65,
          *(_QWORD *)(*(_QWORD *)v17 + 544LL));
        v66 = *(_QWORD *)(v17 + 16);
        WORD2(a16) = *(_WORD *)(v17 + 64);
        result = ((__int64 (__fastcall *)(char *, _QWORD))System_Nullable_ByteEnum___get_Value)(
                   (char *)&a16 + 4,
                   M_Method_System_Nullable_ConnectionProtocol__get_Value__);
        if ( v66 == 0 )
          goto LABEL_128;
        *(_BYTE *)(v66 + 132) = result;
        WORD2(a16) = 0;
        *(_WORD *)(v17 + 64) = 0;
      }
LABEL_25:
      v67 = *(unsigned int *)(v17 + 156);
      if ( (int)v67 <= 12 )
      {
        if ( (_DWORD)v67 == 0 )
          goto LABEL_86;
        if ( (_DWORD)v67 == 5 )
          return Photon_Realtime_LoadBalancingClient__Connect_0(
                   v17,
                   *(_QWORD *)(v17 + 120),
                   *(_QWORD *)(v17 + 144),
                   1,
                   v56,
                   v57,
                   v58,
                   v59);
        if ( (_DWORD)v67 != 11 )
        {
LABEL_114:
          v101 = StringLiteral_;
          result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
          if ( result == 0 )
          {
LABEL_128:
            result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_129:
            result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_130:
            v109 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
            v110 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v109, 0);
            return Photon_Realtime_ConnectionCallbacksContainer__OnConnected(
                     v110,
                     v111,
                     v112,
                     v113,
                     v114,
                     v115,
                     v116,
                     v117);
          }
          v102 = result;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
            result,
            0,
            StringLiteral_Got_a_unexpected_Disconnect_in_LoadBalancingClient_State__);
          a14 = *(_DWORD *)(v17 + 156);
          a12 = M_Photon_Realtime_ClientState_TypeInfo;
          a13 = -1;
          v103 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v102, 1, v103);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v102, 2, StringLiteral___Server___0);
          a11 = *(_DWORD *)(v17 + 136);
          a9 = M_Photon_Realtime_ServerConnection_TypeInfo;
          a10 = -1;
          v104 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v102, 3, v104);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v102, 4, StringLiteral__Trace__);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v102, 5, v101);
          v105 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v102, 0);
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
            v17,
            2,
            v105,
            *(_QWORD *)(*(_QWORD *)v17 + 544LL));
          v95 = *(_QWORD *)(v17 + 48);
          if ( v95 == 0 )
          {
LABEL_117:
            v67 = *(unsigned int *)(v17 + 156);
            if ( (_DWORD)v67 == 14 )
              goto LABEL_120;
            goto LABEL_118;
          }
LABEL_116:
          *(_QWORD *)(v95 + 40) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v95 + 40, 0);
          goto LABEL_117;
        }
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 456LL))(
                 v17,
                 *(_QWORD *)(*(_QWORD *)v17 + 464LL));
      }
      if ( (int)v67 <= 17 )
      {
        if ( (_DWORD)v67 != 13 )
        {
          if ( (_DWORD)v67 == 14 )
            return result;
          goto LABEL_114;
        }
LABEL_86:
        v95 = *(_QWORD *)(v17 + 48);
        if ( v95 == 0 )
        {
LABEL_118:
          v106 = *(_QWORD *)(v17 + 160);
          *(_DWORD *)(v17 + 156) = 14;
          if ( v106 != 0 )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v106 + 24))(
              *(_QWORD *)(v106 + 64),
              v67,
              14,
              *(_QWORD *)(v106 + 40));
LABEL_120:
          result = *(_QWORD *)(v17 + 184);
          if ( result != 0 )
            return Photon_Realtime_ConnectionCallbacksContainer__OnDisconnected(
                     result,
                     *(unsigned int *)(v17 + 232),
                     v54,
                     v55,
                     v56,
                     v57,
                     v58,
                     v59);
          goto LABEL_128;
        }
        goto LABEL_116;
      }
      if ( (_DWORD)v67 == 18 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 456LL))(
                 v17,
                 *(_QWORD *)(*(_QWORD *)v17 + 464LL));
      if ( (_DWORD)v67 != 19 )
        goto LABEL_114;
      v91 = *(_BYTE **)(v17 + 16);
      *(_BYTE *)(v17 + 104) = 0;
      if ( v91 == nullptr )
        goto LABEL_128;
      v91[132] = 5;
      *(_DWORD *)(v17 + 408) = 0;
      *(_DWORD *)(v17 + 98) = 0;
      *(_WORD *)(v17 + 102) = 0;
      NameServerAddress = Photon_Realtime_LoadBalancingClient__GetNameServerAddress(
                            v17,
                            v67,
                            v54,
                            v55,
                            v56,
                            v57,
                            v58,
                            v59);
      if ( *(_DWORD *)(v17 + 56) != 0 && (v93 = *(_QWORD *)(v17 + 48)) != 0 )
        v94 = *(_QWORD *)(v93 + 40);
      else
        v94 = 0;
      result = (*(__int64 (__fastcall **)(_BYTE *, __int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v91 + 424LL))(
                 v91,
                 NameServerAddress,
                 *(_QWORD *)(v17 + 144),
                 *(_QWORD *)(v17 + 32),
                 v94,
                 0,
                 *(_QWORD *)(*(_QWORD *)v91 + 432LL));
      if ( (result & 1) != 0 )
      {
        v107 = *(unsigned int *)(v17 + 156);
        if ( (_DWORD)v107 != 16 )
        {
          v108 = *(_QWORD *)(v17 + 160);
          *(_DWORD *)(v17 + 156) = 16;
          if ( v108 != 0 )
            return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v108 + 24))(
                     *(_QWORD *)(v108 + 64),
                     v107,
                     16,
                     *(_QWORD *)(v108 + 40));
        }
      }
      return result;
    case 1026:
    case 1030:
    case 1039:
      v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
      Photon_Realtime_SystemConnectionSummary___ctor(v31, v17, 0);
      *(_QWORD *)(v17 + 256) = v31;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 256, v31);
      LODWORD(a12) = v16;
      v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_ExitGames_Client_Photon_StatusCode_TypeInfo,
              &a12);
      LODWORD(a9) = *(_DWORD *)(v17 + 156);
      result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a9);
      v33 = *(_QWORD **)(v17 + 256);
      if ( v33 == nullptr )
        goto LABEL_128;
      v34 = result;
      v35 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v33 + 360LL))(
              v33,
              *(_QWORD *)(v17 + 256),
              *(_QWORD *)(*v33 + 368LL));
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, _QWORD))System_String__Format_1)(
              StringLiteral_Connection_lost__OnStatusChanged_to__0___Client_state_was____0,
              v32,
              v34,
              v35,
              0);
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
                 v17,
                 1,
                 v36,
                 *(_QWORD *)(*(_QWORD *)v17 + 544LL));
      v37 = *(unsigned int *)(v17 + 156);
      v38 = 4;
      goto LABEL_11;
    case 1040:
      v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
      Photon_Realtime_SystemConnectionSummary___ctor(v72, v17, 0);
      *(_QWORD *)(v17 + 256) = v72;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 256, v72);
      v73 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      LODWORD(a12) = 1040;
      result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                 M_ExitGames_Client_Photon_StatusCode_TypeInfo,
                 &a12);
      if ( v73 == 0 )
        goto LABEL_128;
      v74 = result;
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v73 + 64LL));
        if ( result == 0 )
          goto LABEL_130;
      }
      if ( *(_DWORD *)(v73 + 24) == 0 )
        goto LABEL_129;
      *(_QWORD *)(v73 + 32) = v74;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 32, v74);
      LODWORD(a9) = *(_DWORD *)(v17 + 156);
      result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a9);
      v75 = result;
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v73 + 64LL));
        if ( result == 0 )
          goto LABEL_130;
      }
      if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_129;
      *(_QWORD *)(v73 + 40) = v75;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 40, v75);
      result = *(_QWORD *)(v17 + 16);
      if ( result == 0 )
        goto LABEL_128;
      result = ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(result, 0, v76, v77, v78, v79, v80, v81);
      v82 = result;
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v73 + 64LL));
        if ( result == 0 )
          goto LABEL_130;
      }
      if ( *(_DWORD *)(v73 + 24) <= 2u )
        goto LABEL_129;
      *(_QWORD *)(v73 + 48) = v82;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 48, v82);
      result = *(_QWORD *)(v17 + 256);
      if ( result == 0 )
        goto LABEL_128;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 360LL))(
                 result,
                 *(_QWORD *)(*(_QWORD *)result + 368LL));
      v83 = result;
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v73 + 64LL));
        if ( result == 0 )
          goto LABEL_130;
      }
      if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_129;
      *(_QWORD *)(v73 + 56) = v83;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 56, v83);
      v84 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
              StringLiteral_Connection_lost__OnStatusChanged_to__0___Client_state_was___,
              v73,
              0);
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
                 v17,
                 1,
                 v84,
                 *(_QWORD *)(*(_QWORD *)v17 + 544LL));
      v30 = *(unsigned int *)(v17 + 156);
      *(_DWORD *)(v17 + 232) = 8;
LABEL_52:
      if ( (_DWORD)v30 == 16 )
      {
        if ( *(_BYTE *)(v17 + 104) == 0 )
        {
          v30 = 16;
          v85 = 13;
          goto LABEL_73;
        }
        result = *(_QWORD *)(v17 + 16);
        if ( result == 0 )
          goto LABEL_128;
        result = ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol(result, 0, v24, v25, v26, v27, v28, v29);
        v30 = *(unsigned int *)(v17 + 156);
        if ( (unsigned __int8)result == 5 )
          v85 = 13;
        else
          v85 = 19;
      }
      else
      {
        v85 = 13;
      }
      if ( (_DWORD)v30 == (_DWORD)v85 )
        return result;
LABEL_73:
      v90 = *(_QWORD *)(v17 + 160);
      *(_DWORD *)(v17 + 156) = v85;
      if ( v90 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v90 + 24))(
                 *(_QWORD *)(v90 + 64),
                 v30,
                 v85,
                 *(_QWORD *)(v90 + 40));
      return result;
    case 1041:
      v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_SystemConnectionSummary_TypeInfo);
      Photon_Realtime_SystemConnectionSummary___ctor(v41, v17, 0);
      *(_QWORD *)(v17 + 256) = v41;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 256, v41);
      LODWORD(a12) = 1041;
      v42 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_ExitGames_Client_Photon_StatusCode_TypeInfo,
              &a12);
      LODWORD(a9) = *(_DWORD *)(v17 + 156);
      result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a9);
      v43 = *(_QWORD **)(v17 + 256);
      if ( v43 == nullptr )
        goto LABEL_128;
      v44 = result;
      v45 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v43 + 360LL))(
              v43,
              *(_QWORD *)(v17 + 256),
              *(_QWORD *)(*v43 + 368LL));
      v46 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, _QWORD))System_String__Format_1)(
              StringLiteral_Connection_lost__OnStatusChanged_to__0___Client_state_was____0,
              v42,
              v44,
              v45,
              0);
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v17 + 536LL))(
                 v17,
                 1,
                 v46,
                 *(_QWORD *)(*(_QWORD *)v17 + 544LL));
      v37 = *(unsigned int *)(v17 + 156);
      v38 = 7;
LABEL_11:
      *(_DWORD *)(v17 + 232) = v38;
      if ( (_DWORD)v37 != 13 )
      {
        v47 = *(_QWORD *)(v17 + 160);
        *(_DWORD *)(v17 + 156) = 13;
        if ( v47 != 0 )
          return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v47 + 24))(
                   *(_QWORD *)(v47 + 64),
                   v37,
                   13,
                   *(_QWORD *)(v47 + 40));
      }
      return result;
    case 1042:
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 536LL))(
                 v17,
                 1,
                 StringLiteral_This_connection_was_rejected_due_to_the_apps_CCU_limit_,
                 *(_QWORD *)(*(_QWORD *)v17 + 544LL));
      v39 = *(unsigned int *)(v17 + 156);
      v40 = 14;
      goto LABEL_32;
    case 1043:
      v39 = *(unsigned int *)(v17 + 156);
      v40 = 9;
      goto LABEL_32;
    case 1044:
      v39 = *(unsigned int *)(v17 + 156);
      v40 = 10;
      goto LABEL_32;
    case 1048:
      goto LABEL_99;
    case 1050:
      v39 = *(unsigned int *)(v17 + 156);
      v40 = 3;
      goto LABEL_32;
    case 1051:
      v39 = *(unsigned int *)(v17 + 156);
      v40 = 2;
LABEL_32:
      *(_DWORD *)(v17 + 232) = v40;
      if ( (_DWORD)v39 == 13 )
        return result;
      v68 = *(_QWORD *)(v17 + 160);
      *(_DWORD *)(v17 + 156) = 13;
      if ( v68 == 0 )
        return result;
      v69 = *(_QWORD *)(v68 + 64);
      v70 = *(_QWORD *)(v68 + 40);
      v71 = 13;
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v68 + 24))(v69, v39, v71, v70);
    default:
      return result;
  }
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual void OnEvent(EventData photonEvent)
// RVA 0x565F4F8-0x56600DC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OnEvent(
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
        __int128 *a13,
        _QWORD *a14,
        __int128 a15,
        _QWORD *a16)
{
  __int64 v16; // x22
  _QWORD *v17; // x24
  unsigned int *v18; // x25
  unsigned int Sender; // w0
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  _QWORD *v27; // x8
  _BYTE *v28; // x21
  unsigned int v29; // w8
  __int64 v30; // x0
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x0
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x0
  unsigned int v48; // w21
  __int64 Item; // x0
  __int64 v50; // x2
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  __int64 v55; // x1
  __int64 v56; // x0
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  __int64 v62; // x4
  __int64 v63; // x9
  __int64 v64; // x8
  __int64 v65; // x21
  __int64 v66; // x3
  __int64 v67; // x4
  __int64 v68; // x5
  __int64 v69; // x6
  __int64 v70; // x7
  __int64 v71; // x0
  __int64 v72; // x9
  __int64 v73; // x0
  __int64 v74; // x3
  __int64 v75; // x4
  __int64 v76; // x5
  __int64 v77; // x6
  __int64 v78; // x7
  __int64 v79; // x0
  __int64 v80; // x23
  __int64 v81; // x9
  __int64 v82; // x0
  __int64 v83; // x8
  __int64 v84; // x9
  __int64 v85; // x10
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x21
  __int64 v89; // x2
  __int64 v90; // x3
  __int64 v91; // x4
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  int v98; // w8
  __int64 *v99; // x21
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x21
  __int64 v103; // x3
  __int64 v104; // x4
  __int64 v105; // x5
  __int64 v106; // x6
  __int64 v107; // x7
  __int64 v108; // x0
  __int64 v109; // x3
  __int64 v110; // x4
  __int64 v111; // x5
  __int64 v112; // x6
  __int64 v113; // x7
  __int64 v114; // x0
  __int64 v115; // x23
  __int64 v116; // x3
  __int64 v117; // x4
  __int64 v118; // x5
  __int64 v119; // x6
  __int64 v120; // x7
  _QWORD *v121; // x0
  __int64 v122; // x3
  __int64 v123; // x4
  __int64 v124; // x5
  __int64 v125; // x6
  __int64 v126; // x7
  __int64 v127; // x19
  __int64 v128; // x10
  __int64 v129; // x0
  char v130; // w26
  __int64 v131; // x8
  __int64 v132; // x2
  int v133; // w9
  unsigned __int64 v134; // x28
  __int64 v135; // x26
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x8
  __int64 v139; // x10
  __int64 v140; // x8
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x22
  __int64 v144; // x3
  __int64 v145; // x4
  __int64 v146; // x5
  __int64 v147; // x6
  __int64 v148; // x7
  __int64 v149; // x0
  _QWORD *v150; // x8
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x2
  __int64 v154; // x3
  __int64 v155; // x4
  __int64 v156; // x5
  __int64 v157; // x6
  __int64 v158; // x7
  __int64 v159; // x0
  int v160; // w1
  __int64 *v161; // x0
  __int64 v162; // x8
  __int64 v163; // x0
  __int64 v164; // x2
  __int64 v165; // x3
  __int64 v166; // x4
  __int64 v167; // x5
  __int64 v168; // x6
  __int64 v169; // x7
  __int64 v170; // x0
  __int64 v171; // x8
  __int64 v172; // x0
  __int64 v173; // x0
  __int64 v174; // x8
  __int64 v175; // x1
  __int64 v176; // x8
  __int64 v177; // x0
  int v178; // w8
  __int64 v179; // x8
  __int64 v180; // x0
  __int64 result; // x0
  __int64 v182; // x8
  __int64 v183; // x0
  __int64 v184; // x22
  int v185; // w1
  __int64 v186; // x0
  __int64 v187; // x0
  __int64 v188; // x1
  __int64 v189; // x2
  __int64 v190; // x3
  __int64 v191; // x4
  __int64 v192; // x5
  __int64 v193; // x6
  __int64 v194; // x7
  char v195; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3F77D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ErrorInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TypedLobbyInfo__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TypedLobbyInfo__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RoomInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_RoomInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_TypedLobbyInfo_TypeInfo);
    unk_6E3F77D = 1;
  }
  a15 = 0u;
  a16 = nullptr;
  if ( a2 == 0 )
    goto LABEL_134;
  Sender = ExitGames_Client_Photon_EventData__get_Sender(a2, 0, a3, a4, a5, a6, a7, a8);
  v27 = *(_QWORD **)(a1 + 296);
  v16 = Sender;
  if ( v27 != nullptr )
    v28 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD, _QWORD))(*v27 + 472LL))(
            v27,
            *(_QWORD *)(a1 + 296),
            Sender,
            0,
            *(_QWORD *)(*v27 + 480LL));
  else
    v28 = nullptr;
  v29 = *(unsigned __int8 *)(a2 + 16);
  if ( v29 > 0xFA )
  {
    if ( *(unsigned __int8 *)(a2 + 16) <= 0xFDu )
    {
      if ( v29 == 251 )
      {
        v88 = *(_QWORD *)(a1 + 224);
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_ErrorInfo_TypeInfo);
        Photon_Realtime_ErrorInfo___ctor(v16, a2);
        if ( v88 == 0 )
          goto LABEL_134;
        Photon_Realtime_ErrorInfoCallbacksContainer__OnErrorInfo(v88, v16, v89, v90, v91, v92, v93, v94);
      }
      else if ( v29 == 253 )
      {
        v41 = *(_QWORD *)(a2 + 24);
        if ( v41 == 0 )
          goto LABEL_134;
        if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v41) & 1) != 0
          && (v47 = ExitGames_Client_Photon_EventData__get_Item(a2, 253, 0, v42, v43, v44, v45, v46),
              (v48 = *(_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v47, unk_6E4F650)) != 0) )
        {
          Item = ExitGames_Client_Photon_EventData__get_Item(a2, 251, 0, v42, v43, v44, v45, v46);
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2973B98)(
                  Item,
                  M_ExitGames_Client_Photon_Hashtable_TypeInfo);
          v55 = 0;
        }
        else
        {
          v142 = ExitGames_Client_Photon_EventData__get_Item(a2, 251, 0, v42, v43, v44, v45, v46);
          v55 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2973B98)(
                  v142,
                  M_ExitGames_Client_Photon_Hashtable_TypeInfo);
          v48 = 0;
          v50 = 0;
        }
        Photon_Realtime_LoadBalancingClient__ReadoutProperties(a1, v55, v50, v48, v51, v52, v53, v54);
      }
      goto LABEL_130;
    }
    if ( v29 != 254 )
    {
      v56 = ExitGames_Client_Photon_EventData__get_Item(a2, 249, 0, v22, v23, v24, v25, v26);
      v62 = v56;
      if ( v56 != 0 )
      {
        v63 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v56 + 304LL) < (unsigned int)v63
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56 + 200LL) + 8 * v63 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
        {
          goto LABEL_141;
        }
      }
      if ( v28 != nullptr )
      {
        (*(void (__fastcall **)(_BYTE *, __int64, _QWORD))(*(_QWORD *)v28 + 376LL))(
          v28,
          v56,
          *(_QWORD *)(*(_QWORD *)v28 + 384LL));
        v28[48] = 0;
        v64 = *(_QWORD *)(a1 + 288);
        if ( v64 == 0 )
          goto LABEL_134;
        v28[29] = (_DWORD)v16 != *(_DWORD *)(v64 + 24);
      }
      else if ( (int)v16 < 1 )
      {
        v28 = nullptr;
      }
      else
      {
        v149 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)a1 + 504LL))(
                 a1,
                 **(_QWORD **)(unk_6E4F698 + 184LL),
                 (unsigned int)v16,
                 0,
                 v56,
                 *(_QWORD *)(*(_QWORD *)a1 + 512LL));
        v150 = *(_QWORD **)(a1 + 296);
        if ( v150 == nullptr )
          goto LABEL_134;
        v28 = (_BYTE *)v149;
        (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD))(*v150 + 456LL))(
          v150,
          *(_QWORD *)(a1 + 296),
          v149,
          *(_QWORD *)(*v150 + 464LL));
      }
      v171 = *(_QWORD *)(a1 + 288);
      if ( v171 == 0 )
        goto LABEL_134;
      if ( (_DWORD)v16 == *(_DWORD *)(v171 + 24) )
      {
        v172 = ExitGames_Client_Photon_EventData__get_Item(a2, 252, 0, v58, v62, v59, v60, v61);
        v173 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2973B64)(v172, M_int___TypeInfo);
        Photon_Realtime_LoadBalancingClient__UpdatedActorList(a1, v173);
        v174 = *(_QWORD *)(a1 + 320);
        if ( v174 != 0 )
          LOBYTE(v174) = *(_BYTE *)(v174 + 49) == 3;
        if ( v28 == nullptr )
          goto LABEL_134;
        v28[29] = v174;
        v175 = *(unsigned int *)(a1 + 156);
        if ( (_DWORD)v175 != 9 )
        {
          v176 = *(_QWORD *)(a1 + 160);
          *(_DWORD *)(a1 + 156) = 9;
          if ( v176 != 0 )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v176 + 24))(
              *(_QWORD *)(v176 + 64),
              v175,
              9,
              *(_QWORD *)(v176 + 40));
        }
        v177 = *(_QWORD *)(a1 + 288);
        if ( v177 == 0 )
          goto LABEL_134;
        Photon_Realtime_Player__UpdateNickNameOnJoined(v177);
        v178 = *(_DWORD *)(a1 + 316);
        if ( v178 == 0 )
          goto LABEL_124;
        if ( v178 == 4 )
        {
          v179 = *(_QWORD *)(a1 + 288);
          if ( v179 == 0 )
            goto LABEL_134;
          if ( *(_DWORD *)(v179 + 24) == 1 )
          {
LABEL_124:
            if ( *(_QWORD *)(a1 + 192) == 0 )
              goto LABEL_134;
            Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom();
          }
        }
        if ( *(_QWORD *)(a1 + 192) == 0 )
          goto LABEL_134;
        Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom();
      }
      else
      {
        v180 = *(_QWORD *)(a1 + 200);
        if ( v180 == 0 )
          goto LABEL_134;
        Photon_Realtime_InRoomCallbacksContainer__OnPlayerEnteredRoom(v180, (__int64)v28, v57, v58, v62, v59, v60, v61);
      }
      goto LABEL_130;
    }
    if ( v28 != nullptr )
    {
      v95 = *(_QWORD *)(a2 + 24);
      if ( v95 == 0 )
        goto LABEL_134;
      if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v95) & 1) != 0 )
      {
        v96 = *(_QWORD *)(a2 + 24);
        if ( v96 == 0 )
          goto LABEL_134;
        v97 = ExitGames_Client_Photon_ParameterDictionary__get_Item(v96, 0xE9u);
        v98 = *(unsigned __int8 *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v97, unk_6E4F630);
        v28[29] = 0;
        v28[48] = v98;
        if ( v98 != 0 )
          goto LABEL_102;
      }
      else
      {
        v28[48] = 0;
        v28[29] = 0;
      }
      v151 = *(_QWORD *)(a1 + 296);
      if ( v151 == 0 )
        goto LABEL_134;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v151 + 424LL))(
        v151,
        (unsigned int)v16,
        *(_QWORD *)(*(_QWORD *)v151 + 432LL));
    }
LABEL_102:
    v152 = *(_QWORD *)(a2 + 24);
    if ( v152 == 0 )
      goto LABEL_134;
    if ( (ExitGames_Client_Photon_ParameterDictionary__ContainsKey(v152) & 1) != 0 )
    {
      v159 = ExitGames_Client_Photon_EventData__get_Item(a2, 203, 0, v154, v155, v156, v157, v158);
      v160 = *(_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v159, unk_6E4F650);
      if ( v160 != 0 )
      {
        v161 = *(__int64 **)(a1 + 296);
        if ( v161 == nullptr )
          goto LABEL_134;
        v162 = *v161;
        *((_DWORD *)v161 + 18) = v160;
        v16 = *(_QWORD *)(a1 + 200);
        v163 = (*(__int64 (**)(void))(v162 + 472))();
        if ( v16 == 0 )
          goto LABEL_134;
        Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched(v16, v163, v164, v165, v166, v167, v168, v169);
      }
    }
    v170 = *(_QWORD *)(a1 + 200);
    if ( v170 == 0 )
      goto LABEL_134;
    Photon_Realtime_InRoomCallbacksContainer__OnPlayerLeftRoom(v170, (__int64)v28, v153, v154, v155, v156, v157, v158);
    goto LABEL_130;
  }
  if ( *(unsigned __int8 *)(a2 + 16) > 0xE4u )
  {
    if ( v29 - 229 < 2 )
    {
      v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_RoomInfo__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v65,
        M_Method_System_Collections_Generic_List_RoomInfo___ctor__);
      v71 = ExitGames_Client_Photon_EventData__get_Item(a2, 222, 0, v66, v67, v68, v69, v70);
      if ( v71 == 0 )
        goto LABEL_134;
      v16 = v71;
      v72 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v71 + 304LL) < (unsigned int)v72
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v71 + 200LL) + 8 * v72 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
      {
        goto LABEL_139;
      }
      a11 = a1;
      v73 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
              v71,
              M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
      if ( v73 == 0 )
        goto LABEL_134;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
        &a12,
        v73,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
      a15 = *(_OWORD *)&a12;
      a16 = a14;
      a12 = 0;
      a13 = &a15;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
                 &a15,
                 M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
             & 1) != 0 )
      {
        v17 = a16;
        if ( a16 != nullptr && *a16 != unk_6E4F698 )
          goto LABEL_138;
        v18 = (unsigned int *)ExitGames_Client_Photon_Hashtable__get_Item(v16, (__int64)a16, 0, v74, v75, v76, v77, v78);
        v79 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomInfo_TypeInfo);
        v80 = v79;
        if ( v18 != nullptr )
        {
          v81 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v18 + 304LL) < (unsigned int)v81
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 200LL) + 8 * v81 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
          {
            goto LABEL_137;
          }
        }
        v82 = Photon_Realtime_RoomInfo___ctor(v79, v17, v18, 0);
        if ( v65 == 0 )
          goto LABEL_135;
        v83 = *(_QWORD *)(v65 + 16);
        v84 = M_Method_System_Collections_Generic_List_RoomInfo__Add__;
        ++*(_DWORD *)(v65 + 28);
        if ( v83 == 0 )
          goto LABEL_135;
        v85 = *(int *)(v65 + 24);
        if ( (unsigned int)v85 >= *(_DWORD *)(v83 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v65,
            v80,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v84 + 32) + 192LL) + 112LL));
        }
        else
        {
          v86 = v83 + 8 * v85;
          *(_DWORD *)(v65 + 24) = v85 + 1;
          *(_QWORD *)(v86 + 32) = v80;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v86 + 32, v80);
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
        &a15,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
      goto LABEL_51;
    }
    goto LABEL_130;
  }
  if ( v29 == 223 )
  {
    v99 = (__int64 *)(a1 + 48);
    v16 = *(_QWORD *)(a1 + 48);
    if ( v16 != 0 )
    {
      v100 = ExitGames_Client_Photon_EventData__get_Item(a2, 221, 0, v22, v23, v24, v25, v26);
    }
    else
    {
      v143 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
      *(_BYTE *)(v143 + 16) = -1;
      ((void (*)(void))System_Object___ctor)();
      *v99 = v143;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v143);
      v16 = *v99;
      v100 = ExitGames_Client_Photon_EventData__get_Item(a2, 221, 0, v144, v145, v146, v147, v148);
      if ( v16 == 0 )
        goto LABEL_134;
    }
    *(_QWORD *)(v16 + 40) = v100;
    v16 += 40;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16, v100);
    if ( *v99 == 0 )
      goto LABEL_134;
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(*v99 + 40);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
    goto LABEL_130;
  }
  if ( v29 == 224 )
  {
    v101 = ExitGames_Client_Photon_EventData__get_Item(a2, 213, 0, v22, v23, v24, v25, v26);
    v102 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v101, M_string___TypeInfo);
    v108 = ExitGames_Client_Photon_EventData__get_Item(a2, 229, 0, v103, v104, v105, v106, v107);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v108, M_int___TypeInfo);
    v114 = ExitGames_Client_Photon_EventData__get_Item(a2, 228, 0, v109, v110, v111, v112, v113);
    v115 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v114, M_int___TypeInfo);
    v121 = (_QWORD *)ExitGames_Client_Photon_EventData__get_Item(a2, 212, 0, v116, v117, v118, v119, v120);
    if ( v121 != nullptr
      && (v127 = (__int64)v121,
          v128 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo + 304LL),
          *(unsigned __int8 *)(*v121 + 304LL) >= (unsigned int)v128)
      && *(_QWORD *)(*(_QWORD *)(*v121 + 200LL) + 8 * v128 - 8) == M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo )
    {
      v18 = (unsigned int *)v121[2];
      v130 = 0;
    }
    else
    {
      v129 = ExitGames_Client_Photon_EventData__get_Item(a2, 212, 0, v122, v123, v124, v125, v126);
      v18 = (unsigned int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v129, M_byte___TypeInfo);
      v127 = 0;
      v130 = 1;
    }
    v131 = *(_QWORD *)(a1 + 280);
    if ( v131 == 0 )
      goto LABEL_134;
    v132 = *(unsigned int *)(v131 + 24);
    v133 = *(_DWORD *)(v131 + 28) + 1;
    *(_DWORD *)(v131 + 24) = 0;
    *(_DWORD *)(v131 + 28) = v133;
    if ( (int)v132 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v131 + 16), 0);
    v195 = v130;
    a11 = a2;
    if ( v102 == 0 )
      goto LABEL_134;
    if ( *(int *)(v102 + 24) >= 1 )
    {
      v134 = 0;
      v17 = (_QWORD *)(v16 + 32);
      a2 = (__int64)(v18 + 8);
      do
      {
        v135 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_TypedLobbyInfo_TypeInfo);
        v136 = Photon_Realtime_TypedLobbyInfo___ctor(v135);
        if ( v134 >= *(unsigned int *)(v102 + 24) )
          goto LABEL_136;
        if ( v135 == 0 )
          goto LABEL_134;
        *(_QWORD *)(v135 + 16) = *(_QWORD *)(v102 + 32 + 8 * v134);
        v136 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v135 + 16);
        if ( v18 == nullptr )
          goto LABEL_134;
        if ( v134 >= v18[6] )
          goto LABEL_136;
        *(_BYTE *)(v135 + 24) = *(_BYTE *)(a2 + v134);
        if ( v16 == 0 )
          goto LABEL_134;
        if ( v134 >= *(unsigned int *)(v16 + 24) )
          goto LABEL_136;
        *(_DWORD *)(v135 + 28) = *((_DWORD *)v17 + v134);
        if ( v115 == 0 )
          goto LABEL_134;
        if ( v134 >= *(unsigned int *)(v115 + 24) )
          goto LABEL_136;
        *(_DWORD *)(v135 + 32) = *(_DWORD *)(v115 + 32 + 4 * v134);
        v137 = *(_QWORD *)(a1 + 280);
        if ( v137 == 0 )
          goto LABEL_134;
        v138 = *(_QWORD *)(v137 + 16);
        ++*(_DWORD *)(v137 + 28);
        if ( v138 == 0 )
          goto LABEL_134;
        v139 = *(int *)(v137 + 24);
        if ( (unsigned int)v139 >= *(_DWORD *)(v138 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v140 = v138 + 8 * v139;
          *(_DWORD *)(v137 + 24) = v139 + 1;
          *(_QWORD *)(v140 + 32) = v135;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v140 + 32, v135);
        }
        ++v134;
      }
      while ( (__int64)v134 < *(int *)(v102 + 24) );
    }
    if ( (*(_DWORD *)&v195 & 1) == 0 )
      ExitGames_Client_Photon_ByteArraySlice__Release(v127, 0, v132, v122, v123, v124, v125, v126);
    v141 = *(_QWORD *)(a1 + 208);
    a2 = a11;
    if ( v141 == 0 )
      goto LABEL_134;
    Photon_Realtime_LobbyCallbacksContainer__OnLobbyStatisticsUpdate(v141, *(_QWORD *)(a1 + 280));
    goto LABEL_130;
  }
  if ( v29 != 226 )
  {
LABEL_130:
    result = Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(a1);
    v182 = *(_QWORD *)(a1 + 168);
    if ( v182 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v182 + 24))(
               *(_QWORD *)(v182 + 64),
               a2,
               *(_QWORD *)(v182 + 40));
    return result;
  }
  v30 = ExitGames_Client_Photon_EventData__get_Item(a2, 229, 0, v22, v23, v24, v25, v26);
  if ( v30 == 0 )
    goto LABEL_134;
  if ( *(_QWORD *)(*(_QWORD *)v30 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
    *(_DWORD *)(a1 + 308) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
    v30 = ExitGames_Client_Photon_EventData__get_Item(a2, 228, 0, v31, v32, v33, v34, v35);
    if ( v30 == 0 )
      goto LABEL_134;
    if ( *(_QWORD *)(*(_QWORD *)v30 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
    {
      *(_DWORD *)(a1 + 312) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
      v30 = ExitGames_Client_Photon_EventData__get_Item(a2, 227, 0, v36, v37, v38, v39, v40);
      if ( v30 == 0 )
        goto LABEL_134;
      if ( *(_QWORD *)(*(_QWORD *)v30 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
      {
        *(_DWORD *)(a1 + 304) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
        goto LABEL_130;
      }
    }
  }
  while ( 1 )
  {
    ((void (__fastcall *)(__int64))unk_2D83F60)(v30);
LABEL_141:
    v183 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v62);
    v184 = v183;
    if ( v185 != 1 )
      break;
    v16 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v183);
    a12 = v16;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
      a13,
      M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    if ( v16 != 0 )
    {
      v184 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
      break;
    }
LABEL_51:
    a1 = a11;
    v87 = *(_QWORD *)(a11 + 208);
    if ( v87 != 0 )
    {
      Photon_Realtime_LobbyCallbacksContainer__OnRoomListUpdate(v87);
      goto LABEL_130;
    }
LABEL_134:
    v82 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_135:
    v136 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v82);
LABEL_136:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v136);
LABEL_137:
    ((void (__fastcall *)(unsigned int *))unk_2D83F60)(v18);
LABEL_138:
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v17);
LABEL_139:
    v30 = v16;
  }
  ((void (__fastcall *)(__int64 *))unk_296BD10)(&a12);
  v186 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v184);
  v187 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v186);
  return Photon_Realtime_InRoomCallbacksContainer__OnPlayerEnteredRoom(v187, v188, v189, v190, v191, v192, v193, v194);
}


// ===== Photon.Realtime.LoadBalancingClient :: protected internal void UpdateCallbackTargets()
// RVA 0x5660A3C-0x5660D84
__int64 __fastcall Photon_Realtime_LoadBalancingClient__UpdateCallbackTargets(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  int v10; // w26
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x9
  int *v16; // x10
  __int64 v17; // x0
  int *v18; // x10
  __int64 v19; // x0

  if ( (unk_6E3F785 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_object__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_IOnEventCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IConnectionCallbacks___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IErrorInfoCallback___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IInRoomCallbacks___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_ILobbyCallbacks___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IMatchmakingCallbacks___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IWebRpcCallback___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__get_Count__);
    unk_6E3F785 = 1;
  }
  for ( result = a1[49]; result != 0; result = a1[49] )
  {
    if ( *(int *)(result + 32) <= 0 )
      return result;
    v3 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
    if ( v3 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v4 = v3;
    v5 = *(unsigned __int8 *)(v3 + 24);
    v6 = a1[50];
    if ( v5 != 0 )
    {
      if ( v6 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
              v6,
              *(_QWORD *)(v4 + 16),
              M_Method_System_Collections_Generic_HashSet_object__Contains__)
          & 1) != 0 )
        continue;
      v7 = a1[50];
      if ( v7 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
        v7,
        *(_QWORD *)(v4 + 16),
        M_Method_System_Collections_Generic_HashSet_object__Add__);
    }
    else
    {
      if ( v6 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
              v6,
              *(_QWORD *)(v4 + 16),
              M_Method_System_Collections_Generic_HashSet_object__Contains__)
          & 1) == 0 )
        continue;
      v8 = a1[50];
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Remove)(
        v8,
        *(_QWORD *)(v4 + 16),
        M_Method_System_Collections_Generic_HashSet_object__Remove__);
    }
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_)(
      a1,
      v4,
      a1[25],
      M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IInRoomCallbacks___);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_)(
      a1,
      v4,
      a1[23],
      M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IConnectionCallbacks___);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_)(
      a1,
      v4,
      a1[24],
      M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IMatchmakingCallbacks___);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_)(
      a1,
      v4,
      a1[26],
      M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_ILobbyCallbacks___);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_)(
      a1,
      v4,
      a1[27],
      M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IWebRpcCallback___);
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_)(
      a1,
      v4,
      a1[28],
      M_Method_Photon_Realtime_LoadBalancingClient_UpdateCallbackTarget_IErrorInfoCallback___);
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
           *(_QWORD *)(v4 + 16),
           M_Photon_Realtime_IOnEventCallback_TypeInfo);
    if ( v9 != 0 )
    {
      v10 = *(unsigned __int8 *)(v4 + 24);
      v11 = v9;
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
      v13 = *(_QWORD *)v11;
      v14 = v12;
      v15 = *(unsigned __int16 *)(*(_QWORD *)v11 + 302LL);
      if ( v10 != 0 )
      {
        if ( *(_WORD *)(*(_QWORD *)v11 + 302LL) != 0 )
        {
          v16 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
          while ( *((_QWORD *)v16 - 1) != M_Photon_Realtime_IOnEventCallback_TypeInfo )
          {
            --v15;
            v16 += 4;
            if ( v15 == 0 )
              goto LABEL_21;
          }
          v17 = v13 + 16LL * *v16 + 312;
        }
        else
        {
LABEL_21:
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v11,
                  M_Photon_Realtime_IOnEventCallback_TypeInfo,
                  0);
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
          v14,
          v11,
          *(_QWORD *)(v17 + 8),
          0);
        Photon_Realtime_LoadBalancingClient__add_EventReceived((__int64)a1, v14);
      }
      else
      {
        if ( *(_WORD *)(*(_QWORD *)v11 + 302LL) != 0 )
        {
          v18 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
          while ( *((_QWORD *)v18 - 1) != M_Photon_Realtime_IOnEventCallback_TypeInfo )
          {
            --v15;
            v18 += 4;
            if ( v15 == 0 )
              goto LABEL_26;
          }
          v19 = v13 + 16LL * *v18 + 312;
        }
        else
        {
LABEL_26:
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v11,
                  M_Photon_Realtime_IOnEventCallback_TypeInfo,
                  0);
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
          v14,
          v11,
          *(_QWORD *)(v19 + 8),
          0);
        Photon_Realtime_LoadBalancingClient__remove_EventReceived((__int64)a1, v14);
      }
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== Photon.Realtime.LoadBalancingClient :: public virtual void OnMessage(object message)
// RVA 0x5660D84-0x5660DF8
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OnMessage(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (unk_6E3F77E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_got_OnMessage__0_);
    unk_6E3F77E = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_got_OnMessage__0_, a2, 0);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 536LL))(
           a1,
           5,
           v4,
           *(_QWORD *)(*(_QWORD *)a1 + 544LL));
}


// ===== Photon.Realtime.LoadBalancingClient :: private void OnDisconnectMessageReceived(DisconnectMessage obj)
// RVA 0x5660DF8-0x5660F44
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OnDisconnectMessageReceived(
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
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x21
  __int64 v21; // x23
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v33; // x0

  if ( (unk_6E3F77F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DisconnectMessage__0____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Got_DisconnectMessage__Code___0__Msg____1____Debug_Info___2_);
    unk_6E3F77F = 1;
  }
  if ( a2 != 0 )
  {
    WORD2(a10) = *(_WORD *)(a2 + 16);
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v20 = *(_QWORD *)(a2 + 24);
    v21 = *(_QWORD *)(a2 + 32);
    v22 = v12;
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Realtime_Extensions_TypeInfo);
    v23 = Photon_Realtime_Extensions__ToStringFull(v21, v13, v14, v15, v16, v17, v18, v19);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral_Got_DisconnectMessage__Code___0__Msg____1____Debug_Info___2_,
            v22,
            v20,
            v23,
            0);
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*a1 + 536LL))(a1, 1, v24, *(_QWORD *)(*a1 + 544LL));
    LOWORD(a10) = *(_WORD *)(a2 + 16);
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
    a1[30] = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
               StringLiteral_DisconnectMessage__0____1_,
               v25,
               *(_QWORD *)(a2 + 24),
               0);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 30);
    return Photon_Realtime_LoadBalancingClient__Disconnect_0((__int64)a1, 19, v26, v27, v28, v29, v30, v31);
  }
  else
  {
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingClient__OnRegionPingCompleted(v33);
  }
}


// ===== Photon.Realtime.LoadBalancingClient :: private void OnRegionPingCompleted(RegionHandler regionHandler)
// RVA 0x5660F44-0x5660F9C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OnRegionPingCompleted(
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
  __int64 SummaryToCache; // x0
  __int64 BestRegion; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v21; // x0

  if ( a2 != 0 )
  {
    SummaryToCache = Photon_Realtime_RegionHandler__get_SummaryToCache(a2, 0);
    *(_QWORD *)(a1 + 376) = SummaryToCache;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 376, SummaryToCache);
    BestRegion = Photon_Realtime_RegionHandler__get_BestRegion(a2, 0);
    if ( BestRegion != 0 )
      return Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster(
               a1,
               *(_QWORD *)(BestRegion + 16),
               v14,
               v15,
               v16,
               v17,
               v18,
               v19,
               a9,
               a10);
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingClient__OpWebRpc(v21);
}


// ===== Photon.Realtime.LoadBalancingClient :: public bool OpWebRpc(string uriPath, object parameters, bool sendAuthCookie = False)
// RVA 0x5660F9C-0x566116C
__int64 __fastcall Photon_Realtime_LoadBalancingClient__OpWebRpc(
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
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  char v22; // w0
  __int64 v24; // x0

  if ( (unk_6E3F782 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WebRPC_method_name_must_not_be_null_nor_empty_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_WebRpc);
    unk_6E3F782 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 536LL))(
      a1,
      1,
      StringLiteral_WebRPC_method_name_must_not_be_null_nor_empty_,
      *(_QWORD *)(*(_QWORD *)a1 + 544LL));
LABEL_15:
    v22 = 0;
    return v22 & 1;
  }
  if ( (Photon_Realtime_LoadBalancingClient__CheckIfOpCanBeSent(
          a1,
          219,
          *(unsigned int *)(a1 + 136),
          StringLiteral_WebRpc,
          v14,
          v15,
          v16,
          v17)
      & 1) == 0 )
    goto LABEL_15;
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
          v18,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v18 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v18,
      209,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( a3 != 0 )
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v18,
        208,
        a3,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( (a4 & 1) != 0 )
    {
      BYTE4(a10) = 2;
      v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v18,
        234,
        v20,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    v21 = *(_QWORD *)(a1 + 16);
    v19 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      v19 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( v21 != 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 552LL))(
              v21,
              219,
              v18,
              **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
              *(_QWORD *)(*(_QWORD *)v21 + 560LL));
      return v22 & 1;
    }
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  return Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v24);
}


// ===== Photon.Realtime.LoadBalancingClient :: public void AddCallbackTarget(object target)
// RVA 0x566116C-0x5661210
__int64 __fastcall Photon_Realtime_LoadBalancingClient__AddCallbackTarget(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3F783 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_CallbackTargetChange_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__Enqueue__);
    unk_6E3F783 = 1;
  }
  v4 = *(_QWORD *)(a1 + 392);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingClient_CallbackTargetChange_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  *(_QWORD *)(v5 + 16) = a2;
  v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, a2);
  *(_BYTE *)(v5 + 24) = 1;
  if ( v4 != 0 )
    JUMPOUT(0x3FA6308);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return Photon_Realtime_LoadBalancingClient_CallbackTargetChange___ctor(v7);
}


// ===== LoadBalancingClient.CallbackTargetChange :: public void .ctor(object target, bool addTarget)
// RVA 0x5661210-0x566124C
__int64 __fastcall Photon_Realtime_LoadBalancingClient_CallbackTargetChange___ctor(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v5 + 16) = a2;
  v5 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
  *(_BYTE *)(v5 + 8) = a3;
  return result;
}


// ===== Photon.Realtime.LoadBalancingClient :: public void RemoveCallbackTarget(object target)
// RVA 0x566124C-0x56612EC
__int64 __fastcall Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3F784 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_CallbackTargetChange_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_LoadBalancingClient_CallbackTargetChange__Enqueue__);
    unk_6E3F784 = 1;
  }
  v4 = *(_QWORD *)(a1 + 392);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingClient_CallbackTargetChange_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  *(_QWORD *)(v5 + 16) = a2;
  v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, a2);
  *(_BYTE *)(v5 + 24) = 0;
  if ( v4 != 0 )
    JUMPOUT(0x3FA6308);
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return Photon_Realtime_LoadBalancingClient___cctor(v7);
}


// ===== Photon.Realtime.LoadBalancingClient :: private static void .cctor()
// RVA 0x56612EC-0x56613E8
__int64 Photon_Realtime_LoadBalancingClient___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0

  if ( (unk_6E3F786 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    unk_6E3F786 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int____ctor)(
         v0,
         M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int___ctor__);
  if ( v0 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int___Add)(
      v0,
      0,
      5058,
      M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int___Add)(
      v0,
      1,
      4533,
      M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int___Add)(
      v0,
      4,
      80,
      M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int___Add)(
      v0,
      5,
      443,
      M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__Add__);
    **(_QWORD **)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 184LL) = v0;
    JUMPOUT(0x2D838E4);
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return Photon_Realtime_LoadBalancingClient_EncryptionDataParameters___ctor(v2);
}


// ===== LoadBalancingClient.EncryptionDataParameters :: public void .ctor()
// RVA 0x56613E8-0x56613F0
void Photon_Realtime_LoadBalancingClient_EncryptionDataParameters___ctor()
{
  JUMPOUT(0x5238978);
}


