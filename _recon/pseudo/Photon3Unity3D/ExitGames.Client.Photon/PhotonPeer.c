// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_CommandBufferSize()
// RVA 0x5615D50-0x5615D58
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_CommandBufferSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_CommandBufferSize(int value)
// RVA 0x5615D58-0x5615D60
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_CommandBufferSize(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_LimitOfUnreliableCommands()
// RVA 0x5615D60-0x5615D68
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_LimitOfUnreliableCommands(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_LimitOfUnreliableCommands(int value)
// RVA 0x5615D68-0x5615D70
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_LimitOfUnreliableCommands(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_LocalTimeInMilliSeconds()
// RVA 0x5615D70-0x5615DC0
__int64 ExitGames_Client_Photon_PhotonPeer__get_LocalTimeInMilliSeconds()
{
  if ( (unk_6E3F5CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F5CD = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_SupportClass__GetTickCount(0);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string CommandLogToString()
// RVA 0x5615DC0-0x5615DD8
__int64 ExitGames_Client_Photon_PhotonPeer__CommandLogToString()
{
  return **(_QWORD **)(unk_6E4F698 + 184LL);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: protected internal byte get_ClientSdkIdShifted()
// RVA 0x5615DD8-0x5615DE4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ClientSdkIdShifted(__int64 a1)
{
  return 2 * (unsigned int)*(unsigned __int8 *)(a1 + 37);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string get_ClientVersion()
// RVA 0x5615DE4-0x56160C8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ClientVersion(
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
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3F5CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Version_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1___2___3_);
    unk_6E3F5CE = 1;
  }
  v10 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          0)
      & 1) == 0 )
    goto LABEL_32;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  v12 = M_ExitGames_Client_Photon_Version_TypeInfo;
  v13 = v11;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Version_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Version_TypeInfo);
    v12 = M_ExitGames_Client_Photon_Version_TypeInfo;
  }
  v14 = **(_QWORD **)(v12 + 184);
  if ( v14 == 0 )
    goto LABEL_36;
  if ( *(_DWORD *)(v14 + 24) == 0 )
    goto LABEL_35;
  BYTE4(a10) = *(_BYTE *)(v14 + 32);
  v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v13 == 0 )
    goto LABEL_36;
  v16 = v15;
  if ( v15 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v13 + 24) == 0 )
  {
LABEL_35:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_36;
  }
  *(_QWORD *)(v13 + 32) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v16);
  v18 = **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL);
  if ( v18 == 0 )
  {
LABEL_36:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_37:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
    return ExitGames_Client_Photon_PhotonPeer__get_Version(v34);
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_35;
  LOBYTE(a10) = *(_BYTE *)(v18 + 33);
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
  v20 = v19;
  if ( v19 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v13 + 40) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v20);
  v21 = **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL);
  if ( v21 == 0 )
    goto LABEL_36;
  if ( *(_DWORD *)(v21 + 24) <= 2u )
    goto LABEL_35;
  BYTE4(a9) = *(_BYTE *)(v21 + 34);
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
  v23 = v22;
  if ( v22 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v13 + 24) <= 2u )
    goto LABEL_35;
  *(_QWORD *)(v13 + 48) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v23);
  v24 = **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL);
  if ( v24 == 0 )
    goto LABEL_36;
  if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_35;
  LOBYTE(a9) = *(_BYTE *)(v24 + 35);
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a9);
  v26 = v25;
  if ( v25 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v13 + 56) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v26);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
          StringLiteral__0___1___2___3_,
          v13,
          0);
  v28 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  v29 = v27;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    v28 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  v30 = *(_QWORD *)(v28 + 184);
  *(_QWORD *)(v30 + 8) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 8, v29);
LABEL_32:
  v31 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v31 + 184) + 8LL);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public static string get_Version()
// RVA 0x56160C8-0x56163AC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_Version(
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
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3F5CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Version_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1___2___3_);
    unk_6E3F5CF = 1;
  }
  v10 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          0)
      & 1) == 0 )
    goto LABEL_32;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  v12 = M_ExitGames_Client_Photon_Version_TypeInfo;
  v13 = v11;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Version_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Version_TypeInfo);
    v12 = M_ExitGames_Client_Photon_Version_TypeInfo;
  }
  v14 = **(_QWORD **)(v12 + 184);
  if ( v14 == 0 )
    goto LABEL_36;
  if ( *(_DWORD *)(v14 + 24) == 0 )
    goto LABEL_35;
  BYTE4(a10) = *(_BYTE *)(v14 + 32);
  v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v13 == 0 )
    goto LABEL_36;
  v16 = v15;
  if ( v15 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v13 + 24) == 0 )
  {
LABEL_35:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_36;
  }
  *(_QWORD *)(v13 + 32) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v16);
  v18 = **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL);
  if ( v18 == 0 )
  {
LABEL_36:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_37:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
    return ExitGames_Client_Photon_PhotonPeer__get_SerializationProtocolType(v34);
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_35;
  LOBYTE(a10) = *(_BYTE *)(v18 + 33);
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
  v20 = v19;
  if ( v19 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v13 + 40) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v20);
  v21 = **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL);
  if ( v21 == 0 )
    goto LABEL_36;
  if ( *(_DWORD *)(v21 + 24) <= 2u )
    goto LABEL_35;
  BYTE4(a9) = *(_BYTE *)(v21 + 34);
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
  v23 = v22;
  if ( v22 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v13 + 24) <= 2u )
    goto LABEL_35;
  *(_QWORD *)(v13 + 48) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v23);
  v24 = **(_QWORD **)(M_ExitGames_Client_Photon_Version_TypeInfo + 184LL);
  if ( v24 == 0 )
    goto LABEL_36;
  if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_35;
  LOBYTE(a9) = *(_BYTE *)(v24 + 35);
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a9);
  v26 = v25;
  if ( v25 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v17 == 0 )
      goto LABEL_37;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_35;
  *(_QWORD *)(v13 + 56) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v26);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
          StringLiteral__0___1___2___3_,
          v13,
          0);
  v28 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  v29 = v27;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    v28 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  v30 = *(_QWORD *)(v28 + 184);
  *(_QWORD *)(v30 + 8) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 8, v29);
LABEL_32:
  v31 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v31 + 184) + 8LL);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public SerializationProtocol get_SerializationProtocolType()
// RVA 0x56163AC-0x56163B4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_SerializationProtocolType(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_SerializationProtocolType(SerializationProtocol value)
// RVA 0x56163B4-0x56163BC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_SerializationProtocolType(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public Type get_SocketImplementation()
// RVA 0x56163BC-0x56163C4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_SocketImplementation(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void set_SocketImplementation(Type value)
// RVA 0x56163C4-0x56163CC
void __fastcall ExitGames_Client_Photon_PhotonPeer__set_SocketImplementation(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_SocketErrorCode()
// RVA 0x56163CC-0x56163EC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_SocketErrorCode(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 != 0 && (v2 = *(_QWORD *)(v1 + 40)) != 0 )
    return *(unsigned int *)(v2 + 32);
  else
    return 0;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public IPhotonPeerListener get_Listener()
// RVA 0x56163EC-0x56163F4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_Listener(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: protected void set_Listener(IPhotonPeerListener value)
// RVA 0x56163F4-0x56163FC
void __fastcall ExitGames_Client_Photon_PhotonPeer__set_Listener(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void add_OnDisconnectMessage(Action<DisconnectMessage> value)
// RVA 0x56163FC-0x56164AC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__add_OnDisconnectMessage(__int64 a1, __int64 a2)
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

  if ( (unk_6E3F5D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_DisconnectMessage__TypeInfo);
    unk_6E3F5D0 = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v4 = a1 + 80;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_DisconnectMessage__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_DisconnectMessage__TypeInfo);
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
  return ExitGames_Client_Photon_PhotonPeer__remove_OnDisconnectMessage(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void remove_OnDisconnectMessage(Action<DisconnectMessage> value)
// RVA 0x56164AC-0x561655C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__remove_OnDisconnectMessage(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (unk_6E3F5D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_DisconnectMessage__TypeInfo);
    unk_6E3F5D1 = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v4 = a1 + 80;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_DisconnectMessage__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_DisconnectMessage__TypeInfo);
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
  return ExitGames_Client_Photon_PhotonPeer__get_ReuseEventInstance(v12, v13);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_ReuseEventInstance()
// RVA 0x561655C-0x5616564
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ReuseEventInstance(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 88);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_ReuseEventInstance(bool value)
// RVA 0x5616564-0x5616644
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_ReuseEventInstance(
        __int64 a1,
        char a2,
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
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  _BYTE *i; // x8
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1

  v15 = *(_QWORD *)(a1 + 216);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  *(_BYTE *)(a1 + 88) = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    v18 = *(_QWORD *)(a1 + 200);
    if ( v18 == 0 )
      goto LABEL_9;
    *(_QWORD *)(v18 + 184) = 0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v18 + 184, 0);
  }
  v19 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v19 == 0 )
      break;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_9:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v22 = v21;
    if ( v23 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
      v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
      return ExitGames_Client_Photon_PhotonPeer__get_UseByteArraySlicePoolForEvents(v25, v26);
    }
    v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
    a9 = v19;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_UseByteArraySlicePoolForEvents()
