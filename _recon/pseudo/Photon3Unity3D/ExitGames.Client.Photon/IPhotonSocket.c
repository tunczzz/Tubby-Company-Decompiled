// ===== ExitGames.Client.Photon.IPhotonSocket :: public bool get_Connected()
// RVA 0x5607F80-0x5607F90
bool __fastcall ExitGames_Client_Photon_IPhotonSocket__get_Connected(__int64 a1)
{
  return *(_DWORD *)(a1 + 28) == 2;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected IPhotonPeerListener get_Listener()
// RVA 0x560D0BC-0x560D0E0
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_Listener(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return *(_QWORD *)(v2 + 72);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_IPhotonSocket__get_MTU(v4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal int get_MTU()
// RVA 0x560D0E0-0x560D104
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_MTU(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v2, 0);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_IPhotonSocket__get_State(v4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public PhotonSocketState get_State()
// RVA 0x560D104-0x560D10C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_State(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_State(PhotonSocketState value)
// RVA 0x560D10C-0x560D114
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__set_State(__int64 result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public int get_SocketErrorCode()
// RVA 0x560D114-0x560D11C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_SocketErrorCode(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_SocketErrorCode(int value)
// RVA 0x560D11C-0x560D124
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__set_SocketErrorCode(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public string get_ServerAddress()
// RVA 0x560D124-0x560D12C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_ServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_ServerAddress(string value)
// RVA 0x560D12C-0x560D134
void __fastcall ExitGames_Client_Photon_IPhotonSocket__set_ServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public string get_ProxyServerAddress()
// RVA 0x560D134-0x560D13C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_ProxyServerAddress(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_ProxyServerAddress(string value)
// RVA 0x560D13C-0x560D144
void __fastcall ExitGames_Client_Photon_IPhotonSocket__set_ProxyServerAddress(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public static string get_ServerIpAddress()
// RVA 0x560D144-0x560D18C
__int64 ExitGames_Client_Photon_IPhotonSocket__get_ServerIpAddress()
{
  if ( (unk_6E3F579 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
    unk_6E3F579 = 1;
  }
  return **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected static void set_ServerIpAddress(string value)
// RVA 0x560D18C-0x560D1E4
void __fastcall ExitGames_Client_Photon_IPhotonSocket__set_ServerIpAddress(__int64 a1)
{
  if ( (unk_6E3F57A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
    unk_6E3F57A = 1;
  }
  **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public int get_ServerPort()
// RVA 0x560D1E4-0x560D1EC
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_ServerPort(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_ServerPort(int value)
// RVA 0x560D1EC-0x560D1F4
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__set_ServerPort(__int64 result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public bool get_AddressResolvedAsIpv6()
// RVA 0x560D1F4-0x560D1FC
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_AddressResolvedAsIpv6(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 68);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal void set_AddressResolvedAsIpv6(bool value)
// RVA 0x560D1FC-0x560D204
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__set_AddressResolvedAsIpv6(__int64 result, char a2)
{
  *(_BYTE *)(result + 68) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public string get_UrlProtocol()
// RVA 0x560D204-0x560D20C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_UrlProtocol(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_UrlProtocol(string value)
// RVA 0x560D20C-0x560D214
void __fastcall ExitGames_Client_Photon_IPhotonSocket__set_UrlProtocol(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public string get_UrlPath()
// RVA 0x560D214-0x560D21C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_UrlPath(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected void set_UrlPath(string value)
// RVA 0x560D21C-0x560D224
void __fastcall ExitGames_Client_Photon_IPhotonSocket__set_UrlPath(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal string get_SerializationProtocol()
// RVA 0x560D224-0x560D328
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__get_SerializationProtocol(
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
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v17; // x20
  __int64 v19; // x0

  if ( (unk_6E3F57B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SerializationProtocol_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SerializationProtocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GpBinaryV18);
    unk_6E3F57B = 1;
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 == 0 || *(_QWORD *)(v11 + 16) == 0 )
    return StringLiteral_GpBinaryV18;
  v12 = M_ExitGames_Client_Photon_SerializationProtocol_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v12, 0);
  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 != 0 && (v15 = *(_QWORD *)(v14 + 16)) != 0 )
  {
    v16 = v13;
    HIDWORD(a10) = *(_DWORD *)(v15 + 40);
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_ExitGames_Client_Photon_SerializationProtocol_TypeInfo,
            (char *)&a10 + 4);
    if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Enum__GetName)(v16, v17, 0);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return ExitGames_Client_Photon_IPhotonSocket___ctor(v19);
  }
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public void .ctor(PeerBase peerBase)
// RVA 0x560D328-0x560D3CC
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket___ctor(__int64 a1, __int64 a2)
{
  char v4; // w8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 != 0 )
  {
    v4 = *(_BYTE *)(a2 + 32);
    *(_QWORD *)(a1 + 16) = a2;
    *(_BYTE *)(a1 + 24) = v4;
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
    {
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(v6 + 48);
      JUMPOUT(0x2D838E4);
    }
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
    v9 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_t_init_without_peer);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v8, v9, 0);
    v10 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_IPhotonSocket__ctor__);
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v8, v10);
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return ExitGames_Client_Photon_IPhotonSocket__Connect(v11);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public virtual bool Connect()
// RVA 0x560D3CC-0x560D87C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__Connect(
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
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x19
  int v17; // w8
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 *v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x20
  __int64 v25; // x9
  __int64 v26; // x1
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x1
  __int64 v31; // x8
  __int64 v32; // x8
  __int64 Listener; // x20
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x19
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x0
  __int64 v45; // x9
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5

  v16 = a1;
  if ( (unk_6E3F57C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__this_Protocol__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_parsing_address__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IPhotonSocket_Connect___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect___failed__connection_in_State__);
    unk_6E3F57C = 1;
  }
  v17 = *(_DWORD *)(v16 + 28);
  v18 = *(_QWORD *)(v16 + 16);
  a16 = 0;
  WORD2(a15) = 0;
  a13 = 0;
  a14 = 0;
  HIDWORD(a12) = 0;
  if ( v17 != 0 )
  {
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(v18 + 16);
      if ( v19 != 0 )
      {
        if ( *(_BYTE *)(v19 + 64) != 0 )
        {
          v20 = *(__int64 **)(v19 + 72);
          a11 = v17;
          a9 = M_ExitGames_Client_Photon_PhotonSocketState_TypeInfo;
          a10 = -1;
          v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
          v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Connect___failed__connection_in_State__,
                  v21,
                  0);
          if ( v20 != nullptr )
          {
            v23 = *v20;
            v24 = v22;
            v25 = *(unsigned __int16 *)(*v20 + 302);
            v26 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
            if ( *(_WORD *)(*v20 + 302) != 0 )
            {
              v27 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
              while ( *((_QWORD *)v27 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
              {
                --v25;
                v27 += 4;
                if ( v25 == 0 )
                  goto LABEL_12;
              }
LABEL_43:
              v28 = v23 + 16LL * *v27 + 312;
              goto LABEL_44;
            }
            goto LABEL_12;
          }
          goto LABEL_49;
        }
        return 0;
      }
    }
  }
  else
  {
    if ( v18 == 0 || *(unsigned __int8 *)(v16 + 24) != *(unsigned __int8 *)(v18 + 32) )
      return 0;
    if ( (ExitGames_Client_Photon_IPhotonSocket__TryParseAddress(
            a1,
            *(_QWORD *)(v18 + 48),
            &a16,
            (char *)&a15 + 4,
            &a14,
            &a13)
        & 1) != 0 )
    {
      v29 = **(_QWORD **)(unk_6E4F698 + 184LL);
      if ( unk_6E3F5C5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
        unk_6E3F5C5 = 1;
      }
      **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = v29;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL),
        v29);
      *(_QWORD *)(v16 + 48) = a16;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
      v30 = a14;
      *(_DWORD *)(v16 + 64) = WORD2(a15);
      *(_QWORD *)(v16 + 72) = v30;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 72);
      *(_QWORD *)(v16 + 80) = a13;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 80);
      v31 = *(_QWORD *)(v16 + 16);
      if ( v31 == 0 )
        goto LABEL_49;
      v32 = *(_QWORD *)(v31 + 16);
      if ( v32 == 0 )
        goto LABEL_49;
      if ( *(unsigned __int8 *)(v32 + 64) >= 5u )
      {
        Listener = ExitGames_Client_Photon_IPhotonSocket__get_Listener(v16);
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
        if ( v34 == 0 )
          goto LABEL_49;
        v35 = v34;
        if ( *(_DWORD *)(v34 + 24) == 0 )
          goto LABEL_50;
        *(_QWORD *)(v34 + 32) = StringLiteral_IPhotonSocket_Connect___;
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v34 + 32);
        if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_50;
        *(_QWORD *)(v35 + 40) = *(_QWORD *)(v16 + 48);
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v35 + 40);
        if ( *(_DWORD *)(v35 + 24) <= 2u )
          goto LABEL_50;
        *(_QWORD *)(v35 + 48) = StringLiteral___46;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 48);
        HIDWORD(a12) = *(_DWORD *)(v16 + 64);
        v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
        if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_50;
        *(_QWORD *)(v35 + 56) = v34;
        v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 56, v34);
        if ( *(_DWORD *)(v35 + 24) <= 4u )
          goto LABEL_50;
        *(_QWORD *)(v35 + 64) = StringLiteral__this_Protocol__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 64);
        LOBYTE(a11) = *(_BYTE *)(v16 + 24);
        a9 = M_ExitGames_Client_Photon_ConnectionProtocol_TypeInfo;
        a10 = -1;
        v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
        if ( *(_DWORD *)(v35 + 24) <= 5u )
          goto LABEL_50;
        *(_QWORD *)(v35 + 72) = v34;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 72);
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v35, 0);
        if ( Listener == 0 )
          goto LABEL_49;
        v37 = *(_QWORD *)Listener;
        v38 = v36;
        v39 = *(unsigned __int16 *)(*(_QWORD *)Listener + 302LL);
        if ( *(_WORD *)(*(_QWORD *)Listener + 302LL) != 0 )
        {
          v40 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
          while ( *((_QWORD *)v40 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v39;
            v40 += 4;
            if ( v39 == 0 )
              goto LABEL_33;
          }
          v41 = v37 + 16LL * *v40 + 312;
        }
        else
        {
LABEL_33:
          v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  Listener,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v41)(Listener, 5, v38, *(_QWORD *)(v41 + 8));
      }
      return 1;
    }
    v42 = *(_QWORD *)(v16 + 16);
    if ( v42 != 0 )
    {
      v43 = *(_QWORD *)(v42 + 16);
      if ( v43 != 0 )
      {
        if ( *(_BYTE *)(v43 + 64) != 0 )
        {
          v20 = *(__int64 **)(v43 + 72);
          v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                  StringLiteral_Failed_parsing_address__,
                  *(_QWORD *)(v42 + 48),
                  0);
          if ( v20 != nullptr )
          {
            v23 = *v20;
            v24 = v44;
            v45 = *(unsigned __int16 *)(*v20 + 302);
            v26 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
            if ( *(_WORD *)(*v20 + 302) != 0 )
            {
              v27 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
              while ( *((_QWORD *)v27 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
              {
                --v45;
                v27 += 4;
                if ( v45 == 0 )
                  goto LABEL_12;
              }
              goto LABEL_43;
            }
LABEL_12:
            v28 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v20, v26, 0);
LABEL_44:
            (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v28)(v20, 1, v24, *(_QWORD *)(v28 + 8));
            return 0;
          }
          goto LABEL_49;
        }
        return 0;
      }
    }
  }
LABEL_49:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_50:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
  return ExitGames_Client_Photon_IPhotonSocket__TryParseAddress(v47, v48, v49, v50, v51, v52);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal bool TryParseAddress(string url, out string host, out ushort port, out string scheme, out string absolutePath)
// RVA 0x560D87C-0x560DB30
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__TryParseAddress(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _WORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v17; // x8
  char v18; // w8
  __int64 result; // x0
  char v20; // w24
  __int64 v21; // x25
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x1
  __int64 v27; // x0

  if ( (unk_6E3F57F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Uri_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_net_tcp___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____64);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0__1);
    unk_6E3F57F = 1;
  }
  a12 = 0;
  *a3 = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a3);
  v17 = unk_6E4F698;
  *a4 = 0;
  *a5 = **(_QWORD **)(v17 + 184);
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a5);
  *a6 = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a6);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  result = 0;
  if ( (v18 & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_29;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(a2, StringLiteral_____64, 0);
    v21 = a2;
    if ( (v20 & 1) == 0 )
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_net_tcp___, a2, 0);
    if ( *(_DWORD *)(M_System_Uri_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Uri__TryCreate)(v21, 1, &a12, 0) & 1) == 0 )
      return 0;
    result = a12;
    if ( a12 == 0 )
      goto LABEL_29;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_Host)(a12, 0);
    *a3 = v22;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v22);
    if ( (v20 & 1) != 0 )
      goto LABEL_14;
    result = a12;
    if ( a12 == 0 )
      goto LABEL_29;
    HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_Port)(a12, 0);
    v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral___0__1, v23, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Contains)(a2, v24, 0) & 1) != 0 )
    {
LABEL_14:
      result = a12;
      if ( a12 == 0 )
        goto LABEL_29;
      *a4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_Port)(a12, 0);
      if ( (v20 & 1) != 0 )
      {
        result = a12;
        if ( a12 == 0 )
          goto LABEL_29;
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_Scheme)(a12, 0);
        goto LABEL_21;
      }
    }
    else
    {
      *a4 = 0;
    }
    v25 = **(_QWORD **)(unk_6E4F698 + 184LL);
