// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public void Awake()
// RVA 0x56A9C1C-0x56A9C74
void __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__Awake(__int64 a1)
{
  if ( (unk_6E3FAB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Asteroids_AsteroidsGameManager_TypeInfo);
    unk_6E3FAB0 = 1;
  }
  **(_QWORD **)(M_Photon_Pun_Demo_Asteroids_AsteroidsGameManager_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnEnable()
// RVA 0x56A9C74-0x56A9D00
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnEnable(__int64 a1)
{
  _QWORD *v2; // x20

  if ( (unk_6E3FAB1 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Asteroids_AsteroidsGameManager_OnCountdownTimerIsExpired__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo);
    unk_6E3FAB1 = 1;
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnEnable(a1, 0);
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo);
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired___ctor(
    v2,
    a1,
    M_Method_Photon_Pun_Demo_Asteroids_AsteroidsGameManager_OnCountdownTimerIsExpired__);
  return Photon_Pun_UtilityScripts_CountdownTimer__add_OnCountdownTimerHasExpired((__int64)v2);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public void Start()
// RVA 0x56A9D00-0x56A9DF4
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__Start(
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
  __int64 LocalPlayer; // x0
  __int64 v13; // x0

  if ( (unk_6E3FAB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLoadedLevel);
    unk_6E3FAB2 = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  BYTE4(a10) = 1;
  LocalPlayer = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v10 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v10,
      StringLiteral_PlayerLoadedLevel,
      LocalPlayer,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
      return Photon_Realtime_Player__SetCustomProperties(LocalPlayer, v10, 0, 0);
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayer);
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnDisable(v13);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnDisable()
// RVA 0x56A9DF4-0x56A9E80
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnDisable(__int64 a1)
{
  _QWORD *v2; // x20

  if ( (unk_6E3FAB3 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Asteroids_AsteroidsGameManager_OnCountdownTimerIsExpired__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo);
    unk_6E3FAB3 = 1;
  }
  Photon_Pun_MonoBehaviourPunCallbacks__OnDisable(a1, 0);
  v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired_TypeInfo);
  Photon_Pun_UtilityScripts_CountdownTimer_CountdownTimerHasExpired___ctor(
    v2,
    a1,
    M_Method_Photon_Pun_Demo_Asteroids_AsteroidsGameManager_OnCountdownTimerIsExpired__);
  return Photon_Pun_UtilityScripts_CountdownTimer__remove_OnCountdownTimerHasExpired((__int64)v2);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: private IEnumerator SpawnAsteroid()
// RVA 0x56A9E80-0x56A9ED8
__int64 Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid()
{
  __int64 v0; // x19

  if ( (unk_6E3FAB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7_TypeInfo);
    unk_6E3FAB4 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  *(_DWORD *)(v0 + 16) = 0;
  return v0;
}


// ===== AsteroidsGameManager.<SpawnAsteroid> :: public void .ctor(int <>1__state)
// RVA 0x56A9ED8-0x56A9F00
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: private IEnumerator EndOfGame(string winner, int score)
// RVA 0x56A9F00-0x56A9F90
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x22

  if ( (unk_6E3FAB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8_TypeInfo);
    unk_6E3FAB5 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a1);
  *(_QWORD *)(v6 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, a2);
  *(_DWORD *)(v6 + 48) = a3;
  return v6;
}


// ===== AsteroidsGameManager.<EndOfGame> :: public void .ctor(int <>1__state)
// RVA 0x56A9F90-0x56A9FB8
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnDisconnected(DisconnectCause cause)
// RVA 0x56A9FB8-0x56AA020
void Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnDisconnected()
{
  if ( (unk_6E3FAB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_DemoAsteroids_LobbyScene);
    unk_6E3FAB6 = 1;
  }
  JUMPOUT(0x660E5B0);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnLeftRoom()
// RVA 0x56AA020-0x56AA070
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3FAB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAB7 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__Disconnect(0, a2, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x56AA070-0x56AA110
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnMasterClientSwitched(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E3FAB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAB8 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( result != 0 && a2 != 0 )
  {
    if ( *(_DWORD *)(result + 24) == *(_DWORD *)(a2 + 24) )
    {
      Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid();
      JUMPOUT(0x62F3C2C);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnPlayerLeftRoom(v4);
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x56AA110-0x56AA114
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnPlayerLeftRoom(__int64 a1)
{
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__CheckEndOfGame(a1);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: private void CheckEndOfGame()
// RVA 0x56AA114-0x56AA338
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__CheckEndOfGame(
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
  __int64 result; // x0
  int v12; // w8
  __int64 v13; // x20
  unsigned int v14; // w25
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x8
  __int64 v26; // x21
  unsigned __int64 v27; // x24
  __int64 v28; // x25
  int v29; // w22
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3FABC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLives);
    unk_6E3FABC = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_PlayerList();
  if ( result == 0 )
    goto LABEL_34;
  v12 = *(_DWORD *)(result + 24);
  v13 = result;
  if ( v12 >= 1 )
  {
    v14 = 0;
    while ( v14 < v12 )
    {
      v15 = *(_QWORD *)(v13 + 8LL * (int)v14 + 32);
      if ( v15 == 0 )
        goto LABEL_34;
      v16 = *(_QWORD *)(v15 + 56);
      if ( v16 == 0 )
        goto LABEL_34;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                 v16,
                 StringLiteral_PlayerLives,
                 &a10,
                 M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
      if ( (result & 1) != 0 )
      {
        v17 = a10;
        if ( a10 == 0 )
          goto LABEL_34;
        if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_36;
        result = ((__int64 (*)(void))unk_2D83AC0)();
        if ( *(int *)result > 0 )
          return result;
      }
      v12 = *(_DWORD *)(v13 + 24);
      if ( (int)++v14 >= v12 )
        goto LABEL_16;
    }
    goto LABEL_35;
  }
LABEL_16:
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
  v18 = StringLiteral_;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_PlayerList();
  if ( result != 0 )
  {
    v25 = *(_QWORD *)(result + 24);
    v26 = result;
    if ( (int)v25 < 1 )
    {
      v29 = -1;
LABEL_32:
      v31 = Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame(a1, v18, v29);
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v31, 0);
    }
    v27 = 0;
    v28 = result + 32;
    v29 = -1;
    while ( v27 < (unsigned int)v25 )
    {
      v30 = *(_QWORD *)(v28 + 8 * v27);
      result = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(v30, 0, v19, v20, v21, v22, v23, v24);
      if ( (int)result > v29 )
      {
        if ( v30 == 0 )
          goto LABEL_34;
        v18 = *(_QWORD *)(v30 + 32);
        result = Photon_Pun_UtilityScripts_ScoreExtensions__GetScore(v30, 0, v19, v20, v21, v22, v23, v24);
        v29 = result;
      }
      LODWORD(v25) = *(_DWORD *)(v26 + 24);
      if ( (__int64)++v27 >= (int)v25 )
        goto LABEL_32;
    }
  }
  else
  {
LABEL_34:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_35:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_36:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v17);
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnPlayerPropertiesUpdate(v32);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public override void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x56AA338-0x56AA4C8
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnPlayerPropertiesUpdate(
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
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 result; // x0
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  char StartTime; // w21
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3FAB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Waiting_for_other_players___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_setting_text_waiting_for_players__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLives);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLoadedLevel);
    unk_6E3FAB9 = 1;
  }
  HIDWORD(a10) = 0;
  if ( a3 == 0 )
    goto LABEL_18;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a3,
          StringLiteral_PlayerLives,
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
    return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__CheckEndOfGame(
             a1,
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             a9,
             a10);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsMasterClient();
  if ( (result & 1) != 0 )
  {
    StartTime = Photon_Pun_UtilityScripts_CountdownTimer__TryGetStartTime(
                  (__int64)&a10 + 4,
                  0,
                  v20,
                  v21,
                  v22,
                  v23,
                  v24,
                  v25);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               a3,
               StringLiteral_PlayerLoadedLevel,
               M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    if ( (result & 1) != 0 )
    {
      result = Photon_Pun_Demo_Asteroids_AsteroidsGameManager__CheckAllPlayerLoadedLevel(result);
      if ( (result & 1) != 0 )
      {
        if ( (StartTime & 1) == 0 )
          return Photon_Pun_UtilityScripts_CountdownTimer__SetStartTime(0, v27, v28, v29, v30, v31, v32, v33);
        return result;
      }
      v34 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__Log_0)(
        StringLiteral_setting_text_waiting_for_players__,
        v34,
        0);
      v35 = *(_QWORD *)(a1 + 40);
      if ( v35 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 1512LL))(
                 v35,
                 StringLiteral_Waiting_for_other_players___,
                 *(_QWORD *)(*(_QWORD *)v35 + 1520LL));
LABEL_18:
      v36 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__CheckAllPlayerLoadedLevel(v36);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: private bool CheckAllPlayerLoadedLevel()
// RVA 0x56AA4C8-0x56AA604
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__CheckAllPlayerLoadedLevel(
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
  __int64 PlayerList; // x0
  int v11; // w8
  __int64 v12; // x19
  bool v13; // w20
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FABB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLoadedLevel);
    unk_6E3FABB = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PlayerList = Photon_Pun_PhotonNetwork__get_PlayerList();
  if ( PlayerList != 0 )
  {
    v11 = *(_DWORD *)(PlayerList + 24);
    v12 = PlayerList;
    v13 = v11 < 1;
    if ( v11 < 1 )
      return v13;
    v14 = 0;
    while ( (unsigned int)v14 < v11 )
    {
      v15 = *(_QWORD *)(v12 + 32 + 8 * v14);
      if ( v15 == 0 )
        goto LABEL_17;
      v16 = *(_QWORD *)(v15 + 56);
      if ( v16 == 0 )
        goto LABEL_17;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v16,
              StringLiteral_PlayerLoadedLevel,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
          & 1) == 0 )
        return v13;
      v17 = a10;
      if ( a10 == 0 )
        goto LABEL_17;
      if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
        goto LABEL_19;
      PlayerList = ((__int64 (*)(void))unk_2D83AC0)();
      if ( *(_BYTE *)PlayerList != 0 )
      {
        v11 = *(_DWORD *)(v12 + 24);
        v13 = (int)++v14 >= v11;
        if ( (int)v14 < v11 )
          continue;
      }
      return v13;
    }
  }
  else
  {
LABEL_17:
    PlayerList = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(PlayerList);
LABEL_19:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v17);
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__StartGame(v19);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: private void StartGame()
// RVA 0x56AA604-0x56AA7B0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__StartGame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v10; // x0
  int PlayerCount; // w20
  __int64 LocalPlayer; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  float v19; // s8
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 result; // x0
  __int64 v25; // x0

  if ( (unk_6E3FABA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spaceship);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StartGame_);
    unk_6E3FABA = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_StartGame_, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v10 != 0 )
  {
    PlayerCount = Photon_Realtime_Room__get_PlayerCount(v10);
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    v19 = (float)((float)(360.0 / (float)PlayerCount)
                * (float)(int)Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                                LocalPlayer,
                                0,
                                v13,
                                v14,
                                v15,
                                v16,
                                v17,
                                v18))
        * 0.017453;
    ((void (__fastcall *)(int *, int *, float))sincosf)(&a10 + 1, &a10, v19);
    ((void (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
      0,
      0.0,
      v19,
      0.0);
    Photon_Pun_PhotonNetwork__Instantiate(StringLiteral_Spaceship, 0, 0, 0, v20, v21, v22, v23);
    result = Photon_Pun_PhotonNetwork__get_IsMasterClient();
    if ( (result & 1) != 0 )
    {
      Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid();
      JUMPOUT(0x62F3C2C);
    }
  }
  else
  {
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnCountdownTimerIsExpired(v25);
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: private void OnCountdownTimerIsExpired()
// RVA 0x56AA7B0-0x56AA7B4
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__OnCountdownTimerIsExpired(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__StartGame(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGameManager :: public void .ctor()
// RVA 0x56AA7B4-0x56AA7BC
void Photon_Pun_Demo_Asteroids_AsteroidsGameManager___ctor()
{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== AsteroidsGameManager.<EndOfGame> :: private void System.IDisposable.Dispose()
// RVA 0x56AA7BC-0x56AA7C0
void Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== AsteroidsGameManager.<EndOfGame> :: private bool MoveNext()
// RVA 0x56AA7C0-0x56AA968
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__MoveNext(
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
  __int64 v12; // x20
  float v13; // s8
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  float v20; // s0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x19
  __int64 v29; // x0

  if ( (unk_6E3FABD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player__0__won_with__1__points____Returning_to_login_screen_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_n2);
    unk_6E3FABD = 1;
  }
  v11 = *(_DWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 32);
  if ( v11 == 1 )
  {
    v13 = *(float *)(a1 + 52);
    *(_DWORD *)(a1 + 16) = -1;
    v20 = v13 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 52) = v20;
    if ( v20 > 0.0 )
      goto LABEL_7;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__LeaveRoom(1, 0, v14, v15, v16, v17, v18, v19);
    return 0;
  }
  if ( v11 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  *(_DWORD *)(a1 + 52) = 1084227584;
LABEL_7:
  if ( v12 != 0
    && (v21 = *(_QWORD *)(v12 + 40),
        v22 = *(_QWORD *)(a1 + 40),
        HIDWORD(a10) = *(_DWORD *)(a1 + 48),
        v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4),
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Single__ToString_1)(a1 + 52, StringLiteral_n2, 0),
        v25 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                StringLiteral_Player__0__won_with__1__points____Returning_to_login_screen_,
                v22,
                v23,
                v24,
                0),
        v21 != 0) )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 1512LL))(
      v21,
      v25,
      *(_QWORD *)(*(_QWORD *)v21 + 1520LL));
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v26, 0);
    *(_QWORD *)(a1 + 24) = v26;
    v27 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27, v26);
    *(_DWORD *)(v27 - 8) = 1;
    return 1;
  }
  else
  {
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v29);
  }
}