// RVA 0x5616644-0x561664C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_UseByteArraySlicePoolForEvents(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 89);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_UseByteArraySlicePoolForEvents(bool value)
// RVA 0x561664C-0x5616654
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_UseByteArraySlicePoolForEvents(__int64 result, char a2)
{
  *(_BYTE *)(result + 89) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_WrapIncomingStructs()
// RVA 0x5616654-0x561665C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_WrapIncomingStructs(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 90);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_WrapIncomingStructs(bool value)
// RVA 0x561665C-0x5616664
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_WrapIncomingStructs(__int64 result, char a2)
{
  *(_BYTE *)(result + 90) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public ByteArraySlicePool get_ByteArraySlicePool()
// RVA 0x5616664-0x5616688
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ByteArraySlicePool(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 24);
    if ( v2 != 0 )
      return *(_QWORD *)(v2 + 16);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_SequenceDeltaLimitSends(v4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_SequenceDeltaLimitSends()
// RVA 0x5616688-0x5616690
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_SequenceDeltaLimitSends(__int64 a1)
{
  return *(unsigned int *)(a1 + 92);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_SequenceDeltaLimitSends(int value)
// RVA 0x5616690-0x5616698
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_SequenceDeltaLimitSends(__int64 result, int a2)
{
  *(_DWORD *)(result + 92) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public long get_BytesIn()
// RVA 0x5616698-0x56166B0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_BytesIn(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PeerBase__get_BytesIn(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_BytesOut(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public long get_BytesOut()
// RVA 0x56166B0-0x56166C8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_BytesOut(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PeerBase__get_BytesOut(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_ByteCountCurrentDispatch(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_ByteCountCurrentDispatch()
// RVA 0x56166C8-0x56166E0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ByteCountCurrentDispatch(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 72);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_CommandInfoCurrentDispatch(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string get_CommandInfoCurrentDispatch()
// RVA 0x56166E0-0x561671C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_CommandInfoCurrentDispatch(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 80);
    if ( v11 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 360LL))(
               v11,
               *(_QWORD *)(*(_QWORD *)v11 + 368LL));
    else
      return **(_QWORD **)(unk_6E4F698 + 184LL);
  }
  else
  {
    *(&a9 - 2) = v9;
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__get_ByteCountLastOperation(v13);
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_ByteCountLastOperation()
// RVA 0x561671C-0x5616734
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ByteCountLastOperation(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 68);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_EnableServerTracing(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_EnableServerTracing()
// RVA 0x5616734-0x561673C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_EnableServerTracing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_EnableServerTracing(bool value)
// RVA 0x561673C-0x5616744
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_EnableServerTracing(__int64 result, char a2)
{
  *(_BYTE *)(result + 104) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public byte get_QuickResendAttempts()
// RVA 0x5616744-0x561674C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 105);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_QuickResendAttempts(byte value)
// RVA 0x561674C-0x561677C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts(__int64 result, unsigned __int8 a2)
{
  char v2; // w8

  *(_BYTE *)(result + 105) = a2;
  if ( a2 <= 4u )
  {
    if ( a2 != 0 )
      return result;
    v2 = 1;
  }
  else
  {
    v2 = 4;
  }
  *(_BYTE *)(result + 105) = v2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public PeerStateValue get_PeerState()
// RVA 0x561677C-0x56167B0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_PeerState(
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
  __int64 result; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
  {
    result = *(unsigned __int8 *)(v10 + 64);
    if ( (_DWORD)result == 3 )
    {
      if ( *(_BYTE *)(v10 + 220) != 0 )
        return 3;
      else
        return 10;
    }
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__get_PeerID(v12);
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string get_PeerID()
// RVA 0x56167B0-0x56167CC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_PeerID(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 424LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 432LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_QueuedIncomingCommands(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_QueuedIncomingCommands()
// RVA 0x56167CC-0x56167E8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_QueuedIncomingCommands(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 376LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 384LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_QueuedOutgoingCommands(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_QueuedOutgoingCommands()
// RVA 0x56167E8-0x5616804
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_QueuedOutgoingCommands(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 392LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 400LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolTrim(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public static void MessageBufferPoolTrim(int countOfBuffers)
// RVA 0x5616804-0x5616A54
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolTrim(
        unsigned int a1,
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
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 result; // x0
  int v19; // w8
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w9
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  _BYTE *v27; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0

  v14 = a1;
  if ( (unk_6E3F5D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__TrimExcess__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__get_Count__);
    unk_6E3F5D2 = 1;
  }
  v15 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v16 = *(_QWORD *)(v15 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v17 = *(_QWORD *)(v16 + 8);
  a12 = &a14;
  a14 = v17;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  result = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  v19 = *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL);
  if ( (int)v14 < 1 )
  {
    if ( v19 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
    }
    v25 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
    if ( v25 == 0 )
      goto LABEL_33;
    result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Clear)();
    goto LABEL_24;
  }
  if ( v19 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v20 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v20 == 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(v20 + 32) <= (int)v14 )
  {
LABEL_24:
    v14 = 0;
    v27 = (char *)&a13 + 4;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v21 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
    if ( v22 == 0 )
      break;
    v23 = *(_DWORD *)(v21 + 228);
    if ( *(_DWORD *)(v22 + 32) <= (int)v14 )
    {
      if ( v23 == 0 )
      {
        v26 = ((__int64 (*)(void))unk_2D83AB4)();
        v22 = *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 184LL) + 8LL);
        if ( v22 == 0 )
          goto LABEL_34;
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___TrimExcess)(
                 v22,
                 M_Method_System_Collections_Generic_Queue_StreamBuffer__TrimExcess__);
      goto LABEL_24;
    }
    if ( v23 == 0 )
    {
      v24 = ((__int64 (*)(void))unk_2D83AB4)();
      v22 = *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 184LL) + 8LL);
      if ( v22 == 0 )
        goto LABEL_30;
    }
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Dequeue)(
      v22,
      M_Method_System_Collections_Generic_Queue_StreamBuffer__Dequeue__);
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_30:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
  while ( 1 )
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_32:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_33:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_34:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
    v29 = v28;
    if ( v30 != 1 )
      break;
    v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = v14;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v27 = a11;
LABEL_25:
    if ( *v27 != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v14 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  return ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolSize(v32);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public static int MessageBufferPoolSize()
// RVA 0x5616A54-0x5616AC4
__int64 ExitGames_Client_Photon_PhotonPeer__MessageBufferPoolSize()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (unk_6E3F5D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_StreamBuffer__get_Count__);
    unk_6E3F5D3 = 1;
  }
  v0 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 32);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(v3, v4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_CrcEnabled()
// RVA 0x5616AC4-0x5616ACC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 108);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_CrcEnabled(bool value)
// RVA 0x5616ACC-0x5616B48
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_CrcEnabled(__int64 result, char a2)
{
  __int64 v2; // x9
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( *(_BYTE *)(result + 108) != (a2 & 1) )
  {
    v2 = *(_QWORD *)(result + 200);
    if ( v2 != 0 )
    {
      if ( *(_BYTE *)(v2 + 64) == 0 )
      {
        *(_BYTE *)(result + 108) = a2 & 1;
        return result;
      }
    }
    else
    {
      ((void (*)(void))unk_2D83BE0)();
    }
    v3 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
    v5 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_CrcEnabled_can_only_be_set_while_disconnected_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v4, v5, 0);
    v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PhotonPeer_set_CrcEnabled__);
    v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v4, v6);
    return ExitGames_Client_Photon_PhotonPeer__get_PacketLossByCrc(v7);
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_PacketLossByCrc()
// RVA 0x5616B48-0x5616B60
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_PacketLossByCrc(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 88);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_PacketLossByChallenge(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_PacketLossByChallenge()
// RVA 0x5616B60-0x5616B78
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_PacketLossByChallenge(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 92);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_SentReliableCommandsCount(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_SentReliableCommandsCount()
// RVA 0x5616B78-0x5616B94
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_SentReliableCommandsCount(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 408LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 416LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_ResentReliableCommands()
// RVA 0x5616B94-0x5616C24
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x9
  __int64 v5; // x0

  if ( (unk_6E3F5D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetPeer_TypeInfo);
    unk_6E3F5D4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(v2 + 32) != 0 )
      return 0;
    v4 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_EnetPeer_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v2 + 304LL) >= (unsigned int)v4
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 200LL) + 8 * v4 - 8) == M_ExitGames_Client_Photon_EnetPeer_TypeInfo )
    {
      return *(unsigned int *)(v2 + 380);
    }
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v2);
  return ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol(v5);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public ConnectionProtocol get_UsedProtocol()
// RVA 0x5616C24-0x5616C3C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 32);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout(v12, v13);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_DisconnectTimeout()
// RVA 0x5616C3C-0x5616C44
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout(__int64 a1)
{
  return *(unsigned int *)(a1 + 128);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_DisconnectTimeout(int value)
// RVA 0x5616C44-0x5616C58
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_DisconnectTimeout(__int64 result, int a2)
{
  if ( a2 < 0 )
    *(_DWORD *)(result + 128) = 10000;
  *(_DWORD *)(result + 128) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_ServerTimeInMilliSeconds()
// RVA 0x5616C58-0x5616C90
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ServerTimeInMilliSeconds(__int64 a1)
{
  __int64 v1; // x0
  int v2; // w19
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(v1 + 112) != 0 )
    {
      v2 = *(_DWORD *)(v1 + 108);
      return (unsigned int)ExitGames_Client_Photon_PeerBase__get_timeInt(v1) + v2;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__get_ConnectionTime(v4);
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_ConnectionTime()
// RVA 0x5616C90-0x5616CA8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ConnectionTime(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PeerBase__get_timeInt(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__set_LocalMsTimestampDelegate(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_LocalMsTimestampDelegate(SupportClass.IntegerMillisecondsDelegate value)
// RVA 0x5616CA8-0x5616DB0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_LocalMsTimestampDelegate(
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
  __int64 v14; // x8
  __int64 v15; // x0
  char PeerState; // w19
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3F5D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F5D5 = 1;
  }
  v14 = *(_QWORD *)(a1 + 200);
  if ( v14 != 0 )
  {
    if ( *(_BYTE *)(v14 + 64) == 0 )
    {
      v15 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v15 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
      }
      *(_QWORD *)(*(_QWORD *)(v15 + 184) + 16LL) = a2;
      JUMPOUT(0x2D838E4);
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(a1, a2, a3, a4, a5, a6, a7, a8);
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
  a12 = PeerState;
  a10 = v17;
  a11 = -1;
  v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LocalMsTimestampDelegate_only_settable_while_disconnected__S);
  v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v19, v18, 0);
  v21 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v22, v20, 0);
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PhotonPeer_set_LocalMsTimestampDelegate__);
  v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v22, v23);
  return ExitGames_Client_Photon_PhotonPeer__get_LastSendAckTime(v24);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_LastSendAckTime()
// RVA 0x5616DB0-0x5616DC8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_LastSendAckTime(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 212);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_LastSendOutgoingTime(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_LastSendOutgoingTime()
// RVA 0x5616DC8-0x5616DE0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_LastSendOutgoingTime(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 216);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_LongestSentCall(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_LongestSentCall()
// RVA 0x5616DE0-0x5616DF8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_LongestSentCall(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 208);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__set_LongestSentCall(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_LongestSentCall(int value)
// RVA 0x5616DF8-0x5616E10
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_LongestSentCall(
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

  v10 = *(_QWORD *)(result + 200);
  if ( v10 != 0 )
  {
    *(_DWORD *)(v10 + 208) = a2;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v11);
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_RoundTripTime()
// RVA 0x5616E10-0x5616E28
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 116);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_RoundTripTimeVariance()
// RVA 0x5616E28-0x5616E40
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 120);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_LastRoundTripTime(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_LastRoundTripTime()
// RVA 0x5616E40-0x5616E58
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_LastRoundTripTime(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 124);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_TimestampOfLastSocketReceive(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_TimestampOfLastSocketReceive()
// RVA 0x5616E58-0x5616E70
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TimestampOfLastSocketReceive(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 136);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string get_ServerAddress()
// RVA 0x5616E70-0x5616E88
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_ServerAddress(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 48);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string get_ServerIpAddress()
// RVA 0x5616E88-0x5616EC8
__int64 ExitGames_Client_Photon_PhotonPeer__get_ServerIpAddress()
{
  if ( unk_6E3F645 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
    unk_6E3F645 = 1;
  }
  return **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public ConnectionProtocol get_TransportProtocol()
// RVA 0x5616EC8-0x5616ED0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TransportProtocol(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 132);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_TransportProtocol(ConnectionProtocol value)
// RVA 0x5616ED0-0x5616ED8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_TransportProtocol(__int64 result, char a2)
{
  *(_BYTE *)(result + 132) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool get_IsSimulationEnabled()
// RVA 0x5616ED8-0x5616F00
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_IsSimulationEnabled(__int64 a1)
{
  __int64 v1; // x0
  __int64 NetworkSimulationSettings; // x0
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 != 0 )
  {
    NetworkSimulationSettings = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(v1);
    if ( NetworkSimulationSettings != 0 )
      return ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled(NetworkSimulationSettings);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public NetworkSimulationSet get_NetworkSimulationSettings()
// RVA 0x5616F00-0x5616F18
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__set_IsSimulationEnabled(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual void set_IsSimulationEnabled(bool value)
// RVA 0x5616F18-0x5617034
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_IsSimulationEnabled(
        __int64 a1,
        unsigned int a2,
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
  __int64 v14; // x19
  __int64 v16; // x0
  __int64 NetworkSimulationSettings; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  _BYTE *i; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  v16 = *(_QWORD *)(a1 + 200);
  BYTE4(a12) = 0;
  if ( v16 == 0
    || (v14 = a2, (NetworkSimulationSettings = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(v16)) == 0) )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  result = ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled(NetworkSimulationSettings);
  if ( (result & 1) != (v14 & 1) )
  {
    v19 = *(_QWORD *)(a1 + 208);
    BYTE4(a12) = 0;
    a9 = 0;
    a10 = (char *)&a12 + 4;
    a14 = v19;
    a11 = &a14;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v20 = *(_QWORD *)(a1 + 200);
    if ( v20 == 0 )
      goto LABEL_13;
    v21 = ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(v20);
    if ( v21 == 0 )
      goto LABEL_14;
    result = ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled(
               v21,
               v14 & 1,
               0,
               v22,
               v23,
               v24,
               v25,
               v26);
    v14 = 0;
    for ( i = (char *)&a12 + 4; ; i = a10 )
    {
      if ( *i != 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( v14 == 0 )
        break;
LABEL_12:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_13:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_14:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
      v29 = v28;
      if ( v30 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
        v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
        v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
        return ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v32, v33);
      }
      v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
      a9 = v14;
      result = ((__int64 (*)(void))__cxa_end_catch)();
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_MaximumTransferUnit()
// RVA 0x5617034-0x561703C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(__int64 a1)
{
  return *(unsigned int *)(a1 + 136);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_MaximumTransferUnit(int value)
// RVA 0x561703C-0x5617100
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_MaximumTransferUnit(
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
        char a12)
{
  __int64 v12; // x8
  int v13; // w8
  char PeerState; // w19
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0

  v12 = *(_QWORD *)(result + 200);
  if ( v12 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( *(_BYTE *)(v12 + 64) == 0 )
  {
    if ( (int)a2 <= 576 )
      v13 = 576;
    else
      v13 = a2;
    *(_DWORD *)(result + 136) = v13;
    return result;
  }
  PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(result, a2, a3, a4, a5, a6, a7, a8);
  v15 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
  a12 = PeerState;
  a10 = v15;
  a11 = -1;
  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_MaximumTransferUnit_is_only_settable_while_disconnected__Sta);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v17, v16, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v20, v18, 0);
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PhotonPeer_set_MaximumTransferUnit__);
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v20, v21);
  return ExitGames_Client_Photon_PhotonPeer__get_IsEncryptionAvailable(v22);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_IsEncryptionAvailable()
// RVA 0x5617100-0x5617118
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_IsEncryptionAvailable(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 221);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__get_IsSendingOnlyAcks(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_IsSendingOnlyAcks()
// RVA 0x5617118-0x5617120
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_IsSendingOnlyAcks(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 140);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_IsSendingOnlyAcks(bool value)
// RVA 0x5617120-0x5617128
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_IsSendingOnlyAcks(__int64 result, char a2)
{
  *(_BYTE *)(result + 140) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public TrafficStats get_TrafficStatsIncoming()
// RVA 0x5617128-0x5617130
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsIncoming(__int64 a1)
{
  return *(_QWORD *)(a1 + 160);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void set_TrafficStatsIncoming(TrafficStats value)
// RVA 0x5617130-0x5617138
void __fastcall ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsIncoming(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 160) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public TrafficStats get_TrafficStatsOutgoing()
// RVA 0x5617138-0x5617140
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsOutgoing(__int64 a1)
{
  return *(_QWORD *)(a1 + 168);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void set_TrafficStatsOutgoing(TrafficStats value)
// RVA 0x5617140-0x5617148
void __fastcall ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsOutgoing(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 168) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public TrafficStatsGameLevel get_TrafficStatsGameLevel()
// RVA 0x5617148-0x5617150
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsGameLevel(__int64 a1)
{
  return *(_QWORD *)(a1 + 176);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void set_TrafficStatsGameLevel(TrafficStatsGameLevel value)
// RVA 0x5617150-0x5617158
void __fastcall ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsGameLevel(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 176) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public long get_TrafficStatsElapsedMs()
// RVA 0x5617158-0x561716C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 184);
  if ( result != 0 )
    JUMPOUT(0x5CCF00C);
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool get_TrafficStatsEnabled()
// RVA 0x561716C-0x5617174
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 192);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_TrafficStatsEnabled(bool value)
// RVA 0x5617174-0x56171D4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x1

  if ( *(_BYTE *)(result + 192) != (a2 & 1) )
  {
    v2 = result;
    result = *(_QWORD *)(result + 184);
    *(_BYTE *)(v2 + 192) = a2 & 1;
    if ( (a2 & 1) != 0 )
    {
      if ( result != 0
        || (ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(v2, a2), *(_QWORD *)(v2 + 184) != 0) )
      {
        JUMPOUT(0x5CCEE3C);
      }
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(v3, v4);
    }
    else if ( result != 0 )
    {
      JUMPOUT(0x5CCF164);
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void InitializeTrafficStats()
// RVA 0x56171D4-0x561734C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x8
  unsigned int v7; // w21
  __int64 v8; // x22
  __int64 v9; // x8
  unsigned int v10; // w21
  __int64 v11; // x22
  __int64 v12; // x21
  __int64 v13; // x22
  _QWORD *v14; // x19
  __int64 result; // x0
  __int64 v16; // x0

  if ( (unk_6E3F5D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TrafficStatsGameLevel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TrafficStats_TypeInfo);
    unk_6E3F5D6 = 1;
  }
  v3 = a1 + 23;
  v2 = a1[23];
  if ( v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Reset)(v2, 0);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v5, 0);
    *v3 = v5;
    v4 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 23, v5);
  }
  v6 = a1[25];
  if ( v6 == 0 )
    goto LABEL_12;
  v7 = *(_DWORD *)(v6 + 280);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_TrafficStats_TypeInfo);
  ExitGames_Client_Photon_TrafficStats___ctor(v8, v7, 0);
  a1[20] = v8;
  v4 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 20, v8);
  v9 = a1[25];
  if ( v9 == 0 )
    goto LABEL_12;
  v10 = *(_DWORD *)(v9 + 280);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_TrafficStats_TypeInfo);
  ExitGames_Client_Photon_TrafficStats___ctor(v11, v10, 0);
  a1[21] = v11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 21, v11);
  v12 = a1[23];
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_TrafficStatsGameLevel_TypeInfo);
  ExitGames_Client_Photon_TrafficStatsGameLevel___ctor(v13, v12, 0);
  a1[22] = v13;
  v14 = a1 + 22;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v14, v13);
  if ( *((_BYTE *)v14 + 16) != 0 )
  {
    v4 = *v3;
    if ( *v3 != 0 )
      JUMPOUT(0x5CCEE3C);
LABEL_12:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset(v16);
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void TrafficStatsReset()
// RVA 0x561734C-0x5617388
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset(__int64 a1)
{
  __int64 v2; // x0

  if ( *(_BYTE *)(a1 + 192) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 184);
    *(_BYTE *)(a1 + 192) = 0;
    if ( v2 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Stop)(v2, 0);
  }
  ExitGames_Client_Photon_PhotonPeer__InitializeTrafficStats((_QWORD *)a1);
  return ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(a1, 1);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public string VitalStatsToString(bool all)
// RVA 0x5617388-0x56179CC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__VitalStatsToString(
        _QWORD *a1,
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
        __int64 a12)
{
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 timeInt; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x8
  __int64 v32; // x22
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x22
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x21
  __int64 v46; // x0
  __int64 v47; // x19
  _QWORD *v48; // x8
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x19
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x1

  if ( (unk_6E3F5D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Rtt_variance____0___1____Since_receive___2_ms__Longest_send_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Rtt_variance____0___1____Since_receive___2_ms__Longest_send__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F5D7 = 1;
  }
  v14 = a1[22];
  if ( v14 != 0 )
    v15 = ExitGames_Client_Photon_TrafficStatsGameLevel__ToStringVitalStats(v14, 0);
  else
    v15 = StringLiteral_;
  if ( (a2 & 1) != 0 )
  {
    timeInt = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 9);
    v17 = a1[25];
    if ( v17 == 0 )
      goto LABEL_77;
    v18 = timeInt;
    HIDWORD(a12) = *(_DWORD *)(v17 + 116);
    timeInt = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    if ( v18 == 0 )
      goto LABEL_77;
    v19 = timeInt;
    if ( timeInt != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(timeInt, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v20 == 0 )
        goto LABEL_78;
    }
    if ( *(_DWORD *)(v18 + 24) == 0 )
      goto LABEL_76;
    *(_QWORD *)(v18 + 32) = v19;
    timeInt = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v19);
    v21 = a1[25];
    if ( v21 != 0 )
    {
      LODWORD(a12) = *(_DWORD *)(v21 + 120);
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v23 = v22;
      if ( v22 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_76;
      *(_QWORD *)(v18 + 40) = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v23);
      timeInt = a1[25];
      if ( timeInt == 0 )
        goto LABEL_77;
      timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(timeInt);
      v24 = a1[25];
      if ( v24 == 0 )
        goto LABEL_77;
      HIDWORD(a11) = timeInt - *(_DWORD *)(v24 + 136);
      v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
      v26 = v25;
      if ( v25 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( *(_DWORD *)(v18 + 24) <= 2u )
        goto LABEL_76;
      *(_QWORD *)(v18 + 48) = v26;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v26);
      if ( v15 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_76;
      *(_QWORD *)(v18 + 56) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 56, v15);
      v27 = a1[20];
      if ( v27 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[20], *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( *(_DWORD *)(v18 + 24) <= 4u )
        goto LABEL_76;
      *(_QWORD *)(v18 + 64) = v27;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 64, v27);
      v28 = a1[21];
      if ( v28 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[21], *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( *(_DWORD *)(v18 + 24) <= 5u )
        goto LABEL_76;
      *(_QWORD *)(v18 + 72) = v28;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 72, v28);
      v29 = a1[23];
      if ( v29 != 0 )
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v29, 0)
            / 1000;
      else
        v30 = 0;
      a10 = v30;
      v49 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a10);
      v50 = v49;
      if ( v49 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( *(_DWORD *)(v18 + 24) <= 6u )
        goto LABEL_76;
      *(_QWORD *)(v18 + 80) = v50;
      timeInt = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 80, v50);
      v51 = a1[25];
      if ( v51 != 0 )
      {
        HIDWORD(a9) = *(_DWORD *)(v51 + 208);
        v52 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v53 = v52;
        if ( v52 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
          if ( v20 == 0 )
            goto LABEL_78;
        }
        if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFF8) != 0 )
        {
          *(_QWORD *)(v18 + 88) = v53;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 88, v53);
          LODWORD(a9) = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands((__int64)a1);
          v54 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
          v55 = v54;
          if ( v54 != 0 )
          {
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
            if ( v20 == 0 )
              goto LABEL_78;
          }
          if ( *(_DWORD *)(v18 + 24) > 8u )
          {
            *(_QWORD *)(v18 + 96) = v55;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 96, v55);
            v48 = &StringLiteral_Rtt_variance____0___1____Since_receive___2_ms__Longest_send__0;
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(*v48, v18, 0);
          }
        }
        goto LABEL_76;
      }
    }
  }
  else
  {
    timeInt = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 7);
    v31 = a1[25];
    if ( v31 == 0 )
      goto LABEL_77;
    v18 = timeInt;
    HIDWORD(a12) = *(_DWORD *)(v31 + 116);
    timeInt = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    if ( v18 == 0 )
      goto LABEL_77;
    v32 = timeInt;
    if ( timeInt != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(timeInt, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
      if ( v20 == 0 )
        goto LABEL_78;
    }
    if ( *(_DWORD *)(v18 + 24) == 0 )
      goto LABEL_76;
    *(_QWORD *)(v18 + 32) = v32;
    timeInt = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v32);
    v33 = a1[25];
    if ( v33 != 0 )
    {
      LODWORD(a12) = *(_DWORD *)(v33 + 120);
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v35 = v34;
      if ( v34 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_76;
      *(_QWORD *)(v18 + 40) = v35;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v35);
      timeInt = a1[25];
      if ( timeInt == 0 )
        goto LABEL_77;
      timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(timeInt);
      v36 = a1[25];
      if ( v36 == 0 )
        goto LABEL_77;
      HIDWORD(a11) = timeInt - *(_DWORD *)(v36 + 136);
      v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
      v38 = v37;
      if ( v37 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( *(_DWORD *)(v18 + 24) <= 2u )
        goto LABEL_76;
      *(_QWORD *)(v18 + 48) = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v38);
      if ( v15 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_76;
      *(_QWORD *)(v18 + 56) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 56, v15);
      v39 = a1[23];
      if ( v39 != 0 )
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v39, 0)
            / 1000;
      else
        v40 = 0;
      a10 = v40;
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a10);
      v42 = v41;
      if ( v41 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v41, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v20 == 0 )
          goto LABEL_78;
      }
      if ( *(_DWORD *)(v18 + 24) <= 4u )
        goto LABEL_76;
      *(_QWORD *)(v18 + 64) = v42;
      timeInt = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 64, v42);
      v43 = a1[25];
      if ( v43 != 0 )
      {
        HIDWORD(a9) = *(_DWORD *)(v43 + 208);
        v44 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v45 = v44;
        if ( v44 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
          if ( v20 == 0 )
            goto LABEL_78;
        }
        if ( *(_DWORD *)(v18 + 24) > 5u )
        {
          *(_QWORD *)(v18 + 72) = v45;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 72, v45);
          LODWORD(a9) = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands((__int64)a1);
          v46 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
          v47 = v46;
          if ( v46 != 0 )
          {
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
            if ( v20 == 0 )
              goto LABEL_78;
          }
          if ( *(_DWORD *)(v18 + 24) > 6u )
          {
            *(_QWORD *)(v18 + 80) = v47;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 80, v47);
            v48 = &StringLiteral_Rtt_variance____0___1____Since_receive___2_ms__Longest_send_;
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(*v48, v18, 0);
          }
        }