LABEL_21:
    *a5 = v25;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a5);
    result = a12;
    if ( a12 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_AbsolutePath)(a12, 0);
      if ( StringLiteral___45 != 0 )
      {
        if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Equals_0)(StringLiteral___45, result, 0)
            & 1) != 0 )
        {
          v26 = **(_QWORD **)(unk_6E4F698 + 184LL);
LABEL_27:
          *a6 = v26;
          ((void (__fastcall *)(__int64 *))unk_2D838E4)(a6);
          return 1;
        }
        result = a12;
        if ( a12 != 0 )
        {
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Uri__get_AbsolutePath)(a12, 0);
          goto LABEL_27;
        }
      }
    }
LABEL_29:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(v27);
  }
  return result;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public void HandleReceivedDatagram(byte[] inBuffer, int length, bool willBeReused)
// RVA 0x560DB30-0x560DCB0
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__HandleReceivedDatagram(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 *v10; // x23
  __int64 v11; // x8
  unsigned int v12; // w24
  __int64 v13; // x9
  int *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x22

  if ( (unk_6E3F57D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ITrafficRecorder_TypeInfo);
    unk_6E3F57D = 1;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 == 0 )
    goto LABEL_20;
  v9 = *(_QWORD *)(v8 + 16);
  if ( v9 == 0 )
    goto LABEL_20;
  v10 = *(__int64 **)(v9 + 96);
  if ( v10 != nullptr )
  {
    v11 = *v10;
    v12 = *(unsigned __int16 *)(v8 + 104);
    v13 = *(unsigned __int16 *)(*v10 + 302);
    if ( *(_WORD *)(*v10 + 302) != 0 )
    {
      v14 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_ExitGames_Client_Photon_ITrafficRecorder_TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_10;
      }
      v15 = v11 + 16LL * *v14 + 312;
    }
    else
    {
LABEL_10:
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v10,
              M_ExitGames_Client_Photon_ITrafficRecorder_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int64, _QWORD, __int64, _QWORD))v15)(
      v10,
      a2,
      a3,
      1,
      v12,
      a1,
      *(_QWORD *)(v15 + 8));
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == 0 )
      goto LABEL_20;
  }
  v16 = *(_QWORD *)(v8 + 272);
  if ( v16 == 0 )
    goto LABEL_20;
  if ( *(_BYTE *)(v16 + 16) == 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 600LL))(
             v8,
             a2,
             a3,
             *(_QWORD *)(*(_QWORD *)v8 + 608LL));
  if ( (a4 & 1) != 0 )
  {
    v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a3);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      a2,
      0,
      v17,
      0,
      a3,
      0);
    if ( *(_QWORD *)(a1 + 16) == 0 )
