// ===== Photon.Realtime.Room :: public LoadBalancingClient get_LoadBalancingClient()
// RVA 0x5669B64-0x5669B6C
__int64 __fastcall Photon_Realtime_Room__get_LoadBalancingClient(__int64 a1)
{
  return *(_QWORD *)(a1 + 96);
}


// ===== Photon.Realtime.Room :: public void set_LoadBalancingClient(LoadBalancingClient value)
// RVA 0x5669B6C-0x5669B74
void __fastcall Photon_Realtime_Room__set_LoadBalancingClient(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Room :: public string get_Name()
// RVA 0x5669B74-0x5669B7C
__int64 __fastcall Photon_Realtime_Room__get_Name(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Realtime.Room :: internal void set_Name(string value)
// RVA 0x5669B7C-0x5669B84
void __fastcall Photon_Realtime_Room__set_Name(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Room :: public bool get_IsOffline()
// RVA 0x5669B84-0x5669B8C
__int64 __fastcall Photon_Realtime_Room__get_IsOffline(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== Photon.Realtime.Room :: private void set_IsOffline(bool value)
// RVA 0x5669B8C-0x5669B94
__int64 __fastcall Photon_Realtime_Room__set_IsOffline(__int64 result, char a2)
{
  *(_BYTE *)(result + 104) = a2;
  return result;
}


// ===== Photon.Realtime.Room :: public bool get_IsOpen()
// RVA 0x5669B94-0x5669B9C
__int64 __fastcall Photon_Realtime_Room__get_IsOpen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== Photon.Realtime.Room :: public void set_IsOpen(bool value)
// RVA 0x5669B9C-0x5669C68
__int64 __fastcall Photon_Realtime_Room__set_IsOpen(
        __int64 result,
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
  __int64 v10; // x19
  int v11; // w22
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0

  v10 = result;
  v11 = a2 & 1;
  if ( (unk_6E3F7F4 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7F4 = 1;
  }
  if ( *(unsigned __int8 *)(v10 + 56) == v11 || *(_BYTE *)(v10 + 104) != 0 )
    goto LABEL_8;
  v12 = *(_QWORD *)(v10 + 96);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  BYTE4(a10) = v11;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    v14 = ExitGames_Client_Photon_Hashtable__Add(v13, 0xFDu);
    if ( v12 != 0 )
    {
      result = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v12, v13, 0, 0, 0, v15, v16, v17);
LABEL_8:
      *(_BYTE *)(v10 + 56) = v11;
      return result;
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Realtime_Room__get_IsVisible(v18);
}


// ===== Photon.Realtime.Room :: public bool get_IsVisible()
// RVA 0x5669C68-0x5669C70
__int64 __fastcall Photon_Realtime_Room__get_IsVisible(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 57);
}


// ===== Photon.Realtime.Room :: public void set_IsVisible(bool value)
// RVA 0x5669C70-0x5669D3C
__int64 __fastcall Photon_Realtime_Room__set_IsVisible(
        __int64 result,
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
  __int64 v10; // x19
  int v11; // w22
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0

  v10 = result;
  v11 = a2 & 1;
  if ( (unk_6E3F7F5 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7F5 = 1;
  }
  if ( *(unsigned __int8 *)(v10 + 57) == v11 || *(_BYTE *)(v10 + 104) != 0 )
    goto LABEL_8;
  v12 = *(_QWORD *)(v10 + 96);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  BYTE4(a10) = v11;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v13 != 0 )
  {
    v14 = ExitGames_Client_Photon_Hashtable__Add(v13, 0xFEu);
    if ( v12 != 0 )
    {
      result = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v12, v13, 0, 0, 0, v15, v16, v17);
LABEL_8:
      *(_BYTE *)(v10 + 57) = v11;
      return result;
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return Photon_Realtime_Room__get_MaxPlayers(v18);
}


// ===== Photon.Realtime.Room :: public int get_MaxPlayers()
// RVA 0x5669D3C-0x5669D44
__int64 __fastcall Photon_Realtime_Room__get_MaxPlayers(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== Photon.Realtime.Room :: public void set_MaxPlayers(int value)
// RVA 0x5669D44-0x5669E50
__int64 __fastcall Photon_Realtime_Room__set_MaxPlayers(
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
  __int64 v13; // x20
  char v14; // w23
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0

  v11 = result;
  if ( (unk_6E3F7F6 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7F6 = 1;
  }
  if ( (a2 & 0x80000000) == 0 && *(_DWORD *)(v11 + 32) != a2 )
  {
    v12 = *(unsigned __int8 *)(v11 + 104);
    *(_DWORD *)(v11 + 32) = a2;
    if ( v12 == 0 )
    {
      v13 = *(_QWORD *)(v11 + 96);
      if ( a2 >= 256 )
        v14 = 0;
      else
        v14 = a2;
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      BYTE4(a10) = v14;
      v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v15 != 0
        && (ExitGames_Client_Photon_Hashtable__Add(v15, 0xFFu),
            LODWORD(a10) = *(_DWORD *)(v11 + 32),
            ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10),
            v16 = ExitGames_Client_Photon_Hashtable__Add(v15, 0xF3u),
            v13 != 0) )
      {
        return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v13, v15, 0, 0, 0, v17, v18, v19);
      }
      else
      {
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
        return Photon_Realtime_Room__get_PlayerCount(v20);
      }
    }
  }
  return result;
}


// ===== Photon.Realtime.Room :: public int get_PlayerCount()
// RVA 0x5669E50-0x5669EA4
__int64 __fastcall Photon_Realtime_Room__get_PlayerCount(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E3F7F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Count__);
    unk_6E3F7F7 = 1;
  }
  result = *(_QWORD *)(a1 + 112);
  if ( result != 0 )
    return (unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
                              result,
                              M_Method_System_Collections_Generic_Dictionary_int__Player__get_Count__);
  return result;
}


// ===== Photon.Realtime.Room :: public Dictionary<int, Player> get_Players()
// RVA 0x5669EA4-0x5669EAC
__int64 __fastcall Photon_Realtime_Room__get_Players(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== Photon.Realtime.Room :: private void set_Players(Dictionary<int, Player> value)
// RVA 0x5669EAC-0x5669EB4
void __fastcall Photon_Realtime_Room__set_Players(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 112) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Room :: public string[] get_ExpectedUsers()
// RVA 0x5669EB4-0x5669EBC
__int64 __fastcall Photon_Realtime_Room__get_ExpectedUsers(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Realtime.Room :: public int get_PlayerTtl()
// RVA 0x5669EBC-0x5669EC4
__int64 __fastcall Photon_Realtime_Room__get_PlayerTtl(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Photon.Realtime.Room :: public void set_PlayerTtl(int value)
// RVA 0x5669EC4-0x5669F38
__int64 __fastcall Photon_Realtime_Room__set_PlayerTtl(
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
  __int64 v10; // x19
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0

  v10 = result;
  if ( *(_DWORD *)(result + 40) == a2 || *(_BYTE *)(result + 104) != 0 )
    goto LABEL_5;
  v12 = *(_QWORD *)(result + 96);
  HIDWORD(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v12 != 0 )
  {
    result = Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom(v12, 0xF6u);
LABEL_5:
    *(_DWORD *)(v10 + 40) = a2;
    return result;
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Realtime_Room__get_EmptyRoomTtl(v14);
}


// ===== Photon.Realtime.Room :: public int get_EmptyRoomTtl()
// RVA 0x5669F38-0x5669F40
__int64 __fastcall Photon_Realtime_Room__get_EmptyRoomTtl(__int64 a1)
{
  return *(unsigned int *)(a1 + 36);
}


// ===== Photon.Realtime.Room :: public void set_EmptyRoomTtl(int value)
// RVA 0x5669F40-0x5669FB4
__int64 __fastcall Photon_Realtime_Room__set_EmptyRoomTtl(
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
  __int64 v10; // x19
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0

  v10 = result;
  if ( *(_DWORD *)(result + 36) == a2 || *(_BYTE *)(result + 104) != 0 )
    goto LABEL_5;
  v12 = *(_QWORD *)(result + 96);
  HIDWORD(a10) = a2;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v12 != 0 )
  {
    result = Photon_Realtime_LoadBalancingClient__OpSetPropertyOfRoom(v12, 0xF5u);
LABEL_5:
    *(_DWORD *)(v10 + 36) = a2;
    return result;
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Realtime_Room__get_MasterClientId(v14);
}


// ===== Photon.Realtime.Room :: public int get_MasterClientId()
// RVA 0x5669FB4-0x5669FBC
__int64 __fastcall Photon_Realtime_Room__get_MasterClientId(__int64 a1)
{
  return *(unsigned int *)(a1 + 72);
}


// ===== Photon.Realtime.Room :: public string[] get_PropertiesListedInLobby()
// RVA 0x5669FBC-0x5669FC4
__int64 __fastcall Photon_Realtime_Room__get_PropertiesListedInLobby(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== Photon.Realtime.Room :: private void set_PropertiesListedInLobby(string[] value)
// RVA 0x5669FC4-0x5669FCC
void __fastcall Photon_Realtime_Room__set_PropertiesListedInLobby(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Room :: public bool get_AutoCleanUp()
// RVA 0x5669FCC-0x5669FD4
__int64 __fastcall Photon_Realtime_Room__get_AutoCleanUp(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 58);
}


// ===== Photon.Realtime.Room :: public bool get_BroadcastPropertiesChangeToAll()
// RVA 0x5669FD4-0x5669FDC
__int64 __fastcall Photon_Realtime_Room__get_BroadcastPropertiesChangeToAll(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 120);
}


// ===== Photon.Realtime.Room :: private void set_BroadcastPropertiesChangeToAll(bool value)
// RVA 0x5669FDC-0x5669FE4
__int64 __fastcall Photon_Realtime_Room__set_BroadcastPropertiesChangeToAll(__int64 result, char a2)
{
  *(_BYTE *)(result + 120) = a2;
  return result;
}


// ===== Photon.Realtime.Room :: public bool get_SuppressRoomEvents()
// RVA 0x5669FE4-0x5669FEC
__int64 __fastcall Photon_Realtime_Room__get_SuppressRoomEvents(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 121);
}


// ===== Photon.Realtime.Room :: private void set_SuppressRoomEvents(bool value)
// RVA 0x5669FEC-0x5669FF4
__int64 __fastcall Photon_Realtime_Room__set_SuppressRoomEvents(__int64 result, char a2)
{
  *(_BYTE *)(result + 121) = a2;
  return result;
}


// ===== Photon.Realtime.Room :: public bool get_SuppressPlayerInfo()
// RVA 0x5669FF4-0x5669FFC
__int64 __fastcall Photon_Realtime_Room__get_SuppressPlayerInfo(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 122);
}


// ===== Photon.Realtime.Room :: private void set_SuppressPlayerInfo(bool value)
// RVA 0x5669FFC-0x566A004
__int64 __fastcall Photon_Realtime_Room__set_SuppressPlayerInfo(__int64 result, char a2)
{
  *(_BYTE *)(result + 122) = a2;
  return result;
}


// ===== Photon.Realtime.Room :: public bool get_PublishUserId()
// RVA 0x566A004-0x566A00C
__int64 __fastcall Photon_Realtime_Room__get_PublishUserId(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 123);
}


// ===== Photon.Realtime.Room :: private void set_PublishUserId(bool value)
// RVA 0x566A00C-0x566A014
__int64 __fastcall Photon_Realtime_Room__set_PublishUserId(__int64 result, char a2)
{
  *(_BYTE *)(result + 123) = a2;
  return result;
}


// ===== Photon.Realtime.Room :: public bool get_DeleteNullProperties()
// RVA 0x566A014-0x566A01C
__int64 __fastcall Photon_Realtime_Room__get_DeleteNullProperties(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 124);
}


// ===== Photon.Realtime.Room :: private void set_DeleteNullProperties(bool value)
// RVA 0x566A01C-0x566A024
__int64 __fastcall Photon_Realtime_Room__set_DeleteNullProperties(__int64 result, char a2)
{
  *(_BYTE *)(result + 124) = a2;
  return result;
}


// ===== Photon.Realtime.Room :: public void .ctor(string roomName, RoomOptions options, bool isOffline = False)
// RVA 0x566A024-0x566A110
__int64 __fastcall Photon_Realtime_Room___ctor(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x23
  __int64 v9; // x3
  char v10; // w8
  char v11; // w9
  int v12; // w10
  __int64 result; // x0

  if ( (unk_6E3F7F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__Player__TypeInfo);
    unk_6E3F7F8 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__Player__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v8,
    M_Method_System_Collections_Generic_Dictionary_int__Player___ctor__);
  *(_QWORD *)(a1 + 112) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v8);
  if ( a3 != 0 )
  {
    Photon_Realtime_RoomInfo___ctor(a1, a2, *(_QWORD *)(a3 + 40), v9);
    v10 = *(_BYTE *)(a3 + 16);
    v11 = *(_BYTE *)(a3 + 17);
    v12 = *(_DWORD *)(a3 + 20);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a3 + 48);
    *(_BYTE *)(a1 + 57) = v10;
    *(_BYTE *)(a1 + 56) = v11;
    *(_DWORD *)(a1 + 32) = v12;
    result = ((__int64 (*)(void))unk_2D838E4)();
  }
  else
  {
    result = Photon_Realtime_RoomInfo___ctor(a1, a2, 0, v9);
  }
  *(_BYTE *)(a1 + 104) = a4 & 1;
  return result;
}