LABEL_76:
        timeInt = ((__int64 (*)(void))unk_2D83BE8)();
      }
    }
  }
LABEL_77:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(timeInt);
LABEL_78:
  v57 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v57, 0);
  return ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(v58, v59);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public Type get_PayloadEncryptorType()
// RVA 0x56179CC-0x56179D4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_PayloadEncryptorType(__int64 a1)
{
  return *(_QWORD *)(a1 + 232);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_PayloadEncryptorType(Type value)
// RVA 0x56179D4-0x5617B2C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_PayloadEncryptorType(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x20
  int *v10; // x10
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E3F5D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_ICryptoProvider_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_set_the_EncryptorType__Type_must_implement_IPhoton);
    unk_6E3F5D8 = 1;
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
LABEL_10:
    *(_QWORD *)(a1 + 232) = a2;
    JUMPOUT(0x2D838E4);
  }
  v4 = M_Photon_SocketServer_Security_ICryptoProvider_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v4, 0);
  if ( v5 == 0 )
    goto LABEL_19;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 696LL))(
          v5,
          a2,
          *(_QWORD *)(*(_QWORD *)v5 + 704LL))
      & 1) != 0 )
    goto LABEL_10;
  v6 = *(__int64 **)(a1 + 72);
  if ( v6 != nullptr )
  {
    v7 = *v6;
    v8 = *(unsigned __int16 *)(*v6 + 302);
    v9 = StringLiteral_Failed_to_set_the_EncryptorType__Type_must_implement_IPhoton;
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v10 = (int *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v8;
        v10 += 4;
        if ( v8 == 0 )
          goto LABEL_16;
      }
      v11 = v7 + 16LL * *v10 + 312;
    }
    else
    {
LABEL_16:
      v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v6,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v11)(v6, 2, v9, *(_QWORD *)(v11 + 8));
  }
  else
  {
LABEL_19:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__get_EncryptorType(v13);
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public Type get_EncryptorType()
// RVA 0x5617B2C-0x5617B34
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_EncryptorType(__int64 a1)
{
  return *(_QWORD *)(a1 + 248);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_EncryptorType(Type value)
// RVA 0x5617B34-0x5617C8C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_EncryptorType(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x20
  int *v10; // x10
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E3F5D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_set_the_EncryptorType__Type_must_implement_IPhoton);
    unk_6E3F5D9 = 1;
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
LABEL_10:
    *(_QWORD *)(a1 + 248) = a2;
    JUMPOUT(0x2D838E4);
  }
  v4 = M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v4, 0);
  if ( v5 == 0 )
    goto LABEL_19;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 696LL))(
          v5,
          a2,
          *(_QWORD *)(*(_QWORD *)v5 + 704LL))
      & 1) != 0 )
    goto LABEL_10;
  v6 = *(__int64 **)(a1 + 72);
  if ( v6 != nullptr )
  {
    v7 = *v6;
    v8 = *(unsigned __int16 *)(*v6 + 302);
    v9 = StringLiteral_Failed_to_set_the_EncryptorType__Type_must_implement_IPhoton;
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v10 = (int *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v8;
        v10 += 4;
        if ( v8 == 0 )
          goto LABEL_16;
      }
      v11 = v7 + 16LL * *v10 + 312;
    }
    else
    {
LABEL_16:
      v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v6,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v11)(v6, 2, v9, *(_QWORD *)(v11 + 8));
  }
  else
  {
LABEL_19:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PhotonPeer__get_CountDiscarded(v13);
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_CountDiscarded()
// RVA 0x5617C8C-0x5617C94
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_CountDiscarded(__int64 a1)
{
  return *(unsigned int *)(a1 + 264);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_CountDiscarded(int value)
// RVA 0x5617C94-0x5617C9C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_CountDiscarded(__int64 result, int a2)
{
  *(_DWORD *)(result + 264) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public int get_DeltaUnreliableNumber()
// RVA 0x5617C9C-0x5617CA4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__get_DeltaUnreliableNumber(__int64 a1)
{
  return *(unsigned int *)(a1 + 268);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void set_DeltaUnreliableNumber(int value)
// RVA 0x5617CA4-0x5617CAC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__set_DeltaUnreliableNumber(__int64 result, int a2)
{
  *(_DWORD *)(result + 268) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void .ctor(ConnectionProtocol protocolType)
// RVA 0x5617CAC-0x5617F44
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer___ctor(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x0

  if ( (unk_6E3F5DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonClientWebSocket_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SocketTcp_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SocketUdp_var);
    unk_6E3F5DA = 1;
  }
  v4 = M_object_TypeInfo;
  *(_WORD *)(a1 + 89) = 0;
  *(_DWORD *)(a1 + 32) = 2;
  *(_BYTE *)(a1 + 37) = 15;
  *(_BYTE *)(a1 + 64) = 1;
  *(_BYTE *)(a1 + 91) = 1;
  *(_DWORD *)(a1 + 92) = 50;
  *(_WORD *)(a1 + 105) = 514;
  *(_BYTE *)(a1 + 107) = 0;
  *(_DWORD *)(a1 + 120) = 1000;
  *(_DWORD *)(a1 + 128) = 10000;
  *(_QWORD *)(a1 + 112) = 0x1900000000FLL;
  *(_BYTE *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 136) = 1200;
  *(_BYTE *)(a1 + 192) = 0;
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  *(_QWORD *)(a1 + 208) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_QWORD *)(a1 + 216) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
  *(_QWORD *)(a1 + 224) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v7);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v8 = M_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__TypeInfo;
  *(_BYTE *)(a1 + 132) = a2;
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object____ctor_0)(
    v9,
    5,
    M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type___ctor__);
  *(_QWORD *)(a1 + 48) = v9;
  v10 = (__int64 *)(a1 + 48);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v9);
  v11 = *(_QWORD *)(a1 + 48);
  v12 = M_ExitGames_Client_Photon_SocketUdp_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v12, 0);
  if ( v11 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
    v11,
    0,
    v13,
    M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
  v14 = *v10;
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
          M_ExitGames_Client_Photon_SocketTcp_var,
          0);
  if ( v14 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
    v14,
    1,
    v13,
    M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
  v15 = *v10;
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
          M_ExitGames_Client_Photon_PhotonClientWebSocket_var,
          0);
  if ( v15 != 0
    && (((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
          v15,
          4,
          v13,
          M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__),
        v16 = *v10,
        v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                M_ExitGames_Client_Photon_PhotonClientWebSocket_var,
                0),
        v16 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
      v16,
      5,
      v13,
      M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
    v17 = a1;
  }
  else
  {
LABEL_11:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  }
  return ExitGames_Client_Photon_PhotonPeer__CreatePeerBase(v17);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: private void CreatePeerBase()
// RVA 0x5617F44-0x56180A8
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__CreatePeerBase(__int64 a1)
{
  unsigned int v2; // w8
  _BYTE *v3; // x20
  __int64 v4; // x10
  __int64 result; // x0
  __int64 *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (unk_6E3F5DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_TPeer_TypeInfo);
    unk_6E3F5DC = 1;
  }
  v2 = *(unsigned __int8 *)(a1 + 132);
  if ( v2 <= 5 && ((1 << v2) & 0x32) != 0 )
  {
    v3 = *(_BYTE **)(a1 + 200);
    if ( v3 == nullptr
      || (v4 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_TPeer_TypeInfo + 304LL),
          *(unsigned __int8 *)(*(_QWORD *)v3 + 304LL) < (unsigned int)v4)
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 200LL) + 8 * v4 - 8) != M_ExitGames_Client_Photon_TPeer_TypeInfo )
    {
      v3 = (_BYTE *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_TPeer_TypeInfo);
      ExitGames_Client_Photon_TPeer___ctor(v3, 0);
      *(_QWORD *)(a1 + 200) = v3;
      result = ((__int64 (__fastcall *)(__int64, _BYTE *))unk_2D838E4)(a1 + 200, v3);
      if ( v3 == nullptr )
        goto LABEL_18;
      v2 = *(unsigned __int8 *)(a1 + 132);
    }
    v3[328] = v2 == 1;
  }
  else
  {
    v6 = *(__int64 **)(a1 + 200);
    if ( v6 == nullptr
      || (v7 = *v6,
          v8 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_EnetPeer_TypeInfo + 304LL),
          *(unsigned __int8 *)(v7 + 304) < (unsigned int)v8)
      || *(_QWORD *)(*(_QWORD *)(v7 + 200) + 8 * v8 - 8) != M_ExitGames_Client_Photon_EnetPeer_TypeInfo )
    {
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_EnetPeer_TypeInfo);
      ExitGames_Client_Photon_EnetPeer___ctor(v9);
      *(_QWORD *)(a1 + 200) = v9;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v9);
    }
  }
  result = *(_QWORD *)(a1 + 200);
  if ( result != 0 )
  {
    *(_QWORD *)(result + 16) = a1;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(result + 16, a1);
    v10 = *(_QWORD *)(a1 + 200);
    if ( v10 != 0 )
    {
      *(_BYTE *)(v10 + 32) = *(_BYTE *)(a1 + 132);
      return result;
    }
  }