LABEL_20:
      ((void (*)(void))unk_2D83BE0)();
  }
  return ExitGames_Client_Photon_PeerBase__ReceiveNetworkSimulated();
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public bool ReportDebugOfLevel(DebugLevel levelOfMessage)
// RVA 0x560E000-0x560E02C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 16);
    if ( v3 != 0 )
      return *(unsigned __int8 *)(v3 + 64) >= (unsigned int)a2;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(v5);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: public void EnqueueDebugReturn(DebugLevel debugLevel, string message)
// RVA 0x560E02C-0x560E040
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(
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
    return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(v10, a2, a3);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_IPhotonSocket__HandleException(v12);
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal void HandleException(StatusCode statusCode)
// RVA 0x560E040-0x560E0E4
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__HandleException(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (unk_6E3F57E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PhotonPeer_DisconnectUnderSendLock__);
    unk_6E3F57E = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 3;
  if ( v4 != 0 && (ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(v4, a2), (v5 = *(_QWORD *)(a1 + 16)) != 0) )
  {
    v6 = *(_QWORD *)(v5 + 16);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ExitGames_Client_Photon_PeerBase_MyAction___ctor(
      v7,
      v6,
      M_Method_ExitGames_Client_Photon_PhotonPeer_DisconnectUnderSendLock__,
      0);
    return ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(v5, v7);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_IPhotonSocket__IpAddressTryParse(v9);
  }
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: private bool IpAddressTryParse(string strIP, out IPAddress address)
// RVA 0x560E0E4-0x560E29C
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__IpAddressTryParse(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w8
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x20
  unsigned __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0

  if ( (unk_6E3F580 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_IPAddress_TypeInfo);
    unk_6E3F580 = 1;
  }
  BYTE4(a10) = 0;
  *a3 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a3, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  result = 0;
  if ( (v12 & 1) == 0 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 1);
    if ( v14 != 0 )
    {
      v15 = v14;
      if ( *(_DWORD *)(v14 + 24) == 0 )
        goto LABEL_23;
      *(_WORD *)(v14 + 32) = 46;
      if ( a2 == 0 )
        goto LABEL_24;
      v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(a2, v14, 0);
      if ( v14 == 0 )
        goto LABEL_24;
      v16 = v14;
      if ( *(_DWORD *)(v14 + 24) != 4 )
        return 0;
      v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 4);
      v17 = *(_QWORD *)(v16 + 24);
      v18 = v14;
      if ( (int)v17 >= 1 )
      {
        v19 = 0;
        while ( v19 < (unsigned int)v17 )
        {
          v20 = *(_QWORD *)(v16 + 32 + 8 * v19);
          BYTE4(a10) = 0;
          v14 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Byte__TryParse)(v20, (char *)&a10 + 4, 0);
          if ( (v14 & 1) == 0 )
            return 0;
          if ( v18 == 0 )
            goto LABEL_24;
          if ( v19 >= *(unsigned int *)(v18 + 24) )
            goto LABEL_23;
          *(_BYTE *)(v18 + 32 + v19++) = BYTE4(a10);
          LODWORD(v17) = *(_DWORD *)(v16 + 24);
          if ( (__int64)v19 >= (int)v17 )
            goto LABEL_18;
        }
        goto LABEL_23;
      }
      if ( v14 != 0 )
      {
LABEL_18:
        if ( *(_DWORD *)(v18 + 24) != 0 )
        {
          if ( *(_BYTE *)(v18 + 32) != 0 )
          {
            v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Net_IPAddress_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Net_IPAddress___ctor_4)(v21, v18, 0);
            *a3 = v21;
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v21);
            return 1;
          }
          return 0;
        }
LABEL_23:
        v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v14, v15);
      }
    }
