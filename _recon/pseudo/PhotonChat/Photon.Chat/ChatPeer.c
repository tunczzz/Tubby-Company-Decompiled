// ===== Photon.Chat.ChatPeer :: public void .ctor(IPhotonPeerListener listener, ConnectionProtocol protocol)
// RVA 0x564B414-0x564B4B8
__int64 __fastcall Photon_Chat_ChatPeer___ctor(__int64 a1, __int64 a2, char a3)
{
  if ( (unk_6E3F723 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ns_photonengine_io);
    unk_6E3F723 = 1;
  }
  *(_QWORD *)(a1 + 272) = StringLiteral_ns_photonengine_io;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 272);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_PhotonPeer___ctor_0(a1, a2, a3);
  return Photon_Chat_ChatPeer__ConfigUnitySockets(a1);
}


// ===== Photon.Chat.ChatPeer :: public string get_NameServerAddress()
// RVA 0x564B860-0x564B864
// attributes: thunk
__int64 __fastcall Photon_Chat_ChatPeer__get_NameServerAddress(__int64 a1)
{
  return Photon_Chat_ChatPeer__GetNameServerAddress(a1);
}


// ===== Photon.Chat.ChatPeer :: public bool AuthenticateOnNameServer(string appId, string appVersion, string region, AuthenticationValues authValues)
// RVA 0x564FD4C-0x5650004
__int64 __fastcall Photon_Chat_ChatPeer__AuthenticateOnNameServer(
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
        __int64 a12)
{
  unsigned int v17; // w8
  __int64 *v18; // x21
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x25
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  char IsEncryptionAvailable; // w0
  __int64 v35; // x8
  __int64 v37; // x0
  __int64 v38; // x1
  int v39; // w2
  int v40; // w3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7

  if ( (unk_6E3F726 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpAuthenticate__);
    unk_6E3F726 = 1;
  }
  v17 = *(unsigned __int8 *)(a1 + 64);
  a12 = 0;
  if ( v17 >= 3 )
  {
    v18 = *(__int64 **)(a1 + 72);
    if ( v18 == nullptr )
    {
LABEL_27:
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Chat_ChatClient__Subscribe_2(v37, v38, v39, v40, v41, v42, v43, v44, a9, a10, a11, a12);
    }
    v19 = *v18;
    v20 = *(unsigned __int16 *)(*v18 + 302);
    v21 = StringLiteral_OpAuthenticate__;
    if ( *(_WORD *)(*v18 + 302) != 0 )
    {
      v22 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v20;
        v22 += 4;
        if ( v20 == 0 )
          goto LABEL_9;
      }
      v23 = v19 + 16LL * *v22 + 312;
    }
    else
    {
LABEL_9:
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v23)(v18, 3, v21, *(_QWORD *)(v23 + 8));
  }
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v24,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v24 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v24,
    220,
    a3,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v24,
    224,
    a2,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v24,
    210,
    a4,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( a5 == 0 )
    goto LABEL_24;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a5 + 48), 0) & 1) == 0 )
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v24,
      225,
      *(_QWORD *)(a5 + 48),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( *(unsigned __int8 *)(a5 + 16) == 255 )
    goto LABEL_24;
  BYTE4(a10) = *(_BYTE *)(a5 + 16);
  v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v24,
    217,
    v25,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( *(_QWORD *)(a5 + 40) != 0 )
  {
    v26 = v24;
    v27 = 221;
  }
  else
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a5 + 24), 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v24,
        216,
        *(_QWORD *)(a5 + 24),
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    if ( *(_QWORD *)(a5 + 32) == 0 )
      goto LABEL_24;
    v26 = v24;
    v27 = 214;
  }
  ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v26, v27);
LABEL_24:
  a12 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
  IsEncryptionAvailable = ExitGames_Client_Photon_PhotonPeer__get_IsEncryptionAvailable(
                            a1,
                            0,
                            v28,
                            v29,
                            v30,
                            v31,
                            v32,
                            v33);
  v35 = *(_QWORD *)a1;
  BYTE4(a12) = IsEncryptionAvailable & 1;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(v35 + 552))(
           a1,
           230,
           v24,
           a12,
           *(_QWORD *)(v35 + 560))
       & 1;
}