// ===== Photon.Realtime.Room :: internal void InternalCacheRoomFlags(int roomFlags)
// RVA 0x566A1C0-0x566A1F4
double __fastcall Photon_Realtime_Room__InternalCacheRoomFlags(__int64 a1, unsigned int a2, long double a3)
{
  *(int16x4_t *)&a3 = vdup_n_s16(a2);
  *(_BYTE *)(a1 + 58) = (a2 & 2) != 0;
  *(_BYTE *)(a1 + 124) = (a2 & 0x10) != 0;
  LODWORD(a3) &= 0xFF00FFu;
  WORD2(a3) = BYTE4(a3);
  WORD3(a3) = BYTE6(a3);
  *(uint16x4_t *)&a3 = vshl_u16(*(uint16x4_t *)&a3, (uint16x4_t)0xFFFDFFFAFFFEFFFBLL);
  LODWORD(a3) &= 0xFF01FF01;
  WORD2(a3) &= 0xFF01u;
  WORD3(a3) &= 0xFF01u;
  *(int8x8_t *)&a3 = vmovn_s16(*(int16x8_t *)&a3);
  *(_DWORD *)(a1 + 120) = LODWORD(a3);
  return *(double *)&a3;
}


// ===== Photon.Realtime.Room :: protected internal override void InternalCacheProperties(Hashtable propertiesToCache)
// RVA 0x566A1F4-0x566A264
__int64 __fastcall Photon_Realtime_Room__InternalCacheProperties(__int64 a1)
{
  int v1; // w20
  __int64 result; // x0
  __int64 v4; // x1
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x0

  v1 = *(_DWORD *)(a1 + 72);
  result = ((__int64 (*)(void))Photon_Realtime_RoomInfo__InternalCacheProperties)();
  if ( v1 != 0 )
  {
    v4 = *(unsigned int *)(a1 + 72);
    if ( (_DWORD)v4 != v1 )
    {
      v5 = *(_QWORD *)(a1 + 96);
      if ( v5 != 0
        && (v6 = *(_QWORD *)(v5 + 200),
            result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 472LL))(
                       a1,
                       v4,
                       0,
                       *(_QWORD *)(*(_QWORD *)a1 + 480LL)),
            v6 != 0) )
      {
        return Photon_Realtime_InRoomCallbacksContainer__OnMasterClientSwitched(v6, result, 0, v7, v8, v9, v10, v11);
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return Photon_Realtime_RoomInfo__InternalCacheProperties(v12);
      }
    }
  }
  return result;
}