LABEL_24:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses(v22);
  }
  return result;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal IPAddress[] GetIpAddresses(string hostname)
// RVA 0x560E29C-0x560E948
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__GetIpAddresses(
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
  __int64 v14; // x23
  __int64 v15; // x22
  _QWORD *v17; // x21
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 *v32; // x8
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  int v42; // w1
  _QWORD **v43; // x20
  __int64 v44; // x0
  int v45; // w23
  _QWORD *v46; // x20
  __int64 v47; // x0
  int v48; // w1
  _QWORD **v49; // x21
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x2
  __int64 v56; // x0
  __int64 v57; // x2
  __int64 v58; // x0
  __int64 v59; // x3
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  __int64 v64; // x0
  __int64 v65; // x0

  v15 = 115601408;
  v17 = &M_System_Net_IPAddress_TypeInfo;
  if ( (unk_6E3F581 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_IPAddress___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_IPAddress__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Dns_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_IPAddress__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_IPAddress__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_IPAddress___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_IPAddress_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_IPhotonSocket_AddressSortComparer__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_IPhotonSocket___c__GetIpAddresses_b__59_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__address_es___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__resolved_to_);
    unk_6E3F581 = 1;
  }
  a14 = 0;
  HIDWORD(a12) = 0;
  v19 = *(_DWORD *)(M_System_Net_IPAddress_TypeInfo + 228LL);
  a11 = 0;
  if ( v19 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Net_IPAddress__TryParse)(a2, &a14, 0) & 1) == 0 )
  {
    v29 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_System_Net_Dns_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Dns__GetHostAddresses)(v29, 0);
    goto LABEL_17;
  }
  if ( a14 == 0 )
    goto LABEL_50;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(a14, 0);
  if ( (_DWORD)v20 != 23
    && (ExitGames_Client_Photon_IPhotonSocket__IpAddressTryParse(v20, a2, (__int64)&a14, v21, v22, v23, v24, v25) & 1) == 0 )
  {
    ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x41Au);
    return 0;
  }
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Net_IPAddress___TypeInfo, 1);
  if ( v26 == 0 )
  {
LABEL_50:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_51;
  }
  a1 = a14;
  v27 = v26;
  if ( a14 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a14, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
    if ( v28 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v27 + 24) == 0 )
  {
    while ( 1 )
    {
      v28 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_37:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
      v15 = v41;
      if ( v42 != 1 )
        goto LABEL_58;
      v43 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v41);
      v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v44, **v43) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v43;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v45 = a11;
      v46 = *v43;
      *(&a9 + a11) = (__int64)v46;
      a11 = v45 + 1;
      ((void (*)(void))__cxa_end_catch)();
      v15 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Net_Dns_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Dns__GetHostByName)(v15, 0);
      if ( v47 == 0 )
        break;
      v27 = *(_QWORD *)(v47 + 32);
      a11 = v45;