LABEL_18:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return ExitGames_Client_Photon_PhotonPeer___ctor_0(v11);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void .ctor(IPhotonPeerListener listener, ConnectionProtocol protocolType)
// RVA 0x56180A8-0x56180D8
void __fastcall ExitGames_Client_Photon_PhotonPeer___ctor_0(__int64 a1, __int64 a2, char a3)
{
  ExitGames_Client_Photon_PhotonPeer___ctor(a1, a3);
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool Connect(string serverAddress, string appId, object photonToken, object customInitData)
// RVA 0x56180D8-0x56180F4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__Connect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
           a1,
           a2,
           0,
           a3,
           a4,
           a5,
           *(_QWORD *)(*(_QWORD *)a1 + 432LL));
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool Connect(string serverAddress, string proxyServerAddress, string appId, object photonToken, object customInitData)
// RVA 0x56180F4-0x56188CC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__Connect_0(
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
        char a11,
        __int64 a12,
        _BYTE *a13,
        __int64 *a14,
        __int64 a15,
        _BYTE *a16,
        __int64 *a17,
        __int64 a18,
        int a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 *v34; // x19
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x20
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x24
  __int64 v48; // x25
  __int64 v49; // x0
  __int64 v50; // x26
  __int64 v51; // x27
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x9
  __int64 v55; // x24
  __int64 v56; // x20
  __int64 v57; // x21
  __int64 v58; // x19
  __int64 v59; // x3
  __int64 v60; // x0
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  char v65; // w19
  __int64 v66; // x0
  __int64 v68; // x0
  __int64 v69; // x21
  int v70; // w1
  __int64 v71; // x0
  __int64 v72; // x0

  if ( (unk_6E3F5DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect___can_t_be_called_if_peer_is_not_Disconnected__Not_c);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect_failed__SocketImplementationConfig_is_not_set_for_pr);
    unk_6E3F5DB = 1;
  }
  v30 = *(_QWORD *)(a1 + 216);
  a15 = 0;
  a16 = (char *)&a23 + 4;
  BYTE4(a23) = 0;
  a22 = 0;
  BYTE4(a21) = 0;
  a20 = 0;
  a19 = 0;
  a24 = v30;
  a17 = &a24;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v31 = *(_QWORD *)(a1 + 208);
  BYTE4(a21) = 0;
  a12 = 0;
  a13 = (char *)&a21 + 4;
  a22 = v31;
  a14 = &a22;
  v32 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v33 = *(_QWORD *)(a1 + 200);
  if ( v33 != 0 && *(_BYTE *)(v33 + 64) != 0 )
  {
    v34 = *(__int64 **)(a1 + 72);
    if ( v34 == nullptr )
      goto LABEL_58;
    v35 = *v34;
    v36 = *(unsigned __int16 *)(*v34 + 302);
    v37 = StringLiteral_Connect___can_t_be_called_if_peer_is_not_Disconnected__Not_c;
    if ( *(_WORD *)(*v34 + 302) != 0 )
    {
      v38 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v38 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v36;
        v38 += 4;
        if ( v36 == 0 )
          goto LABEL_10;
      }
      v39 = v35 + 16LL * *v38 + 312;
    }
    else
    {
LABEL_10:
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v34,
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v39)(v34, 2, v37, *(_QWORD *)(v39 + 8));
    goto LABEL_38;
  }
  if ( a5 == 0 )
  {
    *(_QWORD *)(a1 + 256) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
    *(_QWORD *)(a1 + 144) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 144, 0);
    *(_BYTE *)(a1 + 141) = 0;
    *(_BYTE *)(a1 + 152) = 0;
  }
  ExitGames_Client_Photon_PhotonPeer__CreatePeerBase(a1);
  v40 = *(_QWORD *)(a1 + 200);
  if ( v40 == 0 )
    goto LABEL_51;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 440LL))(v40, *(_QWORD *)(*(_QWORD *)v40 + 448LL));
  v41 = *(_QWORD *)(a1 + 200);
  *(_BYTE *)(a1 + 124) = 0;
  if ( v41 == 0 )
    goto LABEL_52;
  *(_QWORD *)(v41 + 48) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 48, a2);
  v42 = *(_QWORD *)(a1 + 200);
  if ( v42 == 0 )
    goto LABEL_53;
  *(_QWORD *)(v42 + 56) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 56, a3);
  v43 = *(_QWORD *)(a1 + 200);
  if ( v43 == 0 )
    goto LABEL_54;
  *(_QWORD *)(v43 + 176) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 176, a4);
  v44 = *(_QWORD *)(a1 + 200);
  if ( v44 == 0 )
    goto LABEL_55;
  *(_QWORD *)(v44 + 160) = a5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 160, a5);
  v45 = *(_QWORD *)(a1 + 200);
  if ( v45 == 0 )
    goto LABEL_56;
  *(_QWORD *)(v45 + 168) = a6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 168, a6);
  v46 = *(_QWORD *)(a1 + 48);
  a20 = 0;
  if ( v46 == 0 )
    goto LABEL_57;
  if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_ByteEnum__object___TryGetValue)() & 1) == 0 )
    goto LABEL_32;
  *(_QWORD *)(a1 + 56) = a20;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v47 = *(_QWORD *)(a1 + 200);
  v48 = *(_QWORD *)(a1 + 56);
  v49 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v50 = v49;
  if ( v49 == 0 )
    goto LABEL_59;
  v51 = *(_QWORD *)(a1 + 200);
  if ( v51 != 0 )
  {
    v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 200),
            *(_QWORD *)(*(_QWORD *)v49 + 64LL));
    if ( v49 == 0 )
      goto LABEL_64;
  }
  if ( *(_DWORD *)(v50 + 24) == 0 )
    goto LABEL_61;
  *(_QWORD *)(v50 + 32) = v51;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v50 + 32, v51);
  v52 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Activator__CreateInstance_1)(v48, v50, 0);
  if ( v47 == 0 )
    goto LABEL_62;
  if ( v52 == 0 )
  {
    *(_QWORD *)(v47 + 40) = 0;
    v55 = v47 + 40;
    goto LABEL_40;
  }
  v53 = M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo;
  v54 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 304LL);
  if ( *(unsigned __int8 *)(*(_QWORD *)v52 + 304LL) >= (unsigned int)v54
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 200LL) + 8 * v54 - 8) == M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo )
  {
    *(_QWORD *)(v47 + 40) = v52;
    v55 = v47 + 40;
    if ( *(unsigned __int8 *)(*(_QWORD *)v52 + 304LL) >= (unsigned int)v54
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 200LL) + 8 * v54 - 8) == v53 )
    {
LABEL_40:
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55, v52);
      v66 = *(_QWORD *)(a1 + 200);
      if ( v66 != 0 )
      {
        v65 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v66 + 456LL))(
                v66,
                a2,
                a3,
                a4,
                a5,
                *(_QWORD *)(*(_QWORD *)v66 + 464LL));
        goto LABEL_42;
      }
      goto LABEL_63;
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83F60)(v52);
LABEL_32:
  v56 = *(_QWORD *)(a1 + 200);
  a11 = *(_BYTE *)(a1 + 132);
  a9 = M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo;
  a10 = -1;
  v57 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
  v58 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v59 = ExitGames_Client_Photon_SupportClass__DictionaryToString(v58, 0, 0);
  v60 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral_Connect_failed__SocketImplementationConfig_is_not_set_for_pr,
          v57,
          StringLiteral____73,
          v59,
          0);
  if ( v56 == 0 )
    goto LABEL_60;
  ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(v56, 1, v60, 0, v61, v62, v63, v64);
  while ( 1 )
  {
LABEL_38:
    v65 = 0;
LABEL_42:
    if ( *a13 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
    if ( a12 == 0 )
    {
      if ( *a16 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
      if ( a15 == 0 )
        return v65 & 1;
      ((void (*)(void))unk_2D83BD8)();
    }
    v40 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_51:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_52:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
LABEL_53:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_54:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_55:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_56:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_57:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_58:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_59:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_60:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_61:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v49);
LABEL_62:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
LABEL_63:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
LABEL_64:
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v49);
    v69 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v68, 0);
    if ( v70 != 1 )
      break;
    a12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v69);
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a15);
  v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v69);
  v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
  return ExitGames_Client_Photon_PhotonPeer__Disconnect(v72);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual void Disconnect()