// ===== AsteroidsGameManager.<EndOfGame> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56AA968-0x56AA970
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AsteroidsGameManager.<EndOfGame> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56AA970-0x56AA9A8
__int64 Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== AsteroidsGameManager.<EndOfGame> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56AA9A8-0x56AA9B0
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__EndOfGame_d__8__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AsteroidsGameManager.<SpawnAsteroid> :: private void System.IDisposable.Dispose()
// RVA 0x56AA9B0-0x56AA9B4
void Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__System_IDisposable_Dispose()
{
  ;
}


// ===== AsteroidsGameManager.<SpawnAsteroid> :: private bool MoveNext()
// RVA 0x56AA9B4-0x56AAF50
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        unsigned __int64 a21,
        float a22)
{
  int v15; // w8
  float v16; // s9
  float v17; // s1
  float v18; // s8
  __int64 v19; // x0
  float v20; // s10
  __int64 v21; // x0
  float v22; // s11
  __int64 v23; // x0
  float v24; // s0
  int32x2_t v25; // d1
  float v26; // s8
  float v27; // s4
  __int64 v29; // x0
  float v30; // s10
  __int64 v31; // x0
  float v32; // s11
  __int64 v33; // x0
  float v34; // s0
  float32x2_t v35; // d2
  float v36; // s1
  float32x2_t v37; // d0
  __int64 v38; // x8
  float32x2_t v39; // d5
  float v40; // s11
  float32x2_t v41; // d10
  float32x2_t v42; // d2
  float v43; // s8
  float32x2_t v44; // d0
  float v45; // s1
  float32x2_t v46; // d0
  __int64 v47; // x8
  float v48; // s14
  unsigned __int64 v49; // d13
  long double v50; // q0
  float v51; // s9
  float v52; // s1
  float v53; // s10
  float v54; // s2
  float v55; // s11
  float v56; // s12
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x21
  __int64 v61; // x21
  float v62; // s9
  float v63; // s10
  long double v64; // q0
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  float v69; // s0
  float v70; // s8
  __int64 v71; // x20
  __int64 v72; // x19
  __int64 v73; // x0
  __int64 v74; // x0
  float v75; // [xsp+0h] [xbp+0h]
  unsigned __int64 v76; // [xsp+0h] [xbp+0h]
  unsigned __int64 v77; // [xsp+0h] [xbp+0h]

  if ( (unk_6E3FABE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_BigAsteroid);
    unk_6E3FABE = 1;
  }
  v15 = *(_DWORD *)(a1 + 16);
  if ( v15 != 1 )
  {
    if ( v15 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    goto LABEL_53;
  }
  *(_DWORD *)(a1 + 16) = -1;
  v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
  v18 = v17;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( fabsf(v16) <= fabsf(v18) )
  {
    v29 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( v29 != 0 )
    {
      v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v29, 0);
      v31 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( v31 != 0 )
      {
        v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_aspect)(v31, 0);
        v33 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( v33 != 0 )
        {
          v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v33, 0);
          v27 = (float)(v16 * v30) * v32;
          if ( v18 >= 0.0 )
            v26 = v34;
          else
            v26 = -v34;
          goto LABEL_22;
        }
      }
    }