LABEL_17:
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_IPAddress__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
        v30,
        a1,
        M_Method_ExitGames_Client_Photon_IPhotonSocket_AddressSortComparer__,
        0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Array__Sort_object__3)(
        v27,
        v30,
        M_Method_System_Array_Sort_IPAddress___);
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) == 0 )
        return v27;
      v31 = M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v31 = M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo;
      }
      v32 = *(__int64 **)(v31 + 184);
      v33 = v32[1];
      if ( v33 == 0 )
      {
        if ( *(_DWORD *)(v31 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v32 = *(__int64 **)(M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo + 184LL);
        }
        v15 = *v32;
        v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_IPAddress__string__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
          v33,
          v15,
          M_Method_ExitGames_Client_Photon_IPhotonSocket___c__GetIpAddresses_b__59_0__,
          0);
        v34 = *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo + 184LL);
        *(_QWORD *)(v34 + 8) = v33;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 8, v33);
      }
      v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
              v27,
              v33,
              M_Method_System_Linq_Enumerable_Select_IPAddress__string___);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
              v35,
              M_Method_System_Linq_Enumerable_ToArray_string___);
      v17 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(
                        StringLiteral____54,
                        v14,
                        0);
      if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 3u) & 1) == 0 )
        return v27;
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v36 == 0 )
        goto LABEL_50;
      v15 = v36;
      if ( *(_DWORD *)(v36 + 24) != 0 )
      {
        *(_QWORD *)(v36 + 32) = *(_QWORD *)(a1 + 48);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 32);
        if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v15 + 40) = StringLiteral__resolved_to_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 40);
          if ( v14 == 0 )
            goto LABEL_50;
          HIDWORD(a12) = *(_QWORD *)(v14 + 24);
          v37 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
          if ( *(_DWORD *)(v15 + 24) > 2u )
          {
            *(_QWORD *)(v15 + 48) = v37;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v37);
            if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v15 + 56) = StringLiteral__address_es___;
              LODWORD(v14) = v15 + 56;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 56);
              if ( *(_DWORD *)(v15 + 24) > 4u )
              {
                *(_QWORD *)(v15 + 64) = v17;
                ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v15 + 64, v17);
                v38 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v15, 0);
                if ( *(_QWORD *)(a1 + 16) == 0 )
                  goto LABEL_50;
                ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(*(_QWORD *)(a1 + 16), 3, v38);
                return v27;
              }
            }
          }
        }
      }
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v48 != 1 )
    {
LABEL_58:
      v64 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v15);
      v65 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v64);
      return ExitGames_Client_Photon_IPhotonSocket__AddressSortComparer(v65);
    }
    v49 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v15);
    v50 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v50, **v49) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v49;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    LODWORD(v14) = a11;
    v17 = *v49;
    *(&a9 + a11) = (__int64)v17;
    a11 = v14 + 1;
    ((void (*)(void))__cxa_end_catch)();
    if ( (ExitGames_Client_Photon_IPhotonSocket__ReportDebugOfLevel(a1, 2u) & 1) == 0 )
      goto LABEL_56;
    v51 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
    v52 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v51, 6);
    if ( v52 == 0 )
      goto LABEL_50;
    v15 = v52;
    v53 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_GetHostAddresses_and_GetHostEntry___failed_for__);
    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v15, 0, v53);
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v15, 1, *(_QWORD *)(a1 + 48));
    v54 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Caught_and_handled_exceptions__);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 2, v54);
    if ( v46 != nullptr )
    {
      v55 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v46 + 360LL))(v46, *(_QWORD *)(*v46 + 368LL));
      goto LABEL_52;
    }