// RVA 0x56188CC-0x5618A38
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__Disconnect(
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
        __int64 a20)
{
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  _BYTE *i; // x8
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  v20 = a1;
  v21 = *(_QWORD *)(a1 + 216);
  a13 = 0;
  a14 = (char *)&a18 + 4;
  BYTE4(a18) = 0;
  a17 = 0;
  BYTE4(a16) = 0;
  a20 = v21;
  a15 = &a20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v22 = *(_QWORD *)(v20 + 208);
  BYTE4(a16) = 0;
  a10 = 0;
  a11 = (char *)&a16 + 4;
  a17 = v22;
  a12 = &a17;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v23 = *(_QWORD *)(v20 + 200);
  if ( v23 == 0 )
    goto LABEL_10;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 488LL))(v23, *(_QWORD *)(*(_QWORD *)v23 + 496LL));
  v20 = 0;
  for ( i = (char *)&a16 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v20 == 0 )
    {
      if ( *a14 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
      result = a13;
      if ( a13 == 0 )
        return result;
      v23 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_10:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
    v27 = v26;
    if ( v28 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a10 = v20;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a13);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return ExitGames_Client_Photon_PhotonPeer__DisconnectUnderSendLock(v30);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void DisconnectUnderSendLock()
// RVA 0x5618A38-0x5618B04
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__DisconnectUnderSendLock(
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
  __int64 v25; // x1
  __int64 v26; // x2

  v15 = *(_QWORD *)(a1 + 208);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v16 = *(_QWORD *)(a1 + 200);
  if ( v16 == 0 )
    goto LABEL_7;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 488LL))(
             v16,
             *(_QWORD *)(*(_QWORD *)v16 + 496LL));
  v18 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v18 == 0 )
      break;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_7:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v21 = v20;
    if ( v22 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
      v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
      return ExitGames_Client_Photon_PhotonPeer__OnDisconnectMessageCall(v24, v25, v26);
    }
    v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a10 = v18;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: internal void OnDisconnectMessageCall(DisconnectMessage dm)