// ===== Photon.Realtime.Room :: public virtual bool SetCustomProperties(Hashtable propertiesToSet, Hashtable expectedProperties, WebFlags webFlags)
// RVA 0x566A754-0x566A89C
__int64 __fastcall Photon_Realtime_Room__SetCustomProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x23
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x21
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0

  if ( (unk_6E3F7F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E3F7F9 = 1;
  }
  if ( a2 == 0 )
    return 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
             a2,
             M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
  if ( (_DWORD)result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = Photon_Realtime_Extensions__StripToStringKeys_0(a2, 0, v9, v10, v11, v12, v13, v14);
    v19 = v15;
    if ( *(_BYTE *)(a1 + 104) == 0 )
    {
      v39 = *(_QWORD *)(a1 + 96);
      if ( v39 != 0 )
        return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v39, v19, a3, a4, 0, v16, v17, v18);
      goto LABEL_19;
    }
    if ( v15 == 0 )
    {
LABEL_19:
      v40 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_Room__SetPropertiesListedInLobby(v40);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
               v15,
               M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    if ( (_DWORD)result != 0 )
    {
      v25 = *(_QWORD *)(a1 + 24);
      if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Realtime_Extensions__Merge(v25, v19, 0, v20, v21, v22, v23, v24);
      Photon_Realtime_Extensions__StripKeysWithNullValues_0(*(_QWORD *)(a1 + 24), 0, v26, v27, v28, v29, v30, v31);
      v37 = *(_QWORD *)(a1 + 96);
      if ( v37 != 0 )
      {
        v38 = *(_QWORD *)(v37 + 200);
        if ( v38 != 0 )
        {
          Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate(v38, a2, 0, v32, v33, v34, v35, v36);
          return 1;
        }
      }
      goto LABEL_19;
    }
  }
  return result;
}


