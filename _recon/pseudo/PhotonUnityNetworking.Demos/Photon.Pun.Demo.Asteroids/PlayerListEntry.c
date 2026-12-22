// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: public void Initialize(int playerId, string playerName)
// RVA 0x56ADB50-0x56ADB80
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry__Initialize(
        __int64 a1,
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
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  v11 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 64) = a2;
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1512LL))(
             v11,
             a3,
             *(_QWORD *)(*(_QWORD *)v11 + 1520LL));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_PlayerListEntry__SetPlayerReady(v13, v14);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: public void SetPlayerReady(bool playerReady)
// RVA 0x56ADB80-0x56ADC30
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry__SetPlayerReady(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7

  if ( (unk_6E3FAE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ready__0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ready_);
    unk_6E3FAE8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
           v2,
           M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    if ( v3 != 0 )
    {
      (*(void (**)(void))(*(_QWORD *)v3 + 1512LL))();
      if ( *(_QWORD *)(a1 + 56) != 0 )
        JUMPOUT(0x62ECFC4);
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_LobbyMainPanel__CheckPlayersReady(v4, v5, v6, v7, v8, v9, v10, v11);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: public void OnEnable()
// RVA 0x56AEB84-0x56AEC04
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry__OnEnable(__int64 a1)
{
  _QWORD *v2; // x20

  if ( (unk_6E3FAE4 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Asteroids_PlayerListEntry_OnPlayerNumberingChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    unk_6E3FAE4 = 1;
  }
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor(
    v2,
    a1,
    M_Method_Photon_Pun_Demo_Asteroids_PlayerListEntry_OnPlayerNumberingChanged__);
  return Photon_Pun_UtilityScripts_PlayerNumbering__add_OnPlayerNumberingChanged((__int64)v2);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: public void Start()
// RVA 0x56AEC04-0x56AEE1C
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry__Start(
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
  __int64 LocalPlayer; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x8
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3FAE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Asteroids_PlayerListEntry__Start_b__7_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IsPlayerReady);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLives);
    unk_6E3FAE5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer != 0 )
  {
    if ( *(_DWORD *)(LocalPlayer + 24) == *(_DWORD *)(a1 + 64) )
    {
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      ExitGames_Client_Photon_Hashtable___ctor();
      BYTE4(a10) = *(_BYTE *)(a1 + 68);
      v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
      if ( v12 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v12,
          StringLiteral_IsPlayerReady,
          v13,
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        LODWORD(a10) = 3;
        v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v12,
          StringLiteral_PlayerLives,
          v14,
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
        if ( v15 != 0 )
        {
          Photon_Realtime_Player__SetCustomProperties(v15, v12, 0, 0);
          v16 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
          Photon_Pun_UtilityScripts_ScoreExtensions__SetScore(v16, 0, 0, v17, v18, v19, v20, v21);
          v22 = *(_QWORD *)(a1 + 48);
          if ( v22 != 0 )
          {
            v23 = *(_QWORD *)(v22 + 256);
            v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
              v24,
              a1,
              M_Method_Photon_Pun_Demo_Asteroids_PlayerListEntry__Start_b__7_0__,
              0);
            if ( v23 != 0 )
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                       v23,
                       v24,
                       0);
          }
        }
      }
    }
    else
    {
      v26 = *(_QWORD *)(a1 + 48);
      if ( v26 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v26, 0) != 0 )
        JUMPOUT(0x62F1A18);
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_PlayerListEntry__OnDisable(v27);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: public void OnDisable()
// RVA 0x56AEE1C-0x56AEE9C
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry__OnDisable(__int64 a1)
{
  _QWORD *v2; // x20

  if ( (unk_6E3FAE6 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Asteroids_PlayerListEntry_OnPlayerNumberingChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
    unk_6E3FAE6 = 1;
  }
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged_TypeInfo);
  Photon_Pun_UtilityScripts_PlayerNumbering_PlayerNumberingChanged___ctor(
    v2,
    a1,
    M_Method_Photon_Pun_Demo_Asteroids_PlayerListEntry_OnPlayerNumberingChanged__);
  return Photon_Pun_UtilityScripts_PlayerNumbering__remove_OnPlayerNumberingChanged((__int64)v2);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: private void OnPlayerNumberingChanged()
// RVA 0x56AEE9C-0x56AEF78
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry__OnPlayerNumberingChanged(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  int v9; // w8
  __int64 v10; // x20
  unsigned int v11; // w22
  __int64 v12; // x21
  int PlayerNumber; // w0
  double Color; // d0
  __int64 v15; // x0

  if ( (unk_6E3FAE7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAE7 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_PlayerList();
  if ( result == 0 )
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_Pun_Demo_Asteroids_PlayerListEntry___ctor(v15);
  }
  v9 = *(_DWORD *)(result + 24);
  v10 = result;
  if ( v9 >= 1 )
  {
    v11 = 0;
    while ( v11 < v9 )
    {
      result = *(_QWORD *)(v10 + 8LL * (int)v11 + 32);
      if ( result == 0 )
        goto LABEL_15;
      if ( *(_DWORD *)(result + 24) == *(_DWORD *)(a1 + 64) )
      {
        v12 = *(_QWORD *)(a1 + 40);
        PlayerNumber = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                         result,
                         0,
                         v3,
                         v4,
                         v5,
                         v6,
                         v7,
                         v8);
        if ( v12 == 0 )
          goto LABEL_15;
        Color = Photon_Pun_Demo_Asteroids_AsteroidsGame__GetColor(PlayerNumber);
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v12 + 680LL))(
                   v12,
                   *(_QWORD *)(*(_QWORD *)v12 + 688LL),
                   Color);
      }
      v9 = *(_DWORD *)(v10 + 24);
      if ( (int)++v11 >= v9 )
        return result;
    }
    goto LABEL_16;
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: public void .ctor()
// RVA 0x56AEF78-0x56AEF80
void Photon_Pun_Demo_Asteroids_PlayerListEntry___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Pun.Demo.Asteroids.PlayerListEntry :: private void <Start>b__7_0()
// RVA 0x56AEF80-0x56AF0F0
__int64 __fastcall Photon_Pun_Demo_Asteroids_PlayerListEntry___Start_b__7_0(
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
  __int64 v11; // x20
  __int64 LocalPlayer; // x0
  __int64 result; // x0
  __int64 v14; // x0

  if ( (unk_6E3FAE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_LobbyMainPanel___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IsPlayerReady);
    unk_6E3FAE9 = 1;
  }
  *(_BYTE *)(a1 + 68) ^= 1u;
  Photon_Pun_Demo_Asteroids_PlayerListEntry__SetPlayerReady(a1);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  BYTE4(a10) = *(_BYTE *)(a1 + 68);
  LocalPlayer = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v11 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v11,
      StringLiteral_IsPlayerReady,
      LocalPlayer,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
    {
      Photon_Realtime_Player__SetCustomProperties(LocalPlayer, v11, 0, 0);
      result = Photon_Pun_PhotonNetwork__get_IsMasterClient();
      if ( (result & 1) == 0 )
        return result;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalPlayer = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_LobbyMainPanel___);
      if ( LocalPlayer != 0 )
        return Photon_Pun_Demo_Asteroids_LobbyMainPanel__LocalPlayerPropertiesUpdated(LocalPlayer);
    }
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayer);
  return Photon_Pun_Demo_Asteroids_RoomListEntry__Start(v14);
}