// RVA 0x5618B04-0x5618B20
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__OnDisconnectMessageCall(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 80);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual void StopThread()
// RVA 0x5618B20-0x5618C8C
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__StopThread(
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
        __int64 a20)
{
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  _BYTE *i; // x8
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  v20 = a1;
  v21 = *(_QWORD *)(a1 + 216);
  a13 = 0;
  a14 = (char *)&a18 + 4;
  BYTE4(a18) = 0;
  a17 = 0;
  BYTE4(a16) = 0;
  a20 = v21;
  a15 = &a20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v22 = *(_QWORD *)(v20 + 208);
  BYTE4(a16) = 0;
  a10 = 0;
  a11 = (char *)&a16 + 4;
  a17 = v22;
  a12 = &a17;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v23 = *(_QWORD *)(v20 + 200);
  if ( v23 == 0 )
    goto LABEL_10;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 504LL))(v23, *(_QWORD *)(*(_QWORD *)v23 + 512LL));
  v20 = 0;
  for ( i = (char *)&a16 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v20 == 0 )
    {
      if ( *a14 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
      result = a13;
      if ( a13 == 0 )
        return result;
      v23 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_10:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
    v27 = v26;
    if ( v28 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a10 = v20;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a13);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return ExitGames_Client_Photon_PhotonPeer__FetchServerTimestamp(v30);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual void FetchServerTimestamp()
// RVA 0x5618C8C-0x5618CAC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__FetchServerTimestamp(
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

  v10 = *(_QWORD *)(a1 + 200);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 520LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 528LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PhotonPeer__EstablishEncryption(v12);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool EstablishEncryption()
// RVA 0x5618CAC-0x5618DCC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__EstablishEncryption(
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
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3F5DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PhotonPeer__EstablishEncryption_b__226_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F5DD = 1;
  }
  v15 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_PhotonPeer_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v15 + 184) + 24LL) != 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
      v16,
      a1,
      M_Method_ExitGames_Client_Photon_PhotonPeer__EstablishEncryption_b__226_0__,
      0);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_SupportClass__StartBackgroundCalls(v16, 100, StringLiteral_, 0);
    return 1;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 200);
    if ( v18 != 0 )
    {
      return ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption(
               v18,
               *(_QWORD *)(a1 + 224),
               0,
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
               a14);
    }
    else
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Client_Photon_PhotonPeer__InitDatagramEncryption(v19);
    }
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public bool InitDatagramEncryption(byte[] encryptionSecret, byte[] hmacSecret, bool randomizedSequenceNumbers = True, bool chainingModeGCM = True)
// RVA 0x5618DCC-0x5619588
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__InitDatagramEncryption(
        __int64 a1,
        _QWORD **a2,
        __int64 a3,
        char a4,
        char a5,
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
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x0
  _QWORD *v22; // x22
  __int64 v23; // x0
  __int64 *v24; // x22
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x23
  int *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 *v32; // x22
  __int64 v33; // x0
  __int64 v34; // x23
  __int64 v35; // x24
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x23
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 *v42; // x22
  __int64 v43; // x23
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x8
  unsigned int v51; // w23
  int v52; // w24
  __int64 v53; // x9
  int *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 *v57; // x21
  __int64 v58; // x1
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x22
  __int64 v62; // x9
  int *v63; // x10
  __int64 v64; // x0
  _QWORD *v65; // x8
  __int64 v66; // x9
  __int64 v67; // x21
  int *v68; // x10
  __int64 v69; // x0
  unsigned int v70; // w21
  __int64 v71; // x19
  char v72; // w8
  __int64 v73; // x3
  __int64 v74; // x4
  __int64 v75; // x5
  __int64 v76; // x6
  __int64 v77; // x7
  __int64 v79; // x0
  int v80; // w1
  __int64 v81; // x0
  int v82; // w23
  _QWORD *v83; // x21
  __int64 v84; // x22
  __int64 v85; // x0
  __int64 v86; // x21
  __int64 v87; // x0
  __int64 v88; // x3
  __int64 v89; // x4
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  __int64 v93; // x0
  __int64 v94; // x0

  BYTE4(a14) = a4;
  LOBYTE(a14) = a5;
  if ( (unk_6E3F5DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_EncryptorNet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__created__Api_version__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Datagram_encryptor_initialization__GCM___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Datagram_Encryptor___0___successfully_initialized_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InitDatagramEncryption___failed__Could_not_create_an_encrypt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Datagram_encryptor_creation_by_type_failed__Activator_Create);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Datagram_encryptor_of_type_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___random_seq_num___);
    unk_6E3F5DE = 1;
  }
  v17 = *(_QWORD *)(a1 + 248);
  HIDWORD(a12) = 0;
  a11 = 0;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Activator__CreateInstance_3)(*(_QWORD *)(a1 + 248), 0);
    v19 = v18;
    if ( v18 != 0 )
    {
      v20 = M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
              v18,
              M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo);
      if ( v21 == 0 )
        goto LABEL_71;
      v20 = M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo;
      *(_QWORD *)(a1 + 256) = v21;
      if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v19, v20) == 0 )
        goto LABEL_71;
      v22 = (_QWORD *)(a1 + 256);
    }
    else
    {
      v22 = (_QWORD *)(a1 + 256);
      *(_QWORD *)(a1 + 256) = 0;
    }
    v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v22);
    if ( *v22 == 0 )
    {
      v24 = *(__int64 **)(a1 + 72);
      if ( v24 == nullptr )
        goto LABEL_74;
      v25 = *v24;
      v26 = *(unsigned __int16 *)(*v24 + 302);
      v27 = StringLiteral_Datagram_encryptor_creation_by_type_failed__Activator_Create;
      if ( *(_WORD *)(*v24 + 302) != 0 )
      {
        v28 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v26;
          v28 += 4;
          if ( v26 == 0 )
            goto LABEL_17;
        }
        v29 = v25 + 16LL * *v28 + 312;
      }
      else
      {
LABEL_17:
        v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 72),
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v29)(v24, 2, v27, *(_QWORD *)(v29 + 8));
    }
  }
  v30 = *(_QWORD *)(a1 + 256);
  if ( v30 == 0 )
  {
    v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Encryption_EncryptorNet_TypeInfo);
    ExitGames_Client_Photon_Encryption_EncryptorNet___ctor();
    *(_QWORD *)(a1 + 256) = v31;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v31);
    v30 = *(_QWORD *)(a1 + 256);
    if ( v30 == 0 )
    {
      a2 = *(_QWORD ***)(a1 + 72);
      if ( a2 != nullptr )
      {
        v65 = *a2;
        v66 = *((unsigned __int16 *)*a2 + 151);
        v67 = StringLiteral_InitDatagramEncryption___failed__Could_not_create_an_encrypt;
        if ( *((_WORD *)*a2 + 151) != 0 )
        {
          v68 = (int *)(v65[22] + 8LL);
          while ( *((_QWORD *)v68 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v66;
            v68 += 4;
            if ( v66 == 0 )
              goto LABEL_61;
          }
          v69 = (__int64)&v65[2 * *v68 + 39];
        }
        else
        {
LABEL_61:
          v69 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 72),
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(_QWORD **, __int64, __int64, _QWORD))v69)(a2, 1, v67, *(_QWORD *)(v69 + 8));
        v30 = *(_QWORD *)(a1 + 200);
        if ( v30 != 0 )
        {
          ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(v30, 1049, 0, v73, v74, v75, v76, v77);
          return 0;
        }
      }
      goto LABEL_79;
    }
  }
  v32 = *(__int64 **)(a1 + 72);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v30, 0);
  v34 = StringLiteral_Datagram_encryptor_of_type_;
  if ( v33 != 0 )
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 360LL))(
            v33,
            *(_QWORD *)(*(_QWORD *)v33 + 368LL));
  else
    v35 = 0;
  HIDWORD(a12) = 2;
  v36 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
  v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          v34,
          v35,
          StringLiteral__created__Api_version__,
          v36,
          0);
  if ( v32 == nullptr )
    goto LABEL_79;
  v37 = *v32;
  v38 = v30;
  v39 = *(unsigned __int16 *)(*v32 + 302);
  if ( *(_WORD *)(*v32 + 302) != 0 )
  {
    v40 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v40 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
    {
      --v39;
      v40 += 4;
      if ( v39 == 0 )
        goto LABEL_30;
    }
    v41 = v37 + 16LL * *v40 + 312;
  }
  else
  {
LABEL_30:
    v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v32,
            M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
            0);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v41)(v32, 3, v38, *(_QWORD *)(v41 + 8));
  v42 = *(__int64 **)(a1 + 72);
  if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v43 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Boolean__ToString)(&a14, 0);
  v44 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a14 + 4, 0);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral_Datagram_encryptor_initialization__GCM___,
          v43,
          StringLiteral___random_seq_num___,
          v44,
          0);
  if ( v42 == nullptr )
  {
LABEL_79:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_80:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a2;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v45 = *v42;
  v20 = v30;
  v46 = *(unsigned __int16 *)(*v42 + 302);
  if ( *(_WORD *)(*v42 + 302) != 0 )
  {
    v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
    while ( *((_QWORD *)v47 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
    {
      --v46;
      v47 += 4;
      if ( v46 == 0 )
        goto LABEL_39;
    }
    v48 = v45 + 16LL * *v47 + 312;
  }
  else
  {
LABEL_39:
    v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v42,
            M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
            0);
  }
  v49 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v48)(v42, 3, v20, *(_QWORD *)(v48 + 8));
  v19 = *(_QWORD *)(a1 + 256);
  if ( v19 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_71:
    v56 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v19, v20);
    goto LABEL_72;
  }
  v50 = *(_QWORD *)v19;
  v51 = *(_DWORD *)(a1 + 136);
  v52 = (unsigned __int8)a14;
  v53 = *(unsigned __int16 *)(*(_QWORD *)v19 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v19 + 302LL) != 0 )
  {
    v54 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
    while ( *((_QWORD *)v54 - 1) != M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo )
    {
      --v53;
      v54 += 4;
      if ( v53 == 0 )
        goto LABEL_46;
    }
    v55 = v50 + 16LL * *v54 + 312;
  }
  else
  {
LABEL_46:
    v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 256),
            M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo,
            0);
  }
  (*(void (__fastcall **)(__int64, _QWORD **, __int64, _QWORD, bool, _QWORD, _QWORD))v55)(
    v19,
    a2,
    a3,
    0,
    v52 != 0,
    v51,
    *(_QWORD *)(v55 + 8));
  if ( *(unsigned __int8 *)(a1 + 64) <= 2u )
    goto LABEL_64;
  v56 = *(_QWORD *)(a1 + 256);
  if ( v56 != 0 )
  {
    v57 = *(__int64 **)(a1 + 72);
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v56, 0);
    v59 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Datagram_Encryptor___0___successfully_initialized_,
            v58,
            0);
    if ( v57 != nullptr )
    {
      v60 = *v57;
      v61 = v59;
      v62 = *(unsigned __int16 *)(*v57 + 302);
      if ( *(_WORD *)(*v57 + 302) != 0 )
      {
        v63 = (int *)(*(_QWORD *)(v60 + 176) + 8LL);
        while ( *((_QWORD *)v63 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v62;
          v63 += 4;
          if ( v62 == 0 )
            goto LABEL_55;
        }
        v64 = v60 + 16LL * *v63 + 312;
      }
      else
      {
LABEL_55:
        v64 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v57,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v64)(v57, 3, v61, *(_QWORD *)(v64 + 8));
LABEL_64:
      v70 = 1;
      if ( BYTE4(a14) != 0 )
      {
        *(_QWORD *)(a1 + 144) = a2;
        v71 = a1 + 144;
        ((void (__fastcall *)(__int64, _QWORD **))unk_2D838E4)(v71, a2);
        v72 = a14;
        *(_BYTE *)(v71 - 3) = 1;
        *(_BYTE *)(v71 + 8) = v72;
      }
      return v70;
    }
    goto LABEL_73;
  }