LABEL_51:
    v55 = 0;
LABEL_52:
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 3, v55);
    v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___9);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 4, v56);
    if ( v17 != nullptr )
      v57 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v17 + 360LL))(v17, *(_QWORD *)(*v17 + 368LL));
    else
      v57 = 0;
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v15, 5, v57);
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v15, 0);
    ExitGames_Client_Photon_IPhotonSocket__EnqueueDebugReturn(a1, 2, v58, v59, v60, v61, v62, v63);
LABEL_56:
    ExitGames_Client_Photon_IPhotonSocket__HandleException(a1, 0x41Bu);
    v27 = 0;
    a11 = v14;
    return v27;
  }
  *(_QWORD *)(v27 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, a1);
  return v27;
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: private int AddressSortComparer(IPAddress x, IPAddress y)
// RVA 0x560E948-0x560E9B4
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__AddressSortComparer(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // w0
  __int64 v7; // x0

  if ( a2 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(a2, 0), a3 != 0) )
  {
    if ( v5 == (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(a3, 0) )
    {
      return 0;
    }
    else if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(a2, 0) == 23 )
    {
      return 0xFFFFFFFFLL;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_IPhotonSocket__GetIpAddress(v7);
  }
}


// ===== ExitGames.Client.Photon.IPhotonSocket :: protected internal static IPAddress GetIpAddress(string address)
// RVA 0x560E9B4-0x560EBB8
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket__GetIpAddress(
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
  __int64 v12; // x21
  int v13; // w8
  unsigned int v14; // w22
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x19
  __int64 v21; // x0

  if ( (unk_6E3F582 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Dns_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_IPAddress_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__not_resolved);
    unk_6E3F582 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_System_Net_IPAddress_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Net_IPAddress__TryParse)(a1, &a10, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_System_Net_Dns_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_Dns__GetHostEntry)(a1, 0);
    if ( v11 == 0 || (v12 = *(_QWORD *)(v11 + 32)) == 0 )
    {
LABEL_30:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
      return ExitGames_Client_Photon_IPhotonSocket___c___cctor(v21);
    }
    v13 = *(_DWORD *)(v12 + 24);
    if ( v13 >= 1 )
    {
      v14 = 0;
      while ( v14 < v13 )
      {
        v15 = v12 + 8LL * (int)v14;
        v16 = *(_QWORD *)(v15 + 32);
        if ( v16 == 0 )
          goto LABEL_30;
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Net_IPAddress__get_AddressFamily)(
                *(_QWORD *)(v15 + 32),
                0);
        if ( (_DWORD)v11 == 23 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 360LL))(
                  v16,
                  *(_QWORD *)(*(_QWORD *)v16 + 368LL));
          if ( unk_6E3F5C5 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
            unk_6E3F5C5 = 1;
          }
          **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = v18;
          ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
            *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL),
            v18);
          return v16;
        }
        if ( a10 == 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(v16, 0);
          if ( (_DWORD)v11 == 2 )
            a10 = v16;
        }
        v13 = *(_DWORD *)(v12 + 24);
        if ( (int)++v14 >= v13 )
          goto LABEL_19;
      }
      goto LABEL_31;
    }