// ===== Photon.Realtime.Room :: public bool SetPropertiesListedInLobby(string[] lobbyProps)
// RVA 0x566A89C-0x566A940
__int64 __fastcall Photon_Realtime_Room__SetPropertiesListedInLobby(__int64 a1)
{
  __int64 v3; // x21
  __int64 v4; // x5
  __int64 v5; // x6
  __int64 v6; // x7
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3F7FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7FA = 1;
  }
  if ( *(_BYTE *)(a1 + 104) != 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v3 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item_0(v3, 0xFAu);
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 != 0 )
      return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v7, v3, 0, 0, 0, v4, v5, v6);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Room__RemovePlayer(v8);
}


// ===== Photon.Realtime.Room :: protected internal virtual void RemovePlayer(Player player)
// RVA 0x566A940-0x566A9AC
__int64 __fastcall Photon_Realtime_Room__RemovePlayer(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F7FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__Remove__);
    unk_6E3F7FB = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
        v4,
        *(unsigned int *)(a2 + 24),
        M_Method_System_Collections_Generic_Dictionary_int__Player__Remove__);
      *(_QWORD *)(a2 + 16) = 0;
      JUMPOUT(0x2D838E4);
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Room__RemovePlayer_0(v5);
}


// ===== Photon.Realtime.Room :: protected internal virtual void RemovePlayer(int id)
// RVA 0x566A9AC-0x566A9DC
__int64 __fastcall Photon_Realtime_Room__RemovePlayer_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x1

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 472LL))(
         a1,
         a2,
         0,
         *(_QWORD *)(*(_QWORD *)a1 + 480LL));
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
           a1,
           v3,
           *(_QWORD *)(*(_QWORD *)a1 + 416LL));
}