LABEL_54:
    v58 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_55;
  }
  v19 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v19 == 0 )
    goto LABEL_54;
  v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v19, 0);
  v21 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v21 == 0 )
    goto LABEL_54;
  v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_aspect)(v21, 0);
  v23 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v23 == 0 )
    goto LABEL_54;
  v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v23, 0);
  v25.n64_f32[0] = -v20;
  v26 = v18 * v24;
  if ( v16 >= 0.0 )
    v25.n64_f32[0] = v20;
  v27 = v25.n64_f32[0] * v22;
LABEL_22:
  v75 = v27;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v27 = v75;
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v27 = v75;
  }
  v25.n64_f32[0] = sqrtf((float)(v27 * v27) + (float)(v26 * v26));
  if ( v25.n64_f32[0] <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v27 = v75;
      byte_6E343DF[0] = 1;
    }
    v38 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v37.n64_u64[0] = *(unsigned __int64 *)v38;
    v36 = *(float *)(v38 + 8);
  }
  else
  {
    v35.n64_u64[0] = vdup_lane_s32(v25, 0).n64_u64[0];
    v36 = v26 / v25.n64_f32[0];
    v37.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v27), v35).n64_u64[0];
  }
  v39.n64_u64[0] = LODWORD(v27);
  v40 = v36 * -0.1;
  v41.n64_u64[0] = vmul_f32(v37, vdup_n_s32(0xBDCCCCCD)).n64_u64[0];
  if ( byte_6E343DF[142] == 0 )
  {
    v76 = LODWORD(v27);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v39.n64_u64[0] = v76;
    byte_6E343DF[142] = 1;
  }
  v42.n64_u64[0] = vadd_f32(v39, v41).n64_u64[0];
  v43 = v26 + v40;
  v77 = v42.n64_u64[0];
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v42.n64_u64[0] = v77;
  }
  v25.n64_f32[0] = sqrtf((float)(v43 * v43) + vaddv_f32(vmul_f32(v42, v42)));
  if ( v25.n64_f32[0] <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v47 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v46.n64_u64[0] = *(unsigned __int64 *)v47;
    v45 = *(float *)(v47 + 8);
  }
  else
  {
    v44.n64_u64[0] = vdup_lane_s32(v25, 0).n64_u64[0];
    v45 = v43 / v25.n64_f32[0];
    v46.n64_u64[0] = vdiv_f32(v42, v44).n64_u64[0];
  }
  v48 = v45 * -1000.0;
  v49 = vmul_f32(v46, vdup_n_s32(0xC47A0000)).n64_u64[0];
  v50 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
  v51 = *(float *)&v50;
  v53 = v52;
  v55 = v54;
  v56 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 500.0, 1500.0);
  v57 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  a21 = v49;
  a22 = v48;
  v58 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a21);
  if ( v57 == 0 )
    goto LABEL_54;
  v59 = v58;
  if ( v58 != 0 )
  {
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v57 + 64LL));
    if ( v58 == 0 )
      goto LABEL_56;
  }
  if ( *(_DWORD *)(v57 + 24) != 0 )
  {
    *(_QWORD *)(v57 + 32) = v59;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 32, v59);
    *((float *)&a19 + 1) = v51 * v56;
    *(float *)&a20 = v53 * v56;
    *((float *)&a20 + 1) = v55 * v56;
    v58 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a19 + 4);
    v60 = v58;
    if ( v58 != 0 )
    {
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v57 + 64LL));
      if ( v58 == 0 )
        goto LABEL_56;
    }
    if ( (*(_DWORD *)(v57 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v57 + 40) = v60;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 40, v60);
      LOBYTE(a19) = 1;
      v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a19);
      v61 = v58;
      if ( v58 != 0 )
      {
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v57 + 64LL));
        if ( v58 == 0 )
          goto LABEL_56;
      }
      if ( *(_DWORD *)(v57 + 24) > 2u )
      {
        *(_QWORD *)(v57 + 48) = v61;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 48, v61);
        v62 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
        v63 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
        v64 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
        v69 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                0,
                (float)(v62 * 360.0) * 0.017453,
                (float)(v63 * 360.0) * 0.017453,
                (float)(*(float *)&v64 * 360.0) * 0.017453);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(float))unk_2D83AB4)(v69);
        Photon_Pun_PhotonNetwork__InstantiateRoomObject(StringLiteral_BigAsteroid, 0, v57, 0, v65, v66, v67, v68);
LABEL_53:
        v70 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 5.0, 10.0);
        v71 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v71, 0, v70);
        *(_QWORD *)(a1 + 24) = v71;
        v72 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v72, v71);
        *(_DWORD *)(v72 - 8) = 1;
        return 1;
      }
    }
  }
LABEL_55:
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_56:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v58);
  v74 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v73, 0);
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(v74);
}


// ===== AsteroidsGameManager.<SpawnAsteroid> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56AAF50-0x56AAF58
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AsteroidsGameManager.<SpawnAsteroid> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56AAF58-0x56AAF90
__int64 Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__System_Collections_IEnumerator_get_Current(v3);
}


// ===== AsteroidsGameManager.<SpawnAsteroid> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56AAF90-0x56AAF98
__int64 __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGameManager__SpawnAsteroid_d__7__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