LABEL_72:
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_73:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v59);
LABEL_74:
  v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  if ( v80 == 1 )
  {
    a2 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v79);
    v81 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v81, **a2) & 1) == 0 )
      goto LABEL_80;
    v82 = a11;
    v83 = *a2;
    *(&a10 + a11) = (__int64)*a2;
    a11 = v82 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a2 = *(_QWORD ***)(a1 + 72);
    v84 = *(_QWORD *)(a1 + 256);
    v85 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_InitDatagramEncryption___failed_in__0__Init____Caught_except);
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_String__Format_0)(v85, v84, v83, 0);
    if ( a2 != nullptr )
    {
      v86 = v30;
      v87 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
      ((void (__fastcall *)(_QWORD, __int64, _QWORD **, __int64, __int64))unk_299E980)(0, v87, a2, 1, v86);
      v30 = *(_QWORD *)(a1 + 200);
      if ( v30 != 0 )
      {
        ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(v30, 1049, 0, v88, v89, v90, v91, v92);
        v70 = 0;
        a11 = v82;
        return v70;
      }
    }
    goto LABEL_79;
  }
  v93 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v79);
  v94 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v93);
  return ExitGames_Client_Photon_PhotonPeer__InitPayloadEncryption(v94);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public void InitPayloadEncryption(byte[] secret)
// RVA 0x5619588-0x5619590
void __fastcall ExitGames_Client_Photon_PhotonPeer__InitPayloadEncryption(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 240) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual void Service()
// RVA 0x5619590-0x56195CC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__Service(__int64 a1)
{
  __int64 result; // x0

  while ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 536LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 544LL))
         & 1) != 0 )
    ;
  do
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 504LL))(
               a1,
               *(_QWORD *)(*(_QWORD *)a1 + 512LL));
  while ( (result & 1) != 0 );
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool SendOutgoingCommands()
// RVA 0x56195CC-0x56196D0
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__SendOutgoingCommands(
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
  int v14; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  char v19; // w20
  __int64 v20; // x19
  _BYTE *v21; // x8
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  v14 = *(unsigned __int8 *)(a1 + 192);
  BYTE4(a12) = 0;
  if ( v14 != 0 )
  {
    v16 = *(_QWORD *)(a1 + 176);
    if ( v16 == 0 )
      goto LABEL_12;
    ExitGames_Client_Photon_TrafficStatsGameLevel__SendOutgoingCommandsCalled(v16, 0);
  }
  v17 = *(_QWORD *)(a1 + 208);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  a14 = v17;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 200);
  if ( v18 == 0 )
    goto LABEL_11;
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 568LL))(v18, *(_QWORD *)(*(_QWORD *)v18 + 576LL));
  v20 = 0;
  v21 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v21 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v20 == 0 )
      return v19 & 1;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_11:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_12:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v24 = v23;
    if ( v25 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a9 = v20;
    ((void (*)(void))__cxa_end_catch)();
    v21 = a10;
    v19 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return ExitGames_Client_Photon_PhotonPeer__SendAcksOnly(v27);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool SendAcksOnly()
// RVA 0x56196D0-0x56197D4
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__SendAcksOnly(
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
  int v14; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  char v19; // w20
  __int64 v20; // x19
  _BYTE *v21; // x8
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  v14 = *(unsigned __int8 *)(a1 + 192);
  BYTE4(a12) = 0;
  if ( v14 != 0 )
  {
    v16 = *(_QWORD *)(a1 + 176);
    if ( v16 == 0 )
      goto LABEL_12;
    ExitGames_Client_Photon_TrafficStatsGameLevel__SendOutgoingCommandsCalled(v16, 0);
  }
  v17 = *(_QWORD *)(a1 + 208);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  a14 = v17;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 200);
  if ( v18 == 0 )
    goto LABEL_11;
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 584LL))(v18, *(_QWORD *)(*(_QWORD *)v18 + 592LL));
  v20 = 0;
  v21 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v21 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v20 == 0 )
      return v19 & 1;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_11:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_12:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v24 = v23;
    if ( v25 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a9 = v20;
    ((void (*)(void))__cxa_end_catch)();
    v21 = a10;
    v19 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return ExitGames_Client_Photon_PhotonPeer__DispatchIncomingCommands(v27);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool DispatchIncomingCommands()
// RVA 0x56197D4-0x56198DC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__DispatchIncomingCommands(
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
  int v14; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  char v20; // w20
  __int64 v21; // x19
  _BYTE *v22; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  v14 = *(unsigned __int8 *)(a1 + 192);
  BYTE4(a12) = 0;
  if ( v14 != 0 )
  {
    v16 = *(_QWORD *)(a1 + 176);
    if ( v16 == 0 )
      goto LABEL_12;
    ExitGames_Client_Photon_TrafficStatsGameLevel__DispatchIncomingCommandsCalled(v16, 0);
  }
  v17 = *(_QWORD *)(a1 + 216);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  a14 = v17;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 200);
  if ( v18 == 0 )
    goto LABEL_11;
  v19 = *(_QWORD *)v18;
  *(_DWORD *)(v18 + 72) = 0;
  v20 = (*(__int64 (**)(void))(v19 + 616))();
  v21 = 0;
  v22 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v22 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v21 == 0 )
      return v20 & 1;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_11:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_12:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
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
  return ExitGames_Client_Photon_PhotonPeer__SendOperation(v28);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool SendOperation(byte operationCode, Dictionary<byte, object> operationParameters, SendOptions sendOptions)
// RVA 0x56198DC-0x5619E44
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__SendOperation(
        __int64 a1,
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
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  char v16; // w24
  _BYTE *v21; // x8
  __int64 v22; // x0
  __int64 v23; // x6
  __int64 v24; // x7
  _QWORD *v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  char v28; // w20
  _BYTE *v29; // x8
  __int64 *v30; // x20
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x21
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 *v41; // x20
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x21
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 *v50; // x19
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x1
  _DWORD *v54; // x10
  __int64 v55; // x9
  __int64 v56; // x0
  __int64 v58; // x0
  __int64 v59; // x19
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x19
  int v64; // w1
  __int64 v65; // x0
  __int64 v66; // x0

  v16 = BYTE4(a4);
  a16 = a4;
  BYTE4(a15) = a2;
  if ( (unk_6E3F5DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Not_connected__PeerState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_send_op__Selected_channel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____channelCount__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_send_op__);
    unk_6E3F5DF = 1;
  }
  v21 = *(_BYTE **)(a1 + 200);
  a14 = 0;
  BYTE4(a13) = 0;
  if ( (v16 & 1) != 0 )
  {
    if ( v21 == nullptr )
      goto LABEL_58;
    if ( v21[221] == 0 && v21[32] != 5 )
      goto LABEL_62;
  }
  else if ( v21 == nullptr )
  {
    goto LABEL_58;
  }
  if ( v21[64] != 3 )
    goto LABEL_18;
  if ( *(unsigned __int8 *)(a1 + 106) > (unsigned int)BYTE5(a4) )
  {
    v22 = *(_QWORD *)(a1 + 224);
    BYTE4(a13) = 0;
    a10 = 0;
    a11 = (__int64)&a13 + 4;
    a14 = v22;
    a12 = &a14;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v25 = *(_QWORD **)(a1 + 200);
    if ( v25 != nullptr )
    {
      v26 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage(v25, a2, a3, 2, v16 & 1, 0, v23, v24);
      v27 = *(_QWORD *)(a1 + 200);
      if ( v27 != 0 )
      {
        v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v27 + 552LL))(
                v27,
                v26,
                a4,
                *(_QWORD *)(*(_QWORD *)v27 + 560LL));
        a1 = 0;
        v29 = (char *)&a13 + 4;
        goto LABEL_14;
      }
      goto LABEL_61;
    }
    goto LABEL_60;
  }
  if ( *(_BYTE *)(a1 + 64) == 0 )
    goto LABEL_49;
  v41 = *(__int64 **)(a1 + 72);
  v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v42 != 0 )
  {
    v43 = v42;
    if ( *(_DWORD *)(v42 + 24) == 0 )
      goto LABEL_59;
    *(_QWORD *)(v42 + 32) = StringLiteral_Cannot_send_op__Selected_channel__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 32);
    v42 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a16 + 5, 0);
    if ( (*(_DWORD *)(v43 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_59;
    *(_QWORD *)(v43 + 40) = v42;
    v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 40, v42);
    if ( *(_DWORD *)(v43 + 24) <= 2u )
      goto LABEL_59;
    *(_QWORD *)(v43 + 48) = StringLiteral_____channelCount__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v43 + 48);
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 106, 0);
    if ( (*(_DWORD *)(v43 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_59;
    *(_QWORD *)(v43 + 56) = v42;
    v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 56, v42);
    if ( *(_DWORD *)(v43 + 24) <= 4u )
      goto LABEL_59;
    *(_QWORD *)(v43 + 64) = StringLiteral____43;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v43 + 64);
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v43, 0);
    if ( v41 != nullptr )
    {
      v45 = *v41;
      v46 = v44;
      v47 = *(unsigned __int16 *)(*v41 + 302);
      if ( *(_WORD *)(*v41 + 302) != 0 )
      {
        v48 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
        while ( *((_QWORD *)v48 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v47;
          v48 += 4;
          if ( v47 == 0 )
            goto LABEL_38;
        }
        v49 = v45 + 16LL * *v48 + 312;
      }
      else
      {
LABEL_38:
        v49 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v41,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v49)(v41, 1, v46, *(_QWORD *)(v49 + 8));
LABEL_49:
      v50 = *(__int64 **)(a1 + 72);
      if ( v50 == nullptr )
        goto LABEL_58;
      v51 = *v50;
      v55 = *(unsigned __int16 *)(*v50 + 302);
      v53 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
      if ( *(_WORD *)(*v50 + 302) != 0 )
      {
        v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
        while ( *((_QWORD *)v54 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v55;
          v54 += 4;
          if ( v55 == 0 )
            goto LABEL_54;
        }
        goto LABEL_55;
      }
LABEL_54:
      v56 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v50, v53, 2);
LABEL_56:
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v56)(v50, 1030, *(_QWORD *)(v56 + 8));
      v28 = 0;
      return v28 & 1;
    }
  }
  while ( 1 )
  {
LABEL_58:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_59:
    v25 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v42);
LABEL_60:
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v25);
LABEL_61:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v27, v26);
LABEL_62:
    v58 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v58);
    v60 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_t_use_encryption_yet__Exchange_keys_first_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v59, v60, 0);
    v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PhotonPeer_SendOperation__);
    v62 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v59, v61);
    v63 = v62;
    if ( v64 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v65 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v63);
      v66 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v65);
      return ExitGames_Client_Photon_PhotonPeer__SendOperation_0(v66);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v29 = (_BYTE *)a11;
    v28 = 0;