// ===== Photon.Realtime.Room :: public bool SetMasterClient(Player masterClientPlayer)
// RVA 0x566A9DC-0x566AAF0
__int64 __fastcall Photon_Realtime_Room__SetMasterClient(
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
  char BalancingClient__OpSetPropertiesOfRoom; // w0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v20; // x0

  if ( (unk_6E3F7FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7FC = 1;
  }
  if ( *(_BYTE *)(a1 + 104) != 0 )
  {
    BalancingClient__OpSetPropertiesOfRoom = 0;
    return BalancingClient__OpSetPropertiesOfRoom & 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( a2 != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a2 + 24);
    ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v13 != 0 )
    {
      ExitGames_Client_Photon_Hashtable__Add(v13, 0xF8u);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      LODWORD(a10) = *(_DWORD *)(a1 + 72);
      ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
      if ( v14 != 0 )
      {
        ExitGames_Client_Photon_Hashtable__Add(v14, 0xF8u);
        v18 = *(_QWORD *)(a1 + 96);
        if ( v18 != 0 )
        {
          BalancingClient__OpSetPropertiesOfRoom = Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(
                                                     v18,
                                                     v13,
                                                     v14,
                                                     0,
                                                     0,
                                                     v15,
                                                     v16,
                                                     v17);
          return BalancingClient__OpSetPropertiesOfRoom & 1;
        }
      }
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Room__AddPlayer(v20);
}


// ===== Photon.Realtime.Room :: public virtual bool AddPlayer(Player player)
// RVA 0x566AAF0-0x566AB74
__int64 __fastcall Photon_Realtime_Room__AddPlayer(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0
  char v5; // w21
  __int64 v7; // x0

  if ( (unk_6E3F7FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__ContainsKey__);
    unk_6E3F7FD = 1;
  }
  if ( a2 != 0 && (v4 = a1[14]) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
           v4,
           *(unsigned int *)(a2 + 24),
           M_Method_System_Collections_Generic_Dictionary_int__Player__ContainsKey__);
    if ( (v5 & 1) == 0 )
      (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 456LL))(a1, a2, *(_QWORD *)(*a1 + 464LL));
    return (v5 & 1) == 0;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_Room__StorePlayer(v7);
  }
}