// ===== Photon.Chat.ChatPeer :: private string GetNameServerAddress()
// RVA 0x56506D0-0x5650928
__int64 __fastcall Photon_Chat_ChatPeer__GetNameServerAddress(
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
  __int64 v12; // x0
  __int64 *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  unsigned int v21; // w8
  __int64 v22; // x19
  __int64 v23; // x0
  _QWORD *v24; // x8
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3F725 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Using_NameServerPortInAppSettings_as_port_for_Name_Server___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ws____0___1_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__0___1__5);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_wss____0___1_);
    unk_6E3F725 = 1;
  }
  v11 = M_Photon_Chat_ChatPeer_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Chat_ChatPeer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Chat_ChatPeer_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( v12 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__int___TryGetValue)(
    v12,
    *(unsigned __int8 *)(a1 + 132),
    (char *)&a10 + 4,
    M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TryGetValue__);
  if ( *(_WORD *)(a1 + 280) != 0 )
  {
    v13 = *(__int64 **)(a1 + 72);
    LOWORD(a10) = *(_WORD *)(a1 + 280);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F648, &a10);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Using_NameServerPortInAppSettings_as_port_for_Name_Server___,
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
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v13, 3, v17, *(_QWORD *)(v20 + 8));
      HIDWORD(a10) = *(unsigned __int16 *)(a1 + 280);
      goto LABEL_15;
    }
LABEL_22:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
LABEL_15:
  v21 = *(unsigned __int8 *)(a1 + 132);
  if ( v21 < 2 )
  {
    v22 = *(_QWORD *)(a1 + 272);
    LODWORD(a10) = HIDWORD(a10);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v24 = &StringLiteral__0___1__5;
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(*v24, v22, v23, 0);
  }
  if ( v21 == 4 )
  {
    v22 = *(_QWORD *)(a1 + 272);
    LODWORD(a10) = HIDWORD(a10);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v24 = &StringLiteral_ws____0___1_;
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(*v24, v22, v23, 0);
  }
  if ( v21 == 5 )
  {
    v22 = *(_QWORD *)(a1 + 272);
    LODWORD(a10) = HIDWORD(a10);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v24 = &StringLiteral_wss____0___1_;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Format_0)(*v24, v22, v23, 0);
  }
LABEL_23:
  v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
  ((void (__fastcall *)(__int64, _QWORD))System_ArgumentOutOfRangeException___ctor)(v27, 0);
  v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Chat_ChatPeer_GetNameServerAddress__);
  v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v27, v28);
  return Photon_Chat_ChatPeer__get_IsProtocolSecure(v29);
}


// ===== Photon.Chat.ChatPeer :: internal virtual bool get_IsProtocolSecure()
// RVA 0x5650928-0x5650948
bool __fastcall Photon_Chat_ChatPeer__get_IsProtocolSecure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol(a1, 0, a3, a4, a5, a6, a7, a8) == 5;
}


// ===== Photon.Chat.ChatPeer :: private void ConfigUnitySockets()
// RVA 0x5650948-0x5650B0C
__int64 __fastcall Photon_Chat_ChatPeer__ConfigUnitySockets(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F724 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Chat_ChatPeer_ConfigUnitySockets__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Type_GetType___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp_firstp);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExitGames_Client_Photon_SocketWebTcp__PhotonWebSocket);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp);
    unk_6E3F724 = 1;
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
         StringLiteral_ExitGames_Client_Photon_SocketWebTcp__PhotonWebSocket,
         0,
         M_Method_System_Type_GetType___0,
         M_Method_Photon_Chat_ChatPeer_ConfigUnitySockets__);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
           StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp_firstp,
           0,
           M_Method_System_Type_GetType___0,
           M_Method_Photon_Chat_ChatPeer_ConfigUnitySockets__);
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
           StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp,
           0,
           M_Method_System_Type_GetType___0,
           M_Method_Photon_Chat_ChatPeer_ConfigUnitySockets__);
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
        v4,
        4,
        v2,
        M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
      if ( *(_QWORD *)(a1 + 48) != 0 )
        JUMPOUT(0x472520C);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_ChatPeer___cctor(v5);
  }
  return result;
}


// ===== Photon.Chat.ChatPeer :: private static void .cctor()
// RVA 0x5650B0C-0x5650C08
__int64 Photon_Chat_ChatPeer___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0

  if ( (unk_6E3F727 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Chat_ChatPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_ConnectionProtocol__int__TypeInfo);
    unk_6E3F727 = 1;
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
    **(_QWORD **)(M_Photon_Chat_ChatPeer_TypeInfo + 184LL) = v0;
    JUMPOUT(0x2D838E4);
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return Photon_Chat_AuthenticationValues__get_AuthType(v2);
}