LABEL_14:
    if ( *v29 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == 0 )
      return v28 & 1;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_18:
    if ( *(_BYTE *)(a1 + 64) == 0 )
      goto LABEL_41;
    v30 = *(__int64 **)(a1 + 72);
    v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a15 + 4, 0);
    v32 = *(_QWORD *)(a1 + 200);
    if ( v32 != 0 )
    {
      v33 = v31;
      LOBYTE(a12) = *(_BYTE *)(v32 + 64);
      a10 = M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo;
      a11 = -1;
      v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_Cannot_send_op__,
              v33,
              StringLiteral__Not_connected__PeerState__,
              v34,
              0);
      if ( v30 != nullptr )
      {
        v36 = *v30;
        v37 = v35;
        v38 = *(unsigned __int16 *)(*v30 + 302);
        if ( *(_WORD *)(*v30 + 302) != 0 )
        {
          v39 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
          while ( *((_QWORD *)v39 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v38;
            v39 += 4;
            if ( v38 == 0 )
              goto LABEL_25;
          }
          v40 = v36 + 16LL * *v39 + 312;
        }
        else
        {
LABEL_25:
          v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v30,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v40)(v30, 1, v37, *(_QWORD *)(v40 + 8));
LABEL_41:
        v50 = *(__int64 **)(a1 + 72);
        if ( v50 != nullptr )
        {
          v51 = *v50;
          v52 = *(unsigned __int16 *)(*v50 + 302);
          v53 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
          if ( *(_WORD *)(*v50 + 302) == 0 )
            goto LABEL_54;
          v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
          while ( *((_QWORD *)v54 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v52;
            v54 += 4;
            if ( v52 == 0 )
              goto LABEL_54;
          }
LABEL_55:
          v56 = v51 + 16LL * (*v54 + 2) + 312;
          goto LABEL_56;
        }
      }
    }
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public virtual bool SendOperation(byte operationCode, ParameterDictionary operationParameters, SendOptions sendOptions)
// RVA 0x5619E44-0x561A3AC
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__SendOperation_0(
        __int64 a1,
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
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  char v16; // w24
  _BYTE *v21; // x8
  __int64 v22; // x0
  __int64 v23; // x6
  __int64 v24; // x7
  _QWORD *v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  char v28; // w20
  _BYTE *v29; // x8
  __int64 *v30; // x20
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x21
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 *v41; // x20
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x21
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 *v50; // x19
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x1
  _DWORD *v54; // x10
  __int64 v55; // x9
  __int64 v56; // x0
  __int64 v58; // x0
  __int64 v59; // x19
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x19
  int v64; // w1
  __int64 v65; // x0
  __int64 v66; // x0

  v16 = BYTE4(a4);
  a16 = a4;
  BYTE4(a15) = a2;
  if ( (unk_6E3F5E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Not_connected__PeerState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_send_op__Selected_channel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____channelCount__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_send_op__);
    unk_6E3F5E0 = 1;
  }
  v21 = *(_BYTE **)(a1 + 200);
  a14 = 0;
  BYTE4(a13) = 0;
  if ( (v16 & 1) != 0 )
  {
    if ( v21 == nullptr )
      goto LABEL_58;
    if ( v21[221] == 0 && v21[32] != 5 )
      goto LABEL_62;
  }
  else if ( v21 == nullptr )
  {
    goto LABEL_58;
  }
  if ( v21[64] != 3 )
    goto LABEL_18;
  if ( *(unsigned __int8 *)(a1 + 106) > (unsigned int)BYTE5(a4) )
  {
    v22 = *(_QWORD *)(a1 + 224);
    BYTE4(a13) = 0;
    a10 = 0;
    a11 = (__int64)&a13 + 4;
    a14 = v22;
    a12 = &a14;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v25 = *(_QWORD **)(a1 + 200);
    if ( v25 != nullptr )
    {
      v26 = ExitGames_Client_Photon_PeerBase__SerializeOperationToMessage_0(v25, a2, a3, 2, v16 & 1, 0, v23, v24);
      v27 = *(_QWORD *)(a1 + 200);
      if ( v27 != 0 )
      {
        v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v27 + 552LL))(
                v27,
                v26,
                a4,
                *(_QWORD *)(*(_QWORD *)v27 + 560LL));
        a1 = 0;
        v29 = (char *)&a13 + 4;
        goto LABEL_14;
      }
      goto LABEL_61;
    }
    goto LABEL_60;
  }
  if ( *(_BYTE *)(a1 + 64) == 0 )
    goto LABEL_49;
  v41 = *(__int64 **)(a1 + 72);
  v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v42 != 0 )
  {
    v43 = v42;
    if ( *(_DWORD *)(v42 + 24) == 0 )
      goto LABEL_59;
    *(_QWORD *)(v42 + 32) = StringLiteral_Cannot_send_op__Selected_channel__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 32);
    v42 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a16 + 5, 0);
    if ( (*(_DWORD *)(v43 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_59;
    *(_QWORD *)(v43 + 40) = v42;
    v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 40, v42);
    if ( *(_DWORD *)(v43 + 24) <= 2u )
      goto LABEL_59;
    *(_QWORD *)(v43 + 48) = StringLiteral_____channelCount__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v43 + 48);
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 106, 0);
    if ( (*(_DWORD *)(v43 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_59;
    *(_QWORD *)(v43 + 56) = v42;
    v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 56, v42);
    if ( *(_DWORD *)(v43 + 24) <= 4u )
      goto LABEL_59;
    *(_QWORD *)(v43 + 64) = StringLiteral____43;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v43 + 64);
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v43, 0);
    if ( v41 != nullptr )
    {
      v45 = *v41;
      v46 = v44;
      v47 = *(unsigned __int16 *)(*v41 + 302);
      if ( *(_WORD *)(*v41 + 302) != 0 )
      {
        v48 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
        while ( *((_QWORD *)v48 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v47;
          v48 += 4;
          if ( v47 == 0 )
            goto LABEL_38;
        }
        v49 = v45 + 16LL * *v48 + 312;
      }
      else
      {
LABEL_38:
        v49 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v41,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v49)(v41, 1, v46, *(_QWORD *)(v49 + 8));
LABEL_49:
      v50 = *(__int64 **)(a1 + 72);
      if ( v50 == nullptr )
        goto LABEL_58;
      v51 = *v50;
      v55 = *(unsigned __int16 *)(*v50 + 302);
      v53 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
      if ( *(_WORD *)(*v50 + 302) != 0 )
      {
        v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
        while ( *((_QWORD *)v54 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v55;
          v54 += 4;
          if ( v55 == 0 )
            goto LABEL_54;
        }
        goto LABEL_55;
      }
LABEL_54:
      v56 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v50, v53, 2);
LABEL_56:
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v56)(v50, 1030, *(_QWORD *)(v56 + 8));
      v28 = 0;
      return v28 & 1;
    }
  }
  while ( 1 )
  {
LABEL_58:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_59:
    v25 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v42);
LABEL_60:
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v25);
LABEL_61:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v27, v26);
LABEL_62:
    v58 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v58);
    v60 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_t_use_encryption_yet__Exchange_keys_first_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v59, v60, 0);
    v61 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_PhotonPeer_SendOperation___0);
    v62 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v59, v61);
    v63 = v62;
    if ( v64 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v65 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v63);
      v66 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v65);
      return ExitGames_Client_Photon_PhotonPeer__RegisterType(v66);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v29 = (_BYTE *)a11;
    v28 = 0;
LABEL_14:
    if ( *v29 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == 0 )
      return v28 & 1;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_18:
    if ( *(_BYTE *)(a1 + 64) == 0 )
      goto LABEL_41;
    v30 = *(__int64 **)(a1 + 72);
    v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a15 + 4, 0);
    v32 = *(_QWORD *)(a1 + 200);
    if ( v32 != 0 )
    {
      v33 = v31;
      LOBYTE(a12) = *(_BYTE *)(v32 + 64);
      a10 = M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo;
      a11 = -1;
      v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_Cannot_send_op__,
              v33,
              StringLiteral__Not_connected__PeerState__,
              v34,
              0);
      if ( v30 != nullptr )
      {
        v36 = *v30;
        v37 = v35;
        v38 = *(unsigned __int16 *)(*v30 + 302);
        if ( *(_WORD *)(*v30 + 302) != 0 )
        {
          v39 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
          while ( *((_QWORD *)v39 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v38;
            v39 += 4;
            if ( v38 == 0 )
              goto LABEL_25;
          }
          v40 = v36 + 16LL * *v39 + 312;
        }
        else
        {
LABEL_25:
          v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v30,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v40)(v30, 1, v37, *(_QWORD *)(v40 + 8));
LABEL_41:
        v50 = *(__int64 **)(a1 + 72);
        if ( v50 != nullptr )
        {
          v51 = *v50;
          v52 = *(unsigned __int16 *)(*v50 + 302);
          v53 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
          if ( *(_WORD *)(*v50 + 302) == 0 )
            goto LABEL_54;
          v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
          while ( *((_QWORD *)v54 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v52;
            v54 += 4;
            if ( v52 == 0 )
              goto LABEL_54;
          }
LABEL_55:
          v56 = v51 + 16LL * (*v54 + 2) + 312;
          goto LABEL_56;
        }
      }
    }
  }
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public static bool RegisterType(Type customType, byte code, SerializeMethod serializeMethod, DeserializeMethod constructor)
// RVA 0x561A3AC-0x561A428
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__RegisterType(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  if ( (unk_6E3F5E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5E1 = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_Protocol__TryRegisterType(a1, a2, a3, a4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: public static bool RegisterType(Type customType, byte code, SerializeStreamMethod serializeMethod, DeserializeStreamMethod constructor)
// RVA 0x561A5C8-0x561A644
__int64 __fastcall ExitGames_Client_Photon_PhotonPeer__RegisterType_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  if ( (unk_6E3F5E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F5E2 = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_Protocol__TryRegisterType_0(a1, a2, a3, a4);
}


// ===== ExitGames.Client.Photon.PhotonPeer :: private static void .cctor()
// RVA 0x561A7E4-0x561A83C
__int64 ExitGames_Client_Photon_PhotonPeer___cctor()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E3F5E3 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    unk_6E3F5E3 = 1;
  }
  v1 = *(_QWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 184LL);
  *(_WORD *)(v1 + 16) = 0;
  *(_BYTE *)(v1 + 18) = 0;
  *(_DWORD *)(v1 + 20) = 1200;
  *(_BYTE *)(v1 + 24) = 0;
  return result;
}


// ===== ExitGames.Client.Photon.PhotonPeer :: private bool <EstablishEncryption>b__226_0()
// RVA 0x561A83C-0x561A868
void __fastcall ExitGames_Client_Photon_PhotonPeer___EstablishEncryption_b__226_0(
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

  v9 = *(_QWORD *)(a1 + 200);
  if ( v9 != 0 )
  {
    ExitGames_Client_Photon_PeerBase__ExchangeKeysForEncryption(v9, *(_QWORD *)(a1 + 224), 0, a4, a5, a6, a7, a8);
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
    ExitGames_Client_Photon_OperationRequest___ctor();
  }
}