// ===== Photon.Realtime.Room :: public virtual Player StorePlayer(Player player)
// RVA 0x566AB74-0x566ABEC
__int64 __fastcall Photon_Realtime_Room__StorePlayer(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E3F7FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__set_Item__);
    unk_6E3F7FE = 1;
  }
  if ( a2 != 0 && (v4 = *(_QWORD *)(a1 + 112)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
      v4,
      *(unsigned int *)(a2 + 24),
      a2,
      M_Method_System_Collections_Generic_Dictionary_int__Player__set_Item__);
    *(_QWORD *)(a2 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 16, a1);
    return a2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_Room__GetPlayer(v6);
  }
}


// ===== Photon.Realtime.Room :: public virtual Player GetPlayer(int id, bool findMaster = False)
// RVA 0x566ABEC-0x566AC70
__int64 __fastcall Photon_Realtime_Room__GetPlayer(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F7FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__TryGetValue__);
    unk_6E3F7FF = 1;
  }
  a10 = 0;
  if ( a2 == 0 && (a3 & 1) != 0 )
    a2 = *(_DWORD *)(a1 + 72);
  v13 = *(_QWORD *)(a1 + 112);
  a10 = 0;
  if ( v13 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
      v13,
      a2,
      &a10,
      M_Method_System_Collections_Generic_Dictionary_int__Player__TryGetValue__);
    return a10;
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_Room__ClearExpectedUsers(v15);
  }
}


// ===== Photon.Realtime.Room :: public bool ClearExpectedUsers()
// RVA 0x566AC70-0x566ACE8
__int64 __fastcall Photon_Realtime_Room__ClearExpectedUsers(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0

  if ( (unk_6E3F800 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F800 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == 0 || *(_QWORD *)(v2 + 24) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  return Photon_Realtime_Room__SetExpectedUsers_0(a1, v3, *(_QWORD *)(a1 + 48));
}


// ===== Photon.Realtime.Room :: private bool SetExpectedUsers(string[] newExpectedUsers, string[] oldExpectedUsers)
// RVA 0x566ACE8-0x566ADDC
__int64 __fastcall Photon_Realtime_Room__SetExpectedUsers_0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x21
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3F802 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F802 = 1;
  }
  if ( *(_BYTE *)(a1 + 104) != 0 )
    return 0;
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor_0();
  if ( v6 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__Add(v6, 0xF7u);
    if ( a3 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor_0();
      if ( v10 == 0 )
        goto LABEL_12;
      ExitGames_Client_Photon_Hashtable__Add(v10, 0xF7u);
    }
    else
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)(a1 + 96);
    if ( v11 != 0 )
      return Photon_Realtime_LoadBalancingClient__OpSetPropertiesOfRoom(v11, v6, v10, 0, 0, v7, v8, v9);
  }
LABEL_12:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Room__SetExpectedUsers(v12);
}


// ===== Photon.Realtime.Room :: public bool SetExpectedUsers(string[] newExpectedUsers)
// RVA 0x566ADDC-0x566AE6C
__int64 __fastcall Photon_Realtime_Room__SetExpectedUsers(__int64 a1, __int64 a2)
{
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3F801 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_newExpectedUsers_array_is_null_or_empty__call_Room_ClearExpe);
    unk_6E3F801 = 1;
  }
  if ( a2 != 0 && *(_QWORD *)(a2 + 24) != 0 )
    return Photon_Realtime_Room__SetExpectedUsers_0(a1, a2, *(_QWORD *)(a1 + 48));
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 536LL))(
      v5,
      1,
      StringLiteral_newExpectedUsers_array_is_null_or_empty__call_Room_ClearExpe,
      *(_QWORD *)(*(_QWORD *)v5 + 544LL));
    return 0;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_Room__ToString(v6);
  }
}