LABEL_19:
    if ( a10 != 0 )
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 360LL))(
              a10,
              *(_QWORD *)(*(_QWORD *)a10 + 368LL));
    else
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              a1,
              StringLiteral__not_resolved,
              0);
    v19 = v17;
    if ( unk_6E3F5C5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo);
      unk_6E3F5C5 = 1;
    }
    **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL) = v19;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_ExitGames_Client_Photon_IPhotonSocket_TypeInfo + 184LL),
      v19);
  }
  return a10;
}


// ===== IPhotonSocket.<> :: private static void .cctor()
// RVA 0x560EBB8-0x560EC20
void ExitGames_Client_Photon_IPhotonSocket___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F583 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo);
    unk_6E3F583 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_ExitGames_Client_Photon_IPhotonSocket___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== IPhotonSocket.<> :: public void .ctor()
// RVA 0x560EC20-0x560EC28
void ExitGames_Client_Photon_IPhotonSocket___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== IPhotonSocket.<> :: internal string <GetIpAddresses>b__59_0(IPAddress x)
// RVA 0x560EC28-0x560EE04
__int64 __fastcall ExitGames_Client_Photon_IPhotonSocket___c___GetIpAddresses_b__59_0(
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
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3F584 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Net_Sockets_AddressFamily_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___38);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    unk_6E3F584 = 1;
  }
  HIDWORD(a14) = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( a2 != 0 )
  {
    v16 = v15;
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
    if ( v16 != 0 )
    {
      if ( *(_DWORD *)(v16 + 24) != 0 )
      {
        *(_QWORD *)(v16 + 32) = v15;
        v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v15);
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = StringLiteral____7;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 40);
          a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(a2, 0);
          a10 = M_System_Net_Sockets_AddressFamily_TypeInfo;
          a11 = -1;
          v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = v15;
            v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v15);
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v16 + 56) = StringLiteral___38;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 56);
              HIDWORD(a14) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Net_IPAddress__get_AddressFamily)(a2, 0);
              v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
              if ( *(_DWORD *)(v16 + 24) > 4u )
              {
                *(_QWORD *)(v16 + 64) = v15;
                v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 64, v15);
                if ( *(_DWORD *)(v16 + 24) > 5u )
                {
                  *(_QWORD *)(v16 + 72) = StringLiteral____42;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 72);
                  return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v16, 0);
                }
              }
            }
          }
        }
      }
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return ExitGames_Client_Photon_SerializationProtocolFactory__Create(v18);
}