// ===== Photon.Realtime.Room :: public override string ToString()
// RVA 0x566AE6C-0x566B0C0
__int64 __fastcall Photon_Realtime_Room__ToString(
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
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 *v16; // x8
  __int64 v17; // x22
  __int64 *v18; // x8
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3F803 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_hidden);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_open);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_closed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_visible);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room____0____1___2___4___3__players_);
    unk_6E3F803 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( v11 == 0 )
    goto LABEL_28;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 64),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
      v15 = StringLiteral_Room____0____1___2___4___3__players_;
      if ( *(_BYTE *)(a1 + 57) != 0 )
        v16 = (__int64 *)&StringLiteral_visible;
      else
        v16 = (__int64 *)&StringLiteral_hidden;
      v17 = *v16;
      if ( *v16 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_27;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v17);
        if ( *(_BYTE *)(a1 + 56) != 0 )
          v18 = (__int64 *)&StringLiteral_open;
        else
          v18 = (__int64 *)&StringLiteral_closed;
        v19 = *v18;
        if ( *v18 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_27;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v19);
          HIDWORD(a10) = *(_DWORD *)(a1 + 32);
          v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v21 = v20;
          if ( v20 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v14 == 0 )
              goto LABEL_27;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v21);
            LODWORD(a10) = Photon_Realtime_Room__get_PlayerCount(a1);
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v23 = v22;
            if ( v22 != 0 )
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
              if ( v14 == 0 )
                goto LABEL_27;
            }
            if ( *(_DWORD *)(v13 + 24) > 4u )
            {
              *(_QWORD *)(v13 + 64) = v23;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, v23);
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v15, v13, 0);
            }
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_27:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
LABEL_28:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Realtime_Room__ToStringFull(v26);
}


// ===== Photon.Realtime.Room :: public string ToStringFull()
// RVA 0x566B0C0-0x566B380
__int64 __fastcall Photon_Realtime_Room__ToStringFull(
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
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 *v16; // x8
  __int64 v17; // x22
  __int64 *v18; // x8
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3F804 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_hidden);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room____0____1___2___4___3__players__customProps___5_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_open);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_closed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_visible);
    unk_6E3F804 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
  if ( v11 == 0 )
    goto LABEL_33;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 64),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
      v15 = StringLiteral_Room____0____1___2___4___3__players__customProps___5_;
      if ( *(_BYTE *)(a1 + 57) != 0 )
        v16 = (__int64 *)&StringLiteral_visible;
      else
        v16 = (__int64 *)&StringLiteral_hidden;
      v17 = *v16;
      if ( *v16 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_32;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v17);
        if ( *(_BYTE *)(a1 + 56) != 0 )
          v18 = (__int64 *)&StringLiteral_open;
        else
          v18 = (__int64 *)&StringLiteral_closed;
        v19 = *v18;
        if ( *v18 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_32;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v19);
          HIDWORD(a10) = *(_DWORD *)(a1 + 32);
          v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v21 = v20;
          if ( v20 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v14 == 0 )
              goto LABEL_32;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v21);
            LODWORD(a10) = Photon_Realtime_Room__get_PlayerCount(a1);
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v23 = v22;
            if ( v22 != 0 )
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
              if ( v14 == 0 )
                goto LABEL_32;
            }
            if ( *(_DWORD *)(v13 + 24) > 4u )
            {
              *(_QWORD *)(v13 + 64) = v23;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, v23);
              v30 = *(_QWORD *)(a1 + 24);
              if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v31 = Photon_Realtime_Extensions__ToStringFull(v30, 0, v24, v25, v26, v27, v28, v29);
              v32 = v31;
              if ( v31 != 0 )
              {
                v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
                if ( v14 == 0 )
                  goto LABEL_32;
              }
              if ( *(_DWORD *)(v13 + 24) > 5u )
              {
                *(_QWORD *)(v13 + 72) = v32;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 72, v32);
                return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v15, v13, 0);
              }
            }
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_32:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
LABEL_33:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Realtime_RoomInfo__get_CustomProperties(v35);
}


